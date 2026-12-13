// TimeManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TimeManager__Init (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x18595c

/* WARNING: Removing unreachable block (ram,0x0018dd54) */
/* WARNING: Removing unreachable block (ram,0x0018dd5c) */
/* WARNING: Removing unreachable block (ram,0x0018dd60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeManager::Init(TimeManager *__this,void *method)

{
  undefined4 uVar1;
  float extraout_r0;
  void *pvVar2;
  Timer *pTVar3;
  int iVar4;
  TimerInfo *pTVar5;
  
  if (cRam00e722f5 == '\0') {
    func_0x00b9583c(0x298a);
    method = (void *)0x1;
    cRam00e722f5 = '\x01';
  }
  uVar1 = _DAT_00e63cb8;
  iVar4 = __this->averagePingCount;
  func_0x00b89484(_DAT_00e63cb8,method);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,iVar4);
  __this->pingValues = pvVar2;
  uVar1 = _DAT_00e63cb8;
  func_0x00b89484(_DAT_00e63cb8);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,5);
  __this->fivePings = pvVar2;
  __this->pingCount = 0;
  __this->pingValueIndex = 0;
  __this->running = true;
  __this->mReceiveTimes = 0;
  __this->mSendTimes = 0;
  __this->synNetworkTimeTimer = (Timer *)0x0;
  pTVar3 = __this->pingSendTimer;
  if (pTVar3 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  pTVar5 = pTVar3->info;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (pTVar5 == (TimerInfo *)0x0) {
    func_0x00bbf674();
  }
  pTVar5->lastDoTime = extraout_r0;
  pTVar5 = pTVar3->info;
  if (pTVar5 == (TimerInfo *)0x0) {
    func_0x00bbf674();
  }
  pTVar5->interval = 0.3;
  pTVar3->start = true;
  return;
}
