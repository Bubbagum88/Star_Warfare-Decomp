// GetTheFlagScoreResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GetTheFlagScoreResponse__ProcessLogic (GetTheFlagScoreResponse_o* __this, const MethodInfo* method);
// RVA 0x165f64

/* WARNING: Removing unreachable block (ram,0x00176520) */
/* WARNING: Removing unreachable block (ram,0x00176528) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetTheFlagScoreResponse::ProcessLogic(GetTheFlagScoreResponse *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  GameApp *pGVar3;
  GameWorld *__this_00;
  Player *__this_01;
  UnityEngine_Transform *pUVar4;
  UISprite *__this_02;
  UnityEngine_Material *__this_03;
  int iVar5;
  PlayerVSStatistics *pPVar6;
  void *pvVar7;
  System_String *message;
  AudioManager *__this_04;
  Player *player;
  InGameUIScript *__this_05;
  undefined4 extraout_r1;
  void *pvVar8;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_00;
  GameMode *pGVar9;
  GameWorld *__this_06;
  VSClock *pVVar10;
  UnityEngine_Object *x;
  UnityEngine_GameObject *pUVar11;
  LocalPlayer *__this_07;
  float extraout_s0;
  float extraout_s0_00;
  float fVar12;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  UnityEngine_Color value;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  ulonglong uVar13;
  undefined8 uVar14;
  void *pvStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  void *pvStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e6305d == '\0') {
    func_0x00b9583c(0x1358);
    cRam00e6305d = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  pvStack_38 = (void *)0x0;
  uVar13 = (ulonglong)CONCAT14(*(byte *)((int)_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)((int)_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar13 = CONCAT44(*(int *)((int)_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)((int)_DAT_00e64fbc + 0x60) == 0)) {
    uVar13 = func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)uVar13,(void *)(uVar13 >> 0x20));
  uVar14 = CONCAT44(extraout_r1,pGVar3);
  if (pGVar3 == (GameApp *)0x0) {
    uVar14 = func_0x00bbf674();
  }
  __this_00 = (GameWorld *)uVar14;
  __this_06 = pGVar3->gameWorld;
  if (__this_06 != (GameWorld *)0x0) {
    __this_00 = (GameWorld *)__this_06->flagClock;
  }
  if (__this_06 != (GameWorld *)0x0 && __this_00 != (GameWorld *)0x0) {
    GameWorld::HideTheFlag(__this_00,(void *)((ulonglong)uVar14 >> 0x20));
    __this_06-><LastFlagInPlayerID>k__BackingField = -1;
    __this_06-><FlagInPlayerID>k__BackingField = -1;
    pVVar10 = __this_06->flagClock;
    if (pVVar10 == (VSClock *)0x0) {
      func_0x00bbf674();
    }
    VSClock::Restart(pVVar10,(void *)0x0);
    pVVar10 = __this_06->flagClock;
    if (pVVar10 == (VSClock *)0x0) {
      func_0x00bbf674();
    }
    VSClock::StopTime(pVVar10,(void *)0x0);
    __this_01 = GameWorld::GetPlayerByUserID(__this_06,__this->playerID,method_00);
    if (__this_01 != (Player *)0x0) {
      Player::CreatePlayerSign(__this_01,(void *)0x0);
      x = (UnityEngine_Object *)__this_06-><FlagDirObj>k__BackingField;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar1) {
        value = UnityEngine.Color::get_white(&pvStack_48,(void *)0x0);
        pvVar7 = pvStack_48;
        pUVar11 = __this_06-><FlagDirObj>k__BackingField;
        if (pUVar11 == (UnityEngine_GameObject *)0x0) {
          value.r = (float)func_0x00bbf674();
          value.g = (float)extraout_var._0_4_;
          value.b = (float)extraout_var._4_4_;
          value.a = (float)extraout_var._8_4_;
        }
        pUVar4 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
        if (pUVar4 == (UnityEngine_Transform *)0x0) {
          value.r = (float)func_0x00bbf674();
          value.g = (float)extraout_var_00._0_4_;
          value.b = (float)extraout_var_00._4_4_;
          value.a = (float)extraout_var_00._8_4_;
        }
        pUVar4 = UnityEngine.Transform::GetChild(pUVar4,0,(void *)0x0);
        if (pUVar4 == (UnityEngine_Transform *)0x0) {
          value.r = (float)func_0x00bbf674();
          value.g = (float)extraout_var_01._0_4_;
          value.b = (float)extraout_var_01._4_4_;
          value.a = (float)extraout_var_01._8_4_;
        }
        __this_02 = UnityEngine.Component::GetComponent<UISprite>
                              ((UnityEngine_Component *)pUVar4,_DAT_00e68948);
        if (__this_02 == (UISprite *)0x0) {
          value.r = (float)func_0x00bbf674();
          value.g = (float)extraout_var_02._0_4_;
          value.b = (float)extraout_var_02._4_4_;
          value.a = (float)extraout_var_02._8_4_;
        }
        __this_03 = UnityEngine.Renderer::get_material
                              ((UnityEngine_Renderer *)__this_02,(void *)0x0);
        if (__this_03 == (UnityEngine_Material *)0x0) {
          value.r = (float)func_0x00bbf674();
          value.g = (float)extraout_var_03._0_4_;
          value.b = (float)extraout_var_03._4_4_;
          value.a = (float)extraout_var_03._8_4_;
        }
        UnityEngine.Material::SetColor(__this_03,_DAT_00e70a9c,value,pvVar7);
      }
      iVar5 = (**(code **)((int)__this_01->klass + 0xd4))
                        (__this_01,*(undefined4 *)((int)__this_01->klass + 0xd8));
      fVar12 = extraout_s0;
      if (iVar5 == 1) {
        pPVar6 = Player::get_VSStatistics(__this_01,(void *)0x0);
        if (pPVar6 == (PlayerVSStatistics *)0x0) {
          func_0x00bbf674();
          iVar5 = PlayerVSStatistics::get_SecureFlags((PlayerVSStatistics *)0x0,(void *)0x0);
          func_0x00bbf674();
        }
        else {
          iVar5 = PlayerVSStatistics::get_SecureFlags(pPVar6,(void *)0x0);
        }
        PlayerVSStatistics::set_SecureFlags(pPVar6,iVar5 + 1,(void *)0x0);
        pPVar6 = Player::get_VSStatistics(__this_01,(void *)0x0);
        if (pPVar6 == (PlayerVSStatistics *)0x0) {
          func_0x00bbf674();
        }
        PlayerVSStatistics::AddSecureFlagScore(pPVar6,(void *)0x0);
        pPVar6 = Player::get_VSStatistics(__this_01,(void *)0x0);
        if (pPVar6 == (PlayerVSStatistics *)0x0) {
          func_0x00bbf674();
        }
        pvStack_48 = (void *)PlayerVSStatistics::get_SecureFlags(pPVar6,(void *)0x0);
        pvVar7 = (void *)func_0x00bcd24c(_DAT_00e635dc,&pvStack_48);
        fVar12 = extraout_s0_00;
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          fVar12 = (float)func_0x00ba83b8();
        }
        message = System.String::Concat((void *)0x0,_DAT_00e7149c,pvVar7,(void *)0x0);
        if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
          fVar12 = (float)func_0x00ba83b8();
        }
        UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
      }
      __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (__this_04 == (AudioManager *)0x0) {
        fVar12 = (float)func_0x00bbf674();
      }
      AudioManager::PlaySound(__this_04,_DAT_00e714a0,(void *)0x0);
      pvVar8 = (void *)(uint)*(byte *)((int)_DAT_00e64fbc + 0xb2);
      pvVar7 = _DAT_00e64fbc;
      if (((*(byte *)((int)_DAT_00e64fbc + 0xb2) & 1) != 0) &&
         (pvVar8 = *(void **)((int)_DAT_00e64fbc + 0x60), pvVar8 == (void *)0x0)) {
        pvVar7 = (void *)func_0x00ba83b8();
        pvVar8 = extraout_r1_00;
        fVar12 = extraout_s0_01;
      }
      pGVar3 = GameApp::GetInstance(pvVar7,pvVar8);
      if (pGVar3 == (GameApp *)0x0) {
        fVar12 = (float)func_0x00bbf674();
      }
      pGVar9 = pGVar3->gameMode;
      if (pGVar9 == (GameMode *)0x0) {
        fVar12 = (float)func_0x00bbf674();
      }
      if (pGVar9-><ModePlay>k__BackingField == 5) {
        bVar1 = Player::IsSameTeam(__this_01,(Player *)__this_06->player,(void *)0x0);
        if (bVar1) {
          __this_07 = __this_06->player;
          if (__this_07 == (LocalPlayer *)0x0) {
            fVar12 = (float)func_0x00bbf674();
          }
          Player::AddTempBuff((Player *)__this_07,9,10,fVar12,(void *)0x3f000000);
        }
        pvVar7 = __this_06->remotePlayerList;
        if (pvVar7 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&pvStack_48,pvVar7);
        pvStack_38 = pvStack_48;
        uStack_34 = uStack_44;
        uStack_30 = uStack_40;
        uStack_2c = uStack_3c;
        while (iVar5 = func_0x0097fc68(&pvStack_38,_DAT_00e68928), iVar5 != 0) {
          player = (Player *)func_0x0097fd2c(&pvStack_38,_DAT_00e68924);
          if ((player != (Player *)0x0) &&
             (fVar12 = extraout_s0_02, bVar1 = Player::IsSameTeam(__this_01,player,(void *)0x0),
             bVar1)) {
            Player::AddTempBuff(player,9,10,fVar12,(void *)0x3f000000);
          }
        }
        func_0x0097fc48(&pvStack_38,_DAT_00e6892c);
      }
      else {
        pvVar8 = (void *)(uint)*(byte *)((int)_DAT_00e64fbc + 0xb2);
        pvVar7 = _DAT_00e64fbc;
        if (((*(byte *)((int)_DAT_00e64fbc + 0xb2) & 1) != 0) &&
           (pvVar8 = *(void **)((int)_DAT_00e64fbc + 0x60), pvVar8 == (void *)0x0)) {
          pvVar7 = (void *)func_0x00ba83b8();
          pvVar8 = extraout_r1_01;
          fVar12 = extraout_s0_03;
        }
        pGVar3 = GameApp::GetInstance(pvVar7,pvVar8);
        if (pGVar3 == (GameApp *)0x0) {
          fVar12 = (float)func_0x00bbf674();
        }
        pGVar9 = pGVar3->gameMode;
        if (pGVar9 == (GameMode *)0x0) {
          fVar12 = (float)func_0x00bbf674();
        }
        if (pGVar9-><ModePlay>k__BackingField == 6) {
          Player::AddTempBuff(__this_01,9,10,fVar12,(void *)0x3f800000);
        }
      }
      pUVar11 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70f44,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        if (pUVar11 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        __this_05 = (InGameUIScript *)
                    UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar11,_DAT_00e68a2c);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this_05,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar1) {
          bVar2 = Player::GetSeatID(__this_01,(void *)0x0);
          if (__this_05 == (InGameUIScript *)0x0) {
            func_0x00bbf674();
          }
          InGameUIScript::AddWhoKillsWho(__this_05,(uint)bVar2,1,8,(void *)0x0);
        }
      }
    }
  }
  return;
}
