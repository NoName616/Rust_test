#ifndef MMHL_MIFACE_IMPEXP_H
#define MMHL_MIFACE_IMPEXP_H

#include "../mphlmotoriface_global.h"
//#include "mphl_motoriface.h"
#include "mmhl_ibasem.h"

using namespace nsHLMotor;

//-------------------------------------------------------------------
  //Создать экземпляр класса для интерфейса TCP Ethernet и вернуть указатель (дескриптор)
  MMHLMOTORIFACESHARED_EXPORT_C mmHL_IBaseM *moCreateMluchTCPinstance(ptrfOnMORx_t pfOnRx = Q_NULLPTR);
//-------------------------------------------------------------------
  //Создать экземпляр класса для интерфейса UDP Ethernet и вернуть указатель (дескриптор)
  MMHLMOTORIFACESHARED_EXPORT_C mmHL_IBaseM *moCreateMluchUDPinstance(ptrfOnMORx_t pfOnRx = Q_NULLPTR);
//-------------------------------------------------------------------
  //Создать экземпляр класса  интерфейса USB-Com и вернуть указатель (дескриптор)
  MMHLMOTORIFACESHARED_EXPORT_C mmHL_IBaseM *moCreateMluchUCOMinstance(ptrfOnMORx_t pCback = Q_NULLPTR);
//-------------------------------------------------------------------
//
//-------------------------------------------------------------------
//Создать экземпляр класса  интерфейса USB-Com и вернуть указатель (дескриптор)
  MMHLMOTORIFACESHARED_EXPORT_C mmHL_IBaseM *moCreateMstandaUCOMinstance(ptrfOnMORx_t pfOnRx = Q_NULLPTR);
//-------------------------------------------------------------------
//
//-------------------------------------------------------------------
//Создать экземпляр класса для интерфейса TCP Ethernet и вернуть указатель (дескриптор)
  MMHLMOTORIFACESHARED_EXPORT_C mmHL_IBaseM *moCreateMvisionicaTCPinstance(ptrfOnMORx_t pfOnRx = Q_NULLPTR);
//-------------------------------------------------------------------
  //Создать экземпляр класса для интерфейса UDP Ethernet и вернуть указатель (дескриптор)
//  MMHLMOTORIFACESHARED_EXPORT_C mmHL_IBaseM *CreateMVisUDPinstance(ptrfOnRx_t pfOnRx = Q_NULLPTR);
//-------------------------------------------------------------------
//
//-------------------------------------------------------------------
#ifdef Q_OS_WIN32
  //Создать экземпляр класса  интерфейса TCP Ethernet и вернуть указатель (дескриптор)
  MMHLMOTORIFACESHARED_EXPORT_C mmHL_IBaseM *moCreateMsmsdTCPinstance(ptrfOnMORx_t pfOnRx = Q_NULLPTR);
//-------------------------------------------------------------------
  //Создать экземпляр класса  интерфейса USB-Com и вернуть указатель (дескриптор)
  MMHLMOTORIFACESHARED_EXPORT_C mmHL_IBaseM *moCreateMsmsdUCOMinstance(ptrfOnMORx_t pfOnRx = Q_NULLPTR);
//-------------------------------------------------------------------
  //Создать экземпляр класса  интерфейса USB-click и вернуть указатель (дескриптор)
  MMHLMOTORIFACESHARED_EXPORT_C mmHL_IBaseM *moCreateMsmsdUCLICKinstance(ptrfOnMORx_t pfOnRx = Q_NULLPTR);
#endif
//-------------------------------------------------------------------
//
//-------------------------------------------------------------------
  //Освободить все связанные с классом ресурсы и удалить экземпляр класса
  MMHLMOTORIFACESHARED_EXPORT_C void moFreeInstance(mmHL_IBaseM *pHandle);
//-------------------------------------------------------------------
#endif // MMHL_MIFACE_IMPEXP_H
//-------------------------------------------------------------------
//-------------------------------------------------------------------
