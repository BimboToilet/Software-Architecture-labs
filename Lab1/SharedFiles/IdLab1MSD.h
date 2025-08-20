/*
 * <кодировка символов>
 *   Cyrillic (UTF-8 with signature) - Codepage 65001
 * </кодировка символов>
 *
 * <сводка>
 *   IdLab1MSD
 * </сводка>
 *
 * <описание>
 *   Данный заголовок описывает интерфейс IdLab1MSD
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

#ifndef __ID_LAB1MSD_H__
#define __ID_LAB1MSD_H__

#include "IEcoBase1.h"
#include "ILab1MSD.h"

/* Lab1MSD CID = {20F68875-8265-438A-98B3-B874F2D478A1} */
#ifndef __CID_Lab1MSD
static const UGUID CID_Lab1MSD = {0x01, 0x10, 0x20, 0xF6, 0x88, 0x75, 0x82, 0x65, 0x43, 0x8A, 0x98, 0xB3, 0xB8, 0x74, 0xF2, 0xD4, 0x78, 0xA1};
#endif /* __CID_Lab1MSD */

/* Фабрика компонента для динамической и статической компановки */
#ifdef ECO_DLL
ECO_EXPORT IEcoComponentFactory* ECOCALLMETHOD GetIEcoComponentFactoryPtr();
#elif ECO_LIB
extern IEcoComponentFactory* GetIEcoComponentFactoryPtr_20F688758265438A98B3B874F2D478A1;
#endif

#endif /* __ID_LAB1MSD_H__ */
