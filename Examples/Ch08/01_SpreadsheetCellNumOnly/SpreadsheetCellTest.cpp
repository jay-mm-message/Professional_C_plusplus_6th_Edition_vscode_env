// using namespace std;

import spreadsheet_cell;
import std;
using std::endl;
using std::cout;

int main()
{
	/* How to test the SpreadsheetCell class follows later in the chapter. */
	SpreadsheetCell spreadsheetCell;
	spreadsheetCell.setValue(12345);
	cout << spreadsheetCell.getValue() << endl;
	cout << endl;
	return 0;
}
