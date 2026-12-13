// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__Init (UserState_o* __this, const MethodInfo* method);
// RVA 0x2b7574

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::Init(UserState *__this,void *method)

{
  ushort uVar1;
  byte bVar2;
  void *pvVar3;
  void *pvVar4;
  void *ownedWeapons;
  void *ownedHeads;
  void *ownedBodies;
  void *ownedArms;
  void *ownedFeet;
  void *ownedBag;
  void *storage;
  void *stages;
  void *succBoss;
  void *succBoss_00;
  void *succBossGetMithril;
  undefined4 uVar5;
  uint *puVar6;
  AchievementState *__this_00;
  Armor *__this_01;
  Promotion *__this_02;
  void *method_00;
  void *in_r2;
  void *extraout_r2;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  void *in_stack_ffffff88;
  System_DateTime SStack_40;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e7286b == '\0') {
    func_0x00b9583c(0x301e);
    cRam00e7286b = '\x01';
    in_r2 = extraout_r2;
  }
  __this->timeSpan = 0;
  __this->stageIdx = 0;
  __this->subStageIdx = 0;
  SetMithril(__this,0,in_r2);
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->bagNum = **(byte **)(_DAT_00e6504c + 0x50);
  __this-><Enegy>k__BackingField = 5000;
  __this->usemithrils = 0;
  __this->discountstatus = 0;
  __this->discounttime = _DAT_00e716dc;
  __this->gametime = 0;
  __this->shownotify = 0;
  __this->discountweapon = -1;
  __this->showmovietime = 0;
  __this->showmoviedate = _DAT_00e7198c;
  *(undefined4 *)((int)&__this->mNextLoginInterval + 4) = 0;
  *(undefined4 *)&__this->mNextLoginInterval = 0;
  *(undefined4 *)((int)&__this->mLastLoginTicks + 4) = 0;
  *(undefined4 *)&__this->mLastLoginTicks = 0;
  __this->role_name = _DAT_00e7124c;
  SetCash(__this,0,&UNK_00b6ed34);
  __this->exp = 0;
  __this->saveNum = 0;
  __this->completedLevelId = -1;
  uVar5 = _DAT_00e635d8;
  uVar7 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 4);
  func_0x00b89484(_DAT_00e635d8);
  pvVar3 = (void *)func_0x00bd28a4(uVar5,uVar7);
  uVar5 = _DAT_00e635d8;
  uVar7 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 8);
  func_0x00b89484(_DAT_00e635d8);
  pvVar4 = (void *)func_0x00bd28a4(uVar5,uVar7);
  uVar5 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  ownedWeapons = (void *)func_0x00bd28a4(uVar5,0x2f);
  uVar5 = _DAT_00e635d8;
  uVar7 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x34);
  func_0x00b89484(_DAT_00e635d8);
  ownedHeads = (void *)func_0x00bd28a4(uVar5,uVar7);
  uVar5 = _DAT_00e635d8;
  uVar7 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x38);
  func_0x00b89484(_DAT_00e635d8);
  ownedBodies = (void *)func_0x00bd28a4(uVar5,uVar7);
  uVar5 = _DAT_00e635d8;
  uVar7 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x3c);
  func_0x00b89484(_DAT_00e635d8);
  ownedArms = (void *)func_0x00bd28a4(uVar5,uVar7);
  uVar5 = _DAT_00e635d8;
  uVar7 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x40);
  func_0x00b89484(_DAT_00e635d8);
  ownedFeet = (void *)func_0x00bd28a4(uVar5,uVar7);
  uVar5 = _DAT_00e635d8;
  uVar7 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x44);
  func_0x00b89484(_DAT_00e635d8);
  ownedBag = (void *)func_0x00bd28a4(uVar5,uVar7);
  SStack_40.ticks._ticks._0_4_ = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0xc);
  SStack_40.ticks._ticks._4_4_ = 2;
  storage = (void *)func_0x00bd2970(_DAT_00e63d28,&SStack_40,0);
  uStack_2c = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
  uStack_28 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x54);
  stages = (void *)func_0x00bd2970(_DAT_00e63d28,&uStack_2c,0);
  uVar5 = _DAT_00e635d8;
  uVar7 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x6c);
  func_0x00b89484(_DAT_00e635d8);
  succBoss = (void *)func_0x00bd28a4(uVar5,uVar7);
  uVar5 = _DAT_00e635d8;
  uVar7 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x70);
  func_0x00b89484(_DAT_00e635d8);
  succBoss_00 = (void *)func_0x00bd28a4(uVar5,uVar7);
  uVar5 = _DAT_00e635d8;
  uVar7 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x70);
  func_0x00b89484(_DAT_00e635d8);
  succBossGetMithril = (void *)func_0x00bd28a4(uVar5,uVar7);
  if (ownedWeapons == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)ownedWeapons + 0xc) == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(undefined1 *)((int)ownedWeapons + 0x10) = 1;
  if (ownedHeads == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)ownedHeads + 0xc) == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(undefined1 *)((int)ownedHeads + 0x10) = 1;
  if (ownedBodies == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)ownedBodies + 0xc) == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(undefined1 *)((int)ownedBodies + 0x10) = 1;
  if (ownedArms == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)ownedArms + 0xc) == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(undefined1 *)((int)ownedArms + 0x10) = 1;
  if (ownedFeet == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)ownedFeet + 0xc) == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(undefined1 *)((int)ownedFeet + 0x10) = 1;
  if (ownedBag == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)ownedBag + 0xc) == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(undefined1 *)((int)ownedBag + 0x10) = 1;
  uVar1._0_1_ = __this->stageIdx;
  uVar1._1_1_ = __this->subStageIdx;
  if (stages == (void *)0x0) {
    func_0x00bbf674();
  }
  puVar6 = *(uint **)((int)stages + 8);
  if (*puVar6 <= (uVar1 & 0xff)) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar6 = *(uint **)((int)stages + 8);
  }
  uVar8 = puVar6[2];
  if (uVar8 <= uVar1 >> 8) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(undefined1 *)((int)stages + uVar8 * (uVar1 & 0xff) + (uint)(uVar1 >> 8) + 0x10) = 1;
  bVar2 = __this->stageIdx;
  puVar6 = *(uint **)((int)stages + 8);
  uVar8 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x54) - 1;
  if (*puVar6 <= (uint)bVar2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar6 = *(uint **)((int)stages + 8);
  }
  uVar9 = puVar6[2];
  if (uVar9 <= uVar8) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(undefined1 *)((int)stages + uVar9 * bVar2 + uVar8 + 0x10) = 1;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar8 = *(uint *)((int)pvVar3 + 0xc);
  if (uVar8 == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    uVar8 = *(uint *)((int)pvVar3 + 0xc);
  }
  *(undefined1 *)((int)pvVar3 + 0x10) = 1;
  if (uVar8 < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    uVar8 = *(uint *)((int)pvVar3 + 0xc);
  }
  *(undefined1 *)((int)pvVar3 + 0x11) = 0x53;
  if (uVar8 < 3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(undefined1 *)((int)pvVar3 + 0x12) = 0x58;
  if (storage == (void *)0x0) {
    func_0x00bbf674();
  }
  puVar6 = *(uint **)((int)storage + 8);
  if (*puVar6 == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar6 = *(uint **)((int)storage + 8);
  }
  if (puVar6[2] == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar6 = *(uint **)((int)storage + 8);
  }
  *(undefined1 *)((int)storage + 0x10) = 0x53;
  if (*puVar6 == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar6 = *(uint **)((int)storage + 8);
  }
  if (puVar6[2] < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar6 = *(uint **)((int)storage + 8);
  }
  *(undefined1 *)((int)storage + 0x11) = 2;
  if (*puVar6 < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar6 = *(uint **)((int)storage + 8);
  }
  uVar8 = puVar6[2];
  if (uVar8 == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(undefined1 *)((int)storage + uVar8 + 0x10) = 0x57;
  puVar6 = *(uint **)((int)storage + 8);
  if (*puVar6 < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar6 = *(uint **)((int)storage + 8);
  }
  uVar8 = puVar6[2];
  if (uVar8 < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(undefined1 *)((int)storage + uVar8 + 0x11) = 2;
  puVar6 = *(uint **)((int)storage + 8);
  if (*puVar6 < 3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar6 = *(uint **)((int)storage + 8);
  }
  uVar8 = puVar6[2];
  if (uVar8 == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(undefined1 *)((int)storage + uVar8 * 2 + 0x10) = 0x59;
  puVar6 = *(uint **)((int)storage + 8);
  if (*puVar6 < 3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar6 = *(uint **)((int)storage + 8);
  }
  uVar8 = puVar6[2];
  if (uVar8 < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(undefined1 *)((int)storage + (uVar8 << 1 | 1) + 0x10) = 2;
  puVar6 = *(uint **)((int)storage + 8);
  if (*puVar6 < 4) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar6 = *(uint **)((int)storage + 8);
  }
  uVar8 = puVar6[2];
  if (uVar8 == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(undefined1 *)((int)storage + uVar8 * 3 + 0x10) = 0x5a;
  puVar6 = *(uint **)((int)storage + 8);
  if (*puVar6 < 4) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar6 = *(uint **)((int)storage + 8);
  }
  uVar8 = puVar6[2];
  if (uVar8 < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(undefined1 *)((int)storage + uVar8 * 3 + 0x11) = 2;
  puVar6 = *(uint **)((int)storage + 8);
  if (*puVar6 < 5) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar6 = *(uint **)((int)storage + 8);
  }
  uVar8 = puVar6[2];
  if (uVar8 == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(undefined1 *)((int)storage + uVar8 * 4 + 0x10) = 0x5b;
  puVar6 = *(uint **)((int)storage + 8);
  if (*puVar6 < 5) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar6 = *(uint **)((int)storage + 8);
  }
  uVar8 = puVar6[2];
  if (uVar8 < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  uVar9 = 0;
  *(undefined1 *)((int)storage + (uVar8 << 2 | 1) + 0x10) = 2;
  while( true ) {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar10 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 8);
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (iVar10 <= (int)uVar9) break;
    if (*(uint *)((int)pvVar4 + 0xc) <= uVar9) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    *(undefined1 *)((int)pvVar4 + uVar9 + 0x10) = 0;
    uVar9 = uVar9 + 1;
  }
  if (*(uint *)((int)pvVar4 + 0xc) < 5) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(undefined1 *)((int)pvVar4 + 0x14) = 0;
  __this_00 = (AchievementState *)func_0x00bcd2dc(_DAT_00e658c0);
  AchievementState::_ctor(__this_00,(void *)0x0);
  __this-><Achievement>k__BackingField = __this_00;
  InitWeapons(__this,ownedWeapons,method_01);
  InitArmors(__this,ownedHeads,ownedBodies,ownedArms,ownedFeet,ownedBag,in_stack_ffffff88);
  SetStorageInfo(__this,storage,method_02);
  SetBagPosition(__this,pvVar3,method_03);
  SetAvatar(__this,pvVar4,method_04);
  SetStageState(__this,stages,method_05);
  SetSuccSoloBoss(__this,succBoss,method_06);
  SetSuccCoopBoss(__this,succBoss_00,method_07);
  SetSuccCoopBossGetMithril(__this,succBossGetMithril,method_08);
  pvVar4 = __this->avatar;
  pvVar3 = extraout_r3;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
    pvVar3 = extraout_r3_00;
  }
  if (*(uint *)((int)pvVar4 + 0xc) < 5) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    pvVar3 = extraout_r3_01;
  }
  __this_01 = GetArmor(__this,4,*(int *)((int)pvVar4 + 0x20),pvVar3);
  if (__this_01 == (Armor *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = Armor::get_BagNum(__this_01,(void *)0x0);
  __this->bagNum = bVar2;
  __this-><TouchInputSensitivity>k__BackingField = 1;
  InitBattleStates(__this,method_00);
  __this->timeSpan = 0;
  __this->succBossStage = 0;
  __this->succBossStageGetMithril = 0;
  *(undefined4 *)&__this->bossDate = 0;
  *(undefined4 *)((int)&__this->bossDate + 4) = 0;
  __this->bTwitter = false;
  __this->bFacebook = false;
  __this->showRewardRunningStatus = 0;
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now(&SStack_40,(void *)0x0,(void *)0x0);
  *(undefined4 *)&(__this->soloSuccBossTime).ticks._ticks = (undefined4)SStack_40.ticks._ticks;
  *(undefined4 *)((int)&(__this->soloSuccBossTime).ticks._ticks + 4) = SStack_40.ticks._ticks._4_4_;
  (__this->soloSuccBossTime).kind = SStack_40.kind;
  *(undefined4 *)&__this->field_0xac = uStack_34;
  __this->bPurchaseRookie = false;
  __this->bPurchaseSergeant = false;
  __this_02 = (Promotion *)func_0x00bcd2dc(_DAT_00e65da0);
  Promotion::_ctor(__this_02,(void *)0x0);
  __this->m_promotion = __this_02;
  __this->bInit = true;
  __this->isShowTutorial2 = false;
  return;
}
