// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// System_DateTime_o UserState__GetSoloSuccBossTime (UserState_o* __this, const MethodInfo* method);
// RVA 0x2b4a7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_DateTime *
UserState::GetSoloSuccBossTime
          (System_DateTime *__return_storage_ptr__,UserState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__WriteCash (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b4a90

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteCash(UserState *__this,BytesBuffer *buffer,void *method)

{
  *_WriteSaveNum = (char)_WriteSaveNum;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__WriteBagMaxNum (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b4ac4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteBagMaxNum(UserState *__this,BytesBuffer *buffer,void *method)

{
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + -0x1d724ff8) = 0xe28db008;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__WriteEnergy (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b4af4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteEnergy(UserState *__this,BytesBuffer *buffer,void *method)

{
  *WriteBossDate = (char)WriteBossDate;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__WriteExp (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b4b24

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteExp(UserState *__this,BytesBuffer *buffer,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__WriteSaveNum (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b4b54

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteSaveNum(UserState *__this,BytesBuffer *buffer,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__WriteLevelId (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b4b84

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteLevelId(UserState *__this,BytesBuffer *buffer,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__WriteBossDate (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b4bb4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002c570c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteBossDate(UserState *__this,BytesBuffer *buffer,void *method)

{
  uint unaff_r6;
  int unaff_r7;
  bool in_ZR;
  bool in_CY;
  undefined4 in_cr0;
  
  if (in_CY && !in_ZR) {
    *(undefined4 *)(unaff_r6 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined1 *)(unaff_r7 + 0x14) = 0;
  if ((unaff_r6 & 0x40000000) != 0 && (unaff_r6 & 0x3fffffff) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_loadlong(0,in_cr0,(unaff_r6 & 0x3fffffff) >> 0x1a);
  if ((unaff_r6 & 0x40000000) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}



// void UserState__WriteBossKillTime (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b4bf8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteBossKillTime(UserState *__this,BytesBuffer *buffer,void *method)

{
  *(int *)((int)method * 2) = (int)buffer << 4;
  do {
  } while( true );
}



// void UserState__WriteBossDropMithrilTime (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b4c28

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteBossDropMithrilTime(UserState *__this,BytesBuffer *buffer,void *method)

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
  System_DateTime SStack_20;
  undefined4 uStack_14;
  uint auStack_10 [2];
  
  SStack_20.kind = (int)auStack_10;
  uStack_14 = 0x2c4c96;
  SStack_20.ticks._ticks._0_4_ = in_r3;
  SStack_20.ticks._ticks._4_4_ = in_r12;
  func_0x00b89484();
  pvVar1 = (void *)func_0x00bd28a4();
  unaff_r8->bagPosition = pvVar1;
  unaff_r8->bagNum = **(byte **)(*unaff_r7 + 0x50);
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65d9c);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e69974);
  unaff_r8->rankList = pvVar1;
  uVar2 = func_0x00bd2970(_DAT_00e63d28,auStack_10 + 2,0);
  unaff_r8->stageState = uVar2;
  auStack_10[0] = (uint)*(byte *)(*(int *)(*unaff_r7 + 0x50) + 0x75);
  auStack_10[1] = 2;
  uVar2 = func_0x00bd2970(_DAT_00e63d28,auStack_10,0);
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
  System.DateTime::get_Now(&SStack_20,(void *)0x0,(void *)0x0);
  *(undefined4 *)&(unaff_r8->soloSuccBossTime).ticks._ticks = (undefined4)SStack_20.ticks._ticks;
  *(undefined4 *)((int)&(unaff_r8->soloSuccBossTime).ticks._ticks + 4) =
       SStack_20.ticks._ticks._4_4_;
  (unaff_r8->soloSuccBossTime).kind = SStack_20.kind;
  *(undefined4 *)&unaff_r8->field_0xac = uStack_14;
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



// void UserState__WriteTwitter (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b4c58

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteTwitter(UserState *__this,BytesBuffer *buffer,void *method)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined2 unaff_r4;
  undefined4 *puVar5;
  int unaff_r5;
  int unaff_r6;
  longlong lVar6;
  undefined4 in_cr7;
  
  if ((int)buffer < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined2 *)(unaff_r5 + 6) = unaff_r4;
  if (unaff_r6 << 2 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar5 = (undefined4 *)(unaff_r6 * 0x40000000);
  puVar1 = (undefined4 *)0x3f8;
  puVar2 = (undefined4 *)0x400;
  puVar3 = (undefined4 *)0x408;
  puVar4 = (undefined4 *)0x410;
  lVar6 = 2;
  while( true ) {
    *puVar5 = *puVar1;
    puVar5[1] = *puVar2;
    puVar5[2] = *puVar3;
    puVar5[3] = *puVar4;
    puVar5 = puVar5 + 4;
    lVar6 = lVar6 + -1;
    if (lVar6 == 0) break;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  coprocessor_movefromRt(0,0xb,in_cr7);
  coprocessor_movefromRt2(0,0xb,in_cr7);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// void UserState__WriteRewardStatus (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b4cc8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteRewardStatus(UserState *__this,BytesBuffer *buffer,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__WriteBagPositionBuffer (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b4cf8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteBagPositionBuffer(UserState *__this,BytesBuffer *buffer,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__WriteArmorState (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b4df0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteArmorState(UserState *__this,BytesBuffer *buffer,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__WriteWeaponOwnState (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b4ee8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteWeaponOwnState(UserState *__this,BytesBuffer *buffer,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__WriteArmorOwnStateHead (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b4fa4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteArmorOwnStateHead(UserState *__this,BytesBuffer *buffer,void *method)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined2 unaff_r4;
  undefined4 *puVar5;
  int unaff_r5;
  int unaff_r6;
  char in_NG;
  longlong lVar6;
  undefined4 in_cr7;
  
  if (in_NG != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined2 *)(unaff_r5 + 6) = unaff_r4;
  if (unaff_r6 << 2 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar5 = (undefined4 *)(unaff_r6 * 0x40000000);
  puVar1 = (undefined4 *)0x3f8;
  puVar2 = (undefined4 *)0x400;
  puVar3 = (undefined4 *)0x408;
  puVar4 = (undefined4 *)0x410;
  lVar6 = 2;
  while( true ) {
    *puVar5 = *puVar1;
    puVar5[1] = *puVar2;
    puVar5[2] = *puVar3;
    puVar5[3] = *puVar4;
    puVar5 = puVar5 + 4;
    lVar6 = lVar6 + -1;
    if (lVar6 == 0) break;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  coprocessor_movefromRt(0,0xb,in_cr7);
  coprocessor_movefromRt2(0,0xb,in_cr7);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__WriteArmorOwnStateBody (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b50f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002c570c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteArmorOwnStateBody(UserState *__this,BytesBuffer *buffer,void *method)

{
  char in_CY;
  
  if (in_CY != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}



// void UserState__WriteArmorOwnStateArm (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b5244

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteArmorOwnStateArm(UserState *__this,BytesBuffer *buffer,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__WriteArmorOwnStateFoot (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b5394

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteArmorOwnStateFoot(UserState *__this,BytesBuffer *buffer,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__WriteArmorOwnStateBag (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b54e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteArmorOwnStateBag(UserState *__this,BytesBuffer *buffer,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__WritePropsOwnNum (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b5634

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WritePropsOwnNum(UserState *__this,BytesBuffer *buffer,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__WriteSuccSoloBoss (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b5710

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteSuccSoloBoss(UserState *__this,BytesBuffer *buffer,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__WriteSuccCoopBoss (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b5808

/* WARNING: Possible PIC construction at 0x00bb322c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00bb3230) */
/* WARNING: Removing unreachable block (ram,0x00bb3244) */
/* WARNING: Removing unreachable block (ram,0x00bb3248) */
/* WARNING: Removing unreachable block (ram,0x00bb324c) */
/* WARNING: Removing unreachable block (ram,0x00bb3254) */
/* WARNING: Removing unreachable block (ram,0x00bed298) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteSuccCoopBoss(UserState *__this,BytesBuffer *buffer,void *method)

{
  bool bVar1;
  System_String *pSVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int *unaff_r4;
  void *obj;
  int *piVar8;
  int unaff_r5;
  int iVar9;
  int unaff_r6;
  int *piVar10;
  int iVar11;
  uint *puVar12;
  int *unaff_r8;
  undefined4 unaff_r9;
  uint uVar13;
  undefined4 ******ppppppuVar14;
  int *in_r12;
  undefined4 *puVar15;
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  undefined4 uStack_1c;
  int *piStack_18;
  int *piStack_14;
  undefined4 ******ppppppuStack_4;
  
  ppppppuStack_4 = (undefined4 ******)(WriteSuccCoopBoss + 6);
  piStack_14 = (int *)0xeb23e6a8;
  obj = (void *)((int)__this * 0x200);
  System.Threading.Monitor::Enter((void *)0x0,obj,(void *)0x0);
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar11 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x80);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar11 = UnityEngine.Mathf::Min((void *)0x0,iVar11,unaff_r6,(void *)0x0);
  pSVar2 = AntiCracking::CryptBufferStr((void *)0x0,iVar11,_DAT_00e7217c,(void *)0x0);
  piVar8 = piStack_14;
  *(System_String **)(unaff_r5 + 0x30) = pSVar2;
  if (obj == (void *)0x0) {
    uVar6 = func_0x00bc03e8(&UNK_00ce2d27,0,0);
    func_0x00bbf534(uVar6,0);
  }
  puVar15 = &uStack_1c;
  ppppppuVar14 = &ppppppuStack_4;
  uStack_1c = piVar8;
  piStack_18 = unaff_r4;
  piStack_14 = in_r12;
  piVar3 = (int *)func_0x00bb32c0();
  if (0 < piVar3[4] + -1) {
    piVar3[4] = piVar3[4] + -1;
    return;
  }
  puVar12 = (uint *)(piVar3 + 6);
  DataMemoryBarrier(0xb);
  do {
    uVar4 = *puVar12;
    bVar1 = (bool)hasExclusiveAccess(puVar12);
  } while (!bVar1);
  *puVar12 = uVar4;
  DataMemoryBarrier(0xb);
  if (uVar4 != 0) {
    piVar8 = piVar3 + 2;
    do {
      DataMemoryBarrier(0xb);
      while (*piVar8 == *piVar8 && piVar3[3] == piVar3[3]) {
        bVar1 = (bool)hasExclusiveAccess(piVar8);
        if (bVar1) {
          *piVar8 = 0;
          piVar3[3] = 0;
          DataMemoryBarrier(0xb);
          goto LAB_00bb31a4;
        }
      }
      ClearExclusiveLocal();
      DataMemoryBarrier(0xb);
    } while( true );
  }
  if (piVar3[8] != 0) {
    piVar8 = piVar3 + 2;
    do {
      DataMemoryBarrier(0xb);
      while (*piVar8 == *piVar8 && piVar3[3] == piVar3[3]) {
        bVar1 = (bool)hasExclusiveAccess(piVar8);
        if (bVar1) {
          *piVar8 = 0;
          piVar3[3] = 0;
          DataMemoryBarrier(0xb);
          do {
            uVar4 = *puVar12;
            bVar1 = (bool)hasExclusiveAccess(puVar12);
          } while (!bVar1);
          *puVar12 = uVar4;
          DataMemoryBarrier(0xb);
          if (uVar4 == 0) {
            return;
          }
LAB_00bb31a4:
          uVar4 = 1;
          puVar15 = (undefined4 *)&uStack00000004;
          piVar8 = uStack_1c;
          piVar5 = piStack_18;
          piVar10 = piStack_14;
          puVar12 = (uint *)register0x00000054;
          ppppppuVar14 = ppppppuStack_4;
          goto LAB_00bed214;
        }
      }
      ClearExclusiveLocal();
      DataMemoryBarrier(0xb);
    } while( true );
  }
  piVar5 = (int *)((int)obj + 4);
LAB_00bb31cc:
  DataMemoryBarrier(0xb);
  do {
    if (*piVar5 != *piVar5) goto LAB_00bb31c4;
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = 0;
  piVar5 = piVar3 + 7;
  DataMemoryBarrier(0xb);
  func_0x00bee7f8(piVar5);
  DataMemoryBarrier(0xb);
  do {
    uVar4 = *puVar12;
    bVar1 = (bool)hasExclusiveAccess(puVar12);
  } while (!bVar1);
  *puVar12 = uVar4;
  DataMemoryBarrier(0xb);
  if (uVar4 != 0) {
    piVar10 = piVar3 + 5;
    uVar4 = *puVar12;
    in_stack_00000000 = 0xbb3230;
    unaff_r8 = piVar3;
LAB_00bed214:
    iVar11 = piVar3[5];
    *(undefined4 *)((int)puVar15 + -4) = in_stack_00000000;
    *(undefined4 *******)((int)puVar15 + -8) = ppppppuVar14;
    *(undefined4 *)((int)puVar15 + -0xc) = unaff_r9;
    *(int **)((int)puVar15 + -0x10) = unaff_r8;
    *(uint **)((int)puVar15 + -0x14) = puVar12;
    *(int **)((int)puVar15 + -0x18) = piVar10;
    *(int **)((int)puVar15 + -0x1c) = piVar5;
    *(int **)((int)puVar15 + -0x20) = piVar8;
    iVar9 = iVar11 + 4;
    func_0x0011200c(iVar9);
    uVar13 = *(uint *)(iVar11 + 0xc);
    if (((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar13,uVar4) == 0 &&
        uVar13 + uVar4 <= *(uint *)(iVar11 + 0x14)) {
      *(uint *)(iVar11 + 0xc) = uVar13 + uVar4;
      func_0x00112d28(iVar11 + 8);
      func_0x00112dec(iVar9);
    }
    else {
      func_0x00112dec(iVar9);
    }
    return;
  }
  piVar8 = piVar3 + 2;
LAB_00bb3274:
  DataMemoryBarrier(0xb);
  do {
    if (*piVar8 != *piVar8 || piVar3[3] != piVar3[3]) goto LAB_00bb326c;
    bVar1 = (bool)hasExclusiveAccess(piVar8);
  } while (!bVar1);
  *piVar8 = -1;
  piVar3[3] = -1;
  iVar11 = iRam00e76a84;
  piVar8 = piRam00e76a80;
  DataMemoryBarrier(0xb);
  do {
    bVar1 = (bool)hasExclusiveAccess(0xe76a80);
  } while (!bVar1);
  bVar1 = true;
  iVar7 = iRam00e76a84 + 1;
  *piVar3 = (int)piRam00e76a80;
  iVar9 = iRam00e76a84;
  piVar5 = piRam00e76a80;
  DataMemoryBarrier(0xb);
  do {
    if (iRam00e76a84 != iVar11 || piRam00e76a80 != piVar8) goto LAB_00ba6ac4;
    bVar1 = (bool)hasExclusiveAccess(0xe76a80);
    bVar1 = !bVar1;
  } while (bVar1);
  piRam00e76a80 = piVar3;
  iRam00e76a84 = iVar7;
LAB_00ba6ac4:
  ClearExclusiveLocal();
  do {
    if (!bVar1) {
      return;
    }
    *piVar3 = (int)piVar5;
    iVar11 = iRam00e76a84;
    piVar8 = piRam00e76a80;
    bVar1 = true;
    DataMemoryBarrier(0xb);
    do {
      if (iRam00e76a84 != iVar9 || piRam00e76a80 != piVar5) goto LAB_00ba6afc;
      bVar1 = (bool)hasExclusiveAccess(0xe76a80);
      bVar1 = !bVar1;
    } while (bVar1);
    piRam00e76a80 = piVar3;
    iRam00e76a84 = iVar9 + 1;
LAB_00ba6afc:
    ClearExclusiveLocal();
    piVar5 = piVar8;
    iVar9 = iVar11;
  } while( true );
LAB_00bb31c4:
  ClearExclusiveLocal();
  DataMemoryBarrier(0xb);
  goto LAB_00bb31cc;
LAB_00bb326c:
  ClearExclusiveLocal();
  DataMemoryBarrier(0xb);
  goto LAB_00bb3274;
}



// void UserState__WriteSuccCoopBossGetMithril (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b5900

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteSuccCoopBossGetMithril(UserState *__this,BytesBuffer *buffer,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__WriteSoloSuccBossTime (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b59f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteSoloSuccBossTime(UserState *__this,BytesBuffer *buffer,void *method)

{
  undefined4 *unaff_r5;
  
  *unaff_r5 = 0xe3a01016;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__WriteBattleState (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b5b3c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteBattleState(UserState *__this,BytesBuffer *buffer,void *method)

{
  pvRame1a0006e = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__WriteMithril (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b62cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteMithril(UserState *__this,BytesBuffer *buffer,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__SetMithril (UserState_o* __this, int32_t _mithril, const MethodInfo* method);
// RVA 0x2b6ab8

/* WARNING: Possible PIC construction at 0x00bb322c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00bb3230) */
/* WARNING: Removing unreachable block (ram,0x00bb3244) */
/* WARNING: Removing unreachable block (ram,0x00bb3248) */
/* WARNING: Removing unreachable block (ram,0x00bb324c) */
/* WARNING: Removing unreachable block (ram,0x00bb3254) */
/* WARNING: Removing unreachable block (ram,0x00bed298) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetMithril(UserState *__this,int _mithril,void *method)

{
  bool bVar1;
  System_String *pSVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 unaff_r4;
  void *obj;
  int *unaff_r5;
  int *unaff_r6;
  uint *unaff_r7;
  int iVar10;
  uint *puVar11;
  int *unaff_r8;
  undefined4 unaff_r9;
  uint uVar12;
  int unaff_r11;
  undefined4 *puVar13;
  undefined4 unaff_lr;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e72890 == '\0') {
    func_0x00b9583c(0x3030);
    cRam00e72890 = '\x01';
  }
  obj = __this->syncMithrilLock;
  System.Threading.Monitor::Enter((void *)0x0,obj,(void *)0x0);
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar10 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x80);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar10 = UnityEngine.Mathf::Min((void *)0x0,iVar10,_mithril,(void *)0x0);
  pSVar2 = AntiCracking::CryptBufferStr((void *)0x0,iVar10,_DAT_00e7217c,(void *)0x0);
  __this->mithril = pSVar2;
  if (obj == (void *)0x0) {
    uVar6 = func_0x00bc03e8(&UNK_00ce2d27,0,0);
    func_0x00bbf534(uVar6,0);
  }
  puVar13 = &uStack_20;
  iVar10 = (int)register0x00000054 + -8;
  uStack_20 = unaff_r4;
  uStack_1c = unaff_r5;
  piVar3 = (int *)func_0x00bb32c0();
  if (0 < piVar3[4] + -1) {
    piVar3[4] = piVar3[4] + -1;
    return;
  }
  puVar11 = (uint *)(piVar3 + 6);
  DataMemoryBarrier(0xb);
  do {
    uVar4 = *puVar11;
    bVar1 = (bool)hasExclusiveAccess(puVar11);
  } while (!bVar1);
  *puVar11 = uVar4;
  DataMemoryBarrier(0xb);
  if (uVar4 != 0) {
    piVar5 = piVar3 + 2;
    do {
      DataMemoryBarrier(0xb);
      while (*piVar5 == *piVar5 && piVar3[3] == piVar3[3]) {
        bVar1 = (bool)hasExclusiveAccess(piVar5);
        if (bVar1) {
          *piVar5 = 0;
          piVar3[3] = 0;
          DataMemoryBarrier(0xb);
          goto LAB_00bb31a4;
        }
      }
      ClearExclusiveLocal();
      DataMemoryBarrier(0xb);
    } while( true );
  }
  if (piVar3[8] != 0) {
    piVar5 = piVar3 + 2;
    do {
      DataMemoryBarrier(0xb);
      while (*piVar5 == *piVar5 && piVar3[3] == piVar3[3]) {
        bVar1 = (bool)hasExclusiveAccess(piVar5);
        if (bVar1) {
          *piVar5 = 0;
          piVar3[3] = 0;
          DataMemoryBarrier(0xb);
          do {
            uVar4 = *puVar11;
            bVar1 = (bool)hasExclusiveAccess(puVar11);
          } while (!bVar1);
          *puVar11 = uVar4;
          DataMemoryBarrier(0xb);
          if (uVar4 == 0) {
            return;
          }
LAB_00bb31a4:
          uVar4 = 1;
          unaff_r4 = uStack_20;
          piVar5 = uStack_1c;
          puVar11 = unaff_r7;
          iVar10 = unaff_r11;
          puVar13 = (undefined4 *)register0x00000054;
          goto LAB_00bed214;
        }
      }
      ClearExclusiveLocal();
      DataMemoryBarrier(0xb);
    } while( true );
  }
  piVar5 = (int *)((int)obj + 4);
LAB_00bb31cc:
  DataMemoryBarrier(0xb);
  do {
    if (*piVar5 != *piVar5) goto LAB_00bb31c4;
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = 0;
  piVar5 = piVar3 + 7;
  DataMemoryBarrier(0xb);
  func_0x00bee7f8(piVar5);
  DataMemoryBarrier(0xb);
  do {
    uVar4 = *puVar11;
    bVar1 = (bool)hasExclusiveAccess(puVar11);
  } while (!bVar1);
  *puVar11 = uVar4;
  DataMemoryBarrier(0xb);
  if (uVar4 != 0) {
    unaff_r6 = piVar3 + 5;
    uVar4 = *puVar11;
    unaff_lr = 0xbb3230;
    unaff_r8 = piVar3;
LAB_00bed214:
    iVar7 = piVar3[5];
    *(undefined4 *)((int)puVar13 + -4) = unaff_lr;
    *(int *)((int)puVar13 + -8) = iVar10;
    *(undefined4 *)((int)puVar13 + -0xc) = unaff_r9;
    *(int **)((int)puVar13 + -0x10) = unaff_r8;
    *(uint **)((int)puVar13 + -0x14) = puVar11;
    *(int **)((int)puVar13 + -0x18) = unaff_r6;
    *(int **)((int)puVar13 + -0x1c) = piVar5;
    *(undefined4 *)((int)puVar13 + -0x20) = unaff_r4;
    iVar10 = iVar7 + 4;
    func_0x0011200c(iVar10);
    uVar12 = *(uint *)(iVar7 + 0xc);
    if (((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar12,uVar4) == 0 &&
        uVar12 + uVar4 <= *(uint *)(iVar7 + 0x14)) {
      *(uint *)(iVar7 + 0xc) = uVar12 + uVar4;
      func_0x00112d28(iVar7 + 8);
      func_0x00112dec(iVar10);
    }
    else {
      func_0x00112dec(iVar10);
    }
    return;
  }
  piVar5 = piVar3 + 2;
LAB_00bb3274:
  DataMemoryBarrier(0xb);
  do {
    if (*piVar5 != *piVar5 || piVar3[3] != piVar3[3]) goto LAB_00bb326c;
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = -1;
  piVar3[3] = -1;
  iVar10 = iRam00e76a84;
  piVar5 = piRam00e76a80;
  DataMemoryBarrier(0xb);
  do {
    bVar1 = (bool)hasExclusiveAccess(0xe76a80);
  } while (!bVar1);
  bVar1 = true;
  iVar8 = iRam00e76a84 + 1;
  *piVar3 = (int)piRam00e76a80;
  iVar7 = iRam00e76a84;
  piVar9 = piRam00e76a80;
  DataMemoryBarrier(0xb);
  do {
    if (iRam00e76a84 != iVar10 || piRam00e76a80 != piVar5) goto LAB_00ba6ac4;
    bVar1 = (bool)hasExclusiveAccess(0xe76a80);
    bVar1 = !bVar1;
  } while (bVar1);
  piRam00e76a80 = piVar3;
  iRam00e76a84 = iVar8;
LAB_00ba6ac4:
  ClearExclusiveLocal();
  do {
    if (!bVar1) {
      return;
    }
    *piVar3 = (int)piVar9;
    iVar10 = iRam00e76a84;
    piVar5 = piRam00e76a80;
    bVar1 = true;
    DataMemoryBarrier(0xb);
    do {
      if (iRam00e76a84 != iVar7 || piRam00e76a80 != piVar9) goto LAB_00ba6afc;
      bVar1 = (bool)hasExclusiveAccess(0xe76a80);
      bVar1 = !bVar1;
    } while (bVar1);
    piRam00e76a80 = piVar3;
    iRam00e76a84 = iVar7 + 1;
LAB_00ba6afc:
    ClearExclusiveLocal();
    piVar9 = piVar5;
    iVar7 = iVar10;
  } while( true );
LAB_00bb31c4:
  ClearExclusiveLocal();
  DataMemoryBarrier(0xb);
  goto LAB_00bb31cc;
LAB_00bb326c:
  ClearExclusiveLocal();
  DataMemoryBarrier(0xb);
  goto LAB_00bb3274;
}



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



// void UserState__SetSuit (UserState_o* __this, int32_t avatarID, const MethodInfo* method);
// RVA 0x2b7450

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSuit(UserState *__this,int avatarID,void *method)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  uint uVar4;
  
  if (cRam00e72885 == '\0') {
    func_0x00b9583c(0x3035);
    cRam00e72885 = '\x01';
  }
  uVar4 = 0;
  while( true ) {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 8) <= (int)uVar4) break;
    pvVar3 = __this->avatar;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) <= uVar4) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    iVar1 = uVar4 * 4;
    uVar4 = uVar4 + 1;
    *(int *)((int)pvVar3 + iVar1 + 0x10) = avatarID;
  }
  return;
}



// void UserState__set_OperInfo (UserState_o* __this, OperatingInfo_o* value, const MethodInfo* method);
// RVA 0x2b7534

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::set_OperInfo(UserState *__this,OperatingInfo *value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UserState__get_Enegy (UserState_o* __this, const MethodInfo* method);
// RVA 0x2b753c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::get_Enegy(UserState *__this,void *method)

{
  return __this-><Enegy>k__BackingField;
}



// void UserState__set_Enegy (UserState_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x2b7544

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::set_Enegy(UserState *__this,int value,void *method)

{
  __this-><Enegy>k__BackingField = value;
  return;
}



// AchievementState_o* UserState__get_Achievement (UserState_o* __this, const MethodInfo* method);
// RVA 0x2b754c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AchievementState * UserState::get_Achievement(UserState *__this,void *method)

{
  return __this-><Achievement>k__BackingField;
}



// void UserState__set_Achievement (UserState_o* __this, AchievementState_o* value, const MethodInfo* method);
// RVA 0x2b7554

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::set_Achievement(UserState *__this,AchievementState *value,void *method)

{
  __this-><Achievement>k__BackingField = value;
  return;
}



// int32_t UserState__get_TouchInputSensitivity (UserState_o* __this, const MethodInfo* method);
// RVA 0x2b755c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::get_TouchInputSensitivity(UserState *__this,void *method)

{
  return __this-><TouchInputSensitivity>k__BackingField;
}



// void UserState__set_TouchInputSensitivity (UserState_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x2b7564

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::set_TouchInputSensitivity(UserState *__this,int value,void *method)

{
  __this-><TouchInputSensitivity>k__BackingField = value;
  return;
}



// OperatingInfo_o* UserState__get_OperInfo (UserState_o* __this, const MethodInfo* method);
// RVA 0x2b756c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

OperatingInfo * UserState::get_OperInfo(UserState *__this,void *method)

{
  OperatingInfo *pOVar1;
  int unaff_r5;
  int iVar2;
  
  uRam00e72893 = 1;
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar2 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x78);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar2 = UnityEngine.Mathf::Min((void *)0x0,iVar2,unaff_r5,(void *)0x0);
  pOVar1 = (OperatingInfo *)
           AntiCracking::CryptBufferStr((void *)0x0,iVar2,_DAT_00e72180,(void *)0x0);
  *(OperatingInfo **)((int)method * 4 + 0x34) = pOVar1;
  return pOVar1;
}



// void UserState__Init (UserState_o* __this, const MethodInfo* method);
// RVA 0x2b7574

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::Init(UserState *__this,void *method)

{
  return;
}



// void UserState__SetCash (UserState_o* __this, int32_t _cash, const MethodInfo* method);
// RVA 0x2b8060

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetCash(UserState *__this,int _cash,void *method)

{
  System_String *pSVar1;
  int iVar2;
  
  if (cRam00e72893 == '\0') {
    func_0x00b9583c(0x302f);
    cRam00e72893 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar2 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x78);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar2 = UnityEngine.Mathf::Min((void *)0x0,iVar2,_cash,(void *)0x0);
  pSVar1 = AntiCracking::CryptBufferStr((void *)0x0,iVar2,_DAT_00e72180,(void *)0x0);
  __this->cash = pSVar1;
  return;
}



// void UserState__InitWeapons (UserState_o* __this, System_Byte_array* ownedWeapons, const MethodInfo* method);
// RVA 0x2b8158

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitWeapons(UserState *__this,void *ownedWeapons,void *method)

{
  undefined1 uVar1;
  WeaponFactory *__this_00;
  Weapon *item;
  undefined4 uVar2;
  void *pvVar3;
  void *extraout_r1;
  void *extraout_r2;
  void *extraout_r2_00;
  uint uVar4;
  WeaponUpgrade *__this_01;
  ulonglong uVar5;
  
  pvVar3 = ownedWeapons;
  if (cRam00e7286d == '\0') {
    func_0x00b9583c(0x3026);
    pvVar3 = (void *)0x1;
    cRam00e7286d = '\x01';
  }
  __this_01 = __this->weaponUpgrade;
  if (__this_01 == (WeaponUpgrade *)0x0) {
    func_0x00bbf674();
    pvVar3 = extraout_r1;
  }
  WeaponUpgrade::LoadConfig(__this_01,pvVar3);
  pvVar3 = __this->weaponList;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar3,_DAT_00e69984);
  uVar4 = 0;
  while( true ) {
    if (ownedWeapons == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)ownedWeapons + 0xc) <= (int)uVar4) break;
    uVar5 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65db8 + 0xb2),_DAT_00e65db8);
    if (((*(byte *)(_DAT_00e65db8 + 0xb2) & 1) != 0) &&
       (uVar5 = CONCAT44(*(int *)(_DAT_00e65db8 + 0x60),_DAT_00e65db8),
       *(int *)(_DAT_00e65db8 + 0x60) == 0)) {
      uVar5 = func_0x00ba83b8();
    }
    __this_00 = WeaponFactory::GetInstance((void *)uVar5,(void *)(uVar5 >> 0x20));
    pvVar3 = extraout_r2;
    if (__this_00 == (WeaponFactory *)0x0) {
      func_0x00bbf674();
      pvVar3 = extraout_r2_00;
    }
    item = WeaponFactory::CreateWeapon(__this_00,(byte)uVar4,pvVar3);
    if (ownedWeapons == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)ownedWeapons + 0xc) <= uVar4) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    uVar1 = *(undefined1 *)((int)ownedWeapons + uVar4 + 0x10);
    if (item == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)item->klass + 0x10c))(item,uVar1,*(undefined4 *)((int)item->klass + 0x110));
    if (*(uint *)((int)ownedWeapons + 0xc) <= uVar4) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    item->level = *(byte *)((int)ownedWeapons + uVar4 + 0x10);
    pvVar3 = __this->weaponList;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (pvVar3,(UnityEngine_Renderer *)item,_DAT_00e68ab4);
    uVar4 = uVar4 + 1;
  }
  return;
}



// void UserState__InitArmors (UserState_o* __this, System_Byte_array* ownedHeads, System_Byte_array* ownedBodies, System_Byte_array* ownedArms, System_Byte_array* ownedFeet, System_Byte_array* ownedBag, const MethodInfo* method);
// RVA 0x2b830c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitArmors
               (UserState *__this,void *ownedHeads,void *ownedBodies,void *ownedArms,void *ownedFeet
               ,void *ownedBag,void *method)

{
  byte bVar1;
  void *pvVar2;
  UnityEngine_Renderer *pUVar3;
  Armor *pAVar4;
  undefined4 uVar5;
  void *pvVar6;
  undefined4 *puVar7;
  code *pcVar8;
  undefined4 unaff_r4;
  void *pvVar9;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  uint uVar10;
  undefined4 unaff_r7;
  int iVar11;
  int iVar12;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  pvVar6 = ownedFeet;
  if (cRam00e72871 == '\0') {
    func_0x00b9583c(0x3020);
    pvVar6 = (void *)0x1;
    cRam00e72871 = '\x01';
  }
  ClearArmors(__this,pvVar6);
  pUVar3 = (UnityEngine_Renderer *)func_0x00bcd2dc(_DAT_00e65200);
  System.Collections.Generic.List<Renderer>::_ctor(pUVar3,_DAT_00e68a94);
  iVar11 = 0;
  uVar10 = 0;
  while( true ) {
    if (ownedHeads == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)ownedHeads + 0xc) <= (int)uVar10) break;
    pAVar4 = (Armor *)func_0x00bcd2dc(_DAT_00e65dbc);
    Armor::_ctor(pAVar4,0,uVar10,(void *)0x0);
    if (*(uint *)((int)ownedHeads + 0xc) <= uVar10) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    bVar1 = *(byte *)((int)ownedHeads + uVar10 + 0x10);
    if (pAVar4 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    Armor::LoadConfig(pAVar4,bVar1,iVar11,(void *)0x0);
    if (*(uint *)((int)ownedHeads + 0xc) <= uVar10) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    bVar1 = *(byte *)((int)ownedHeads + uVar10 + 0x10);
    if (pAVar4 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    Armor::set_Level(pAVar4,bVar1,(void *)0x0);
    if (pUVar3 == (UnityEngine_Renderer *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (pUVar3,(UnityEngine_Renderer *)pAVar4,_DAT_00e68aa0);
    iVar11 = iVar11 + 4;
    uVar10 = uVar10 + 1;
  }
  pvVar6 = __this->armorList;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::Add(pvVar6,pUVar3,_DAT_00e69990);
  pUVar3 = (UnityEngine_Renderer *)func_0x00bcd2dc(_DAT_00e65200);
  System.Collections.Generic.List<Renderer>::_ctor(pUVar3,_DAT_00e68a94);
  uVar10 = 0;
  iVar11 = 1;
  while( true ) {
    if (ownedBodies == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)ownedBodies + 0xc) <= (int)uVar10) break;
    pAVar4 = (Armor *)func_0x00bcd2dc(_DAT_00e65dbc);
    Armor::_ctor(pAVar4,1,uVar10,(void *)0x0);
    if (*(uint *)((int)ownedBodies + 0xc) <= uVar10) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    bVar1 = *(byte *)((int)ownedBodies + uVar10 + 0x10);
    if (pAVar4 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    Armor::LoadConfig(pAVar4,bVar1,iVar11,(void *)0x0);
    if (*(uint *)((int)ownedBodies + 0xc) <= uVar10) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    bVar1 = *(byte *)((int)ownedBodies + uVar10 + 0x10);
    if (pAVar4 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    Armor::set_Level(pAVar4,bVar1,(void *)0x0);
    if (pUVar3 == (UnityEngine_Renderer *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (pUVar3,(UnityEngine_Renderer *)pAVar4,_DAT_00e68aa0);
    iVar11 = iVar11 + 4;
    uVar10 = uVar10 + 1;
  }
  pvVar6 = __this->armorList;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::Add(pvVar6,pUVar3,_DAT_00e69990);
  pUVar3 = (UnityEngine_Renderer *)func_0x00bcd2dc(_DAT_00e65200);
  System.Collections.Generic.List<Renderer>::_ctor(pUVar3,_DAT_00e68a94);
  uVar10 = 0;
  iVar11 = 2;
  while( true ) {
    if (ownedArms == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)ownedArms + 0xc) <= (int)uVar10) break;
    pAVar4 = (Armor *)func_0x00bcd2dc(_DAT_00e65dbc);
    Armor::_ctor(pAVar4,2,uVar10,(void *)0x0);
    if (*(uint *)((int)ownedArms + 0xc) <= uVar10) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    bVar1 = *(byte *)((int)ownedArms + uVar10 + 0x10);
    if (pAVar4 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    Armor::LoadConfig(pAVar4,bVar1,iVar11,(void *)0x0);
    if (*(uint *)((int)ownedArms + 0xc) <= uVar10) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    bVar1 = *(byte *)((int)ownedArms + uVar10 + 0x10);
    if (pAVar4 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    Armor::set_Level(pAVar4,bVar1,(void *)0x0);
    if (pUVar3 == (UnityEngine_Renderer *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (pUVar3,(UnityEngine_Renderer *)pAVar4,_DAT_00e68aa0);
    iVar11 = iVar11 + 4;
    uVar10 = uVar10 + 1;
  }
  pvVar6 = __this->armorList;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::Add(pvVar6,pUVar3,_DAT_00e69990);
  pUVar3 = (UnityEngine_Renderer *)func_0x00bcd2dc(_DAT_00e65200);
  System.Collections.Generic.List<Renderer>::_ctor(pUVar3,_DAT_00e68a94);
  uVar10 = 0;
  iVar11 = 3;
  while( true ) {
    if (ownedFeet == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)ownedFeet + 0xc) <= (int)uVar10) break;
    pAVar4 = (Armor *)func_0x00bcd2dc(_DAT_00e65dbc);
    Armor::_ctor(pAVar4,3,uVar10,(void *)0x0);
    if (*(uint *)((int)ownedFeet + 0xc) <= uVar10) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    bVar1 = *(byte *)((int)ownedFeet + uVar10 + 0x10);
    if (pAVar4 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    Armor::LoadConfig(pAVar4,bVar1,iVar11,(void *)0x0);
    if (*(uint *)((int)ownedFeet + 0xc) <= uVar10) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    bVar1 = *(byte *)((int)ownedFeet + uVar10 + 0x10);
    if (pAVar4 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    Armor::set_Level(pAVar4,bVar1,(void *)0x0);
    if (pUVar3 == (UnityEngine_Renderer *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (pUVar3,(UnityEngine_Renderer *)pAVar4,_DAT_00e68aa0);
    iVar11 = iVar11 + 4;
    uVar10 = uVar10 + 1;
  }
  pvVar6 = __this->armorList;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::Add(pvVar6,pUVar3,_DAT_00e69990);
  pvVar6 = (void *)func_0x00bcd2dc(_DAT_00e65200);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar6,_DAT_00e68a94);
  uVar10 = 0;
  while( true ) {
    if (ownedBag == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)ownedBag + 0xc) <= (int)uVar10) break;
    pAVar4 = (Armor *)func_0x00bcd2dc(_DAT_00e65dbc);
    Armor::_ctor(pAVar4,4,uVar10,(void *)0x0);
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar11 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x30);
    if (*(uint *)((int)ownedBag + 0xc) <= uVar10) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    bVar1 = *(byte *)((int)ownedBag + uVar10 + 0x10);
    if (pAVar4 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    Armor::LoadConfig(pAVar4,bVar1,uVar10 + iVar11 * 4,(void *)0x0);
    if (*(uint *)((int)ownedBag + 0xc) <= uVar10) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    bVar1 = *(byte *)((int)ownedBag + uVar10 + 0x10);
    if (pAVar4 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    Armor::set_Level(pAVar4,bVar1,(void *)0x0);
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (pvVar6,(UnityEngine_Renderer *)pAVar4,_DAT_00e68aa0);
    uVar10 = uVar10 + 1;
  }
  pvVar9 = __this->armorList;
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar2 = _DAT_00e69990;
  iVar11 = *(int *)((int)pvVar9 + 8);
  iVar12 = *(int *)((int)pvVar9 + 0xc);
  if (iVar11 == 0) {
    func_0x00bbf674();
  }
  if (iVar12 == *(int *)(iVar11 + 0xc)) {
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    puVar7 = *(undefined4 **)(*(int *)(*(int *)((int)pvVar2 + 0xc) + 0x54) + 0x44);
    pcVar8 = (code *)*puVar7;
    (*pcVar8)(pvVar9,1,puVar7,pcVar8,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,unaff_r10,
              unaff_r11,unaff_lr);
  }
  iVar11 = *(int *)((int)pvVar9 + 8);
  uVar10 = *(uint *)((int)pvVar9 + 0xc);
  *(uint *)((int)pvVar9 + 0xc) = uVar10 + 1;
  if (iVar11 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar11 + 0xc) <= uVar10) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(void **)(iVar11 + uVar10 * 4 + 0x10) = pvVar6;
  *(int *)((int)pvVar9 + 0x10) = *(int *)((int)pvVar9 + 0x10) + 1;
  return;
}



// void UserState__SetStorageInfo (UserState_o* __this, System_Byte_array* storage, const MethodInfo* method);
// RVA 0x2b8af8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetStorageInfo(UserState *__this,void *storage,void *method)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar7 = 0;
  while( true ) {
    if (storage == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = System.Array::GetLength(storage,0,(void *)0x0);
    if (iVar3 <= (int)uVar7) break;
    iVar3 = __this->storageInfo;
    if (storage == (void *)0x0) {
      func_0x00bbf674();
    }
    puVar4 = *(uint **)((int)storage + 8);
    if (*puVar4 <= uVar7) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
      puVar4 = *(uint **)((int)storage + 8);
    }
    uVar6 = puVar4[2];
    if (uVar6 == 0) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    uVar1 = *(undefined1 *)((int)storage + uVar6 * uVar7 + 0x10);
    if (iVar3 == 0) {
      func_0x00bbf674();
    }
    puVar4 = *(uint **)(iVar3 + 8);
    if (*puVar4 <= uVar7) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
      puVar4 = *(uint **)(iVar3 + 8);
    }
    uVar6 = puVar4[2];
    if (uVar6 == 0) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    *(undefined1 *)(uVar6 * uVar7 + iVar3 + 0x10) = uVar1;
    iVar3 = __this->storageInfo;
    if (storage == (void *)0x0) {
      func_0x00bbf674();
    }
    puVar4 = *(uint **)((int)storage + 8);
    if (*puVar4 <= uVar7) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
      puVar4 = *(uint **)((int)storage + 8);
    }
    uVar6 = puVar4[2];
    if (uVar6 < 2) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    uVar1 = *(undefined1 *)((int)storage + uVar6 * uVar7 + 0x11);
    if (iVar3 == 0) {
      func_0x00bbf674();
    }
    puVar4 = *(uint **)(iVar3 + 8);
    if (*puVar4 <= uVar7) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
      puVar4 = *(uint **)(iVar3 + 8);
    }
    uVar6 = puVar4[2];
    if (uVar6 < 2) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    iVar2 = uVar6 * uVar7;
    uVar7 = uVar7 + 1;
    *(undefined1 *)(iVar2 + iVar3 + 0x11) = uVar1;
  }
  return;
}



// void UserState__SetBagPosition (UserState_o* __this, System_Byte_array* weaponIDs, const MethodInfo* method);
// RVA 0x2b8c78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetBagPosition(UserState *__this,void *weaponIDs,void *method)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  void *pvVar4;
  uint uVar5;
  
  uVar5 = 0;
  while( true ) {
    if (weaponIDs == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)weaponIDs + 0xc) <= (int)uVar5) break;
    pvVar4 = __this->bagPosition;
    if (*(uint *)((int)weaponIDs + 0xc) <= uVar5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    bVar2 = *(byte *)((int)weaponIDs + uVar5 + 0x10);
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar4 + 0xc) <= uVar5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar1 = uVar5 * 4;
    uVar5 = uVar5 + 1;
    *(uint *)((int)pvVar4 + iVar1 + 0x10) = (uint)bVar2;
  }
  return;
}



// void UserState__SetAvatar (UserState_o* __this, System_Byte_array* armorIDs, const MethodInfo* method);
// RVA 0x2b8d00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetAvatar(UserState *__this,void *armorIDs,void *method)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  void *pvVar4;
  uint uVar5;
  
  uVar5 = 0;
  while( true ) {
    if (armorIDs == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)armorIDs + 0xc) <= (int)uVar5) break;
    pvVar4 = __this->avatar;
    if (*(uint *)((int)armorIDs + 0xc) <= uVar5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    bVar2 = *(byte *)((int)armorIDs + uVar5 + 0x10);
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar4 + 0xc) <= uVar5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar1 = uVar5 * 4;
    uVar5 = uVar5 + 1;
    *(uint *)((int)pvVar4 + iVar1 + 0x10) = (uint)bVar2;
  }
  return;
}



// void UserState__SetStageState (UserState_o* __this, System_Byte_array* stages, const MethodInfo* method);
// RVA 0x2b8d88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetStageState(UserState *__this,void *stages,void *method)

{
  undefined1 uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  uVar8 = 0;
  while( true ) {
    if (stages == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.Array::GetLength(stages,0,(void *)0x0);
    iVar7 = 0x10;
    if (iVar2 <= (int)uVar8) break;
    while( true ) {
      uVar6 = iVar7 - 0x10;
      if (stages == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = System.Array::GetLength(stages,1,(void *)0x0);
      if (iVar2 <= (int)uVar6) break;
      iVar2 = __this->stageState;
      if (stages == (void *)0x0) {
        func_0x00bbf674();
      }
      puVar3 = *(uint **)((int)stages + 8);
      if (*puVar3 <= uVar8) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
        puVar3 = *(uint **)((int)stages + 8);
      }
      uVar5 = puVar3[2];
      if (uVar5 <= uVar6) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      uVar1 = *(undefined1 *)((int)stages + iVar7 + uVar8 * uVar5);
      if (iVar2 == 0) {
        func_0x00bbf674();
      }
      puVar3 = *(uint **)(iVar2 + 8);
      if (*puVar3 <= uVar8) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
        puVar3 = *(uint **)(iVar2 + 8);
      }
      uVar5 = puVar3[2];
      if (uVar5 <= uVar6) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      *(undefined1 *)(uVar8 * uVar5 + iVar2 + iVar7) = uVar1;
      iVar7 = iVar7 + 1;
    }
    uVar8 = uVar8 + 1;
  }
  return;
}



// void UserState__SetSuccSoloBoss (UserState_o* __this, System_Byte_array* succBoss, const MethodInfo* method);
// RVA 0x2b8eac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSuccSoloBoss(UserState *__this,void *succBoss,void *method)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  
  iVar4 = 0x10;
  while( true ) {
    uVar3 = iVar4 - 0x10;
    if (succBoss == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)succBoss + 0xc) <= (int)uVar3) break;
    pvVar5 = __this->succSoloBoss;
    if (*(uint *)((int)succBoss + 0xc) <= uVar3) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    uVar1 = *(undefined1 *)((int)succBoss + iVar4);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar3) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    *(undefined1 *)((int)pvVar5 + iVar4) = uVar1;
    iVar4 = iVar4 + 1;
  }
  return;
}



// void UserState__SetSuccCoopBoss (UserState_o* __this, System_Byte_array* succBoss, const MethodInfo* method);
// RVA 0x2b8f30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSuccCoopBoss(UserState *__this,void *succBoss,void *method)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  
  iVar4 = 0x10;
  while( true ) {
    uVar3 = iVar4 - 0x10;
    if (succBoss == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)succBoss + 0xc) <= (int)uVar3) break;
    pvVar5 = __this->succCoopBoss;
    if (*(uint *)((int)succBoss + 0xc) <= uVar3) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    uVar1 = *(undefined1 *)((int)succBoss + iVar4);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar3) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    *(undefined1 *)((int)pvVar5 + iVar4) = uVar1;
    iVar4 = iVar4 + 1;
  }
  return;
}



// void UserState__SetSuccCoopBossGetMithril (UserState_o* __this, System_Byte_array* succBossGetMithril, const MethodInfo* method);
// RVA 0x2b8fb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSuccCoopBossGetMithril(UserState *__this,void *succBossGetMithril,void *method)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  
  iVar4 = 0x10;
  while( true ) {
    uVar3 = iVar4 - 0x10;
    if (succBossGetMithril == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)succBossGetMithril + 0xc) <= (int)uVar3) break;
    pvVar5 = __this->succCoopBossGetMithril;
    if (*(uint *)((int)succBossGetMithril + 0xc) <= uVar3) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    uVar1 = *(undefined1 *)((int)succBossGetMithril + iVar4);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar3) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    *(undefined1 *)((int)pvVar5 + iVar4) = uVar1;
    iVar4 = iVar4 + 1;
  }
  return;
}



// System_Int32_array* UserState__GetAvatar (UserState_o* __this, const MethodInfo* method);
// RVA 0x2b9038

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetAvatar(UserState *__this,void *method)

{
  return __this->avatar;
}



// Armor_o* UserState__GetArmor (UserState_o* __this, int32_t part, int32_t id, const MethodInfo* method);
// RVA 0x2b9040

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Armor * UserState::GetArmor(UserState *__this,int part,int id,void *method)

{
  void *__this_00;
  
  if (cRam00e72913 == '\0') {
    func_0x00b9583c(0x316f);
    cRam00e72913 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65db8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65db8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (**(int **)(_DAT_00e65db8 + 0x50) == 0) {
    __this_00 = (void *)func_0x00bcd2dc();
    System.Object::_ctor(__this_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e65db8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65db8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    **(undefined4 **)(_DAT_00e65db8 + 0x50) = __this_00;
  }
  if (((*(byte *)(_DAT_00e65db8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65db8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return (Armor *)**(undefined4 **)(_DAT_00e65db8 + 0x50);
}



// void UserState__SetBagNum (UserState_o* __this, uint8_t bagNum, const MethodInfo* method);
// RVA 0x2b90ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetBagNum(UserState *__this,byte bagNum,void *method)

{
  __this->bagNum = bagNum;
  return;
}



// void UserState__InitBattleStates (UserState_o* __this, const MethodInfo* method);
// RVA 0x2b90f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitBattleStates(UserState *__this,void *method)

{
  undefined4 unaff_r4;
  
  **(undefined4 **)(*(int *)__this[0x29f6].rewardNumber + 0x50) = unaff_r4;
  if (((*(byte *)(_DAT_00e65db8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65db8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}



// void UserState__ReviseData (UserState_o* __this, const MethodInfo* method);
// RVA 0x2b9204

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::ReviseData(UserState *__this,void *method)

{
  int index;
  uint *puVar1;
  undefined4 uVar2;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  int iVar3;
  System_Array *__this_00;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  
  if (cRam00e7286c == '\0') {
    func_0x00b9583c(0x302b);
    cRam00e7286c = '\x01';
    in_r2 = extraout_r2;
  }
  iVar3 = 0;
  while( true ) {
    pvVar4 = __this->bagPosition;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
      in_r2 = extraout_r2_00;
    }
    if (*(int *)((int)pvVar4 + 0xc) <= iVar3) break;
    index = GetPropertyID(__this,iVar3,in_r2);
    in_r2 = extraout_r2_01;
    if ((index != -1) && (index < 0x50)) {
      pvVar4 = __this->weaponList;
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar4,index,_DAT_00e689ec);
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(char *)((int)pvVar4 + 0xd5) != '\x0f') {
        pvVar4 = __this->weaponList;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar4,index,_DAT_00e689ec);
        in_r2 = extraout_r2_02;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
          in_r2 = extraout_r2_03;
        }
        if (*(char *)((int)pvVar4 + 0xd5) != '\0') goto LAB_002c9264;
      }
      pvVar4 = __this->weaponList;
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar4,index,_DAT_00e689ec);
      in_r2 = extraout_r2_04;
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
        in_r2 = extraout_r2_05;
      }
      *(undefined1 *)((int)pvVar4 + 0xd5) = 1;
    }
LAB_002c9264:
    iVar3 = iVar3 + 1;
  }
  uVar6 = 0;
  do {
    __this_00 = (System_Array *)__this->storageInfo;
    if (__this_00 == (System_Array *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = System.Array::GetLength(__this_00,0,(void *)0x0);
    if (iVar3 <= (int)uVar6) {
      return;
    }
    iVar3 = __this->storageInfo;
    if (iVar3 == 0) {
      func_0x00bbf674();
    }
    puVar1 = *(uint **)(iVar3 + 8);
    if (*puVar1 <= uVar6) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
      puVar1 = *(uint **)(iVar3 + 8);
    }
    uVar5 = puVar1[2];
    if (uVar5 == 0) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    uVar5 = (uint)*(byte *)(uVar5 * uVar6 + iVar3 + 0x10);
    if ((uVar5 != 0) && (iVar3 = uVar5 - 1, iVar3 < 0x50)) {
      pvVar4 = __this->weaponList;
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar4,iVar3,_DAT_00e689ec);
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(char *)((int)pvVar4 + 0xd5) != '\x0f') {
        pvVar4 = __this->weaponList;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar4,iVar3,_DAT_00e689ec);
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(char *)((int)pvVar4 + 0xd5) != '\0') goto LAB_002c9378;
      }
      pvVar4 = __this->weaponList;
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar4,iVar3,_DAT_00e689ec);
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      *(undefined1 *)((int)pvVar4 + 0xd5) = 1;
    }
LAB_002c9378:
    uVar6 = uVar6 + 1;
  } while( true );
}



// int32_t UserState__GetPropertyID (UserState_o* __this, int32_t bagIndex, const MethodInfo* method);
// RVA 0x2b94e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetPropertyID(UserState *__this,int bagIndex,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  pvVar2 = __this->bagPosition;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) <= (uint)bagIndex) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  return *(int *)((int)pvVar2 + bagIndex * 4 + 0x10) + -1;
}



// void UserState__InitWeaponUpgrade (UserState_o* __this, const MethodInfo* method);
// RVA 0x2b953c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitWeaponUpgrade(UserState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__InitStorages (UserState_o* __this, System_Byte_array* ownedWeapons, System_Byte_array* ownedProps, const MethodInfo* method);
// RVA 0x2b98fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitStorages(UserState *__this,void *ownedWeapons,void *ownedProps,void *method)

{
  undefined4 uVar1;
  int iVar2;
  void *length;
  int unaff_r4;
  int index;
  System_Array *array;
  void *unaff_r6;
  void *pvVar3;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  
  index = -0x18610000;
  while( true ) {
    System.Collections.Generic.List<WhoKillsWho>::Clear(unaff_r6,ownedWeapons);
    index = index + 1;
    pvVar3 = *(void **)(unaff_r4 + 0x4c);
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                      (pvVar3,(void *)*unaff_r8);
    pvVar3 = *(void **)(unaff_r4 + 0x4c);
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar1 = _DAT_00e699ac;
    if (iVar2 <= index) break;
    unaff_r6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar3,index,(void *)*unaff_r9);
    if (unaff_r6 == (void *)0x0) {
      func_0x00bbf674();
    }
    ownedWeapons = (void *)*unaff_r10;
  }
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-1];
  unaff_r11[-2] = unaff_r11[-5];
  unaff_r11[-3] = unaff_r11[-6];
  unaff_r11[-4] = unaff_r11[-7];
  array = *(System_Array **)((int)pvVar3 + 8);
  if (array == (System_Array *)0x0) {
    func_0x00bbf674(pvVar3,uVar1);
  }
  length = array[1].monitor;
  unaff_r11[-6] = 0;
  System.Array::Clear((void *)0x0,array,0,(int)length,(void *)unaff_r11[-6]);
  *(undefined4 *)((int)pvVar3 + 0xc) = 0;
  *(int *)((int)pvVar3 + 0x10) = *(int *)((int)pvVar3 + 0x10) + 1;
  return;
}



// void UserState__InsertPropsToStorage (UserState_o* __this, int32_t propID, int32_t num, const MethodInfo* method);
// RVA 0x2b9ad0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002ca714) */
/* WARNING: Removing unreachable block (ram,0x002cb320) */
/* WARNING: Removing unreachable block (ram,0x002cb32c) */
/* WARNING: Removing unreachable block (ram,0x002cb330) */
/* WARNING: Removing unreachable block (ram,0x002cb398) */
/* WARNING: Removing unreachable block (ram,0x002cb33c) */
/* WARNING: Removing unreachable block (ram,0x002cb354) */
/* WARNING: Removing unreachable block (ram,0x002cb360) */
/* WARNING: Removing unreachable block (ram,0x002cb364) */
/* WARNING: Removing unreachable block (ram,0x002cb380) */
/* WARNING: Removing unreachable block (ram,0x002cb384) */
/* WARNING: Removing unreachable block (ram,0x002cb31c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InsertPropsToStorage(UserState *__this,int propID,int num,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UserState__GetWeaponBagIndex (UserState_o* __this, int32_t propsID, const MethodInfo* method);
// RVA 0x2b9c00

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetWeaponBagIndex(UserState *__this,int propsID,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__InitProps (UserState_o* __this, const MethodInfo* method);
// RVA 0x2b9c6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitProps(UserState *__this,void *method)

{
  int iVar1;
  int in_r2;
  undefined1 *extraout_r2;
  undefined1 *extraout_r2_00;
  undefined1 *extraout_r2_01;
  undefined1 *method_00;
  int bagIndex;
  void *pvVar2;
  undefined1 uStack00000078;
  
  *(char *)(in_r2 + 1) = (char)method;
  method_00 = &uStack00000078;
  bagIndex = 0;
  do {
    pvVar2 = __this->bagPosition;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
      method_00 = extraout_r2;
    }
    if (*(int *)((int)pvVar2 + 0xc) <= bagIndex) {
      return;
    }
    iVar1 = GetPropertyID(__this,bagIndex,method_00);
    method_00 = extraout_r2_00;
    if ((iVar1 != -1) && (iVar1 < 0x50)) {
      if (method == (void *)0x0) {
        func_0x00bbf674();
        method_00 = extraout_r2_01;
      }
      if (iVar1 == *(int *)((int)method + 0x50)) {
        return;
      }
    }
    bagIndex = bagIndex + 1;
  } while( true );
}



// void UserState__ClearArmors (UserState_o* __this, const MethodInfo* method);
// RVA 0x2b9dbc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::ClearArmors(UserState *__this,void *method)

{
  int iVar1;
  int index;
  System_Array *array;
  void *pvVar2;
  
  if (cRam00e72889 == '\0') {
    func_0x00b9583c(0x300c);
    cRam00e72889 = '\x01';
  }
  index = 0;
  while( true ) {
    pvVar2 = __this->armorList;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar2,_DAT_00e68aac);
    pvVar2 = __this->armorList;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (iVar1 <= index) break;
    pvVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar2,index,_DAT_00e68a98);
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar2,_DAT_00e699a8);
    index = index + 1;
  }
  array = *(System_Array **)((int)pvVar2 + 8);
  if (array == (System_Array *)0x0) {
    func_0x00bbf674(pvVar2,_DAT_00e699ac);
  }
  System.Array::Clear((void *)0x0,array,0,(int)array[1].monitor,(void *)0x0);
  *(undefined4 *)((int)pvVar2 + 0xc) = 0;
  *(int *)((int)pvVar2 + 0x10) = *(int *)((int)pvVar2 + 0x10) + 1;
  return;
}



// void UserState__InitArmorRewards (UserState_o* __this, const MethodInfo* method);
// RVA 0x2b9ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitArmorRewards(UserState *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int in_r2;
  void *in_r3;
  int iVar4;
  int iVar5;
  uint iRow;
  int unaff_r8;
  bool unaff_r9;
  UnitDataTable *unaff_r10;
  
  *(int *)(in_r2 * 0x2000) = in_r2 << 0xc;
  iVar4 = in_r2 << 0x12;
  uVar3 = 0;
  while( true ) {
    iRow = iVar4 - 4;
    if (unaff_r10 == (UnitDataTable *)0x0) {
      func_0x00bbf674(uVar3);
    }
    if ((int)unaff_r10->sRows <= (int)iRow) break;
    iVar5 = *(int *)(unaff_r8 + 0xc);
    iVar1 = UnitDataTable::GetData(unaff_r10,iRow,0,0,unaff_r9,in_r3);
    if (iVar5 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar5 + 0xc) <= iRow) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    *(int *)(iVar5 + iVar4 * 4) = iVar1;
    iVar1 = *(int *)(unaff_r8 + 8);
    if (unaff_r10 == (UnitDataTable *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = UnitDataTable::GetData(unaff_r10,iRow,1,0,unaff_r9,in_r3);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    uVar3 = *(uint *)(iVar1 + 0xc);
    if (uVar3 <= iRow) {
      uVar2 = func_0x00bc04b4();
      uVar3 = func_0x00bbf534(uVar2,0);
    }
    *(int *)(iVar1 + iVar4 * 4) = iVar5;
    iVar4 = iVar4 + 1;
  }
  return;
}



// void UserState__InitRank (UserState_o* __this, const MethodInfo* method);
// RVA 0x2ba008

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002ca714) */
/* WARNING: Removing unreachable block (ram,0x002cb320) */
/* WARNING: Removing unreachable block (ram,0x002cb32c) */
/* WARNING: Removing unreachable block (ram,0x002cb330) */
/* WARNING: Removing unreachable block (ram,0x002cb398) */
/* WARNING: Removing unreachable block (ram,0x002cb33c) */
/* WARNING: Removing unreachable block (ram,0x002cb354) */
/* WARNING: Removing unreachable block (ram,0x002cb360) */
/* WARNING: Removing unreachable block (ram,0x002cb364) */
/* WARNING: Removing unreachable block (ram,0x002cb380) */
/* WARNING: Removing unreachable block (ram,0x002cb384) */
/* WARNING: Removing unreachable block (ram,0x002cb31c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitRank(UserState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__InitCompletedLevel (UserState_o* __this, const MethodInfo* method);
// RVA 0x2ba15c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002ca360) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitCompletedLevel(UserState *__this,void *method)

{
  int in_r2;
  undefined4 unaff_r4;
  
  *(undefined4 *)(in_r2 + (int)method) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__UnlockLevelFromCompletedLevel (UserState_o* __this, int16_t completedLevel, const MethodInfo* method);
// RVA 0x2ba348

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002ca972) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::UnlockLevelFromCompletedLevel(UserState *__this,short completedLevel,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__UnLockEquip (UserState_o* __this, const MethodInfo* method);
// RVA 0x2ba710

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::UnLockEquip(UserState *__this,void *method)

{
  void *__this_00;
  uint index;
  UnityEngine_Renderer *item;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  UserState *unaff_r4;
  void *pvVar1;
  void *pvVar2;
  int bagIndex;
  
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65204);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e68ab0);
  bagIndex = 0;
  pvVar2 = extraout_r2;
  while( true ) {
    pvVar1 = unaff_r4->bagPosition;
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
      pvVar2 = extraout_r2_00;
    }
    if (*(int *)((int)pvVar1 + 0xc) <= bagIndex) break;
    index = GetPropertyID(unaff_r4,bagIndex,pvVar2);
    pvVar2 = extraout_r2_01;
    if (index < 0x50) {
      pvVar2 = unaff_r4->weaponList;
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      item = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar2,index,_DAT_00e689ec);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add(__this_00,item,_DAT_00e68ab4);
      pvVar2 = extraout_r2_02;
    }
    bagIndex = bagIndex + 1;
  }
  return;
}



// Rank_o* UserState__GetRank (UserState_o* __this, int32_t exp, const MethodInfo* method);
// RVA 0x2ba9a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rank * UserState::GetRank(UserState *__this,int exp,void *method)

{
  UnityEngine_Renderer *item;
  void *pvVar1;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  int unaff_r4;
  int iVar2;
  int unaff_r6;
  int bagIndex;
  Rank *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  
  pvVar1 = (void *)(unaff_r6 << 4);
  bagIndex = unaff_r6 << 8;
  while( true ) {
    if (__this < (UserState *)0x50) {
      pvVar1 = *(void **)(unaff_r4 + 0x28);
      if (pvVar1 == (void *)0x0) {
        func_0x00bbf674();
      }
      item = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar1,(int)__this,(void *)*unaff_r9);
      if (unaff_r8 == (Rank *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add(unaff_r8,item,(void *)*unaff_r10);
      pvVar1 = extraout_r2_01;
    }
    bagIndex = bagIndex + 1;
    iVar2 = *(int *)(unaff_r4 + 0x30);
    if (iVar2 == 0) {
      func_0x00bbf674();
      pvVar1 = extraout_r2;
    }
    if (*(int *)(iVar2 + 0xc) <= bagIndex) break;
    __this = (UserState *)GetPropertyID((UserState *)(unaff_r4 + 0xc),bagIndex,pvVar1);
    pvVar1 = extraout_r2_00;
  }
  return unaff_r8;
}



// void UserState__UseEnegy (UserState_o* __this, int32_t count, const MethodInfo* method);
// RVA 0x2baaa8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::UseEnegy(UserState *__this,int count,void *method)

{
  __this->klass = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__UnLockAllLevels (UserState_o* __this, const MethodInfo* method);
// RVA 0x2badc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::UnLockAllLevels(UserState *__this,void *method)

{
  void *__this_00;
  uint index;
  UnityEngine_Renderer *item;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  UserState *unaff_r4;
  void *pvVar1;
  void *pvVar2;
  int bagIndex;
  
  __this_00 = (void *)func_0x00bcd2dc(__this->klass);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e68ab0);
  bagIndex = 0;
  pvVar2 = extraout_r2;
  while( true ) {
    pvVar1 = unaff_r4->bagPosition;
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
      pvVar2 = extraout_r2_00;
    }
    if (*(int *)((int)pvVar1 + 0xc) <= bagIndex) break;
    index = GetPropertyID(unaff_r4,bagIndex,pvVar2);
    pvVar2 = extraout_r2_01;
    if (index < 0x50) {
      pvVar2 = unaff_r4->weaponList;
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      item = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar2,index,_DAT_00e689ec);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add(__this_00,item,_DAT_00e68ab4);
      pvVar2 = extraout_r2_02;
    }
    bagIndex = bagIndex + 1;
  }
  return;
}



// void UserState__SetStageState (UserState_o* __this, int32_t stage_Idx, int32_t subStage_Idx, int32_t state, const MethodInfo* method);
// RVA 0x2baee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetStageState
               (UserState *__this,int stage_Idx,int subStage_Idx,int state,void *method)

{
  UnityEngine_Renderer *item;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  UserState *unaff_r4;
  void *pvVar1;
  int unaff_r6;
  void *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  
  while( true ) {
    if (__this < (UserState *)0x50) {
      pvVar1 = unaff_r4->weaponList;
      if (pvVar1 == (void *)0x0) {
        func_0x00bbf674();
      }
      item = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar1,(int)__this,(void *)*unaff_r9);
      if (unaff_r8 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add(unaff_r8,item,(void *)*unaff_r10);
      subStage_Idx = (int)extraout_r2_01;
    }
    unaff_r6 = unaff_r6 + 1;
    pvVar1 = unaff_r4->bagPosition;
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
      subStage_Idx = (int)extraout_r2;
    }
    if (*(int *)((int)pvVar1 + 0xc) <= unaff_r6) break;
    __this = (UserState *)GetPropertyID(unaff_r4,unaff_r6,(void *)subStage_Idx);
    subStage_Idx = (int)extraout_r2_00;
  }
  return;
}



// void UserState__EnterGodMode (UserState_o* __this, const MethodInfo* method);
// RVA 0x2baf4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::EnterGodMode(UserState *__this,void *method)

{
  UnityEngine_Renderer *item;
  uint index;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  int in_r3;
  UserState *__this_00;
  void *pvVar1;
  int unaff_r6;
  int bagIndex;
  void *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  
  index = (uint)*(byte *)((int)in_r2 + 4);
  bagIndex = unaff_r6 << 2;
  *(byte *)(in_r3 + 0x1a) = *(byte *)((int)in_r2 + 4);
  __this_00 = (UserState *)((int)method * 4);
  while( true ) {
    if (index < 0x50) {
      pvVar1 = __this_00->weaponList;
      if (pvVar1 == (void *)0x0) {
        func_0x00bbf674();
      }
      item = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar1,index,(void *)*unaff_r9);
      if (unaff_r8 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add(unaff_r8,item,(void *)*unaff_r10);
      in_r2 = extraout_r2_01;
    }
    bagIndex = bagIndex + 1;
    pvVar1 = __this_00->bagPosition;
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
      in_r2 = extraout_r2;
    }
    if (*(int *)((int)pvVar1 + 0xc) <= bagIndex) break;
    index = GetPropertyID(__this_00,bagIndex,in_r2);
    in_r2 = extraout_r2_00;
  }
  return;
}



// Weapon_o* UserState__GetWeaponInBag (UserState_o* __this, int32_t bagIndex, const MethodInfo* method);
// RVA 0x2baf88

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Weapon * UserState::GetWeaponInBag(UserState *__this,int bagIndex,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__UnlockLevelPatch (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bb028

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::UnlockLevelPatch(UserState *__this,void *method)

{
  undefined4 uVar1;
  uint uVar2;
  System_ArgumentOutOfRangeException *__this_00;
  undefined4 *puVar3;
  int unaff_r4;
  void *pvVar4;
  int unaff_r6;
  int iVar5;
  undefined4 in_stack_0000021c;
  undefined4 uStack_28;
  System_ArgumentOutOfRangeException *pSStack_24;
  int iStack_1c;
  undefined *puStack_18;
  undefined4 uStack_14;
  
  uVar2 = unaff_r4 * 2 >> 0x20;
  puStack_18 = *(undefined **)(unaff_r4 + 0x18);
  uStack_14 = unaff_r6 << 4;
  iStack_1c = in_stack_0000021c;
  if (cRam00e72886 == '\0') {
    func_0x00b9583c(0x3012,uVar2,uVar2 << 2);
    cRam00e72886 = '\x01';
  }
  pvVar4 = *(void **)(uVar2 + 0x4c);
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar4,uVar2,_DAT_00e68a98);
  iVar5 = *(int *)(uVar2 + 0x18);
  if (iVar5 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar5 + 0xc) <= uVar2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  uVar2 = *(uint *)(iVar5 + uVar2 * 4 + 0x10);
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  uStack_14 = iStack_1c;
  if (cRam00e75269 == '\0') {
    func_0x00b9583c(0x18c2,uVar2,_DAT_00e68a9c);
    cRam00e75269 = '\x01';
  }
  if (*(uint *)((int)pvVar4 + 0xc) <= uVar2) {
    __this_00 = (System_ArgumentOutOfRangeException *)func_0x00bcd2dc(_DAT_00e63638);
    System.ArgumentOutOfRangeException::_ctor(__this_00,_DAT_00e6c054,(void *)0x0);
    puVar3 = (undefined4 *)func_0x00bbf534(__this_00,_DAT_00e6b1fc);
    puStack_18 = &DAT_00992cc0;
    pSStack_24 = __this_00;
    iStack_1c = (int)register0x00000054 + -0xc;
    func_0x00111f0c(&uStack_28,0);
    *puVar3 = uStack_28;
    return;
  }
  iVar5 = *(int *)((int)pvVar4 + 8);
  if (iVar5 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar5 + 0xc) <= uVar2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  return;
}



// int32_t UserState__GetWeaponBagIndex (UserState_o* __this, Weapon_o* w, const MethodInfo* method);
// RVA 0x2bb214

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetWeaponBagIndex(UserState *__this,Weapon *w,void *method)

{
  int iVar1;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  int bagIndex;
  void *pvVar2;
  
  bagIndex = 0;
  do {
    pvVar2 = __this->bagPosition;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
      method = extraout_r2;
    }
    if (*(int *)((int)pvVar2 + 0xc) <= bagIndex) {
      return -1;
    }
    iVar1 = GetPropertyID(__this,bagIndex,method);
    method = extraout_r2_00;
    if ((iVar1 != -1) && (iVar1 < 0x50)) {
      if (w == (Weapon *)0x0) {
        func_0x00bbf674();
        method = extraout_r2_01;
      }
      if (iVar1 == w->gunID) {
        return bagIndex;
      }
    }
    bagIndex = bagIndex + 1;
  } while( true );
}



// System_Collections_Generic_List_Weapon__o* UserState__GetBattleWeapons (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bb29c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetBattleWeapons(UserState *__this,void *method)

{
  void *__this_00;
  uint index;
  UnityEngine_Renderer *item;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *pvVar1;
  void *pvVar2;
  int bagIndex;
  
  if (cRam00e7287b == '\0') {
    func_0x00b9583c(0x3015);
    method = (void *)0x1;
    cRam00e7287b = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65204,method);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e68ab0);
  bagIndex = 0;
  pvVar2 = extraout_r2;
  while( true ) {
    pvVar1 = __this->bagPosition;
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
      pvVar2 = extraout_r2_00;
    }
    if (*(int *)((int)pvVar1 + 0xc) <= bagIndex) break;
    index = GetPropertyID(__this,bagIndex,pvVar2);
    pvVar2 = extraout_r2_01;
    if (index < 0x50) {
      pvVar2 = __this->weaponList;
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      item = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar2,index,_DAT_00e689ec);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add(__this_00,item,_DAT_00e68ab4);
      pvVar2 = extraout_r2_02;
    }
    bagIndex = bagIndex + 1;
  }
  return __this_00;
}



// void UserState__AddExpendDollar (UserState_o* __this, int32_t dols, const MethodInfo* method);
// RVA 0x2bb3c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddExpendDollar(UserState *__this,int dols,void *method)

{
  UnityEngine_Renderer *item;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  UserState *__this_00;
  void *pvVar1;
  int unaff_r6;
  void *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  
  __this_00 = (UserState *)(dols * 4);
  while( true ) {
    if (__this < (UserState *)0x50) {
      pvVar1 = __this_00->weaponList;
      if (pvVar1 == (void *)0x0) {
        func_0x00bbf674();
      }
      item = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar1,(int)__this,(void *)*unaff_r9);
      if (unaff_r8 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add(unaff_r8,item,(void *)*unaff_r10);
      method = extraout_r2_01;
    }
    unaff_r6 = unaff_r6 + 1;
    pvVar1 = __this_00->bagPosition;
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
      method = extraout_r2;
    }
    if (*(int *)((int)pvVar1 + 0xc) <= unaff_r6) break;
    __this = (UserState *)GetPropertyID(__this_00,unaff_r6,method);
    method = extraout_r2_00;
  }
  return;
}



// void UserState__DeliverIAPItem (UserState_o* __this, int32_t iapName, const MethodInfo* method);
// RVA 0x2bb3d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::DeliverIAPItem(UserState *__this,int iapName,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__AddMithril (UserState_o* __this, int32_t _mithrilGot, const MethodInfo* method);
// RVA 0x2bbb74

/* WARNING: Removing unreachable block (ram,0x0040bb58) */
/* WARNING: Removing unreachable block (ram,0x0040bb60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddMithril(UserState *__this,int _mithrilGot,void *method)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  System_RuntimeTypeHandle handle;
  bool bVar4;
  bool bVar5;
  AudioManager *__this_00;
  System_Collections_ArrayList *__this_01;
  UnityEngine_Transform *__this_02;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  UnityEngine_Object *__this_03;
  void *pvVar9;
  undefined4 uVar10;
  System_String *__this_04;
  UnityEngine_GameObject *pUVar11;
  System_Type *type;
  UnityEngine_AudioSource *pUVar12;
  int in_r3;
  UnityEngine_AudioSource *__this_05;
  ushort uVar13;
  int iVar14;
  undefined4 uStack_48;
  undefined4 uStack_44;
  void *pvStack_40;
  undefined1 auStack_3c [4];
  
  bVar2 = *(byte *)((int)method + 0x1f);
  *(UserState **)(in_r3 + 4) = __this;
  if (((__this->field_0xb2 & 1) != 0) && (__this->musicVolume == 0.0)) {
    func_0x00ba83b8(__this,0,auStack_3c + 0x10);
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)0xe150000a,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar4) {
    return;
  }
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  cVar1 = *(char *)(bVar2 + 0x5d);
  if (__this_00 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  bVar4 = cVar1 == '\0';
  pvStack_40 = method;
  if (cRam00e72d2e == '\0') {
    func_0x00b9583c(0x5e8,bVar4,0);
    cRam00e72d2e = '\x01';
  }
  __this_00->bMuteSound = bVar4;
  __this_01 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_01,(void *)0x0);
  __this_02 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  if (__this_02 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar6 = UnityEngine.Transform::GetEnumerator(__this_02,(void *)0x0);
LAB_0040b8b8:
  if (piVar6 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = *piVar6;
  if (*(ushort *)(iVar7 + 0xaa) != 0) {
    uVar13 = 0;
    do {
      if (*(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e63654) {
        puVar8 = (undefined4 *)
                 (iVar7 + *(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040b920;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < *(ushort *)(iVar7 + 0xaa));
  }
  puVar8 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e63654,1);
LAB_0040b920:
  iVar7 = (*(code *)*puVar8)(piVar6,puVar8[1]);
  if (iVar7 != 0) {
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = *piVar6;
    if (*(ushort *)(iVar7 + 0xaa) != 0) {
      uVar13 = 0;
      do {
        if (*(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e63654) {
          puVar8 = (undefined4 *)
                   (iVar7 + *(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040b9a0;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(ushort *)(iVar7 + 0xaa));
    }
    puVar8 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e63654,0);
LAB_0040b9a0:
    __this_03 = (UnityEngine_Object *)(*(code *)*puVar8)(piVar6,puVar8[1]);
    if (__this_03 == (UnityEngine_Object *)0x0) {
LAB_0040ba14:
      func_0x00bbf674();
      __this_03 = (UnityEngine_Object *)0x0;
      bVar3 = true;
    }
    else {
      pvVar9 = __this_03->klass;
      if (((uint)*(byte *)((int)pvVar9 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar3 = false,
         *(int *)(*(int *)((int)pvVar9 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_48,*(undefined4 *)((int)pvVar9 + 0x18));
        uVar10 = func_0x00bc0478(uStack_48);
        func_0x00bbf534(uVar10,0);
        func_0x00bf260c(&uStack_48);
        goto LAB_0040ba14;
      }
    }
    __this_04 = UnityEngine.Object::get_name(__this_03,(void *)0x0);
    if (__this_04 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar5 = System.String::StartsWith(__this_04,_DAT_00e70cb0,(void *)0x0);
    if (bVar5) {
      if (bVar3) {
        func_0x00bbf674();
      }
      pUVar11 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_03,(void *)0x0);
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_01->klass + 0x1a4))
                (__this_01,pUVar11,*(undefined4 *)((int)__this_01->klass + 0x1a8));
    }
    goto LAB_0040b8b8;
  }
  piVar6 = (int *)func_0x00bcd4d4(piVar6,_DAT_00e6365c);
  if (piVar6 != (int *)0x0) {
    iVar7 = *piVar6;
    if (*(ushort *)(iVar7 + 0xaa) != 0) {
      uVar13 = 0;
      do {
        if (*(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e6365c) {
          puVar8 = (undefined4 *)
                   (iVar7 + *(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040bb44;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(ushort *)(iVar7 + 0xaa));
    }
    puVar8 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e6365c,0);
LAB_0040bb44:
    (*(code *)*puVar8)(piVar6,puVar8[1]);
  }
  if (__this_01 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = (**(code **)((int)__this_01->klass + 0x16c))
                    (__this_01,*(undefined4 *)((int)__this_01->klass + 0x170));
  if (0 < iVar7) {
    iVar14 = 0;
    do {
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = (UnityEngine_GameObject *)
                (**(code **)((int)__this_01->klass + 0x15c))
                          (__this_01,iVar14,*(undefined4 *)((int)__this_01->klass + 0x160));
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
LAB_0040bc34:
        pUVar11 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar11->klass != _DAT_00e64608) {
        func_0x00bec858(&uStack_44,*(undefined4 *)((int)pUVar11->klass + 0x18));
        uVar10 = func_0x00bc0478(uStack_44);
        func_0x00bbf534(uVar10,0);
        func_0x00bf260c(&uStack_44);
        goto LAB_0040bc34;
      }
      handle.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar12 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar11,type,(void *)0x0);
      __this_05 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar12 == (UnityEngine_AudioSource *)0x0) || (pUVar12->klass != _DAT_00e6509c)) ||
         (__this_05 = pUVar12, pUVar12 == (UnityEngine_AudioSource *)0x0)) {
        func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_mute(__this_05,bVar4,(void *)0x0);
      iVar14 = iVar14 + 1;
    } while (iVar14 < iVar7);
  }
  return;
}



// void UserState__SetAvatar (UserState_o* __this, int32_t bodyType, int32_t avatarID, const MethodInfo* method);
// RVA 0x2bbcbc

/* WARNING: Removing unreachable block (ram,0x0040bb58) */
/* WARNING: Removing unreachable block (ram,0x0040bb60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetAvatar(UserState *__this,int bodyType,int avatarID,void *method)

{
  bool bVar1;
  System_RuntimeTypeHandle handle;
  char cVar2;
  bool bVar3;
  AudioManager *__this_00;
  System_Collections_ArrayList *__this_01;
  UnityEngine_Transform *__this_02;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  UnityEngine_Object *__this_03;
  void *pvVar7;
  undefined4 uVar8;
  System_String *__this_04;
  UnityEngine_GameObject *pUVar9;
  System_Type *type;
  UnityEngine_AudioSource *pUVar10;
  UnityEngine_AudioSource *__this_05;
  ushort uVar11;
  int iVar12;
  bool value;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  cVar2 = cRame5954081;
  if (__this_00 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  value = cVar2 == '\0';
  uStack_24 = 0xe5954024;
  if (cRam00e72d2e == '\0') {
    func_0x00b9583c(0x5e8,value,0);
    cRam00e72d2e = '\x01';
  }
  __this_00->bMuteSound = value;
  __this_01 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_01,(void *)0x0);
  __this_02 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  if (__this_02 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar4 = UnityEngine.Transform::GetEnumerator(__this_02,(void *)0x0);
LAB_0040b8b8:
  if (piVar4 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = *piVar4;
  if (*(ushort *)(iVar5 + 0xaa) != 0) {
    uVar11 = 0;
    do {
      if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar11 * 8) == _DAT_00e63654) {
        puVar6 = (undefined4 *)
                 (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar11 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040b920;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(ushort *)(iVar5 + 0xaa));
  }
  puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e63654,1);
LAB_0040b920:
  iVar5 = (*(code *)*puVar6)(piVar4,puVar6[1]);
  if (iVar5 != 0) {
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = *piVar4;
    if (*(ushort *)(iVar5 + 0xaa) != 0) {
      uVar11 = 0;
      do {
        if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar11 * 8) == _DAT_00e63654) {
          puVar6 = (undefined4 *)
                   (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar11 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040b9a0;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(ushort *)(iVar5 + 0xaa));
    }
    puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e63654,0);
LAB_0040b9a0:
    __this_03 = (UnityEngine_Object *)(*(code *)*puVar6)(piVar4,puVar6[1]);
    if (__this_03 == (UnityEngine_Object *)0x0) {
LAB_0040ba14:
      func_0x00bbf674();
      __this_03 = (UnityEngine_Object *)0x0;
      bVar1 = true;
    }
    else {
      pvVar7 = __this_03->klass;
      if (((uint)*(byte *)((int)pvVar7 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar1 = false,
         *(int *)(*(int *)((int)pvVar7 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_2c,*(undefined4 *)((int)pvVar7 + 0x18));
        uVar8 = func_0x00bc0478(uStack_2c);
        func_0x00bbf534(uVar8,0);
        func_0x00bf260c(&uStack_2c);
        goto LAB_0040ba14;
      }
    }
    __this_04 = UnityEngine.Object::get_name(__this_03,(void *)0x0);
    if (__this_04 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = System.String::StartsWith(__this_04,_DAT_00e70cb0,(void *)0x0);
    if (bVar3) {
      if (bVar1) {
        func_0x00bbf674();
      }
      pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_03,(void *)0x0)
      ;
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_01->klass + 0x1a4))
                (__this_01,pUVar9,*(undefined4 *)((int)__this_01->klass + 0x1a8));
    }
    goto LAB_0040b8b8;
  }
  piVar4 = (int *)func_0x00bcd4d4(piVar4,_DAT_00e6365c);
  if (piVar4 != (int *)0x0) {
    iVar5 = *piVar4;
    if (*(ushort *)(iVar5 + 0xaa) != 0) {
      uVar11 = 0;
      do {
        if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar11 * 8) == _DAT_00e6365c) {
          puVar6 = (undefined4 *)
                   (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar11 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040bb44;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(ushort *)(iVar5 + 0xaa));
    }
    puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e6365c,0);
LAB_0040bb44:
    (*(code *)*puVar6)(piVar4,puVar6[1]);
  }
  if (__this_01 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = (**(code **)((int)__this_01->klass + 0x16c))
                    (__this_01,*(undefined4 *)((int)__this_01->klass + 0x170));
  if (0 < iVar5) {
    iVar12 = 0;
    do {
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = (UnityEngine_GameObject *)
               (**(code **)((int)__this_01->klass + 0x15c))
                         (__this_01,iVar12,*(undefined4 *)((int)__this_01->klass + 0x160));
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
LAB_0040bc34:
        pUVar9 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar9->klass != _DAT_00e64608) {
        func_0x00bec858(&uStack_28,*(undefined4 *)((int)pUVar9->klass + 0x18));
        uVar8 = func_0x00bc0478(uStack_28);
        func_0x00bbf534(uVar8,0);
        func_0x00bf260c(&uStack_28);
        goto LAB_0040bc34;
      }
      handle.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar10 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar9,type,(void *)0x0);
      __this_05 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar10 == (UnityEngine_AudioSource *)0x0) || (pUVar10->klass != _DAT_00e6509c)) ||
         (__this_05 = pUVar10, pUVar10 == (UnityEngine_AudioSource *)0x0)) {
        func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_mute(__this_05,value,(void *)0x0);
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar5);
  }
  return;
}



// System_Collections_Generic_List_Weapon__o* UserState__GetWeapons (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bbd00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetWeapons(UserState *__this,void *method)

{
  return __this->weaponList;
}



// void UserState__SetBagPosition (UserState_o* __this, int32_t index, int32_t weaponID, const MethodInfo* method);
// RVA 0x2bbd10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetBagPosition(UserState *__this,int index,int weaponID,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UserState__GetNumFromStorage (UserState_o* __this, int32_t propID, const MethodInfo* method);
// RVA 0x2bbd54

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetNumFromStorage(UserState *__this,int propID,void *method)

{
  *(short *)&__this->klass = (short)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UserState__GetPropsNumFromBag (UserState_o* __this, int32_t propID, const MethodInfo* method);
// RVA 0x2bbe4c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetPropsNumFromBag(UserState *__this,int propID,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UserState__ArmorInOneCollection (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bbea4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserState::ArmorInOneCollection(UserState *__this,void *method)

{
  byte bVar1;
  byte bVar2;
  Armor *pAVar3;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_00;
  void *extraout_r2_02;
  bool bVar4;
  int part;
  
  if (cRam00e7287d == '\0') {
    func_0x00b9583c(0x3009);
    cRam00e7287d = '\x01';
    in_r2 = extraout_r2;
  }
  pAVar3 = GetArmor(__this,0,in_r2);
  if (pAVar3 == (Armor *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Armor::GetArmorGroupID(pAVar3,(void *)0x0);
  part = 1;
  bVar4 = true;
  method_00 = extraout_r2_00;
  while( true ) {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
      method_00 = extraout_r2_02;
    }
    if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 8) + -1 <= part) break;
    pAVar3 = GetArmor(__this,part,method_00);
    if (pAVar3 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = Armor::GetArmorGroupID(pAVar3,(void *)0x0);
    bVar4 = (bool)(bVar4 & bVar2 == bVar1);
    part = part + 1;
    method_00 = extraout_r2_01;
  }
  return bVar4;
}



// Armor_o* UserState__GetArmor (UserState_o* __this, int32_t part, const MethodInfo* method);
// RVA 0x2bbfc4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Armor * UserState::GetArmor(UserState *__this,int part,void *method)

{
  undefined4 uVar1;
  System_ArgumentOutOfRangeException *__this_00;
  Armor *pAVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  void *pvVar6;
  void *pvStack_24;
  System_ArgumentOutOfRangeException *pSStack_20;
  
  if (cRam00e72886 == '\0') {
    func_0x00b9583c(0x3012);
    cRam00e72886 = '\x01';
  }
  pvVar4 = __this->armorList;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar4,part,_DAT_00e68a98)
  ;
  pvVar6 = __this->avatar;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar6 + 0xc) <= (uint)part) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  uVar3 = *(uint *)((int)pvVar6 + part * 4 + 0x10);
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e75269 == '\0') {
    func_0x00b9583c(0x18c2,uVar3,_DAT_00e68a9c);
    cRam00e75269 = '\x01';
  }
  if (*(uint *)((int)pvVar4 + 0xc) <= uVar3) {
    __this_00 = (System_ArgumentOutOfRangeException *)func_0x00bcd2dc(_DAT_00e63638);
    System.ArgumentOutOfRangeException::_ctor(__this_00,_DAT_00e6c054,(void *)0x0);
    pAVar2 = (Armor *)func_0x00bbf534(__this_00,_DAT_00e6b1fc);
    pSStack_20 = __this_00;
    func_0x00111f0c(&pvStack_24,0);
    pAVar2->klass = pvStack_24;
    return pAVar2;
  }
  iVar5 = *(int *)((int)pvVar4 + 8);
  if (iVar5 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar5 + 0xc) <= uVar3) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  return *(Armor **)(iVar5 + uVar3 * 4 + 0x10);
}



// bool UserState__ArmorInOneCollection (UserState_o* __this, System_Int32_array* armors, const MethodInfo* method);
// RVA 0x2bc09c

/* WARNING: Removing unreachable block (ram,0x0040bb58) */
/* WARNING: Removing unreachable block (ram,0x0040bb60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserState::ArmorInOneCollection(UserState *__this,void *armors,void *method)

{
  char cVar1;
  bool bVar2;
  System_RuntimeTypeHandle handle;
  bool bVar3;
  bool bVar4;
  AudioManager *__this_00;
  System_Collections_ArrayList *__this_01;
  UnityEngine_Transform *__this_02;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  UnityEngine_Object *__this_03;
  void *pvVar8;
  undefined4 uVar9;
  System_String *__this_04;
  UnityEngine_GameObject *pUVar10;
  int iVar11;
  System_Type *type;
  UnityEngine_AudioSource *pUVar12;
  int extraout_r0;
  int in_r3;
  int unaff_r4;
  UnityEngine_Object *unaff_r5;
  UnityEngine_AudioSource *__this_05;
  ushort uVar13;
  int iVar14;
  undefined4 uStack_34;
  undefined4 uStack_30;
  void *pvStack_2c;
  undefined1 auStack_28 [4];
  
  *(UserState **)(in_r3 + 4) = __this;
  if (((__this->field_0xb2 & 1) != 0) && (__this->musicVolume == 0.0)) {
    func_0x00ba83b8(__this,0,auStack_28 + 0x10);
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,unaff_r5,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar3) {
    return false;
  }
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  cVar1 = *(char *)(unaff_r4 + 0x5d);
  if (__this_00 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = cVar1 == '\0';
  pvStack_2c = method;
  if (cRam00e72d2e == '\0') {
    func_0x00b9583c(0x5e8,bVar3,0);
    cRam00e72d2e = '\x01';
  }
  __this_00->bMuteSound = bVar3;
  __this_01 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_01,(void *)0x0);
  __this_02 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  if (__this_02 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar5 = UnityEngine.Transform::GetEnumerator(__this_02,(void *)0x0);
LAB_0040b8b8:
  if (piVar5 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = *piVar5;
  if (*(ushort *)(iVar6 + 0xaa) != 0) {
    uVar13 = 0;
    do {
      if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e63654) {
        puVar7 = (undefined4 *)
                 (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040b920;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < *(ushort *)(iVar6 + 0xaa));
  }
  puVar7 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e63654,1);
LAB_0040b920:
  iVar6 = (*(code *)*puVar7)(piVar5,puVar7[1]);
  if (iVar6 != 0) {
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = *piVar5;
    if (*(ushort *)(iVar6 + 0xaa) != 0) {
      uVar13 = 0;
      do {
        if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e63654) {
          puVar7 = (undefined4 *)
                   (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040b9a0;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(ushort *)(iVar6 + 0xaa));
    }
    puVar7 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e63654,0);
LAB_0040b9a0:
    __this_03 = (UnityEngine_Object *)(*(code *)*puVar7)(piVar5,puVar7[1]);
    if (__this_03 == (UnityEngine_Object *)0x0) {
LAB_0040ba14:
      func_0x00bbf674();
      __this_03 = (UnityEngine_Object *)0x0;
      bVar2 = true;
    }
    else {
      pvVar8 = __this_03->klass;
      if (((uint)*(byte *)((int)pvVar8 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar2 = false,
         *(int *)(*(int *)((int)pvVar8 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_34,*(undefined4 *)((int)pvVar8 + 0x18));
        uVar9 = func_0x00bc0478(uStack_34);
        func_0x00bbf534(uVar9,0);
        func_0x00bf260c(&uStack_34);
        goto LAB_0040ba14;
      }
    }
    __this_04 = UnityEngine.Object::get_name(__this_03,(void *)0x0);
    if (__this_04 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar4 = System.String::StartsWith(__this_04,_DAT_00e70cb0,(void *)0x0);
    if (bVar4) {
      if (bVar2) {
        func_0x00bbf674();
      }
      pUVar10 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_03,(void *)0x0);
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_01->klass + 0x1a4))
                (__this_01,pUVar10,*(undefined4 *)((int)__this_01->klass + 0x1a8));
    }
    goto LAB_0040b8b8;
  }
  piVar5 = (int *)func_0x00bcd4d4(piVar5,_DAT_00e6365c);
  if (piVar5 != (int *)0x0) {
    iVar6 = *piVar5;
    if (*(ushort *)(iVar6 + 0xaa) != 0) {
      uVar13 = 0;
      do {
        if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e6365c) {
          puVar7 = (undefined4 *)
                   (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040bb44;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(ushort *)(iVar6 + 0xaa));
    }
    puVar7 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e6365c,0);
LAB_0040bb44:
    (*(code *)*puVar7)(piVar5,puVar7[1]);
  }
  if (__this_01 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar11 = (**(code **)((int)__this_01->klass + 0x16c))
                     (__this_01,*(undefined4 *)((int)__this_01->klass + 0x170));
  iVar6 = iVar11;
  if (0 < iVar11) {
    iVar14 = 0;
    do {
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar10 = (UnityEngine_GameObject *)
                (**(code **)((int)__this_01->klass + 0x15c))
                          (__this_01,iVar14,*(undefined4 *)((int)__this_01->klass + 0x160));
      if (pUVar10 == (UnityEngine_GameObject *)0x0) {
LAB_0040bc34:
        pUVar10 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar10->klass != _DAT_00e64608) {
        func_0x00bec858(&uStack_30,*(undefined4 *)((int)pUVar10->klass + 0x18));
        uVar9 = func_0x00bc0478(uStack_30);
        func_0x00bbf534(uVar9,0);
        func_0x00bf260c(&uStack_30);
        goto LAB_0040bc34;
      }
      handle.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
      if (pUVar10 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar12 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar10,type,(void *)0x0);
      __this_05 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar12 == (UnityEngine_AudioSource *)0x0) || (pUVar12->klass != _DAT_00e6509c)) ||
         (__this_05 = pUVar12, pUVar12 == (UnityEngine_AudioSource *)0x0)) {
        func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_mute(__this_05,bVar3,(void *)0x0);
      iVar14 = iVar14 + 1;
      iVar6 = extraout_r0;
    } while (iVar14 < iVar11);
  }
  return SUB41(iVar6,0);
}



// int32_t UserState__OwnedSuitCount (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bc21c

/* WARNING: Removing unreachable block (ram,0x0040bb58) */
/* WARNING: Removing unreachable block (ram,0x0040bb60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::OwnedSuitCount(UserState *__this,void *method)

{
  bool bVar1;
  System_RuntimeTypeHandle handle;
  bool bVar2;
  bool bVar3;
  AudioManager *pAVar4;
  System_Collections_ArrayList *__this_00;
  UnityEngine_Transform *__this_01;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  UnityEngine_Object *__this_02;
  void *pvVar8;
  undefined4 uVar9;
  System_String *__this_03;
  UnityEngine_GameObject *pUVar10;
  int iVar11;
  System_Type *type;
  UnityEngine_AudioSource *pUVar12;
  int extraout_r0;
  UnityEngine_AudioSource *__this_04;
  ushort uVar13;
  int iVar14;
  undefined4 uStack_44;
  undefined4 auStack_40 [3];
  
  if (cRam00e72882 == '\0') {
    func_0x00b9583c(0x3033);
    cRam00e72882 = '\x01';
  }
  __this->bPlaySound = SUB41(method,0);
  pAVar4 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pAVar4,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar2 != 1) {
    return (uint)bVar2;
  }
  pAVar4 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  bVar2 = __this->bPlaySound;
  if (pAVar4 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = bVar2 == false;
  if (cRam00e72d2e == '\0') {
    func_0x00b9583c(0x5e8,bVar2,0);
    cRam00e72d2e = '\x01';
  }
  pAVar4->bMuteSound = bVar2;
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar4,(void *)0x0);
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar5 = UnityEngine.Transform::GetEnumerator(__this_01,(void *)0x0);
LAB_0040b8b8:
  if (piVar5 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = *piVar5;
  if (*(ushort *)(iVar6 + 0xaa) != 0) {
    uVar13 = 0;
    do {
      if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e63654) {
        puVar7 = (undefined4 *)
                 (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040b920;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < *(ushort *)(iVar6 + 0xaa));
  }
  puVar7 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e63654,1);
LAB_0040b920:
  iVar6 = (*(code *)*puVar7)(piVar5,puVar7[1]);
  if (iVar6 != 0) {
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = *piVar5;
    if (*(ushort *)(iVar6 + 0xaa) != 0) {
      uVar13 = 0;
      do {
        if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e63654) {
          puVar7 = (undefined4 *)
                   (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040b9a0;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(ushort *)(iVar6 + 0xaa));
    }
    puVar7 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e63654,0);
LAB_0040b9a0:
    __this_02 = (UnityEngine_Object *)(*(code *)*puVar7)(piVar5,puVar7[1]);
    if (__this_02 == (UnityEngine_Object *)0x0) {
LAB_0040ba14:
      func_0x00bbf674();
      __this_02 = (UnityEngine_Object *)0x0;
      bVar1 = true;
    }
    else {
      pvVar8 = __this_02->klass;
      if (((uint)*(byte *)((int)pvVar8 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar1 = false,
         *(int *)(*(int *)((int)pvVar8 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_44,*(undefined4 *)((int)pvVar8 + 0x18));
        uVar9 = func_0x00bc0478(uStack_44);
        func_0x00bbf534(uVar9,0);
        func_0x00bf260c(&uStack_44);
        goto LAB_0040ba14;
      }
    }
    __this_03 = UnityEngine.Object::get_name(__this_02,(void *)0x0);
    if (__this_03 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = System.String::StartsWith(__this_03,_DAT_00e70cb0,(void *)0x0);
    if (bVar3) {
      if (bVar1) {
        func_0x00bbf674();
      }
      pUVar10 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_02,(void *)0x0);
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_00->klass + 0x1a4))
                (__this_00,pUVar10,*(undefined4 *)((int)__this_00->klass + 0x1a8));
    }
    goto LAB_0040b8b8;
  }
  piVar5 = (int *)func_0x00bcd4d4(piVar5,_DAT_00e6365c);
  if (piVar5 != (int *)0x0) {
    iVar6 = *piVar5;
    if (*(ushort *)(iVar6 + 0xaa) != 0) {
      uVar13 = 0;
      do {
        if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e6365c) {
          puVar7 = (undefined4 *)
                   (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040bb44;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(ushort *)(iVar6 + 0xaa));
    }
    puVar7 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e6365c,0);
LAB_0040bb44:
    (*(code *)*puVar7)(piVar5,puVar7[1]);
  }
  if (__this_00 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar11 = (**(code **)((int)__this_00->klass + 0x16c))
                     (__this_00,*(undefined4 *)((int)__this_00->klass + 0x170));
  iVar6 = iVar11;
  if (0 < iVar11) {
    iVar14 = 0;
    do {
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar10 = (UnityEngine_GameObject *)
                (**(code **)((int)__this_00->klass + 0x15c))
                          (__this_00,iVar14,*(undefined4 *)((int)__this_00->klass + 0x160));
      if (pUVar10 == (UnityEngine_GameObject *)0x0) {
LAB_0040bc34:
        pUVar10 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar10->klass != _DAT_00e64608) {
        func_0x00bec858(auStack_40,*(undefined4 *)((int)pUVar10->klass + 0x18));
        uVar9 = func_0x00bc0478(auStack_40[0]);
        func_0x00bbf534(uVar9,0);
        func_0x00bf260c(auStack_40);
        goto LAB_0040bc34;
      }
      handle.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
      if (pUVar10 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar12 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar10,type,(void *)0x0);
      __this_04 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar12 == (UnityEngine_AudioSource *)0x0) || (pUVar12->klass != _DAT_00e6509c)) ||
         (__this_04 = pUVar12, pUVar12 == (UnityEngine_AudioSource *)0x0)) {
        func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_mute(__this_04,bVar2,(void *)0x0);
      iVar14 = iVar14 + 1;
      iVar6 = extraout_r0;
    } while (iVar14 < iVar11);
  }
  return iVar6;
}



// bool UserState__OwnSuit (UserState_o* __this, int32_t suitID, const MethodInfo* method);
// RVA 0x2bc464

/* WARNING: Removing unreachable block (ram,0x0040c724) */
/* WARNING: Removing unreachable block (ram,0x0040c72c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserState::OwnSuit(UserState *__this,int suitID,void *method)

{
  System_RuntimeTypeHandle handle;
  bool bVar1;
  bool bVar2;
  AudioManager *__this_00;
  System_Collections_ArrayList *__this_01;
  UnityEngine_Transform *__this_02;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  UnityEngine_Object *__this_03;
  void *pvVar6;
  undefined4 uVar7;
  System_String *__this_04;
  UnityEngine_GameObject *pUVar8;
  int iVar9;
  System_Type *type;
  UnityEngine_AudioSource *pUVar10;
  int extraout_r0;
  undefined4 in_r3;
  void *unaff_r4;
  UnityEngine_Object *unaff_r5;
  UnityEngine_AudioSource *__this_05;
  ushort uVar11;
  int iVar12;
  float extraout_s0;
  float value;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  
  if (((suitID & 1U) != 0) && (__this->musicVolume == 0.0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,unaff_r5,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return false;
  }
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  uStack_30 = CONCAT44(in_r3,method);
  if (cRam00e72d30 == '\0') {
    func_0x00b9583c(0x5e9);
    cRam00e72d30 = '\x01';
  }
  __this_00->soundVolume = (float)unaff_r4;
  __this_01 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_01,(void *)0x0);
  __this_02 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  if (__this_02 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar3 = UnityEngine.Transform::GetEnumerator(__this_02,(void *)0x0);
LAB_0040c484:
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = *piVar3;
  if (*(ushort *)(iVar4 + 0xaa) != 0) {
    uVar11 = 0;
    do {
      if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar11 * 8) == _DAT_00e63654) {
        puVar5 = (undefined4 *)
                 (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar11 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040c4ec;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(ushort *)(iVar4 + 0xaa));
  }
  puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,1);
LAB_0040c4ec:
  iVar4 = (*(code *)*puVar5)(piVar3,puVar5[1]);
  if (iVar4 != 0) {
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = *piVar3;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar11 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar11 * 8) == _DAT_00e63654) {
          puVar5 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar11 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040c56c;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,0);
LAB_0040c56c:
    __this_03 = (UnityEngine_Object *)(*(code *)*puVar5)(piVar3,puVar5[1]);
    if (__this_03 == (UnityEngine_Object *)0x0) {
LAB_0040c5e0:
      func_0x00bbf674();
      __this_03 = (UnityEngine_Object *)0x0;
      bVar1 = true;
    }
    else {
      pvVar6 = __this_03->klass;
      if (((uint)*(byte *)((int)pvVar6 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar1 = false,
         *(int *)(*(int *)((int)pvVar6 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_38,*(undefined4 *)((int)pvVar6 + 0x18));
        uVar7 = func_0x00bc0478(uStack_38);
        func_0x00bbf534(uVar7,0);
        func_0x00bf260c(&uStack_38);
        goto LAB_0040c5e0;
      }
    }
    __this_04 = UnityEngine.Object::get_name(__this_03,(void *)0x0);
    if (__this_04 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = System.String::StartsWith(__this_04,_DAT_00e70cb0,(void *)0x0);
    if (bVar2) {
      if (bVar1) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_03,(void *)0x0)
      ;
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_01->klass + 0x1a4))
                (__this_01,pUVar8,*(undefined4 *)((int)__this_01->klass + 0x1a8));
    }
    goto LAB_0040c484;
  }
  piVar3 = (int *)func_0x00bcd4d4(piVar3,_DAT_00e6365c);
  if (piVar3 != (int *)0x0) {
    iVar4 = *piVar3;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar11 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar11 * 8) == _DAT_00e6365c) {
          puVar5 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar11 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040c710;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e6365c,0);
LAB_0040c710:
    (*(code *)*puVar5)(piVar3,puVar5[1]);
  }
  if (__this_01 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar9 = (**(code **)((int)__this_01->klass + 0x16c))
                    (__this_01,*(undefined4 *)((int)__this_01->klass + 0x170));
  iVar4 = iVar9;
  if (0 < iVar9) {
    iVar12 = 0;
    do {
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = (UnityEngine_GameObject *)
               (**(code **)((int)__this_01->klass + 0x15c))
                         (__this_01,iVar12,*(undefined4 *)((int)__this_01->klass + 0x160));
      if (pUVar8 == (UnityEngine_GameObject *)0x0) {
LAB_0040c800:
        pUVar8 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar8->klass != _DAT_00e64608) {
        func_0x00bec858(&uStack_34,*(undefined4 *)((int)pUVar8->klass + 0x18));
        uVar7 = func_0x00bc0478(uStack_34);
        func_0x00bbf534(uVar7,0);
        func_0x00bf260c(&uStack_34);
        goto LAB_0040c800;
      }
      handle.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
      if (pUVar8 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar10 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar8,type,(void *)0x0);
      __this_05 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar10 == (UnityEngine_AudioSource *)0x0) || (pUVar10->klass != _DAT_00e6509c)) ||
         (__this_05 = pUVar10, value = extraout_s0, pUVar10 == (UnityEngine_AudioSource *)0x0)) {
        value = (float)func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_volume(__this_05,value,unaff_r4);
      iVar12 = iVar12 + 1;
      iVar4 = extraout_r0;
    } while (iVar12 < iVar9);
  }
  return SUB41(iVar4,0);
}



// System_String_o* UserState__GetRoleName (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bc63c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UserState::GetRoleName(UserState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__SetRoleName (UserState_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x2bc644

/* WARNING: Removing unreachable block (ram,0x0040bb58) */
/* WARNING: Removing unreachable block (ram,0x0040bb60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetRoleName(UserState *__this,System_String *name,void *method)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  System_RuntimeTypeHandle handle;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  AudioManager *__this_00;
  System_Collections_ArrayList *__this_01;
  UnityEngine_Transform *__this_02;
  int *piVar7;
  undefined4 *puVar8;
  UnityEngine_Object *__this_03;
  void *pvVar9;
  undefined4 uVar10;
  System_String *__this_04;
  UnityEngine_GameObject *pUVar11;
  System_Type *type;
  UnityEngine_AudioSource *pUVar12;
  int iVar13;
  int in_r3;
  UnityEngine_Object *unaff_r5;
  UnityEngine_AudioSource *__this_05;
  int iVar14;
  int unaff_r6;
  ushort uVar15;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_24;
  undefined4 uStack_20;
  
  iVar13 = unaff_r6 * 0x10;
  uVar6 = (uint)*(ushort *)(iVar13 + 0x26);
  iVar14 = *(int *)(unaff_r6 * 4 + 4) << 2;
  bVar2 = *(byte *)(iVar13 + 0x1f);
  *(uint *)(in_r3 + 4) = uVar6;
  if (((*(byte *)(uVar6 + 0xb2) & 1) != 0) && (*(int *)(uVar6 + 0x60) == 0)) {
    func_0x00ba83b8(uVar6,0,(int)register0x00000054 + -0x18);
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,unaff_r5,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar4) {
    return;
  }
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  cVar1 = *(char *)(bVar2 + 0x5d);
  if (__this_00 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  bVar4 = cVar1 == '\0';
  uStack_20 = &UNK_00b69918;
  iStack_2c = iVar13;
  iStack_24 = iVar14;
  if (cRam00e72d2e == '\0') {
    func_0x00b9583c(0x5e8,bVar4,0);
    cRam00e72d2e = '\x01';
  }
  __this_00->bMuteSound = bVar4;
  __this_01 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_01,(void *)0x0);
  __this_02 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  if (__this_02 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar7 = UnityEngine.Transform::GetEnumerator(__this_02,(void *)0x0);
LAB_0040b8b8:
  if (piVar7 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar13 = *piVar7;
  if (*(ushort *)(iVar13 + 0xaa) != 0) {
    uVar15 = 0;
    do {
      if (*(int *)(*(int *)(iVar13 + 0x4c) + (uint)uVar15 * 8) == _DAT_00e63654) {
        puVar8 = (undefined4 *)
                 (iVar13 + *(int *)(*(int *)(iVar13 + 0x4c) + (uint)uVar15 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040b920;
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < *(ushort *)(iVar13 + 0xaa));
  }
  puVar8 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e63654,1);
LAB_0040b920:
  iVar13 = (*(code *)*puVar8)(piVar7,puVar8[1]);
  if (iVar13 != 0) {
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar13 = *piVar7;
    if (*(ushort *)(iVar13 + 0xaa) != 0) {
      uVar15 = 0;
      do {
        if (*(int *)(*(int *)(iVar13 + 0x4c) + (uint)uVar15 * 8) == _DAT_00e63654) {
          puVar8 = (undefined4 *)
                   (iVar13 + *(int *)(*(int *)(iVar13 + 0x4c) + (uint)uVar15 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040b9a0;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < *(ushort *)(iVar13 + 0xaa));
    }
    puVar8 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e63654,0);
LAB_0040b9a0:
    __this_03 = (UnityEngine_Object *)(*(code *)*puVar8)(piVar7,puVar8[1]);
    if (__this_03 == (UnityEngine_Object *)0x0) {
LAB_0040ba14:
      func_0x00bbf674();
      __this_03 = (UnityEngine_Object *)0x0;
      bVar3 = true;
    }
    else {
      pvVar9 = __this_03->klass;
      if (((uint)*(byte *)((int)pvVar9 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar3 = false,
         *(int *)(*(int *)((int)pvVar9 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_34,*(undefined4 *)((int)pvVar9 + 0x18));
        uVar10 = func_0x00bc0478(uStack_34);
        func_0x00bbf534(uVar10,0);
        func_0x00bf260c(&uStack_34);
        goto LAB_0040ba14;
      }
    }
    __this_04 = UnityEngine.Object::get_name(__this_03,(void *)0x0);
    if (__this_04 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar5 = System.String::StartsWith(__this_04,_DAT_00e70cb0,(void *)0x0);
    if (bVar5) {
      if (bVar3) {
        func_0x00bbf674();
      }
      pUVar11 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_03,(void *)0x0);
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_01->klass + 0x1a4))
                (__this_01,pUVar11,*(undefined4 *)((int)__this_01->klass + 0x1a8));
    }
    goto LAB_0040b8b8;
  }
  piVar7 = (int *)func_0x00bcd4d4(piVar7,_DAT_00e6365c);
  if (piVar7 != (int *)0x0) {
    iVar13 = *piVar7;
    if (*(ushort *)(iVar13 + 0xaa) != 0) {
      uVar15 = 0;
      do {
        if (*(int *)(*(int *)(iVar13 + 0x4c) + (uint)uVar15 * 8) == _DAT_00e6365c) {
          puVar8 = (undefined4 *)
                   (iVar13 + *(int *)(*(int *)(iVar13 + 0x4c) + (uint)uVar15 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040bb44;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < *(ushort *)(iVar13 + 0xaa));
    }
    puVar8 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e6365c,0);
LAB_0040bb44:
    (*(code *)*puVar8)(piVar7,puVar8[1]);
  }
  if (__this_01 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar13 = (**(code **)((int)__this_01->klass + 0x16c))
                     (__this_01,*(undefined4 *)((int)__this_01->klass + 0x170));
  if (0 < iVar13) {
    iVar14 = 0;
    do {
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = (UnityEngine_GameObject *)
                (**(code **)((int)__this_01->klass + 0x15c))
                          (__this_01,iVar14,*(undefined4 *)((int)__this_01->klass + 0x160));
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
LAB_0040bc34:
        pUVar11 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar11->klass != _DAT_00e64608) {
        func_0x00bec858(&uStack_30,*(undefined4 *)((int)pUVar11->klass + 0x18));
        uVar10 = func_0x00bc0478(uStack_30);
        func_0x00bbf534(uVar10,0);
        func_0x00bf260c(&uStack_30);
        goto LAB_0040bc34;
      }
      handle.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar12 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar11,type,(void *)0x0);
      __this_05 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar12 == (UnityEngine_AudioSource *)0x0) || (pUVar12->klass != _DAT_00e6509c)) ||
         (__this_05 = pUVar12, pUVar12 == (UnityEngine_AudioSource *)0x0)) {
        func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_mute(__this_05,bVar4,(void *)0x0);
      iVar14 = iVar14 + 1;
    } while (iVar14 < iVar13);
  }
  return;
}



// bool UserState__GetPlayMusic (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bc64c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserState::GetPlayMusic(UserState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__SetPlayMusic (UserState_o* __this, bool isPlay, const MethodInfo* method);
// RVA 0x2bc654

/* WARNING: Removing unreachable block (ram,0x0040c0ac) */
/* WARNING: Removing unreachable block (ram,0x0040c0b4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetPlayMusic(UserState *__this,bool isPlay,void *method)

{
  System_RuntimeTypeHandle SVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  AudioManager *pAVar5;
  System_Collections_ArrayList *__this_00;
  UnityEngine_Transform *__this_01;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  UnityEngine_Object *__this_02;
  void *pvVar9;
  undefined4 uVar10;
  System_String *__this_03;
  UnityEngine_GameObject *pUVar11;
  System_Type *pSVar12;
  UnityEngine_AudioSource *pUVar13;
  UnityEngine_AudioSource *pUVar14;
  ushort uVar15;
  int iVar16;
  undefined4 uStack_2c;
  undefined4 auStack_28 [3];
  
  if (cRam00e72881 == '\0') {
    func_0x00b9583c(0x3032);
    cRam00e72881 = '\x01';
  }
  __this->bPlayMusic = isPlay;
  pAVar5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pAVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar2) {
    return;
  }
  pAVar5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  bVar2 = __this->bPlayMusic;
  if (pAVar5 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = bVar2 == false;
  if (cRam00e72d2f == '\0') {
    func_0x00b9583c(0x5e6,bVar2,0);
    cRam00e72d2f = '\x01';
  }
  pAVar5->bMuteMusic = bVar2;
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar5,(void *)0x0);
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar6 = UnityEngine.Transform::GetEnumerator(__this_01,(void *)0x0);
LAB_0040be0c:
  if (piVar6 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = *piVar6;
  if (*(ushort *)(iVar7 + 0xaa) != 0) {
    uVar15 = 0;
    do {
      if (*(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar15 * 8) == _DAT_00e63654) {
        puVar8 = (undefined4 *)
                 (iVar7 + *(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar15 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040be74;
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < *(ushort *)(iVar7 + 0xaa));
  }
  puVar8 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e63654,1);
LAB_0040be74:
  iVar7 = (*(code *)*puVar8)(piVar6,puVar8[1]);
  if (iVar7 != 0) {
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = *piVar6;
    if (*(ushort *)(iVar7 + 0xaa) != 0) {
      uVar15 = 0;
      do {
        if (*(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar15 * 8) == _DAT_00e63654) {
          puVar8 = (undefined4 *)
                   (iVar7 + *(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar15 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040bef4;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < *(ushort *)(iVar7 + 0xaa));
    }
    puVar8 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e63654,0);
LAB_0040bef4:
    __this_02 = (UnityEngine_Object *)(*(code *)*puVar8)(piVar6,puVar8[1]);
    if (__this_02 == (UnityEngine_Object *)0x0) {
LAB_0040bf68:
      func_0x00bbf674();
      __this_02 = (UnityEngine_Object *)0x0;
      bVar4 = true;
    }
    else {
      pvVar9 = __this_02->klass;
      if (((uint)*(byte *)((int)pvVar9 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar4 = false,
         *(int *)(*(int *)((int)pvVar9 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_2c,*(undefined4 *)((int)pvVar9 + 0x18));
        uVar10 = func_0x00bc0478(uStack_2c);
        func_0x00bbf534(uVar10,0);
        func_0x00bf260c(&uStack_2c);
        goto LAB_0040bf68;
      }
    }
    __this_03 = UnityEngine.Object::get_name(__this_02,(void *)0x0);
    if (__this_03 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = System.String::StartsWith(__this_03,_DAT_00e70cac,(void *)0x0);
    if (bVar3) {
      if (bVar4) {
        func_0x00bbf674();
      }
      pUVar11 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_02,(void *)0x0);
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_00->klass + 0x1a4))
                (__this_00,pUVar11,*(undefined4 *)((int)__this_00->klass + 0x1a8));
    }
    goto LAB_0040be0c;
  }
  piVar6 = (int *)func_0x00bcd4d4(piVar6,_DAT_00e6365c);
  if (piVar6 != (int *)0x0) {
    iVar7 = *piVar6;
    if (*(ushort *)(iVar7 + 0xaa) != 0) {
      uVar15 = 0;
      do {
        if (*(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar15 * 8) == _DAT_00e6365c) {
          puVar8 = (undefined4 *)
                   (iVar7 + *(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar15 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040c098;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < *(ushort *)(iVar7 + 0xaa));
    }
    puVar8 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e6365c,0);
LAB_0040c098:
    (*(code *)*puVar8)(piVar6,puVar8[1]);
  }
  pUVar11 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70cb4,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  SVar1.value = _DAT_00e63358;
  if (bVar4) {
    if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar12 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
    if (pUVar11 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar13 = (UnityEngine_AudioSource *)
              UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
    pUVar14 = (UnityEngine_AudioSource *)0x0;
    if (((pUVar13 == (UnityEngine_AudioSource *)0x0) || (pUVar13->klass != _DAT_00e6509c)) ||
       (pUVar14 = pUVar13, pUVar13 == (UnityEngine_AudioSource *)0x0)) {
      func_0x00bbf674();
    }
    UnityEngine.AudioSource::set_mute(pUVar14,bVar2,(void *)0x0);
  }
  if (__this_00 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = (**(code **)((int)__this_00->klass + 0x16c))
                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0x170));
  if (0 < iVar7) {
    iVar16 = 0;
    do {
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = (UnityEngine_GameObject *)
                (**(code **)((int)__this_00->klass + 0x15c))
                          (__this_00,iVar16,*(undefined4 *)((int)__this_00->klass + 0x160));
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
LAB_0040c290:
        pUVar11 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar11->klass != _DAT_00e64608) {
        func_0x00bec858(auStack_28,*(undefined4 *)((int)pUVar11->klass + 0x18));
        uVar10 = func_0x00bc0478(auStack_28[0]);
        func_0x00bbf534(uVar10,0);
        func_0x00bf260c(auStack_28);
        goto LAB_0040c290;
      }
      SVar1.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar12 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar13 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
      pUVar14 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar13 == (UnityEngine_AudioSource *)0x0) || (pUVar13->klass != _DAT_00e6509c)) ||
         (pUVar14 = pUVar13, pUVar13 == (UnityEngine_AudioSource *)0x0)) {
        func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_mute(pUVar14,bVar2,(void *)0x0);
      iVar16 = iVar16 + 1;
    } while (iVar16 < iVar7);
  }
  return;
}



// bool UserState__GetPlaySound (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bc738

/* WARNING: Removing unreachable block (ram,0x0040c724) */
/* WARNING: Removing unreachable block (ram,0x0040c72c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserState::GetPlaySound(UserState *__this,void *method)

{
  System_RuntimeTypeHandle handle;
  bool bVar1;
  bool bVar2;
  AudioManager *__this_00;
  System_Collections_ArrayList *__this_01;
  UnityEngine_Transform *__this_02;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  UnityEngine_Object *__this_03;
  void *pvVar6;
  undefined4 uVar7;
  System_String *__this_04;
  UnityEngine_GameObject *pUVar8;
  int iVar9;
  System_Type *type;
  UnityEngine_AudioSource *pUVar10;
  int extraout_r0;
  int in_r3;
  void *unaff_r4;
  UnityEngine_AudioSource *__this_05;
  ushort uVar11;
  int iVar12;
  float extraout_s0;
  float value;
  undefined4 uStack_20;
  undefined4 auStack_1c [6];
  
  if (((__this->field_0xb2 & 1) != 0) && (__this->musicVolume == 0.0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)(in_r3 << 1),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar1) {
    return false;
  }
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e72d30 == '\0') {
    func_0x00b9583c(0x5e9);
    cRam00e72d30 = '\x01';
  }
  __this_00->soundVolume = (float)unaff_r4;
  __this_01 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_01,(void *)0x0);
  __this_02 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  if (__this_02 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar3 = UnityEngine.Transform::GetEnumerator(__this_02,(void *)0x0);
LAB_0040c484:
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = *piVar3;
  if (*(ushort *)(iVar4 + 0xaa) != 0) {
    uVar11 = 0;
    do {
      if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar11 * 8) == _DAT_00e63654) {
        puVar5 = (undefined4 *)
                 (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar11 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040c4ec;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(ushort *)(iVar4 + 0xaa));
  }
  puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,1);
LAB_0040c4ec:
  iVar4 = (*(code *)*puVar5)(piVar3,puVar5[1]);
  if (iVar4 != 0) {
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = *piVar3;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar11 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar11 * 8) == _DAT_00e63654) {
          puVar5 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar11 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040c56c;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,0);
LAB_0040c56c:
    __this_03 = (UnityEngine_Object *)(*(code *)*puVar5)(piVar3,puVar5[1]);
    if (__this_03 == (UnityEngine_Object *)0x0) {
LAB_0040c5e0:
      func_0x00bbf674();
      __this_03 = (UnityEngine_Object *)0x0;
      bVar1 = true;
    }
    else {
      pvVar6 = __this_03->klass;
      if (((uint)*(byte *)((int)pvVar6 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar1 = false,
         *(int *)(*(int *)((int)pvVar6 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_20,*(undefined4 *)((int)pvVar6 + 0x18));
        uVar7 = func_0x00bc0478(uStack_20);
        func_0x00bbf534(uVar7,0);
        func_0x00bf260c(&uStack_20);
        goto LAB_0040c5e0;
      }
    }
    __this_04 = UnityEngine.Object::get_name(__this_03,(void *)0x0);
    if (__this_04 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = System.String::StartsWith(__this_04,_DAT_00e70cb0,(void *)0x0);
    if (bVar2) {
      if (bVar1) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_03,(void *)0x0)
      ;
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_01->klass + 0x1a4))
                (__this_01,pUVar8,*(undefined4 *)((int)__this_01->klass + 0x1a8));
    }
    goto LAB_0040c484;
  }
  piVar3 = (int *)func_0x00bcd4d4(piVar3,_DAT_00e6365c);
  if (piVar3 != (int *)0x0) {
    iVar4 = *piVar3;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar11 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar11 * 8) == _DAT_00e6365c) {
          puVar5 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar11 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040c710;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e6365c,0);
LAB_0040c710:
    (*(code *)*puVar5)(piVar3,puVar5[1]);
  }
  if (__this_01 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar9 = (**(code **)((int)__this_01->klass + 0x16c))
                    (__this_01,*(undefined4 *)((int)__this_01->klass + 0x170));
  iVar4 = iVar9;
  if (0 < iVar9) {
    iVar12 = 0;
    do {
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = (UnityEngine_GameObject *)
               (**(code **)((int)__this_01->klass + 0x15c))
                         (__this_01,iVar12,*(undefined4 *)((int)__this_01->klass + 0x160));
      if (pUVar8 == (UnityEngine_GameObject *)0x0) {
LAB_0040c800:
        pUVar8 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar8->klass != _DAT_00e64608) {
        func_0x00bec858(auStack_1c,*(undefined4 *)((int)pUVar8->klass + 0x18));
        uVar7 = func_0x00bc0478(auStack_1c[0]);
        func_0x00bbf534(uVar7,0);
        func_0x00bf260c(auStack_1c);
        goto LAB_0040c800;
      }
      handle.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
      if (pUVar8 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar10 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar8,type,(void *)0x0);
      __this_05 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar10 == (UnityEngine_AudioSource *)0x0) || (pUVar10->klass != _DAT_00e6509c)) ||
         (__this_05 = pUVar10, value = extraout_s0, pUVar10 == (UnityEngine_AudioSource *)0x0)) {
        value = (float)func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_volume(__this_05,value,unaff_r4);
      iVar12 = iVar12 + 1;
      iVar4 = extraout_r0;
    } while (iVar12 < iVar9);
  }
  return SUB41(iVar4,0);
}



// void UserState__SetPlaySound (UserState_o* __this, bool isPlay, const MethodInfo* method);
// RVA 0x2bc740

/* WARNING: Removing unreachable block (ram,0x0040bb58) */
/* WARNING: Removing unreachable block (ram,0x0040bb60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetPlaySound(UserState *__this,bool isPlay,void *method)

{
  bool bVar1;
  System_RuntimeTypeHandle handle;
  bool bVar2;
  bool bVar3;
  AudioManager *pAVar4;
  System_Collections_ArrayList *__this_00;
  UnityEngine_Transform *__this_01;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  UnityEngine_Object *__this_02;
  void *pvVar8;
  undefined4 uVar9;
  System_String *__this_03;
  UnityEngine_GameObject *pUVar10;
  System_Type *type;
  UnityEngine_AudioSource *pUVar11;
  UnityEngine_AudioSource *__this_04;
  ushort uVar12;
  int iVar13;
  undefined4 uStack_2c;
  undefined4 auStack_28 [3];
  
  if (cRam00e72882 == '\0') {
    func_0x00b9583c(0x3033);
    cRam00e72882 = '\x01';
  }
  __this->bPlaySound = isPlay;
  pAVar4 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pAVar4,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar2) {
    return;
  }
  pAVar4 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  bVar2 = __this->bPlaySound;
  if (pAVar4 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = bVar2 == false;
  if (cRam00e72d2e == '\0') {
    func_0x00b9583c(0x5e8,bVar2,0);
    cRam00e72d2e = '\x01';
  }
  pAVar4->bMuteSound = bVar2;
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar4,(void *)0x0);
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar5 = UnityEngine.Transform::GetEnumerator(__this_01,(void *)0x0);
LAB_0040b8b8:
  if (piVar5 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = *piVar5;
  if (*(ushort *)(iVar6 + 0xaa) != 0) {
    uVar12 = 0;
    do {
      if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar12 * 8) == _DAT_00e63654) {
        puVar7 = (undefined4 *)
                 (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040b920;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < *(ushort *)(iVar6 + 0xaa));
  }
  puVar7 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e63654,1);
LAB_0040b920:
  iVar6 = (*(code *)*puVar7)(piVar5,puVar7[1]);
  if (iVar6 != 0) {
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = *piVar5;
    if (*(ushort *)(iVar6 + 0xaa) != 0) {
      uVar12 = 0;
      do {
        if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar12 * 8) == _DAT_00e63654) {
          puVar7 = (undefined4 *)
                   (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040b9a0;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(ushort *)(iVar6 + 0xaa));
    }
    puVar7 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e63654,0);
LAB_0040b9a0:
    __this_02 = (UnityEngine_Object *)(*(code *)*puVar7)(piVar5,puVar7[1]);
    if (__this_02 == (UnityEngine_Object *)0x0) {
LAB_0040ba14:
      func_0x00bbf674();
      __this_02 = (UnityEngine_Object *)0x0;
      bVar1 = true;
    }
    else {
      pvVar8 = __this_02->klass;
      if (((uint)*(byte *)((int)pvVar8 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar1 = false,
         *(int *)(*(int *)((int)pvVar8 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_2c,*(undefined4 *)((int)pvVar8 + 0x18));
        uVar9 = func_0x00bc0478(uStack_2c);
        func_0x00bbf534(uVar9,0);
        func_0x00bf260c(&uStack_2c);
        goto LAB_0040ba14;
      }
    }
    __this_03 = UnityEngine.Object::get_name(__this_02,(void *)0x0);
    if (__this_03 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = System.String::StartsWith(__this_03,_DAT_00e70cb0,(void *)0x0);
    if (bVar3) {
      if (bVar1) {
        func_0x00bbf674();
      }
      pUVar10 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_02,(void *)0x0);
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_00->klass + 0x1a4))
                (__this_00,pUVar10,*(undefined4 *)((int)__this_00->klass + 0x1a8));
    }
    goto LAB_0040b8b8;
  }
  piVar5 = (int *)func_0x00bcd4d4(piVar5,_DAT_00e6365c);
  if (piVar5 != (int *)0x0) {
    iVar6 = *piVar5;
    if (*(ushort *)(iVar6 + 0xaa) != 0) {
      uVar12 = 0;
      do {
        if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar12 * 8) == _DAT_00e6365c) {
          puVar7 = (undefined4 *)
                   (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040bb44;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(ushort *)(iVar6 + 0xaa));
    }
    puVar7 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e6365c,0);
LAB_0040bb44:
    (*(code *)*puVar7)(piVar5,puVar7[1]);
  }
  if (__this_00 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = (**(code **)((int)__this_00->klass + 0x16c))
                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0x170));
  if (0 < iVar6) {
    iVar13 = 0;
    do {
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar10 = (UnityEngine_GameObject *)
                (**(code **)((int)__this_00->klass + 0x15c))
                          (__this_00,iVar13,*(undefined4 *)((int)__this_00->klass + 0x160));
      if (pUVar10 == (UnityEngine_GameObject *)0x0) {
LAB_0040bc34:
        pUVar10 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar10->klass != _DAT_00e64608) {
        func_0x00bec858(auStack_28,*(undefined4 *)((int)pUVar10->klass + 0x18));
        uVar9 = func_0x00bc0478(auStack_28[0]);
        func_0x00bbf534(uVar9,0);
        func_0x00bf260c(auStack_28);
        goto LAB_0040bc34;
      }
      handle.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
      if (pUVar10 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar10,type,(void *)0x0);
      __this_04 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar11 == (UnityEngine_AudioSource *)0x0) || (pUVar11->klass != _DAT_00e6509c)) ||
         (__this_04 = pUVar11, pUVar11 == (UnityEngine_AudioSource *)0x0)) {
        func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_mute(__this_04,bVar2,(void *)0x0);
      iVar13 = iVar13 + 1;
    } while (iVar13 < iVar6);
  }
  return;
}



// float UserState__GetMusicVolume (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bc824

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UserState::GetMusicVolume(UserState *__this,void *method)

{
  undefined4 unaff_r4;
  
  *(undefined4 *)((int)method + 4) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__SetMusicVolume (UserState_o* __this, float volume, const MethodInfo* method);
// RVA 0x2bc82c

/* WARNING: Removing unreachable block (ram,0x0040cc88) */
/* WARNING: Removing unreachable block (ram,0x0040cc90) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetMusicVolume(UserState *__this,float volume,void *method)

{
  System_RuntimeTypeHandle SVar1;
  bool bVar2;
  bool bVar3;
  AudioManager *pAVar4;
  System_Collections_ArrayList *__this_00;
  UnityEngine_Transform *__this_01;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  UnityEngine_Object *__this_02;
  void *pvVar8;
  undefined4 uVar9;
  System_String *__this_03;
  UnityEngine_GameObject *pUVar10;
  System_Type *pSVar11;
  UnityEngine_AudioSource *pUVar12;
  UnityEngine_AudioSource *pUVar13;
  ushort uVar14;
  int iVar15;
  float extraout_s0;
  float fVar16;
  float extraout_s0_00;
  undefined4 uStack_38;
  undefined4 auStack_34 [6];
  
  if (cRam00e72883 == '\0') {
    func_0x00b9583c(0x3031);
    cRam00e72883 = '\x01';
  }
  __this->musicVolume = (float)method;
  pAVar4 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pAVar4,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar2) {
    return;
  }
  pAVar4 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (pAVar4 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e72d31 == '\0') {
    func_0x00b9583c(0x5e7,method,0);
    cRam00e72d31 = '\x01';
  }
  pAVar4->musicVolume = (float)method;
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar4,(void *)0x0);
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar5 = UnityEngine.Transform::GetEnumerator(__this_01,(void *)0x0);
LAB_0040c9e8:
  if (piVar5 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = *piVar5;
  if (*(ushort *)(iVar6 + 0xaa) != 0) {
    uVar14 = 0;
    do {
      if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar14 * 8) == _DAT_00e63654) {
        puVar7 = (undefined4 *)
                 (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar14 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040ca50;
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < *(ushort *)(iVar6 + 0xaa));
  }
  puVar7 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e63654,1);
LAB_0040ca50:
  iVar6 = (*(code *)*puVar7)(piVar5,puVar7[1]);
  if (iVar6 != 0) {
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = *piVar5;
    if (*(ushort *)(iVar6 + 0xaa) != 0) {
      uVar14 = 0;
      do {
        if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar14 * 8) == _DAT_00e63654) {
          puVar7 = (undefined4 *)
                   (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar14 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040cad0;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < *(ushort *)(iVar6 + 0xaa));
    }
    puVar7 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e63654,0);
LAB_0040cad0:
    __this_02 = (UnityEngine_Object *)(*(code *)*puVar7)(piVar5,puVar7[1]);
    if (__this_02 == (UnityEngine_Object *)0x0) {
LAB_0040cb44:
      func_0x00bbf674();
      __this_02 = (UnityEngine_Object *)0x0;
      bVar2 = true;
    }
    else {
      pvVar8 = __this_02->klass;
      if (((uint)*(byte *)((int)pvVar8 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar2 = false,
         *(int *)(*(int *)((int)pvVar8 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_38,*(undefined4 *)((int)pvVar8 + 0x18));
        uVar9 = func_0x00bc0478(uStack_38);
        func_0x00bbf534(uVar9,0);
        func_0x00bf260c(&uStack_38);
        goto LAB_0040cb44;
      }
    }
    __this_03 = UnityEngine.Object::get_name(__this_02,(void *)0x0);
    if (__this_03 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = System.String::StartsWith(__this_03,_DAT_00e70cac,(void *)0x0);
    if (bVar3) {
      if (bVar2) {
        func_0x00bbf674();
      }
      pUVar10 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_02,(void *)0x0);
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_00->klass + 0x1a4))
                (__this_00,pUVar10,*(undefined4 *)((int)__this_00->klass + 0x1a8));
    }
    goto LAB_0040c9e8;
  }
  piVar5 = (int *)func_0x00bcd4d4(piVar5,_DAT_00e6365c);
  if (piVar5 != (int *)0x0) {
    iVar6 = *piVar5;
    if (*(ushort *)(iVar6 + 0xaa) != 0) {
      uVar14 = 0;
      do {
        if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar14 * 8) == _DAT_00e6365c) {
          puVar7 = (undefined4 *)
                   (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar14 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040cc74;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < *(ushort *)(iVar6 + 0xaa));
    }
    puVar7 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e6365c,0);
LAB_0040cc74:
    (*(code *)*puVar7)(piVar5,puVar7[1]);
  }
  pUVar10 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70cb4,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  SVar1.value = _DAT_00e63358;
  if (bVar2) {
    if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar11 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
    if (pUVar10 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar12 = (UnityEngine_AudioSource *)
              UnityEngine.GameObject::GetComponent(pUVar10,pSVar11,(void *)0x0);
    pUVar13 = (UnityEngine_AudioSource *)0x0;
    if (((pUVar12 == (UnityEngine_AudioSource *)0x0) || (pUVar12->klass != _DAT_00e6509c)) ||
       (pUVar13 = pUVar12, fVar16 = extraout_s0, pUVar12 == (UnityEngine_AudioSource *)0x0)) {
      fVar16 = (float)func_0x00bbf674();
    }
    UnityEngine.AudioSource::set_volume(pUVar13,fVar16,method);
  }
  if (__this_00 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = (**(code **)((int)__this_00->klass + 0x16c))
                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0x170));
  if (0 < iVar6) {
    iVar15 = 0;
    do {
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar10 = (UnityEngine_GameObject *)
                (**(code **)((int)__this_00->klass + 0x15c))
                          (__this_00,iVar15,*(undefined4 *)((int)__this_00->klass + 0x160));
      if (pUVar10 == (UnityEngine_GameObject *)0x0) {
LAB_0040ce6c:
        pUVar10 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar10->klass != _DAT_00e64608) {
        func_0x00bec858(auStack_34,*(undefined4 *)((int)pUVar10->klass + 0x18));
        uVar9 = func_0x00bc0478(auStack_34[0]);
        func_0x00bbf534(uVar9,0);
        func_0x00bf260c(auStack_34);
        goto LAB_0040ce6c;
      }
      SVar1.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar11 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
      if (pUVar10 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar12 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar10,pSVar11,(void *)0x0);
      pUVar13 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar12 == (UnityEngine_AudioSource *)0x0) || (pUVar12->klass != _DAT_00e6509c)) ||
         (pUVar13 = pUVar12, fVar16 = extraout_s0_00, pUVar12 == (UnityEngine_AudioSource *)0x0)) {
        fVar16 = (float)func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_volume(pUVar13,fVar16,method);
      iVar15 = iVar15 + 1;
    } while (iVar15 < iVar6);
  }
  return;
}



// float UserState__GetSoundVolume (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bc914

/* WARNING: Removing unreachable block (ram,0x0040c724) */
/* WARNING: Removing unreachable block (ram,0x0040c72c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UserState::GetSoundVolume(UserState *__this,void *method)

{
  System_RuntimeTypeHandle handle;
  bool bVar1;
  bool bVar2;
  AudioManager *__this_00;
  System_Collections_ArrayList *__this_01;
  UnityEngine_Transform *__this_02;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  UnityEngine_Object *__this_03;
  void *pvVar6;
  undefined4 uVar7;
  System_String *__this_04;
  UnityEngine_GameObject *pUVar8;
  System_Type *type;
  UnityEngine_AudioSource *pUVar9;
  int in_r3;
  void *method_00;
  UnityEngine_Object *unaff_r5;
  UnityEngine_AudioSource *__this_05;
  int unaff_r6;
  ushort uVar10;
  uint unaff_r7;
  int iVar11;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar12;
  float extraout_s0_02;
  uint in_stack_00000060;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  void *pvStack_24;
  int iStack_1c;
  int iStack_18;
  
  while ((unaff_r7 & 0x40000000) != 0 && (unaff_r7 & 0x3fffffff) != 0) {
    unaff_r5 = (UnityEngine_Object *)0x20;
    unaff_r7 = unaff_r6 << 2;
  }
  *(uint *)(in_r3 + 0x60) = unaff_r7;
  iStack_18 = unaff_r7 * 4;
  method_00 = (void *)(uint)*(byte *)(unaff_r6 * 0x1000 + 0x16);
  if (((in_stack_00000060 & 1) != 0) && (*(int *)(*(byte *)(iStack_18 + 0x17) + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,unaff_r5,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return extraout_s0;
  }
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  uStack_30 = CONCAT44(in_r3,iStack_18);
  iStack_18 = 0xe12fff1e;
  pvStack_24 = method_00;
  iStack_1c = unaff_r6 << 0xe;
  if (cRam00e72d30 == '\0') {
    func_0x00b9583c(0x5e9,method_00,0);
    cRam00e72d30 = '\x01';
  }
  __this_00->soundVolume = (float)method_00;
  __this_01 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_01,(void *)0x0);
  __this_02 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  if (__this_02 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar3 = UnityEngine.Transform::GetEnumerator(__this_02,(void *)0x0);
LAB_0040c484:
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = *piVar3;
  if (*(ushort *)(iVar4 + 0xaa) != 0) {
    uVar10 = 0;
    do {
      if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8) == _DAT_00e63654) {
        puVar5 = (undefined4 *)
                 (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040c4ec;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(ushort *)(iVar4 + 0xaa));
  }
  puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,1);
LAB_0040c4ec:
  iVar4 = (*(code *)*puVar5)(piVar3,puVar5[1]);
  if (iVar4 != 0) {
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = *piVar3;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar10 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8) == _DAT_00e63654) {
          puVar5 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040c56c;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,0);
LAB_0040c56c:
    __this_03 = (UnityEngine_Object *)(*(code *)*puVar5)(piVar3,puVar5[1]);
    if (__this_03 == (UnityEngine_Object *)0x0) {
LAB_0040c5e0:
      func_0x00bbf674();
      __this_03 = (UnityEngine_Object *)0x0;
      bVar1 = true;
    }
    else {
      pvVar6 = __this_03->klass;
      if (((uint)*(byte *)((int)pvVar6 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar1 = false,
         *(int *)(*(int *)((int)pvVar6 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_38,*(undefined4 *)((int)pvVar6 + 0x18));
        uVar7 = func_0x00bc0478(uStack_38);
        func_0x00bbf534(uVar7,0);
        func_0x00bf260c(&uStack_38);
        goto LAB_0040c5e0;
      }
    }
    __this_04 = UnityEngine.Object::get_name(__this_03,(void *)0x0);
    if (__this_04 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = System.String::StartsWith(__this_04,_DAT_00e70cb0,(void *)0x0);
    if (bVar2) {
      if (bVar1) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_03,(void *)0x0)
      ;
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_01->klass + 0x1a4))
                (__this_01,pUVar8,*(undefined4 *)((int)__this_01->klass + 0x1a8));
    }
    goto LAB_0040c484;
  }
  piVar3 = (int *)func_0x00bcd4d4(piVar3,_DAT_00e6365c);
  if (piVar3 != (int *)0x0) {
    iVar4 = *piVar3;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar10 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8) == _DAT_00e6365c) {
          puVar5 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040c710;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e6365c,0);
LAB_0040c710:
    (*(code *)*puVar5)(piVar3,puVar5[1]);
  }
  if (__this_01 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = (**(code **)((int)__this_01->klass + 0x16c))
                    (__this_01,*(undefined4 *)((int)__this_01->klass + 0x170));
  fVar12 = extraout_s0_00;
  if (0 < iVar4) {
    iVar11 = 0;
    do {
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = (UnityEngine_GameObject *)
               (**(code **)((int)__this_01->klass + 0x15c))
                         (__this_01,iVar11,*(undefined4 *)((int)__this_01->klass + 0x160));
      if (pUVar8 == (UnityEngine_GameObject *)0x0) {
LAB_0040c800:
        pUVar8 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar8->klass != _DAT_00e64608) {
        func_0x00bec858(&uStack_34,*(undefined4 *)((int)pUVar8->klass + 0x18));
        uVar7 = func_0x00bc0478(uStack_34);
        func_0x00bbf534(uVar7,0);
        func_0x00bf260c(&uStack_34);
        goto LAB_0040c800;
      }
      handle.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
      if (pUVar8 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = (UnityEngine_AudioSource *)
               UnityEngine.GameObject::GetComponent(pUVar8,type,(void *)0x0);
      __this_05 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar9 == (UnityEngine_AudioSource *)0x0) || (pUVar9->klass != _DAT_00e6509c)) ||
         (__this_05 = pUVar9, fVar12 = extraout_s0_01, pUVar9 == (UnityEngine_AudioSource *)0x0)) {
        fVar12 = (float)func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_volume(__this_05,fVar12,method_00);
      iVar11 = iVar11 + 1;
      fVar12 = extraout_s0_02;
    } while (iVar11 < iVar4);
  }
  return fVar12;
}



// void UserState__SetSoundVolume (UserState_o* __this, float volume, const MethodInfo* method);
// RVA 0x2bc91c

/* WARNING: Removing unreachable block (ram,0x0040c724) */
/* WARNING: Removing unreachable block (ram,0x0040c72c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSoundVolume(UserState *__this,float volume,void *method)

{
  System_RuntimeTypeHandle handle;
  bool bVar1;
  bool bVar2;
  AudioManager *pAVar3;
  System_Collections_ArrayList *__this_00;
  UnityEngine_Transform *__this_01;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  UnityEngine_Object *__this_02;
  void *pvVar7;
  undefined4 uVar8;
  System_String *__this_03;
  UnityEngine_GameObject *pUVar9;
  System_Type *type;
  UnityEngine_AudioSource *pUVar10;
  UnityEngine_AudioSource *__this_04;
  ushort uVar11;
  int iVar12;
  float extraout_s0;
  float value;
  undefined4 uStack_38;
  undefined4 auStack_34 [6];
  
  if (cRam00e72884 == '\0') {
    func_0x00b9583c(0x3034);
    cRam00e72884 = '\x01';
  }
  __this->soundVolume = (float)method;
  pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pAVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    return;
  }
  pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (pAVar3 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e72d30 == '\0') {
    func_0x00b9583c(0x5e9,method,0);
    cRam00e72d30 = '\x01';
  }
  pAVar3->soundVolume = (float)method;
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar3,(void *)0x0);
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar4 = UnityEngine.Transform::GetEnumerator(__this_01,(void *)0x0);
LAB_0040c484:
  if (piVar4 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = *piVar4;
  if (*(ushort *)(iVar5 + 0xaa) != 0) {
    uVar11 = 0;
    do {
      if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar11 * 8) == _DAT_00e63654) {
        puVar6 = (undefined4 *)
                 (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar11 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040c4ec;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(ushort *)(iVar5 + 0xaa));
  }
  puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e63654,1);
LAB_0040c4ec:
  iVar5 = (*(code *)*puVar6)(piVar4,puVar6[1]);
  if (iVar5 != 0) {
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = *piVar4;
    if (*(ushort *)(iVar5 + 0xaa) != 0) {
      uVar11 = 0;
      do {
        if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar11 * 8) == _DAT_00e63654) {
          puVar6 = (undefined4 *)
                   (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar11 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040c56c;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(ushort *)(iVar5 + 0xaa));
    }
    puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e63654,0);
LAB_0040c56c:
    __this_02 = (UnityEngine_Object *)(*(code *)*puVar6)(piVar4,puVar6[1]);
    if (__this_02 == (UnityEngine_Object *)0x0) {
LAB_0040c5e0:
      func_0x00bbf674();
      __this_02 = (UnityEngine_Object *)0x0;
      bVar1 = true;
    }
    else {
      pvVar7 = __this_02->klass;
      if (((uint)*(byte *)((int)pvVar7 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar1 = false,
         *(int *)(*(int *)((int)pvVar7 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_38,*(undefined4 *)((int)pvVar7 + 0x18));
        uVar8 = func_0x00bc0478(uStack_38);
        func_0x00bbf534(uVar8,0);
        func_0x00bf260c(&uStack_38);
        goto LAB_0040c5e0;
      }
    }
    __this_03 = UnityEngine.Object::get_name(__this_02,(void *)0x0);
    if (__this_03 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = System.String::StartsWith(__this_03,_DAT_00e70cb0,(void *)0x0);
    if (bVar2) {
      if (bVar1) {
        func_0x00bbf674();
      }
      pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_02,(void *)0x0)
      ;
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_00->klass + 0x1a4))
                (__this_00,pUVar9,*(undefined4 *)((int)__this_00->klass + 0x1a8));
    }
    goto LAB_0040c484;
  }
  piVar4 = (int *)func_0x00bcd4d4(piVar4,_DAT_00e6365c);
  if (piVar4 != (int *)0x0) {
    iVar5 = *piVar4;
    if (*(ushort *)(iVar5 + 0xaa) != 0) {
      uVar11 = 0;
      do {
        if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar11 * 8) == _DAT_00e6365c) {
          puVar6 = (undefined4 *)
                   (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar11 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040c710;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(ushort *)(iVar5 + 0xaa));
    }
    puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e6365c,0);
LAB_0040c710:
    (*(code *)*puVar6)(piVar4,puVar6[1]);
  }
  if (__this_00 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = (**(code **)((int)__this_00->klass + 0x16c))
                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0x170));
  if (0 < iVar5) {
    iVar12 = 0;
    do {
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = (UnityEngine_GameObject *)
               (**(code **)((int)__this_00->klass + 0x15c))
                         (__this_00,iVar12,*(undefined4 *)((int)__this_00->klass + 0x160));
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
LAB_0040c800:
        pUVar9 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar9->klass != _DAT_00e64608) {
        func_0x00bec858(auStack_34,*(undefined4 *)((int)pUVar9->klass + 0x18));
        uVar8 = func_0x00bc0478(auStack_34[0]);
        func_0x00bbf534(uVar8,0);
        func_0x00bf260c(auStack_34);
        goto LAB_0040c800;
      }
      handle.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar10 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar9,type,(void *)0x0);
      __this_04 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar10 == (UnityEngine_AudioSource *)0x0) || (pUVar10->klass != _DAT_00e6509c)) ||
         (__this_04 = pUVar10, value = extraout_s0, pUVar10 == (UnityEngine_AudioSource *)0x0)) {
        value = (float)func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_volume(__this_04,value,method);
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar5);
  }
  return;
}



// System_Collections_Generic_List_List_Armor___o* UserState__GetArmor (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bca04

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetArmor(UserState *__this,void *method)

{
  undefined4 uVar1;
  System_ArgumentOutOfRangeException *__this_00;
  undefined4 *puVar2;
  void *pvVar3;
  int unaff_r5;
  int iVar4;
  undefined4 uStack00000000;
  undefined *in_stack_00000004;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined1 uStack00000010;
  undefined4 uStack_c;
  System_ArgumentOutOfRangeException *pSStack_8;
  undefined4 uStack_4;
  
  pvVar3 = __this->md5Key;
  if (unaff_r5 == 0) {
    func_0x00bbf674(__this,method,&uStack00000000);
  }
  uVar1 = in_stack_0000000c;
  in_stack_0000000c = in_stack_00000004;
  uStack00000008 = uStack00000000;
  if (cRam00e75269 == '\0') {
    func_0x00b9583c(0x18c2,pvVar3,_DAT_00e68a9c);
    cRam00e75269 = '\x01';
  }
  if (*(void **)(unaff_r5 + 0xc) <= pvVar3) {
    __this_00 = (System_ArgumentOutOfRangeException *)func_0x00bcd2dc(_DAT_00e63638);
    System.ArgumentOutOfRangeException::_ctor(__this_00,_DAT_00e6c054,(void *)0x0);
    puVar2 = (undefined4 *)func_0x00bbf534(__this_00,_DAT_00e6b1fc);
    in_stack_00000004 = &DAT_00992cc0;
    uStack_4 = uVar1;
    uStack00000000 = &uStack00000010;
    pSStack_8 = __this_00;
    func_0x00111f0c(&uStack_c,0);
    *puVar2 = uStack_c;
    return puVar2;
  }
  iVar4 = *(int *)(unaff_r5 + 8);
  if (iVar4 == 0) {
    func_0x00bbf674();
  }
  if (*(void **)(iVar4 + 0xc) <= pvVar3) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  return *(void **)(iVar4 + (int)pvVar3 * 4 + 0x10);
}



// Item_o* UserState__GetItem (UserState_o* __this, uint8_t bagIndex, const MethodInfo* method);
// RVA 0x2bca0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Item * UserState::GetItem(UserState *__this,byte bagIndex,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__ClearItem (UserState_o* __this, uint8_t bagIndex, const MethodInfo* method);
// RVA 0x2bcaa4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::ClearItem(UserState *__this,byte bagIndex,void *method)

{
  int in_r3;
  
  *(undefined4 *)(in_r3 + 8) = 0xe5d01011;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// WeaponUpgrade_o* UserState__GetWeaponUpgrade (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bcaf8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WeaponUpgrade * UserState::GetWeaponUpgrade(UserState *__this,void *method)

{
  int in_r2;
  
  *(int *)(in_r2 + 0x3c) = in_r2 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__RemovePropsFromStorage (UserState_o* __this, int32_t propID, const MethodInfo* method);
// RVA 0x2bcb00

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::RemovePropsFromStorage(UserState *__this,int propID,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UserState__GetIndexFromStorage (UserState_o* __this, int32_t propID, const MethodInfo* method);
// RVA 0x2bcc24

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetIndexFromStorage(UserState *__this,int propID,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__SetPropsToStorage (UserState_o* __this, int32_t index, int32_t propID, int32_t num, const MethodInfo* method);
// RVA 0x2bccd4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetPropsToStorage(UserState *__this,int index,int propID,int num,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UserState__GetIndexAvailableFormStorage (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bcd90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetIndexAvailableFormStorage(UserState *__this,void *method)

{
  int in_r3;
  undefined4 unaff_r4;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *(undefined4 *)(in_r3 + 8) = unaff_r4;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uRameb1b16f0 = (char)method;
  return -0x14e4e959;
}



// System_Byte_array* UserState__GetStorageInfo (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bce3c

/* WARNING: Removing unreachable block (ram,0x0040c724) */
/* WARNING: Removing unreachable block (ram,0x0040c72c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetStorageInfo(UserState *__this,void *method)

{
  System_RuntimeTypeHandle handle;
  bool bVar1;
  bool bVar2;
  AudioManager *__this_00;
  System_Collections_ArrayList *__this_01;
  UnityEngine_Transform *__this_02;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  UnityEngine_Object *__this_03;
  void *pvVar6;
  undefined4 uVar7;
  System_String *__this_04;
  UnityEngine_GameObject *pUVar8;
  void *pvVar9;
  System_Type *type;
  UnityEngine_AudioSource *pUVar10;
  void *extraout_r0;
  int in_r3;
  void *method_00;
  UnityEngine_AudioSource *__this_05;
  undefined4 *unaff_r6;
  ushort uVar11;
  undefined4 unaff_r7;
  float extraout_s0;
  float value;
  uint in_stack_00000060;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  void *pvStack_24;
  int iStack_1c;
  int iStack_18;
  
  *unaff_r6 = unaff_r7;
  do {
  } while (((uint)unaff_r6 & 0x10000000) != 0 && ((uint)unaff_r6 & 0xfffffff) != 0);
  iRam0000004c = in_r3;
  *(int *)(in_r3 + 0x60) = (int)unaff_r6 << 2;
  iStack_18 = (int)unaff_r6 * 0x10;
  method_00 = (void *)(uint)*(byte *)((int)unaff_r6 * 0x1000 + 0x16);
  if (((in_stack_00000060 & 1) != 0) && (*(int *)(*(byte *)(iStack_18 + 0x17) + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)0x20,(UnityEngine_Object *)0x0,(void *)0x0);
  if ((void *)(uint)bVar1 != (void *)0x1) {
    return (void *)(uint)bVar1;
  }
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  uStack_30 = CONCAT44(in_r3,iStack_18);
  iStack_18 = 0xe12fff1e;
  pvStack_24 = method_00;
  iStack_1c = (int)unaff_r6 << 0xe;
  if (cRam00e72d30 == '\0') {
    func_0x00b9583c(0x5e9,method_00,0);
    cRam00e72d30 = '\x01';
  }
  __this_00->soundVolume = (float)method_00;
  __this_01 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_01,(void *)0x0);
  __this_02 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  if (__this_02 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar3 = UnityEngine.Transform::GetEnumerator(__this_02,(void *)0x0);
LAB_0040c484:
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = *piVar3;
  if (*(ushort *)(iVar4 + 0xaa) != 0) {
    uVar11 = 0;
    do {
      if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar11 * 8) == _DAT_00e63654) {
        puVar5 = (undefined4 *)
                 (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar11 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040c4ec;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(ushort *)(iVar4 + 0xaa));
  }
  puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,1);
LAB_0040c4ec:
  iVar4 = (*(code *)*puVar5)(piVar3,puVar5[1]);
  if (iVar4 != 0) {
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = *piVar3;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar11 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar11 * 8) == _DAT_00e63654) {
          puVar5 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar11 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040c56c;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,0);
LAB_0040c56c:
    __this_03 = (UnityEngine_Object *)(*(code *)*puVar5)(piVar3,puVar5[1]);
    if (__this_03 == (UnityEngine_Object *)0x0) {
LAB_0040c5e0:
      func_0x00bbf674();
      __this_03 = (UnityEngine_Object *)0x0;
      bVar1 = true;
    }
    else {
      pvVar6 = __this_03->klass;
      if (((uint)*(byte *)((int)pvVar6 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar1 = false,
         *(int *)(*(int *)((int)pvVar6 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_38,*(undefined4 *)((int)pvVar6 + 0x18));
        uVar7 = func_0x00bc0478(uStack_38);
        func_0x00bbf534(uVar7,0);
        func_0x00bf260c(&uStack_38);
        goto LAB_0040c5e0;
      }
    }
    __this_04 = UnityEngine.Object::get_name(__this_03,(void *)0x0);
    if (__this_04 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = System.String::StartsWith(__this_04,_DAT_00e70cb0,(void *)0x0);
    if (bVar2) {
      if (bVar1) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_03,(void *)0x0)
      ;
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_01->klass + 0x1a4))
                (__this_01,pUVar8,*(undefined4 *)((int)__this_01->klass + 0x1a8));
    }
    goto LAB_0040c484;
  }
  piVar3 = (int *)func_0x00bcd4d4(piVar3,_DAT_00e6365c);
  if (piVar3 != (int *)0x0) {
    iVar4 = *piVar3;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar11 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar11 * 8) == _DAT_00e6365c) {
          puVar5 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar11 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040c710;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e6365c,0);
LAB_0040c710:
    (*(code *)*puVar5)(piVar3,puVar5[1]);
  }
  if (__this_01 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  pvVar9 = (void *)(**(code **)((int)__this_01->klass + 0x16c))
                             (__this_01,*(undefined4 *)((int)__this_01->klass + 0x170));
  pvVar6 = pvVar9;
  if (0 < (int)pvVar9) {
    iVar4 = 0;
    do {
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = (UnityEngine_GameObject *)
               (**(code **)((int)__this_01->klass + 0x15c))
                         (__this_01,iVar4,*(undefined4 *)((int)__this_01->klass + 0x160));
      if (pUVar8 == (UnityEngine_GameObject *)0x0) {
LAB_0040c800:
        pUVar8 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar8->klass != _DAT_00e64608) {
        func_0x00bec858(&uStack_34,*(undefined4 *)((int)pUVar8->klass + 0x18));
        uVar7 = func_0x00bc0478(uStack_34);
        func_0x00bbf534(uVar7,0);
        func_0x00bf260c(&uStack_34);
        goto LAB_0040c800;
      }
      handle.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
      if (pUVar8 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar10 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar8,type,(void *)0x0);
      __this_05 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar10 == (UnityEngine_AudioSource *)0x0) || (pUVar10->klass != _DAT_00e6509c)) ||
         (__this_05 = pUVar10, value = extraout_s0, pUVar10 == (UnityEngine_AudioSource *)0x0)) {
        value = (float)func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_volume(__this_05,value,method_00);
      iVar4 = iVar4 + 1;
      pvVar6 = extraout_r0;
    } while (iVar4 < (int)pvVar9);
  }
  return pvVar6;
}



// Rank_o* UserState__GetRank (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bce44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rank * UserState::GetRank(UserState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UserState__GetExp (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bce4c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetExp(UserState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_Generic_List_Rank__o* UserState__GetRankList (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bce54

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetRankList(UserState *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  System_ArgumentOutOfRangeException *__this_00;
  undefined4 *puVar3;
  byte *in_r2;
  uint uVar4;
  uint unaff_r4;
  void *pvVar5;
  int iVar6;
  int unaff_r6;
  undefined4 uStack_c;
  System_ArgumentOutOfRangeException *pSStack_8;
  
  puVar1 = (undefined *)(uint)*in_r2;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x3012);
    puVar1 = &UNK_00ba687e;
    method = (void *)0x1;
    uRam00e72886 = 1;
  }
  pvVar5 = *(void **)(unaff_r6 + 0x4c);
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674(puVar1,method);
  }
  pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar5,unaff_r4,_DAT_00e68a98);
  iVar6 = *(int *)(unaff_r6 + 0x18);
  if (iVar6 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar6 + 0xc) <= unaff_r4) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  uVar4 = *(uint *)(iVar6 + unaff_r4 * 4 + 0x10);
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e75269 == '\0') {
    func_0x00b9583c(0x18c2,uVar4,_DAT_00e68a9c);
    cRam00e75269 = '\x01';
  }
  if (*(uint *)((int)pvVar5 + 0xc) <= uVar4) {
    __this_00 = (System_ArgumentOutOfRangeException *)func_0x00bcd2dc(_DAT_00e63638);
    System.ArgumentOutOfRangeException::_ctor(__this_00,_DAT_00e6c054,(void *)0x0);
    puVar3 = (undefined4 *)func_0x00bbf534(__this_00,_DAT_00e6b1fc);
    pSStack_8 = __this_00;
    func_0x00111f0c(&uStack_c,0);
    *puVar3 = uStack_c;
    return puVar3;
  }
  iVar6 = *(int *)((int)pvVar5 + 8);
  if (iVar6 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar6 + 0xc) <= uVar4) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  return *(void **)(iVar6 + uVar4 * 4 + 0x10);
}



// System_Collections_Generic_List_Armor__o* UserState__GetArmorListForUnLock (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bce5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetArmorListForUnLock(UserState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_Generic_List_Weapon__o* UserState__GetWeaponListForUnLock (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bd078

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetWeaponListForUnLock(UserState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Byte_array* UserState__GetStageState (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bd1e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetStageState(UserState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__SetCompletedLevelId (UserState_o* __this, int32_t levelId, const MethodInfo* method);
// RVA 0x2bd1f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetCompletedLevelId(UserState *__this,int levelId,void *method)

{
  __this->completedLevelId = (short)levelId;
  return;
}



// int16_t UserState__GetCompletedLevelId (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bd1f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short UserState::GetCompletedLevelId(UserState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__SetTwitter (UserState_o* __this, bool twitter, const MethodInfo* method);
// RVA 0x2bd200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetTwitter(UserState *__this,bool twitter,void *method)

{
  __this->bTwitter = twitter;
  return;
}



// bool UserState__GetTwitter (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bd208

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserState::GetTwitter(UserState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__SetFacebook (UserState_o* __this, bool facebook, const MethodInfo* method);
// RVA 0x2bd210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetFacebook(UserState *__this,bool facebook,void *method)

{
  __this->bFacebook = facebook;
  return;
}



// bool UserState__GetFacebook (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bd218

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserState::GetFacebook(UserState *__this,void *method)

{
  undefined2 unaff_r4;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 0x12) = unaff_r4;
  *(uint *)(unaff_r7 * 4 + 0x5c) = (uint)*(byte *)(unaff_r7 + 0x14);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__SetPurchaseRookie (UserState_o* __this, bool purchaseRookie, const MethodInfo* method);
// RVA 0x2bd220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetPurchaseRookie(UserState *__this,bool purchaseRookie,void *method)

{
  int in_r3;
  undefined4 unaff_r4;
  int unaff_r6;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *(undefined4 *)(in_r3 + 8) = unaff_r4;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(bool *)((unaff_r6 >> 2) + 0x49) = purchaseRookie;
  return;
}



// bool UserState__GetPurchaseRookie (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bd228

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserState::GetPurchaseRookie(UserState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__SetPurchaseSergeant (UserState_o* __this, bool purchaseSergeant, const MethodInfo* method);
// RVA 0x2bd230

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetPurchaseSergeant(UserState *__this,bool purchaseSergeant,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UserState__GetPurchaseSergeant (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bd238

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserState::GetPurchaseSergeant(UserState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t UserState__GetDeadTimer (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bd240

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UserState::GetDeadTimer(UserState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__SetDeadTimer (UserState_o* __this, uint8_t timer, const MethodInfo* method);
// RVA 0x2bd248

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetDeadTimer(UserState *__this,byte timer,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t UserState__AtomicDeadTimer (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bd250

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UserState::AtomicDeadTimer(UserState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UserState__GetFirstLunchApp (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bd280

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserState::GetFirstLunchApp(UserState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__SetFirstLunchApp (UserState_o* __this, bool bFirst, const MethodInfo* method);
// RVA 0x2bd288

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetFirstLunchApp(UserState *__this,bool bFirst,void *method)

{
  __this->bFirstLunchApp = bFirst;
  return;
}



// uint8_t UserState__GetTimeSpan (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bd290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UserState::GetTimeSpan(UserState *__this,void *method)

{
  char unaff_r5;
  
  return unaff_r5 << 1;
}



// void UserState__SetTimeSpan (UserState_o* __this, uint8_t timeSpan, const MethodInfo* method);
// RVA 0x2bd298

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetTimeSpan(UserState *__this,byte timeSpan,void *method)

{
  __this->timeSpan = timeSpan;
  return;
}



// uint8_t UserState__GetStageState (UserState_o* __this, int32_t stage_Idx, int32_t subStage_Idx, const MethodInfo* method);
// RVA 0x2bd2a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UserState::GetStageState(UserState *__this,int stage_Idx,int subStage_Idx,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t UserState__GetStage (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bd308

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UserState::GetStage(UserState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__SetStage (UserState_o* __this, uint8_t stage, const MethodInfo* method);
// RVA 0x2bd310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetStage(UserState *__this,byte stage,void *method)

{
  __this->stageIdx = stage;
  return;
}



// uint8_t UserState__GetSubStage (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bd318

/* WARNING: Removing unreachable block (ram,0x0040c724) */
/* WARNING: Removing unreachable block (ram,0x0040c72c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UserState::GetSubStage(UserState *__this,void *method)

{
  bool bVar1;
  System_RuntimeTypeHandle handle;
  bool bVar2;
  System_Collections_ArrayList *__this_00;
  UnityEngine_Transform *__this_01;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  UnityEngine_Object *__this_02;
  void *pvVar6;
  undefined4 uVar7;
  System_String *__this_03;
  UnityEngine_GameObject *pUVar8;
  int iVar9;
  System_Type *type;
  UnityEngine_AudioSource *pUVar10;
  int extraout_r0;
  void *method_00;
  UnityEngine_AudioSource *__this_04;
  ushort uVar11;
  int iVar12;
  float extraout_s0;
  float value;
  undefined4 uStack_20;
  undefined4 auStack_1c [6];
  
  method_00 = (void *)((int)method << 1);
  if (cRam00e72d30 == '\0') {
    func_0x00b9583c(0x5e9,method_00,0);
    cRam00e72d30 = '\x01';
  }
  __this->md5Key = method_00;
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar3 = UnityEngine.Transform::GetEnumerator(__this_01,(void *)0x0);
LAB_0040c484:
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = *piVar3;
  if (*(ushort *)(iVar4 + 0xaa) != 0) {
    uVar11 = 0;
    do {
      if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar11 * 8) == _DAT_00e63654) {
        puVar5 = (undefined4 *)
                 (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar11 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040c4ec;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(ushort *)(iVar4 + 0xaa));
  }
  puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,1);
LAB_0040c4ec:
  iVar4 = (*(code *)*puVar5)(piVar3,puVar5[1]);
  if (iVar4 != 0) {
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = *piVar3;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar11 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar11 * 8) == _DAT_00e63654) {
          puVar5 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar11 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040c56c;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,0);
LAB_0040c56c:
    __this_02 = (UnityEngine_Object *)(*(code *)*puVar5)(piVar3,puVar5[1]);
    if (__this_02 == (UnityEngine_Object *)0x0) {
LAB_0040c5e0:
      func_0x00bbf674();
      __this_02 = (UnityEngine_Object *)0x0;
      bVar1 = true;
    }
    else {
      pvVar6 = __this_02->klass;
      if (((uint)*(byte *)((int)pvVar6 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar1 = false,
         *(int *)(*(int *)((int)pvVar6 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_20,*(undefined4 *)((int)pvVar6 + 0x18));
        uVar7 = func_0x00bc0478(uStack_20);
        func_0x00bbf534(uVar7,0);
        func_0x00bf260c(&uStack_20);
        goto LAB_0040c5e0;
      }
    }
    __this_03 = UnityEngine.Object::get_name(__this_02,(void *)0x0);
    if (__this_03 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = System.String::StartsWith(__this_03,_DAT_00e70cb0,(void *)0x0);
    if (bVar2) {
      if (bVar1) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_02,(void *)0x0)
      ;
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_00->klass + 0x1a4))
                (__this_00,pUVar8,*(undefined4 *)((int)__this_00->klass + 0x1a8));
    }
    goto LAB_0040c484;
  }
  piVar3 = (int *)func_0x00bcd4d4(piVar3,_DAT_00e6365c);
  if (piVar3 != (int *)0x0) {
    iVar4 = *piVar3;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar11 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar11 * 8) == _DAT_00e6365c) {
          puVar5 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar11 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040c710;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e6365c,0);
LAB_0040c710:
    (*(code *)*puVar5)(piVar3,puVar5[1]);
  }
  if (__this_00 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar9 = (**(code **)((int)__this_00->klass + 0x16c))
                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0x170));
  iVar4 = iVar9;
  if (0 < iVar9) {
    iVar12 = 0;
    do {
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = (UnityEngine_GameObject *)
               (**(code **)((int)__this_00->klass + 0x15c))
                         (__this_00,iVar12,*(undefined4 *)((int)__this_00->klass + 0x160));
      if (pUVar8 == (UnityEngine_GameObject *)0x0) {
LAB_0040c800:
        pUVar8 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar8->klass != _DAT_00e64608) {
        func_0x00bec858(auStack_1c,*(undefined4 *)((int)pUVar8->klass + 0x18));
        uVar7 = func_0x00bc0478(auStack_1c[0]);
        func_0x00bbf534(uVar7,0);
        func_0x00bf260c(auStack_1c);
        goto LAB_0040c800;
      }
      handle.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
      if (pUVar8 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar10 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar8,type,(void *)0x0);
      __this_04 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar10 == (UnityEngine_AudioSource *)0x0) || (pUVar10->klass != _DAT_00e6509c)) ||
         (__this_04 = pUVar10, value = extraout_s0, pUVar10 == (UnityEngine_AudioSource *)0x0)) {
        value = (float)func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_volume(__this_04,value,method_00);
      iVar12 = iVar12 + 1;
      iVar4 = extraout_r0;
    } while (iVar12 < iVar9);
  }
  return (byte)iVar4;
}



// void UserState__SetSubStage (UserState_o* __this, uint8_t subStage, const MethodInfo* method);
// RVA 0x2bd320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSubStage(UserState *__this,byte subStage,void *method)

{
  __this->subStageIdx = subStage;
  return;
}



// uint8_t UserState__GetNetStage (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bd328

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UserState::GetNetStage(UserState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__SetNetStage (UserState_o* __this, uint8_t netStage, const MethodInfo* method);
// RVA 0x2bd330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetNetStage(UserState *__this,byte netStage,void *method)

{
  __this->netStageIdx = netStage;
  return;
}



// int64_t UserState__GetBossDate (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bd338

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

longlong UserState::GetBossDate(UserState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__SetBossDate (UserState_o* __this, int64_t timer, const MethodInfo* method);
// RVA 0x2bd340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetBossDate(UserState *__this,longlong timer,void *method)

{
  __this->bossDate = timer;
  return;
}



// int16_t UserState__GetSuccBossStage (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bd350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short UserState::GetSuccBossStage(UserState *__this,void *method)

{
  short sVar1;
  code *UNRECOVERED_JUMPTABLE;
  int in_stack_00000004;
  int in_stack_00000010;
  
  *(int *)(in_stack_00000004 + 0x14) = in_stack_00000004;
                    /* WARNING: Could not recover jumptable at 0x002cd1dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*UNRECOVERED_JUMPTABLE)
                    ((int)*(char *)(in_stack_00000010 * 5),method,in_stack_00000010 << 2);
  return sVar1;
}



// void UserState__SetSuccBossStage (UserState_o* __this, int16_t timer, const MethodInfo* method);
// RVA 0x2bd368

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSuccBossStage(UserState *__this,short timer,void *method)

{
  __this->succBossStage = timer;
  return;
}



// void UserState__AddSuccBossStage (UserState_o* __this, int16_t timer, const MethodInfo* method);
// RVA 0x2bd370

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddSuccBossStage(UserState *__this,short timer,void *method)

{
  int iVar1;
  undefined4 unaff_r4;
  int unaff_r11;
  
  iVar1 = (int)&__this->klass + unaff_r11;
  *(undefined4 *)((int)method * 2) = unaff_r4;
  *(int *)(timer + iVar1) = iVar1;
  iVar1 = func_0x00570254();
  *(int *)(iVar1 * 2) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int16_t UserState__GetSuccBossStageGetMithril (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bd38c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short UserState::GetSuccBossStageGetMithril(UserState *__this,void *method)

{
  ushort uVar1;
  int iVar2;
  int in_r2;
  int in_r3;
  int unaff_r6;
  uint unaff_r7;
  int unaff_r11;
  
  uVar1 = *(ushort *)(unaff_r6 + 6);
  if ((unaff_r7 & 0x20) == 0 || __this == (UserState *)0x0) {
    *(uint *)(in_r3 + 8) = (uint)uVar1;
    iVar2 = unaff_r11 + (uint)uVar1;
    *(uint *)(in_r2 * 2) = unaff_r7 << 0x1b;
    *(int *)((int)method + iVar2) = iVar2;
    iVar2 = func_0x00570254();
    *(int *)(iVar2 * 2) = iVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__SetSuccBossStageGetMithril (UserState_o* __this, int16_t timer, const MethodInfo* method);
// RVA 0x2bd394

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSuccBossStageGetMithril(UserState *__this,short timer,void *method)

{
  __this->succBossStageGetMithril = timer;
  return;
}



// void UserState__AddSuccBossStageGetMithril (UserState_o* __this, int16_t timer, const MethodInfo* method);
// RVA 0x2bd39c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddSuccBossStageGetMithril(UserState *__this,short timer,void *method)

{
  *(UserState **)((int)method + 0x6c) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Byte_array* UserState__GetSuccSoloBoss (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bd3ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetSuccSoloBoss(UserState *__this,void *method)

{
  int in_r2;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(undefined2 *)((in_r2 >> 0x20) + 0x6a) = 0xd668;
  return (void *)(in_r2 >> 0x20);
}



// int32_t UserState__GetSuccSoloBoss (UserState_o* __this, int32_t level, const MethodInfo* method);
// RVA 0x2bd3b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetSuccSoloBoss(UserState *__this,int level,void *method)

{
  *(undefined2 *)(level + 0x34) = 0xe194;
                    /* WARNING: Read-only address (ram,0x002ce1cc) is written */
  _UNK_002ce1cc = level;
  return 0x2ce194;
}



// void UserState__AddSuccSoloBossStage (UserState_o* __this, int32_t level, const MethodInfo* method);
// RVA 0x2bd420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddSuccSoloBossStage(UserState *__this,int level,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(undefined2 *)(((int)method >> 0x20) + 0x6a) = 0xd668;
  return;
}



// void UserState__SetSuccSoloBoss (UserState_o* __this, int32_t levelId, int32_t timer, const MethodInfo* method);
// RVA 0x2bd4f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSuccSoloBoss(UserState *__this,int levelId,int timer,void *method)

{
  return;
}



// System_Byte_array* UserState__GetSuccCoopBoss (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bd558

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetSuccCoopBoss(UserState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UserState__GetSuccCoopBoss (UserState_o* __this, int32_t level, const MethodInfo* method);
// RVA 0x2bd560

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetSuccCoopBoss(UserState *__this,int level,void *method)

{
  uint unaff_r6;
  int unaff_r7;
  
  *(char *)(unaff_r6 * 4) = (char)(level >> 3);
  if ((unaff_r6 & 0x3fffffff) == 0) {
    *(int *)(level + 0x78) = unaff_r7 >> 0x14;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__SetSuccCoopBoss (UserState_o* __this, int32_t levelId, int32_t timer, const MethodInfo* method);
// RVA 0x2bd5cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSuccCoopBoss(UserState *__this,int levelId,int timer,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__AddSuccCoopBossStage (UserState_o* __this, int32_t level, const MethodInfo* method);
// RVA 0x2bd630

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddSuccCoopBossStage(UserState *__this,int level,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Byte_array* UserState__GetSuccCoopBossGetMithril (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bd704

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetSuccCoopBossGetMithril(UserState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UserState__GetSuccCoopBossGetMithril (UserState_o* __this, int32_t level, const MethodInfo* method);
// RVA 0x2bd70c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetSuccCoopBossGetMithril(UserState *__this,int level,void *method)

{
  undefined4 *puVar1;
  
  puVar1 = _GetPropsInBag;
  *_GetPropsInBag = 0;
  puVar1[1] = level;
  puVar1[2] = puVar1;
  puVar1[3] = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__SetSuccCoopBossGetMithril (UserState_o* __this, int32_t levelId, int32_t timer, const MethodInfo* method);
// RVA 0x2bd778

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSuccCoopBossGetMithril(UserState *__this,int levelId,int timer,void *method)

{
  uint unaff_r6;
  undefined1 *unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_r7 = 0xf8;
  if ((unaff_r6 & 0x3fffffff) == 0) {
    *(undefined4 *)(levelId + 0x78) = 0xe5941034;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__AddSuccCoopBossGetMithril (UserState_o* __this, int32_t level, const MethodInfo* method);
// RVA 0x2bd7dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddSuccCoopBossGetMithril(UserState *__this,int level,void *method)

{
  uint unaff_r6;
  undefined1 *unaff_r7;
  
  *unaff_r7 = (char)__this;
  if ((unaff_r6 & 0x3fffffff) == 0) {
    *(undefined4 *)(level + 0x78) = 0xe1a00004;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__SetSoloSuccBossTime (UserState_o* __this, System_DateTime_o data, const MethodInfo* method);
// RVA 0x2bd8b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSoloSuccBossTime(UserState *__this,System_DateTime data,void *method)

{
  undefined4 in_stack_00000004;
  
  *(int *)&(__this->soloSuccBossTime).ticks._ticks = data.ticks._ticks._4_4_;
  *(int *)((int)&(__this->soloSuccBossTime).ticks._ticks + 4) = data.kind;
  (__this->soloSuccBossTime).kind = (int)method;
  *(undefined4 *)&__this->field_0xac = in_stack_00000004;
  return;
}



// System_Int32_array* UserState__GetBagPosition (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bd8c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetBagPosition(UserState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Int32_array* UserState__GetPropsInBag (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bd8d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetPropsInBag(UserState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_Generic_List_Item__o* UserState__GetItem (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bda04

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetItem(UserState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_Generic_List_ArmorRewards__o* UserState__GetArmorRewards (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bda0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetArmorRewards(UserState *__this,void *method)

{
  return __this->armorRewardList;
}



// uint8_t UserState__GetBagNum (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bda14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UserState::GetBagNum(UserState *__this,void *method)

{
  return __this->bagNum;
}



// int32_t UserState__GetDiscountWeapon (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bda1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetDiscountWeapon(UserState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__SetDiscountWeapon (UserState_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x2bda24

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetDiscountWeapon(UserState *__this,int id,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UserState__GetUseMithril (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bda2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetUseMithril(UserState *__this,void *method)

{
  int in_stack_00000000;
  
  *(int *)method = (int)method << 3;
  return in_stack_00000000;
}



// void UserState__SetUseMithril (UserState_o* __this, int32_t mithril, const MethodInfo* method);
// RVA 0x2bda34

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetUseMithril(UserState *__this,int mithril,void *method)

{
  undefined4 unaff_r4;
  uint unaff_r6;
  undefined1 *unaff_r7;
  
  *unaff_r7 = (char)(mithril >> 3);
  if ((unaff_r6 & 0x3fffffff) == 0) {
    *(undefined4 *)(mithril + 0x78) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__AddUseMithril (UserState_o* __this, int32_t addmithril, const MethodInfo* method);
// RVA 0x2bda3c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddUseMithril(UserState *__this,int addmithril,void *method)

{
  undefined2 unaff_r5;
  
  uRame59f00b4 = unaff_r5;
  *(undefined2 *)(addmithril + 0x34) = 0xe194;
                    /* WARNING: Read-only address (ram,0x002ce1cc) is written */
  _UNK_002ce1cc = addmithril;
  return;
}



// int32_t UserState__GetDiscountStatus (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bdb30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetDiscountStatus(UserState *__this,void *method)

{
  int in_r2;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(undefined2 *)((in_r2 >> 0x20) + 0x6a) = 0xd668;
  return in_r2 >> 0x20;
}



// void UserState__SetDiscountStatus (UserState_o* __this, int32_t status, const MethodInfo* method);
// RVA 0x2bdb38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetDiscountStatus(UserState *__this,int status,void *method)

{
  return;
}



// System_String_o* UserState__GetDiscountTime (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bdb40

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UserState::GetDiscountTime(UserState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__SetDiscountTime (UserState_o* __this, System_String_o* time, const MethodInfo* method);
// RVA 0x2bdb48

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetDiscountTime(UserState *__this,System_String *time,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UserState__GetGameTime (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bdb50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetGameTime(UserState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__SetGameTime (UserState_o* __this, int32_t gtime, const MethodInfo* method);
// RVA 0x2bdb58

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetGameTime(UserState *__this,int gtime,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__AddGameTime (UserState_o* __this, int32_t atime, const MethodInfo* method);
// RVA 0x2bdb60

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddGameTime(UserState *__this,int atime,void *method)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  
  *unaff_r7 = 0;
  unaff_r7[1] = method;
  unaff_r7[2] = unaff_r4;
  unaff_r7[3] = unaff_r5;
  unaff_r7[4] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UserState__GetShowNotify (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bdb70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetShowNotify(UserState *__this,void *method)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  int in_stack_00000004;
  int in_stack_00000010;
  
  *(int *)(in_stack_00000004 + 0x14) = in_stack_00000004;
                    /* WARNING: Could not recover jumptable at 0x002cd1dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*UNRECOVERED_JUMPTABLE)
                    ((int)*(char *)(in_stack_00000010 * 5),method,in_stack_00000010 << 2);
  return iVar1;
}



// void UserState__SetShowNotify (UserState_o* __this, int32_t show, const MethodInfo* method);
// RVA 0x2bdb78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetShowNotify(UserState *__this,int show,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__AddShowMovieTime (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bdb80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddShowMovieTime(UserState *__this,void *method)

{
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  
                    /* WARNING: Could not recover jumptable at 0x002cd1dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(unaff_r4 >> 3);
  return;
}



// int32_t UserState__GetShowMovieTime (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bdb90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetShowMovieTime(UserState *__this,void *method)

{
  int unaff_r4;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(void **)(unaff_r4 * 8 + 0x3c) = method;
  return unaff_r4 * 8;
}



// void UserState__SetShowMovieTime (UserState_o* __this, int32_t time, const MethodInfo* method);
// RVA 0x2bdb98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetShowMovieTime(UserState *__this,int time,void *method)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  
  *unaff_r7 = 0;
  unaff_r7[1] = time;
  unaff_r7[2] = unaff_r4;
  unaff_r7[3] = unaff_r5;
  unaff_r7[4] = unaff_r6;
  unaff_r7[5] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__SetShowMovieDate (UserState_o* __this, System_String_o* date, const MethodInfo* method);
// RVA 0x2bdba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetShowMovieDate(UserState *__this,System_String *date,void *method)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* WARNING: Could not recover jumptable at 0x002cd1dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(__this);
  return;
}



// System_String_o* UserState__GetShowMovieDate (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bdba8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UserState::GetShowMovieDate(UserState *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  __this->bTwitter = SUB41(method,0);
  return (System_String *)__this;
}



// int32_t UserState__GetMithril (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bdbb0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetMithril(UserState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__SetExp (UserState_o* __this, int32_t exp, const MethodInfo* method);
// RVA 0x2bdc84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetExp(UserState *__this,int exp,void *method)

{
  __this->exp = exp;
  return;
}



// void UserState__AddExp (UserState_o* __this, int32_t exp, const MethodInfo* method);
// RVA 0x2bdc8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddExp(UserState *__this,int exp,void *method)

{
  int in_r3;
  int unaff_r5;
  int *unaff_r7;
  
  *unaff_r7 = exp;
  unaff_r7[1] = (int)method;
  unaff_r7[2] = in_r3;
  unaff_r7[3] = unaff_r5;
  unaff_r7[4] = (int)unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UserState__GetCash (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bdc9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetCash(UserState *__this,void *method)

{
  uint unaff_r6;
  undefined1 *unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_r7 = 0xf8;
  if ((unaff_r6 & 0x3fffffff) == 0) {
    *(undefined4 *)((int)method + 0x78) = 0xe5941034;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__AddCash (UserState_o* __this, int32_t _cash, const MethodInfo* method);
// RVA 0x2bdd08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddCash(UserState *__this,int _cash,void *method)

{
  undefined4 unaff_r4;
  char in_ZR;
  
  if (in_ZR == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)(_cash + 0x78) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__SetRewardStatus (UserState_o* __this, uint8_t status, const MethodInfo* method);
// RVA 0x2bddf4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetRewardStatus(UserState *__this,byte status,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t UserState__GetRewardStatus (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bddfc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UserState::GetRewardStatus(UserState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__Buy (UserState_o* __this, int32_t price, const MethodInfo* method);
// RVA 0x2bde04

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::Buy(UserState *__this,int price,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__BuyWithMithril (UserState_o* __this, int32_t price, const MethodInfo* method);
// RVA 0x2bdf10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::BuyWithMithril(UserState *__this,int price,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UserState__GetSaveNum (UserState_o* __this, const MethodInfo* method);
// RVA 0x2be058

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetSaveNum(UserState *__this,void *method)

{
  int unaff_r6;
  
  *(uint *)(unaff_r6 * 0x10 + 0x6c) = (uint)*(byte *)(unaff_r6 * 4 + 0x18);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__SetSaveNum (UserState_o* __this, int32_t saveNum, const MethodInfo* method);
// RVA 0x2be060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSaveNum(UserState *__this,int saveNum,void *method)

{
  __this->saveNum = saveNum;
  return;
}



// void UserState__SetBattleStates (UserState_o* __this, IBattleState_array* states, const MethodInfo* method);
// RVA 0x2be068

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetBattleStates(UserState *__this,void *states,void *method)

{
  return;
}



// IBattleState_array* UserState__GetBattleStates (UserState_o* __this, const MethodInfo* method);
// RVA 0x2be1d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetBattleStates(UserState *__this,void *method)

{
  undefined4 unaff_r4;
  uint unaff_r6;
  
  *(char *)(unaff_r6 * 4) = (char)((int)method << 2);
  if ((unaff_r6 & 0x3fffffff) == 0) {
    *(undefined4 *)((int)method + 0x78) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UserState__GetShowTutorial (UserState_o* __this, const MethodInfo* method);
// RVA 0x2be1e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserState::GetShowTutorial(UserState *__this,void *method)

{
  int in_r3;
  undefined4 unaff_r4;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *(undefined4 *)(in_r3 + 8) = unaff_r4;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__SetShowTutorial (UserState_o* __this, bool status, const MethodInfo* method);
// RVA 0x2be1e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetShowTutorial(UserState *__this,bool status,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int64_t UserState__GetLastLoginTicks (UserState_o* __this, const MethodInfo* method);
// RVA 0x2be1f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

longlong UserState::GetLastLoginTicks(UserState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__SetLastLoginTicks (UserState_o* __this, int64_t ticks, const MethodInfo* method);
// RVA 0x2be1f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetLastLoginTicks(UserState *__this,longlong ticks,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int64_t UserState__GetNextLoginInterval (UserState_o* __this, const MethodInfo* method);
// RVA 0x2be208

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

longlong UserState::GetNextLoginInterval(UserState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__SetNextLoginInterval (UserState_o* __this, int64_t interval, const MethodInfo* method);
// RVA 0x2be218

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetNextLoginInterval(UserState *__this,longlong interval,void *method)

{
  int unaff_r7;
  
  *(uint *)(unaff_r7 * 4 + 0x6c) = (uint)*(byte *)(unaff_r7 + 0x18);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__SaveBattleStates (UserState_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x2be224

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SaveBattleStates(UserState *__this,System_IO_BinaryWriter *bw,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__LoadBattleStates (UserState_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x2be39c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::LoadBattleStates(UserState *__this,System_IO_BinaryReader *br,void *method)

{
  undefined4 *in_r3;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  
  *in_r3 = br;
  in_r3[1] = in_r3;
  in_r3[2] = unaff_r5;
  in_r3[3] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserState__SaveData (UserState_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x2be4ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SaveData(UserState *__this,System_IO_BinaryWriter *bw,void *method)

{
  pSRame590001c = bw;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* UserState__LoadData (UserState_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x2bf2dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UserState::LoadData(UserState *__this,System_IO_BinaryReader *br,void *method)

{
  undefined4 in_r3;
  undefined4 unaff_r4;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uRam00000000 = in_r3;
  uRam00000004 = unaff_r4;
  uRam00000008 = 0x1a000008;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Byte_array* UserState__CryptMD5Buffer (UserState_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x2c005c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::CryptMD5Buffer(UserState *__this,void *data,void *method)

{
  *(char *)&__this->klass = (char)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* UserState__CryptMD5String (UserState_o* __this, System_String_o* oriStr, System_String_o* key, const MethodInfo* method);
// RVA 0x2c02f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
UserState::CryptMD5String(UserState *__this,System_String *oriStr,System_String *key,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UserState__VerifyMD5 (UserState_o* __this, System_Byte_array* original, System_Byte_array* md5, const MethodInfo* method);
// RVA 0x2c0550

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserState::VerifyMD5(UserState *__this,void *original,void *md5,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Byte_array* UserState__GetBytesFromStream (UserState_o* __this, System_IO_Stream_o* stream, const MethodInfo* method);
// RVA 0x2c0714

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetBytesFromStream(UserState *__this,System_IO_Stream *stream,void *method)

{
  void *pvVar1;
  EmptyWaitVSRebirth *__this_00;
  void *extraout_r0;
  void *unaff_r4;
  undefined4 unaff_r6;
  undefined8 uVar2;
  
  System.Collections.Generic.List<Renderer>::_ctor((void *)0xe2855001,stream);
  *(undefined4 *)((int)unaff_r4 + 0x30) = 0xe2855001;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65514);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e68e30);
  *(void **)((int)unaff_r4 + 0x44) = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65518);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e68e48);
  *(void **)((int)unaff_r4 + 0x54) = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65dcc);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e699b4);
  *(void **)((int)unaff_r4 + 0x58) = pvVar1;
  __this_00 = (EmptyWaitVSRebirth *)func_0x00bcd2dc(_DAT_00e65dd0);
  EmptyWaitVSRebirth::_ctor(__this_00,(void *)0x0);
  *(EmptyWaitVSRebirth **)((int)unaff_r4 + 0x70) = __this_00;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65dd4);
  System.Object::_ctor(pvVar1,(void *)0x0);
  *(undefined4 *)((int)pvVar1 + 8) = 1;
  *(undefined4 *)((int)pvVar1 + 0xc) = unaff_r6;
  *(undefined4 *)((int)pvVar1 + 0x10) = unaff_r6;
  *(undefined4 *)((int)pvVar1 + 0x14) = 0xffffffff;
  *(undefined4 *)((int)pvVar1 + 0x18) = unaff_r6;
  *(undefined1 *)((int)pvVar1 + 0x1c) = 1;
  *(void **)((int)unaff_r4 + 0x74) = pvVar1;
  uVar2 = func_0x00bcd2dc(_DAT_00e65490);
  VSBattleInformation::_ctor((VSBattleInformation *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
  *(VSBattleInformation **)((int)unaff_r4 + 0x78) = (VSBattleInformation *)uVar2;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65dd8);
  System.Object::_ctor(pvVar1,(void *)0x0);
  *(void **)((int)unaff_r4 + 0x80) = pvVar1;
  System.Object::_ctor(unaff_r4,(void *)0x0);
  return extraout_r0;
}



// System_Byte_array* UserState__CryptBuffer (UserState_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x2c0868

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::CryptBuffer(UserState *__this,void *data,void *method)

{
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  coprocessor_movefromRt(0,1,5,in_cr8,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Byte_array* UserState__DecryptBuffer (UserState_o* __this, System_Byte_array* buffer, const MethodInfo* method);
// RVA 0x2c0a28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::DecryptBuffer(UserState *__this,void *buffer,void *method)

{
  return *(void **)__this->armorRewardList;
}



