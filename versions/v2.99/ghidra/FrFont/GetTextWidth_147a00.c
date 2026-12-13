// FrFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float FrFont__GetTextWidth (FrFont_o* __this, System_String_o* text, float CharacterSpacing, const MethodInfo* method);
// RVA 0x147a00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float FrFont::GetTextWidth(FrFont *__this,System_String *text,float CharacterSpacing,void *method)

{
  bool bVar1;
  ushort c;
  int iVar2;
  float extraout_r0;
  void *method_00;
  int iVar3;
  int index;
  float extraout_s0;
  float fVar4;
  
  index = 0;
  fVar4 = 0.0;
  while( true ) {
    if (text == (System_String *)0x0) {
      func_0x00bbf674(CharacterSpacing);
    }
    iVar2 = System.String::get_Length(text,(void *)0x0);
    if (iVar2 <= index) break;
    if (text == (System_String *)0x0) {
      func_0x00bbf674();
    }
    c = System.String::get_Chars(text,index,(void *)0x0);
    getCharWidth(__this,c,method_00);
    if (text == (System_String *)0x0) {
      func_0x00bbf674(extraout_r0);
    }
    iVar2 = System.String::get_Length(text,(void *)0x0);
    CharacterSpacing = fVar4 + extraout_r0 + (float)method;
    iVar3 = index + 1;
    bVar1 = index < iVar2 + -1;
    index = iVar3;
    fVar4 = fVar4 + extraout_r0;
    if (bVar1) {
      fVar4 = CharacterSpacing;
    }
  }
  return extraout_s0;
}
