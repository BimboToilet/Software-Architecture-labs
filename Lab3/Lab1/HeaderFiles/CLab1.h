/*
 * <кодировка символов>
 *   Cyrillic (UTF-8 with signature) - Codepage 65001
 * </кодировка символов>
 *
 * <сводка>
 *   CLab1
 * </сводка>
 *
 * <описание>
 *   Данный заголовок описывает реализацию компонента CLab1
 * </описание>
 *
 * <автор>
 *   Copyright (c) 2018 Vladimir Bashev. All rights reserved.
 * </автор>
 *
 */

#ifndef __C_LAB1_H__
#define __C_LAB1_H__

#include "ILab1.h"
#include "IEcoSystem1.h"
#include "IEcoEnumConnections.h"
#include "IEcoConnectionPointContainer.h"
#include "IdEcoMemoryManager1.h"
#include "IdEcoCalculatorA.h"
#include "IdEcoCalculatorB.h"
#include "IdEcoCalculatorE.h"
#include "IdEcoCalculatorD.h"
#include "CEcoLab1ConnectionPoint.h"
#include "IEcoLab1Events.h"

typedef struct CLab1_230C1905 {

    /* Таблица функций интерфейса ILab1 */
    ILab1VTbl* m_pVTblILab1;

	/* Указатель на интерфейс IY включаемого компонента */
	IEcoCalculatorYVTbl* m_pVTblIY;

	/* Указатель на интерфейс IX включаемого компонента */
	IEcoCalculatorXVTbl* m_pVTblIX;

	IEcoUnknownVTbl* m_pVTblINondelegatingUnk;

	/* Таблица функций интерфейса IEcoConnectionPointContainer */
    IEcoConnectionPointContainerVTbl* m_pVTblICPC;

	IEcoCalculatorX* m_pIX;
	IEcoCalculatorY* m_pIY;

	IEcoUnknown* m_pInnerUnknownB;
	IEcoUnknown* m_pInnerUnknownE;

	IEcoUnknown* m_pIUnkOuter;

	/* Вспомогательные функции для уведомлений */
    int16_t (*Fire_ShowCurSigDigit)(/* in */ struct CLab1_230C1905* me, /* in */ int32_t digit);
	int16_t (*Fire_ShowCurBuckets)(/* in */ struct CLab1_230C1905* me, /* in */ int32_t* buckets);
	int16_t (*Fire_ShowIntro)(/* in */ struct CLab1_230C1905* me, /* in */ int32_t* arr, int32_t arr_length);
	int16_t (*Fire_ShowCurArr)(/* in */ struct CLab1_230C1905* me, /* in */ int32_t* arr, int32_t arr_length);

    /* Счетчик ссылок */
    uint32_t m_cRef;

    /* Интерфейс для работы с памятью */
    IEcoMemoryAllocator1* m_pIMem;

    /* Системный интерфейс */
    IEcoSystem1* m_pISys;

    /* Данные экземпляра */
    char_t* m_Name;

	uint32_t m_cAdvise;
	IEcoEnumConnections* m_pEnum;
	CEcoLab1ConnectionPoint* m_pISinkCP;

} CLab1_230C1905, *CLab1_230C1905Ptr;

/* Инициализация экземпляра */
int16_t ECOCALLMETHOD initCLab1_230C1905(/*in*/ struct ILab1* me, /* in */ IEcoUnknown *pIUnkSystem);
/* Создание экземпляра */
int16_t ECOCALLMETHOD createCLab1_230C1905(/* in */ IEcoUnknown* pIUnkSystem, /* in */ IEcoUnknown* pIUnkOuter, /* out */ ILab1** ppILab1);
/* Удаление */
void ECOCALLMETHOD deleteCLab1_230C1905(/* in */ ILab1* pILab1);

#endif /* __C_LAB1_H__ */
