// UIFontInfo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UIFontInfo__GetTextWidth (UIFontInfo_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x4c0db8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIFontInfo::GetTextWidth(UIFontInfo *__this,System_String *text,void *method)

{
  ushort ch;
  float extraout_r0;
  int iVar1;
  void *method_00;
  int index;
  int iVar2;
  
  index = 0;
  iVar2 = 0;
  while( true ) {
    if (text == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = System.String::get_Length(text,(void *)0x0);
    if (iVar1 <= index) break;
    if (text == (System_String *)0x0) {
      func_0x00bbf674();
    }
    ch = System.String::get_Chars(text,index,(void *)0x0);
    GetWidth(__this,ch,method_00);
    index = index + 1;
    iVar2 = (int)extraout_r0 + iVar2;
  }
  return iVar2;
}
