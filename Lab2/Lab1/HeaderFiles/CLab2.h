/*
 * <кодировка символов>
 *   Cyrillic (UTF-8 with signature) - Codepage 65001
 * </кодировка символов>
 *
 * <сводка>
 *   CLab2
 * </сводка>
 *
 * <описание>
 *   Данный заголовок описывает реализацию компонента CLab2
 * </описание>
 *
 * <автор>
 *   Copyright (c) 2018 Vladimir Bashev. All rights reserved.
 * </автор>
 *
 */

#ifndef __C_LAB2_H__
#define __C_LAB2_H__

#include "ILab2.h"
#include "IEcoSystem1.h"
#include "IdEcoMemoryManager1.h"
#include "IdLab1.h"

typedef struct CLab2_88DE97BD {

    /* Таблица функций интерфейса ILab2 */
    ILab2VTbl* m_pVTblILab2;


    /* Счетчик ссылок */
    uint32_t m_cRef;

    /* Интерфейс для работы с памятью */
    IEcoMemoryAllocator1* m_pIMem;

    /* Системный интерфейс */
    IEcoSystem1* m_pISys;

    /* Указатель на IEcoUnknown внутреннего компонента */
    IEcoUnknown* m_pIUnkInner;

    /* Данные экземпляра */
    char_t* m_Name;

} CLab2_88DE97BD, *CLab2_88DE97BDPtr;

/* Инициализация экземпляра */
int16_t ECOCALLMETHOD initCLab2_88DE97BD(/*in*/ struct ILab2* me, /* in */ IEcoUnknown *pIUnkSystem);
/* Создание экземпляра */
int16_t ECOCALLMETHOD createCLab2_88DE97BD(/* in */ IEcoUnknown* pIUnkSystem, /* in */ IEcoUnknown* pIUnkOuter, /* out */ ILab2** ppILab2);
/* Удаление */
void ECOCALLMETHOD deleteCLab2_88DE97BD(/* in */ ILab2* pILab2);

#endif /* __C_LAB2_H__ */
