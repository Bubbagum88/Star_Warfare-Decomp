// EarthwormSlimeScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EarthwormSlimeScript__Update (EarthwormSlimeScript_o* __this, const MethodInfo* method);
// RVA 0x218500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormSlimeScript::Update(EarthwormSlimeScript *__this,void *method)

{
  bool bVar1;
  GameApp *__this_00;
  GameWorld *__this_01;
  LocalPlayer *__this_02;
  PlayerSkill *__this_03;
  float extraout_r0;
  UISprite *__this_04;
  UnityEngine_Collider *__this_05;
  int iVar2;
  UnityEngine_Transform *pUVar3;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  UnityEngine_GameObject *obj;
  float extraout_s0;
  float fVar4;
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_03;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar5;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar6;
  float extraout_s5;
  float extraout_s5_00;
  void *method_00;
  float fVar7;
  UnityEngine_Vector3 b;
  void *apvStack_84 [3];
  UnityEngine_Bounds UStack_78;
  UnityEngine_Bounds UStack_60;
  void *pvStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  
  if (cRam00e725c0 == '\0') {
    func_0x00b9583c(0xf2a);
    cRam00e725c0 = '\x01';
  }
  func_0x00112de0(&pvStack_48,0x18);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (__this_01 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = GameWorld::GetPlayer(__this_01,(void *)0x0);
  if (__this_02 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  __this_03 = Player::GetSkills((Player *)__this_02,(void *)0x0);
  if (__this_03 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(__this_03,0x1b,(void *)0x0);
  if (extraout_r0 <= 0.0) {
    if (__this_02 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Player::InPlayingState((Player *)__this_02,(void *)0x0);
    if (bVar1) {
      if (__this_02 == (LocalPlayer *)0x0) {
        func_0x00bbf674();
      }
      Player::GetCollider((Player *)__this_02,(void *)0x0);
      __this_04 = UnityEngine.Component::GetComponent<UISprite>
                            ((UnityEngine_Component *)__this,_DAT_00e68b70);
      if (__this_04 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Collider::get_bounds(&UStack_60,(UnityEngine_Collider *)__this_04,(void *)0x0);
      pvStack_48 = (void *)UStack_60.m_Center.x;
      fStack_44 = UStack_60.m_Center.y;
      fStack_40 = UStack_60.m_Center.z;
      fStack_3c = UStack_60.m_Extents.x;
      fStack_38 = UStack_60.m_Extents.y;
      fStack_34 = UStack_60.m_Extents.z;
      if (__this_02 == (LocalPlayer *)0x0) {
        func_0x00bbf674();
      }
      __this_05 = Player::GetCollider((Player *)__this_02,(void *)0x0);
      if (__this_05 == (UnityEngine_Collider *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Collider::get_bounds(&UStack_78,__this_05,(void *)0x0);
      iVar2 = func_0x0091a608(&pvStack_48,UStack_78.m_Center.x,UStack_78.m_Center.y,
                              UStack_78.m_Center.z,UStack_78.m_Extents.x,UStack_78.m_Extents.y,
                              UStack_78.m_Extents.z,0);
      if (iVar2 == 1) {
        method_00 = (void *)__this->slowEffect;
        fVar4 = extraout_s0;
        if (__this_02 == (LocalPlayer *)0x0) {
          fVar4 = (float)func_0x00bbf674();
        }
        Player::set_SlowEffect((Player *)__this_02,fVar4,method_00);
        __this->playerIsInLastFrame = true;
      }
      else if (__this->playerIsInLastFrame != false) {
        fVar4 = extraout_s0;
        if (__this_02 == (LocalPlayer *)0x0) {
          fVar4 = (float)func_0x00bbf674();
        }
        Player::set_SlowEffect((Player *)__this_02,fVar4,(void *)0x3f800000);
        __this->playerIsInLastFrame = false;
      }
    }
  }
  if (__this->isScaling != false) {
    pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_localScale((UnityEngine_Transform *)&UStack_60,pUVar3);
    fVar4 = UStack_60.m_Center.x;
    fVar7 = __this->maxScale;
    pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (fVar7 <= fVar4) {
      UStack_60.m_Center.z = 0.0;
      UStack_60.m_Center.y = 0.0;
      UStack_60.m_Center.x = 0.0;
      value_00.x = (float)func_0x00ae7d38(&UStack_60,__this->maxScale,0x3f800000,__this->maxScale,0)
      ;
      value_00.y = (float)(int)extraout_var_02;
      value_00.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        value_00.x = (float)func_0x00bbf674();
        value_00.y = (float)(int)extraout_var_03;
        value_00.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      }
      UnityEngine.Transform::set_localScale(pUVar3,value_00,(void *)UStack_60.m_Center.x);
      __this->isScaling = false;
    }
    else {
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localScale((UnityEngine_Transform *)&UStack_60,pUVar3);
      UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      fVar4 = __this->diffuseSpeed;
      UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      UStack_78.m_Center.z = 0.0;
      UStack_78.m_Center.y = 0.0;
      UStack_78.m_Center.x = 0.0;
      a.x = (float)func_0x00ae7d38(&UStack_78,extraout_r0_00 * fVar4,0,
                                   extraout_r0_01 * __this->diffuseSpeed,0);
      a.y = (float)(int)extraout_var;
      a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      uVar5 = extraout_s3;
      uVar6 = extraout_s4;
      fVar4 = extraout_s5;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        a.x = (float)func_0x00ba83b8();
        a.y = (float)(int)extraout_var_00;
        a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
        uVar5 = extraout_s3_00;
        uVar6 = extraout_s4_00;
        fVar4 = extraout_s5_00;
      }
      b.y = (float)uVar6;
      b.x = (float)uVar5;
      b.z = fVar4;
      value = UnityEngine.Vector3::op_Addition(apvStack_84,a,b,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        value.x = (float)func_0x00bbf674();
        value.y = (float)(int)extraout_var_01;
        value.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      }
      UnityEngine.Transform::set_localScale(pUVar3,value,apvStack_84[0]);
    }
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  fVar4 = __this->disappearTime;
  if (fVar4 < extraout_r0_02 - __this->startTime) {
    if (__this->playerIsInLastFrame != false) {
      if (__this_02 == (LocalPlayer *)0x0) {
        fVar4 = (float)func_0x00bbf674();
      }
      Player::set_SlowEffect((Player *)__this_02,fVar4,(void *)0x3f800000);
    }
    obj = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)obj,(void *)0x0);
  }
  return;
}
