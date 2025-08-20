/*
 * <кодировка символов>
 *   Cyrillic (UTF-8 with signature) - Codepage 65001
 * </кодировка символов>
 *
 * <сводка>
 *   CLab1_230C1905
 * </сводка>
 *
 * <описание>
 *   Данный исходный код описывает реализацию интерфейсов CLab1_230C1905
 * </описание>
 *
 * <автор>
 *   Copyright (c) 2018 Vladimir Bashev. All rights reserved.
 * </автор>
 *
 */

#include "IEcoSystem1.h"
#include "IEcoInterfaceBus1.h"
#include "IEcoInterfaceBus1MemExt.h"
#include "CLab1.h"
#include "CEcoLab1EnumConnectionPoints.h"
#include "IEcoConnectionPointContainer.h"
/*
 *
 * <сводка>
 *   Функция QueryInterface
 * </сводка>
 *
 * <описание>
 *   Функция QueryInterface для интерфейса ILab1
 * </описание>
 *
 */
int16_t ECOCALLMETHOD CLab1_230C1905_QueryInterface(/* in */ struct ILab1* me, /* in */ const UGUID* riid, /* out */ void** ppv) {
	int16_t result = -1;
    CLab1_230C1905* pCMe = (CLab1_230C1905*)me;

    /* Проверка указателей */
    if (me == 0 || ppv == 0) {
        return -1;
    }

	/* Проверка и получение запрошенного интерфейса */
	if ( IsEqualUGUID(riid, &IID_ILab1) ) {
		*ppv = &pCMe->m_pVTblILab1;
		pCMe->m_pVTblILab1->AddRef((ILab1*)pCMe);
	}
	else if ( IsEqualUGUID(riid, &IID_IEcoConnectionPointContainer) ) {
        *ppv = &pCMe->m_pVTblICPC;
        pCMe->m_pVTblILab1->AddRef((ILab1*)pCMe);
    }
	else if ( IsEqualUGUID(riid, &IID_IEcoCalculatorX) ) {
		//*ppv = &pCMe->m_pVTblIX;
		//pCMe->m_pVTblILab1->AddRef((ILab1*)pCMe);
		pCMe->m_pInnerUnknownB->pVTbl->QueryInterface(pCMe->m_pInnerUnknownB, riid, ppv);
	}
	else if ( IsEqualUGUID(riid, &IID_IEcoCalculatorY) ) {
		*ppv = &pCMe->m_pVTblIY;
		pCMe->m_pVTblILab1->AddRef((ILab1*)pCMe);
		//pCMe->m_pInnerUnknownE->pVTbl->QueryInterface(pCMe->m_pInnerUnknownE, riid, ppv);
	}
	else if ( IsEqualUGUID(riid, &IID_IEcoUnknown) ) {
		*ppv = &pCMe->m_pVTblILab1;
		pCMe->m_pVTblILab1->AddRef((ILab1*)pCMe);
	}
	else if (pCMe->m_pIUnkOuter != 0) {
        pCMe->m_pIUnkOuter->pVTbl->QueryInterface(pCMe->m_pIUnkOuter, riid, ppv);
    }
	else {
		*ppv = 0;
		return -1;
	}
	return 0;
}

int16_t ECOCALLMETHOD NondelegatingQueryInterface(/* in */ struct IEcoUnknown* me, /* in */ const UGUID* riid, /* out */ void** ppv) {
    CLab1_230C1905* pCMe = (CLab1_230C1905*)((uint64_t)me - sizeof(struct ILab1*) - sizeof(struct IEcoCalculatorY*) - sizeof(struct IEcoCalculatorX*));

    /* Проверка указателей */
    if (me == 0 || ppv == 0) {
        return -1;
    }

	/* Проверка и получение запрошенного интерфейса */
	if ( IsEqualUGUID(riid, &IID_ILab1) ) {
		*ppv = &pCMe->m_pVTblILab1;
		pCMe->m_pVTblILab1->AddRef((ILab1*)pCMe);
	}
	else if ( IsEqualUGUID(riid, &IID_IEcoConnectionPointContainer) ) {
        *ppv = &pCMe->m_pVTblICPC;
        pCMe->m_pVTblILab1->AddRef((ILab1*)pCMe);
    }
	else if ( IsEqualUGUID(riid, &IID_IEcoCalculatorX) ) {
		//*ppv = &pCMe->m_pVTblIX;
		//pCMe->m_pVTblILab1->AddRef((ILab1*)pCMe);
		pCMe->m_pInnerUnknownB->pVTbl->QueryInterface(pCMe->m_pInnerUnknownB, riid, ppv);
	}
	else if ( IsEqualUGUID(riid, &IID_IEcoCalculatorY) ) {
		*ppv = &pCMe->m_pVTblIY;
		pCMe->m_pVTblILab1->AddRef((ILab1*)pCMe);
		//pCMe->m_pInnerUnknownE->pVTbl->QueryInterface(pCMe->m_pInnerUnknownE, riid, ppv);
	}
	else if ( IsEqualUGUID(riid, &IID_IEcoUnknown) ) {
		*ppv = &pCMe->m_pVTblILab1;
		pCMe->m_pVTblILab1->AddRef((ILab1*)pCMe);
	}
	else {
		*ppv = 0;
		return -1;
	}
	return 0;
}

