// AlphaAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AlphaAnimationScript__StartAnimation (AlphaAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18bfac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AlphaAnimationScript::StartAnimation(AlphaAnimationScript *__this,void *method)

{
  UnityEngine_Renderer *__this_00;
  void *pvVar1;
  UnityEngine_Material *__this_01;
  uint uVar2;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  
  __this->animating = true;
  __this->increasing = true;
  __this_00 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
  if ((__this_00 == (UnityEngine_Renderer *)0x0) ||
     (pvVar1 = UnityEngine.Renderer::get_materials(__this_00,(void *)0x0), pvVar1 == (void *)0x0)) {
LAB_00190018:
    func_0x00e899f0();
  }
  else {
    uVar2 = 0;
    while( true ) {
      if ((int)*(uint *)((int)pvVar1 + 0xc) <= (int)uVar2) break;
      if (*(uint *)((int)pvVar1 + 0xc) <= uVar2) {
        func_0x00e89b48();
        in_q0.r = (float)func_0x00e89944();
        in_q0.g = (float)extraout_var._0_4_;
        in_q0.b = (float)extraout_var._4_4_;
        in_q0.a = (float)extraout_var._8_4_;
      }
      __this_01 = *(UnityEngine_Material **)((int)pvVar1 + uVar2 * 4 + 0x10);
      if (__this_01 == (UnityEngine_Material *)0x0) goto LAB_00190018;
      UnityEngine.Material::SetColor
                (__this_01,__this->colorPropertyName,in_q0,(void *)(__this->startColor).r);
      uVar2 = uVar2 + 1;
    }
  }
  return;
}
