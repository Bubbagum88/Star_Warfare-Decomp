// UIWidget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIWidget__set_color (UIWidget_o* __this, UnityEngine_Color_o value, const MethodInfo* method);
// RVA 0x2ad404

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::set_color(UIWidget *__this,UnityEngine_Color value,void *method)

{
  undefined4 uVar1;
  int iVar2;
  float in_r2;
  float in_r3;
  float fVar3;
  float in_stack_00000000;
  void *apvStack_30 [4];
  
  fVar3 = value.r;
  if (cRam00e7282b == '\0') {
    fVar3 = (float)func_0x00b9583c(0x2f2c);
    cRam00e7282b = '\x01';
  }
  apvStack_30[0] = method;
  uVar1 = func_0x00bcd24c(fVar3,_DAT_00e643ac,apvStack_30);
  iVar2 = func_0x0091c88c(&__this->mColor,uVar1,0);
  if (iVar2 == 0) {
    (__this->mColor).r = (float)method;
    (__this->mColor).g = in_r2;
    (__this->mColor).b = in_r3;
    (__this->mColor).a = in_stack_00000000;
    __this->mChanged = true;
  }
  return;
}
