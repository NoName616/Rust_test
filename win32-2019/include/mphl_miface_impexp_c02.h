#ifndef MMHL_IMPEXP_C02_H
#define MMHL_IMPEXP_C02_H

#include "mphlmotoriface_global.h"
#include "mmhl_ibasem.h"

//-------------------------------------------------------------------
using namespace nsHLMotor;
//-------------------------------------------------------------------
  //Запросить список устройств КШД в системе
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moGetListDev(mmHL_IBaseM *pHandle, char ***pachDevs, int &piCount);
//-------------------------------------------------------------------
  //Открыть доступ к устройству КШД
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moOpenDev(mmHL_IBaseM *pHandle, char *pachDev, bool pbIsTimeSta);
//-------------------------------------------------------------------
  //Завершить работу с КШД
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moCloseDev(mmHL_IBaseM *pHandle);
//-------------------------------------------------------------------
//
//-------------------------------------------------------------------
  //Запрос на чтение состояния КШД и моторов (запрос асинхронный)
  //Значения читать через вызов
  //valMO_isPowerOn()     - состояние питания моторов (true - включено, false - выключено)

  //valM1_isInversePos()  – 1-й мотор, инверсия расположения концевых выключателей
  //valM1_isInverseVal()  – 1-й мотор, инверсия значений концевых выключателей
  //valM1_isLineUp()      – 1-й мотор, подтяжка концевых выключателей (0 – Pull-Down, 1 – Pull-Up)
  //valM1_isRotorOn()     – 1-й мотор, режим “КОЛЕСО” концевых выключателей (true – вкл, false – выкл.)
  //valM1_isK1()          – 1-й мотор, состояние концевого выключателя 1 (true - замкнут)
  //valM1_isK2()          – 1-й мотор, состояние концевого выключателя 2 (true - замкнут)
  //valM1_isMoveStop()    – 1-й мотор, состояние двигателя (true – остановлен, false – вращение)
  //valM1_isMoveDirect()  – 1-й мотор, направление вращения (true – по часовой стрелке, false – против часовой стрелки)

  //valM2_isInversePos()  – 2-й мотор, инверсия расположения концевых выключателей
  //valM2_isInverseVal()  – 2-й мотор, инверсия значений концевых выключателей
  //valM2_isLineUp()      – 2-й мотор, подтяжка концевых выключателей (0 – Pull-Down, 1 – Pull-Up)
  //valM1_isRotorOn()     – 2-й мотор, режим “КОЛЕСО” концевых выключателей (true – вкл, false – выкл.)
  //valM2_isK1()          – 2-й мотор, состояние концевого выключателя 1 (true - замкнут)
  //valM2_isK2()          – 2-й мотор, состояние концевого выключателя 2 (true - замкнут)
  //valM2_isMoveStop()    – 2-й мотор, состояние двигателя (true – остановлен, false – вращение)
  //valM2_isMoveDirect()  – 2-й мотор, направление вращения (true – по часовой стрелке, false – против часовой стрелки)
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moGetStatus(mmHL_IBaseM *pHandle);
//-------------------------------------------------------------------
//
//-------------------------------------------------------------------
  //Блокировать движение моторов (все команды связанные с движением игнорируются)
  //piMNo - номер мотора - 1 или 2 (0 - оба мотора)
  //pqsPass - пароль блокировки
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moLockMotorOn(mmHL_IBaseM *pHandle, int piMNo, char *pchptrPass);
//-------------------------------------------------------------------
  //Разблокировать движение моторов
  //piMNo - номер мотора - 1 или 2 (0 - оба мотора)
  //pqsPass - пароль разблокировки (должен совпадать с установленным ранее)
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moLockMotorOff(mmHL_IBaseM *pHandle, int piMNo, char *pchptrPass);
//-------------------------------------------------------------------
  //Статус блокировки движение моторов (запрос асинхронный)
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moGetStatusLock(mmHL_IBaseM *pHandle);
//-------------------------------------------------------------------
//
//-------------------------------------------------------------------
//Установка напряжения(тока) на моторах (Um + 2.4V)/Usrc
/**
  Um - номинальное напряжение мотора,вольт  Usrc - напряжение источника питания,вольт
  piMNo - номер мотора - 1 или 2 (0 - оба мотора)
  pfVal - коэффициент 0..100%
**/
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moAdjustPower(mmHL_IBaseM *pHandle, const int piMNo, const double_t pdVal);
//-------------------------------------------------------------------
  //Запрос на чтение напряжения(тока) (запрос асинхронный)
  //Значение в % (0-100%) смотреть через valM1_Power(), valM2_Power()
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moGetAdjustPower(mmHL_IBaseM *pHandle);
//-------------------------------------------------------------------
//
//-------------------------------------------------------------------
  //Включить питание на моторах
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moPowerOn(mmHL_IBaseM *pHandle);
//-------------------------------------------------------------------
  //и выключить питание на моторах
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moPowerOff(mmHL_IBaseM *pHandle);
//-------------------------------------------------------------------
//
//-------------------------------------------------------------------
//Задать параметры работы моторов 1 или 2
/**
  piMNo     - номер мотора - 1 или 2 (0 - оба мотора)
  puiDiv    - делитель шага (0, 1, 2, 4, 8, 16 ...)
  puiSpeed  - скорость (шаг/сек)
  puiAccel  - ускорение (шаг/сек2)
**/
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moSetMoveParam(mmHL_IBaseM *pHandle, const int piMNo, TenMicroStep penMDiv, uint puiSpeed, uint puiAccel);
//-------------------------------------------------------------------
//Старт мотора
/**
  piMNo     - номер мотора - 1 или 2 (0 - оба мотора)
  piStep    - количество шагов, в зависимости от знака направление вращения меняется
**/
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moStartMotor(mmHL_IBaseM *pHandle, const int piMNo, int piStep);
//-------------------------------------------------------------------
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moStartMotorFwd(mmHL_IBaseM *pHandle, const int piMNo, uint puiSpeed, int piTms);
//-------------------------------------------------------------------
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moStartMotorBwd(mmHL_IBaseM *pHandle, const int piMNo, uint puiSpeed, int piTms);
//-------------------------------------------------------------------
//Останов мотора
/**
  piMNo - номер мотора - 1 или 2 (0 - оба мотора)
**/
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moStopMotor(mmHL_IBaseM *pHandle, const int piMNo);
//-------------------------------------------------------------------
//
//-------------------------------------------------------------------
//Запрос на чтение статуса мотора
/**
  piMNo             - номер мотора - 1 или 2 (0 - оба мотора)
  Значения читать через
  valM1_stepCount()  – 1-й мотор, значение счетчика шагов по максимальной дробности (1/16) int32_t,
    счетчик начинает изменять значения только после выдачи команды SetZeroPoint(int piMNo)
    и прекращает после достижения пределов значений для int32)
  valM1_moveSpeed()      – 1-й мотор, скорость вращения
  valM1_moveDiv()        - 1-й мотор, делитель шага (0,1,2,4,8,16 ...)
  isM1_moveDirect()         - 1-й мотор, направление вращения (true – по часовой стрелке, false – против часовой стрелки)
  isM1_stepCountOn() - 1-й мотор, флаг работы счетчика шагов (true – счетчик активен,
    false – счетчик не активен (не задана позиция 0 или счетчиком было достигнуто предельное значение)
  valM1_stepCount - 1-й мотор: текущее значение пройденных шагов (в микрошагах (1/16))

  valM2_stepCount()  – 2-й мотор, значение счетчика шагов по максимальной дробности (1/16) int32_t,
    счетчик начинает изменять значения только после выдачи команды SetZeroPoint(int piMNo)
    и прекращает после достижения пределов значений для int32)
  valM2_moveSpeed()      – 2-й мотор, скорость вращения
  valM2_moveDiv()        - 2-й мотор, делитель шага (0,1,2,4,8,16 ...)
  isM2_moveDirect()         - 2-й мотор, направление вращения (true – по часовой стрелке, false – против часовой стрелки)
  isM2_stepCountOn() - 2-й мотор, флаг работы счетчика шагов (true – счетчик активен,
    false – счетчик не активен (не задана позиция 0 или счетчиком было достигнуто предельное значение)
  valM2_stepCount - 2-й мотор: текущее значение пройденных шагов (в микрошагах (1/16))
**/
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moGetStatusMotor(mmHL_IBaseM *pHandle, const int piMNo);
//-------------------------------------------------------------------
//
//-------------------------------------------------------------------
//Настройки концевых выключателей
/**
  piMNo - номер мотора - 1 или 2 (0 - оба мотора)
  pbLineUp - подтяжка линий true – Pull-Up, false – Pull-Down
  pbInversePos - инверсия расположения концевых выключателей
  pbInverseVal - инверсия значений концевых выключателей
  pbRotorOn - режим "КОЛЕСО"
**/
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moSetEndParam(mmHL_IBaseM *pHandle, int piMNo, bool pbLineUp, bool pbInversePos, bool pbInverseVal, bool pbRotorOn);
//-------------------------------------------------------------------
  //Поиск концевых выключателей моторов с заданными параметрами в направлении туда
  //piMNo - номер мотора - 1 или 2 (0 - оба мотора)
  //puiDiv - делитель 1,2,4,8,16 ...
  //puiSpeed - скорость шаг/сек
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moGoEndMotorFwd(mmHL_IBaseM *pHandle, const int piMNo, TenMicroStep penDiv, uint puiSpeed);
//-------------------------------------------------------------------
  //Поиск концевых выключателей моторов с заданными параметрами в направлении обратно
  //piMNo - номер мотора - 1 или 2 (0 - оба мотора)
  //puiDiv - делитель 1,2,4,8,16 ...
  //puiSpeed - скорость шаг/сек
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moGoEndMotorBwd(mmHL_IBaseM *pHandle, const int piMNo, TenMicroStep penDiv, uint puiSpeed);
//-------------------------------------------------------------------
  //Установить параметры работы моторов при поиске концевых выключателей
  //piMNo - номер мотора - 1 или 2 (0 - оба мотора)
  //piDiv - делитель шага (0, 1, 2, 4, 8, 16 ...)
  //piSpeed - скорость, шаг/сек
  MMHLMOTORIFACESHARED_EXPORT_C  TenMotorErr moSetMoveEndParam(mmHL_IBaseM *pHandle, const int piMNo, TenMicroStep penDiv, uint puiSpeed);
