// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Color_o NGUITools__ParseColor (Il2CppObject* __this, System_String_o* text, int32_t offset, const MethodInfo* method);
// RVA 0x3c89c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color NGUITools::ParseColor(void *__this,System_String *text,int offset,void *method)

{
  UnityEngine_Color UVar1;
  UnityEngine_Color UVar2;
  UnityEngine_Color c;
  UnityEngine_Color __this_00;
  ushort uVar3;
  System_String *format;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  void *method_00;
  int iVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined8 uVar8;
  float b;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  uint uStack_38;
  void *pvStack_24;
  
  if (offset == 0) {
    iVar7 = func_0x00e899f0();
    *(short *)(iVar7 + 4) = (short)method_00;
    c.g = (float)extraout_s1_02;
    c.r = (float)extraout_s0_01;
    c.b = (float)extraout_s2_01;
    c.a = extraout_s3_01;
    uVar4 = NGUIMath::ColorToInt(pvStack_24,c,method_00);
    if (cRam0141c000 == '\x01') {
      format = *(System_String **)PTR_DAT_0127c92c;
    }
    else {
      uStack_38 = uVar4 >> 8;
      format = (System_String *)func_0x00e8f1d0(0x8b);
      *(System_String **)PTR_DAT_0127c92c = format;
      cRam0141c000 = '\x01';
    }
    uStack_38 = uVar4 >> 8;
    System.Int32::ToString((int)&uStack_38,format,(void *)0x0);
    UVar2.g = (float)extraout_s1;
    UVar2.r = (float)extraout_s0;
    UVar2.b = (float)extraout_s2;
    UVar2.a = extraout_s3;
    return UVar2;
  }
  uVar3 = System.String::get_Chars((System_String *)offset,(int)method,(void *)0x0);
  uVar4 = uVar3 - 0x30;
  if ((uVar4 < 0x17) && ((0x7e03ffU >> (uVar4 & 0xff) & 1) != 0)) {
    iVar7 = *(int *)(&UNK_011994c0 + uVar4 * 4);
  }
  else {
    uVar4 = uVar3 - 0x61;
    if (uVar4 < 6) {
      iVar7 = *(int *)(&UNK_01199520 + uVar4 * 4);
    }
    else {
      iVar7 = 0xf;
    }
  }
  uVar3 = System.String::get_Chars((System_String *)offset,(int)method + 1,(void *)0x0);
  uVar4 = uVar3 - 0x30;
  if ((uVar4 < 0x17) && ((0x7e03ffU >> (uVar4 & 0xff) & 1) != 0)) {
    uVar4 = *(uint *)(&UNK_011994c0 + uVar4 * 4);
  }
  else {
    uVar4 = uVar3 - 0x61;
    if (uVar4 < 6) {
      uVar4 = *(uint *)(&UNK_01199520 + uVar4 * 4);
    }
    else {
      uVar4 = 0xf;
    }
  }
  uVar3 = System.String::get_Chars((System_String *)offset,(int)method + 2,(void *)0x0);
  uVar5 = uVar3 - 0x30;
  uVar4 = uVar4 | iVar7 << 4;
  if ((uVar5 < 0x17) && ((0x7e03ffU >> (uVar5 & 0xff) & 1) != 0)) {
    iVar7 = *(int *)(&UNK_011994c0 + uVar5 * 4);
  }
  else {
    uVar5 = uVar3 - 0x61;
    if (uVar5 < 6) {
      iVar7 = *(int *)(&UNK_01199520 + uVar5 * 4);
    }
    else {
      iVar7 = 0xf;
    }
  }
  uVar3 = System.String::get_Chars((System_String *)offset,(int)method + 3,(void *)0x0);
  uVar5 = uVar3 - 0x30;
  if ((uVar5 < 0x17) && ((0x7e03ffU >> (uVar5 & 0xff) & 1) != 0)) {
    uVar5 = *(uint *)(&UNK_011994c0 + uVar5 * 4);
  }
  else {
    uVar5 = uVar3 - 0x61;
    if (uVar5 < 6) {
      uVar5 = *(uint *)(&UNK_01199520 + uVar5 * 4);
    }
    else {
      uVar5 = 0xf;
    }
  }
  uVar3 = System.String::get_Chars((System_String *)offset,(int)method + 4,(void *)0x0);
  uVar6 = uVar3 - 0x30;
  uVar5 = uVar5 | iVar7 << 4;
  if ((uVar6 < 0x17) && ((0x7e03ffU >> (uVar6 & 0xff) & 1) != 0)) {
    iVar7 = *(int *)(&UNK_011994c0 + uVar6 * 4);
  }
  else {
    uVar6 = uVar3 - 0x61;
    if (uVar6 < 6) {
      iVar7 = *(int *)(&UNK_01199520 + uVar6 * 4);
    }
    else {
      iVar7 = 0xf;
    }
  }
  uVar3 = System.String::get_Chars((System_String *)offset,(int)method + 5,(void *)0x0);
  uVar6 = uVar3 - 0x30;
  if ((uVar6 < 0x17) && ((0x7e03ffU >> (uVar6 & 0xff) & 1) != 0)) {
    uVar6 = *(uint *)(&UNK_011994c0 + uVar6 * 4);
  }
  else {
    uVar6 = uVar3 - 0x61;
    if (uVar6 < 6) {
      uVar6 = *(uint *)(&UNK_01199520 + uVar6 * 4);
    }
    else {
      uVar6 = 0xf;
    }
  }
  uVar6 = uVar6 | iVar7 << 4;
  uVar9 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
  uVar10 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
  uVar11 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
  uVar8 = FloatVectorMult(uVar9,CONCAT44(extraout_s1_00,0x3b808081),2,0x20);
  uVar10 = FloatVectorMult(uVar10,CONCAT44(extraout_s1_00,0x3b808081),2,0x20);
  uVar9 = FloatVectorMult(uVar11,CONCAT44(extraout_s1_00,0x3b808081),2,0x20);
  *(undefined4 *)__this = 0;
  *(undefined4 *)((int)__this + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)((int)__this + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)__this + 0xc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __this_00.b = (float)(int)uVar10;
  __this_00.r = (float)(int)uVar9;
  __this_00.g = (float)(int)((ulonglong)uVar9 >> 0x20);
  __this_00.a = (float)((ulonglong)uVar10 >> 0x20);
  UnityEngine.Color::_ctor(__this_00,(float)uVar8,(float)((ulonglong)uVar8 >> 0x20),b,__this);
  UVar1.g = (float)extraout_s1_01;
  UVar1.r = (float)extraout_s0_00;
  UVar1.b = (float)extraout_s2_00;
  UVar1.a = extraout_s3_00;
  return UVar1;
}
