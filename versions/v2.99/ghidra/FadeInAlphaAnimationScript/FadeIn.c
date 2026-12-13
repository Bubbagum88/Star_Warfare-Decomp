// FadeInAlphaAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FadeInAlphaAnimationScript__FadeIn (FadeInAlphaAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x237a54

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeInAlphaAnimationScript::FadeIn(FadeInAlphaAnimationScript *__this,void *method)

{
  void *method_00;
  UISprite *__this_00;
  void *pvVar1;
  undefined4 uVar2;
  UnityEngine_Material *__this_01;
  System_String *name;
  uint uVar3;
  undefined1 extraout_var [12];
  UnityEngine_Color value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  void *pvStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e72633 == '\0') {
    func_0x00b9583c(0x11ac);
    cRam00e72633 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  pvStack_38 = (void *)0x0;
  __this->increasing = true;
  __this_00 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)__this,_DAT_00e68948);
  if (__this_00 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = UnityEngine.Renderer::get_materials((UnityEngine_Renderer *)__this_00,(void *)0x0);
  value.r = (float)func_0x0091c4f0(&pvStack_38,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0);
  value.g = (float)extraout_var._0_4_;
  value.b = (float)extraout_var._4_4_;
  value.a = (float)extraout_var._8_4_;
  uVar3 = 0;
  while( true ) {
    if (pvVar1 == (void *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_00._0_4_;
      value.b = (float)extraout_var_00._4_4_;
      value.a = (float)extraout_var_00._8_4_;
    }
    if ((int)*(uint *)((int)pvVar1 + 0xc) <= (int)uVar3) break;
    if (*(uint *)((int)pvVar1 + 0xc) <= uVar3) {
      uVar2 = func_0x00bc04b4();
      value.r = (float)func_0x00bbf534(uVar2,0);
      value.g = (float)extraout_var_01._0_4_;
      value.b = (float)extraout_var_01._4_4_;
      value.a = (float)extraout_var_01._8_4_;
    }
    method_00 = pvStack_38;
    __this_01 = *(UnityEngine_Material **)((int)pvVar1 + uVar3 * 4 + 0x10);
    name = __this->colorPropertyName;
    if (__this_01 == (UnityEngine_Material *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_02._0_4_;
      value.b = (float)extraout_var_02._4_4_;
      value.a = (float)extraout_var_02._8_4_;
    }
    UnityEngine.Material::SetColor(__this_01,name,value,method_00);
    uVar3 = uVar3 + 1;
  }
  return;
}
