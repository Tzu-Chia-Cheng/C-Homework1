#include <iostream>
#include <afx.h>
#include <string>

using namespace std;

#define COIN_TYPE_AMOUNT ( 4 )

BOOL isMoneyInputValid( const string InputDataCheck ) {
	INT nStartCheckIndex = 0;
	const INT nDoubleDigit = 2;

	if( InputDataCheck.empty() ) {
		return FALSE;
	}

	if( InputDataCheck.length() >= nDoubleDigit ) {
		BOOL isFirstCharZero = ( InputDataCheck[ 0 ] == '0' );
		if( isFirstCharZero ) {
			return FALSE;
		}
	}
	else{
		BOOL isSingleCharPositiveInteger = ( isdigit( InputDataCheck[ 0 ] ) && InputDataCheck[ 0 ] != '0' );
		if( isSingleCharPositiveInteger ) {
			return TRUE;
		}
		else {
			return FALSE;
		}
	}

	for( nStartCheckIndex; nStartCheckIndex < InputDataCheck.length(); nStartCheckIndex++ ) {
		if( !isdigit( InputDataCheck[ nStartCheckIndex ] ) ) {
			return FALSE;
		}
	}

	return TRUE;
}

BOOL isUserInputValid( const string InputDataCheck ) {
	const INT nDoubleDigit = 2;

	if( InputDataCheck.empty() ) {
		return FALSE;
	}

	if( InputDataCheck.length() >= nDoubleDigit ) {
		return FALSE;
	}
	else {
		BOOL bUpperCase = ( InputDataCheck[ 0 ] == 'Y' || InputDataCheck[ 0 ] == 'N' );
		BOOL bLowerCase = ( InputDataCheck[ 0 ] == 'y' || InputDataCheck[ 0 ] == 'n' );

		if( bUpperCase || bLowerCase ) {
			return TRUE;
		}
		else {
			return FALSE;
		}
	}
}

void AskUserMoney( INT *pInputMoney ) {
	string InputMoneyTemp;

	while ( TRUE ) {
		cout << "請輸入要兌換之金額：";
		getline( cin, InputMoneyTemp );

		if ( isMoneyInputValid( InputMoneyTemp ) ) {
			break;
		}
		else {
			cout << "輸入格式錯誤，面額應為正整數，請重新輸入！" << endl;
		}
	}

	*pInputMoney = stoi( InputMoneyTemp );
}

void AskUserCoinType( const INT nCoinType, BOOL *pfWantCoin ) {
	string WantCoinType;;

	while ( TRUE ) {
		cout << "是否要兌換" << nCoinType << "元硬幣？(Y/N)：";
		getline( cin, WantCoinType );
		if ( isUserInputValid( WantCoinType ) ) {
			break;
		}
		else {
			cout << "輸入格式錯誤，請輸入Y或N！" << endl;
		}
	}

	if ( WantCoinType[ 0 ] == 'Y' || WantCoinType[ 0 ] == 'y' ) {
		*pfWantCoin = TRUE;
	}
	else {
		*pfWantCoin = FALSE;
	}
}

void CalculateCoinAmount( const INT nCoinType, const INT nCoinTypeIndex, INT *pRemainingMoney, INT *pCoinAmount ) {
	pCoinAmount[ nCoinTypeIndex ] = *pRemainingMoney / nCoinType;
	*pRemainingMoney = *pRemainingMoney % nCoinType;
}

void DetermineCoinAmount( const INT nInputMoney, INT *pCoinAmount ) {
	const INT nCoinType[ COIN_TYPE_AMOUNT - 1 ] = { 50, 10, 5 };
	BOOL fWantCoin = TRUE;
	INT nRemainingMoney = nInputMoney;

	for( INT nCount = 0; nCount < size( nCoinType ); nCount++ ) {
		if( nRemainingMoney >= nCoinType[ nCount ] ) {
			AskUserCoinType( nCoinType[ nCount ], &fWantCoin );

			if( fWantCoin ) {
				CalculateCoinAmount( nCoinType[ nCount ], nCount, &nRemainingMoney, pCoinAmount );
			}
		}
	}

	pCoinAmount[ COIN_TYPE_AMOUNT - 1 ] = nRemainingMoney;
}

void PrintResult( const INT *CoinAmount ) {
	cout << "換幣結果為" << CoinAmount[ 0 ] << "個50元硬幣，" << CoinAmount[ 1 ] << "個10元硬幣，" << CoinAmount[ 2 ] << "個5元，" << CoinAmount[ 3 ] << "個1元硬幣。";
}

INT main()
{
	INT nInputMoney;
	INT CoinAmount[ COIN_TYPE_AMOUNT ] = { 0 };

	AskUserMoney( &nInputMoney );
	
	DetermineCoinAmount( nInputMoney, CoinAmount );

	PrintResult( CoinAmount );
}
