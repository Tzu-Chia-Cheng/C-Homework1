#include <iostream>
#include <afx.h>
#include "BubbleSorting.h"

using namespace std;

BOOL isUserInputValid( const string InputDataCheck ) {
	INT nStartCheckIndex = 0;
	const INT nDoubleDigit = 2;

	if ( InputDataCheck.empty() ) {
		return FALSE;
	}

	if ( InputDataCheck.length() >= nDoubleDigit ) {
		BOOL isFirstCharZero = ( InputDataCheck[ 0 ] == '0' );
		BOOL isFirstCharMinus = ( InputDataCheck[ 0 ] == '-' );
		if ( isFirstCharZero ) {
			return FALSE;
		}
		else if ( isFirstCharMinus ) {
			nStartCheckIndex = 1;
		}
	}
	else {
		if ( isdigit( InputDataCheck[ 0 ] ) ) {
			return TRUE;
		}
		else {
			return FALSE;
		}
	}

	for ( INT nCheckIndex = nStartCheckIndex; nCheckIndex < InputDataCheck.length(); nCheckIndex++ ) {
		if ( !isdigit( InputDataCheck[ nCheckIndex ] ) ) {
			return FALSE;
		}
	}

	return TRUE;
}

array< INT, DATA_NUM > AskUser() {
	string InputDataTemp;
	array< INT, DATA_NUM > InputData;

	for ( INT nCount = 0; nCount < DATA_NUM; nCount++ ) {
		while ( TRUE ) {
			cout << "請輸入第" << nCount + 1 << "個整數：";
			getline( cin, InputDataTemp );

			if ( isUserInputValid( InputDataTemp ) ) {
				cout << "成功輸入: " << InputDataTemp << endl;
				break;
			}
			else {
				cout << "輸入格式錯誤，應為整數，請重新輸入！" << endl;
			}
		}

		InputData[ nCount ] = stoi( InputDataTemp );
	}

	return InputData;
}

void PrintResult( const array< INT, DATA_NUM > Result ) {
	cout << "排序結果為：";
	for ( INT nCount = 0; nCount < DATA_NUM; nCount++ ) {
		cout << Result[ nCount ] << " ";
	}
	cout << endl;
}

INT main()
{
	array<INT, DATA_NUM> InputData;
	array<INT, DATA_NUM> Result;

	InputData = AskUser();

	CBubbleSorting BubbleSorting;
	Result = BubbleSorting.Sorting( InputData );

	PrintResult( Result );
}
