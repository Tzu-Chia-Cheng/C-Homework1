#include <iostream>
#include <afx.h>
#include "BubbleSorting.h"

using namespace std;

CBubbleSorting::CBubbleSorting( void ) {
	m_SortResult.fill( 0 );
}

CBubbleSorting::~CBubbleSorting( void ) {
	m_SortResult.fill( 0 );
}

array< INT, DATA_NUM > CBubbleSorting::Sorting( const array< INT, DATA_NUM > InputData ) {
	m_SortResult = BubbleSorting( InputData );
	return m_SortResult;
}

array< INT, DATA_NUM > CBubbleSorting::BubbleSorting( array< INT, DATA_NUM > InputData ) {
	array< INT, DATA_NUM > OutputData = InputData;

	for ( INT nCountOuter = 0; nCountOuter < DATA_NUM; nCountOuter++ ) {
		for ( INT nCountInner = 0; nCountInner < DATA_NUM - 1 - nCountOuter; nCountInner++ ) {
			if ( OutputData[ nCountInner ] > OutputData[ nCountInner + 1 ] ) {
				swap( OutputData[ nCountInner ], OutputData[ nCountInner + 1 ] );
			}
		}
	}

	return OutputData;
}