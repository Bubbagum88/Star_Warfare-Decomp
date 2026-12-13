// FrFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float FrFont__GetTextWidth (FrFont_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x147978

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float FrFont::GetTextWidth(FrFont *__this,System_String *text,void *method)

{
  ushort c;
  int iVar1;
  void *method_00;
  int index;
  float extraout_s0;
  
  index = 0;
  while( true ) {
    if (text == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = System.String::get_Length(text,(void *)0x0);
    if (iVar1 <= index) break;
    if (text == (System_String *)0x0) {
      func_0x00bbf674();
    }
    c = System.String::get_Chars(text,index,(void *)0x0);
    getCharWidth(__this,c,method_00);
    index = index + 1;
  }
  return extraout_s0;
}
