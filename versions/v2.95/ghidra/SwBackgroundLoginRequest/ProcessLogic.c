// SwBackgroundLoginRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SwBackgroundLoginRequest__ProcessLogic (SwBackgroundLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x1a4e68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SwBackgroundLoginRequest::ProcessLogic(SwBackgroundLoginRequest *__this,void *method)

{
  System_TimeSpan SVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  GameApp *pGVar5;
  UserState *pUVar6;
  int extraout_r2;
  void *method_00;
  int iVar7;
  ulonglong uVar8;
  System_DateTime __this_00;
  System_DateTime aSStackY_62c [128];
  void *in_stack_ffffffd4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  if (cRam0141de18 == '\0') {
    uVar3 = func_0x00e8e7f8(0x308);
    *(undefined4 *)PTR_DAT_0127e884 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    cRam0141de18 = '\x01';
  }
  puVar2 = PTR_DAT_0127e884;
  uStack_20 = 0;
  uStack_18 = 0;
  iVar4 = *(int *)PTR_DAT_0127e884;
  iVar7 = __this->mReceiveErrorCode;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar2;
  }
  if (iVar7 != **(int **)(iVar4 + 0x50)) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 != (GameApp *)0x0) {
    pUVar6 = GameApp::GetUserState(pGVar5,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now(aSStackY_62c + 0x80,(void *)0x0,(void *)0x0);
    uStack_18 = uStack_24;
    uStack_20 = CONCAT44(uStack_28,in_stack_ffffffd4);
    SVar1._ticks._4_4_ = 0;
    SVar1._ticks._0_4_ = &uStack_20;
    __this_00.kind = extraout_r2;
    __this_00.ticks._ticks = SVar1._ticks;
    uVar8 = System.DateTime::get_Ticks(__this_00,method_00);
    if (pUVar6 != (UserState *)0x0) {
      UserState::SetLastLoginTicks(pUVar6,uVar8 >> 0x20,in_stack_ffffffd4);
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 != (GameApp *)0x0) &&
         (pUVar6 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar6 != (UserState *)0x0)) {
        UserState::SetNextLoginInterval
                  (pUVar6,(ulonglong)
                          (uint)(*(int *)((int)&__this->mReceiveNextLoginInterval + 4) * 10000 +
                                (int)((ulonglong)(uint)__this->mReceiveNextLoginInterval * 10000 >>
                                     0x20)),in_stack_ffffffd4);
        return;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  if (cRam0141de3c == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar7 = func_0x00e8e7f8(1);
    cRam0141de3c = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar7;
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)PTR_DAT_0127c380;
  }
  *(undefined4 *)(iVar4 + 0xc) = **(undefined4 **)(iVar7 + 0x50);
  return;
}
