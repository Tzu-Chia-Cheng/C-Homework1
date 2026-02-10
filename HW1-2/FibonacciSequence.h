#if !defined(_FIBONACCISEQUENCE_H__INCLUDED_)
#define _FIBONACCISEQUENCE_H__INCLUDED_

#include <iostream>
#include <afx.h>
#include <string>
#include <vector>

using namespace std;

class CFibonacciSequence
{
public:
	CFibonacciSequence( void );
	~CFibonacciSequence( void );
	vector< INT > CalculateSequence( const INT nNum );

private:
	vector< INT > m_SequenceResult;

	INT Fibonacci( const INT nCount );
};


#endif // !defined(_FIBONACCISEQUENCE_H__INCLUDED_)
