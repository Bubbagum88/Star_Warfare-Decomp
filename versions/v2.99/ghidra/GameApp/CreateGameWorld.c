// GameApp - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameApp__CreateGameWorld (GameApp_o* __this, const MethodInfo* method);
// RVA 0x14e2f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::CreateGameWorld(GameApp *__this,void *method)

{
  System_DateTime d1;
  System_DateTime d2;
  undefined4 uVar1;
  int method_00;
  Lobby *__this_00;
  VSClock *__this_01;
  GameApp *pGVar2;
  LocalPlayer *pLVar3;
  PlayerSkill *__this_02;
  float extraout_r0;
  uint uVar4;
  GetSceneStateRequest *__this_03;
  AudioManager *__this_04;
  undefined4 *puVar5;
  void *method_01;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_02;
  GameMode *pGVar6;
  UserState *pUVar7;
  GameWorld *pGVar8;
  NetworkManager *__this_05;
  int iVar9;
  System_DateTime data;
  undefined8 uVar10;
  ulonglong uVar11;
  double dVar12;
  System_TimeSpan SStack_58;
  System_DateTime SStack_50;
  undefined4 uStack_44;
  System_DateTime SStack_40;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e62fed == '\0') {
    func_0x00b9583c(0x12bd);
    cRam00e62fed = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uVar10 = func_0x00bcd2dc(_DAT_00e65414);
  GameWorld::_ctor((GameWorld *)uVar10,(void *)((ulonglong)uVar10 >> 0x20));
  __this->gameWorld = (GameWorld *)uVar10;
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = Lobby::GetVSClock(__this_00,(void *)0x0);
  if (__this_01 == (VSClock *)0x0) {
    func_0x00bbf674();
  }
  VSClock::Reset(__this_01,(void *)0x0);
  uVar11 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar11 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar11 = func_0x00ba83b8();
  }
  pGVar2 = GetInstance((void *)uVar11,(void *)(uVar11 >> 0x20));
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar6 = pGVar2->gameMode;
  if (pGVar6 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  if (pGVar6-><TypeOfNetwork>k__BackingField == 0) {
    pUVar7 = __this->userState;
    if (pUVar7 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::GetSoloSuccBossTime(&SStack_40,pUVar7,(void *)0x0);
    method_00 = SStack_40.kind;
    iVar9 = SStack_40.ticks._ticks._4_4_;
    uVar1 = (undefined4)SStack_40.ticks._ticks;
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now(&SStack_50,(void *)0x0,(void *)0x0);
    d1.kind = SStack_50.kind;
    d1.ticks._ticks = SStack_50.ticks._ticks;
    d2.ticks._ticks._4_4_ = uVar1;
    d2.ticks._ticks._0_4_ = uStack_44;
    d2.kind = iVar9;
    System.DateTime::op_Subtraction(&SStack_58,(void *)0x0,d1,d2,(void *)method_00);
    uStack_2c = SStack_58._ticks._4_4_;
    uStack_30 = (undefined4)SStack_58._ticks;
    dVar12 = (double)func_0x009469c8(&uStack_30,0);
    method_01 = (void *)((ulonglong)dVar12 >> 0x20);
    if (1.0 <= dVar12) {
      pUVar7 = __this->userState;
      if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar9 = 0;
      System.DateTime::get_Now(&SStack_40,(void *)0x0,(void *)0x0);
      if (pUVar7 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      data.ticks._ticks._4_4_ = (undefined4)SStack_40.ticks._ticks;
      data.ticks._ticks._0_4_ = uStack_34;
      data.kind = SStack_40.ticks._ticks._4_4_;
      UserState::SetSoloSuccBossTime(pUVar7,data,(void *)SStack_40.kind);
      while( true ) {
        method_01 = (void *)(uint)*(byte *)(_DAT_00e6504c + 0xb2);
        if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
           (method_01 = *(void **)(_DAT_00e6504c + 0x60), method_01 == (void *)0x0)) {
          func_0x00ba83b8();
          method_01 = extraout_r1;
        }
        if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x6c) <= iVar9) break;
        pUVar7 = __this->userState;
        if (pUVar7 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        UserState::SetSuccSoloBoss(pUVar7,iVar9,0,(void *)0x0);
        iVar9 = iVar9 + 1;
      }
    }
    pGVar8 = __this->gameWorld;
    if (pGVar8 == (GameWorld *)0x0) {
      func_0x00bbf674();
      method_01 = extraout_r1_00;
    }
    GameWorld::Init(pGVar8,method_01);
    pGVar8 = __this->gameWorld;
    if (pGVar8 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    pLVar3 = pGVar8->player;
    iVar9 = UnityEngine.Random::Range((void *)0x0,0,4,(void *)0x0);
    if (pLVar3 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    Player::SetSeatID((Player *)pLVar3,(byte)iVar9,(void *)0x0);
    pGVar8 = __this->gameWorld;
    if (pGVar8 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    pLVar3 = pGVar8->player;
    if (pLVar3 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    Player::DropAtSpawnPosition((Player *)pLVar3,(void *)0x0);
  }
  else {
    pLVar3 = (LocalPlayer *)func_0x00bcd2dc(_DAT_00e65418);
    LocalPlayer::_ctor(pLVar3,(void *)0x0);
    if (pLVar3 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
      Player::InitSkills((Player *)0x0,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      Player::InitSkills((Player *)pLVar3,(void *)0x0);
    }
    __this_02 = Player::GetSkills((Player *)pLVar3,(void *)0x0);
    if (__this_02 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
    }
    PlayerSkill::GetSkill(__this_02,0,(void *)0x0);
    iVar9 = (int)extraout_r0;
    uVar11 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
       (uVar11 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
       *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      uVar11 = func_0x00ba83b8();
    }
    pGVar2 = GetInstance((void *)uVar11,(void *)(uVar11 >> 0x20));
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar6 = pGVar2->gameMode;
    if (pGVar6 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    if (((pGVar6-><TypeOfNetwork>k__BackingField != 0) &&
        (uVar4 = pGVar6-><ModePlay>k__BackingField - 3, uVar4 < 7)) &&
       ((0x6fU >> (uVar4 & 0x7f) & 1) != 0)) {
      if (((*(byte *)(_DAT_00e65020 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65020 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar9 = VSMath::GetHpInVS((void *)0x0,iVar9,(void *)0x0);
    }
    __this_03 = (GetSceneStateRequest *)func_0x00bcd2dc(_DAT_00e6541c);
    GetSceneStateRequest::_ctor(__this_03,iVar9,method_02);
    __this_05 = __this->networkMgr;
    if (__this_05 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(__this_05,__this_03,(void *)0x0);
  }
  pGVar6 = __this->gameMode;
  if (pGVar6 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  iVar9 = pGVar6-><ModePlay>k__BackingField;
  __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_04 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  if (iVar9 == 9) {
    puVar5 = (undefined4 *)&DAT_00e71300;
  }
  else {
    puVar5 = (undefined4 *)&DAT_00e71304;
  }
  AudioManager::PlayMusic(__this_04,(System_String *)*puVar5,(void *)0x0);
  return;
}
