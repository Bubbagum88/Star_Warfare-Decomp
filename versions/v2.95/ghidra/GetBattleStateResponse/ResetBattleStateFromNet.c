// GetBattleStateResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GetBattleStateResponse__ResetBattleStateFromNet (GetBattleStateResponse_o* __this, const MethodInfo* method);
// RVA 0x1a810c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetBattleStateResponse::ResetBattleStateFromNet(GetBattleStateResponse *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  GameApp *__this_00;
  UserState *pUVar4;
  void *pvVar5;
  void *pvVar6;
  uint uVar7;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141dee0 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141dee0 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_00 == (GameApp *)0x0) ||
     (pUVar4 = GameApp::GetUserState(__this_00,(void *)0x0), pUVar4 == (UserState *)0x0)) {
    func_0x00e899f0();
    return;
  }
  pvVar5 = __this->battleStates;
  if (cRam0141da1c == '\0') {
    uVar2 = func_0x00e8e7f8(0x289,pvVar5,0);
    *(undefined4 *)PTR_DAT_0127e234 = uVar2;
    cRam0141da1c = '\x01';
  }
  puVar1 = PTR_DAT_0127e234;
  if (pvVar5 == (void *)0x0) {
LAB_0018972a:
    func_0x00e899f0();
  }
  else {
    for (iVar3 = 4; uVar7 = iVar3 - 4, (int)uVar7 < *(int *)((int)pvVar5 + 0xc); iVar3 = iVar3 + 1)
    {
      pvVar6 = pUVar4->battleStates;
      if (pvVar6 == (void *)0x0) goto LAB_0018972a;
      if (*(uint *)((int)pvVar6 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)((int)pvVar6 + iVar3 * 4) == 0) goto LAB_0018972a;
      uVar2 = *(undefined4 *)((int)pvVar5 + iVar3 * 4);
      func_0x00e97d9c(&uStack_28,5,*(undefined4 *)puVar1);
      (*(code *)*puStack_24)(uStack_28,uVar2);
    }
  }
  return;
}
