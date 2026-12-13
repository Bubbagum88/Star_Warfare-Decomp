// ReStartGameResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReStartGameResponse__ProcessLogic (ReStartGameResponse_o* __this, const MethodInfo* method);
// RVA 0x39aa10

/* WARNING: Removing unreachable block (ram,0x003aac78) */
/* WARNING: Removing unreachable block (ram,0x003aac80) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReStartGameResponse::ProcessLogic(ReStartGameResponse *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  Lobby *__this_00;
  VSClock *__this_01;
  GameApp *pGVar3;
  GameWorld *__this_02;
  LocalPlayer *__this_03;
  PlayerVSStatistics *pPVar4;
  VSBattleInformation *__this_04;
  void *pvVar5;
  int iVar6;
  Player *__this_05;
  UnityEngine_GameObject *x;
  InGameUIScript *__this_06;
  GameMode *pGVar7;
  System_String *pSVar8;
  undefined4 uVar9;
  PlayerRebirthRequest *__this_07;
  NetworkManager *__this_08;
  byte spawnPointIndex;
  byte bVar10;
  System_String *pSVar11;
  uint uVar12;
  UnityEngine_Object *__this_09;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  byte bStack_3a;
  byte bStack_39;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e72bca == '\0') {
    func_0x00b9583c(0x22c9);
    cRam00e72bca = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  bStack_39 = 0;
  bStack_3a = 0;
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
  VSClock::Restart(__this_01,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
  if ((__this_02 != (GameWorld *)0x0) &&
     (__this_03 = GameWorld::GetPlayer(__this_02,(void *)0x0), __this_03 != (LocalPlayer *)0x0)) {
    pPVar4 = Player::get_VSStatistics((Player *)__this_03,(void *)0x0);
    if (pPVar4 == (PlayerVSStatistics *)0x0) {
      func_0x00bbf674();
    }
    PlayerVSStatistics::ClearAll(pPVar4,(void *)0x0);
    __this_04 = GameWorld::get_BattleInfo(__this_02,(void *)0x0);
    if (__this_04 == (VSBattleInformation *)0x0) {
      func_0x00bbf674();
    }
    VSBattleInformation::ClearAll(__this_04,(void *)0x0);
    pvVar5 = GameWorld::GetRemotePlayers(__this_02,(void *)0x0);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_50,pvVar5);
    uStack_38 = uStack_50;
    uStack_34 = uStack_4c;
    uStack_30 = uStack_48;
    uStack_2c = uStack_44;
    while (iVar6 = func_0x0097fc68(&uStack_38,_DAT_00e68928), iVar6 != 0) {
      __this_05 = (Player *)func_0x0097fd2c(&uStack_38,_DAT_00e68924);
      if (__this_05 != (Player *)0x0) {
        pPVar4 = Player::get_VSStatistics(__this_05,(void *)0x0);
        if (pPVar4 == (PlayerVSStatistics *)0x0) {
          func_0x00bbf674();
        }
        PlayerVSStatistics::ClearAll(pPVar4,(void *)0x0);
      }
    }
    func_0x0097fc48(&uStack_38,_DAT_00e6892c);
    GameWorld::set_State(__this_02,0,(void *)0x0);
    if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    (**(code **)((int)__this_03->klass + 0xdc))
              (__this_03,**(undefined4 **)(_DAT_00e65018 + 0x50),
               *(undefined4 *)((int)__this_03->klass + 0xe0));
    x = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70f44,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (x == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      __this_06 = (InGameUIScript *)
                  UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(x,_DAT_00e68a2c);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this_06,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        if (__this_06 == (InGameUIScript *)0x0) {
          func_0x00bbf674();
        }
        InGameUIScript::RestartGame(__this_06,(void *)0x0);
      }
    }
    bVar2 = Player::GetSeatID((Player *)__this_03,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar7 = GameApp::GetGameMode(pGVar3,(void *)0x0);
    if (pGVar7 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsVSMode(pGVar7,(void *)0x0);
    spawnPointIndex = bVar2;
    if (bVar1) {
      if (((*(byte *)(_DAT_00e6567c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6567c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar11 = *(System_String **)(*(int *)(_DAT_00e6567c + 0x50) + 8);
      bStack_39 = Player::GetSeatID((Player *)__this_03,(void *)0x0);
      pSVar8 = (System_String *)func_0x0075cf5c(&bStack_39,0);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar8 = System.String::Concat((void *)0x0,pSVar11,pSVar8,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar7 = GameApp::GetGameMode(pGVar3,(void *)0x0);
      if (pGVar7 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = GameMode::IsTeamMode(pGVar7,(void *)0x0);
      if (bVar1) {
        if (((*(byte *)(_DAT_00e6567c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6567c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar11 = *(System_String **)(*(int *)(_DAT_00e6567c + 0x50) + 0xc);
        bStack_3a = Player::GetSeatID((Player *)__this_03,(void *)0x0);
        pSVar8 = (System_String *)func_0x0075cf5c(&bStack_3a,0);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar8 = System.String::Concat((void *)0x0,pSVar11,pSVar8,(void *)0x0);
      }
      if (((*(byte *)(_DAT_00e6513c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6513c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      uVar12 = 0;
      pvVar5 = UnityEngine.GameObject::FindGameObjectsWithTag
                         ((void *)0x0,*(System_String **)(*(int *)(_DAT_00e6513c + 0x50) + 0x14),
                          (void *)0x0);
      do {
        bVar10 = (byte)uVar12;
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        uVar12 = uVar12 & 0xff;
        spawnPointIndex = bVar2;
        if ((int)*(uint *)((int)pvVar5 + 0xc) <= (int)uVar12) break;
        if (*(uint *)((int)pvVar5 + 0xc) <= uVar12) {
          uVar9 = func_0x00bc04b4();
          func_0x00bbf534(uVar9,0);
        }
        __this_09 = *(UnityEngine_Object **)((int)pvVar5 + uVar12 * 4 + 0x10);
        if (__this_09 == (UnityEngine_Object *)0x0) {
          func_0x00bbf674();
        }
        pSVar11 = UnityEngine.Object::get_name(__this_09,(void *)0x0);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = System.String::op_Equality((void *)0x0,pSVar8,pSVar11,(void *)0x0);
        uVar12 = uVar12 + 1;
        spawnPointIndex = bVar10;
      } while (!bVar1);
    }
    __this_07 = (PlayerRebirthRequest *)func_0x00bcd2dc(_DAT_00e65680);
    PlayerRebirthRequest::_ctor(__this_07,spawnPointIndex,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_08 = GameApp::GetNetworkManager(pGVar3,(void *)0x0);
    if (__this_08 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(__this_08,__this_07,(void *)0x0);
  }
  return;
}
