// DropTheFlagResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DropTheFlagResponse__ProcessLogic (DropTheFlagResponse_o* __this, const MethodInfo* method);
// RVA 0x3649a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DropTheFlagResponse::ProcessLogic(DropTheFlagResponse *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  GameApp *pGVar3;
  GameWorld *__this_00;
  VSClock *pVVar4;
  Player *__this_01;
  AudioManager *__this_02;
  GameMode *__this_03;
  UnityEngine_GameObject *pUVar5;
  UnityEngine_Transform *pUVar6;
  UISprite *__this_04;
  UnityEngine_Material *__this_05;
  InGameUIScript *__this_06;
  int iVar7;
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Color value;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  void *apvStack_34 [4];
  
  if (cRam00e72b47 == '\0') {
    in_q0._0_4_ = func_0x00b9583c(0xe61);
    in_q0._4_12_ = extraout_var;
    cRam00e72b47 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00ba83b8();
    in_q0._4_12_ = extraout_var_00;
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    in_q0._0_4_ = func_0x00bbf674();
    in_q0._4_12_ = extraout_var_01;
  }
  __this_00 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
  if ((__this_00 != (GameWorld *)0x0) &&
     (pVVar4 = GameWorld::get_FlagClock(__this_00,(void *)0x0), pVVar4 != (VSClock *)0x0)) {
    GameWorld::DropTheFlag(__this_00,in_q0._0_12_,(void *)(__this->pos).x);
    pVVar4 = GameWorld::get_FlagClock(__this_00,(void *)0x0);
    if (pVVar4 == (VSClock *)0x0) {
      func_0x00bbf674();
    }
    VSClock::StopTime(pVVar4,(void *)0x0);
    GameWorld::set_FlagInPlayerID(__this_00,-1,(void *)0x0);
    if (__this->bInit == false) {
      iVar7 = __this->playerID;
    }
    else {
      iVar7 = -1;
    }
    GameWorld::set_LastFlagInPlayerID(__this_00,iVar7,(void *)0x0);
    iVar7 = GameWorld::get_LastFlagInPlayerID(__this_00,(void *)0x0);
    if (iVar7 == -1) {
      pVVar4 = GameWorld::get_FlagClock(__this_00,(void *)0x0);
      if (pVVar4 == (VSClock *)0x0) {
        func_0x00bbf674();
      }
      VSClock::Reset(pVVar4,(void *)0x0);
    }
    __this_01 = GameWorld::GetPlayerByUserID(__this_00,__this->playerID,(void *)0x0);
    if (__this_01 != (Player *)0x0) {
      __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (__this_02 == (AudioManager *)0x0) {
        func_0x00bbf674();
      }
      AudioManager::PlaySound(__this_02,_DAT_00e71168,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_03 = GameApp::GetGameMode(pGVar3,(void *)0x0);
      if (__this_03 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      iVar7 = GameMode::get_ModePlay(__this_03,(void *)0x0);
      if (iVar7 == 6) {
        pUVar5 = GameWorld::get_FlagDirObj(__this_00,(void *)0x0);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar1) {
          value = UnityEngine.Color::get_white(apvStack_34,(void *)0x0);
          pUVar5 = GameWorld::get_FlagDirObj(__this_00,(void *)0x0);
          if (pUVar5 == (UnityEngine_GameObject *)0x0) {
            value.r = (float)func_0x00bbf674();
            value.g = (float)extraout_var_02._0_4_;
            value.b = (float)extraout_var_02._4_4_;
            value.a = (float)extraout_var_02._8_4_;
          }
          pUVar6 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
          if (pUVar6 == (UnityEngine_Transform *)0x0) {
            value.r = (float)func_0x00bbf674();
            value.g = (float)extraout_var_03._0_4_;
            value.b = (float)extraout_var_03._4_4_;
            value.a = (float)extraout_var_03._8_4_;
          }
          pUVar6 = UnityEngine.Transform::GetChild(pUVar6,0,(void *)0x0);
          if (pUVar6 == (UnityEngine_Transform *)0x0) {
            value.r = (float)func_0x00bbf674();
            value.g = (float)extraout_var_04._0_4_;
            value.b = (float)extraout_var_04._4_4_;
            value.a = (float)extraout_var_04._8_4_;
          }
          __this_04 = UnityEngine.Component::GetComponent<UISprite>
                                ((UnityEngine_Component *)pUVar6,_DAT_00e68948);
          if (__this_04 == (UISprite *)0x0) {
            value.r = (float)func_0x00bbf674();
            value.g = (float)extraout_var_05._0_4_;
            value.b = (float)extraout_var_05._4_4_;
            value.a = (float)extraout_var_05._8_4_;
          }
          __this_05 = UnityEngine.Renderer::get_material
                                ((UnityEngine_Renderer *)__this_04,(void *)0x0);
          if (__this_05 == (UnityEngine_Material *)0x0) {
            value.r = (float)func_0x00bbf674();
            value.g = (float)extraout_var_06._0_4_;
            value.b = (float)extraout_var_06._4_4_;
            value.a = (float)extraout_var_06._8_4_;
          }
          UnityEngine.Material::SetColor(__this_05,_DAT_00e70a9c,value,apvStack_34[0]);
        }
      }
      Player::CreatePlayerSign(__this_01,(void *)0x0);
      pUVar5 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70f44,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        if (pUVar5 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        __this_06 = (InGameUIScript *)
                    UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar5,_DAT_00e68a2c);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this_06,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar1) {
          bVar2 = Player::GetSeatID(__this_01,(void *)0x0);
          if (__this_06 == (InGameUIScript *)0x0) {
            func_0x00bbf674();
          }
          InGameUIScript::AddWhoKillsWho(__this_06,(uint)bVar2,3,8,(void *)0x0);
        }
      }
    }
  }
  return;
}
