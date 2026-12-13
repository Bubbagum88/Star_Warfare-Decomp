// CatchTheFlagResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CatchTheFlagResponse__ProcessLogic (CatchTheFlagResponse_o* __this, const MethodInfo* method);
// RVA 0x255a70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CatchTheFlagResponse::ProcessLogic(CatchTheFlagResponse *__this,void *method)

{
  void *method_00;
  bool bVar1;
  byte bVar2;
  GameApp *pGVar3;
  GameWorld *__this_00;
  VSClock *pVVar4;
  Player *__this_01;
  AudioManager *__this_02;
  int iVar5;
  PlayerVSStatistics *__this_03;
  UnityEngine_GameObject *pUVar6;
  GameMode *pGVar7;
  uint uVar8;
  undefined4 uVar9;
  UnityEngine_Transform *pUVar10;
  UISprite *__this_04;
  UnityEngine_Material *__this_05;
  Player *__this_06;
  float extraout_r0;
  InGameUIScript *__this_07;
  undefined1 extraout_var [12];
  UnityEngine_Color value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  void *pvStack_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  void *pvStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e726d6 == '\0') {
    func_0x00b9583c(0x78f);
    cRam00e726d6 = '\x01';
  }
  uStack_2c = 0;
  fStack_30 = 0.0;
  fStack_34 = 0.0;
  pvStack_38 = (void *)0x0;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
  if (__this_00 == (GameWorld *)0x0) {
    return;
  }
  pVVar4 = GameWorld::get_FlagClock(__this_00,(void *)0x0);
  if (pVVar4 == (VSClock *)0x0) {
    return;
  }
  GameWorld::set_FlagInPlayerID(__this_00,__this->playerID,(void *)0x0);
  GameWorld::CatchTheFlag(__this_00,(void *)0x0);
  __this_01 = GameWorld::GetPlayerByUserID(__this_00,__this->playerID,(void *)0x0);
  if (__this_01 == (Player *)0x0) {
    return;
  }
  __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  AudioManager::PlaySound(__this_02,_DAT_00e70f40,(void *)0x0);
  iVar5 = (**(code **)((int)__this_01->klass + 0xd4))
                    (__this_01,*(undefined4 *)((int)__this_01->klass + 0xd8));
  if (iVar5 == 1) {
    __this_03 = Player::get_VSStatistics(__this_01,(void *)0x0);
    if (__this_03 == (PlayerVSStatistics *)0x0) {
      func_0x00bbf674();
      iVar5 = PlayerVSStatistics::get_AssistFlags((PlayerVSStatistics *)0x0,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      iVar5 = PlayerVSStatistics::get_AssistFlags(__this_03,(void *)0x0);
    }
    PlayerVSStatistics::set_AssistFlags(__this_03,iVar5 + 1,(void *)0x0);
  }
  pUVar6 = GameWorld::get_FlagDirObj(__this_00,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    UnityEngine.Color::get_white(&pvStack_48,(void *)0x0);
    pvStack_38 = pvStack_48;
    fStack_34 = fStack_44;
    fStack_30 = fStack_40;
    uStack_2c = uStack_3c;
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
    iVar5 = GameMode::get_ModePlay(pGVar7,(void *)0x0);
    if (iVar5 == 5) {
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar5 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 600);
      uVar8 = Player::get_Team(__this_01,(void *)0x0);
LAB_00265e04:
      if (iVar5 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar5 + 0xc) <= uVar8) {
        uVar9 = func_0x00bc04b4();
        func_0x00bbf534(uVar9,0);
      }
      iVar5 = iVar5 + uVar8 * 0x10;
      pvStack_38 = *(void **)(iVar5 + 0x10);
      fStack_34 = *(float *)(iVar5 + 0x14);
      fStack_30 = *(float *)(iVar5 + 0x18);
      uStack_2c = *(undefined4 *)(iVar5 + 0x1c);
    }
    else {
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
      iVar5 = GameMode::get_ModePlay(pGVar7,(void *)0x0);
      if (iVar5 == 6) {
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar5 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x254);
        bVar2 = Player::GetSeatID(__this_01,(void *)0x0);
        uVar8 = (uint)bVar2;
        goto LAB_00265e04;
      }
    }
    value.r = (float)func_0x0091c4f0(&pvStack_38,(float)pvStack_38 * 0.5,fStack_34 * 0.5,
                                     fStack_30 * 0.5,uStack_2c,0);
    value.g = (float)extraout_var._0_4_;
    value.b = (float)extraout_var._4_4_;
    value.a = (float)extraout_var._8_4_;
    pUVar6 = GameWorld::get_FlagDirObj(__this_00,(void *)0x0);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_00._0_4_;
      value.b = (float)extraout_var_00._4_4_;
      value.a = (float)extraout_var_00._8_4_;
    }
    pUVar10 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
    if (pUVar10 == (UnityEngine_Transform *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_01._0_4_;
      value.b = (float)extraout_var_01._4_4_;
      value.a = (float)extraout_var_01._8_4_;
    }
    pUVar10 = UnityEngine.Transform::GetChild(pUVar10,0,(void *)0x0);
    if (pUVar10 == (UnityEngine_Transform *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_02._0_4_;
      value.b = (float)extraout_var_02._4_4_;
      value.a = (float)extraout_var_02._8_4_;
    }
    __this_04 = UnityEngine.Component::GetComponent<UISprite>
                          ((UnityEngine_Component *)pUVar10,_DAT_00e68948);
    if (__this_04 == (UISprite *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_03._0_4_;
      value.b = (float)extraout_var_03._4_4_;
      value.a = (float)extraout_var_03._8_4_;
    }
    __this_05 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)__this_04,(void *)0x0);
    method_00 = pvStack_38;
    if (__this_05 == (UnityEngine_Material *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_04._0_4_;
      value.b = (float)extraout_var_04._4_4_;
      value.a = (float)extraout_var_04._8_4_;
    }
    UnityEngine.Material::SetColor(__this_05,_DAT_00e70a9c,value,method_00);
  }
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
  iVar5 = GameMode::get_ModePlay(pGVar7,(void *)0x0);
  if (iVar5 != 5) {
    pVVar4 = GameWorld::get_FlagClock(__this_00,(void *)0x0);
    if (pVVar4 == (VSClock *)0x0) {
      func_0x00bbf674();
    }
    VSClock::ResumeTime(pVVar4,(void *)0x0);
    pVVar4 = GameWorld::get_FlagClock(__this_00,(void *)0x0);
    if (pVVar4 == (VSClock *)0x0) {
      func_0x00bbf674();
    }
    VSClock::GetTimeLeft(pVVar4,(void *)0x0);
    if (extraout_r0 < 10.0) {
      pVVar4 = GameWorld::get_FlagClock(__this_00,(void *)0x0);
      if (pVVar4 == (VSClock *)0x0) {
        func_0x00bbf674();
      }
      VSClock::SetTimeLeft(pVVar4,10,(void *)0x0);
    }
    goto LAB_002660f8;
  }
  iVar5 = GameWorld::get_LastFlagInPlayerID(__this_00,(void *)0x0);
  if (iVar5 == -1) {
LAB_002660d0:
    pVVar4 = GameWorld::get_FlagClock(__this_00,(void *)0x0);
    if (pVVar4 == (VSClock *)0x0) {
      func_0x00bbf674();
    }
  }
  else {
    iVar5 = GameWorld::get_LastFlagInPlayerID(__this_00,(void *)0x0);
    __this_06 = GameWorld::GetPlayerByUserID(__this_00,iVar5,(void *)0x0);
    if (__this_06 == (Player *)0x0) goto LAB_002660d0;
    bVar1 = Player::IsSameTeam(__this_06,__this_01,(void *)0x0);
    pVVar4 = GameWorld::get_FlagClock(__this_00,(void *)0x0);
    if (pVVar4 == (VSClock *)0x0) {
      func_0x00bbf674();
    }
    if (bVar1) {
      VSClock::ResumeTime(pVVar4,(void *)0x0);
      goto LAB_002660f8;
    }
  }
  VSClock::Restart(pVVar4,(void *)0x0);
LAB_002660f8:
  GameWorld::VSTimeStopResume(__this_00,(void *)0x0);
  Player::CreatePlayerSign(__this_01,(void *)0x0);
  pUVar6 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70f44,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    __this_07 = (InGameUIScript *)
                UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68a2c);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_07,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      bVar2 = Player::GetSeatID(__this_01,(void *)0x0);
      if (__this_07 == (InGameUIScript *)0x0) {
        func_0x00bbf674();
      }
      InGameUIScript::AddWhoKillsWho(__this_07,(uint)bVar2,2,8,(void *)0x0);
    }
  }
  return;
}
