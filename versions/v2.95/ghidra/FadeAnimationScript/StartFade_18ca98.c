// FadeAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FadeAnimationScript__StartFade (FadeAnimationScript_o* __this, UnityEngine_Color_o startColor, UnityEngine_Color_o endColor, const MethodInfo* method);
// RVA 0x18ca98

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeAnimationScript::StartFade
               (FadeAnimationScript *__this,UnityEngine_Color startColor,UnityEngine_Color endColor,
               void *method)

{
  UnityEngine_Color color;
  UnityEngine_Color startColor_00;
  UnityEngine_Renderer *pUVar1;
  UnityEngine_Material *__this_00;
  FadeAnimationScript *__this_01;
  void *method_00;
  float in_r2;
  float in_r3;
  float unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s4;
  undefined1 extraout_var [12];
  UnityEngine_Color endColor_00;
  float in_stack_00000000;
  float in_stack_00000004;
  float in_stack_00000008;
  float in_stack_0000000c;
  float in_stack_00000010;
  
  (__this->startColor).r = (float)method;
  (__this->startColor).g = in_r2;
  (__this->startColor).b = in_r3;
  (__this->startColor).a = in_stack_00000000;
  (__this->endColor).r = in_stack_00000004;
  (__this->endColor).g = in_stack_00000008;
  (__this->endColor).b = in_stack_0000000c;
  (__this->endColor).a = in_stack_00000010;
  pUVar1 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
  if ((pUVar1 != (UnityEngine_Renderer *)0x0) &&
     (__this_00 = UnityEngine.Renderer::get_material(pUVar1,(void *)0x0),
     __this_00 != (UnityEngine_Material *)0x0)) {
    color.g = (float)extraout_s1;
    color.r = (float)extraout_s0;
    color.b = (float)extraout_s2;
    color.a = extraout_s3;
    UnityEngine.Material::SetColor(__this_00,__this->colorPropertyName,color,method);
    __this->enableAlphaAnimation = true;
    pUVar1 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar1 != (UnityEngine_Renderer *)0x0) {
      if (pcRam0142435c == (code *)0x0) {
        pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0142435c)(pUVar1,1);
      return;
    }
  }
  __this_01 = (FadeAnimationScript *)func_0x00e899f0();
  endColor_00.g = (float)extraout_var._0_4_;
  endColor_00.b = (float)extraout_var._4_4_;
  endColor_00.a = (float)extraout_var._8_4_;
  endColor_00.r = extraout_s4;
  startColor_00.g = (float)extraout_s1_00;
  startColor_00.r = (float)extraout_s0_00;
  startColor_00.b = (float)extraout_s2_00;
  startColor_00.a = extraout_s3_00;
  StartFade(__this_01,startColor_00,endColor_00,method_00);
  if (unaff_r11 != 0.0) {
    __this_01->animationSpeed = 1.0 / unaff_r11;
  }
  return;
}
