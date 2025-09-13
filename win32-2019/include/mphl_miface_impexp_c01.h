#ifndef MMHL_IMPEXP_C01_H
#define MMHL_IMPEXP_C01_H

#include "mphlmotoriface_global.h"
#include "mmhl_ibasem.h"

//-------------------------------------------------------------------
using namespace nsHLMotor;
//-------------------------------------------------------------------
//Получить версию ПО
MMHLMOTORIFACESHARED_EXPORT_C const char *versionLib(mmHL_IBaseM *pHandle);
//-------------------------------------------------------------------
//Тип интерфейса связи (TCP/UDP/USBCom)
MMHLMOTORIFACESHARED_EXPORT_C TenMotorIFace valMO_iFaceType(mmHL_IBaseM *pHandle);
//-------------------------------------------------------------------
//Состояние соединения (да/нет)
MMHLMOTORIFACESHARED_EXPORT_C bool valMO_isOpen(mmHL_IBaseM *pHandle);
//--MMHLMOTORIFACESHARED_EXPORT_C TenMotorIFace moVALifaceTypios(void *pptrHandle);
//-------------------------------------------------------------------
//Вызов указанных ниже функций имеет смысл, только после выполнения соответствующих запросов
//Все запросы происходят в асинхронном режиме, т.е. после выполнения запроса
//проходит некоторое время (10-300мс) прежде чем будет получен ответ
//-------------------------------------------------------------------
//Ответы на запрос GetStatus
//-------------------------------------------------------------------
//Состояние питания моторов
MMHLMOTORIFACESHARED_EXPORT_C bool valMO_isPowerOn(mmHL_IBaseM *pHandle);
//-------------------------------------------------------------------
//1-й мотор: состояние линии
//-------------------------------------------------------------------
MMHLMOTORIFACESHARED_EXPORT_C bool valM1_isLineUp(mmHL_IBaseM *pHandle);
//1-й мотор: состояние инверсии положения концевых выключателей
MMHLMOTORIFACESHARED_EXPORT_C bool valM1_isInversePos(mmHL_IBaseM *pHandle);
//1-й мотор: состояние инверсии значения концевых выключателей
MMHLMOTORIFACESHARED_EXPORT_C bool valM1_isInverseVal(mmHL_IBaseM *pHandle);
//1-й мотор: режим "колесо"
MMHLMOTORIFACESHARED_EXPORT_C bool valM1_isRotorOn(mmHL_IBaseM *pHandle);
//1-й мотор: true - 1-й концевой выключатель активен
MMHLMOTORIFACESHARED_EXPORT_C bool valM1_isK1(mmHL_IBaseM *pHandle);
//1-й мотор: true - 2-й концевой выключатель активен
MMHLMOTORIFACESHARED_EXPORT_C bool valM1_isK2(mmHL_IBaseM *pHandle);
//1-й мотор: true - мотор остановлен, false - крутится
MMHLMOTORIFACESHARED_EXPORT_C bool valM1_isMoveStop(mmHL_IBaseM *pHandle);
//-------------------------------------------------------------------
//Ответы на запрос GetStatusMotor
//-------------------------------------------------------------------
//1-й мотор: true - направление вращения по часовой стрелке, false - против
MMHLMOTORIFACESHARED_EXPORT_C bool valM1_isMoveDirect(mmHL_IBaseM *pHandle);
//1-й мотор: текущее значение делителя шага - 0,1,2,4,8,16 ...
MMHLMOTORIFACESHARED_EXPORT_C int  valM1_moveDiv(mmHL_IBaseM *pHandle);
//1-й мотор: текущая скорость вращения мотора (шаг/сек)
MMHLMOTORIFACESHARED_EXPORT_C int  valM1_moveSpeed(mmHL_IBaseM *pHandle);
//1-й мотор: true - включен контроль количества пройденных шагов
MMHLMOTORIFACESHARED_EXPORT_C bool valM1_isStepCountOn(mmHL_IBaseM *pHandle);
//1-й мотор: текущее значение пройденных шагов (в микрошагах (1/16))
MMHLMOTORIFACESHARED_EXPORT_C int  valM1_stepCount(mmHL_IBaseM *pHandle);
//-------------------------------------------------------------------
//Ответы на запрос GetStatusLock
//-------------------------------------------------------------------
//1-й мотор: true - блокировка включена (запрет на исполнение команд связанных с движением мотора)
MMHLMOTORIFACESHARED_EXPORT_C bool valM1_isLockOn(mmHL_IBaseM *pHandle);
//-------------------------------------------------------------------
//Ответы на запрос GetAdjustMotor
//-------------------------------------------------------------------
//1-й мотор: значение % нагрузки(напряжение) на моторах
MMHLMOTORIFACESHARED_EXPORT_C double_t valM1_power(mmHL_IBaseM *pHandle);
//-------------------------------------------------------------------
//1-й мотор: значение % ток удержания на моторах
MMHLMOTORIFACESHARED_EXPORT_C double_t valM1_tokIdle(mmHL_IBaseM *pHandle);
//-------------------------------------------------------------------
//
//-------------------------------------------------------------------
//2-й мотор: состояние линии
//-------------------------------------------------------------------
MMHLMOTORIFACESHARED_EXPORT_C bool valM2_isLineUp(mmHL_IBaseM *pHandle);
//2-й мотор: состояние инверсии положения концевых выключателей
MMHLMOTORIFACESHARED_EXPORT_C bool valM2_isInversePos(mmHL_IBaseM *pHandle);
//2-й мотор: состояние инверсии значения концевых выключателей
MMHLMOTORIFACESHARED_EXPORT_C bool valM2_isInverseVal(mmHL_IBaseM *pHandle);
//2-й мотор: режим "колесо"
MMHLMOTORIFACESHARED_EXPORT_C bool valM2_isRotorOn(mmHL_IBaseM *pHandle);
//2-й мотор: true - 1-й концевой выключатель активен
MMHLMOTORIFACESHARED_EXPORT_C bool valM2_isK1(mmHL_IBaseM *pHandle);
//2-й мотор: true - 2-й концевой выключатель активен
MMHLMOTORIFACESHARED_EXPORT_C bool valM2_isK2(mmHL_IBaseM *pHandle);
//2-й мотор: true - мотор остановлен, false - крутится
MMHLMOTORIFACESHARED_EXPORT_C bool valM2_isMoveStop(mmHL_IBaseM *pHandle);
//-------------------------------------------------------------------
//2-й мотор: true - направление вращения по часовой стрелке, false - против
MMHLMOTORIFACESHARED_EXPORT_C bool valM2_isMoveDirect(mmHL_IBaseM *pHandle);
//2-й мотор: текущее значение делителя шага - 0,1,2,4,8,16 ...
MMHLMOTORIFACESHARED_EXPORT_C int  valM2_moveDiv(mmHL_IBaseM *pHandle);
//2-й мотор: текущая скорость вращения мотора (шаг/сек)
MMHLMOTORIFACESHARED_EXPORT_C int  valM2_moveSpeed(mmHL_IBaseM *pHandle);
//2-й мотор: true - включен контроль количества пройденных шагов
MMHLMOTORIFACESHARED_EXPORT_C bool valM2_isStepCountOn(mmHL_IBaseM *pHandle);
//2-й мотор: текущее значение пройденных шагов (в микрошагах (1/16))
MMHLMOTORIFACESHARED_EXPORT_C int  valM2_stepCount(mmHL_IBaseM *pHandle);
//-------------------------------------------------------------------
//Ответы на запрос GetStatusLock
//-------------------------------------------------------------------
//2-й мотор: true - блокировка включена (запрет на исполнение команд связанных с движением мотора)
MMHLMOTORIFACESHARED_EXPORT_C bool valM2_isLockOn(mmHL_IBaseM *pHandle);
//-------------------------------------------------------------------
//Ответы на запрос GetAdjustMotor
//2-й мотор: значение % нагрузки(напряжение) на моторах
MMHLMOTORIFACESHARED_EXPORT_C double_t valM2_power(mmHL_IBaseM *pHandle);
//2-й мотор: значение % ток удержания на моторах
MMHLMOTORIFACESHARED_EXPORT_C double_t valM2_tokIdle(mmHL_IBaseM *pHandle);
//-------------------------------------------------------------------
//Разное
//-------------------------------------------------------------------
//Значения % компенсации ШИМ
MMHLMOTORIFACESHARED_EXPORT_C double_t valMO_shimOffset(mmHL_IBaseM *pHandle);
//-------------------------------------------------------------------
//Ответы на запрос GetNetowrkConf
//-------------------------------------------------------------------
//Адрес ИП - числовое значение
MMHLMOTORIFACESHARED_EXPORT_C uint32_t valMO_ipAddressNum(mmHL_IBaseM *pHandle);
//Адрес ИП - строковое значение
MMHLMOTORIFACESHARED_EXPORT_C char *valMO_ipAddress(mmHL_IBaseM *pHandle);
//-------------------------------------------------------------------
//Использование DHCP
MMHLMOTORIFACESHARED_EXPORT_C bool valMO_ipDHCP(mmHL_IBaseM *pHandle);
//-------------------------------------------------------------------
//Маска ИП - числовое значение
MMHLMOTORIFACESHARED_EXPORT_C uint32_t valMO_ipMaskNum(mmHL_IBaseM *pHandle);
//Маска ИП - строковое значение
MMHLMOTORIFACESHARED_EXPORT_C char *valMO_ipMask(mmHL_IBaseM *pHandle);
//-------------------------------------------------------------------
//Ворота - числовое значение
MMHLMOTORIFACESHARED_EXPORT_C uint32_t valMO_ipGWnum(mmHL_IBaseM *pHandle);
//Ворота - строковое значение
MMHLMOTORIFACESHARED_EXPORT_C char *valMO_ipGW(mmHL_IBaseM *pHandle);
//-------------------------------------------------------------------
//МАК-адрес - числовое значение
MMHLMOTORIFACESHARED_EXPORT_C uint64_t hwMACnum(mmHL_IBaseM *pHandle);
//МАК-адрес - строковое значение
MMHLMOTORIFACESHARED_EXPORT_C char *valMO_hwMAC(mmHL_IBaseM *pHandle);
//-------------------------------------------------------------------
//Ответ на запрос GetIDDev
//-------------------------------------------------------------------
//Получить версию ПО устройства КШД
MMHLMOTORIFACESHARED_EXPORT_C char *valMO_swVer(mmHL_IBaseM *pHandle);
//-------------------------------------------------------------------
//Получить идентификатор устройства КШД
MMHLMOTORIFACESHARED_EXPORT_C char *valMO_devID(mmHL_IBaseM *pHandle);
//-------------------------------------------------------------------
//
//-------------------------------------------------------------------
//Устанавливает паузу в миллисекундах, при этом обработка цикла
//событий НЕ прерывается
MMHLMOTORIFACESHARED_EXPORT_C void pauseWait(mmHL_IBaseM *pHandle, int pimSec);
//-------------------------------------------------------------------
//Номер ошибки (в разработке)
MMHLMOTORIFACESHARED_EXPORT_C int numLinkError(mmHL_IBaseM *pHandle);
//Фтопку
//-------------------------------------------------------------------
//Старт мотора, 1 или 2 (вначале хотя бы один раз нужно применить SetMoveParam(...))
/**
  piMNo - номер мотора - 1 или 2 (0 - оба мотора)
  piStep - количество шагов (+/- по или против часовой стрелке)
  //MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr StartMotorExt(mmHL_IBaseM *pHandle, const int piMNo, int piStep);
**/
//-------------------------------------------------------------------
#endif // MMHL_IMPEXP_C01_H
//-------------------------------------------------------------------
//-------------------------------------------------------------------
