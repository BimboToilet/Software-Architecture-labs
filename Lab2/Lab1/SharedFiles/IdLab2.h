/*
 * <кодировка символов>
 *   Cyrillic (UTF-8 with signature) - Codepage 65001
 * </кодировка символов>
 *
 * <сводка>
 *   IdLab2
 * </сводка>
 *
 * <описание>
 *   Данный заголовок описывает интерфейс IdLab2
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

#ifndef __ID_LAB2_H__
#define __ID_LAB2_H__

#include "IEcoBase1.h"
#include "ILab2.h"

/* Lab2 CID = {C4DF3686-6565-4328-95EC-BFFA88DE97BD} */
#ifndef __CID_Lab2
static const UGUID CID_Lab2 = {0x01, 0x10, 0xC4, 0xDF, 0x36, 0x86, 0x65, 0x65, 0x43, 0x28, 0x95, 0xEC, 0xBF, 0xFA, 0x88, 0xDE, 0x97, 0xBD};
#endif /* __CID_Lab2 */

/* Фабрика компонента для динамической и статической компановки */
#ifdef ECO_DLL
ECO_EXPORT IEcoComponentFactory* ECOCALLMETHOD GetIEcoComponentFactoryPtr();
#elif ECO_LIB
extern IEcoComponentFactory* GetIEcoComponentFactoryPtr_C4DF36866565432895ECBFFA88DE97BD;
#endif

#endif /* __ID_LAB2_H__ */
