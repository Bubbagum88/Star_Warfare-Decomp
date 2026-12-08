// VSBattleInformation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void VSBattleInformation___ctor (VSBattleInformation_o* __this, const MethodInfo* method);
// RVA 0x150924

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSBattleInformation::_ctor(VSBattleInformation *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  TopScore *__this_00;
  
  if (cRam0141d740 == '\0') {
    uVar1 = func_0x00e8e7f8(600);
    *(undefined4 *)PTR_DAT_0127df14 = uVar1;
    uVar1 = func_0x00e8e7f8(0x259);
    *(undefined4 *)PTR_DAT_0127df74 = uVar1;
    uVar1 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar1;
    uVar1 = func_0x00e8e864(0x80000170);
    method = PTR_DAT_0127def4;
    *(undefined4 *)PTR_DAT_0127def4 = uVar1;
    cRam0141d740 = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df14,method);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar2,*(void **)PTR_DAT_0127def4);
  __this->whoKillsWhoList = pvVar2;
  System.Object::_ctor(__this,(void *)0x0);
  __this_00 = (TopScore *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df74);
  System.Object::_ctor(__this_00,(void *)0x0);
  __this-><TopScore>k__BackingField = __this_00;
  uVar1 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar1);
  pvVar2 = (void *)func_0x00e860a0(uVar1,2);
  __this-><TeamScores>k__BackingField = pvVar2;
  return;
}



// void VSBattleInformation__set_TopScore (VSBattleInformation_o* __this, TopScore_o* value, const MethodInfo* method);
// RVA 0x150a04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSBattleInformation::set_TopScore(VSBattleInformation *__this,TopScore *value,void *method)

{
  __this-><TopScore>k__BackingField = value;
  return;
}



// void VSBattleInformation__set_TeamScores (VSBattleInformation_o* __this, System_Int32_array* value, const MethodInfo* method);
// RVA 0x150a08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSBattleInformation::set_TeamScores(VSBattleInformation *__this,void *value,void *method)

{
  __this-><TeamScores>k__BackingField = value;
  return;
}



// TopScore_o* VSBattleInformation__get_TopScore (VSBattleInformation_o* __this, const MethodInfo* method);
// RVA 0x150a0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TopScore * VSBattleInformation::get_TopScore(VSBattleInformation *__this,void *method)

{
  return __this-><TopScore>k__BackingField;
}



// System_Int32_array* VSBattleInformation__get_TeamScores (VSBattleInformation_o* __this, const MethodInfo* method);
// RVA 0x150a10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * VSBattleInformation::get_TeamScores(VSBattleInformation *__this,void *method)

{
  return __this-><TeamScores>k__BackingField;
}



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



// void VSBattleInformation__ClearAll (VSBattleInformation_o* __this, const MethodInfo* method);
// RVA 0x150aec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSBattleInformation::ClearAll(VSBattleInformation *__this,void *method)

{
  int iVar1;
  TopScore *pTVar2;
  void *extraout_r1;
  void *pvVar3;
  uint uVar4;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  pTVar2 = __this-><TopScore>k__BackingField;
  if (pTVar2 != (TopScore *)0x0) {
    uVar4 = 0;
    pTVar2->seatID = 0;
    pTVar2->score = 0;
    do {
      pvVar3 = __this-><TeamScores>k__BackingField;
      if (pvVar3 == (void *)0x0) goto LAB_00154b46;
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar4) {
        func_0x00e89b48(*(uint *)((int)pvVar3 + 0xc),method);
        func_0x00e89944();
        method = extraout_r1;
      }
      iVar1 = uVar4 * 4;
      uVar4 = uVar4 + 1;
      *(undefined4 *)((int)pvVar3 + iVar1 + 0x10) = 0;
    } while ((int)uVar4 < 2);
    if (__this->whoKillsWhoList != (void *)0x0) {
      func_0x00e97d5c(&uStack_20,0x17);
      (*(code *)*puStack_1c)(uStack_20);
      return;
    }
  }
LAB_00154b46:
  func_0x00e899f0();
  return;
}



