// FadeOutScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FadeOutScript__Update (FadeOutScript_o* __this, const MethodInfo* method);
// RVA 0x237fac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeOutScript::Update(FadeOutScript *__this,void *method)

{
  float extraout_r0;
  UISprite *pUVar1;
  System_String *pSVar2;
  float extraout_r0_00;
  UnityEngine_Material *__this_00;
  void *method_00;
  undefined1 extraout_var [12];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  UnityEngine_Color value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Material UStack_40;
  float fStack_34;
  
  if (cRam00e72637 == '\0') {
    func_0x00b9583c(0x11b0);
    cRam00e72637 = '\x01';
  }
  if ((__this->isComplete == false) &&
     (UnityEngine.Time::get_time((void *)0x0,(void *)0x0),
     __this->fadeOutStartTime < extraout_r0 - __this->startTime)) {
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
    UnityEngine.Material::GetColor(&UStack_40,pSVar2,method_00);
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    auVar3._0_4_ = __this->fadeOutSpeed;
    auVar3._4_12_ = extraout_var;
    auVar4._12_4_ = extraout_var._8_4_;
    auVar4._0_8_ = auVar3._0_8_;
    auVar4._8_4_ = extraout_r0_00;
    value._4_12_ = auVar4._4_12_;
    value.r = fStack_34 - extraout_r0_00 * auVar3._0_4_;
    if (value.r < 0.0) {
      __this->isComplete = true;
    }
    pUVar1 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)__this,_DAT_00e68948);
    if (pUVar1 == (UISprite *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_00._0_4_;
      value.b = (float)extraout_var_00._4_4_;
      value.a = (float)extraout_var_00._8_4_;
    }
    __this_00 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pUVar1,(void *)0x0);
    pSVar2 = __this->colorPropertyName;
    if (__this_00 == (UnityEngine_Material *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_01._0_4_;
      value.b = (float)extraout_var_01._4_4_;
      value.a = (float)extraout_var_01._8_4_;
    }
    UnityEngine.Material::SetColor(__this_00,pSVar2,value,UStack_40.klass);
  }
  return;
}
