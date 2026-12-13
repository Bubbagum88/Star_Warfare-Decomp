// GameApp - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameApp__CreateGameWorld (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151da4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::CreateGameWorld(GameApp *__this,void *method)

{
  System_DateTime d1;
  System_DateTime d2;
  undefined *puVar1;
  undefined4 uVar2;
  Lobby *__this_00;
  VSClock *__this_01;
  int iVar3;
  GameApp *pGVar4;
  GameMode *pGVar5;
  LocalPlayer *pLVar6;
  PlayerSkill *__this_02;
  undefined4 extraout_r0;
  uint uVar7;
  GetSceneStateRequest *__this_03;
  undefined4 extraout_r0_00;
  int iVar8;
  GameWorld *pGVar9;
  AudioManager *__this_04;
  void *pvVar10;
  System_Collections_Hashtable *__this_05;
  Timer *__this_06;
  ObjectPool *__this_07;
  CMIGift *__this_08;
  void *extraout_r1;
  undefined **ppuVar11;
  void *method_00;
  UserState *__this_09;
  undefined8 uVar12;
  ulonglong uVar13;
  System_TimeSpan __this_10;
  System_DateTime SStack_5c;
  System_TimeSpan SStack_50;
  System_DateTime SStack_48;
  System_DateTime SStack_3c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141d770 == '\0') {
    uVar2 = func_0x00e8e7f8(0x25e);
    *(undefined4 *)PTR_DAT_0127deac = uVar2;
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x125);
    *(undefined4 *)PTR_DAT_0127cbe8 = uVar2;
    uVar2 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar2;
    uVar2 = func_0x00e8e7f8(0x25f);
    *(undefined4 *)PTR_DAT_0127deb0 = uVar2;
    uVar2 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar2;
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    uVar2 = func_0x00e8f1d0(0x2a7);
    *(undefined4 *)PTR_DAT_0127e070 = uVar2;
    uVar2 = func_0x00e8f1d0(0x2a8);
    *(undefined4 *)PTR_DAT_0127e074 = uVar2;
    cRam0141d770 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127deac);
  GameWorld::_ctor((GameWorld *)uVar12,(void *)((ulonglong)uVar12 >> 0x20));
  __this->gameWorld = (GameWorld *)uVar12;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_00 != (Lobby *)0x0) &&
     (__this_01 = Lobby::GetVSClock(__this_00,(void *)0x0), __this_01 != (VSClock *)0x0)) {
    VSClock::Reset(__this_01,(void *)0x0);
    puVar1 = PTR_DAT_0127cb14;
    iVar3 = *(int *)PTR_DAT_0127cb14;
    uVar13 = (ulonglong)CONCAT14(*(byte *)(iVar3 + 0xad),iVar3);
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
       (uVar13 = CONCAT44(*(int *)(iVar3 + 0x60),iVar3), *(int *)(iVar3 + 0x60) == 0)) {
      uVar13 = func_0x00e97f1c();
    }
    pGVar4 = GetInstance((void *)uVar13,(void *)(uVar13 >> 0x20));
    pGVar5 = (GameMode *)0x0;
    if (pGVar4 != (GameApp *)0x0) {
      pGVar5 = pGVar4->gameMode;
    }
    if (pGVar4 != (GameApp *)0x0 && pGVar5 != (GameMode *)0x0) {
      if (pGVar5-><TypeOfNetwork>k__BackingField == 0) {
        if (__this->userState == (UserState *)0x0) goto LAB_00156198;
        UserState::GetSoloSuccBossTime(&SStack_3c,__this->userState,(void *)0x0);
        puVar1 = PTR_DAT_0127c1ec;
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        System.DateTime::get_Now(&SStack_48,(void *)0x0,(void *)0x0);
        d1.kind = SStack_48.kind;
        d1.ticks._ticks = SStack_48.ticks._ticks;
        d2.ticks._ticks._4_4_ = SStack_3c.ticks._ticks._4_4_;
        d2.ticks._ticks._0_4_ = (undefined4)SStack_3c.ticks._ticks;
        d2.kind = SStack_3c.kind;
        System.DateTime::op_Subtraction(&SStack_50,(void *)0x0,d1,d2,(void *)0x0);
        uStack_2c = SStack_50._ticks._4_4_;
        uStack_30 = (undefined4)SStack_50._ticks;
        __this_10._ticks._4_4_ = 0;
        __this_10._ticks._0_4_ = &uStack_30;
        System.TimeSpan::get_TotalDays(__this_10,method_00);
        pvVar10 = __this_10._ticks._4_4_;
        if (1.0 <= (double)CONCAT44(__this_10._ticks._4_4_,extraout_r0_00)) {
          __this_09 = __this->userState;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = 0;
          System.DateTime::get_Now(&SStack_5c,(void *)0x0,(void *)0x0);
          if (__this_09 != (UserState *)0x0) {
            UserState::SetSoloSuccBossTime(__this_09,SStack_5c,(void *)0x0);
            puVar1 = PTR_DAT_0127cb44;
            while( true ) {
              iVar8 = *(int *)puVar1;
              pvVar10 = (void *)(uint)*(byte *)(iVar8 + 0xad);
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                 (pvVar10 = *(void **)(iVar8 + 0x60), pvVar10 == (void *)0x0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar1;
                pvVar10 = extraout_r1;
              }
              if (*(int *)(*(int *)(iVar8 + 0x50) + 0x6c) <= iVar3) goto LAB_0015611e;
              if (__this->userState == (UserState *)0x0) break;
              UserState::SetSuccSoloBoss(__this->userState,iVar3,0,(void *)0x0);
              iVar3 = iVar3 + 1;
            }
          }
          goto LAB_00156198;
        }
LAB_0015611e:
        if (__this->gameWorld == (GameWorld *)0x0) goto LAB_00156198;
        GameWorld::Init(__this->gameWorld,pvVar10);
        if (__this->gameWorld == (GameWorld *)0x0) goto LAB_00156198;
        pLVar6 = __this->gameWorld->player;
        iVar3 = UnityEngine.Random::Range((void *)0x0,0,4,(void *)0x0);
        if (pLVar6 == (LocalPlayer *)0x0) goto LAB_00156198;
        Player::SetSeatID((Player *)pLVar6,(byte)iVar3,(void *)0x0);
        pGVar9 = __this->gameWorld;
        pLVar6 = (LocalPlayer *)0x0;
        if (pGVar9 != (GameWorld *)0x0) {
          pLVar6 = pGVar9->player;
        }
        if (pGVar9 == (GameWorld *)0x0 || pLVar6 == (LocalPlayer *)0x0) goto LAB_00156198;
        Player::DropAtSpawnPosition((Player *)pLVar6,(void *)0x0);
      }
      else {
        pLVar6 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbe8);
        LocalPlayer::_ctor(pLVar6,(void *)0x0);
        if (pLVar6 == (LocalPlayer *)0x0) goto LAB_00156198;
        Player::InitSkills((Player *)pLVar6,(void *)0x0);
        __this_02 = Player::GetSkills((Player *)pLVar6,(void *)0x0);
        if (__this_02 == (PlayerSkill *)0x0) goto LAB_00156198;
        PlayerSkill::GetSkill(__this_02,0,(void *)0x0);
        iVar3 = *(int *)puVar1;
        uVar13 = (ulonglong)CONCAT14(*(byte *)(iVar3 + 0xad),iVar3);
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
           (uVar13 = CONCAT44(*(int *)(iVar3 + 0x60),iVar3), *(int *)(iVar3 + 0x60) == 0)) {
          uVar13 = func_0x00e97f1c();
        }
        pGVar4 = GetInstance((void *)uVar13,(void *)(uVar13 >> 0x20));
        pGVar5 = (GameMode *)0x0;
        if (pGVar4 != (GameApp *)0x0) {
          pGVar5 = pGVar4->gameMode;
        }
        if (pGVar4 == (GameApp *)0x0 || pGVar5 == (GameMode *)0x0) goto LAB_00156198;
        uVar12 = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
        iVar3 = (int)uVar12;
        if (((pGVar5-><TypeOfNetwork>k__BackingField != 0) &&
            (uVar7 = pGVar5-><ModePlay>k__BackingField - 3, uVar7 < 7)) &&
           ((0x6fU >> (uVar7 & 0x7f) & 1) != 0)) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = VSMath::GetHpInVS((void *)0x0,iVar3,(void *)0x0);
        }
        __this_03 = (GetSceneStateRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127deb0);
        GetSceneStateRequest::_ctor(__this_03,iVar3,(void *)0x0);
        if (__this->networkMgr == (NetworkManager *)0x0) goto LAB_00156198;
        NetworkManager::SendRequest(__this->networkMgr,__this_03,(void *)0x0);
      }
      if (__this->gameMode != (GameMode *)0x0) {
        iVar3 = __this->gameMode-><ModePlay>k__BackingField;
        __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (__this_04 != (AudioManager *)0x0) {
          if (iVar3 == 9) {
            ppuVar11 = &PTR_DAT_0127e070;
          }
          else {
            ppuVar11 = &PTR_DAT_0127e074;
          }
          AudioManager::PlayMusic(__this_04,*(System_String **)*ppuVar11,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_00156198:
  iVar3 = func_0x00e899f0();
  if (cRam0141d7cc == '\0') {
    uVar2 = func_0x00e8e7f8(0x26e);
    *(undefined4 *)PTR_DAT_0127df18 = uVar2;
    uVar2 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar2;
    uVar2 = func_0x00e8e7f8(0x26f);
    *(undefined4 *)PTR_DAT_0127dec4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x270);
    *(undefined4 *)PTR_DAT_0127df30 = uVar2;
    uVar2 = func_0x00e8e7f8(0x271);
    *(undefined4 *)PTR_DAT_0127d364 = uVar2;
    uVar2 = func_0x00e8e7f8(0x187);
    *(undefined4 *)PTR_DAT_0127d7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x272);
    *(undefined4 *)PTR_DAT_0127df1c = uVar2;
    uVar2 = func_0x00e8e7f8(0x26d);
    *(undefined4 *)PTR_DAT_0127de00 = uVar2;
    uVar2 = func_0x00e8e864(0x80000173);
    *(undefined4 *)PTR_DAT_0127defc = uVar2;
    uVar2 = func_0x00e8e864(0x80000174);
    *(undefined4 *)PTR_DAT_0127dec0 = uVar2;
    uVar2 = func_0x00e8e864(0x80000136);
    *(undefined4 *)PTR_DAT_0127d7d0 = uVar2;
    uVar2 = func_0x00e8e864(0x80000175);
    *(undefined4 *)PTR_DAT_0127df00 = uVar2;
    cRam0141d7cc = '\x01';
  }
  pvVar10 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df18);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar10,*(void **)PTR_DAT_0127defc);
  *(void **)(iVar3 + 0xc) = pvVar10;
  __this_05 = (System_Collections_Hashtable *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d284);
  System.Collections.Hashtable::_ctor(__this_05,(void *)0x0);
  *(System_Collections_Hashtable **)(iVar3 + 0x10) = __this_05;
  pvVar10 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dec4);
  System.Collections.Generic.HashSet<int>::_ctor(pvVar10,*(void **)PTR_DAT_0127dec0);
  *(void **)(iVar3 + 0x14) = pvVar10;
  __this_06 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(__this_06,(void *)0x0);
  *(Timer **)(iVar3 + 0x20) = __this_06;
  puVar1 = PTR_DAT_0127df30;
  *(undefined4 *)(iVar3 + 0x2c) = 0xbf800000;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,8);
  *(undefined4 *)(iVar3 + 0x34) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,8);
  *(undefined4 *)(iVar3 + 0x38) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,8);
  *(undefined4 *)(iVar3 + 0x3c) = uVar2;
  __this_07 = (ObjectPool *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d364);
  ObjectPool::_ctor(__this_07,(void *)0x0);
  *(ObjectPool **)(iVar3 + 0x40) = __this_07;
  pvVar10 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7d4);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar10,*(void **)PTR_DAT_0127d7d0);
  *(void **)(iVar3 + 0x48) = pvVar10;
  pvVar10 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df1c);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar10,*(void **)PTR_DAT_0127df00);
  *(void **)(iVar3 + 0x54) = pvVar10;
  __this_08 = (CMIGift *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de00);
  CMIGift::_ctor(__this_08,(void *)0x0);
  *(CMIGift **)(iVar3 + 0x58) = __this_08;
  *(undefined4 *)(iVar3 + 100) = 2;
  return;
}
