// TweenColor - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TweenColor__Awake (TweenColor_o* __this, const MethodInfo* method);
// RVA 0x42b2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenColor::Awake(TweenColor *__this,void *method)

{
  bool bVar1;
  UIWidget *pUVar2;
  UnityEngine_Renderer *x;
  UnityEngine_Material *pUVar3;
  UnityEngine_Light *pUVar4;
  TweenColor *__this_00;
  void *method_00;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Color UVar5;
  float extraout_s4;
  undefined1 extraout_var_00 [12];
  UnityEngine_Color b;
  float t;
  void *apvStack_38 [4];
  
  if (cRam0141c13c == '\x01') {
    method_00 = *(void **)PTR_DAT_0127c664;
  }
  else {
    method_00 = (void *)func_0x00e8e864(0x800000c3);
    *(void **)PTR_DAT_0127c664 = method_00;
    cRam0141c13c = '\x01';
  }
  pUVar2 = (UIWidget *)
           UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                     ((UnityEngine_Component *)__this,method_00);
  __this->mWidget = pUVar2;
  x = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (x == (UnityEngine_Renderer *)0x0) {
      __this_00 = (TweenColor *)func_0x00e899f0();
      b.g = (float)extraout_var_00._0_4_;
      b.b = (float)extraout_var_00._4_4_;
      b.a = (float)extraout_var_00._8_4_;
      b.r = extraout_s4;
      UVar5.g = (float)extraout_var._0_4_;
      UVar5.b = (float)extraout_var._4_4_;
      UVar5.a = (float)extraout_var._8_4_;
      UVar5.r = extraout_s0;
      UVar5 = UnityEngine.Color::Lerp(apvStack_38,UVar5,b,t,(void *)0x0);
      set_color(__this_00,UVar5,apvStack_38[0]);
      return;
    }
    pUVar3 = UnityEngine.Renderer::get_material(x,(void *)0x0);
    __this->mMat = pUVar3;
  }
  pUVar4 = UnityEngine.Component::get_light((UnityEngine_Component *)__this,(void *)0x0);
  __this->mLight = pUVar4;
  return;
}
