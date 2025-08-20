/*
 * <кодировка символов>
 *   Cyrillic (UTF-8 with signature) - Codepage 65001
 * </кодировка символов>
 *
 * <сводка>
 *   ILab2
 * </сводка>
 *
 * <описание>
 *   Данный заголовок описывает интерфейс ILab2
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

#ifndef __I_LAB2_H__
#define __I_LAB2_H__

#include "IEcoBase1.h"

/* ILab2 IID = {95FE8878-3210-4ED6-968C-B03A83B2C895} */
#ifndef __IID_ILab2
static const UGUID IID_ILab2 = {0x01, 0x10, 0x95, 0xFE, 0x88, 0x78, 0x32, 0x10, 0x4E, 0xD6, 0x96, 0x8C, 0xB0, 0x3A, 0x83, 0xB2, 0xC8, 0x95};
#endif /* __IID_ILab2 */

typedef struct ILab2VTbl {

    /* IEcoUnknown */
    int16_t (ECOCALLMETHOD *QueryInterface)(/* in */ struct ILab2* me, /* in */ const UGUID* riid, /* out */ void **ppv);
    uint32_t (ECOCALLMETHOD *AddRef)(/* in */ struct ILab2* me);
    uint32_t (ECOCALLMETHOD *Release)(/* in */ struct ILab2* me);

    /* ILab2 */
    int16_t (ECOCALLMETHOD *MyFunction)(/* in */ struct ILab2* me, /* in */ char_t* Name, /* out */ char_t** CopyName);

} ILab2VTbl, *ILab2VTblPtr;

interface ILab2 {
    struct ILab2VTbl *pVTbl;
} ILab2;


#endif /* __I_LAB2_H__ */
