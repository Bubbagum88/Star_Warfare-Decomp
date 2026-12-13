// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState___ctor (UserState_o* __this, const MethodInfo* method);
// RVA 0x2b6c08

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::_ctor(UserState *__this,void *method)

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
  undefined4 uVar6;
  System_DateTime SStack_40;
  undefined4 uStack_34;
  uint auStack_30 [3];
  undefined4 uStack_24;
  
  if (cRam00e7286a == '\0') {
    func_0x00b9583c(0x3004);
    cRam00e7286a = '\x01';
  }
  __this->version = _DAT_00e719bc;
  __this->key = _DAT_00e72170;
  __this->md5Key = _DAT_00e72174;
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar2 = _DAT_00e635fc;
  uVar6 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 8);
  func_0x00b89484(_DAT_00e635fc);
  pvVar1 = (void *)func_0x00bd28a4(uVar2,uVar6);
  __this->avatar = pvVar1;
  uVar2 = _DAT_00e635fc;
  uVar6 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 4);
  func_0x00b89484(_DAT_00e635fc);
  pvVar1 = (void *)func_0x00bd28a4(uVar2,uVar6);
  __this->bagPosition = pvVar1;
  __this->bagNum = **(byte **)(_DAT_00e6504c + 0x50);
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65d9c);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e69974);
  __this->rankList = pvVar1;
  auStack_30[2] = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
  uStack_24 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x54);
  uVar2 = func_0x00bd2970(_DAT_00e63d28,auStack_30 + 2,0);
  __this->stageState = uVar2;
  auStack_30[0] = (uint)*(byte *)(*(int *)(_DAT_00e6504c + 0x50) + 0x75);
  auStack_30[1] = 2;
  uVar2 = func_0x00bd2970(_DAT_00e63d28,auStack_30,0);
  __this->storageInfo = uVar2;
  __this->bPlayMusic = true;
  __this->bPlaySound = true;
  __this->musicVolume = 1.0;
  __this->soundVolume = 1.0;
  __this->bFirstLunchApp = true;
  __this->deadTimer = 2;
  __this->completedLevelId = -1;
  uVar2 = _DAT_00e654b4;
  func_0x00b89484(_DAT_00e654b4);
  pvVar1 = (void *)func_0x00bd28a4(uVar2,5);
  __this->battleStates = pvVar1;
  uVar2 = _DAT_00e635d8;
  uVar6 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x6c);
  func_0x00b89484(_DAT_00e635d8);
  pvVar1 = (void *)func_0x00bd28a4(uVar2,uVar6);
  __this->succSoloBoss = pvVar1;
  uVar2 = _DAT_00e635d8;
  uVar6 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x70);
  func_0x00b89484(_DAT_00e635d8);
  pvVar1 = (void *)func_0x00bd28a4(uVar2,uVar6);
  __this->succCoopBoss = pvVar1;
  uVar2 = _DAT_00e635d8;
  uVar6 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x70);
  func_0x00b89484(_DAT_00e635d8);
  pvVar1 = (void *)func_0x00bd28a4(uVar2,uVar6);
  __this->succCoopBossGetMithril = pvVar1;
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now(&SStack_40,(void *)0x0,(void *)0x0);
  *(undefined4 *)&(__this->soloSuccBossTime).ticks._ticks = (undefined4)SStack_40.ticks._ticks;
  *(undefined4 *)((int)&(__this->soloSuccBossTime).ticks._ticks + 4) = SStack_40.ticks._ticks._4_4_;
  (__this->soloSuccBossTime).kind = SStack_40.kind;
  *(undefined4 *)&__this->field_0xac = uStack_34;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e635bc);
  System.Object::_ctor(pvVar1,(void *)0x0);
  __this->syncMithrilLock = pvVar1;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->rewardAdsName = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  __this_00 = (Promotion *)func_0x00bcd2dc(_DAT_00e65da0);
  Promotion::_ctor(__this_00,(void *)0x0);
  __this->m_promotion = __this_00;
  System.Object::_ctor(__this,(void *)0x0);
  SetSuit(__this,1,method_00);
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65204);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e68ab0);
  __this->weaponList = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65da4);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e69978);
  __this->itemList = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65da8);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e6997c);
  __this->armorList = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65d9c);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e69974);
  __this->rankList = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65dac);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e69980);
  __this->armorRewardList = pvVar1;
  __this_01 = (WeaponUpgrade *)func_0x00bcd2dc(_DAT_00e65db0);
  System.Object::_ctor(__this_01,(void *)0x0);
  __this->weaponUpgrade = __this_01;
  uVar2 = _DAT_00e654b4;
  func_0x00b89484(_DAT_00e654b4);
  piVar3 = (int *)func_0x00bd28a4(uVar2,5);
  __this->battleStates = piVar3;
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
  piVar3 = __this->battleStates;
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
  piVar3 = __this->battleStates;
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
  piVar3 = __this->battleStates;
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
  piVar3 = __this->battleStates;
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
  __this-><OperInfo>k__BackingField = __this_02;
  uVar2 = _DAT_00e635d8;
  uVar6 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x6c);
  func_0x00b89484(_DAT_00e635d8);
  pvVar1 = (void *)func_0x00bd28a4(uVar2,uVar6);
  __this->succSoloBoss = pvVar1;
  uVar2 = _DAT_00e635d8;
  uVar6 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x70);
  func_0x00b89484(_DAT_00e635d8);
  pvVar1 = (void *)func_0x00bd28a4(uVar2,uVar6);
  __this->succCoopBoss = pvVar1;
  uVar2 = _DAT_00e635d8;
  uVar6 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x70);
  func_0x00b89484(_DAT_00e635d8);
  pvVar1 = (void *)func_0x00bd28a4(uVar2,uVar6);
  __this->succCoopBossGetMithril = pvVar1;
  return;
}
