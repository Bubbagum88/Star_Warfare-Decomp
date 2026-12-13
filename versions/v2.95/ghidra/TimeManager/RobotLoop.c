// TimeManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool TimeManager__RobotLoop (TimeManager_o* __this, NetworkManager_o* networkMgr, const MethodInfo* method);
// RVA 0x1a439c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TimeManager::RobotLoop(TimeManager *__this,NetworkManager *networkMgr,void *method)

{
  undefined1 uVar1;
  System_DateTime d1;
  undefined1 extraout_r0;
  undefined4 uVar2;
  undefined4 extraout_r0_00;
  int iVar3;
  Request *pRVar4;
  undefined1 extraout_r1;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *pvVar5;
  uint uVar6;
  System_TimeSpan __this_00;
  System_TimeSpan SStack_48;
  System_DateTime SStack_40;
  System_DateTime SStack_34;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141de0c == '\0') {
    uVar2 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar2;
    uVar2 = func_0x00e8e7f8(0x2f3);
    *(undefined4 *)PTR_DAT_0127e898 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2fc);
    *(undefined4 *)PTR_DAT_0127e850 = uVar2;
    cRam0141de0c = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  if (__this->mType != 0) {
    if (((__this->mType == 1) && (__this->mMaxSendTimes == __this->mSendTimes)) &&
       (__this->mMaxSendTimes == __this->mReceiveTimes)) {
      return true;
    }
    if (__this->mMaxSendTimes <= __this->mSendTimes) {
      return false;
    }
  }
  if (__this->lastRequestTime < __this->mPeriod) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now(&SStack_40,(void *)0x0,(void *)0x0);
    pvVar5 = __this->timeBeforeSyncArray;
    if (pvVar5 != (void *)0x0) {
      uVar6 = __this->currentPingId;
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      d1.kind = SStack_40.kind;
      d1.ticks._ticks = SStack_40.ticks._ticks;
      System.DateTime::op_Subtraction
                (&SStack_48,(void *)0x0,d1,*(System_DateTime *)((int)pvVar5 + uVar6 * 0xc + 0x10),
                 (void *)0x0);
      uStack_24 = SStack_48._ticks._4_4_;
      uStack_28 = (undefined4)SStack_48._ticks;
      __this_00._ticks._4_4_ = 0;
      __this_00._ticks._0_4_ = &uStack_28;
      System.TimeSpan::get_TotalSeconds(__this_00,method_00);
      __this->lastRequestTime = (float)(double)CONCAT44(__this_00._ticks._4_4_,extraout_r0_00);
      return false;
    }
  }
  else {
    __this->lastRequestTime = 0.0;
    uVar6 = __this->nextPingId;
    __this->currentPingId = uVar6;
    pvVar5 = __this->timeBeforeSyncArray;
    if (pvVar5 != (void *)0x0) {
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_34,(void *)0x0,(void *)0x0);
      *(int *)((int)pvVar5 + uVar6 * 0xc + 0x18) = SStack_34.kind;
      *(longlong *)((int)pvVar5 + uVar6 * 0xc + 0x10) = SStack_34.ticks._ticks;
      uVar1 = (undefined1)__this->nextPingId;
      if (__this->mType == 0) {
        pRVar4 = (Request *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e898);
        Request::_ctor(pRVar4,(void *)0x0);
        *(undefined1 *)&pRVar4[1].klass = uVar1;
        pRVar4[1].monitor = (void *)0x0;
        pRVar4[2].klass = (void *)0x0;
        pvVar5 = extraout_r2_00;
      }
      else {
        pRVar4 = (Request *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e850);
        Request::_ctor(pRVar4,(void *)0x0);
        *(undefined1 *)&pRVar4[1].klass = uVar1;
        pvVar5 = extraout_r2;
      }
      if (networkMgr != (NetworkManager *)0x0) {
        NetworkManager::SendRequest(networkMgr,pRVar4,pvVar5);
        iVar3 = ___modsi3(__this->currentPingId + 1,__this->averagePingCount);
        __this->nextPingId = iVar3;
        __this->mSendTimes = __this->mSendTimes + 1;
        return false;
      }
    }
  }
  pRVar4 = (Request *)func_0x00e899f0();
  Request::_ctor(pRVar4,(void *)0x0);
  *(undefined1 *)&pRVar4[1].klass = extraout_r1;
  return (bool)extraout_r0;
}
