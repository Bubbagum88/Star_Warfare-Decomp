// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILabel__set_effectColor (UILabel_o* __this, UnityEngine_Color_o value, const MethodInfo* method);
// RVA 0x406ea0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_effectColor(UILabel *__this,UnityEngine_Color value,void *method)

{
  undefined4 uVar1;
  int iVar2;
  float in_r2;
  float in_r3;
  float fVar3;
  float in_stack_00000000;
  void *apvStack_30 [4];
  
  fVar3 = value.r;
  if (cRam00e72d75 == '\0') {
    fVar3 = (float)func_0x00b9583c(0x2d21);
    cRam00e72d75 = '\x01';
  }
  apvStack_30[0] = method;
  uVar1 = func_0x00bcd24c(fVar3,_DAT_00e643ac,apvStack_30);
  iVar2 = func_0x0091c88c(&__this->mEffectColor,uVar1,0);
  if (iVar2 == 0) {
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