/*
 *
 * <сводка>
 *   Функция AddRef
 * </сводка>
 *
 * <описание>
 *   Функция AddRef для интерфейса ILab1
 * </описание>
 *
 */
uint32_t ECOCALLMETHOD CLab1_230C1905_AddRef(/* in */ struct ILab1* me) {
    CLab1_230C1905* pCMe = (CLab1_230C1905*)me;

    /* Проверка указателя */
    if (me == 0 ) {
        return -1;
    }

    return pCMe->m_pIUnkOuter->pVTbl->AddRef(pCMe->m_pIUnkOuter);
}

uint32_t ECOCALLMETHOD NondelegatingAddRef(/* in */ struct IEcoUnknown* me){
	CLab1_230C1905* pCMe = (CLab1_230C1905*)((uint64_t)me - sizeof(struct ILab1*) - sizeof(struct IEcoCalculatorY*) - sizeof(struct IEcoCalculatorX*));

    /* Проверка указателя */
    if (me == 0 ) {
        return -1;
    }

    return ++pCMe->m_cRef;
}

/*
 *
 * <сводка>
 *   Функция Release
 * </сводка>
 *
 * <описание>
 *   Функция Release для интерфейса ILab1
 * </описание>
 *
 */
uint32_t ECOCALLMETHOD CLab1_230C1905_Release(/* in */ struct ILab1* me) {
    CLab1_230C1905* pCMe = (CLab1_230C1905*) me;

    /* Проверка указателя */
    if (me == 0 ) {
        return -1;
    }

    return pCMe->m_pIUnkOuter->pVTbl->Release(pCMe->m_pIUnkOuter);
}

uint32_t ECOCALLMETHOD NondelegatingRelease(/* in */ struct IEcoUnknown* me) {
    CLab1_230C1905* pCMe = (CLab1_230C1905*)((uint64_t)me - sizeof(struct ILab1*) - sizeof(struct IEcoCalculatorY*) - sizeof(struct IEcoCalculatorX*));

	/* Проверка указателя */
    if (me == 0 ) {
        return -1;
    }

    /* Уменьшение счетчика ссылок на компонент */
    --pCMe->m_cRef;

    /* В случае обнуления счетчика, освобождение данных экземпляра */
    if ( pCMe->m_cRef == 0 ) {
        if ( pCMe->m_pInnerUnknownB != 0 || pCMe->m_pInnerUnknownE != 0) {
            /* Предотвращение рекурсивного вызова */
            if (pCMe->m_pInnerUnknownB->pVTbl->Release(pCMe->m_pInnerUnknownB) == 0) {
                pCMe->m_pInnerUnknownB = 0;
            }
            else {
                pCMe->m_cRef = 1;
            }
			if (pCMe->m_pInnerUnknownE->pVTbl->Release(pCMe->m_pInnerUnknownE) == 0) {
                pCMe->m_pInnerUnknownE = 0;
            }
            else {
                pCMe->m_cRef = 1;
            }
        }
        if ( pCMe->m_cRef == 0 ) {
            deleteCLab1_230C1905((ILab1*)pCMe);
        }		
        return 0;
    }
    return pCMe->m_cRef;
}

/*
 *
 * <сводка>
 *   Функция Fire_OnMyCallback
 * </сводка>
 *
 * <описание>
 *   Функция вызова обратного интерфейса
 * </описание>
 *
 */
int16_t ECOCALLMETHOD CEcoLab1_Fire_ShowCurSigDigit(/* in */ struct ILab1* me, /* in */ int32_t digit) {
    CLab1_230C1905* pCMe = (CLab1_230C1905*)me;
    int16_t result = 0;
    uint32_t count = 0;
    uint32_t index = 0;
    IEcoEnumConnections* pEnum = 0;
    IEcoLab1Events* pIEvents = 0;
    EcoConnectionData cd;

    if (me == 0 ) {
        return -1;
    }

    if (pCMe->m_pISinkCP != 0) {
        result = ((IEcoConnectionPoint*)pCMe->m_pISinkCP)->pVTbl->EnumConnections((IEcoConnectionPoint*)pCMe->m_pISinkCP, &pEnum);
        if ( (result == 0) && (pEnum != 0) ) {
            while (pEnum->pVTbl->Next(pEnum, 1, &cd, 0) == 0) {
                result = cd.pUnk->pVTbl->QueryInterface(cd.pUnk, &IID_IEcoLab1Events, (void**)&pIEvents);
                if ( (result == 0) && (pIEvents != 0) ) {
                    result = pIEvents->pVTbl->ShowCurSigDigit(pIEvents, digit);
                    pIEvents->pVTbl->Release(pIEvents);
                }
                cd.pUnk->pVTbl->Release(cd.pUnk);
            }
            pEnum->pVTbl->Release(pEnum);
        }
    }
    return result;
}

