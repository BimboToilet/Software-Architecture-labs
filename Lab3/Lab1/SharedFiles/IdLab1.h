/*
 * <кодировка символов>
 *   Cyrillic (UTF-8 with signature) - Codepage 65001
 * </кодировка символов>
 *
 * <сводка>
 *   IdLab1
 * </сводка>
 *
 * <описание>
 *   Данный заголовок описывает интерфейс IdLab1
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

#ifndef __ID_LAB1_H__
#define __ID_LAB1_H__

#include "IEcoBase1.h"
#include "ILab1.h"

/* Lab1 CID = {6A790BC0-1B17-422E-8EC4-9709230C1905} */
#ifndef __CID_Lab1
static const UGUID CID_Lab1 = {0x01, 0x10, 0x6A, 0x79, 0x0B, 0xC0, 0x1B, 0x17, 0x42, 0x2E, 0x8E, 0xC4, 0x97, 0x09, 0x23, 0x0C, 0x19, 0x05};
#endif /* __CID_Lab1 */

/* Фабрика компонента для динамической и статической компановки */
#ifdef ECO_DLL
ECO_EXPORT IEcoComponentFactory* ECOCALLMETHOD GetIEcoComponentFactoryPtr();
#elif ECO_LIB
extern IEcoComponentFactory* GetIEcoComponentFactoryPtr_6A790BC01B17422E8EC49709230C1905;
#endif

#endif /* __ID_LAB1_H__ */
