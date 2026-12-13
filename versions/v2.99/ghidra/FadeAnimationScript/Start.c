// FadeAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FadeAnimationScript__Start (FadeAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x23718c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeAnimationScript::Start(FadeAnimationScript *__this,void *method)

{
  UISprite *__this_00;
  UnityEngine_Material *__this_01;
  System_String *name;
  void *method_00;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  
  if (cRam00e7262c == '\0') {
    in_q0.r = (float)func_0x00b9583c(0x11a8);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    cRam00e7262c = '\x01';
  }
  __this_00 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)__this,_DAT_00e68948);
  if (__this_00 == (UISprite *)0x0) {
    in_q0.r = (float)func_0x00bbf674();
    in_q0.g = (float)extraout_var_00._0_4_;
    in_q0.b = (float)extraout_var_00._4_4_;
    in_q0.a = (float)extraout_var_00._8_4_;
  }
  __this_01 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)__this_00,(void *)0x0);
  method_00 = (void *)(__this->startColor).r;
  name = __this->colorPropertyName;
  if (__this_01 == (UnityEngine_Material *)0x0) {
    in_q0.r = (float)func_0x00bbf674();
    in_q0.g = (float)extraout_var_01._0_4_;
    in_q0.b = (float)extraout_var_01._4_4_;
    in_q0.a = (float)extraout_var_01._8_4_;
  }
  UnityEngine.Material::SetColor(__this_01,name,in_q0,method_00);
  return;
}
