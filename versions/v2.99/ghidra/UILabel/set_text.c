// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILabel__set_text (UILabel_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x401b48

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_text(UILabel *__this,System_String *value,void *method)

{
  bool bVar1;
  System_String *a;
  
  if (cRam00e72d73 == '\0') {
    func_0x00b9583c(0x2d25);
    cRam00e72d73 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::IsNullOrEmpty((void *)0x0,value,(void *)0x0);
  a = __this->mText;
  if (bVar1) {
    if (((*(ushort *)(_DAT_00e6359c + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    bVar1 = System.String::IsNullOrEmpty((void *)0x0,a,(void *)0x0);
    if (!bVar1) {
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      __this->mText = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
    }
  }
  else {
    if (((*(ushort *)(_DAT_00e6359c + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Inequality((void *)0x0,a,value,(void *)0x0);
    if (!bVar1) {
      return;
    }
    __this->mText = value;
  }
  __this->mChanged = true;
  __this->mShouldBeProcessed = true;
  return;
}
