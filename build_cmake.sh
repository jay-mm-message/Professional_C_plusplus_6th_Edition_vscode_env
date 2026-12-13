cd /Users/chun-chieh/learning_github/Professional_C_plusplus_6th_Edition_vscode_env
cmake -B build -G Ninja -DCMAKE_CXX_COMPILER=/usr/local/opt/llvm/bin/clang++
cmake --build build -k 0 2>&1 | tee build_check.log | grep -E "^FAILED:|error:"
