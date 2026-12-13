// SwBackgroundLoginRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SwBackgroundLoginRequest__ReadData (SwBackgroundLoginRequest_o* __this, BytesBuffer_o* bb, const MethodInfo* method);
// RVA 0x1a4de4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SwBackgroundLoginRequest::ReadData
               (SwBackgroundLoginRequest *__this,BytesBuffer *bb,void *method)

{
  System_TimeSpan SVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  GameApp *pGVar6;
  UserState *pUVar7;
  int extraout_r2;
  void *method_00;
  int iVar8;
  longlong lVar9;
  ulonglong uVar10;
  System_DateTime __this_00;
  System_DateTime aSStackY_644 [128];
  void *in_stack_ffffffbc;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  
  if (cRam0141de14 == '\0') {
    uVar3 = func_0x00e8e7f8(0x308);
    *(undefined4 *)PTR_DAT_0127e884 = uVar3;
    cRam0141de14 = '\x01';
  }
  if (bb != (BytesBuffer *)0x0) {
    iVar4 = BytesBuffer::ReadInt(bb,(void *)0x0);
    __this->mReceiveErrorCode = iVar4;
    puVar2 = PTR_DAT_0127e884;
    iVar5 = *(int *)PTR_DAT_0127e884;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    if (iVar4 == **(int **)(iVar5 + 0x50)) {
      lVar9 = BytesBuffer::ReadLong(bb,(void *)0x0);
      __this->mReceiveNextLoginInterval = lVar9;
    }
    return;
  }
  iVar4 = func_0x00e899f0();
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
  uStack_38 = 0;
  uStack_30 = 0;
  iVar5 = *(int *)PTR_DAT_0127e884;
  iVar8 = *(int *)(iVar4 + 8);
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  if (iVar8 != **(int **)(iVar5 + 0x50)) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 != (GameApp *)0x0) {
    pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now(aSStackY_644 + 0x80,(void *)0x0,(void *)0x0);
    uStack_30 = uStack_3c;
    uStack_38 = CONCAT44(uStack_40,in_stack_ffffffbc);
    SVar1._ticks._4_4_ = 0;
    SVar1._ticks._0_4_ = &uStack_38;
    __this_00.kind = extraout_r2;
    __this_00.ticks._ticks = SVar1._ticks;
    uVar10 = System.DateTime::get_Ticks(__this_00,method_00);
    if (pUVar7 != (UserState *)0x0) {
      UserState::SetLastLoginTicks(pUVar7,uVar10 >> 0x20,in_stack_ffffffbc);
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 != (GameApp *)0x0) &&
         (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 != (UserState *)0x0)) {
        UserState::SetNextLoginInterval
                  (pUVar7,(ulonglong)
                          (uint)(*(int *)(iVar4 + 0x1c) * 10000 +
                                (int)((ulonglong)*(uint *)(iVar4 + 0x18) * 10000 >> 0x20)),
                   in_stack_ffffffbc);
        return;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  if (cRam0141de3c == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar5 = func_0x00e8e7f8(1);
    cRam0141de3c = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar5;
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)PTR_DAT_0127c380;
  }
  *(undefined4 *)(iVar4 + 0xc) = **(undefined4 **)(iVar5 + 0x50);
  return;
}
