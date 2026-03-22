#ifndef _FILLARR_HPP_
#define _FILLARR_HPP_

#include "include.hpp"

template<typename ArrType>
void FillArr(ArrType* dynamicArr, ArrType* staticArr, size_t arraySize) {
	for (size_t i = 0; i < arraySize; i++)
	{
		dynamicArr[i] = staticArr[i];
	}
}

#endif // !_FILLARR_HPP_