int16_t ECOCALLMETHOD CEcoLab1_Fire_ShowCurBuckets(/* in */ struct ILab1* me, /* in */ int32_t* buckets) {
    CLab1_230C1905* pCMe = (CLab1_230C1905*)me;
    int16_t result = 0;
    uint32_t count = 0;
    uint32_t index = 0;
    IEcoEnumConnections* pEnum = 0;
    IEcoLab1Events* pIEvents = 0;
    EcoConnectionData cd;

    if (me == 0 ) {
        return -1;
    }

    if (pCMe->m_pISinkCP != 0) {
        result = ((IEcoConnectionPoint*)pCMe->m_pISinkCP)->pVTbl->EnumConnections((IEcoConnectionPoint*)pCMe->m_pISinkCP, &pEnum);
        if ( (result == 0) && (pEnum != 0) ) {
            while (pEnum->pVTbl->Next(pEnum, 1, &cd, 0) == 0) {
                result = cd.pUnk->pVTbl->QueryInterface(cd.pUnk, &IID_IEcoLab1Events, (void**)&pIEvents);
                if ( (result == 0) && (pIEvents != 0) ) {
                    result = pIEvents->pVTbl->ShowCurBuckets(pIEvents, buckets);
                    pIEvents->pVTbl->Release(pIEvents);
                }
                cd.pUnk->pVTbl->Release(cd.pUnk);
            }
            pEnum->pVTbl->Release(pEnum);
        }
    }
    return result;
}

int16_t ECOCALLMETHOD CEcoLab1_Fire_ShowIntro(/* in */ struct ILab1* me, /* in */ int32_t* arr, int32_t arr_length) {
    CLab1_230C1905* pCMe = (CLab1_230C1905*)me;
    int16_t result = 0;
    uint32_t count = 0;
    uint32_t index = 0;
    IEcoEnumConnections* pEnum = 0;
    IEcoLab1Events* pIEvents = 0;
    EcoConnectionData cd;

    if (me == 0 ) {
        return -1;
    }

    if (pCMe->m_pISinkCP != 0) {
        result = ((IEcoConnectionPoint*)pCMe->m_pISinkCP)->pVTbl->EnumConnections((IEcoConnectionPoint*)pCMe->m_pISinkCP, &pEnum);
        if ( (result == 0) && (pEnum != 0) ) {
            while (pEnum->pVTbl->Next(pEnum, 1, &cd, 0) == 0) {
                result = cd.pUnk->pVTbl->QueryInterface(cd.pUnk, &IID_IEcoLab1Events, (void**)&pIEvents);
                if ( (result == 0) && (pIEvents != 0) ) {
                    result = pIEvents->pVTbl->ShowIntro(pIEvents, arr, arr_length);
                    pIEvents->pVTbl->Release(pIEvents);
                }
                cd.pUnk->pVTbl->Release(cd.pUnk);
            }
            pEnum->pVTbl->Release(pEnum);
        }
    }
    return result;
}

int16_t ECOCALLMETHOD CEcoLab1_Fire_ShowCurArr(/* in */ struct ILab1* me, /* in */ int32_t* arr, int32_t arr_length) {
    CLab1_230C1905* pCMe = (CLab1_230C1905*)me;
    int16_t result = 0;
    uint32_t count = 0;
    uint32_t index = 0;
    IEcoEnumConnections* pEnum = 0;
    IEcoLab1Events* pIEvents = 0;
    EcoConnectionData cd;

    if (me == 0 ) {
        return -1;
    }

    if (pCMe->m_pISinkCP != 0) {
        result = ((IEcoConnectionPoint*)pCMe->m_pISinkCP)->pVTbl->EnumConnections((IEcoConnectionPoint*)pCMe->m_pISinkCP, &pEnum);
        if ( (result == 0) && (pEnum != 0) ) {
            while (pEnum->pVTbl->Next(pEnum, 1, &cd, 0) == 0) {
                result = cd.pUnk->pVTbl->QueryInterface(cd.pUnk, &IID_IEcoLab1Events, (void**)&pIEvents);
                if ( (result == 0) && (pIEvents != 0) ) {
                    result = pIEvents->pVTbl->ShowCurArr(pIEvents, arr, arr_length);
                    pIEvents->pVTbl->Release(pIEvents);
                }
                cd.pUnk->pVTbl->Release(cd.pUnk);
            }
            pEnum->pVTbl->Release(pEnum);
        }
    }
    return result;
}

/*
 *
 * <сводка>
 *   Функция MyFunction
 * </сводка>
 *
 * <описание>
 *   Функция
 * </описание>
 *
 */

void findLargestandSmallestNum(int32_t* arr, int32_t size, int32_t* SmN, int32_t* LgN) {

    int32_t i;
    int32_t largestNum = arr[0];
	int32_t smallestNum = arr[0];

    for (i = 1; i < size; i++) {
        if (arr[i] > largestNum)
            largestNum = arr[i];
		if (arr[i] < smallestNum)
			smallestNum = arr[i];
    }
	*SmN = smallestNum;
	*LgN = largestNum;
}

