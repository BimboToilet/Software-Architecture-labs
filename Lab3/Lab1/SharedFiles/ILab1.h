/*
 * <кодировка символов>
 *   Cyrillic (UTF-8 with signature) - Codepage 65001
 * </кодировка символов>
 *
 * <сводка>
 *   ILab1
 * </сводка>
 *
 * <описание>
 *   Данный заголовок описывает интерфейс ILab1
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

#ifndef __I_LAB1_H__
#define __I_LAB1_H__

#include "IEcoBase1.h"

/* ILab1 IID = {9885B66A-A5E4-4FF0-9E30-F702C69EF8B9} */
#ifndef __IID_ILab1
static const UGUID IID_ILab1 = {0x01, 0x10, 0x98, 0x85, 0xB6, 0x6A, 0xA5, 0xE4, 0x4F, 0xF0, 0x9E, 0x30, 0xF7, 0x02, 0xC6, 0x9E, 0xF8, 0xB9};
#endif /* __IID_ILab1 */

typedef struct ILab1VTbl {

    /* IEcoUnknown */
    int16_t (ECOCALLMETHOD *QueryInterface)(/* in */ struct ILab1* me, /* in */ const UGUID* riid, /* out */ void **ppv);
    uint32_t (ECOCALLMETHOD *AddRef)(/* in */ struct ILab1* me);
    uint32_t (ECOCALLMETHOD *Release)(/* in */ struct ILab1* me);

    /* ILab1 */
	void (ECOCALLMETHOD *qsort)(/* in */ struct ILab1* me, /* in | out */ int32_t* arr, /* in */ int32_t size);

} ILab1VTbl, *ILab1VTblPtr;

interface ILab1 {
    struct ILab1VTbl *pVTbl;
} ILab1;


#endif /* __I_LAB1_H__ */
