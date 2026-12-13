// TimeManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool TimeManager__RobotLoop (TimeManager_o* __this, NetworkManager_o* networkMgr, const MethodInfo* method);
// RVA 0x18a77c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TimeManager::RobotLoop(TimeManager *__this,NetworkManager *networkMgr,void *method)

{
  byte id;
  System_DateTime d1;
  System_DateTime d2;
  undefined4 uVar1;
  RoomTimeSynchronizeRequest *__this_00;
  int extraout_r1;
  uint uVar2;
  void *pvVar3;
  double dVar4;
  System_TimeSpan SStack_48;
  System_DateTime SStack_40;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e722fa == '\0') {
    func_0x00b9583c(0x298c);
    cRam00e722fa = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  if (__this->mType != 0) {
    if (((__this->mType == 1) && (__this->mMaxSendTimes == __this->mSendTimes)) &&
       (__this->mMaxSendTimes == __this->mReceiveTimes)) {
      return true;
    }
    if (__this->mMaxSendTimes <= __this->mSendTimes) {
      return false;
    }
  }
  if (__this->mPeriod <= __this->lastRequestTime) {
    __this->lastRequestTime = 0.0;
    uVar2 = __this->nextPingId;
    __this->currentPingId = uVar2;
    pvVar3 = __this->timeBeforeSyncArray;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now(&SStack_40,(void *)0x0,(void *)0x0);
    if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    *(undefined4 *)((int)pvVar3 + uVar2 * 0x10 + 0x10) = (undefined4)SStack_40.ticks._ticks;
    *(undefined4 *)((int)pvVar3 + uVar2 * 0x10 + 0x14) = SStack_40.ticks._ticks._4_4_;
    *(int *)((int)pvVar3 + uVar2 * 0x10 + 0x18) = SStack_40.kind;
    *(undefined4 *)((int)pvVar3 + uVar2 * 0x10 + 0x1c) = uStack_34;
    id = (byte)__this->nextPingId;
    if (__this->mType == 0) {
      __this_00 = (RoomTimeSynchronizeRequest *)func_0x00bcd2dc(_DAT_00e654e4);
      Request::_ctor((Request *)__this_00,(void *)0x0);
      __this_00->mId = id;
      *(undefined4 *)((int)&__this_00[1].monitor + 3) = 0;
      *(undefined4 *)((int)&__this_00[2].klass + 2) = 0;
    }
    else {
      __this_00 = (RoomTimeSynchronizeRequest *)func_0x00bcd2dc(_DAT_00e65ba8);
      RoomTimeSynchronizeRequest::_ctor(__this_00,id,(void *)0x0);
    }
    if (networkMgr == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(networkMgr,__this_00,(void *)0x0);
    func_0x00112ae4(__this->currentPingId + 1,__this->averagePingCount);
    __this->nextPingId = extraout_r1;
    __this->mSendTimes = __this->mSendTimes + 1;
  }
  else {
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now(&SStack_40,(void *)0x0,(void *)0x0);
    pvVar3 = __this->timeBeforeSyncArray;
    uVar2 = __this->currentPingId;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    d1.ticks._ticks._4_4_ = SStack_40.ticks._ticks._4_4_;
    d1.ticks._ticks._0_4_ = (undefined4)SStack_40.ticks._ticks;
    if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    d1.kind = SStack_40.kind;
    d2.ticks._ticks._4_4_ = *(undefined4 *)((int)pvVar3 + uVar2 * 0x10 + 0x10);
    d2.ticks._ticks._0_4_ = uStack_34;
    d2.kind = *(int *)((int)pvVar3 + uVar2 * 0x10 + 0x14);
    System.DateTime::op_Subtraction
              (&SStack_48,(void *)0x0,d1,d2,*(void **)((int)pvVar3 + uVar2 * 0x10 + 0x18));
    uStack_2c = SStack_48._ticks._4_4_;
    uStack_30 = (undefined4)SStack_48._ticks;
    dVar4 = (double)func_0x00946ae8(&uStack_30,0);
    __this->lastRequestTime = (float)dVar4;
  }
  return false;
}
