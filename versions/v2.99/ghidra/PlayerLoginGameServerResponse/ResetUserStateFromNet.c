// PlayerLoginGameServerResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerLoginGameServerResponse__ResetUserStateFromNet (PlayerLoginGameServerResponse_o* __this, const MethodInfo* method);
// RVA 0x314ea4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerLoginGameServerResponse::ResetUserStateFromNet
               (PlayerLoginGameServerResponse *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  longlong timer;
  GameApp *__this_00;
  UserState *__this_01;
  System_String *s;
  short sVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  void *ownedArms;
  void *ownedFeet;
  void *ownedBodies;
  System_DateTime data;
  System_DateTime data_00;
  System_DateTime SStack_38;
  undefined4 uStack_2c;
  
  if (cRam00e72a2b == '\0') {
    func_0x00b9583c(0x1f64);
    cRam00e72a2b = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetUserState(__this_00,(void *)0x0);
  iVar4 = __this->cash;
  if (__this_01 == (UserState *)0x0) {
    func_0x00bbf674();
    UserState::SetCash((UserState *)0x0,iVar4,(void *)0x0);
    bVar2 = __this->bagNum;
    func_0x00bbf674();
    UserState::SetBagNum((UserState *)0x0,bVar2,(void *)0x0);
    iVar4 = __this->enegy;
    func_0x00bbf674();
    UserState::set_Enegy((UserState *)0x0,iVar4,(void *)0x0);
    iVar4 = __this->exp;
    func_0x00bbf674();
    UserState::SetExp((UserState *)0x0,iVar4,(void *)0x0);
    iVar4 = __this->saveNum;
    func_0x00bbf674();
    UserState::SetSaveNum((UserState *)0x0,iVar4,(void *)0x0);
    pvVar5 = __this->ownedWeapons;
    func_0x00bbf674();
  }
  else {
    UserState::SetCash(__this_01,iVar4,(void *)0x0);
    UserState::SetBagNum(__this_01,__this->bagNum,(void *)0x0);
    UserState::set_Enegy(__this_01,__this->enegy,(void *)0x0);
    UserState::SetExp(__this_01,__this->exp,(void *)0x0);
    UserState::SetSaveNum(__this_01,__this->saveNum,(void *)0x0);
    pvVar5 = __this->ownedWeapons;
  }
  UserState::InitWeapons(__this_01,pvVar5,(void *)0x0);
  pvVar5 = __this->ownedArmorsHeads;
  ownedBodies = __this->ownedArmorsBodies;
  ownedArms = __this->ownedArmorsArms;
  ownedFeet = __this->ownedArmorsFeet;
  pvVar6 = __this->ownedArmorsBags;
  if (__this_01 == (UserState *)0x0) {
    func_0x00bbf674();
    UserState::InitArmors
              ((UserState *)0x0,pvVar5,ownedBodies,ownedArms,ownedFeet,pvVar6,(void *)0x0);
    pvVar5 = __this->weaponIDs;
    func_0x00bbf674();
    UserState::SetBagPosition((UserState *)0x0,pvVar5,(void *)0x0);
    pvVar5 = __this->armorIDs;
    func_0x00bbf674();
  }
  else {
    UserState::InitArmors(__this_01,pvVar5,ownedBodies,ownedArms,ownedFeet,pvVar6,(void *)0x0);
    UserState::SetBagPosition(__this_01,__this->weaponIDs,(void *)0x0);
    pvVar5 = __this->armorIDs;
  }
  UserState::SetAvatar(__this_01,pvVar5,(void *)0x0);
  pvVar6 = __this->ownedWeapons;
  pvVar5 = __this->ownedProps;
  if (__this_01 == (UserState *)0x0) {
    func_0x00bbf674();
    UserState::InitStorages((UserState *)0x0,pvVar6,pvVar5,(void *)0x0);
    sVar3 = __this->levelId;
    func_0x00bbf674();
    UserState::UnlockLevelFromCompletedLevel((UserState *)0x0,sVar3,(void *)0x0);
    func_0x00bbf674();
    UserState::UnLockEquip((UserState *)0x0,(void *)0x0);
    timer = __this->bossDate;
    func_0x00bbf674();
    UserState::SetBossDate((UserState *)0x0,timer,(void *)0x0);
    sVar3 = __this->bossKillTime;
    func_0x00bbf674();
    UserState::SetSuccBossStage((UserState *)0x0,sVar3,(void *)0x0);
    sVar3 = __this->bossDropMithrilTime;
    func_0x00bbf674();
  }
  else {
    UserState::InitStorages(__this_01,pvVar6,pvVar5,(void *)0x0);
    UserState::UnlockLevelFromCompletedLevel(__this_01,__this->levelId,(void *)0x0);
    UserState::UnLockEquip(__this_01,(void *)0x0);
    UserState::SetBossDate(__this_01,__this->bossDate,(void *)0x0);
    UserState::SetSuccBossStage(__this_01,__this->bossKillTime,(void *)0x0);
    sVar3 = __this->bossDropMithrilTime;
  }
  UserState::SetSuccBossStageGetMithril(__this_01,sVar3,(void *)0x0);
  bVar1 = __this->bTwitter;
  if (__this_01 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetTwitter(__this_01,bVar1 != false,(void *)0x0);
  bVar1 = __this->bFacebook;
  if (__this_01 == (UserState *)0x0) {
    func_0x00bbf674();
    UserState::SetFacebook((UserState *)0x0,bVar1 != false,(void *)0x0);
    bVar2 = __this->showRewardRunningStatus;
    func_0x00bbf674();
    UserState::SetRewardStatus((UserState *)0x0,bVar2,(void *)0x0);
    pvVar5 = __this->soloBossKilledTime;
    func_0x00bbf674();
    UserState::SetSuccSoloBoss((UserState *)0x0,pvVar5,(void *)0x0);
    pvVar5 = __this->coopBossKilledTime;
    func_0x00bbf674();
    UserState::SetSuccCoopBoss((UserState *)0x0,pvVar5,(void *)0x0);
    pvVar5 = __this->coopBossDropMithrilTime;
    func_0x00bbf674();
  }
  else {
    UserState::SetFacebook(__this_01,bVar1 != false,(void *)0x0);
    UserState::SetRewardStatus(__this_01,__this->showRewardRunningStatus,(void *)0x0);
    UserState::SetSuccSoloBoss(__this_01,__this->soloBossKilledTime,(void *)0x0);
    UserState::SetSuccCoopBoss(__this_01,__this->coopBossKilledTime,(void *)0x0);
    pvVar5 = __this->coopBossDropMithrilTime;
  }
  UserState::SetSuccCoopBossGetMithril(__this_01,pvVar5,(void *)0x0);
  s = __this->soloBossDate;
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::Parse(&SStack_38,(void *)0x0,s,(void *)0x0);
  if (__this_01 == (UserState *)0x0) {
    func_0x00bbf674();
    data_00.ticks._ticks._4_4_ = (undefined4)SStack_38.ticks._ticks;
    data_00.ticks._ticks._0_4_ = uStack_2c;
    data_00.kind = SStack_38.ticks._ticks._4_4_;
    UserState::SetSoloSuccBossTime((UserState *)0x0,data_00,(void *)SStack_38.kind);
    func_0x00bbf674();
  }
  else {
    data.ticks._ticks._4_4_ = (undefined4)SStack_38.ticks._ticks;
    data.ticks._ticks._0_4_ = uStack_2c;
    data.kind = SStack_38.ticks._ticks._4_4_;
    UserState::SetSoloSuccBossTime(__this_01,data,(void *)SStack_38.kind);
  }
  UserState::ReviseData(__this_01,(void *)0x0);
  return;
}
