// FadeAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FadeAnimationScript__StartFade (FadeAnimationScript_o* __this, UnityEngine_Color_o startColor, UnityEngine_Color_o endColor, const MethodInfo* method);
// RVA 0x237254

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeAnimationScript::StartFade
               (FadeAnimationScript *__this,UnityEngine_Color startColor,UnityEngine_Color endColor,
               void *method)

{
  UISprite *pUVar1;
  UnityEngine_Material *__this_00;
  code *pcVar2;
  undefined4 uVar3;
  float in_r2;
  float in_r3;
  System_String *name;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  float in_stack_00000000;
  float in_stack_00000004;
  float in_stack_00000008;
  float in_stack_0000000c;
  float in_stack_00000010;
  
  if (cRam00e7262d == '\0') {
    startColor.r = (float)func_0x00b9583c(0x11a9);
    startColor.g = (float)extraout_var._0_4_;
    startColor.b = (float)extraout_var._4_4_;
    startColor.a = (float)extraout_var._8_4_;
    cRam00e7262d = '\x01';
  }
  (__this->startColor).r = (float)method;
  (__this->startColor).g = in_r2;
  (__this->startColor).b = in_r3;
  (__this->startColor).a = in_stack_00000000;
  (__this->endColor).r = in_stack_00000004;
  (__this->endColor).g = in_stack_00000008;
  (__this->endColor).b = in_stack_0000000c;
  (__this->endColor).a = in_stack_00000010;
  pUVar1 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e68948);
  if (pUVar1 == (UISprite *)0x0) {
    startColor.r = (float)func_0x00bbf674();
    startColor.g = (float)extraout_var_00._0_4_;
    startColor.b = (float)extraout_var_00._4_4_;
    startColor.a = (float)extraout_var_00._8_4_;
  }
  __this_00 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pUVar1,(void *)0x0);
  name = __this->colorPropertyName;
  if (__this_00 == (UnityEngine_Material *)0x0) {
    startColor.r = (float)func_0x00bbf674();
    startColor.g = (float)extraout_var_01._0_4_;
    startColor.b = (float)extraout_var_01._4_4_;
    startColor.a = (float)extraout_var_01._8_4_;
  }
  UnityEngine.Material::SetColor(__this_00,name,startColor,method);
  __this->enableAlphaAnimation = true;
  pUVar1 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e68948);
  if (pUVar1 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e75d7c == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00c4a8de);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00c4a8de);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e75d7c = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00aec3a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e75d7c)(pUVar1,1);
  return;
}