void ECOCALLMETHOD CLab1_230C1905_qsort(/* in */ struct ILab1* me, /* in | out */ int32_t* arr, /* in */ int32_t size) {
    CLab1_230C1905* pCMe = (CLab1_230C1905*)me;
    
	int32_t largestNum;
	int32_t smallestNum;
	int32_t significantDigit = 1;
	int32_t* semiSorted = 0;
	int32_t i;
	int32_t bucket[10] = {0};

	pCMe->Fire_ShowIntro(pCMe, arr, size);

    semiSorted = (int32_t*)pCMe->m_pIMem->pVTbl->Alloc(pCMe->m_pIMem, sizeof(int32_t)*size);
    findLargestandSmallestNum(arr, size, &smallestNum, &largestNum);
	if (smallestNum < 0){
		largestNum -= smallestNum;
		for (i = 0; i < size; i++)
            arr[i] -= smallestNum;
	}

    while (largestNum / significantDigit > 0) {

		pCMe->Fire_ShowCurSigDigit(pCMe, significantDigit);

        for (i=0;i<10;i++){
			bucket[i]=0;
		}

        for (i = 0; i < size; i++)
            bucket[(arr[i] / significantDigit) % 10]++;

		pCMe->Fire_ShowCurBuckets(pCMe, bucket);

        for (i = 1; i < 10; i++)
            bucket[i] += bucket[i - 1];

        for (i = size - 1 ; i >= 0; i--)
            semiSorted[--bucket[(arr[i] / significantDigit) % 10]] = arr[i];

        for (i = 0; i < size; i++)
            arr[i] = semiSorted[i];

		pCMe->Fire_ShowCurArr(pCMe, arr, size);

        significantDigit *= 10;
    }

	if (smallestNum < 0){
		largestNum += smallestNum;
		for (i = 0; i < size; i++)
            arr[i] += smallestNum;
	}
	pCMe->m_pIMem->pVTbl->Free(pCMe->m_pIMem, semiSorted);
}

int16_t ECOCALLMETHOD QueryInterfaceY(/* in */ struct IEcoCalculatorY* me, /* in */ const UGUID* riid, /* out */ void** ppv) {
    CLab1_230C1905* pCMe = (CLab1_230C1905*) ((uint64_t)me - sizeof(struct ILab1*));

    /* Проверка указателей */
    if (me == 0 || ppv == 0) {
        return -1;
    }

	/* Проверка и получение запрошенного интерфейса */
	if ( IsEqualUGUID(riid, &IID_ILab1) ) {
		*ppv = &pCMe->m_pVTblILab1;
		pCMe->m_pVTblILab1->AddRef((ILab1*)pCMe);
	}
	else if ( IsEqualUGUID(riid, &IID_IEcoConnectionPointContainer) ) {
        *ppv = &pCMe->m_pVTblICPC;
        pCMe->m_pVTblILab1->AddRef((ILab1*)pCMe);
    }
	else if ( IsEqualUGUID(riid, &IID_IEcoCalculatorX) ) {
		//*ppv = &pCMe->m_pVTblIX;
		//pCMe->m_pVTblILab1->AddRef((ILab1*)pCMe);
		pCMe->m_pInnerUnknownB->pVTbl->QueryInterface(pCMe->m_pInnerUnknownB, riid, ppv);
	}
	else if ( IsEqualUGUID(riid, &IID_IEcoCalculatorY) ) {
		*ppv = &pCMe->m_pVTblIY;
		pCMe->m_pVTblILab1->AddRef((ILab1*)pCMe);
		//pCMe->m_pInnerUnknownE->pVTbl->QueryInterface(pCMe->m_pInnerUnknownE, riid, ppv);
	}
	else if ( IsEqualUGUID(riid, &IID_IEcoUnknown) ) {
		*ppv = &pCMe->m_pVTblILab1;
		pCMe->m_pVTblILab1->AddRef((ILab1*)pCMe);
	}
	else {
		*ppv = 0;
		return -1;
	}
	return 0;
}

uint32_t ECOCALLMETHOD AddRefY(/* in */ struct IEcoCalculatorY* me) {
	CLab1_230C1905* pCMe = (CLab1_230C1905*) ((uint64_t)me - sizeof(struct ILab1*));

    /* Проверка указателя */
    if (me == 0 ) {
        return -1;
    }

    return ++pCMe->m_cRef;
}

uint32_t ECOCALLMETHOD ReleaseY(/* in */ struct IEcoCalculatorY* me) {
    CLab1_230C1905* pCMe = (CLab1_230C1905*) ((uint64_t)me - sizeof(struct ILab1*));

    /* Проверка указателя */
    if (me == 0 ) {
        return -1;
    }

    /* Уменьшение счетчика ссылок на компонент */
    --pCMe->m_cRef;

    /* В случае обнуления счетчика, освобождение данных экземпляра */
    if ( pCMe->m_cRef == 0 ) {
        if ( pCMe->m_pInnerUnknownB != 0 || pCMe->m_pInnerUnknownE != 0) {
            /* Предотвращение рекурсивного вызова */
            if (pCMe->m_pInnerUnknownB->pVTbl->Release(pCMe->m_pInnerUnknownB) == 0) {
                pCMe->m_pInnerUnknownB = 0;
            }
            else {
                pCMe->m_cRef = 1;
            }
			if (pCMe->m_pInnerUnknownE->pVTbl->Release(pCMe->m_pInnerUnknownE) == 0) {
                pCMe->m_pInnerUnknownE = 0;
            }
            else {
                pCMe->m_cRef = 1;
            }
        }
        if ( pCMe->m_cRef == 0 ) {
            deleteCLab1_230C1905((ILab1*)pCMe);
        }		
        return 0;
    }
    return pCMe->m_cRef;
}

