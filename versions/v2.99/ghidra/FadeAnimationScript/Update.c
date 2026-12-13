// FadeAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FadeAnimationScript__Update (FadeAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x237734

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeAnimationScript::Update(FadeAnimationScript *__this,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  UISprite *pUVar1;
  System_String *pSVar2;
  float extraout_r0_01;
  UnityEngine_Material *__this_00;
  void *method_00;
  undefined1 extraout_var [12];
  UnityEngine_Color value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  float fVar3;
  float fVar4;
  UnityEngine_Material UStack_50;
  float fStack_44;
  
  if (cRam00e72631 == '\0') {
    func_0x00b9583c(0x11aa);
    cRam00e72631 = '\x01';
  }
  fVar3 = __this->deltaTime;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  fVar3 = fVar3 + extraout_r0;
  __this->deltaTime = fVar3;
  if (0.02 <= fVar3) {
    if (__this->enableAlphaAnimation != false) {
      fVar3 = (__this->startColor).a;
      fVar4 = (__this->endColor).a;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar3 = fVar4 - fVar3;
      UnityEngine.Mathf::Sign((void *)0x0,fVar3,(void *)fVar3);
      pUVar1 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)__this,_DAT_00e68948);
      if (pUVar1 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      pSVar2 = (System_String *)
               UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pUVar1,(void *)0x0);
      method_00 = __this->colorPropertyName;
      if (pSVar2 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Material::GetColor(&UStack_50,pSVar2,method_00);
      fVar4 = fVar4 - (fStack_44 + extraout_r0_00 * __this->animationSpeed * __this->deltaTime);
      UnityEngine.Mathf::Sign((void *)0x0,fVar4,(void *)fVar4);
      value.g = (float)extraout_var._0_4_;
      value.b = (float)extraout_var._4_4_;
      value.a = (float)extraout_var._8_4_;
      value.r = extraout_r0_01;
      if (extraout_r0_01 != extraout_r0_00) {
        __this->enableAlphaAnimation = false;
        pUVar1 = UnityEngine.Component::GetComponent<UISprite>
                           ((UnityEngine_Component *)__this,_DAT_00e68948);
        if (pUVar1 == (UISprite *)0x0) {
          value.r = (float)func_0x00bbf674();
          value.g = (float)extraout_var_00._0_4_;
          value.b = (float)extraout_var_00._4_4_;
          value.a = (float)extraout_var_00._8_4_;
        }
        UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)pUVar1,false,(void *)0x0);
      }
      pUVar1 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)__this,_DAT_00e68948);
      if (pUVar1 == (UISprite *)0x0) {
        value.r = (float)func_0x00bbf674();
        value.g = (float)extraout_var_01._0_4_;
        value.b = (float)extraout_var_01._4_4_;
        value.a = (float)extraout_var_01._8_4_;
      }
      __this_00 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pUVar1,(void *)0x0);
      pSVar2 = __this->colorPropertyName;
      if (__this_00 == (UnityEngine_Material *)0x0) {
        value.r = (float)func_0x00bbf674();
        value.g = (float)extraout_var_02._0_4_;
        value.b = (float)extraout_var_02._4_4_;
        value.a = (float)extraout_var_02._8_4_;
      }
      UnityEngine.Material::SetColor(__this_00,pSVar2,value,UStack_50.klass);
    }
    __this->deltaTime = 0.0;
  }
  return;
}
