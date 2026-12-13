// SwBackgroundLoginRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SwBackgroundLoginRequest__ProcessLogic (SwBackgroundLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x17cf6c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SwBackgroundLoginRequest::ProcessLogic(SwBackgroundLoginRequest *__this,void *method)

{
  GameApp *pGVar1;
  UserState *pUVar2;
  int iVar3;
  longlong lVar4;
  System_DateTime SStack_40;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  if (cRam00e722b3 == '\0') {
    func_0x00b9583c(0x28b6);
    cRam00e722b3 = '\x01';
  }
  uStack_24 = 0;
  iStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  iVar3 = __this->mReceiveErrorCode;
  if (((*(byte *)(_DAT_00e65b84 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65b84 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (iVar3 == **(int **)(_DAT_00e65b84 + 0x50)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar1 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = GameApp::GetUserState(pGVar1,(void *)0x0);
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now(&SStack_40,(void *)0x0,(void *)0x0);
    uStack_30 = (undefined4)SStack_40.ticks._ticks;
    uStack_2c = SStack_40.ticks._ticks._4_4_;
    iStack_28 = SStack_40.kind;
    uStack_24 = uStack_34;
    lVar4 = func_0x008c2480(&uStack_30,0);
    if (pUVar2 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::SetLastLoginTicks(pUVar2,lVar4,(void *)0x0);
    pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar1 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = GameApp::GetUserState(pGVar1,(void *)0x0);
    lVar4 = __this->mReceiveNextLoginInterval;
    iVar3 = *(int *)((int)&__this->mReceiveNextLoginInterval + 4);
    if (pUVar2 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    lVar4 = (ulonglong)(uint)lVar4 * 10000;
    UserState::SetNextLoginInterval
              (pUVar2,CONCAT44(iVar3 * 10000 + (int)((ulonglong)lVar4 >> 0x20),(int)lVar4),
               (void *)0x0);
  }
  return;
}