int32_t ECOCALLMETHOD Multiplication(/* in */ struct IEcoCalculatorY* me, /* in */ int16_t a, /* in */ int16_t b){
	CLab1_230C1905* pCMe = (CLab1_230C1905*) ((uint64_t)me - sizeof(struct ILab1*));
	return pCMe->m_pIY->pVTbl->Multiplication(pCMe->m_pIY, a, b);
}
int16_t ECOCALLMETHOD Division(/* in */ struct IEcoCalculatorY* me, /* in */ int16_t a, /* in */ int16_t b){
	CLab1_230C1905* pCMe = (CLab1_230C1905*) ((uint64_t)me - sizeof(struct ILab1*));
	return pCMe->m_pIY->pVTbl->Division(pCMe->m_pIY, a, b);
}

int16_t ECOCALLMETHOD QueryInterfaceX(/* in */ struct IEcoCalculatorX* me, /* in */ const UGUID* riid, /* out */ void** ppv) {
    CLab1_230C1905* pCMe = (CLab1_230C1905*) ((uint64_t)me - sizeof(struct ILab1*) - sizeof(struct IEcoCalculatorY*));

    /* Проверка указателей */
    if (me == 0 || ppv == 0) {
        return -1;
    }

	/* Проверка и получение запрошенного интерфейса */
	if ( IsEqualUGUID(riid, &IID_ILab1) ) {
		*ppv = &pCMe->m_pVTblILab1;
		pCMe->m_pVTblILab1->AddRef((ILab1*)pCMe);
	}
	else if ( IsEqualUGUID(riid, &IID_IEcoConnectionPointContainer) ) {
        *ppv = &pCMe->m_pVTblICPC;
        pCMe->m_pVTblILab1->AddRef((ILab1*)pCMe);
    }
	else if ( IsEqualUGUID(riid, &IID_IEcoCalculatorX) ) {
		//*ppv = &pCMe->m_pVTblIX;
		//pCMe->m_pVTblILab1->AddRef((ILab1*)pCMe);
		pCMe->m_pInnerUnknownB->pVTbl->QueryInterface(pCMe->m_pInnerUnknownB, riid, ppv);
	}
	else if ( IsEqualUGUID(riid, &IID_IEcoCalculatorY) ) {
		*ppv = &pCMe->m_pVTblIY;
		pCMe->m_pVTblILab1->AddRef((ILab1*)pCMe);
		//pCMe->m_pInnerUnknownE->pVTbl->QueryInterface(pCMe->m_pInnerUnknownE, riid, ppv);
	}
	else if ( IsEqualUGUID(riid, &IID_IEcoUnknown) ) {
		*ppv = &pCMe->m_pVTblILab1;
		pCMe->m_pVTblILab1->AddRef((ILab1*)pCMe);
	}
	else {
		*ppv = 0;
		return -1;
	}
	return 0;
}

uint32_t ECOCALLMETHOD AddRefX(/* in */ struct IEcoCalculatorX* me) {
	CLab1_230C1905* pCMe = (CLab1_230C1905*) ((uint64_t)me - sizeof(struct ILab1*) - sizeof(struct IEcoCalculatorY*));

    /* Проверка указателя */
    if (me == 0 ) {
        return -1;
    }

    return ++pCMe->m_cRef;
}

uint32_t ECOCALLMETHOD ReleaseX(/* in */ struct IEcoCalculatorX* me) {
    CLab1_230C1905* pCMe = (CLab1_230C1905*) ((uint64_t)me - sizeof(struct ILab1*) - sizeof(struct IEcoCalculatorY*));

    /* Проверка указателя */
    if (me == 0 ) {
        return -1;
    }

    /* Уменьшение счетчика ссылок на компонент */
    --pCMe->m_cRef;

    /* В случае обнуления счетчика, освобождение данных экземпляра */
    if ( pCMe->m_cRef == 0 ) {
        if ( pCMe->m_pInnerUnknownB != 0 || pCMe->m_pInnerUnknownE != 0) {
            /* Предотвращение рекурсивного вызова */
            if (pCMe->m_pInnerUnknownB->pVTbl->Release(pCMe->m_pInnerUnknownB) == 0) {
                pCMe->m_pInnerUnknownB = 0;
            }
            else {
                pCMe->m_cRef = 1;
            }
			if (pCMe->m_pInnerUnknownE->pVTbl->Release(pCMe->m_pInnerUnknownE) == 0) {
                pCMe->m_pInnerUnknownE = 0;
            }
            else {
                pCMe->m_cRef = 1;
            }
        }
        if ( pCMe->m_cRef == 0 ) {
            deleteCLab1_230C1905((ILab1*)pCMe);
        }		
        return 0;
    }
    return pCMe->m_cRef;
}