//-------------------------------------------------------------------
  //Запустить поиск концевых выключателей моторов с предустановленными параметрами (SetMoveEndParamExt)
  //piMNo - номер мотора - 1 или 2 (0 - оба мотора)
  //pbDir - направление вращения, true - по часовой стрелке, false - против
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moGoEnd(mmHL_IBaseM *pHandle, const int piMNo, bool pbDir);
//-------------------------------------------------------------------
//
//-------------------------------------------------------------------
  //Установить текущее положение как начальное
  //piMNo - номер мотора - 1 или 2 (0 - оба мотора)
  //piVal - значение счетчика
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moSetZeroPoint(mmHL_IBaseM *pHandle, int piMNo, int piVal);
//-------------------------------------------------------------------
/*
  //Перейти на начальную позицию
  //piMNo - номер мотора - 1 или 2 (0 - оба мотора)
  //piSpeed - скорость, шаг/сек
  //piAccel - ускореение, шаг/сек2
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr BackToZeroPoint(mmHL_IBaseM *pHandle, int piMNo);
*/
//-------------------------------------------------------------------
  //Установить параметры движения мотора при переходе на начальную позицию
  //piMNo - номер мотора - 1 или 2 (0 - оба мотора)
  //piSpeed - скорость, шаг/сек
  //piAccel - ускореение, шаг/сек2
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moSetMoveZeroPointParam(mmHL_IBaseM *pHandle, int piMNo, uint puiSpeed, uint puiAccel);
//-------------------------------------------------------------------
  //Перейти на начальную позицию используя заранее установленные параметры (SetMoveZPParam)
  //piMNo - номер мотора - 1 или 2 (0 - оба мотора)
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moBackToZeroPoint(mmHL_IBaseM *pHandle, int piMNo);
//-------------------------------------------------------------------
//
//-------------------------------------------------------------------
  //Запросить сетевые настройки устройства КШД (запрос асинхронный)
  //Запрошенные значения читать через
  //ipAddress(), ipAddressNum(), ipDHCPYes(), ipMask(), ipMaskNum(), ipGw(), ipGwNum()
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moGetNetowrkConf(mmHL_IBaseM *pHandle);
//-------------------------------------------------------------------
  //Установить сетевые настройки устройства КШД
  //IP-адрес, Маска, Шлюз, DCHP
  //--??MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moSetNetowrkConf(mmHL_IBaseM *pHandle, char *pachIPAddr, char *pachIPMask, char *pachIPGw, bool pbIsDHCP);
