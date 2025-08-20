/*
 * <кодировка символов>
 *   Cyrillic (UTF-8 with signature) - Codepage 65001
 * </кодировка символов>
 *
 * <сводка>
 *   CLab1MSD
 * </сводка>
 *
 * <описание>
 *   Данный заголовок описывает реализацию компонента CLab1MSD
 * </описание>
 *
 * <автор>
 *   Copyright (c) 2018 Vladimir Bashev. All rights reserved.
 * </автор>
 *
 */

#ifndef __C_LAB1MSD_H__
#define __C_LAB1MSD_H__

#include "ILab1MSD.h"
#include "IEcoSystem1.h"
#include "IdEcoMemoryManager1.h"

typedef struct CLab1MSD_F2D478A1 {

    /* Таблица функций интерфейса ILab1MSD */
    ILab1MSDVTbl* m_pVTblILab1MSD;


    /* Счетчик ссылок */
    uint32_t m_cRef;

    /* Интерфейс для работы с памятью */
    IEcoMemoryAllocator1* m_pIMem;

    /* Системный интерфейс */
    IEcoSystem1* m_pISys;

    /* Данные экземпляра */
    char_t* m_Name;

} CLab1MSD_F2D478A1, *CLab1MSD_F2D478A1Ptr;

/* Инициализация экземпляра */
int16_t ECOCALLMETHOD initCLab1MSD_F2D478A1(/*in*/ struct ILab1MSD* me, /* in */ IEcoUnknown *pIUnkSystem);
/* Создание экземпляра */
int16_t ECOCALLMETHOD createCLab1MSD_F2D478A1(/* in */ IEcoUnknown* pIUnkSystem, /* in */ IEcoUnknown* pIUnkOuter, /* out */ ILab1MSD** ppILab1MSD);
/* Удаление */
void ECOCALLMETHOD deleteCLab1MSD_F2D478A1(/* in */ ILab1MSD* pILab1MSD);

#endif /* __C_LAB1MSD_H__ */
