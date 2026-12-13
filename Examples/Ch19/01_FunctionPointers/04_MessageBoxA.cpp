import std;
#include <dlfcn.h>

using namespace std;

int main()
{
	// 1. 對應 LoadLibraryA("User32.dll")：執行期動態載入系統框架
	void* lib{ ::dlopen("/System/Library/Frameworks/CoreFoundation.framework/CoreFoundation", RTLD_LAZY) };
	if (!lib) {
		println("Unable to load CoreFoundation.");
		return 1;
	}

	// 2. 定義函式指標型別（對應 MessageBoxFunction）
	using CFStringCreateFunction = void* (*)(void*, const char*, unsigned int);
	using DisplayAlertFunction = int (*)(double, unsigned long, void*, void*, void*, void*, void*, void*, void*, void*, unsigned long*);
	using CFReleaseFunction = void (*)(void*);

	// 3. 對應 GetProcAddress(lib, "MessageBoxA")：取得函式記憶體位址
	auto createString{ reinterpret_cast<CFStringCreateFunction>(::dlsym(lib, "CFStringCreateWithCString")) };
	auto displayAlert{ reinterpret_cast<DisplayAlertFunction>(::dlsym(lib, "CFUserNotificationDisplayAlert")) };
	auto releaseCF{ reinterpret_cast<CFReleaseFunction>(::dlsym(lib, "CFRelease")) };

	if (!createString || !displayAlert || !releaseCF) {
		println("Unable to get the address of CoreFoundation functions.");
		::dlclose(lib);
		return 2;
	}

	// 4. 對應 messageBox(NULL, "Hello World!", "ProC++", MB_OK)：透過函式指標呼叫系統彈窗
	constexpr unsigned int kCFStringEncodingUTF8{ 0x08000100 };
	void* title{ createString(nullptr, "ProC++", kCFStringEncodingUTF8) };
	void* message{ createString(nullptr, "Hello World!", kCFStringEncodingUTF8) };

	unsigned long response{ 0 };
	displayAlert(0.0, 0, nullptr, nullptr, nullptr, title, message, nullptr, nullptr, nullptr, &response);

	releaseCF(title);
	releaseCF(message);
	::dlclose(lib);
}
