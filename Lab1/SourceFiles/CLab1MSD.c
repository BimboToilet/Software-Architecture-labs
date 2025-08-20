/*
 * <кодировка символов>
 *   Cyrillic (UTF-8 with signature) - Codepage 65001
 * </кодировка символов>
 *
 * <сводка>
 *   CLab1MSD_F2D478A1
 * </сводка>
 *
 * <описание>
 *   Данный исходный код описывает реализацию интерфейсов CLab1MSD_F2D478A1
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
#include "CLab1MSD.h"

/*
 *
 * <сводка>
 *   Функция QueryInterface
 * </сводка>
 *
 * <описание>
 *   Функция QueryInterface для интерфейса ILab1MSD
 * </описание>
 *
 */
int16_t ECOCALLMETHOD CLab1MSD_F2D478A1_QueryInterface(/* in */ struct ILab1MSD* me, /* in */ const UGUID* riid, /* out */ void** ppv) {
    CLab1MSD_F2D478A1* pCMe = (CLab1MSD_F2D478A1*)me;

    /* Проверка указателей */
    if (me == 0 || ppv == 0) {
        return -1;
    }

    /* Проверка и получение запрошенного интерфейса */
    if ( IsEqualUGUID(riid, &IID_ILab1MSD) ) {
        *ppv = &pCMe->m_pVTblILab1MSD;
        pCMe->m_pVTblILab1MSD->AddRef((ILab1MSD*)pCMe);
    }
    else if ( IsEqualUGUID(riid, &IID_IEcoUnknown) ) {
        *ppv = &pCMe->m_pVTblILab1MSD;
        pCMe->m_pVTblILab1MSD->AddRef((ILab1MSD*)pCMe);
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
 *   Функция AddRef для интерфейса ILab1MSD
 * </описание>
 *
 */
uint32_t ECOCALLMETHOD CLab1MSD_F2D478A1_AddRef(/* in */ struct ILab1MSD* me) {
    CLab1MSD_F2D478A1* pCMe = (CLab1MSD_F2D478A1*)me;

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
 *   Функция Release для интерфейса ILab1MSD
 * </описание>
 *
 */
uint32_t ECOCALLMETHOD CLab1MSD_F2D478A1_Release(/* in */ struct ILab1MSD* me) {
    CLab1MSD_F2D478A1* pCMe = (CLab1MSD_F2D478A1*)me;

    /* Проверка указателя */
    if (me == 0 ) {
        return -1;
    }

    /* Уменьшение счетчика ссылок на компонент */
    --pCMe->m_cRef;

    /* В случае обнуления счетчика, освобождение данных экземпляра */
    if ( pCMe->m_cRef == 0 ) {
        deleteCLab1MSD_F2D478A1((ILab1MSD*)pCMe);
        return 0;
    }
    return pCMe->m_cRef;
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

int32_t strl(char_t* str) {
    int32_t i = 0;
    while (str[i] != 0) {
        i++;
    }
    return i;
}

void ECOCALLMETHOD CLab1MSD_F2D478A1_qsort(/* in */ struct ILab1MSD* me, /* in | out */ char_t* arr[], /* in */ int32_t l, /* in */ int32_t r, /* in */ int32_t d) {
    CLab1MSD_F2D478A1* pCMe = (CLab1MSD_F2D478A1*)me;
    
	char_t* tempstr;
    int32_t currstr;
	int32_t size = r-l+1;
    int32_t count[256 + 2] = { 0 };
    int32_t max=0;
    int32_t i;
    int32_t c;
    int32_t j;
    char_t** temp;

    for (i = 0; i < size; i++) {
        currstr = strlen(arr[i]);
        if (currstr > max) {
            max = currstr;
        }
    }

    if (r <= l + 1) {
        return;
    }

	temp = (char_t**)pCMe->m_pIMem->pVTbl->Alloc(pCMe->m_pIMem, sizeof(char_t*)*size);
    for (i = 0; i < size; i++) {
		temp[i] = (char_t*)pCMe->m_pIMem->pVTbl->Alloc(pCMe->m_pIMem, sizeof(char_t)*(max+1));
        for (j = 0; j <= max; j++) {
            temp[i][j] = 0;
        }
    }

    for (i = l; i <= r; i++) {
        c = arr[i][d];
        count[c]++;
    }

    for (j = 0; j < 256 + 1; j++) {
        count[j + 1] += count[j];
    }


    for (i = l; i <= r; i++) {
        c = arr[i][d];
        j = 0;
        while (arr[i][j] != 0) {
            temp[l + count[c] - 1][j] = arr[i][j];
            j++;
        }
        count[c]--;
    }

    for (i = l; i <= r; i++) {
		tempstr = (char_t*)pCMe->m_pIMem->pVTbl->Alloc(pCMe->m_pIMem, sizeof(char_t)*(max+1));
        for (j = 0; j <= max; j++) {
            tempstr[j] = temp[i - l][j];
        }
        arr[i] = tempstr;
    }

	for (i = 0; i < size; i++) {
		pCMe->m_pIMem->pVTbl->Free(pCMe->m_pIMem, temp[i]);
    }
	pCMe->m_pIMem->pVTbl->Free(pCMe->m_pIMem, temp);
    for (j = 0; j < 256; j++) {
        CLab1MSD_F2D478A1_qsort(me, arr, l + count[j], l + count[j + 1] - 1, d + 1);
    }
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
int16_t ECOCALLMETHOD initCLab1MSD_F2D478A1(/*in*/ struct ILab1MSD* me, /* in */ struct IEcoUnknown *pIUnkSystem) {
    CLab1MSD_F2D478A1* pCMe = (CLab1MSD_F2D478A1*)me;
    IEcoInterfaceBus1* pIBus = 0;
    int16_t result = -1;

    /* Проверка указателей */
    if (me == 0 ) {
        return result;
    }

    /* Сохранение указателя на системный интерфейс */
    pCMe->m_pISys = (IEcoSystem1*)pIUnkSystem;

    /* Получение интерфейса для работы с интерфейсной шиной */
    result = pCMe->m_pISys->pVTbl->QueryInterface(pCMe->m_pISys, &IID_IEcoInterfaceBus1, (void **)&pIBus);

    /* Проверка указателей */
    if (me == 0 ) {
        return result;
    }

    /* Сохранение указателя на системный интерфейс */
    pCMe->m_pISys = (IEcoSystem1*)pIUnkSystem;



    /* Освобождение */
    pIBus->pVTbl->Release(pIBus);
	
    return result;
}

/* Create Virtual Table ILab1MSD */
ILab1MSDVTbl g_xC8BBC0D7D9984DEF9334AF9BBB2EFC64VTbl_F2D478A1 = {
    CLab1MSD_F2D478A1_QueryInterface,
    CLab1MSD_F2D478A1_AddRef,
    CLab1MSD_F2D478A1_Release,
    CLab1MSD_F2D478A1_qsort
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
int16_t ECOCALLMETHOD createCLab1MSD_F2D478A1(/* in */ IEcoUnknown* pIUnkSystem, /* in */ IEcoUnknown* pIUnkOuter, /* out */ ILab1MSD** ppILab1MSD) {
    int16_t result = -1;
    IEcoSystem1* pISys = 0;
    IEcoInterfaceBus1* pIBus = 0;
    IEcoInterfaceBus1MemExt* pIMemExt = 0;
    IEcoMemoryAllocator1* pIMem = 0;
    CLab1MSD_F2D478A1* pCMe = 0;
    UGUID* rcid = (UGUID*)&CID_EcoMemoryManager1;
	
    /* Проверка указателей */
    if (ppILab1MSD == 0 || pIUnkSystem == 0) {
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
    pCMe = (CLab1MSD_F2D478A1*)pIMem->pVTbl->Alloc(pIMem, sizeof(CLab1MSD_F2D478A1));

    /* Сохранение указателя на системный интерфейс */
    pCMe->m_pISys = pISys;

    /* Сохранение указателя на интерфейс для работы с памятью */
    pCMe->m_pIMem = pIMem;

    /* Установка счетчика ссылок на компонент */
    pCMe->m_cRef = 1;

    /* Создание таблицы функций интерфейса ILab1MSD */
    pCMe->m_pVTblILab1MSD = &g_xC8BBC0D7D9984DEF9334AF9BBB2EFC64VTbl_F2D478A1;

    /* Инициализация данных */
    pCMe->m_Name = 0;

    /* Возврат указателя на интерфейс */
    *ppILab1MSD = (ILab1MSD*)pCMe;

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
void ECOCALLMETHOD deleteCLab1MSD_F2D478A1(/* in */ ILab1MSD* pILab1MSD) {
    CLab1MSD_F2D478A1* pCMe = (CLab1MSD_F2D478A1*)pILab1MSD;
    IEcoMemoryAllocator1* pIMem = 0;

    if (pILab1MSD != 0 ) {
        pIMem = pCMe->m_pIMem;
        /* Освобождение */
        if ( pCMe->m_Name != 0 ) {
            pIMem->pVTbl->Free(pIMem, pCMe->m_Name);
        }
        if ( pCMe->m_pISys != 0 ) {
            pCMe->m_pISys->pVTbl->Release(pCMe->m_pISys);
        }
        pIMem->pVTbl->Free(pIMem, pCMe);
        pIMem->pVTbl->Release(pIMem);
    }
}
