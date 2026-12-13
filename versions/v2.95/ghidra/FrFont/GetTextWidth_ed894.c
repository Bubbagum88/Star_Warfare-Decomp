// FrFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float FrFont__GetTextWidth (FrFont_o* __this, System_String_o* text, float CharacterSpacing, const MethodInfo* method);
// RVA 0xed894

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float FrFont::GetTextWidth(FrFont *__this,System_String *text,float CharacterSpacing,void *method)

{
  ushort uVar1;
  undefined4 extraout_r0;
  int iVar2;
  undefined4 extraout_r0_00;
  System_String *__this_00;
  void *method_00;
  void *method_01;
  int iVar3;
  float extraout_s0;
  float extraout_s0_00;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (text != (System_String *)0x0) {
    uVar5 = 0;
    for (iVar3 = 0; iVar2 = System.String::get_Length(text,(void *)0x0), iVar3 < iVar2;
        iVar3 = iVar3 + 1) {
      uVar1 = System.String::get_Chars(text,iVar3,(void *)0x0);
      getCharWidth(__this,uVar1,method_00);
      uVar5 = FloatVectorAdd(uVar5,CONCAT44(extraout_r0,extraout_r0),2);
      System.String::get_Length(text,(void *)0x0);
      uVar5 = FloatVectorAdd(uVar5,CONCAT44(method,method),2);
    }
    return extraout_s0;
  }
  uVar5 = func_0x00e899f0();
  __this_00 = (System_String *)((ulonglong)uVar5 >> 0x20);
  if (__this_00 == (System_String *)0x0) {
    fVar4 = (float)func_0x00e899f0();
    return fVar4;
  }
  uVar6 = 0;
  iVar3 = 0;
  while (iVar2 = System.String::get_Length(__this_00,(void *)0x0), iVar3 < iVar2) {
    uVar1 = System.String::get_Chars(__this_00,iVar3,(void *)0x0);
    getCharWidth((FrFont *)uVar5,uVar1,method_01);
    iVar3 = iVar3 + 1;
    uVar6 = FloatVectorAdd(uVar6,CONCAT44(extraout_r0_00,extraout_r0_00),2);
  }
  return extraout_s0_00;
}
