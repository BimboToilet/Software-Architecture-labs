/*
 * <кодировка символов>
 *   Cyrillic (UTF-8 with signature) - Codepage 65001
 * </кодировка символов>
 *
 * <сводка>
 *   Lab1
 * </сводка>
 *
 * <описание>
 *   Данный исходный файл является точкой входа
 * </описание>
 *
 * <автор>
 *   Copyright (c) 2018 Vladimir Bashev. All rights reserved.
 * </автор>
 *
 */


/* Eco OS */
#include "IEcoSystem1.h"
#include "IdEcoMemoryManager1.h"
#include "IdEcoInterfaceBus1.h"
#include "IdEcoFileSystemManagement1.h"
#include "IdLab1.h"
#include "IdLab1MSD.h"

/*
 *
 * <сводка>
 *   Функция EcoMain
 * </сводка>
 *
 * <описание>
 *   Функция EcoMain - точка входа
 * </описание>
 *
 */
int16_t EcoMain(IEcoUnknown* pIUnk) {
    int16_t result = -1;
    /* Указатель на системный интерфейс */
    IEcoSystem1* pISys = 0;
    /* Указатель на интерфейс работы с системной интерфейсной шиной */
    IEcoInterfaceBus1* pIBus = 0;
    /* Указатель на интерфейс работы с памятью */
    IEcoMemoryAllocator1* pIMem = 0;
	int32_t testArray[12] = {10, 2, 303, 4021, 293, 1, 0, 429, 480, 92, 2999, 14};
	char_t* testArray2[6] = { (char_t*)"midnight", (char_t*)"bag", (char_t*)"badge", (char_t*)"worker", (char_t*)"banner",   (char_t*)"wander" };
	int32_t i;
    /* Указатель на тестируемый интерфейс */
    ILab1* pILab1 = 0;
	/* Указатель на второй тестируемый интерфейс */
    ILab1MSD* pILab1MSD = 0;

    /* Проверка и создание системного интрефейса */
    if (pISys == 0) {
        result = pIUnk->pVTbl->QueryInterface(pIUnk, &GID_IEcoSystem1, (void **)&pISys);
        if (result != 0 && pISys == 0) {
        /* Освобождение системного интерфейса в случае ошибки */
            goto Release;
        }
    }

    /* Получение интерфейса для работы с интерфейсной шиной */
    result = pISys->pVTbl->QueryInterface(pISys, &IID_IEcoInterfaceBus1, (void **)&pIBus);
    if (result != 0 || pIBus == 0) {
        /* Освобождение в случае ошибки */
        goto Release;
    }
#ifdef ECO_LIB
    /* Регистрация статического компонента для работы с RadixSortLSD для целочисленных значений*/
    result = pIBus->pVTbl->RegisterComponent(pIBus, &CID_Lab1, (IEcoUnknown*)GetIEcoComponentFactoryPtr_6A790BC01B17422E8EC49709230C1905);
    if (result != 0 ) {
        /* Освобождение в случае ошибки */
        goto Release;
    }
	/* Регистрация статического компонента для работы с RadixSortMSD для строк*/
    result = pIBus->pVTbl->RegisterComponent(pIBus, &CID_Lab1MSD, (IEcoUnknown*)GetIEcoComponentFactoryPtr_20F688758265438A98B3B874F2D478A1);
    if (result != 0 ) {
        /* Освобождение в случае ошибки */
        goto Release;
	}
#endif
    /* Получение интерфейса управления памятью */
    result = pIBus->pVTbl->QueryComponent(pIBus, &CID_EcoMemoryManager1, 0, &IID_IEcoMemoryAllocator1, (void**) &pIMem);

    /* Проверка */
    if (result != 0 || pIMem == 0) {
        /* Освобождение системного интерфейса в случае ошибки */
        goto Release;
    }

    /* Выделение блока памяти */
    //name = (char_t *)pIMem->pVTbl->Alloc(pIMem, 10);

    /* Заполнение блока памяти */
    //pIMem->pVTbl->Fill(pIMem, name, 'a', 9);


    /* Получение тестируемого интерфейса */
    result = pIBus->pVTbl->QueryComponent(pIBus, &CID_Lab1, 0, &IID_ILab1, (void**) &pILab1);
    if (result != 0 || pILab1 == 0) {
        /* Освобождение интерфейсов в случае ошибки */
        goto Release;
    }
	/* Получение второго тестируемого интерфейса */
    result = pIBus->pVTbl->QueryComponent(pIBus, &CID_Lab1MSD, 0, &IID_ILab1MSD, (void**) &pILab1MSD);
    if (result != 0 || pILab1 == 0) {
        /* Освобождение интерфейсов в случае ошибки */
        goto Release;
    }



    printf("Radix Sort LSD:\n");
    
	printf("Unsorted List: ");
    for (i=0;i<12;i++){
		printf("%d ", testArray[i]);
	}
	pILab1->pVTbl->qsort(pILab1, testArray, 12);
  
	printf("\nSorted List: ");
	for (i=0;i<12;i++){
		printf("%d ", testArray[i]);
	}
	printf("\n");

	printf("Radix Sort MSD:\n");
    
	printf("Unsorted List:\n");
    for (i=0;i<6;i++){
		printf("%s\n", testArray2[i]);
	}
	pILab1MSD->pVTbl->qsort(pILab1MSD, testArray2, 0,5,0);
  
	printf("Sorted List:\n");
	for (i=0;i<6;i++){
		printf("%s\n", testArray2[i]);
	}
	printf("\n");


    /* Освлбождение блока памяти */
    //pIMem->pVTbl->Free(pIMem, testArray);

Release:

    /* Освобождение интерфейса для работы с интерфейсной шиной */
    if (pIBus != 0) {
        pIBus->pVTbl->Release(pIBus);
    }

    /* Освобождение интерфейса работы с памятью */
    if (pIMem != 0) {
        pIMem->pVTbl->Release(pIMem);
    }

    /* Освобождение тестируемого интерфейса */
    if (pILab1 != 0) {
        pILab1->pVTbl->Release(pILab1);
    }

	/* Освобождение второго тестируемого интерфейса */
    if (pILab1MSD != 0) {
        pILab1MSD->pVTbl->Release(pILab1MSD);
    }


    /* Освобождение системного интерфейса */
    if (pISys != 0) {
        pISys->pVTbl->Release(pISys);
    }

    return result;
}

