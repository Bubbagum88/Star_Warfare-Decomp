// UserData - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UserData___ctor (UserData_o* __this, const MethodInfo* method);
// RVA 0x2b69c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserData::_ctor(UserData *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserData__ResetUserData (UserData_o* __this, const MethodInfo* method);
// RVA 0x2b69c8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserData::ResetUserData(UserData *__this,void *method)

{
  Promotion *__this_00;
  void *pvVar1;
  WeaponUpgrade *__this_01;
  int *piVar2;
  BattleStateFactory *pBVar3;
  int iVar4;
  undefined4 uVar5;
  OperatingInfo *__this_02;
  void *method_00;
  undefined4 uVar6;
  UserState *unaff_r8;
  
  iVar4 = -0x1cab0000;
  if (iRame3550060 == 0) {
    func_0x00ba83b8();
    iVar4 = _DAT_00e6359c;
  }
  unaff_r8->rewardAdsName = (void *)**(undefined4 **)(iVar4 + 0x50);
  __this_00 = (Promotion *)func_0x00bcd2dc(_DAT_00e65da0);
  Promotion::_ctor(__this_00,(void *)0x0);
  unaff_r8->m_promotion = __this_00;
  System.Object::_ctor(unaff_r8,(void *)0x0);
  UserState::SetSuit(unaff_r8,1,method_00);
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65204);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e68ab0);
  unaff_r8->weaponList = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65da4);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e69978);
  unaff_r8->itemList = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65da8);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e6997c);
  unaff_r8->armorList = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65d9c);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e69974);
  unaff_r8->rankList = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65dac);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e69980);
  unaff_r8->armorRewardList = pvVar1;
  __this_01 = (WeaponUpgrade *)func_0x00bcd2dc(_DAT_00e65db0);
  System.Object::_ctor(__this_01,(void *)0x0);
  unaff_r8->weaponUpgrade = __this_01;
  uVar5 = _DAT_00e654b4;
  func_0x00b89484(_DAT_00e654b4);
  piVar2 = (int *)func_0x00bd28a4(uVar5,5);
  unaff_r8->battleStates = piVar2;
  pBVar3 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
  if (pBVar3 == (BattleStateFactory *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = BattleStateFactory::Create(pBVar3,0,(void *)0x0);
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pvVar1 != (void *)0x0) &&
     (iVar4 = func_0x00bcd4d4(pvVar1,*(undefined4 *)(*piVar2 + 0x18)), iVar4 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if (piVar2[3] == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar2[4] = (int)pvVar1;
  piVar2 = unaff_r8->battleStates;
  pBVar3 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
  if (pBVar3 == (BattleStateFactory *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = BattleStateFactory::Create(pBVar3,1,(void *)0x0);
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pvVar1 != (void *)0x0) &&
     (iVar4 = func_0x00bcd4d4(pvVar1,*(undefined4 *)(*piVar2 + 0x18)), iVar4 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if ((uint)piVar2[3] < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar2[5] = (int)pvVar1;
  piVar2 = unaff_r8->battleStates;
  pBVar3 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
  if (pBVar3 == (BattleStateFactory *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = BattleStateFactory::Create(pBVar3,2,(void *)0x0);
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pvVar1 != (void *)0x0) &&
     (iVar4 = func_0x00bcd4d4(pvVar1,*(undefined4 *)(*piVar2 + 0x18)), iVar4 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if ((uint)piVar2[3] < 3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar2[6] = (int)pvVar1;
  piVar2 = unaff_r8->battleStates;
  pBVar3 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
  if (pBVar3 == (BattleStateFactory *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = BattleStateFactory::Create(pBVar3,3,(void *)0x0);
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pvVar1 != (void *)0x0) &&
     (iVar4 = func_0x00bcd4d4(pvVar1,*(undefined4 *)(*piVar2 + 0x18)), iVar4 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if ((uint)piVar2[3] < 4) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar2[7] = (int)pvVar1;
  piVar2 = unaff_r8->battleStates;
  pBVar3 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
  if (pBVar3 == (BattleStateFactory *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = BattleStateFactory::Create(pBVar3,4,(void *)0x0);
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pvVar1 != (void *)0x0) &&
     (iVar4 = func_0x00bcd4d4(pvVar1,*(undefined4 *)(*piVar2 + 0x18)), iVar4 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if ((uint)piVar2[3] < 5) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar2[8] = (int)pvVar1;
  __this_02 = (OperatingInfo *)func_0x00bcd2dc(_DAT_00e65db4);
  OperatingInfo::_ctor(__this_02,(void *)0x0);
  unaff_r8-><OperInfo>k__BackingField = __this_02;
  uVar5 = _DAT_00e635d8;
  uVar6 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x6c);
  func_0x00b89484(_DAT_00e635d8);
  pvVar1 = (void *)func_0x00bd28a4(uVar5,uVar6);
  unaff_r8->succSoloBoss = pvVar1;
  uVar5 = _DAT_00e635d8;
  uVar6 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x70);
  func_0x00b89484(_DAT_00e635d8);
  pvVar1 = (void *)func_0x00bd28a4(uVar5,uVar6);
  unaff_r8->succCoopBoss = pvVar1;
  uVar5 = _DAT_00e635d8;
  uVar6 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x70);
  func_0x00b89484(_DAT_00e635d8);
  pvVar1 = (void *)func_0x00bd28a4(uVar5,uVar6);
  unaff_r8->succCoopBossGetMithril = pvVar1;
  return;
}