int32_t ECOCALLMETHOD Addition(/* in */ struct IEcoCalculatorX* me, /* in */ int16_t a, /* in */ int16_t b){
	CLab1_230C1905* pCMe = (CLab1_230C1905*) ((uint64_t)me - sizeof(struct ILab1*) - sizeof(struct IEcoCalculatorY*));
	return pCMe->m_pIX->pVTbl->Addition(pCMe->m_pIX, a, b);
}
int16_t ECOCALLMETHOD Subtraction(/* in */ struct IEcoCalculatorX* me, /* in */ int16_t a, /* in */ int16_t b){
	CLab1_230C1905* pCMe = (CLab1_230C1905*) ((uint64_t)me - sizeof(struct ILab1*) - sizeof(struct IEcoCalculatorY*));
	return pCMe->m_pIX->pVTbl->Subtraction(pCMe->m_pIX, a, b);
}

int16_t ECOCALLMETHOD CEcoLab1_IEcoConnectionPointContainer_QueryInterface(/* in */ struct IEcoConnectionPointContainer* me, /* in */ const UGUID* riid, /* out */ void** ppv) {
    CLab1_230C1905* pCMe = (CLab1_230C1905*)((uint64_t)me - sizeof(struct ILab1*) - sizeof(struct IEcoCalculatorY*) - sizeof(struct IEcoCalculatorX*) - sizeof(struct IEcoUnknown*));

    if (me == 0 || ppv == 0) {
        return -1;
    }

    /* Проверка и получение запрошенного интерфейса */
    if ( IsEqualUGUID(riid, &IID_ILab1) ) {
        *ppv = &pCMe->m_pVTblILab1;
        pCMe->m_pVTblILab1->AddRef((ILab1*)pCMe);
    }
    else if ( IsEqualUGUID(riid, &IID_IEcoConnectionPointContainer) ) {
        *ppv = &pCMe->m_pVTblICPC;
        pCMe->m_pVTblILab1->AddRef((ILab1*)pCMe);
    }
	else if ( IsEqualUGUID(riid, &IID_IEcoCalculatorX) ) {
		//*ppv = &pCMe->m_pVTblIX;
		//pCMe->m_pVTblILab1->AddRef((ILab1*)pCMe);
		pCMe->m_pInnerUnknownB->pVTbl->QueryInterface(pCMe->m_pInnerUnknownB, riid, ppv);
	}
	else if ( IsEqualUGUID(riid, &IID_IEcoCalculatorY) ) {
		*ppv = &pCMe->m_pVTblIY;
		pCMe->m_pVTblILab1->AddRef((ILab1*)pCMe);
		//pCMe->m_pInnerUnknownE->pVTbl->QueryInterface(pCMe->m_pInnerUnknownE, riid, ppv);
	}
    else if ( IsEqualUGUID(riid, &IID_IEcoUnknown) ) {
        *ppv = &pCMe->m_pVTblILab1;
        pCMe->m_pVTblILab1->AddRef((ILab1*)pCMe);
    }
    else {
        *ppv = 0;
        return -1;
    }

    return 0;
}

uint32_t ECOCALLMETHOD CEcoLab1_IEcoConnectionPointContainer_AddRef(/* in */ struct IEcoConnectionPointContainer* me) {
    CLab1_230C1905* pCMe = (CLab1_230C1905*)((uint64_t)me - sizeof(struct ILab1*) - sizeof(struct IEcoCalculatorY*) - sizeof(struct IEcoCalculatorX*) - sizeof(struct IEcoUnknown*));

    if (me == 0 ) {
        return -1;
    }

    return ++pCMe->m_cRef;
}

uint32_t ECOCALLMETHOD CEcoLab1_IEcoConnectionPointContainer_Release(/* in */ struct IEcoConnectionPointContainer* me) {
    CLab1_230C1905* pCMe = (CLab1_230C1905*)((uint64_t)me - sizeof(struct ILab1*) - sizeof(struct IEcoCalculatorY*) - sizeof(struct IEcoCalculatorX*) - sizeof(struct IEcoUnknown*));

    if (me == 0 ) {
        return -1;
    }

    /* Уменьшение счетчика ссылок на компонент */
    --pCMe->m_cRef;

    /* В случае обнуления счетчика, освобождение данных экземпляра */
    if ( pCMe->m_cRef == 0 ) {
        deleteCLab1_230C1905((ILab1*)pCMe);
        return 0;
    }
    return pCMe->m_cRef;
}

int16_t ECOCALLMETHOD CEcoLab1_IEcoConnectionPointContainer_EnumConnectionPoints(/* in */ struct IEcoConnectionPointContainer* me, /* out */ struct IEcoEnumConnectionPoints **ppEnum) {
    CLab1_230C1905* pCMe = (CLab1_230C1905*)((uint64_t)me - sizeof(struct ILab1*) - sizeof(struct IEcoCalculatorY*) - sizeof(struct IEcoCalculatorX*) - sizeof(struct IEcoUnknown*));
    int16_t result = 0;

    if (me == 0 || ppEnum == 0 ) {
        return -1;
    }

    result = createCEcoLab1EnumConnectionPoints((IEcoUnknown*)pCMe->m_pISys, &pCMe->m_pISinkCP->m_pVTblICP, ppEnum);

    return result;
}

