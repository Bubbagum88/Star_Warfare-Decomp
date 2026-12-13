// FrFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float FrFont__GetTextWidth (FrFont_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0xed900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float FrFont::GetTextWidth(FrFont *__this,System_String *text,void *method)

{
  ushort c;
  undefined4 extraout_r0;
  int iVar1;
  void *method_00;
  int index;
  float extraout_s0;
  float fVar2;
  undefined8 uVar3;
  
  if (text == (System_String *)0x0) {
    fVar2 = (float)func_0x00e899f0();
    return fVar2;
  }
  uVar3 = 0;
  index = 0;
  while (iVar1 = System.String::get_Length(text,(void *)0x0), index < iVar1) {
    c = System.String::get_Chars(text,index,(void *)0x0);
    getCharWidth(__this,c,method_00);
    index = index + 1;
    uVar3 = FloatVectorAdd(uVar3,CONCAT44(extraout_r0,extraout_r0),2);
  }
  return extraout_s0;
}
