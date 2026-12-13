// AlphaAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AlphaAnimationScript__StartAnimation (AlphaAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x3e371c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AlphaAnimationScript::StartAnimation(AlphaAnimationScript *__this,void *method)

{
  UISprite *__this_00;
  void *pvVar1;
  undefined4 uVar2;
  UnityEngine_Material *__this_01;
  System_String *name;
  void *method_00;
  uint uVar3;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  
  if (cRam00e72cbe == '\0') {
    in_q0.r = (float)func_0x00b9583c(0x94);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    cRam00e72cbe = '\x01';
  }
  __this->animating = true;
  __this->increasing = true;
  __this_00 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)__this,_DAT_00e68948);
  if (__this_00 == (UISprite *)0x0) {
    in_q0.r = (float)func_0x00bbf674();
    in_q0.g = (float)extraout_var_00._0_4_;
    in_q0.b = (float)extraout_var_00._4_4_;
    in_q0.a = (float)extraout_var_00._8_4_;
  }
  pvVar1 = UnityEngine.Renderer::get_materials((UnityEngine_Renderer *)__this_00,(void *)0x0);
  uVar3 = 0;
  while( true ) {
    if (pvVar1 == (void *)0x0) {
      in_q0.r = (float)func_0x00bbf674();
      in_q0.g = (float)extraout_var_01._0_4_;
      in_q0.b = (float)extraout_var_01._4_4_;
      in_q0.a = (float)extraout_var_01._8_4_;
    }
    if ((int)*(uint *)((int)pvVar1 + 0xc) <= (int)uVar3) break;
    if (*(uint *)((int)pvVar1 + 0xc) <= uVar3) {
      uVar2 = func_0x00bc04b4();
      in_q0.r = (float)func_0x00bbf534(uVar2,0);
      in_q0.g = (float)extraout_var_02._0_4_;
      in_q0.b = (float)extraout_var_02._4_4_;
      in_q0.a = (float)extraout_var_02._8_4_;
    }
    name = __this->colorPropertyName;
    method_00 = (void *)(__this->startColor).r;
    __this_01 = *(UnityEngine_Material **)((int)pvVar1 + uVar3 * 4 + 0x10);
    if (__this_01 == (UnityEngine_Material *)0x0) {
      in_q0.r = (float)func_0x00bbf674();
      in_q0.g = (float)extraout_var_03._0_4_;
      in_q0.b = (float)extraout_var_03._4_4_;
      in_q0.a = (float)extraout_var_03._8_4_;
    }
    UnityEngine.Material::SetColor(__this_01,name,in_q0,method_00);
    uVar3 = uVar3 + 1;
  }
  return;
}
