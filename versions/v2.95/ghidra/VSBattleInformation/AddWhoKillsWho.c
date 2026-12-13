// VSBattleInformation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VSBattleInformation__AddWhoKillsWho (VSBattleInformation_o* __this, System_String_o* killerName, System_String_o* killedName, const MethodInfo* method);
// RVA 0x150a14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSBattleInformation::AddWhoKillsWho
               (VSBattleInformation *__this,System_String *killerName,System_String *killedName,
               void *method)

{
  int iVar1;
  undefined4 uVar2;
  void *__this_00;
  int iVar3;
  int iVar4;
  void *extraout_r2;
  void *pvVar5;
  uint uVar6;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  VSBattleInformation *pVStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam0141d744 == '\0') {
    uVar2 = func_0x00e8e7f8(599);
    *(undefined4 *)PTR_DAT_0127dfac = uVar2;
    cRam0141d744 = '\x01';
  }
  if (__this->whoKillsWhoList != (void *)0x0) {
    func_0x00e97d5c(&uStack_20,0x17);
    (*(code *)*uStack_1c)(uStack_20);
    __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dfac);
    System.Object::_ctor(__this_00,(void *)0x0);
    pvVar5 = extraout_r2;
    if (__this_00 != (void *)0x0) {
      *(System_String **)((int)__this_00 + 8) = killerName;
      *(System_String **)((int)__this_00 + 0xc) = killedName;
      pvVar5 = __this->whoKillsWhoList;
    }
    if (__this_00 != (void *)0x0 && pvVar5 != (void *)0x0) {
      func_0x00e97d5c(&uStack_20,0x16);
      (*(code *)*uStack_1c)(uStack_20,__this_00);
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_24 = 0x154aa7;
  pVStack_2c = __this;
  iStack_28 = (int)register0x00000054 + -8;
  if (*(int *)(iVar3 + 8) != 0) {
    func_0x00e97d5c(&uStack_34,0x14);
    iVar4 = (*(code *)*puStack_30)(uStack_34);
    if (0 < iVar4) {
      if (*(int *)(iVar3 + 8) == 0) goto LAB_00154ae6;
      func_0x00e97d5c(&uStack_34,0x1f);
      (*(code *)*puStack_30)(uStack_34,0);
    }
    return;
  }
LAB_00154ae6:
  iVar3 = func_0x00e899f0();
  if (*(int *)(iVar3 + 0xc) != 0) {
    uVar6 = 0;
    *(undefined8 *)(*(int *)(iVar3 + 0xc) + 8) = 0;
    do {
      iVar4 = *(int *)(iVar3 + 0x10);
      if (iVar4 == 0) goto LAB_00154b46;
      if (*(uint *)(iVar4 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar1 = uVar6 * 4;
      uVar6 = uVar6 + 1;
      *(undefined4 *)(iVar4 + iVar1 + 0x10) = 0;
    } while ((int)uVar6 < 2);
    if (*(int *)(iVar3 + 8) != 0) {
      func_0x00e97d5c(&uStack_54,0x17);
      (*(code *)*puStack_50)(uStack_54);
      return;
    }
  }
LAB_00154b46:
  func_0x00e899f0();
  return;
}