int16_t ECOCALLMETHOD CEcoLab1_IEcoConnectionPointContainer_FindConnectionPoint(/* in */ struct IEcoConnectionPointContainer* me, /* in */ const UGUID* riid, /* out */ struct IEcoConnectionPoint **ppCP) {
    CLab1_230C1905* pCMe = (CLab1_230C1905*)((uint64_t)me - sizeof(struct ILab1*) - sizeof(struct IEcoCalculatorY*) - sizeof(struct IEcoCalculatorX*) - sizeof(struct IEcoUnknown*));
    int16_t result = 0;

    if (me == 0 || ppCP == 0 ) {
        return -1;
    }

    if ( !IsEqualUGUID(riid, &IID_IEcoLab1Events ) ) {
        *ppCP = 0;
        /* CONNECT_E_NOCONNECTION */
        return -1;
    }

    if (pCMe->m_pISinkCP == 0) {
        /* E_FAIL */
        return -1;
    }

    pCMe->m_pISinkCP->m_pVTblICP->AddRef(&pCMe->m_pISinkCP->m_pVTblICP);
    *ppCP = &pCMe->m_pISinkCP->m_pVTblICP;

    return 0;
}

/*
 *
 * <сводка>
 *   Функция Init
 * </сводка>
 *
 * <описание>
 *   Функция инициализации экземпляра
 * </описание>
 *
 */
int16_t ECOCALLMETHOD initCLab1_230C1905(/*in*/ struct ILab1* me, /* in */ struct IEcoUnknown *pIUnkSystem) {
    CLab1_230C1905* pCMe = (CLab1_230C1905*)me;
    IEcoInterfaceBus1* pIBus = 0;
    int16_t result = -1;
	IEcoUnknown* pOuterUnknown = (IEcoUnknown*)me;

    /* Проверка указателей */
    if (me == 0 ) {
        return result;
    }

    /* Сохранение указателя на системный интерфейс */
    pCMe->m_pISys = (IEcoSystem1*)pIUnkSystem;

    /* Получение интерфейса для работы с интерфейсной шиной */
    result = pCMe->m_pISys->pVTbl->QueryInterface(pCMe->m_pISys, &IID_IEcoInterfaceBus1, (void **)&pIBus);

	/* Получение интерфейса IX */
	result = pIBus->pVTbl->QueryComponent(pIBus, &CID_EcoCalculatorA, 0, &IID_IEcoCalculatorX, (void**) &pCMe->m_pIX);
	result = pIBus->pVTbl->QueryComponent(pIBus, &CID_EcoCalculatorB, pOuterUnknown, &IID_IEcoUnknown,(void**) &pCMe->m_pInnerUnknownB);
	/* Получение интерфейса IY */
	result = pIBus->pVTbl->QueryComponent(pIBus, &CID_EcoCalculatorD, 0, &IID_IEcoCalculatorY, (void**) &pCMe->m_pIY);
	result = pIBus->pVTbl->QueryComponent(pIBus, &CID_EcoCalculatorE, pOuterUnknown, &IID_IEcoUnknown,(void**) &pCMe->m_pInnerUnknownE);

    /* Проверка указателей */
    if (me == 0 ) {
        return result;
    }

    /* Сохранение указателя на системный интерфейс */
    pCMe->m_pISys = (IEcoSystem1*)pIUnkSystem;

	/* Создание точки подключения */
    result = createCEcoLab1ConnectionPoint((IEcoUnknown*)pCMe->m_pISys, &pCMe->m_pVTblICPC, &IID_IEcoLab1Events, (IEcoConnectionPoint**)&((pCMe)->m_pISinkCP));
    if (result == 0 && pCMe->m_pISinkCP != 0) {
        result = 0;
    }

    /* Освобождение */
    pIBus->pVTbl->Release(pIBus);
	
    return result;
}

/* Create Virtual Table ILab1 */
ILab1VTbl g_x9885B66AA5E44FF09E30F702C69EF8B9VTbl_230C1905 = {
    CLab1_230C1905_QueryInterface,
    CLab1_230C1905_AddRef,
    CLab1_230C1905_Release,
    CLab1_230C1905_qsort
};
IEcoCalculatorYVTbl CalculatorY = {
	QueryInterfaceY,
	AddRefY,
	ReleaseY,
	Multiplication,
	Division
};
IEcoCalculatorXVTbl CalculatorX = {
	QueryInterfaceX,
	AddRefX,
	ReleaseX,
	Addition,
	Subtraction
};

IEcoUnknownVTbl NondelegatingUnk = {
	NondelegatingQueryInterface,
	NondelegatingAddRef,
	NondelegatingRelease
};

IEcoConnectionPointContainerVTbl VTblCPC = {
    CEcoLab1_IEcoConnectionPointContainer_QueryInterface,
    CEcoLab1_IEcoConnectionPointContainer_AddRef,
    CEcoLab1_IEcoConnectionPointContainer_Release,
    CEcoLab1_IEcoConnectionPointContainer_EnumConnectionPoints,
    CEcoLab1_IEcoConnectionPointContainer_FindConnectionPoint
};

/*
 *
 * <сводка>
 *   Функция Create
 * </сводка>
 *
 * <описание>
 *   Функция создания экземпляра
 * </описание>
 *
 */
