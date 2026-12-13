// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Color_o NGUITools__ParseColor (Il2CppObject* __this, System_String_o* text, int32_t offset, const MethodInfo* method);
// RVA 0x2e648c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color NGUITools::ParseColor(void *__this,System_String *text,int offset,void *method)

{
  UnityEngine_Color UVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  uint in_fpscr;
  float fVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float fVar10;
  undefined4 extraout_s2;
  float extraout_s3;
  float fVar11;
  
  if (offset == 0) {
    func_0x00bbf674();
  }
  uVar2 = System.String::get_Chars((System_String *)offset,(int)method,(void *)0x0);
  iVar3 = NGUIMath::HexToDecimal((void *)(uint)uVar2,uVar2,method_00);
  if (offset == 0) {
    func_0x00bbf674();
  }
  uVar2 = System.String::get_Chars((System_String *)offset,(int)method + 1,(void *)0x0);
  uVar4 = NGUIMath::HexToDecimal((void *)(uint)uVar2,uVar2,method_01);
  if (offset == 0) {
    func_0x00bbf674();
  }
  uVar2 = System.String::get_Chars((System_String *)offset,(int)method + 2,(void *)0x0);
  iVar5 = NGUIMath::HexToDecimal((void *)(uint)uVar2,uVar2,method_02);
  if (offset == 0) {
    func_0x00bbf674();
  }
  uVar2 = System.String::get_Chars((System_String *)offset,(int)method + 3,(void *)0x0);
  uVar6 = NGUIMath::HexToDecimal((void *)(uint)uVar2,uVar2,method_03);
  if (offset == 0) {
    func_0x00bbf674();
  }
  uVar2 = System.String::get_Chars((System_String *)offset,(int)method + 4,(void *)0x0);
  iVar7 = NGUIMath::HexToDecimal((void *)(uint)uVar2,uVar2,method_04);
  if (offset == 0) {
    func_0x00bbf674();
  }
  uVar2 = System.String::get_Chars((System_String *)offset,(int)method + 5,(void *)0x0);
  uVar8 = NGUIMath::HexToDecimal((void *)(uint)uVar2,uVar2,method_05);
  fVar9 = (float)VectorSignedToFloat(uVar4 | iVar3 << 4,(byte)(in_fpscr >> 0x16) & 3);
  fVar10 = (float)VectorSignedToFloat(uVar6 | iVar5 << 4,(byte)(in_fpscr >> 0x16) & 3);
  fVar11 = (float)VectorSignedToFloat(uVar8 | iVar7 << 4,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)__this = 0;
  *(undefined4 *)((int)__this + 4) = 0;
  *(undefined4 *)((int)__this + 8) = 0;
  *(undefined4 *)((int)__this + 0xc) = 0;
  func_0x0091c514(__this,fVar9 * 0.003921569,fVar10 * 0.003921569,fVar11 * 0.003921569,0);
  UVar1.g = (float)extraout_s1;
  UVar1.r = (float)extraout_s0;
  UVar1.b = (float)extraout_s2;
  UVar1.a = extraout_s3;
  return UVar1;
}
