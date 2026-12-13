// FadeInAlphaAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FadeInAlphaAnimationScript__Update (FadeInAlphaAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x237bb4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeInAlphaAnimationScript::Update(FadeInAlphaAnimationScript *__this,void *method)

{
  float extraout_r0;
  UISprite *pUVar1;
  System_String *pSVar2;
  undefined4 uVar3;
  void *pvVar4;
  UnityEngine_Material *__this_00;
  uint uVar5;
  undefined1 auVar6 [12];
  UnityEngine_Color value;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 extraout_var [12];
  undefined1 auVar10 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  float fVar11;
  UnityEngine_Material UStack_60;
  float fStack_54;
  undefined1 auStack_50 [16];
  
  if (cRam00e72634 == '\0') {
    func_0x00b9583c(0x11ad);
    cRam00e72634 = '\x01';
  }
  fVar11 = __this->deltaTime;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  fVar11 = fVar11 + extraout_r0;
  __this->deltaTime = fVar11;
  if (0.02 <= fVar11) {
    UnityEngine.Color::get_white(auStack_50,(void *)0x0);
    pUVar1 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)__this,_DAT_00e68948);
    if (pUVar1 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pSVar2 = (System_String *)
             UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pUVar1,(void *)0x0);
    pvVar4 = __this->colorPropertyName;
    if (pSVar2 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    value = UnityEngine.Material::GetColor(&UStack_60,pSVar2,pvVar4);
    if (__this->increasing != false) {
      auVar7._4_12_ = value._4_12_;
      auVar7._0_4_ = __this->animationSpeed;
      auVar8._12_4_ = value.a;
      auVar8._0_8_ = auVar7._0_8_;
      auVar8._8_4_ = __this->deltaTime;
      auVar9._4_12_ = auVar8._4_12_;
      auVar9._0_4_ = auVar7._0_4_ * auVar8._8_4_;
      auVar6._0_8_ = auVar9._0_8_;
      auVar6._8_4_ = fStack_54;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        auVar10._0_4_ = func_0x00ba83b8();
        auVar10._4_12_ = extraout_var;
        auVar6 = auVar10._0_12_;
      }
      value.r = UnityEngine.Mathf::Clamp
                          ((void *)0x0,auVar6._0_4_,auVar6._4_4_,auVar6._8_4_,
                           (void *)(fStack_54 - auVar9._0_4_));
      value.g = (float)extraout_var_00._0_4_;
      value.b = (float)extraout_var_00._4_4_;
      value.a = (float)extraout_var_00._8_4_;
    }
    pUVar1 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)__this,_DAT_00e68948);
    if (pUVar1 == (UISprite *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_01._0_4_;
      value.b = (float)extraout_var_01._4_4_;
      value.a = (float)extraout_var_01._8_4_;
    }
    pvVar4 = UnityEngine.Renderer::get_materials((UnityEngine_Renderer *)pUVar1,(void *)0x0);
    uVar5 = 0;
    while( true ) {
      if (pvVar4 == (void *)0x0) {
        value.r = (float)func_0x00bbf674();
        value.g = (float)extraout_var_02._0_4_;
        value.b = (float)extraout_var_02._4_4_;
        value.a = (float)extraout_var_02._8_4_;
      }
      if ((int)*(uint *)((int)pvVar4 + 0xc) <= (int)uVar5) break;
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar5) {
        uVar3 = func_0x00bc04b4();
        value.r = (float)func_0x00bbf534(uVar3,0);
        value.g = (float)extraout_var_03._0_4_;
        value.b = (float)extraout_var_03._4_4_;
        value.a = (float)extraout_var_03._8_4_;
      }
      __this_00 = *(UnityEngine_Material **)((int)pvVar4 + uVar5 * 4 + 0x10);
      pSVar2 = __this->colorPropertyName;
      if (__this_00 == (UnityEngine_Material *)0x0) {
        value.r = (float)func_0x00bbf674();
        value.g = (float)extraout_var_04._0_4_;
        value.b = (float)extraout_var_04._4_4_;
        value.a = (float)extraout_var_04._8_4_;
      }
      UnityEngine.Material::SetColor(__this_00,pSVar2,value,UStack_60.klass);
      uVar5 = uVar5 + 1;
    }
    __this->deltaTime = 0.0;
  }
  return;
}
