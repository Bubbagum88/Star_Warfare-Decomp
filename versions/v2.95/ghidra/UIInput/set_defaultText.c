// UIInput - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIInput__set_defaultText (UIInput_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x4e03c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::set_defaultText(UIInput *__this,System_String *value,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  void *method_00;
  System_String *a;
  System_String *b;
  
  if (cRam0141c254 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    cRam0141c254 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
  }
  if (__this->label == (UILabel *)0x0) {
LAB_000520bc:
    func_0x00e899f0();
    return;
  }
  b = __this->mDefaultText;
  a = __this->label->mText;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar1 = System.String::op_Equality((void *)0x0,a,b,(void *)0x0);
  if (bVar1) {
    if (__this->label == (UILabel *)0x0) goto LAB_000520bc;
    UILabel::set_text(__this->label,value,method_00);
  }
  __this->mDefaultText = value;
  return;
}
