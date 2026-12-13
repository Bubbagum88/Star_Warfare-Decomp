// FadeInAlphaAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FadeInAlphaAnimationScript__FadeIn (FadeInAlphaAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18cedc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeInAlphaAnimationScript::FadeIn(FadeInAlphaAnimationScript *__this,void *method)

{
  UnityEngine_Renderer *__this_00;
  void *pvVar1;
  UnityEngine_Material *__this_01;
  uint uVar2;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  float r;
  float g;
  float b;
  float a;
  void *pvStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_30 = (void *)0x0;
  __this->increasing = true;
  __this_00 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
  if (__this_00 != (UnityEngine_Renderer *)0x0) {
    pvVar1 = UnityEngine.Renderer::get_materials(__this_00,(void *)0x0);
    UnityEngine.Color::_ctor(in_q0,r,g,b,a,&pvStack_30);
    if (pvVar1 != (void *)0x0) {
      uVar2 = 0;
      while( true ) {
        if ((int)*(uint *)((int)pvVar1 + 0xc) <= (int)uVar2) {
          return;
        }
        if (*(uint *)((int)pvVar1 + 0xc) <= uVar2) {
          func_0x00e89b48();
          in_q0.r = (float)func_0x00e89944();
          in_q0.g = (float)extraout_var._0_4_;
          in_q0.b = (float)extraout_var._4_4_;
          in_q0.a = (float)extraout_var._8_4_;
        }
        __this_01 = *(UnityEngine_Material **)((int)pvVar1 + uVar2 * 4 + 0x10);
        if (__this_01 == (UnityEngine_Material *)0x0) break;
        UnityEngine.Material::SetColor(__this_01,__this->colorPropertyName,in_q0,pvStack_30);
        uVar2 = uVar2 + 1;
      }
    }
  }
  func_0x00e899f0();
  return;
}
