#include <iostream>
#include <afx.h>
#include "FibonacciSequence.h"

using namespace std;

CFibonacciSequence::CFibonacciSequence( void ) {
	m_SequenceResult.clear();
}

CFibonacciSequence::~CFibonacciSequence( void ) {
	m_SequenceResult.clear();
}

vector< INT > CFibonacciSequence::CalculateSequence( const INT nNum ) {
	const INT nFibonacciStartIndex = 1;
	for ( INT nCountFibonacci = nFibonacciStartIndex; nCountFibonacci <= nNum; nCountFibonacci++ ) {
		INT nFibonacciResult = Fibonacci( nCountFibonacci );
		m_SequenceResult.push_back( nFibonacciResult );
	}

	return m_SequenceResult;
}

INT CFibonacciSequence::Fibonacci( const INT nCountFibonacci ) {
	BOOL isFirstTermOrSecondTerm = ( nCountFibonacci == 1 || nCountFibonacci == 2 );
	if ( isFirstTermOrSecondTerm ) {
		return 1;
	}
	else {
		return Fibonacci( nCountFibonacci - 1 ) + Fibonacci( nCountFibonacci - 2 );
	}
}