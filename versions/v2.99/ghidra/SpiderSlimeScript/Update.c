// SpiderSlimeScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpiderSlimeScript__Update (SpiderSlimeScript_o* __this, const MethodInfo* method);
// RVA 0x1067b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderSlimeScript::Update(SpiderSlimeScript *__this,void *method)

{
  GameApp *__this_00;
  GameWorld *__this_01;
  UnityEngine_Transform *pUVar1;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  UISprite *pUVar2;
  System_String *pSVar3;
  float extraout_r0_02;
  UnityEngine_Material *__this_02;
  float extraout_r0_03;
  UnityEngine_GameObject *obj;
  void *method_00;
  void *method_01;
  UnityEngine_Vector3 UVar4;
  undefined1 extraout_var [12];
  undefined1 auVar5 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar6 [16];
  undefined1 extraout_var_02 [12];
  UnityEngine_Color value;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar7 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar8 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar9;
  float extraout_s5;
  float extraout_s5_00;
  float fVar10;
  UnityEngine_Transform UStack_68;
  float fStack_5c;
  void *apvStack_54 [3];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (cRam00e62f0c == '\0') {
    func_0x00b9583c(0x26ae);
    cRam00e62f0c = '\x01';
  }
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
  GameWorld::GetPlayer(__this_01,(void *)0x0);
  if (__this->isScaling == false) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (__this->disappearTime < extraout_r0_01 - __this->startTime) {
      pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)__this,_DAT_00e68948);
      if (pUVar2 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      pSVar3 = (System_String *)
               UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pUVar2,(void *)0x0);
      method_01 = __this->colorPropertyName;
      if (pSVar3 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Material::GetColor((UnityEngine_Material *)&UStack_68,pSVar3,method_01);
      UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      value.g = (float)extraout_var_02._0_4_;
      value.b = (float)extraout_var_02._4_4_;
      value.a = (float)extraout_var_02._8_4_;
      value.r = extraout_r0_02;
      if (fStack_5c - extraout_r0_02 <= 0.0) {
        obj = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)obj,(void *)0x0);
      }
      else {
        pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                           ((UnityEngine_Component *)__this,_DAT_00e68948);
        if (pUVar2 == (UISprite *)0x0) {
          value.r = (float)func_0x00bbf674();
          value.g = (float)extraout_var_03._0_4_;
          value.b = (float)extraout_var_03._4_4_;
          value.a = (float)extraout_var_03._8_4_;
        }
        __this_02 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pUVar2,(void *)0x0);
        pSVar3 = __this->colorPropertyName;
        if (__this_02 == (UnityEngine_Material *)0x0) {
          value.r = (float)func_0x00bbf674();
          value.g = (float)extraout_var_04._0_4_;
          value.b = (float)extraout_var_04._4_4_;
          value.a = (float)extraout_var_04._8_4_;
        }
        UnityEngine.Material::SetColor(__this_02,pSVar3,value,UStack_68.klass);
      }
    }
  }
  else {
    pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_localScale(&UStack_68,pUVar1);
    fVar10 = __this->maxScale;
    pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (fVar10 <= (float)UStack_68.klass) {
      UStack_68.m_CachedPtr = (void *)0x0;
      UStack_68.monitor = (void *)0x0;
      UStack_68.klass = (void *)0x0;
      auVar7._0_4_ = func_0x00ae7d38(&UStack_68,__this->maxScale,__this->maxScale,0x3f800000,0);
      auVar7._4_12_ = extraout_var_05;
      UVar4 = auVar7._0_12_;
      if (pUVar1 == (UnityEngine_Transform *)0x0) {
        auVar8._0_4_ = func_0x00bbf674();
        auVar8._4_12_ = extraout_var_06;
        UVar4 = auVar8._0_12_;
      }
      UnityEngine.Transform::set_localScale(pUVar1,UVar4,UStack_68.klass);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->startTime = extraout_r0_03;
      PlayBubbleEffect(__this,method_00);
      __this->isScaling = false;
    }
    else {
      if (pUVar1 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localScale(&UStack_68,pUVar1);
      UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      fVar10 = __this->diffuseSpeed;
      UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      uStack_40 = 0;
      uStack_44 = 0;
      uStack_48 = 0;
      auVar5._0_4_ = func_0x00ae7d38(&uStack_48,extraout_r0 * fVar10,
                                     extraout_r0_00 * __this->diffuseSpeed,0,0);
      auVar5._4_12_ = extraout_var;
      uVar9 = extraout_s4;
      fVar10 = extraout_s5;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar5._0_4_ = func_0x00ba83b8();
        auVar5._4_12_ = extraout_var_00;
        uVar9 = extraout_s4_00;
        fVar10 = extraout_s5_00;
      }
      UVar4.x = auVar5._12_4_;
      UVar4.y = (float)uVar9;
      UVar4.z = fVar10;
      UVar4 = UnityEngine.Vector3::op_Addition(apvStack_54,auVar5._0_12_,UVar4,(void *)0x0);
      if (pUVar1 == (UnityEngine_Transform *)0x0) {
        auVar6._0_4_ = func_0x00bbf674();
        auVar6._4_12_ = extraout_var_01;
        UVar4 = auVar6._0_12_;
      }
      UnityEngine.Transform::set_localScale(pUVar1,UVar4,apvStack_54[0]);
    }
  }
  return;
}
