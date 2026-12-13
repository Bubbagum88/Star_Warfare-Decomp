// UILabel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UILabel__set_effectColor (UILabel_o* __this, UnityEngine_Color_o value, const MethodInfo* method);
// RVA 0x4f5f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_effectColor(UILabel *__this,UnityEngine_Color value,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  void *method_00;
  float in_r2;
  float in_r3;
  float fVar3;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Color __this_00;
  float in_stack_00000000;
  void *apvStack_30 [4];
  
  fVar3 = value.r;
  if (cRam0141c28c == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127c648;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x61);
    *(undefined4 *)PTR_DAT_0127c648 = uVar2;
    cRam0141c28c = '\x01';
    fVar3 = extraout_s0;
  }
  apvStack_30[0] = method;
  method_00 = (void *)func_0x00e91990(fVar3,uVar2,apvStack_30);
  __this_00.g = (float)extraout_var._0_4_;
  __this_00.b = (float)extraout_var._4_4_;
  __this_00.a = (float)extraout_var._8_4_;
  __this_00.r = extraout_s0_00;
  bVar1 = UnityEngine.Color::Equals(__this_00,&__this->mEffectColor,method_00);
  if (!bVar1) {
    (__this->mEffectColor).r = (float)method;
    (__this->mEffectColor).g = in_r2;
    (__this->mEffectColor).b = in_r3;
    (__this->mEffectColor).a = in_stack_00000000;
    if (__this->mEffectStyle != 0) {
      __this->mChanged = true;
      __this->mShouldBeProcessed = true;
    }
  }
  return;
}
