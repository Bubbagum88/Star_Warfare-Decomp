// FadeAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FadeAnimationScript__Start (FadeAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18ca5c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeAnimationScript::Start(FadeAnimationScript *__this,void *method)

{
  UnityEngine_Color color;
  UnityEngine_Color startColor;
  UnityEngine_Color color_00;
  UnityEngine_Renderer *pUVar1;
  UnityEngine_Material *pUVar2;
  UnityEngine_Component *__this_00;
  FadeAnimationScript *__this_01;
  void *method_00;
  void *method_01;
  void *extraout_r2;
  int extraout_r3;
  void *unaff_r4;
  int unaff_r8;
  float unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s4;
  undefined1 extraout_var [12];
  UnityEngine_Color endColor;
  undefined8 uVar3;
  void *pvStack_24;
  void *pvStack_20;
  void *pvStack_1c;
  
  pUVar1 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar1 != (UnityEngine_Renderer *)0x0) {
    pUVar2 = UnityEngine.Renderer::get_material(pUVar1,(void *)0x0);
    if (pUVar2 != (UnityEngine_Material *)0x0) {
      color_00.g = (float)extraout_s1;
      color_00.r = (float)extraout_s0;
      color_00.b = (float)extraout_s2;
      color_00.a = extraout_s3;
      UnityEngine.Material::SetColor
                (pUVar2,__this->colorPropertyName,color_00,(void *)(__this->startColor).r);
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  method_00 = (void *)((ulonglong)uVar3 >> 0x20);
  __this_00 = (UnityEngine_Component *)uVar3;
  __this_00[1].klass = method_00;
  __this_00[1].monitor = extraout_r2;
  __this_00[1].m_UnityRuntimeReferenceData.instanceID = extraout_r3;
  __this_00[1].m_UnityRuntimeReferenceData.cachedPtr = pvStack_24;
  __this_00[2].klass = pvStack_20;
  __this_00[2].monitor = pvStack_1c;
  __this_00[2].m_UnityRuntimeReferenceData.instanceID = unaff_r8;
  __this_00[2].m_UnityRuntimeReferenceData.cachedPtr = unaff_r4;
  pUVar1 = UnityEngine.Component::get_renderer(__this_00,(void *)0x0);
  if ((pUVar1 != (UnityEngine_Renderer *)0x0) &&
     (pUVar2 = UnityEngine.Renderer::get_material(pUVar1,(void *)0x0),
     pUVar2 != (UnityEngine_Material *)0x0)) {
    color.g = (float)extraout_s1_00;
    color.r = (float)extraout_s0_00;
    color.b = (float)extraout_s2_00;
    color.a = extraout_s3_00;
    UnityEngine.Material::SetColor
              (pUVar2,(System_String *)__this_00[3].m_UnityRuntimeReferenceData.instanceID,color,
               method_00);
    *(undefined1 *)&__this_00[3].monitor = 1;
    pUVar1 = UnityEngine.Component::get_renderer(__this_00,(void *)0x0);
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
  endColor.g = (float)extraout_var._0_4_;
  endColor.b = (float)extraout_var._4_4_;
  endColor.a = (float)extraout_var._8_4_;
  endColor.r = extraout_s4;
  startColor.g = (float)extraout_s1_01;
  startColor.r = (float)extraout_s0_01;
  startColor.b = (float)extraout_s2_01;
  startColor.a = extraout_s3_01;
  StartFade(__this_01,startColor,endColor,method_01);
  if (unaff_r11 != 0.0) {
    __this_01->animationSpeed = 1.0 / unaff_r11;
  }
  return;
}
