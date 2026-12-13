// PlayerLoginGameServerResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlayerLoginGameServerResponse__ResetUserStateFromNet (PlayerLoginGameServerResponse_o* __this, const MethodInfo* method);
// RVA 0x1aa2b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerLoginGameServerResponse::ResetUserStateFromNet
               (PlayerLoginGameServerResponse *__this,void *method)

{
  undefined4 uVar1;
  GameApp *__this_00;
  UserState *__this_01;
  void *ownedFeet;
  int iVar2;
  System_String *pSVar3;
  undefined8 uVar4;
  System_DateTime SStack_24;
  
  if (cRam0141df24 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar1;
    cRam0141df24 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_00 != (GameApp *)0x0) &&
     (__this_01 = GameApp::GetUserState(__this_00,(void *)0x0), __this_01 != (UserState *)0x0)) {
    UserState::SetCash(__this_01,__this->cash,(void *)0x0);
    UserState::SetBagNum(__this_01,__this->bagNum,(void *)0x0);
    UserState::set_Enegy(__this_01,__this->enegy,(void *)0x0);
    UserState::SetExp(__this_01,__this->exp,(void *)0x0);
    UserState::SetSaveNum(__this_01,__this->saveNum,(void *)0x0);
    UserState::InitWeapons(__this_01,__this->ownedWeapons,(void *)0x0);
    ownedFeet = __this->ownedArmorsFeet;
    UserState::InitArmors
              (__this_01,__this->ownedArmorsHeads,__this->ownedArmorsBodies,__this->ownedArmorsArms,
               ownedFeet,__this->ownedArmorsBags,(void *)0x0);
    UserState::SetBagPosition(__this_01,__this->weaponIDs,(void *)0x0);
    UserState::SetAvatar(__this_01,__this->armorIDs,(void *)0x0);
    UserState::InitStorages(__this_01,__this->ownedWeapons,__this->ownedProps,(void *)0x0);
    UserState::UnlockLevelFromCompletedLevel(__this_01,__this->levelId,(void *)0x0);
    UserState::UnLockEquip(__this_01,(void *)0x0);
    UserState::SetBossDate(__this_01,(ulonglong)*(uint *)((int)&__this->bossDate + 4),ownedFeet);
    UserState::SetSuccBossStage(__this_01,__this->bossKillTime,(void *)0x0);
    UserState::SetSuccBossStageGetMithril(__this_01,__this->bossDropMithrilTime,(void *)0x0);
    UserState::SetTwitter(__this_01,__this->bTwitter,(void *)0x0);
    UserState::SetFacebook(__this_01,__this->bFacebook,(void *)0x0);
    UserState::SetRewardStatus(__this_01,__this->showRewardRunningStatus,(void *)0x0);
    UserState::SetSuccSoloBoss(__this_01,__this->soloBossKilledTime,(void *)0x0);
    UserState::SetSuccCoopBoss(__this_01,__this->coopBossKilledTime,(void *)0x0);
    UserState::SetSuccCoopBossGetMithril(__this_01,__this->coopBossDropMithrilTime,(void *)0x0);
    pSVar3 = __this->soloBossDate;
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::Parse(&SStack_24,(void *)0x0,pSVar3,(void *)0x0);
    UserState::SetSoloSuccBossTime(__this_01,SStack_24,(void *)0x0);
    UserState::ReviseData(__this_01,(void *)0x0);
    return;
  }
  uVar4 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar4 >> 0x20);
  if (cRam0141df28 == '\0') {
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x44a);
    *(undefined4 *)PTR_DAT_0127ea98 = uVar1;
    uVar1 = func_0x00e8f1d0(0x44d);
    cRam0141df28 = '\x01';
    *(undefined4 *)PTR_DAT_0127eaa4 = uVar1;
  }
  if (*(char *)((int)uVar4 + 9) != '\0') {
    if (iVar2 != 0) {
      pSVar3 = *(System_String **)(iVar2 + 0xc);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar3 = System.String::Concat
                         ((void *)0x0,*(System_String **)PTR_DAT_0127ea98,pSVar3,
                          *(System_String **)PTR_DAT_0127eaa4,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar3,(void *)0x0);
      if (*(int *)(iVar2 + 0x1c) != 0) {
        *(undefined4 *)(*(int *)(iVar2 + 0x1c) + 0x14) = *(undefined4 *)((int)uVar4 + 0xc);
        return;
      }
    }
    func_0x00e899f0();
  }
  return;
}