//-------------------------------------------------------------------
  //Запросить MAC-адрес (запрос асинхронный)
  //Значение читать через hwMAC(), hwMACNum()
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moGetNetworkMAC(mmHL_IBaseM *pHandle);
//-------------------------------------------------------------------
  //Установить MAC-адрес
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moSetNetworkMAC(mmHL_IBaseM *pHandle, QString pqsMAC);
//-------------------------------------------------------------------
  //Сохранить конфигурацию устройства КШД в постоянную память
  //IP-адрес, Маска, Шлюз, DHCP
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moSaveConf(mmHL_IBaseM *pHandle);
//-------------------------------------------------------------------
  //Перезагрузить устройство КШД
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moRebootDev(mmHL_IBaseM *pHandle);
//-------------------------------------------------------------------
  //Запросить версию ПО устройства КШД (запрос асинхронный)
  //Запрошенное значение читать через idDev()
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moGetSWversion(mmHL_IBaseM *pHandle);
//-------------------------------------------------------------------
  //Запросить идентификатор устройства КШД (запрос асинхронный)
  //Запрошенное значение читать через idDev()
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moGetIDdev(mmHL_IBaseM *pHandle);
//-------------------------------------------------------------------
  //Установить идентификатор устройства КШД (запрос асинхронный)
  //Запрошенное значение читать через idDev()
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moSetIDdev(mmHL_IBaseM *pHandle, QString pqsIDev);
//-------------------------------------------------------------------
  //Включить световой индикатор работы устройства
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moLampaOn(mmHL_IBaseM *pHandle);
  //и выключить
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moLampaOff(mmHL_IBaseM *pHandle);
//-------------------------------------------------------------------
//
//-------------------------------------------------------------------
  //Установить ток удержания в процентах
  //piMNo - номер мотора - 1 или 2 (0 - оба мотора)
  //pfVal - значение в % (0 - 100%)
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moSetTokIdle(mmHL_IBaseM *pHandle, int piMNo, double_t pfVal);
  //Запросить значения тока удержания в процентах  (запрос асинхронный)
  //Значение читать через valM1TokIdle(), valM2TokIdle()
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moGetTokIdle(mmHL_IBaseM *pHandle);
  //Установить компенсацию ШИМ в процентах
  //pfVal - значение в % (0 - 100%)
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moSetSHIMoffset(mmHL_IBaseM *pHandle, double_t pfVal);
  //Запросить значение компенсации ШИМ в процентах  (запрос асинхронный)
  //Значение читать через valShimOffset()
  MMHLMOTORIFACESHARED_EXPORT_C TenMotorErr moGetSHIMoffset(mmHL_IBaseM *pHandle);
//-------------------------------------------------------------------
#endif // MMHL_IMPEXP_C02_H
//-------------------------------------------------------------------
//-------------------------------------------------------------------
