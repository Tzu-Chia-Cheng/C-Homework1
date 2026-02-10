#include <iostream>
#include <afx.h>
#include "FibonacciSequence.h"

using namespace std;

BOOL isUserInputValid( const string InputDataCheck ) {
	INT nStartCheckIndex = 0;
	const INT nDoubleDigit = 2;

	if ( InputDataCheck.empty() ) {
		return FALSE;
	}

	if ( InputDataCheck.length() >= nDoubleDigit ) {
		BOOL isFirstCharZero = ( InputDataCheck[ 0 ] == '0' );
		if ( isFirstCharZero ) {
			return FALSE;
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

	for ( nStartCheckIndex; nStartCheckIndex < InputDataCheck.length(); nStartCheckIndex++ ) {
		INT nMaxTerm = 20;
		if ( !isdigit( InputDataCheck[ nStartCheckIndex ] ) ) {
			return FALSE;
		}
		else if( stoi( InputDataCheck ) > nMaxTerm ) {
			return FALSE;
		}
	}

	return TRUE;
}

void AskUser( INT* pInputData ) {
	string InputDataTemp;

	while ( TRUE ) {
		cout << "請輸入數列項數：";
		getline( cin, InputDataTemp );

		if ( isUserInputValid( InputDataTemp ) ) {
			break;
		}
		else {
			cout << "輸入格式有誤，應為小於等於20之正整數，請重新輸入！" << endl;
		}
	}

	*pInputData = stoi( InputDataTemp );
}

void PrintResult( const vector< INT > Result ) {
	cout << "Fibonacci Sequence: " << endl;
	for ( INT nCount = 0; nCount < Result.size(); nCount++ ) {
		cout << Result[ nCount ] << " ";
	}
}

INT main()
{
	INT InputData;
	vector< INT > Result;

	AskUser( &InputData );

	CFibonacciSequence FibonacciSequence;
	Result = FibonacciSequence.CalculateSequence( InputData );

	PrintResult( Result );
}
