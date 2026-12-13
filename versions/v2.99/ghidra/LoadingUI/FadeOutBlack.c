// LoadingUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LoadingUI__FadeOutBlack (LoadingUI_o* __this, const MethodInfo* method);
// RVA 0x20a9a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoadingUI::FadeOutBlack(LoadingUI *__this,void *method)

{
  FadeAnimationScript *__this_00;
  undefined1 extraout_var [12];
  UnityEngine_Color startColor;
  float extraout_s4;
  undefined1 extraout_var_00 [12];
  UnityEngine_Color endColor;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  void *apvStack_30 [5];
  
  __this_00 = __this->fade;
  if (__this_00 == (FadeAnimationScript *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Color::get_black(apvStack_30,(void *)0x0);
  uStack_34 = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  startColor.r = (float)func_0x0091c4f0(&uStack_40,0,0,0,0,0);
  endColor.g = (float)extraout_var_00._0_4_;
  endColor.b = (float)extraout_var_00._4_4_;
  endColor.a = (float)extraout_var_00._8_4_;
  endColor.r = extraout_s4;
  startColor.g = (float)extraout_var._0_4_;
  startColor.b = (float)extraout_var._4_4_;
  startColor.a = (float)extraout_var._8_4_;
  FadeAnimationScript::StartFade(__this_00,startColor,endColor,apvStack_30[0]);
  return;
}
