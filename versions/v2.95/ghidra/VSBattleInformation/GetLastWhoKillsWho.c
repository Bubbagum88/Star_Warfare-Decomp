// VSBattleInformation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// WhoKillsWho_o* VSBattleInformation__GetLastWhoKillsWho (VSBattleInformation_o* __this, const MethodInfo* method);
// RVA 0x150aa8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WhoKillsWho * VSBattleInformation::GetLastWhoKillsWho(VSBattleInformation *__this,void *method)

{
  int iVar1;
  WhoKillsWho *pWVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  uVar6 = CONCAT44(method,__this);
  if (__this->whoKillsWhoList != (void *)0x0) {
    func_0x00e97d5c(&uStack_14,0x14);
    uVar6 = (*(code *)*puStack_10)(uStack_14);
    if ((int)uVar6 < 1) {
      pWVar2 = (WhoKillsWho *)0x0;
    }
    else {
      if (__this->whoKillsWhoList == (void *)0x0) goto LAB_00154ae6;
      func_0x00e97d5c(&uStack_14,0x1f);
      pWVar2 = (WhoKillsWho *)(*(code *)*puStack_10)(uStack_14,0);
    }
    return pWVar2;
  }
LAB_00154ae6:
  iVar3 = func_0x00e899f0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  if (*(int *)(iVar3 + 0xc) != 0) {
    uVar5 = 0;
    *(undefined8 *)(*(int *)(iVar3 + 0xc) + 8) = 0;
    do {
      iVar4 = *(int *)(iVar3 + 0x10);
      if (iVar4 == 0) goto LAB_00154b46;
      if (*(uint *)(iVar4 + 0xc) <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar1 = uVar5 * 4;
      uVar5 = uVar5 + 1;
      *(undefined4 *)(iVar4 + iVar1 + 0x10) = 0;
    } while ((int)uVar5 < 2);
    if (*(int *)(iVar3 + 8) != 0) {
      func_0x00e97d5c(&uStack_34,0x17);
      pWVar2 = (WhoKillsWho *)(*(code *)*puStack_30)(uStack_34);
      return pWVar2;
    }
  }
LAB_00154b46:
  pWVar2 = (WhoKillsWho *)func_0x00e899f0();
  return pWVar2;
}