int16_t ECOCALLMETHOD createCLab1_230C1905(/* in */ IEcoUnknown* pIUnkSystem, /* in */ IEcoUnknown* pIUnkOuter, /* out */ ILab1** ppILab1) {
    int16_t result = -1;
    IEcoSystem1* pISys = 0;
    IEcoInterfaceBus1* pIBus = 0;
    IEcoInterfaceBus1MemExt* pIMemExt = 0;
    IEcoMemoryAllocator1* pIMem = 0;
    CLab1_230C1905* pCMe = 0;
    UGUID* rcid = (UGUID*)&CID_EcoMemoryManager1;
	
    /* Проверка указателей */
    if (ppILab1 == 0 || pIUnkSystem == 0) {
        return result;
    }

    /* Получение системного интерфейса приложения */
    result = pIUnkSystem->pVTbl->QueryInterface(pIUnkSystem, &GID_IEcoSystem1, (void **)&pISys);

    /* Проверка */
    if (result != 0 && pISys == 0) {
        return result;
    }

    /* Получение интерфейса для работы с интерфейсной шиной */
    result = pISys->pVTbl->QueryInterface(pISys, &IID_IEcoInterfaceBus1, (void **)&pIBus);

	/* Получение идентификатора компонента для работы с памятью */
    result = pIBus->pVTbl->QueryInterface(pIBus, &IID_IEcoInterfaceBus1MemExt, (void**)&pIMemExt);
    if (result == 0 && pIMemExt != 0) {
        rcid = (UGUID*)pIMemExt->pVTbl->get_Manager(pIMemExt);
        pIMemExt->pVTbl->Release(pIMemExt);
    }

    /* Получение интерфейса распределителя памяти */
    pIBus->pVTbl->QueryComponent(pIBus, rcid, 0, &IID_IEcoMemoryAllocator1, (void**) &pIMem);

    /* Проверка */
    if (result != 0 && pIMem == 0) {
        /* Освобождение системного интерфейса в случае ошибки */
        pISys->pVTbl->Release(pISys);
        return result;
    }

    /* Выделение памяти для данных экземпляра */
    pCMe = (CLab1_230C1905*)pIMem->pVTbl->Alloc(pIMem, sizeof(CLab1_230C1905));

    /* Сохранение указателя на системный интерфейс */
    pCMe->m_pISys = pISys;

    /* Сохранение указателя на интерфейс для работы с памятью */
    pCMe->m_pIMem = pIMem;

    /* Установка счетчика ссылок на компонент */
    pCMe->m_cRef = 1;

    /* Создание таблицы функций интерфейса ILab1 */
    pCMe->m_pVTblILab1 = &g_x9885B66AA5E44FF09E30F702C69EF8B9VTbl_230C1905;
	pCMe->m_pVTblINondelegatingUnk = &NondelegatingUnk;
	pCMe->m_pVTblIX = &CalculatorX;
	pCMe->m_pVTblIY = &CalculatorY;
	pCMe->m_pVTblICPC = &VTblCPC;

    /* Инициализация данных */
    pCMe->m_Name = 0;
	pCMe->m_pInnerUnknownB = 0;
	pCMe->m_pInnerUnknownE = 0;
	pCMe->m_pIUnkOuter = 0;
	pCMe->m_pIX = 0;
	pCMe->m_pIY = 0;

	pCMe->Fire_ShowCurSigDigit = CEcoLab1_Fire_ShowCurSigDigit;
	pCMe->Fire_ShowCurBuckets = CEcoLab1_Fire_ShowCurBuckets;
	pCMe->Fire_ShowIntro = CEcoLab1_Fire_ShowIntro;
	pCMe->Fire_ShowCurArr = CEcoLab1_Fire_ShowCurArr;

	if (pIUnkOuter != 0) {
        pCMe->m_pIUnkOuter = pIUnkOuter;
    } else {
        pCMe->m_pIUnkOuter = (IEcoUnknown*)&pCMe->m_pVTblINondelegatingUnk;
    }

    /* Возврат указателя на интерфейс */
    *ppILab1 = (ILab1*)pCMe;

    /* Освобождение */
    pIBus->pVTbl->Release(pIBus);

    return 0;
}

/*
 *
 * <сводка>
 *   Функция Delete
 * </сводка>
 *
 * <описание>
 *   Функция освобождения экземпляра
 * </описание>
 *
 */
void ECOCALLMETHOD deleteCLab1_230C1905(/* in */ ILab1* pILab1) {
    CLab1_230C1905* pCMe = (CLab1_230C1905*)pILab1;
    IEcoMemoryAllocator1* pIMem = 0;

    if (pILab1 != 0 ) {
        pIMem = pCMe->m_pIMem;
        /* Освобождение */
        if ( pCMe->m_Name != 0 ) {
            pIMem->pVTbl->Free(pIMem, pCMe->m_Name);
        }
		if (pCMe->m_pISinkCP != 0) {
            deleteCEcoLab1ConnectionPoint((IEcoConnectionPoint*)(pCMe->m_pISinkCP));
            pCMe->m_pISinkCP = 0;
        }
        if ( pCMe->m_pISys != 0 ) {
            pCMe->m_pISys->pVTbl->Release(pCMe->m_pISys);
        }
        pIMem->pVTbl->Free(pIMem, pCMe);
        pIMem->pVTbl->Release(pIMem);
    }
}
