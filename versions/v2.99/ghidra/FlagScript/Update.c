// FlagScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlagScript__Update (FlagScript_o* __this, const MethodInfo* method);
// RVA 0x239ebc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlagScript::Update(FlagScript *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  UnityEngine_Transform *__this_00;
  GameApp *pGVar2;
  GameMode *__this_01;
  GameWorld *pGVar3;
  LocalPlayer *pLVar4;
  UISprite *__this_02;
  UnityEngine_Collider *__this_03;
  int iVar5;
  CatchTheFlagRequest *__this_04;
  NetworkManager *__this_05;
  Timer *pTVar6;
  undefined8 extraout_var;
  undefined1 auVar7 [12];
  undefined1 auVar8 [12];
  UnityEngine_Vector3 a;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 eulerAngles;
  undefined8 extraout_var_01;
  float extraout_s3;
  float extraout_s3_00;
  float fVar9;
  UnityEngine_Bounds UStack_78;
  UnityEngine_Bounds UStack_60;
  void *pvStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  
  if (cRam00e72648 == '\0') {
    func_0x00b9583c(0x120b);
    cRam00e72648 = '\x01';
  }
  func_0x00112de0(&pvStack_48,0x18);
  fVar9 = __this->deltaTime;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  auVar7._4_8_ = extraout_var;
  auVar7._0_4_ = extraout_r0;
  auVar8._0_8_ = auVar7._0_8_;
  auVar8._8_4_ = 0x3cf5c28f;
  a._4_8_ = auVar8._4_8_;
  a.x = fVar9 + extraout_r0;
  __this->deltaTime = a.x;
  if (0.03 <= a.x) {
    __this_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    fVar9 = extraout_s3;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a.x = (float)func_0x00ba83b8();
      a.y = (float)(int)extraout_var_00;
      a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      fVar9 = extraout_s3_00;
    }
    eulerAngles = UnityEngine.Vector3::op_Multiply(&UStack_60,a,fVar9,(void *)0x0);
    if (__this_00 == (UnityEngine_Transform *)0x0) {
      eulerAngles.x = (float)func_0x00bbf674();
      eulerAngles.y = (float)(int)extraout_var_01;
      eulerAngles.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
    UnityEngine.Transform::Rotate(__this_00,eulerAngles,(void *)UStack_60.m_Center.x);
    __this->deltaTime = 0.0;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = GameApp::GetGameMode(pGVar2,(void *)0x0);
    if (__this_01 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsCatchTheFlagMode(__this_01,(void *)0x0);
    if (bVar1) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar3 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
      if (pGVar3 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      pLVar4 = GameWorld::GetPlayer(pGVar3,(void *)0x0);
      if (pLVar4 == (LocalPlayer *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = Player::InPlayingState((Player *)pLVar4,(void *)0x0);
      if (bVar1) {
        __this_02 = UnityEngine.Component::GetComponent<UISprite>
                              ((UnityEngine_Component *)__this,_DAT_00e68b70);
        if (__this_02 == (UISprite *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Collider::get_bounds(&UStack_60,(UnityEngine_Collider *)__this_02,(void *)0x0);
        pvStack_48 = (void *)UStack_60.m_Center.x;
        fStack_44 = UStack_60.m_Center.y;
        fStack_40 = UStack_60.m_Center.z;
        fStack_3c = UStack_60.m_Extents.x;
        fStack_38 = UStack_60.m_Extents.y;
        fStack_34 = UStack_60.m_Extents.z;
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar2 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar3 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
        if (pGVar3 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        pLVar4 = GameWorld::GetPlayer(pGVar3,(void *)0x0);
        if (pLVar4 == (LocalPlayer *)0x0) {
          func_0x00bbf674();
        }
        __this_03 = Player::GetCollider((Player *)pLVar4,(void *)0x0);
        if (__this_03 == (UnityEngine_Collider *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Collider::get_bounds(&UStack_78,__this_03,(void *)0x0);
        iVar5 = func_0x0091a608(&pvStack_48,UStack_78.m_Center.x,UStack_78.m_Center.y,
                                UStack_78.m_Center.z,UStack_78.m_Extents.x,UStack_78.m_Extents.y,
                                UStack_78.m_Extents.z,0);
        if (iVar5 == 1) {
          pTVar6 = __this->lastPickUpRequestTimer;
          if (pTVar6 == (Timer *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = Timer::Ready(pTVar6,(void *)0x0);
          if (bVar1) {
            __this_04 = (CatchTheFlagRequest *)func_0x00bcd2dc(_DAT_00e65394);
            CatchTheFlagRequest::_ctor(__this_04,(void *)0x0);
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar2 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            __this_05 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
            if (__this_05 == (NetworkManager *)0x0) {
              func_0x00bbf674();
            }
            NetworkManager::SendRequest(__this_05,__this_04,(void *)0x0);
            pTVar6 = __this->lastPickUpRequestTimer;
            if (pTVar6 == (Timer *)0x0) {
              func_0x00bbf674();
            }
            Timer::Do(pTVar6,(void *)0x0);
          }
        }
      }
    }
  }
  return;
}
