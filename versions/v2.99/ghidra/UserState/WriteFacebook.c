// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__WriteFacebook (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b4c90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteFacebook(UserState *__this,BytesBuffer *buffer,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  Promotion *__this_00;
  WeaponUpgrade *__this_01;
  int *piVar3;
  BattleStateFactory *pBVar4;
  int iVar5;
  OperatingInfo *__this_02;
  void *method_00;
  undefined4 in_r3;
  undefined4 uVar6;
  int *unaff_r7;
  UserState *unaff_r8;
  undefined4 in_r12;
  undefined1 uStack00000000;
  undefined4 uStack00000004;
  undefined1 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_10 = in_r3;
  uStack_c = in_r12;
  func_0x00b89484();
  pvVar1 = (void *)func_0x00bd28a4();
  unaff_r8->bagPosition = pvVar1;
  unaff_r8->bagNum = **(byte **)(*unaff_r7 + 0x50);
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65d9c);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e69974);
  unaff_r8->rankList = pvVar1;
  _uStack00000008 = *(undefined4 *)(*(int *)(*unaff_r7 + 0x50) + 0x50);
  uStack0000000c = *(undefined4 *)(*(int *)(*unaff_r7 + 0x50) + 0x54);
  uVar2 = func_0x00bd2970(_DAT_00e63d28,&uStack00000008,0);
  unaff_r8->stageState = uVar2;
  _uStack00000000 = (uint)*(byte *)(*(int *)(*unaff_r7 + 0x50) + 0x75);
  uStack00000004 = 2;
  uVar2 = func_0x00bd2970(_DAT_00e63d28,&uStack00000000,0);
  unaff_r8->storageInfo = uVar2;
  unaff_r8->bPlayMusic = true;
  unaff_r8->bPlaySound = true;
  unaff_r8->musicVolume = 1.0;
  unaff_r8->soundVolume = 1.0;
  unaff_r8->bFirstLunchApp = true;
  unaff_r8->deadTimer = 2;
  unaff_r8->completedLevelId = -1;
  uVar2 = _DAT_00e654b4;
  func_0x00b89484(_DAT_00e654b4);
  pvVar1 = (void *)func_0x00bd28a4(uVar2,5);
  unaff_r8->battleStates = pvVar1;
  uVar2 = _DAT_00e635d8;
  uVar6 = *(undefined4 *)(*(int *)(*unaff_r7 + 0x50) + 0x6c);
  func_0x00b89484(_DAT_00e635d8);
  pvVar1 = (void *)func_0x00bd28a4(uVar2,uVar6);
  unaff_r8->succSoloBoss = pvVar1;
  uVar2 = _DAT_00e635d8;
  uVar6 = *(undefined4 *)(*(int *)(*unaff_r7 + 0x50) + 0x70);
  func_0x00b89484(_DAT_00e635d8);
  pvVar1 = (void *)func_0x00bd28a4(uVar2,uVar6);
  unaff_r8->succCoopBoss = pvVar1;
  uVar2 = _DAT_00e635d8;
  uVar6 = *(undefined4 *)(*(int *)(*unaff_r7 + 0x50) + 0x70);
  func_0x00b89484(_DAT_00e635d8);
  pvVar1 = (void *)func_0x00bd28a4(uVar2,uVar6);
  unaff_r8->succCoopBossGetMithril = pvVar1;
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now((System_DateTime *)&uStack_10,(void *)0x0,(void *)0x0);
  *(undefined4 *)&(unaff_r8->soloSuccBossTime).ticks._ticks = uStack_10;
  *(undefined4 *)((int)&(unaff_r8->soloSuccBossTime).ticks._ticks + 4) = uStack_c;
  (unaff_r8->soloSuccBossTime).kind = (int)register0x00000054;
  *(undefined4 *)&unaff_r8->field_0xac = 0x2c4c96;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e635bc);
  System.Object::_ctor(pvVar1,(void *)0x0);
  unaff_r8->syncMithrilLock = pvVar1;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  unaff_r8->rewardAdsName = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  __this_00 = (Promotion *)func_0x00bcd2dc(_DAT_00e65da0);
  Promotion::_ctor(__this_00,(void *)0x0);
  unaff_r8->m_promotion = __this_00;
  System.Object::_ctor(unaff_r8,(void *)0x0);
  SetSuit(unaff_r8,1,method_00);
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
  uVar2 = _DAT_00e654b4;
  func_0x00b89484(_DAT_00e654b4);
  piVar3 = (int *)func_0x00bd28a4(uVar2,5);
  unaff_r8->battleStates = piVar3;
  pBVar4 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
  if (pBVar4 == (BattleStateFactory *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = BattleStateFactory::Create(pBVar4,0,(void *)0x0);
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pvVar1 != (void *)0x0) &&
     (iVar5 = func_0x00bcd4d4(pvVar1,*(undefined4 *)(*piVar3 + 0x18)), iVar5 == 0)) {
    uVar2 = func_0x00bc061c();
    func_0x00bbf534(uVar2,0);
  }
  if (piVar3[3] == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar3[4] = (int)pvVar1;
  piVar3 = unaff_r8->battleStates;
  pBVar4 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
  if (pBVar4 == (BattleStateFactory *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = BattleStateFactory::Create(pBVar4,1,(void *)0x0);
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pvVar1 != (void *)0x0) &&
     (iVar5 = func_0x00bcd4d4(pvVar1,*(undefined4 *)(*piVar3 + 0x18)), iVar5 == 0)) {
    uVar2 = func_0x00bc061c();
    func_0x00bbf534(uVar2,0);
  }
  if ((uint)piVar3[3] < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar3[5] = (int)pvVar1;
  piVar3 = unaff_r8->battleStates;
  pBVar4 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
  if (pBVar4 == (BattleStateFactory *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = BattleStateFactory::Create(pBVar4,2,(void *)0x0);
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pvVar1 != (void *)0x0) &&
     (iVar5 = func_0x00bcd4d4(pvVar1,*(undefined4 *)(*piVar3 + 0x18)), iVar5 == 0)) {
    uVar2 = func_0x00bc061c();
    func_0x00bbf534(uVar2,0);
  }
  if ((uint)piVar3[3] < 3) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar3[6] = (int)pvVar1;
  piVar3 = unaff_r8->battleStates;
  pBVar4 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
  if (pBVar4 == (BattleStateFactory *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = BattleStateFactory::Create(pBVar4,3,(void *)0x0);
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pvVar1 != (void *)0x0) &&
     (iVar5 = func_0x00bcd4d4(pvVar1,*(undefined4 *)(*piVar3 + 0x18)), iVar5 == 0)) {
    uVar2 = func_0x00bc061c();
    func_0x00bbf534(uVar2,0);
  }
  if ((uint)piVar3[3] < 4) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar3[7] = (int)pvVar1;
  piVar3 = unaff_r8->battleStates;
  pBVar4 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
  if (pBVar4 == (BattleStateFactory *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = BattleStateFactory::Create(pBVar4,4,(void *)0x0);
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pvVar1 != (void *)0x0) &&
     (iVar5 = func_0x00bcd4d4(pvVar1,*(undefined4 *)(*piVar3 + 0x18)), iVar5 == 0)) {
    uVar2 = func_0x00bc061c();
    func_0x00bbf534(uVar2,0);
  }
  if ((uint)piVar3[3] < 5) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar3[8] = (int)pvVar1;
  __this_02 = (OperatingInfo *)func_0x00bcd2dc(_DAT_00e65db4);
  OperatingInfo::_ctor(__this_02,(void *)0x0);
  unaff_r8-><OperInfo>k__BackingField = __this_02;
  uVar2 = _DAT_00e635d8;
  uVar6 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x6c);
  func_0x00b89484(_DAT_00e635d8);
  pvVar1 = (void *)func_0x00bd28a4(uVar2,uVar6);
  unaff_r8->succSoloBoss = pvVar1;
  uVar2 = _DAT_00e635d8;
  uVar6 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x70);
  func_0x00b89484(_DAT_00e635d8);
  pvVar1 = (void *)func_0x00bd28a4(uVar2,uVar6);
  unaff_r8->succCoopBoss = pvVar1;
  uVar2 = _DAT_00e635d8;
  uVar6 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x70);
  func_0x00b89484(_DAT_00e635d8);
  pvVar1 = (void *)func_0x00bd28a4(uVar2,uVar6);
  unaff_r8->succCoopBossGetMithril = pvVar1;
  return;
}
