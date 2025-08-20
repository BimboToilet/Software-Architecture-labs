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
#include "IdLab2.h"
#include "IdLab1MSD.h"
#include "IdEcoCalculatorA.h"
#include "IdEcoList1.h"
#include "IdEcoCalculatorB.h"
#include "IdEcoCalculatorE.h"
#include "IdEcoCalculatorD.h"
#include "IEcoConnectionPointContainer.h"
#include "CEcoLab1Sink.h"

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
	//ILab2* pILab2 = 0;
	/* Указатель на второй тестируемый интерфейс */
    ILab1MSD* pILab1MSD = 0;
	/* Указатель на интерфейс IX */
    IEcoCalculatorX* pIX = 0;
	/* Указатель на интерфейс IY */
    IEcoCalculatorY* pIY = 0;
	/* Указатель на интерфейс IEcoConnectionPointContainer */
	IEcoConnectionPointContainer* pICPC;
	/* Указатель на интерфейс IEcoConnectionPoint */
	IEcoConnectionPoint* pICP;
	/* Указатель на интерфейс IEcoLab1Events */
	IEcoLab1Events* pIFooSink;
	/* Указатель на интерфейс IEcoUnknown приёмника */
	IEcoUnknown* pISinkUnk;
	/* Уникальный идентификатор подключения */
	uint32_t cAdvise;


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
	result = pIBus->pVTbl->RegisterComponent(pIBus, &CID_EcoList1, (IEcoUnknown*)GetIEcoComponentFactoryPtr_53884AFC93C448ECAA929C8D3A562281);
    if (result != 0 ) {
        /* Освобождение в случае ошибки */
        goto Release;
    }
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
	result = pIBus->pVTbl->RegisterComponent(pIBus, &CID_EcoCalculatorA, (IEcoUnknown *) GetIEcoComponentFactoryPtr_4828F6552E4540E78121EBD220DC360E);
	if (result != 0 ) {
        /* Освобождение в случае ошибки */
        goto Release;
	}
    result = pIBus->pVTbl->RegisterComponent(pIBus, &CID_EcoCalculatorB, (IEcoUnknown *) GetIEcoComponentFactoryPtr_AE202E543CE54550899603BD70C62565);
	if (result != 0 ) {
        /* Освобождение в случае ошибки */
        goto Release;
	}
    result = pIBus->pVTbl->RegisterComponent(pIBus, &CID_EcoCalculatorD, (IEcoUnknown *) GetIEcoComponentFactoryPtr_3A8E44677E82475CB4A3719ED8397E61);
	if (result != 0 ) {
        /* Освобождение в случае ошибки */
        goto Release;
	}
    result = pIBus->pVTbl->RegisterComponent(pIBus, &CID_EcoCalculatorE, (IEcoUnknown *) GetIEcoComponentFactoryPtr_872FEF1DE3314B87AD44D1E7C232C2F0);
	if (result != 0 ) {
        /* Освобождение в случае ошибки */
        goto Release;
	}
	/*Регистрация компонента Lab2*/
	result = pIBus->pVTbl->RegisterComponent(pIBus, &CID_Lab2, (IEcoUnknown *) GetIEcoComponentFactoryPtr_C4DF36866565432895ECBFFA88DE97BD);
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
        goto Release;
    }

	/* Проверка поддержки подключений обратного интерфейса */
	result = pILab1->pVTbl->QueryInterface(pILab1, &IID_IEcoConnectionPointContainer, (void **)&pICPC);
	/* Запрос на получения интерфейса точки подключения */
	result = pICPC->pVTbl->FindConnectionPoint(pICPC, &IID_IEcoLab1Events, &pICP);
	/* Освобождение интерфейса */
	pICPC->pVTbl->Release(pICPC);

	result = createCEcoLab1Sink(pIMem, (IEcoLab1Events**) &pIFooSink);
	/* Запрос интерфейса IEcoUnknown приемника */
	result = pIFooSink->pVTbl->QueryInterface(pIFooSink, &IID_IEcoUnknown, (void **)&pISinkUnk);
	/* Уведомление приемника о подключенном объекте */
	result = pICP->pVTbl->Advise(pICP, pISinkUnk, &cAdvise);
	/* Проверка */
	if (result == 0 && cAdvise != 0) {
		printf("Sink connection successful!\n");
	}

	/* Получение второго тестируемого интерфейса */
    result = pIBus->pVTbl->QueryComponent(pIBus, &CID_Lab1MSD, 0, &IID_ILab1MSD, (void**) &pILab1MSD);
    if (result != 0 || pILab1MSD == 0) {
        /* Освобождение интерфейсов в случае ошибки */
        goto Release;
    }

	/* Получение интерфейса второй лабораторной работы */
	/*result = pIBus->pVTbl->QueryComponent(pIBus, &CID_Lab2, 0, &IID_ILab2, (void**) &pILab2);
    if (result != 0 || pILab2 == 0) {
        
        goto Release;
    }*/

	//result = pILab2->pVTbl->QueryInterface(pILab2, &IID_ILab1, (void**) &pILab1);

	pILab1->pVTbl->qsort(pILab1, testArray, 12);
  
	printf("\nSorted List: ");
	for (i=0;i<12;i++){
		printf("%d ", testArray[i]);
	}
	printf("\n");

	printf("\nRadix Sort MSD:\n");
    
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
	result = pILab1->pVTbl->QueryInterface(pILab1, &IID_IEcoCalculatorX, (void**) &pIX);
	result = pILab1->pVTbl->QueryInterface(pILab1, &IID_IEcoCalculatorY, (void**) &pIY);
	printf("%d\n",pIY->pVTbl->Division(pIY, 30, 5));
	printf("%d\n",pIY->pVTbl->Multiplication(pIY, 3, 5));
	printf("%d\n",pIX->pVTbl->Subtraction(pIX, 3, 5));
	printf("%d\n",pIX->pVTbl->Addition(pIX, 3, 5));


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

	/* Освобождение интерфейса Lab1 */
    if (pILab1 != 0) {
        pILab1->pVTbl->Release(pILab1);
    }

    /* Освобождение интерфейса Lab2 */
    /*if (pILab2 != 0) {
        pILab2->pVTbl->Release(pILab2);
    }*/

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

