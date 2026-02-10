#if !defined(_BUBBLESORTING_H__INCLUDED_)
#define _BUBBLESORTING_H__INCLUDED_

#include <iostream>
#include <afx.h>
#include <string>
#include <array>

using namespace std;

#define DATA_NUM ( 4 )

class CBubbleSorting
{
public:
	CBubbleSorting( void );
	~CBubbleSorting( void );
	array< INT, DATA_NUM > Sorting( array< INT, DATA_NUM > InputData );

private:
	array< INT, DATA_NUM > m_SortResult;

	array< INT, DATA_NUM> BubbleSorting( array< INT, DATA_NUM > InputData );
};

#endif // !defined(_BUBBLESORTING_H__INCLUDED_)
