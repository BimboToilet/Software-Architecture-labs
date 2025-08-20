/*
 * <кодировка символов>
 *   Cyrillic (UTF-8 with signature) - Codepage 65001
 * </кодировка символов>
 *
 * <сводка>
 *   ILab1MSD
 * </сводка>
 *
 * <описание>
 *   Данный заголовок описывает интерфейс ILab1MSD
 * </описание>
 *
 * <ссылка>
 *
 * </ссылка>
 *
 * <автор>
 *   Copyright (c) 2018 Vladimir Bashev. All rights reserved.
 * </автор>
 *
 */

#ifndef __I_LAB1MSD_H__
#define __I_LAB1MSD_H__

#include "IEcoBase1.h"

/* ILab1MSD IID = {C8BBC0D7-D998-4DEF-9334-AF9BBB2EFC64} */
#ifndef __IID_ILab1MSD
static const UGUID IID_ILab1MSD = {0x01, 0x10, 0xC8, 0xBB, 0xC0, 0xD7, 0xD9, 0x98, 0x4D, 0xEF, 0x93, 0x34, 0xAF, 0x9B, 0xBB, 0x2E, 0xFC, 0x64};
#endif /* __IID_ILab1MSD */

typedef struct ILab1MSDVTbl {

    /* IEcoUnknown */
    int16_t (ECOCALLMETHOD *QueryInterface)(/* in */ struct ILab1MSD* me, /* in */ const UGUID* riid, /* out */ void **ppv);
    uint32_t (ECOCALLMETHOD *AddRef)(/* in */ struct ILab1MSD* me);
    uint32_t (ECOCALLMETHOD *Release)(/* in */ struct ILab1MSD* me);

    /* ILab1MSD */
	void (ECOCALLMETHOD *qsort)(/* in */ struct ILab1MSD* me, /* in | out */ char_t* arr[], /* in */ int32_t l, /* in */ int32_t r, /* in */ int32_t d);

} ILab1MSDVTbl, *ILab1MSDVTblPtr;

interface ILab1MSD {
    struct ILab1MSDVTbl *pVTbl;
} ILab1MSD;


#endif /* __I_LAB1MSD_H__ */
