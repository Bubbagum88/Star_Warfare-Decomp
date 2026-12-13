// UIInput - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIInput__set_defaultText (UIInput_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x401e60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::set_defaultText(UIInput *__this,System_String *value,void *method)

{
  bool bVar1;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  System_String *b;
  UILabel *pUVar2;
  System_String *a;
  
  if (cRam00e72d53 == '\0') {
    func_0x00b9583c(0x2cfc);
    cRam00e72d53 = '\x01';
  }
  pUVar2 = __this->label;
  if (pUVar2 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  b = __this->mDefaultText;
  a = pUVar2->mText;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::op_Equality((void *)0x0,a,b,(void *)0x0);
  if (bVar1) {
    pUVar2 = __this->label;
    method_00 = extraout_r2;
    if (pUVar2 == (UILabel *)0x0) {
      func_0x00bbf674();
      method_00 = extraout_r2_00;
    }
    UILabel::set_text(pUVar2,value,method_00);
  }
  __this->mDefaultText = value;
  return;
}
