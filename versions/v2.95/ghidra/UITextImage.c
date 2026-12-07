// UITextImage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UITextImage___ctor (UITextImage_o* __this, const MethodInfo* method);
// RVA 0x9b5b4

void UITextImage::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141c814 == '\0') {
    uVar2 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar2;
    uVar2 = func_0x00e8e7f8(0x37c);
    *(undefined4 *)PTR_DAT_0127d3cc = uVar2;
    cRam0141c814 = '\x01';
  }
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  puVar1 = PTR_DAT_0127d3cc;
  iVar3 = *(int *)PTR_DAT_0127d3cc;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar4 = (*(undefined8 **)(iVar3 + 0x50))[1];
  *(undefined8 *)(param_1 + 0x40) = **(undefined8 **)(iVar3 + 0x50);
  *(undefined8 *)(param_1 + 0x48) = uVar4;
  iVar3 = *(int *)(*(int *)puVar1 + 0x50);
  uVar4 = *(undefined8 *)(iVar3 + 0x18);
  *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(iVar3 + 0x10);
  *(undefined8 *)(param_1 + 0x58) = uVar4;
  UnityEngine.Vector2::get_zero(&uStack_1c,0,0);
  *(undefined4 *)(param_1 + 0x60) = uStack_1c;
  *(undefined4 *)(param_1 + 100) = uStack_18;
  UIImage::_ctor(param_1,0);
  return;
}



// void UITextImage___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x9b678

void UITextImage::_cctor(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam0141c818 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37c);
    *(undefined4 *)PTR_DAT_0127d3cc = uVar2;
    cRam0141c818 = '\x01';
  }
  uVar2 = 0;
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  uStack_3c = uVar5;
  uStack_38 = uVar6;
  uStack_34 = uVar7;
  UnityEngine.Color::_ctor(&uStack_40,0x3f4acacb,0x3f078788,0x3da8a8a9,0x3f800000,0);
  puVar1 = PTR_DAT_0127d3cc;
  puVar3 = *(undefined8 **)(*(int *)PTR_DAT_0127d3cc + 0x50);
  *puVar3 = CONCAT44(uStack_3c,uStack_40);
  puVar3[1] = CONCAT44(uStack_34,uStack_38);
  uStack_50 = uVar2;
  uStack_4c = uVar5;
  uStack_48 = uVar6;
  uStack_44 = uVar7;
  UnityEngine.Color::_ctor(&uStack_50,0x3f4acacb,0x3f078788,0x3da8a8a9,0x3f800000,0);
  iVar4 = *(int *)(*(int *)puVar1 + 0x50);
  *(ulonglong *)(iVar4 + 0x10) = CONCAT44(uStack_4c,uStack_50);
  *(ulonglong *)(iVar4 + 0x18) = CONCAT44(uStack_44,uStack_48);
  return;
}



// void UITextImage__SetText (UITextImage_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x9b74c

void UITextImage::SetText(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 unaff_d10;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined8 unaff_d11;
  undefined8 uVar12;
  undefined4 uStack_d0;
  uint uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  longlong lStack_c0;
  undefined8 uStack_b8;
  longlong lStack_b0;
  undefined8 uStack_a8;
  longlong lStack_a0;
  undefined8 uStack_98;
  longlong lStack_90;
  undefined8 uStack_88;
  longlong lStack_80;
  undefined8 uStack_78;
  longlong lStack_70;
  undefined8 uStack_68;
  longlong lStack_60;
  undefined8 uStack_58;
  longlong lStack_50;
  undefined8 uStack_48;
  
  uVar5 = 0;
  uVar6 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_70 = (ulonglong)uVar6 << 0x20;
  uStack_68 = CONCAT44(uVar8,uVar7);
  lStack_50 = (ulonglong)uVar6 << 0x20;
  uStack_48 = CONCAT44(uVar8,uVar7);
  lStack_60 = (ulonglong)uVar6 << 0x20;
  uStack_58 = CONCAT44(uVar8,uVar7);
  lStack_80 = (ulonglong)uVar6 << 0x20;
  uStack_78 = CONCAT44(uVar8,uVar7);
  if (*(int *)(param_1 + 0x3c) != 0) {
    FrUIText::Set();
    if (*(int *)(param_1 + 0x3c) != 0) {
      FrUIText::set_AlignStyle(*(int *)(param_1 + 0x3c),3,0);
      iVar4 = *(int *)(param_1 + 0x3c);
      UIImage::get_Rect(&lStack_90,param_1,0);
      lStack_50 = lStack_90;
      uStack_48 = uStack_88;
      uVar1 = UnityEngine.Rect::get_x(&lStack_50,0);
      uVar9 = *(undefined4 *)(param_1 + 0x60);
      UIImage::get_Rect(&lStack_a0,param_1,0);
      lStack_60 = lStack_a0;
      uStack_58 = uStack_98;
      uVar2 = UnityEngine.Rect::get_y(&lStack_60,0);
      uVar11 = *(undefined4 *)(param_1 + 100);
      UIImage::get_Rect(&lStack_b0,param_1,0);
      lStack_70 = lStack_b0;
      uStack_68 = uStack_a8;
      uVar3 = UnityEngine.Rect::get_width(&lStack_70,0);
      UIImage::get_Rect(&lStack_c0,param_1,0);
      uVar10 = FloatVectorAdd(CONCAT44(uVar1,uVar1),
                              CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar9),2);
      uVar12 = FloatVectorAdd(CONCAT44(uVar2,uVar2),
                              CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar11),2);
      lStack_80 = lStack_c0;
      uStack_78 = uStack_b8;
      uVar1 = UnityEngine.Rect::get_height(&lStack_80,0);
      uStack_d0 = uVar5;
      uStack_cc = uVar6;
      uStack_c8 = uVar7;
      uStack_c4 = uVar8;
      UnityEngine.Rect::_ctor(&uStack_d0,(int)uVar10,(int)uVar12,uVar3,uVar1,0);
      if (iVar4 != 0) {
        FrUIText::set_Rect(iVar4,uStack_d0,uStack_cc,uStack_c8,uStack_c4,0);
        if (*(int *)(param_1 + 0x3c) != 0) {
          UIControl::SetParent(*(int *)(param_1 + 0x3c),param_1,0);
          return;
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  UIImage::get_Rect((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0);
  return;
}



// UnityEngine_Rect_o UITextImage__get_Rect (UITextImage_o* __this, const MethodInfo* method);
// RVA 0x9b8a4

void UITextImage::get_Rect(undefined4 param_1,undefined4 param_2)

{
  UIImage::get_Rect(param_1,param_2,0);
  return;
}



// void UITextImage__SetText (UITextImage_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, int32_t align, const MethodInfo* method);
// RVA 0x9b8b0

void UITextImage::SetText(int param_1)

{
  undefined4 uVar1;
  longlong *plVar2;
  longlong *plVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 unaff_r5;
  longlong *unaff_r6;
  int unaff_r8;
  int iVar8;
  uint uVar9;
  uint uVar10;
  longlong *plVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 unaff_d10;
  undefined8 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 unaff_d11;
  undefined8 uVar17;
  longlong *in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 uStack_1b0;
  uint uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  longlong lStack_1a0;
  undefined8 uStack_198;
  longlong lStack_190;
  undefined8 uStack_188;
  longlong lStack_180;
  undefined8 uStack_178;
  longlong lStack_170;
  undefined8 uStack_168;
  longlong lStack_160;
  undefined8 uStack_158;
  longlong lStack_150;
  undefined8 uStack_148;
  longlong lStack_140;
  undefined8 uStack_138;
  longlong lStack_130;
  undefined8 uStack_128;
  undefined4 uStack_120;
  uint uStack_11c;
  undefined4 uStack_118;
  longlong *plStack_114;
  undefined8 uStack_110;
  undefined8 uStack_108;
  int iStack_100;
  longlong *plStack_fc;
  longlong *plStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  longlong *plStack_ec;
  undefined1 *puStack_e8;
  undefined4 uStack_e4;
  longlong *plStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  uint uStack_cc;
  undefined4 uStack_c8;
  longlong *plStack_c4;
  longlong lStack_c0;
  undefined8 uStack_b8;
  longlong lStack_b0;
  undefined8 uStack_a8;
  longlong lStack_a0;
  undefined8 uStack_98;
  longlong lStack_90;
  undefined8 uStack_88;
  longlong lStack_80;
  undefined8 uStack_78;
  longlong lStack_70;
  undefined8 uStack_68;
  longlong lStack_60;
  undefined8 uStack_58;
  longlong lStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  
  uVar5 = 0;
  uVar9 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  plVar11 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  plVar3 = &lStack_50;
  plVar2 = &lStack_60;
  lStack_70 = (ulonglong)uVar9 << 0x20;
  uStack_68 = CONCAT44(plVar11,uVar6);
  lStack_50 = (ulonglong)uVar9 << 0x20;
  uStack_48 = CONCAT44(plVar11,uVar6);
  lStack_60 = (ulonglong)uVar9 << 0x20;
  uStack_58 = CONCAT44(plVar11,uVar6);
  lStack_80 = (ulonglong)uVar9 << 0x20;
  uStack_78 = CONCAT44(plVar11,uVar6);
  if (*(int *)(param_1 + 0x3c) != 0) {
    unaff_r5 = 0;
    plStack_e0 = in_stack_00000000;
    uStack_dc = in_stack_00000004;
    uStack_d8 = in_stack_00000008;
    uStack_d4 = 0;
    FrUIText::Set();
    unaff_r6 = in_stack_00000000;
    if (*(int *)(param_1 + 0x3c) != 0) {
      FrUIText::set_AlignStyle(*(int *)(param_1 + 0x3c),in_stack_0000000c,0);
      unaff_r8 = *(int *)(param_1 + 0x3c);
      UIImage::get_Rect(&lStack_90,param_1,0);
      lStack_50 = lStack_90;
      uStack_48 = uStack_88;
      uVar1 = UnityEngine.Rect::get_x(plVar3,0);
      uVar12 = *(undefined4 *)(param_1 + 0x60);
      UIImage::get_Rect(&lStack_a0,param_1,0);
      lStack_60 = lStack_a0;
      uStack_58 = uStack_98;
      unaff_r5 = UnityEngine.Rect::get_y(plVar2,0);
      uVar15 = *(undefined4 *)(param_1 + 100);
      UIImage::get_Rect(&lStack_b0,param_1,0);
      lStack_70 = lStack_b0;
      uStack_68 = uStack_a8;
      plVar2 = (longlong *)UnityEngine.Rect::get_width(&lStack_70,0);
      unaff_r6 = &lStack_c0;
      UIImage::get_Rect(unaff_r6,param_1,0);
      unaff_d10 = FloatVectorAdd(CONCAT44(uVar1,uVar1),
                                 CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar12),2);
      unaff_d11 = FloatVectorAdd(CONCAT44(unaff_r5,unaff_r5),
                                 CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar15),2);
      lStack_80 = lStack_c0;
      uStack_78 = uStack_b8;
      plVar3 = (longlong *)UnityEngine.Rect::get_height(&lStack_80,0);
      uStack_dc = 0;
      plStack_e0 = plVar3;
      uStack_d0 = uVar5;
      uStack_cc = uVar9;
      uStack_c8 = uVar6;
      plStack_c4 = plVar11;
      UnityEngine.Rect::_ctor(&uStack_d0,(int)unaff_d10,(int)unaff_d11,plVar2);
      if (unaff_r8 != 0) {
        plStack_e0 = plStack_c4;
        uStack_dc = 0;
        FrUIText::set_Rect(unaff_r8,uStack_d0,uStack_cc,uStack_c8);
        if (*(int *)(param_1 + 0x3c) != 0) {
          UIControl::SetParent(*(int *)(param_1 + 0x3c),param_1,0);
          return;
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_e4 = 0x9fa07;
  uVar1 = 0;
  uVar10 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_150 = (ulonglong)uVar10 << 0x20;
  uStack_148 = CONCAT44(uVar15,uVar12);
  lStack_130 = (ulonglong)uVar10 << 0x20;
  uStack_128 = CONCAT44(uVar15,uVar12);
  lStack_140 = (ulonglong)uVar10 << 0x20;
  uStack_138 = CONCAT44(uVar15,uVar12);
  lStack_160 = (ulonglong)uVar10 << 0x20;
  uStack_158 = CONCAT44(uVar15,uVar12);
  uStack_120 = uVar5;
  uStack_11c = uVar9;
  uStack_118 = uVar6;
  plStack_114 = plVar11;
  uStack_110 = unaff_d10;
  uStack_108 = unaff_d11;
  iStack_100 = unaff_r8;
  plStack_fc = plVar3;
  plStack_f8 = plVar2;
  iStack_f4 = param_1;
  uStack_f0 = unaff_r5;
  plStack_ec = unaff_r6;
  puStack_e8 = auStack_40 + 0x38;
  if (*(int *)(iVar4 + 0x3c) != 0) {
    FrUIText::Set(uStack_d0);
    if (*(int *)(iVar4 + 0x3c) != 0) {
      FrUIText::set_AlignStyle(*(int *)(iVar4 + 0x3c),uStack_d4,0);
      iVar8 = *(int *)(iVar4 + 0x3c);
      UIImage::get_Rect(&lStack_170,iVar4,0);
      lStack_130 = lStack_170;
      uStack_128 = uStack_168;
      uVar5 = UnityEngine.Rect::get_x(&lStack_130,0);
      uVar13 = *(undefined4 *)(iVar4 + 0x60);
      UIImage::get_Rect(&lStack_180,iVar4,0);
      lStack_140 = lStack_180;
      uStack_138 = uStack_178;
      uVar6 = UnityEngine.Rect::get_y(&lStack_140,0);
      uVar16 = *(undefined4 *)(iVar4 + 100);
      UIImage::get_Rect(&lStack_190,iVar4,0);
      lStack_150 = lStack_190;
      uStack_148 = uStack_188;
      uVar7 = UnityEngine.Rect::get_width(&lStack_150,0);
      UIImage::get_Rect(&lStack_1a0,iVar4,0);
      uVar14 = FloatVectorAdd(CONCAT44(uVar5,uVar5),
                              CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar13),2);
      uVar17 = FloatVectorAdd(CONCAT44(uVar6,uVar6),
                              CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar16),2);
      lStack_160 = lStack_1a0;
      uStack_158 = uStack_198;
      uVar5 = UnityEngine.Rect::get_height(&lStack_160,0);
      uStack_1b0 = uVar1;
      uStack_1ac = uVar10;
      uStack_1a8 = uVar12;
      uStack_1a4 = uVar15;
      UnityEngine.Rect::_ctor(&uStack_1b0,(int)uVar14,(int)uVar17,uVar7,uVar5,0);
      if (iVar8 != 0) {
        FrUIText::set_Rect(iVar8,uStack_1b0,uStack_1ac,uStack_1a8,uStack_1a4,0);
        if (*(int *)(iVar4 + 0x3c) != 0) {
          UIControl::SetParent(*(int *)(iVar4 + 0x3c),iVar4,0);
          return;
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  iVar4 = *(int *)((int)uVar14 + 0x3c);
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),iVar4);
  if (iVar4 == 0) {
    uVar14 = func_0x00e899f0();
  }
  *(int *)((int)uVar14 + 0x40) = (int)((ulonglong)uVar14 >> 0x20);
  return;
}



// void UITextImage__SetText (UITextImage_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, int32_t align, float width, const MethodInfo* method);
// RVA 0x9ba08

void UITextImage::SetText(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 unaff_d10;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined8 unaff_d11;
  undefined8 uVar12;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 uStack_d0;
  uint uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  longlong lStack_c0;
  undefined8 uStack_b8;
  longlong lStack_b0;
  undefined8 uStack_a8;
  longlong lStack_a0;
  undefined8 uStack_98;
  longlong lStack_90;
  undefined8 uStack_88;
  longlong lStack_80;
  undefined8 uStack_78;
  longlong lStack_70;
  undefined8 uStack_68;
  longlong lStack_60;
  undefined8 uStack_58;
  longlong lStack_50;
  undefined8 uStack_48;
  
  uVar5 = 0;
  uVar6 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_70 = (ulonglong)uVar6 << 0x20;
  uStack_68 = CONCAT44(uVar8,uVar7);
  lStack_50 = (ulonglong)uVar6 << 0x20;
  uStack_48 = CONCAT44(uVar8,uVar7);
  lStack_60 = (ulonglong)uVar6 << 0x20;
  uStack_58 = CONCAT44(uVar8,uVar7);
  lStack_80 = (ulonglong)uVar6 << 0x20;
  uStack_78 = CONCAT44(uVar8,uVar7);
  if (*(int *)(param_1 + 0x3c) != 0) {
    FrUIText::Set(in_stack_00000010);
    if (*(int *)(param_1 + 0x3c) != 0) {
      FrUIText::set_AlignStyle(*(int *)(param_1 + 0x3c),in_stack_0000000c,0);
      iVar4 = *(int *)(param_1 + 0x3c);
      UIImage::get_Rect(&lStack_90,param_1,0);
      lStack_50 = lStack_90;
      uStack_48 = uStack_88;
      uVar1 = UnityEngine.Rect::get_x(&lStack_50,0);
      uVar9 = *(undefined4 *)(param_1 + 0x60);
      UIImage::get_Rect(&lStack_a0,param_1,0);
      lStack_60 = lStack_a0;
      uStack_58 = uStack_98;
      uVar2 = UnityEngine.Rect::get_y(&lStack_60,0);
      uVar11 = *(undefined4 *)(param_1 + 100);
      UIImage::get_Rect(&lStack_b0,param_1,0);
      lStack_70 = lStack_b0;
      uStack_68 = uStack_a8;
      uVar3 = UnityEngine.Rect::get_width(&lStack_70,0);
      UIImage::get_Rect(&lStack_c0,param_1,0);
      uVar10 = FloatVectorAdd(CONCAT44(uVar1,uVar1),
                              CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar9),2);
      uVar12 = FloatVectorAdd(CONCAT44(uVar2,uVar2),
                              CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar11),2);
      lStack_80 = lStack_c0;
      uStack_78 = uStack_b8;
      uVar1 = UnityEngine.Rect::get_height(&lStack_80,0);
      uStack_d0 = uVar5;
      uStack_cc = uVar6;
      uStack_c8 = uVar7;
      uStack_c4 = uVar8;
      UnityEngine.Rect::_ctor(&uStack_d0,(int)uVar10,(int)uVar12,uVar3,uVar1,0);
      if (iVar4 != 0) {
        FrUIText::set_Rect(iVar4,uStack_d0,uStack_cc,uStack_c8,uStack_c4,0);
        if (*(int *)(param_1 + 0x3c) != 0) {
          UIControl::SetParent(*(int *)(param_1 + 0x3c),param_1,0);
          return;
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  iVar4 = *(int *)((int)uVar10 + 0x3c);
  uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),iVar4);
  if (iVar4 == 0) {
    uVar10 = func_0x00e899f0();
  }
  *(int *)((int)uVar10 + 0x40) = (int)((ulonglong)uVar10 >> 0x20);
  return;
}



// void UITextImage__SetTextLineSpacing (UITextImage_o* __this, float lineSpacing, const MethodInfo* method);
// RVA 0x9bb6c

void UITextImage::SetTextLineSpacing(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 == 0) {
    uVar2 = func_0x00e899f0();
    param_2 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar1 = (int)uVar2;
  }
  *(undefined4 *)(iVar1 + 0x40) = param_2;
  return;
}



// void UITextImage__SetTextOffset (UITextImage_o* __this, float x, float y, const MethodInfo* method);
// RVA 0x9bb84

void UITextImage::SetTextOffset(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_10 = 0;
  uStack_14 = 0;
  UnityEngine.Vector2::_ctor(&uStack_14,param_2,param_3,0);
  *(undefined4 *)(param_1 + 0x60) = uStack_14;
  *(undefined4 *)(param_1 + 100) = uStack_10;
  return;
}



// void UITextImage__SetText (UITextImage_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x9bba8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int UITextImage::SetText(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined1 (*pauVar12) [16];
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint extraout_s0;
  uint uVar24;
  undefined4 extraout_s0_00;
  uint extraout_s0_01;
  uint extraout_s0_02;
  uint uVar25;
  uint extraout_s0_03;
  uint extraout_s0_04;
  uint extraout_s0_05;
  undefined4 extraout_s0_06;
  uint extraout_s0_07;
  uint extraout_s0_08;
  uint extraout_s0_09;
  uint extraout_s0_10;
  uint extraout_s0_11;
  uint extraout_s0_12;
  uint extraout_s0_13;
  uint extraout_s0_14;
  undefined4 extraout_s0_15;
  uint extraout_s0_16;
  uint extraout_s0_17;
  uint extraout_s0_18;
  uint extraout_s0_19;
  uint extraout_s0_20;
  uint extraout_s0_21;
  uint extraout_s0_22;
  uint extraout_s0_23;
  uint extraout_s0_24;
  undefined4 extraout_s0_25;
  uint extraout_s0_26;
  uint extraout_s0_27;
  uint extraout_s0_28;
  uint extraout_s0_29;
  uint extraout_s0_30;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  ulonglong uVar26;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  uint extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined8 in_d1;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s7;
  int iVar27;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar28;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  int iStack_104;
  int iStack_f0;
  int iStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  int iStack_68;
  undefined4 *puStack_64;
  
  uVar13 = (undefined4)((ulonglong)in_d1 >> 0x20);
  uVar7 = (undefined4)((ulonglong)in_d0 >> 0x20);
  piVar6 = *(int **)(param_1 + 0x3c);
  if (piVar6 == (int *)0x0) {
    uVar37 = func_0x00e899f0();
    param_2 = (int)((ulonglong)uVar37 >> 0x20);
    piVar6 = (int *)uVar37;
    uVar7 = extraout_s1;
    uVar13 = extraout_s3;
  }
  piVar6[0xe] = param_2;
  if (cRam0141cd48 == '\0') {
    uVar7 = func_0x00e8e7f8(0x14d,param_2,0);
    *(undefined4 *)PTR_DAT_0127d81c = uVar7;
    uVar7 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar7;
    uVar7 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar7;
    uVar7 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x8c);
    cRam0141cd48 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar7;
    uVar7 = extraout_s1_00;
    uVar13 = extraout_s3_00;
  }
  puVar5 = PTR_DAT_0127d81c;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  piVar6[0xd] = 0;
  iVar8 = *(int *)puVar5;
  iVar27 = piVar6[0x10];
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar5;
    uVar7 = extraout_s1_01;
    uVar13 = extraout_s3_01;
  }
  uVar37 = FloatVectorMult(CONCAT44(uVar13,**(undefined4 **)(iVar8 + 0x50)),
                           CONCAT44(uVar7,piVar6[0x1a]),2,0x20);
  uVar37 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),iVar27),uVar37,2,0x20);
  piVar6[0x10] = (int)uVar37;
  iVar8 = 0;
  if (piVar6[0xf] != 0) {
    iVar8 = piVar6[0xe];
  }
  if (piVar6[0xf] == 0 || iVar8 == 0) {
    return iVar8;
  }
  iVar8 = System.String::get_Length(iVar8,0);
  puVar2 = PTR_DAT_0127c98c;
  if (iVar8 < 1) {
    return iVar8;
  }
  iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(iVar8,0);
  iVar27 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.ArrayList::_ctor(iVar27,0);
  puVar3 = PTR_DAT_0127c63c;
  iVar21 = piVar6[0xe];
  uVar7 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar7);
  iVar9 = func_0x00e860a0(uVar7,1);
  uVar26 = (ulonglong)extraout_s0;
  piVar20 = piVar6;
  if (iVar9 != 0) {
    if (*(int *)(iVar9 + 0xc) == 0) {
      func_0x00e89b48();
      uVar24 = func_0x00e89944();
      uVar26 = (ulonglong)uVar24;
    }
    *(undefined2 *)(iVar9 + 0x10) = 10;
    if (iVar21 != 0) {
      iVar9 = System.String::Split(iVar21,iVar9,0);
      puVar4 = PTR_DAT_0127c930;
      puVar1 = PTR_DAT_0127c380;
      uVar26 = CONCAT44(extraout_s1_02,extraout_s0_00);
      uVar7 = extraout_s3_02;
      if ((char)piVar6[0x16] == '\0') {
        if (iVar9 == 0) goto LAB_000f1012;
        for (uVar24 = 0; (int)uVar24 < (int)*(uint *)(iVar9 + 0xc); uVar24 = uVar24 + 1) {
          if (*(uint *)(iVar9 + 0xc) <= uVar24) {
            func_0x00e89b48();
            uVar25 = func_0x00e89944();
            uVar26 = (ulonglong)uVar25;
          }
          piVar20 = &iStack_68;
          if (iVar27 == 0) goto LAB_000f1012;
          uVar7 = *(undefined4 *)(iVar9 + 0x10 + uVar24 * 4);
          func_0x00e97d5c(&iStack_68,0x1e,iVar27);
          uVar7 = (*(code *)*puStack_64)(iStack_68,uVar7);
          uVar26 = CONCAT44(extraout_s1_06,uVar7);
          uVar7 = extraout_s3_05;
        }
      }
      else {
        if (iVar9 == 0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_000f0740);
        for (piVar19 = (int *)0x0; (int)piVar19 < *(int *)(iVar9 + 0xc);
            piVar19 = (int *)((int)piVar19 + 1)) {
          piVar10 = (int *)func_0x00e919f4(*(undefined4 *)puVar2);
          System.Collections.ArrayList::_ctor(piVar10,0);
          if (*(int **)(iVar9 + 0xc) <= piVar19) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar7 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar7);
          iVar21 = func_0x00e860a0(uVar7,1);
          uVar26 = (ulonglong)extraout_s0_01;
          piVar20 = piVar19;
          if (iVar21 == 0) goto LAB_000f1012;
          if (*(int *)(iVar21 + 0xc) == 0) {
            func_0x00e89b48();
            uVar24 = func_0x00e89944();
            uVar26 = (ulonglong)uVar24;
          }
          *(undefined2 *)(iVar21 + 0x10) = 0x20;
          iVar11 = *(int *)(iVar9 + 0x10 + (int)piVar19 * 4);
          if (iVar11 == 0) goto LAB_000f1012;
          iVar21 = System.String::Split(iVar11,iVar21,0);
          uVar26 = (ulonglong)extraout_s0_02;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            uVar24 = func_0x00e97f1c();
            uVar26 = (ulonglong)uVar24;
          }
          if (iVar21 == 0) goto LAB_000f1012;
          iVar18 = iVar21 + 0x10;
          uVar24 = 0;
          uVar37 = 0;
          iVar11 = **(int **)(*(int *)puVar1 + 0x50);
          while ((int)uVar24 < (int)*(uint *)(iVar21 + 0xc)) {
            iVar23 = piVar6[0xf];
            if (*(uint *)(iVar21 + 0xc) <= uVar24) {
              func_0x00e89b48();
              uVar25 = func_0x00e89944();
              uVar26 = (ulonglong)uVar25;
            }
            if (iVar23 == 0) goto LAB_000f1012;
            uVar7 = FrFont::GetTextWidth(iVar23,*(undefined4 *)(iVar18 + uVar24 * 4),piVar6[0x11]);
            uVar28 = FloatVectorMult(CONCAT44(uVar7,uVar7),CONCAT44(extraout_s3_03,piVar6[0x1a]),2,
                                     0x20);
            uVar26 = FloatVectorMult(CONCAT44(extraout_s1_04,piVar6[0x18]),unaff_d11,2,0x20);
            uVar37 = FloatVectorAdd(uVar37,uVar28,2);
            if ((float)uVar37 <= (float)uVar26) {
              if (*(uint *)(iVar21 + 0xc) <= uVar24) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar7 = System.String::Concat(0,iVar11,*(undefined4 *)(iVar18 + uVar24 * 4),0);
            }
            else {
              piVar20 = piVar6;
              if (iVar11 == 0) goto LAB_000f1012;
              uVar7 = System.String::Trim(iVar11,0);
              iVar11 = *(int *)puVar1;
              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar11 = *(int *)puVar1;
              }
              iVar11 = System.String::op_Inequality(0,**(undefined4 **)(iVar11 + 0x50),uVar7,0);
              uVar26 = (ulonglong)extraout_s0_03;
              if (iVar11 == 1) {
                if (piVar10 == (int *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&iStack_68,0x1e,piVar10);
                (*(code *)*puStack_64)(iStack_68,uVar7);
              }
              if (*(uint *)(iVar21 + 0xc) <= uVar24) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar7 = *(undefined4 *)(iVar18 + uVar24 * 4);
              uVar37 = uVar28;
            }
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar11 = System.String::Concat(0,uVar7,*(undefined4 *)puVar4,0);
            uVar26 = (ulonglong)extraout_s0_04;
            piVar20 = piVar6;
            if (piVar6[0xf] == 0) goto LAB_000f1012;
            unaff_d9 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),piVar6[0x11]);
            uVar7 = FrFont::GetTextWidth(piVar6[0xf],*(undefined4 *)puVar4);
            uVar26 = CONCAT44(extraout_s1_03,piVar6[0x1a]);
            uVar28 = FloatVectorAdd(uVar37,unaff_d9,2);
            uVar24 = uVar24 + 1;
            uVar37 = FloatVectorMult(CONCAT44(uVar7,uVar7),uVar26,2,0x20);
            uVar37 = FloatVectorAdd(uVar28,uVar37,2);
          }
          if (iVar11 == 0) goto LAB_000f1012;
          uVar7 = System.String::Trim(iVar11,0);
          iVar21 = *(int *)puVar1;
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar21 = *(int *)puVar1;
          }
          iVar21 = System.String::op_Inequality(0,**(undefined4 **)(iVar21 + 0x50),uVar7,0);
          uVar26 = (ulonglong)extraout_s0_05;
          piVar20 = piVar10;
          if (iVar21 == 1) {
            if (piVar10 == (int *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&iStack_68,0x1e,piVar10);
            (*(code *)*puStack_64)(iStack_68,uVar7);
          }
          else if (piVar10 == (int *)0x0) goto LAB_000f1012;
          iVar21 = 0;
          while( true ) {
            func_0x00e97d5c(&iStack_68,0x17,piVar10);
            iVar11 = (*(code *)*puStack_64)(iStack_68);
            uVar26 = CONCAT44(extraout_s1_05,extraout_s0_06);
            if (iVar11 <= iVar21) break;
            func_0x00e97d5c(&iStack_68,0x15,piVar10);
            uVar7 = (*(code *)*puStack_64)(iStack_68,iVar21);
            uVar26 = (ulonglong)extraout_s0_07;
            if (iVar27 == 0) goto LAB_000f1012;
            func_0x00e97d5c(&iStack_68,0x1e,iVar27);
            (*(code *)*puStack_64)(iStack_68,uVar7);
            iVar21 = iVar21 + 1;
          }
          uVar7 = extraout_s3_04;
        }
      }
      piVar20 = piVar6;
      if (piVar6[0xf] != 0) {
        uVar37 = FixedToFP(CONCAT44(uVar7,*(undefined4 *)(piVar6[0xf] + 0x18)),0,0,0,0x20);
        uVar26 = CONCAT44((int)(uVar26 >> 0x20),piVar6[0x10]);
        if (iVar27 != 0) {
          uVar37 = FloatVectorAdd(uVar37,uVar26,2);
          func_0x00e97d5c(&iStack_68,0x17,iVar27);
          uVar7 = (*(code *)*puStack_64)(iStack_68);
          uVar28 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
          uVar26 = FloatVectorMult(uVar37,uVar28,2,0x20);
          piVar6[0x17] = (int)uVar26;
          iVar9 = piVar6[0xf];
          if (iVar9 != 0) {
            uVar7 = ___divsi3(*(undefined4 *)(iVar9 + 0xc),*(undefined4 *)(iVar9 + 0x14));
            puVar3 = PTR_DAT_0127d8b4;
            puVar2 = PTR_DAT_0127c380;
            pauVar12 = (undefined1 (*) [16])(piVar6 + 4);
            iVar9 = 0;
            while( true ) {
              func_0x00e97d5c(&iStack_68,0x17,iVar27);
              iVar21 = (*(code *)*puStack_64)(iStack_68);
              uVar26 = (ulonglong)extraout_s0_08;
              if (iVar21 <= iVar9) break;
              iVar21 = iVar9 + 1;
              uVar28 = 0;
              uVar29 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
              iStack_e0 = 0;
              uVar29 = FloatVectorMult(uVar37,uVar29,2,0x20);
              while( true ) {
                func_0x00e97d5c(&iStack_68,0x15,iVar27);
                uVar13 = (*(code *)*puStack_64)(iStack_68,iVar9);
                iVar11 = func_0x000e9ad4(uVar13,*(undefined4 *)puVar2);
                uVar26 = (ulonglong)extraout_s0_09;
                if (iVar11 == 0) goto LAB_000f1012;
                uVar13 = func_0x000e9ad4(uVar13,*(undefined4 *)puVar2);
                iVar11 = System.String::get_Length(uVar13,0);
                if (iVar11 <= iStack_e0) break;
                func_0x00e97d5c(&iStack_68,0x15,iVar27);
                uVar13 = (*(code *)*puStack_64)(iStack_68,iVar9);
                iVar11 = func_0x000e9ad4(uVar13,*(undefined4 *)puVar2);
                uVar26 = (ulonglong)extraout_s0_10;
                if (iVar11 == 0) goto LAB_000f1012;
                uVar13 = func_0x000e9ad4(uVar13,*(undefined4 *)puVar2);
                iVar11 = System.String::get_Chars(uVar13,iStack_e0,0);
                uVar26 = (ulonglong)extraout_s0_11;
                if (piVar6[0xf] == 0) goto LAB_000f1012;
                uVar13 = FrFont::getCharWidth(piVar6[0xf],iVar11);
                uVar26 = (ulonglong)extraout_s0_12;
                iVar18 = piVar6[0xf];
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),piVar6[0x1a]);
                if (iVar18 == 0) goto LAB_000f1012;
                iVar22 = *(int *)(iVar18 + 0x14);
                iVar23 = *(int *)(iVar18 + 0x18);
                iVar18 = func_0x00e919f4(*(undefined4 *)puVar3);
                UISpriteX::_ctor();
                iVar11 = ___divmodsi4(iVar11 + -0x20,uVar7,&iStack_dc);
                uVar26 = (ulonglong)extraout_s0_13;
                iVar23 = iVar23 * iVar11;
                iVar22 = iVar22 * iStack_dc;
                unaff_d10 = CONCAT44(iVar23,iVar23);
                if (iVar18 == 0) goto LAB_000f1012;
                *(undefined1 *)(iVar18 + 0x38) = 0;
                *(undefined1 *)(iVar18 + 0x24) = 1;
                uVar14 = UnityEngine.Rect::get_x(pauVar12,0);
                uVar26 = (ulonglong)extraout_s0_14;
                if (piVar6[0xf] == 0) goto LAB_000f1012;
                iVar23 = *(int *)(piVar6[0xf] + 0x14);
                iVar11 = *(int *)puVar5;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar11 = *(int *)puVar5;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),piVar6[0x1a]);
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar11 + 0x50));
                uVar15 = UnityEngine.Rect::get_y(pauVar12,0);
                uVar16 = UnityEngine.Rect::get_height(pauVar12,0);
                uVar26 = CONCAT44(extraout_s1_08,extraout_s0_15);
                if (piVar6[0xf] == 0) goto LAB_000f1012;
                iVar23 = iVar23 / 2;
                uVar32 = FixedToFP(CONCAT44(iVar23,iVar23),0,0,0,0x20);
                uVar36 = FixedToFP(CONCAT44(extraout_s5,*(undefined4 *)(piVar6[0xf] + 0x18)),0,0,0,
                                   0x20);
                uVar30 = FloatVectorAdd(uVar28,CONCAT44(uVar14,uVar14),2);
                uVar33 = CONCAT44(extraout_s3_06,**(undefined4 **)(*(int *)puVar5 + 0x50));
                uVar31 = FloatVectorAdd(CONCAT44(uVar15,uVar15),CONCAT44(uVar16,uVar16),2);
                uVar32 = FloatVectorMult(unaff_d12,uVar32,2,0x20);
                uStack_ac = 0;
                uVar34 = FloatVectorMult(uVar29,uVar33,2,0x20);
                uStack_b0 = 0;
                uVar35 = FloatVectorMult(uVar33,CONCAT44(extraout_s1_08,piVar6[0x1a]),2,0x20);
                uVar33 = FloatVectorMult(unaff_d9,uVar32,2,0x20);
                uVar32 = FloatVectorMult(uVar34,CONCAT44(extraout_s1_08,piVar6[0x1a]),2,0x20);
                uVar34 = FloatVectorMult(uVar35,uVar36,2,0x20);
                uVar33 = FloatVectorAdd(uVar30,uVar33,2);
                uVar31 = FloatVectorSub(uVar31,uVar32,2,0x20);
                uVar33 = FPToFixed(uVar33,0,0,3,0x20);
                uVar32 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
                uVar30 = FixedToFP(uVar33,0,0,0,0x20);
                uVar33 = FloatVectorAdd(uVar31,uVar32,2);
                uVar14 = UnityEngine.Vector2::_ctor(&uStack_b0,(int)uVar30,(int)uVar33,0);
                uVar26 = CONCAT44(extraout_s1_09,uVar14);
                *(undefined4 *)(iVar18 + 0x1c) = uStack_b0;
                *(undefined4 *)(iVar18 + 0x20) = uStack_ac;
                *(undefined1 *)(iVar18 + 100) = 1;
                if (*(char *)(iVar18 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar18 + 0x6c) = 1;
                }
                iVar11 = piVar6[0xf];
                if (iVar11 == 0) goto LAB_000f1012;
                uVar31 = FixedToFP(CONCAT44(extraout_s3_07,*(undefined4 *)(iVar11 + 0x18)),0,0,0,
                                   0x20);
                uVar30 = FixedToFP(CONCAT44(extraout_s1_09,*(undefined4 *)(iVar11 + 0x14)),0,0,0,
                                   0x20);
                uVar33 = CONCAT44(extraout_s1_09,**(undefined4 **)(*(int *)puVar5 + 0x50));
                uStack_b4 = 0;
                uVar31 = FloatVectorMult(uVar33,uVar31,2,0x20);
                uStack_b8 = 0;
                uVar33 = FloatVectorMult(uVar30,uVar33,2,0x20);
                uVar33 = FloatVectorMult(uVar33,CONCAT44(extraout_s3_07,piVar6[0x1a]),2,0x20);
                uVar30 = FloatVectorMult(CONCAT44(extraout_s3_07,piVar6[0x1a]),uVar31,2,0x20);
                uVar24 = UnityEngine.Vector2::_ctor(&uStack_b8,(int)uVar33,(int)uVar30,0);
                uVar26 = (ulonglong)uVar24;
                *(undefined4 *)(iVar18 + 0x14) = uStack_b8;
                *(undefined4 *)(iVar18 + 0x18) = uStack_b4;
                *(undefined1 *)(iVar18 + 100) = 1;
                if (*(char *)(iVar18 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar18 + 0x6c) = 1;
                }
                iVar11 = piVar6[0xf];
                if (iVar11 == 0) goto LAB_000f1012;
                uVar33 = FixedToFP(unaff_d10,0,0,0,0x20);
                *(undefined4 *)(iVar18 + 0x30) = *(undefined4 *)(iVar11 + 8);
                uVar31 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
                *(undefined1 *)(iVar18 + 0x6c) = 1;
                uVar32 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar11 + 0x14)),0,0,0,
                                   0x20);
                uStack_c8 = 0;
                uStack_c0 = 0;
                uVar30 = FixedToFP(CONCAT44(extraout_s7,*(undefined4 *)(iVar11 + 0x18)),0,0,0,0x20);
                uVar24 = UnityEngine.Rect::_ctor
                                   ((int)uVar30,&uStack_c8,(int)uVar31,(int)uVar33,(int)uVar32,
                                    (int)uVar30,0);
                *(undefined4 *)(iVar18 + 0x3c) = (undefined4)uStack_c8;
                *(undefined4 *)(iVar18 + 0x40) = uStack_c8._4_4_;
                *(undefined4 *)(iVar18 + 0x44) = (undefined4)uStack_c0;
                *(undefined4 *)(iVar18 + 0x48) = uStack_c0._4_4_;
                *(undefined1 *)(iVar18 + 0x6c) = 1;
                iVar11 = piVar6[0x12];
                iVar23 = piVar6[0x13];
                *(undefined8 *)(iVar18 + 0x58) = *(undefined8 *)(piVar6 + 0x14);
                *(int *)(iVar18 + 0x50) = iVar11;
                *(int *)(iVar18 + 0x54) = iVar23;
                if (*(char *)((int)piVar6 + 0x22) != '\0') {
                  uVar24 = UISpriteX::SetClip(iVar18,piVar6[9],piVar6[10],piVar6[0xb],piVar6[0xc]);
                }
                uVar26 = (ulonglong)uVar24;
                if (iVar8 == 0) goto LAB_000f1012;
                uVar33 = FloatVectorMult(CONCAT44(uVar13,uVar13),unaff_d11,2,0x20);
                func_0x00e97d5c(&iStack_68,0x1e,iVar8);
                (*(code *)*puStack_64)(iStack_68,iVar18);
                uVar33 = FloatVectorAdd(uVar33,CONCAT44(extraout_s1_07,piVar6[0x11]),2);
                iStack_e0 = iStack_e0 + 1;
                uVar28 = FloatVectorAdd(uVar28,uVar33,2);
              }
              iVar9 = iVar21;
            }
            iVar9 = piVar6[0x19];
            if (iVar9 == 1 || iVar9 == 3) {
              uVar37 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uRam000f1028);
              iStack_104 = 0;
              iVar9 = 0;
              while( true ) {
                func_0x00e97d5c(&iStack_68,0x17,iVar27);
                iVar21 = (*(code *)*puStack_64)(iStack_68);
                uVar26 = (ulonglong)extraout_s0_22;
                if (iVar21 <= iVar9) break;
                func_0x00e97d5c(&iStack_68,0x15,iVar27);
                uVar7 = (*(code *)*puStack_64)(iStack_68,iVar9);
                iVar21 = func_0x000e9ad4(uVar7,*(undefined4 *)puVar2);
                uVar26 = (ulonglong)extraout_s0_23;
                piVar20 = piVar6;
                if (piVar6[0xf] == 0) goto LAB_000f1012;
                uVar7 = FrFont::GetTextWidth(piVar6[0xf],iVar21,piVar6[0x11]);
                uStack_78 = *(undefined8 *)*pauVar12;
                uStack_70 = *(undefined8 *)(piVar6 + 6);
                uVar28 = FloatVectorMult(CONCAT44(uVar7,uVar7),CONCAT44(extraout_s1_11,piVar6[0x1a])
                                         ,2,0x20);
                uVar7 = UnityEngine.Rect::get_width(&uStack_78,0);
                uVar28 = FloatVectorSub(CONCAT44(uVar7,uVar7),uVar28,2,0x20);
                if (piVar6[0x19] == 3) {
                  uStack_88 = SUB168(*pauVar12,0);
                  uStack_80 = SUB168(*pauVar12,8);
                  uVar7 = UnityEngine.Rect::get_height(&uStack_88,0);
                  uVar26 = CONCAT44(extraout_s1_12,extraout_s0_25);
                  if (piVar6[0xf] == 0) goto LAB_000f1012;
                  uVar14 = *(undefined4 *)(piVar6[0xf] + 0x18);
                  iVar11 = *(int *)puVar5;
                  uVar13 = extraout_s3_08;
                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar26 = (ulonglong)extraout_s1_13 << 0x20;
                    iVar11 = *(int *)puVar5;
                    uVar13 = extraout_s3_09;
                  }
                  uVar29 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44(uVar13,**(undefined4 **)(iVar11 + 0x50)),
                                           2,0x20);
                  uStack_98 = *(undefined8 *)*pauVar12;
                  uStack_90 = *(undefined8 *)(piVar6 + 6);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44((int)(uVar26 >> 0x20),piVar6[0x1a]),2,
                                           0x20);
                  uVar13 = UnityEngine.Rect::get_height(&uStack_98,0);
                  uVar33 = FloatVectorSub(CONCAT44(uVar7,uVar7),uVar29,2,0x20);
                  uVar29 = FloatVectorMult(CONCAT44(uVar13,uVar13),uVar37,2,0x20);
                  uVar29 = FloatVectorAdd(uVar33,uVar29,2);
                  uVar29 = FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
                  uVar24 = extraout_s0_26;
                }
                else {
                  uVar29 = 0;
                  uVar24 = extraout_s0_24;
                }
                uVar26 = (ulonglong)uVar24;
                if (iVar21 == 0) goto LAB_000f1012;
                uVar28 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
                iVar11 = 0;
                while( true ) {
                  iVar18 = System.String::get_Length(iVar21,0);
                  uVar26 = (ulonglong)extraout_s0_27;
                  if (iVar18 <= iVar11) break;
                  piVar20 = piVar6;
                  if (iVar8 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&iStack_68,0x15,iVar8);
                  iVar23 = iStack_104 + iVar11;
                  piVar19 = (int *)(*(code *)*puStack_64)(iStack_68,iVar23);
                  func_0x00e97d5c(&iStack_68,0x15,iVar8);
                  uVar7 = (*(code *)*puStack_64)(iStack_68,iVar23);
                  iVar18 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_28;
                  piVar20 = piVar19;
                  if (iVar18 == 0) goto LAB_000f1012;
                  iVar18 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  piVar20 = *(int **)(iVar18 + 0x1c);
                  func_0x00e97d5c(&iStack_68,0x15,iVar8);
                  uVar7 = (*(code *)*puStack_64)(iStack_68,iVar23);
                  iVar18 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_29;
                  if (iVar18 == 0) goto LAB_000f1012;
                  iVar18 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uVar30 = FloatVectorAdd(uVar28,CONCAT44(piVar20,piVar20),2);
                  uVar33 = FloatVectorSub(CONCAT44(extraout_s1_14,*(undefined4 *)(iVar18 + 0x20)),
                                          uVar29,2,0x20);
                  uStack_cc = 0;
                  uStack_d0 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_d0,(int)uVar30,(int)uVar33,0);
                  iVar18 = func_0x000ee34c(piVar19,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_30;
                  piVar20 = piVar19;
                  if (iVar18 == 0) goto LAB_000f1012;
                  iVar18 = func_0x000ee34c(piVar19,*(undefined4 *)puVar3);
                  *(undefined4 *)(iVar18 + 0x1c) = uStack_d0;
                  *(undefined4 *)(iVar18 + 0x20) = uStack_cc;
                  *(undefined1 *)(iVar18 + 100) = 1;
                  if (*(char *)(iVar18 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar18 + 0x6c) = 1;
                  }
                  iVar11 = iVar11 + 1;
                }
                iVar21 = System.String::get_Length(iVar21,0);
                iVar9 = iVar9 + 1;
                iStack_104 = iStack_104 + iVar21;
              }
            }
            else if (iVar9 == 2) {
              iStack_f0 = 0;
              iVar9 = 0;
              while( true ) {
                func_0x00e97d5c(&iStack_68,0x17,iVar27);
                iVar21 = (*(code *)*puStack_64)(iStack_68);
                uVar26 = (ulonglong)extraout_s0_16;
                if (iVar21 <= iVar9) break;
                func_0x00e97d5c(&iStack_68,0x15,iVar27);
                uVar7 = (*(code *)*puStack_64)(iStack_68,iVar9);
                iVar21 = func_0x000e9ad4(uVar7,*(undefined4 *)puVar2);
                uVar26 = (ulonglong)extraout_s0_17;
                piVar20 = piVar6;
                if (piVar6[0xf] == 0) goto LAB_000f1012;
                uVar7 = FrFont::GetTextWidth(piVar6[0xf],iVar21,piVar6[0x11]);
                uStack_a8 = *(undefined8 *)*pauVar12;
                uStack_a0 = *(undefined8 *)(piVar6 + 6);
                uVar37 = FloatVectorMult(CONCAT44(uVar7,uVar7),CONCAT44(extraout_s1_10,piVar6[0x1a])
                                         ,2,0x20);
                uVar7 = UnityEngine.Rect::get_width(&uStack_a8,0);
                if (iVar21 == 0) goto LAB_000f101e;
                uVar37 = FloatVectorSub(CONCAT44(uVar7,uVar7),uVar37,2,0x20);
                iVar11 = 0;
                while( true ) {
                  iVar18 = System.String::get_Length(iVar21,0);
                  uVar26 = (ulonglong)extraout_s0_18;
                  if (iVar18 <= iVar11) break;
                  piVar20 = piVar6;
                  if (iVar8 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&iStack_68,0x15,iVar8);
                  iVar23 = iStack_f0 + iVar11;
                  piVar19 = (int *)(*(code *)*puStack_64)(iStack_68,iVar23);
                  func_0x00e97d5c(&iStack_68,0x15,iVar8);
                  uVar7 = (*(code *)*puStack_64)(iStack_68,iVar23);
                  iVar18 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_19;
                  if (iVar18 == 0) goto LAB_000f1012;
                  iVar18 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  piVar20 = *(int **)(iVar18 + 0x1c);
                  func_0x00e97d5c(&iStack_68,0x15,iVar8);
                  uVar7 = (*(code *)*puStack_64)(iStack_68,iVar23);
                  iVar18 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_20;
                  if (iVar18 == 0) goto LAB_000f1012;
                  uVar28 = FloatVectorAdd(uVar37,CONCAT44(piVar20,piVar20),2);
                  iVar18 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uStack_d4 = 0;
                  uStack_d8 = 0;
                  UnityEngine.Vector2::_ctor
                            (&uStack_d8,(int)uVar28,*(undefined4 *)(iVar18 + 0x20),0);
                  iVar18 = func_0x000ee34c(piVar19,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_21;
                  piVar20 = piVar19;
                  if (iVar18 == 0) goto LAB_000f1012;
                  iVar18 = func_0x000ee34c(piVar19,*(undefined4 *)puVar3);
                  *(undefined4 *)(iVar18 + 0x1c) = uStack_d8;
                  *(undefined4 *)(iVar18 + 0x20) = uStack_d4;
                  *(undefined1 *)(iVar18 + 100) = 1;
                  if (*(char *)(iVar18 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar18 + 0x6c) = 1;
                  }
                  iVar11 = iVar11 + 1;
                }
                iVar21 = System.String::get_Length(iVar21,0);
                iVar9 = iVar9 + 1;
                iStack_f0 = iStack_f0 + iVar21;
              }
            }
            piVar20 = piVar6;
            if (iVar8 != 0) {
              func_0x00e97d5c(&iStack_68,0x17,iVar8);
              uVar7 = (*(code *)*puStack_64)(iStack_68);
              uVar13 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar13);
              iVar27 = func_0x00e860a0(uVar13,uVar7);
              piVar6[0xd] = iVar27;
              puVar5 = PTR_DAT_0127d8b0;
              iVar27 = 4;
              do {
                func_0x00e97d5c(&iStack_68,0x17,iVar8);
                iVar9 = (*(code *)*puStack_64)(iStack_68);
                uVar24 = iVar27 - 4;
                if (iVar9 <= (int)uVar24) {
                  return iVar9;
                }
                piVar20 = (int *)piVar6[0xd];
                puVar17 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar5);
                UISpriteSet::_ctor();
                if (piVar20 == (int *)0x0) {
LAB_000f0ff8:
                  iVar8 = func_0x00e899f0();
                  return iVar8;
                }
                if ((uint)piVar20[3] <= uVar24) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((puVar17 != (undefined4 *)0x0) &&
                   (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),*puVar17), iVar9 == 0))
                goto LAB_000f1016;
                piVar20[iVar27] = (int)puVar17;
                iVar9 = piVar6[0xd];
                if (iVar9 == 0) goto LAB_000f0ff8;
                if (*(uint *)(iVar9 + 0xc) <= uVar24) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar9 = *(int *)(iVar9 + iVar27 * 4);
                if (iVar9 == 0) goto LAB_000f0ff8;
                iVar9 = *(int *)(iVar9 + 8);
                func_0x00e97d5c(&iStack_68,0x15,iVar8);
                uVar7 = (*(code *)*puStack_64)(iStack_68,uVar24);
                if (iVar9 == 0) goto LAB_000f0ff8;
                uVar7 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                func_0x00e97d5c(&iStack_68,0x1e,iVar9);
                (*(code *)*puStack_64)(iStack_68,uVar7);
                iVar27 = iVar27 + 1;
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_000f1012:
  func_0x00e899f0((int)uVar26);
  piVar6 = piVar20;
LAB_000f1016:
  func_0x00e89c8c();
  func_0x000eea40();
LAB_000f101e:
  func_0x00e899f0();
LAB_000f1022:
  func_0x00e899f0();
  return *piVar6;
}



// void UITextImage__SetTextColor (UITextImage_o* __this, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x9bbc0

void UITextImage::SetTextColor(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar4;
  undefined4 in_stack_00000000;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  int iStack_54;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  int **ppiStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    uStack_18 = in_stack_00000000;
    iStack_14 = 0;
    FrUIText::SetColor();
    return;
  }
  iVar1 = func_0x00e899f0();
  uStack_1c = 0x9fbdf;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  UIImage::Draw(iVar1,0);
  if (*(int *)(iVar1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_2c,5);
    (*(code *)*puStack_28)(uStack_2c);
    return;
  }
  iVar2 = func_0x00e899f0();
  uStack_30 = 0x9fc0b;
  iStack_38 = iVar1;
  ppiStack_34 = &piStack_20;
  UIImage::Destory(iVar2,0);
  if (*(int *)(iVar2 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_40,7);
    (*(code *)*puStack_3c)(uStack_40);
    return;
  }
  uVar4 = func_0x00e899f0();
  iStack_54 = iVar2;
  if (cRam0141c81c == '\0') {
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141c81c = '\x01';
  }
  if (*(int *)((int)uVar4 + 8) != 0) {
    func_0x00e97d9c(&uStack_5c,0,*(undefined4 *)PTR_DAT_0127d394);
    (*(code *)*puStack_58)(uStack_5c,(int)((ulonglong)uVar4 >> 0x20));
    return;
  }
  uVar4 = func_0x00e899f0();
  if (cRam0141c820 == '\0') {
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141c820 = '\x01';
  }
  if (*(int *)((int)uVar4 + 8) == 0) {
    func_0x00e899f0();
    return;
  }
  uVar3 = func_0x00e97d9c(&uStack_88,1,*(undefined4 *)PTR_DAT_0127d394);
  (*(code *)*puStack_84)
            (uVar3,uStack_88,(int)((ulonglong)uVar4 >> 0x20),extraout_r2,extraout_r3,uStack_5c,
             puStack_84);
  return;
}



// void UITextImage__Draw (UITextImage_o* __this, const MethodInfo* method);
// RVA 0x9bbe0

void UITextImage::Draw(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar3;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  int iStack_3c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  UIImage::Draw(param_1,0);
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*uStack_10)(uStack_14);
    return;
  }
  iVar1 = func_0x00e899f0();
  uStack_18 = 0x9fc0b;
  iStack_20 = param_1;
  iStack_1c = (int)register0x00000054 + -8;
  UIImage::Destory(iVar1,0);
  if (*(int *)(iVar1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
    return;
  }
  uVar3 = func_0x00e899f0();
  iStack_3c = iVar1;
  if (cRam0141c81c == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c81c = '\x01';
  }
  if (*(int *)((int)uVar3 + 8) != 0) {
    func_0x00e97d9c(&uStack_44,0,*(undefined4 *)PTR_DAT_0127d394);
    (*(code *)*puStack_40)(uStack_44,(int)((ulonglong)uVar3 >> 0x20));
    return;
  }
  uVar3 = func_0x00e899f0();
  if (cRam0141c820 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c820 = '\x01';
  }
  if (*(int *)((int)uVar3 + 8) == 0) {
    func_0x00e899f0();
    return;
  }
  uVar2 = func_0x00e97d9c(&uStack_70,1,*(undefined4 *)PTR_DAT_0127d394);
  (*(code *)*puStack_6c)
            (uVar2,uStack_70,(int)((ulonglong)uVar3 >> 0x20),extraout_r2,extraout_r3,uStack_44,
             puStack_6c);
  return;
}



// void UITextImage__Destory (UITextImage_o* __this, const MethodInfo* method);
// RVA 0x9bc0c

void UITextImage::Destory(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  int iStack_28;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIImage::Destory(param_1,0);
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
    return;
  }
  uVar2 = func_0x00e899f0();
  iStack_28 = param_1;
  if (cRam0141c81c == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c81c = '\x01';
  }
  if (*(int *)((int)uVar2 + 8) != 0) {
    func_0x00e97d9c(&uStack_30,0,*(undefined4 *)PTR_DAT_0127d394);
    (*(code *)*puStack_2c)(uStack_30,(int)((ulonglong)uVar2 >> 0x20));
    return;
  }
  uVar2 = func_0x00e899f0();
  if (cRam0141c820 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c820 = '\x01';
  }
  if (*(int *)((int)uVar2 + 8) == 0) {
    func_0x00e899f0();
    return;
  }
  uVar1 = func_0x00e97d9c(&uStack_5c,1,*(undefined4 *)PTR_DAT_0127d394);
  (*(code *)*puStack_58)
            (uVar1,uStack_5c,(int)((ulonglong)uVar2 >> 0x20),extraout_r2,extraout_r3,uStack_30,
             puStack_58);
  return;
}



// void UITextImage__DrawSprite (UITextImage_o* __this, UISpriteX_o* sprite, const MethodInfo* method);
// RVA 0x9bc38

void UITextImage::DrawSprite(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141c81c == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c81c = '\x01';
  }
  if (*(int *)(param_1 + 8) != 0) {
    func_0x00e97d9c(&uStack_1c,0,*(undefined4 *)PTR_DAT_0127d394);
    (*(code *)*puStack_18)(uStack_1c,param_2);
    return;
  }
  uVar2 = func_0x00e899f0();
  if (cRam0141c820 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c820 = '\x01';
  }
  if (*(int *)((int)uVar2 + 8) == 0) {
    func_0x00e899f0();
    return;
  }
  uVar1 = func_0x00e97d9c(&uStack_48,1,*(undefined4 *)PTR_DAT_0127d394);
  (*(code *)*puStack_44)
            (uVar1,uStack_48,(int)((ulonglong)uVar2 >> 0x20),extraout_r2,extraout_r3,uStack_1c,
             puStack_44);
  return;
}



// void UITextImage__SendEvent (UITextImage_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x9bc98

void UITextImage::SendEvent
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141c820 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c820 = '\x01';
  }
  if (*(int *)(param_1 + 8) == 0) {
    func_0x00e899f0();
    return;
  }
  uVar1 = func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
  (*(code *)*puStack_28)(uVar1,uStack_2c,param_2,param_3,param_4,param_5,puStack_28);
  return;
}



// void UITextImage__Add (UITextImage_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0x9bd1c

void UITextImage::Add(void)

{
  return;
}



// void UITextImage__set_Rect (UITextImage_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x9bd20

/* WARNING: Removing unreachable block (ram,0x000f0208) */
/* WARNING: Removing unreachable block (ram,0x000f0238) */
/* WARNING: Removing unreachable block (ram,0x000f02e4) */
/* WARNING: Removing unreachable block (ram,0x000f0322) */
/* WARNING: Removing unreachable block (ram,0x000f0326) */
/* WARNING: Removing unreachable block (ram,0x000f032e) */
/* WARNING: Removing unreachable block (ram,0x000f034e) */
/* WARNING: Removing unreachable block (ram,0x000f0350) */
/* WARNING: Removing unreachable block (ram,0x000f0352) */
/* WARNING: Removing unreachable block (ram,0x000f0356) */
/* WARNING: Removing unreachable block (ram,0x000f0362) */
/* WARNING: Removing unreachable block (ram,0x000f03b8) */
/* WARNING: Removing unreachable block (ram,0x000f03bc) */
/* WARNING: Removing unreachable block (ram,0x000f03c4) */
/* WARNING: Removing unreachable block (ram,0x000f03ce) */
/* WARNING: Removing unreachable block (ram,0x000f06f4) */
/* WARNING: Removing unreachable block (ram,0x000f0700) */
/* WARNING: Removing unreachable block (ram,0x000f0724) */
/* WARNING: Removing unreachable block (ram,0x000f072a) */
/* WARNING: Removing unreachable block (ram,0x000f072c) */
/* WARNING: Removing unreachable block (ram,0x000f0734) */
/* WARNING: Removing unreachable block (ram,0x000f073a) */
/* WARNING: Removing unreachable block (ram,0x000f070a) */
/* WARNING: Removing unreachable block (ram,0x000f03e6) */
/* WARNING: Removing unreachable block (ram,0x000f03ee) */
/* WARNING: Removing unreachable block (ram,0x000f042e) */
/* WARNING: Removing unreachable block (ram,0x000f0436) */
/* WARNING: Removing unreachable block (ram,0x000f044c) */
/* WARNING: Removing unreachable block (ram,0x000f0454) */
/* WARNING: Removing unreachable block (ram,0x000f046e) */
/* WARNING: Removing unreachable block (ram,0x000f0472) */
/* WARNING: Removing unreachable block (ram,0x000f047a) */
/* WARNING: Removing unreachable block (ram,0x000f048a) */
/* WARNING: Removing unreachable block (ram,0x000f04a4) */
/* WARNING: Removing unreachable block (ram,0x000f04aa) */
/* WARNING: Removing unreachable block (ram,0x000f04ae) */
/* WARNING: Removing unreachable block (ram,0x000f04b6) */
/* WARNING: Removing unreachable block (ram,0x000f04f4) */
/* WARNING: Removing unreachable block (ram,0x000f0634) */
/* WARNING: Removing unreachable block (ram,0x000f063a) */
/* WARNING: Removing unreachable block (ram,0x000f0668) */
/* WARNING: Removing unreachable block (ram,0x000f0658) */
/* WARNING: Removing unreachable block (ram,0x000f065e) */
/* WARNING: Removing unreachable block (ram,0x000f066a) */
/* WARNING: Removing unreachable block (ram,0x000f0698) */
/* WARNING: Removing unreachable block (ram,0x000f067c) */
/* WARNING: Removing unreachable block (ram,0x000f0682) */
/* WARNING: Removing unreachable block (ram,0x000f069e) */
/* WARNING: Removing unreachable block (ram,0x000f06ba) */
/* WARNING: Removing unreachable block (ram,0x000f0424) */
/* WARNING: Removing unreachable block (ram,0x000f06d2) */
/* WARNING: Removing unreachable block (ram,0x000f06f0) */
/* WARNING: Removing unreachable block (ram,0x000f06a2) */
/* WARNING: Removing unreachable block (ram,0x000f04fc) */
/* WARNING: Removing unreachable block (ram,0x000f0506) */
/* WARNING: Removing unreachable block (ram,0x000f050e) */
/* WARNING: Removing unreachable block (ram,0x000f0516) */
/* WARNING: Removing unreachable block (ram,0x000f0578) */
/* WARNING: Removing unreachable block (ram,0x000f0582) */
/* WARNING: Removing unreachable block (ram,0x000f058a) */
/* WARNING: Removing unreachable block (ram,0x000f0598) */
/* WARNING: Removing unreachable block (ram,0x000f059e) */
/* WARNING: Removing unreachable block (ram,0x000f05a2) */
/* WARNING: Removing unreachable block (ram,0x000f0548) */
/* WARNING: Removing unreachable block (ram,0x000f0550) */
/* WARNING: Removing unreachable block (ram,0x000f05b8) */
/* WARNING: Removing unreachable block (ram,0x000f0568) */
/* WARNING: Removing unreachable block (ram,0x000f056e) */
/* WARNING: Removing unreachable block (ram,0x000f05ba) */
/* WARNING: Removing unreachable block (ram,0x000f05cc) */
/* WARNING: Removing unreachable block (ram,0x000f05d2) */
/* WARNING: Removing unreachable block (ram,0x000f05e6) */
/* WARNING: Removing unreachable block (ram,0x000f05ee) */
/* WARNING: Removing unreachable block (ram,0x000f05f6) */
/* WARNING: Removing unreachable block (ram,0x000f0600) */
/* WARNING: Removing unreachable block (ram,0x000f060e) */
/* WARNING: Removing unreachable block (ram,0x000f0614) */
/* WARNING: Removing unreachable block (ram,0x000f0618) */
/* WARNING: Removing unreachable block (ram,0x000f0630) */
/* WARNING: Removing unreachable block (ram,0x000f04ce) */
/* WARNING: Removing unreachable block (ram,0x000f0744) */
/* WARNING: Removing unreachable block (ram,0x000f074e) */
/* WARNING: Removing unreachable block (ram,0x000f0766) */
/* WARNING: Removing unreachable block (ram,0x000f07a0) */
/* WARNING: Removing unreachable block (ram,0x000f07d8) */
/* WARNING: Removing unreachable block (ram,0x000f0b0a) */
/* WARNING: Removing unreachable block (ram,0x000f0b10) */
/* WARNING: Removing unreachable block (ram,0x000f0b12) */
/* WARNING: Removing unreachable block (ram,0x000f0cbc) */
/* WARNING: Removing unreachable block (ram,0x000f0cec) */
/* WARNING: Removing unreachable block (ram,0x000f0d06) */
/* WARNING: Removing unreachable block (ram,0x000f0d32) */
/* WARNING: Removing unreachable block (ram,0x000f0dea) */
/* WARNING: Removing unreachable block (ram,0x000f0d66) */
/* WARNING: Removing unreachable block (ram,0x000f0d84) */
/* WARNING: Removing unreachable block (ram,0x000f0d94) */
/* WARNING: Removing unreachable block (ram,0x000f0d98) */
/* WARNING: Removing unreachable block (ram,0x000f0da0) */
/* WARNING: Removing unreachable block (ram,0x000f0dee) */
/* WARNING: Removing unreachable block (ram,0x000f0df4) */
/* WARNING: Removing unreachable block (ram,0x000f0e2c) */
/* WARNING: Removing unreachable block (ram,0x000f0cd4) */
/* WARNING: Removing unreachable block (ram,0x000f0e3a) */
/* WARNING: Removing unreachable block (ram,0x000f0e44) */
/* WARNING: Removing unreachable block (ram,0x000f0e88) */
/* WARNING: Removing unreachable block (ram,0x000f0eb6) */
/* WARNING: Removing unreachable block (ram,0x000f0ef2) */
/* WARNING: Removing unreachable block (ram,0x000f0dfc) */
/* WARNING: Removing unreachable block (ram,0x000f0e1c) */
/* WARNING: Removing unreachable block (ram,0x000f0e20) */
/* WARNING: Removing unreachable block (ram,0x000f0b16) */
/* WARNING: Removing unreachable block (ram,0x000f0b1c) */
/* WARNING: Removing unreachable block (ram,0x000f0b3e) */
/* WARNING: Removing unreachable block (ram,0x000f0b58) */
/* WARNING: Removing unreachable block (ram,0x000f0b84) */
/* WARNING: Removing unreachable block (ram,0x000f0bb4) */
/* WARNING: Removing unreachable block (ram,0x000f0bf4) */
/* WARNING: Removing unreachable block (ram,0x000f0b28) */
/* WARNING: Removing unreachable block (ram,0x000f0c00) */
/* WARNING: Removing unreachable block (ram,0x000f0c0c) */
/* WARNING: Removing unreachable block (ram,0x000f0c54) */
/* WARNING: Removing unreachable block (ram,0x000f0c84) */
/* WARNING: Removing unreachable block (ram,0x000f0cba) */
/* WARNING: Removing unreachable block (ram,0x000f0bbe) */
/* WARNING: Removing unreachable block (ram,0x000f0be2) */
/* WARNING: Removing unreachable block (ram,0x000f0be6) */
/* WARNING: Removing unreachable block (ram,0x000f0ef4) */
/* WARNING: Removing unreachable block (ram,0x000f0efe) */
/* WARNING: Removing unreachable block (ram,0x000f0f68) */
/* WARNING: Removing unreachable block (ram,0x000f0f82) */
/* WARNING: Removing unreachable block (ram,0x000f0f9c) */
/* WARNING: Removing unreachable block (ram,0x000f0fa4) */
/* WARNING: Removing unreachable block (ram,0x000f0fac) */
/* WARNING: Removing unreachable block (ram,0x000f0fae) */
/* WARNING: Removing unreachable block (ram,0x000f0fbc) */
/* WARNING: Removing unreachable block (ram,0x000f0fc8) */
/* WARNING: Removing unreachable block (ram,0x000f0fce) */
/* WARNING: Removing unreachable block (ram,0x000f0fd6) */
/* WARNING: Removing unreachable block (ram,0x000f0fdc) */
/* WARNING: Removing unreachable block (ram,0x000f0ff8) */
/* WARNING: Removing unreachable block (ram,0x000f0ffc) */
/* WARNING: Removing unreachable block (ram,0x000f0f44) */
/* WARNING: Removing unreachable block (ram,0x000f07f2) */
/* WARNING: Removing unreachable block (ram,0x000f0844) */
/* WARNING: Removing unreachable block (ram,0x000f0868) */
/* WARNING: Removing unreachable block (ram,0x000f07d6) */
/* WARNING: Removing unreachable block (ram,0x000f087e) */
/* WARNING: Removing unreachable block (ram,0x000f08a2) */
/* WARNING: Removing unreachable block (ram,0x000f08be) */
/* WARNING: Removing unreachable block (ram,0x000f08d4) */
/* WARNING: Removing unreachable block (ram,0x000f0910) */
/* WARNING: Removing unreachable block (ram,0x000f0930) */
/* WARNING: Removing unreachable block (ram,0x000f0942) */
/* WARNING: Removing unreachable block (ram,0x000f0946) */
/* WARNING: Removing unreachable block (ram,0x000f094e) */
/* WARNING: Removing unreachable block (ram,0x000f0974) */
/* WARNING: Removing unreachable block (ram,0x000f0a0c) */
/* WARNING: Removing unreachable block (ram,0x000f0a10) */
/* WARNING: Removing unreachable block (ram,0x000f0a1c) */
/* WARNING: Removing unreachable block (ram,0x000f0a74) */
/* WARNING: Removing unreachable block (ram,0x000f0a78) */
/* WARNING: Removing unreachable block (ram,0x000f0a80) */
/* WARNING: Removing unreachable block (ram,0x000f0af0) */
/* WARNING: Removing unreachable block (ram,0x000f0b00) */
/* WARNING: Removing unreachable block (ram,0x000f0b08) */
/* WARNING: Removing unreachable block (ram,0x000f0810) */
/* WARNING: Removing unreachable block (ram,0x000f1012) */
/* WARNING: Removing unreachable block (ram,0x000f1016) */
/* WARNING: Removing unreachable block (ram,0x000f101e) */
/* WARNING: Removing unreachable block (ram,0x000f1022) */

int UITextImage::set_Rect
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r3;
  int iVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uStack_44 = param_5;
  uStack_54 = 0;
  uStack_58 = 0;
  uStack_50 = param_2;
  uStack_4c = param_3;
  uStack_48 = param_4;
  UIImage::set_Rect();
  uVar1 = UnityEngine.Rect::get_x(&uStack_50,0);
  uVar2 = UnityEngine.Rect::get_width(&uStack_50,0);
  uVar3 = UnityEngine.Rect::get_y(&uStack_50,0);
  uVar4 = UnityEngine.Rect::get_height(&uStack_50,0);
  uVar7 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x3f0000003f000000,2,0x20);
  uVar6 = FloatVectorMult(CONCAT44(uVar4,uVar4),0x3f0000003f000000,2,0x20);
  uVar7 = FloatVectorAdd(CONCAT44(uVar1,uVar1),uVar7,2);
  uVar6 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar6,2);
  UnityEngine.Vector2::_ctor(&uStack_58,(int)uVar7,(int)uVar6,0);
  UIControlVisible::SetSpritePosition(param_1,0,uStack_58,uStack_54,0);
  iVar5 = *(int *)(param_1 + 0x3c);
  uVar1 = UnityEngine.Rect::get_x(&uStack_50,0);
  uVar7 = FloatVectorAdd(CONCAT44(uVar1,uVar1),CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x60))
                         ,2);
  uVar1 = UnityEngine.Rect::get_y(&uStack_50,0);
  uVar6 = FloatVectorAdd(CONCAT44(uVar1,uVar1),
                         CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 100)),2);
  uVar1 = UnityEngine.Rect::get_width(&uStack_50,0);
  uVar2 = UnityEngine.Rect::get_height(&uStack_50,0);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_68 = 0;
  UnityEngine.Rect::_ctor(&uStack_68,(int)uVar7,(int)uVar6,uVar1,uVar2,0);
  if (iVar5 != 0) {
    iVar5 = FrUIText::set_Rect(iVar5,uStack_68,uStack_64,uStack_60,uStack_5c,0);
    return iVar5;
  }
  iVar5 = func_0x00e899f0();
  UIImage::SetSize();
  iVar5 = *(int *)(iVar5 + 0x3c);
  if (iVar5 == 0) {
    iVar5 = func_0x00e899f0();
  }
  *(undefined4 *)(iVar5 + 0x68) = extraout_r3;
  return iVar5;
}



// void UITextImage__SetSize (UITextImage_o* __this, UnityEngine_Vector2_o size, float zoom, const MethodInfo* method);
// RVA 0x9be50

/* WARNING: Removing unreachable block (ram,0x000f0208) */
/* WARNING: Removing unreachable block (ram,0x000f0238) */
/* WARNING: Removing unreachable block (ram,0x000f02e4) */
/* WARNING: Removing unreachable block (ram,0x000f0322) */
/* WARNING: Removing unreachable block (ram,0x000f0326) */
/* WARNING: Removing unreachable block (ram,0x000f032e) */
/* WARNING: Removing unreachable block (ram,0x000f034e) */
/* WARNING: Removing unreachable block (ram,0x000f0350) */
/* WARNING: Removing unreachable block (ram,0x000f0352) */
/* WARNING: Removing unreachable block (ram,0x000f0356) */
/* WARNING: Removing unreachable block (ram,0x000f0362) */
/* WARNING: Removing unreachable block (ram,0x000f03b8) */
/* WARNING: Removing unreachable block (ram,0x000f03bc) */
/* WARNING: Removing unreachable block (ram,0x000f03c4) */
/* WARNING: Removing unreachable block (ram,0x000f03ce) */
/* WARNING: Removing unreachable block (ram,0x000f06f4) */
/* WARNING: Removing unreachable block (ram,0x000f0700) */
/* WARNING: Removing unreachable block (ram,0x000f0724) */
/* WARNING: Removing unreachable block (ram,0x000f072a) */
/* WARNING: Removing unreachable block (ram,0x000f072c) */
/* WARNING: Removing unreachable block (ram,0x000f0734) */
/* WARNING: Removing unreachable block (ram,0x000f073a) */
/* WARNING: Removing unreachable block (ram,0x000f070a) */
/* WARNING: Removing unreachable block (ram,0x000f03e6) */
/* WARNING: Removing unreachable block (ram,0x000f03ee) */
/* WARNING: Removing unreachable block (ram,0x000f042e) */
/* WARNING: Removing unreachable block (ram,0x000f0436) */
/* WARNING: Removing unreachable block (ram,0x000f044c) */
/* WARNING: Removing unreachable block (ram,0x000f0454) */
/* WARNING: Removing unreachable block (ram,0x000f046e) */
/* WARNING: Removing unreachable block (ram,0x000f0472) */
/* WARNING: Removing unreachable block (ram,0x000f047a) */
/* WARNING: Removing unreachable block (ram,0x000f048a) */
/* WARNING: Removing unreachable block (ram,0x000f04a4) */
/* WARNING: Removing unreachable block (ram,0x000f04aa) */
/* WARNING: Removing unreachable block (ram,0x000f04ae) */
/* WARNING: Removing unreachable block (ram,0x000f04b6) */
/* WARNING: Removing unreachable block (ram,0x000f04f4) */
/* WARNING: Removing unreachable block (ram,0x000f0634) */
/* WARNING: Removing unreachable block (ram,0x000f063a) */
/* WARNING: Removing unreachable block (ram,0x000f0668) */
/* WARNING: Removing unreachable block (ram,0x000f0658) */
/* WARNING: Removing unreachable block (ram,0x000f065e) */
/* WARNING: Removing unreachable block (ram,0x000f066a) */
/* WARNING: Removing unreachable block (ram,0x000f0698) */
/* WARNING: Removing unreachable block (ram,0x000f067c) */
/* WARNING: Removing unreachable block (ram,0x000f0682) */
/* WARNING: Removing unreachable block (ram,0x000f069e) */
/* WARNING: Removing unreachable block (ram,0x000f06ba) */
/* WARNING: Removing unreachable block (ram,0x000f0424) */
/* WARNING: Removing unreachable block (ram,0x000f06d2) */
/* WARNING: Removing unreachable block (ram,0x000f06f0) */
/* WARNING: Removing unreachable block (ram,0x000f06a2) */
/* WARNING: Removing unreachable block (ram,0x000f04fc) */
/* WARNING: Removing unreachable block (ram,0x000f0506) */
/* WARNING: Removing unreachable block (ram,0x000f050e) */
/* WARNING: Removing unreachable block (ram,0x000f0516) */
/* WARNING: Removing unreachable block (ram,0x000f0578) */
/* WARNING: Removing unreachable block (ram,0x000f0582) */
/* WARNING: Removing unreachable block (ram,0x000f058a) */
/* WARNING: Removing unreachable block (ram,0x000f0598) */
/* WARNING: Removing unreachable block (ram,0x000f059e) */
/* WARNING: Removing unreachable block (ram,0x000f05a2) */
/* WARNING: Removing unreachable block (ram,0x000f0548) */
/* WARNING: Removing unreachable block (ram,0x000f0550) */
/* WARNING: Removing unreachable block (ram,0x000f05b8) */
/* WARNING: Removing unreachable block (ram,0x000f0568) */
/* WARNING: Removing unreachable block (ram,0x000f056e) */
/* WARNING: Removing unreachable block (ram,0x000f05ba) */
/* WARNING: Removing unreachable block (ram,0x000f05cc) */
/* WARNING: Removing unreachable block (ram,0x000f05d2) */
/* WARNING: Removing unreachable block (ram,0x000f05e6) */
/* WARNING: Removing unreachable block (ram,0x000f05ee) */
/* WARNING: Removing unreachable block (ram,0x000f05f6) */
/* WARNING: Removing unreachable block (ram,0x000f0600) */
/* WARNING: Removing unreachable block (ram,0x000f060e) */
/* WARNING: Removing unreachable block (ram,0x000f0614) */
/* WARNING: Removing unreachable block (ram,0x000f0618) */
/* WARNING: Removing unreachable block (ram,0x000f0630) */
/* WARNING: Removing unreachable block (ram,0x000f04ce) */
/* WARNING: Removing unreachable block (ram,0x000f0744) */
/* WARNING: Removing unreachable block (ram,0x000f074e) */
/* WARNING: Removing unreachable block (ram,0x000f0766) */
/* WARNING: Removing unreachable block (ram,0x000f07a0) */
/* WARNING: Removing unreachable block (ram,0x000f07d8) */
/* WARNING: Removing unreachable block (ram,0x000f0b0a) */
/* WARNING: Removing unreachable block (ram,0x000f0b10) */
/* WARNING: Removing unreachable block (ram,0x000f0b12) */
/* WARNING: Removing unreachable block (ram,0x000f0cbc) */
/* WARNING: Removing unreachable block (ram,0x000f0cec) */
/* WARNING: Removing unreachable block (ram,0x000f0d06) */
/* WARNING: Removing unreachable block (ram,0x000f0d32) */
/* WARNING: Removing unreachable block (ram,0x000f0dea) */
/* WARNING: Removing unreachable block (ram,0x000f0d66) */
/* WARNING: Removing unreachable block (ram,0x000f0d84) */
/* WARNING: Removing unreachable block (ram,0x000f0d94) */
/* WARNING: Removing unreachable block (ram,0x000f0d98) */
/* WARNING: Removing unreachable block (ram,0x000f0da0) */
/* WARNING: Removing unreachable block (ram,0x000f0dee) */
/* WARNING: Removing unreachable block (ram,0x000f0df4) */
/* WARNING: Removing unreachable block (ram,0x000f0e2c) */
/* WARNING: Removing unreachable block (ram,0x000f0cd4) */
/* WARNING: Removing unreachable block (ram,0x000f0e3a) */
/* WARNING: Removing unreachable block (ram,0x000f0e44) */
/* WARNING: Removing unreachable block (ram,0x000f0e88) */
/* WARNING: Removing unreachable block (ram,0x000f0eb6) */
/* WARNING: Removing unreachable block (ram,0x000f0ef2) */
/* WARNING: Removing unreachable block (ram,0x000f0dfc) */
/* WARNING: Removing unreachable block (ram,0x000f0e1c) */
/* WARNING: Removing unreachable block (ram,0x000f0e20) */
/* WARNING: Removing unreachable block (ram,0x000f0b16) */
/* WARNING: Removing unreachable block (ram,0x000f0b1c) */
/* WARNING: Removing unreachable block (ram,0x000f0b3e) */
/* WARNING: Removing unreachable block (ram,0x000f0b58) */
/* WARNING: Removing unreachable block (ram,0x000f0b84) */
/* WARNING: Removing unreachable block (ram,0x000f0bb4) */
/* WARNING: Removing unreachable block (ram,0x000f0bf4) */
/* WARNING: Removing unreachable block (ram,0x000f0b28) */
/* WARNING: Removing unreachable block (ram,0x000f0c00) */
/* WARNING: Removing unreachable block (ram,0x000f0c0c) */
/* WARNING: Removing unreachable block (ram,0x000f0c54) */
/* WARNING: Removing unreachable block (ram,0x000f0c84) */
/* WARNING: Removing unreachable block (ram,0x000f0cba) */
/* WARNING: Removing unreachable block (ram,0x000f0bbe) */
/* WARNING: Removing unreachable block (ram,0x000f0be2) */
/* WARNING: Removing unreachable block (ram,0x000f0be6) */
/* WARNING: Removing unreachable block (ram,0x000f0ef4) */
/* WARNING: Removing unreachable block (ram,0x000f0efe) */
/* WARNING: Removing unreachable block (ram,0x000f0f68) */
/* WARNING: Removing unreachable block (ram,0x000f0f82) */
/* WARNING: Removing unreachable block (ram,0x000f0f9c) */
/* WARNING: Removing unreachable block (ram,0x000f0fa4) */
/* WARNING: Removing unreachable block (ram,0x000f0fac) */
/* WARNING: Removing unreachable block (ram,0x000f0fae) */
/* WARNING: Removing unreachable block (ram,0x000f0fbc) */
/* WARNING: Removing unreachable block (ram,0x000f0fc8) */
/* WARNING: Removing unreachable block (ram,0x000f0fce) */
/* WARNING: Removing unreachable block (ram,0x000f0fd6) */
/* WARNING: Removing unreachable block (ram,0x000f0fdc) */
/* WARNING: Removing unreachable block (ram,0x000f0ff8) */
/* WARNING: Removing unreachable block (ram,0x000f0ffc) */
/* WARNING: Removing unreachable block (ram,0x000f0f44) */
/* WARNING: Removing unreachable block (ram,0x000f07f2) */
/* WARNING: Removing unreachable block (ram,0x000f0844) */
/* WARNING: Removing unreachable block (ram,0x000f0868) */
/* WARNING: Removing unreachable block (ram,0x000f07d6) */
/* WARNING: Removing unreachable block (ram,0x000f087e) */
/* WARNING: Removing unreachable block (ram,0x000f08a2) */
/* WARNING: Removing unreachable block (ram,0x000f08be) */
/* WARNING: Removing unreachable block (ram,0x000f08d4) */
/* WARNING: Removing unreachable block (ram,0x000f0910) */
/* WARNING: Removing unreachable block (ram,0x000f0930) */
/* WARNING: Removing unreachable block (ram,0x000f0942) */
/* WARNING: Removing unreachable block (ram,0x000f0946) */
/* WARNING: Removing unreachable block (ram,0x000f094e) */
/* WARNING: Removing unreachable block (ram,0x000f0974) */
/* WARNING: Removing unreachable block (ram,0x000f0a0c) */
/* WARNING: Removing unreachable block (ram,0x000f0a10) */
/* WARNING: Removing unreachable block (ram,0x000f0a1c) */
/* WARNING: Removing unreachable block (ram,0x000f0a74) */
/* WARNING: Removing unreachable block (ram,0x000f0a78) */
/* WARNING: Removing unreachable block (ram,0x000f0a80) */
/* WARNING: Removing unreachable block (ram,0x000f0af0) */
/* WARNING: Removing unreachable block (ram,0x000f0b00) */
/* WARNING: Removing unreachable block (ram,0x000f0b08) */
/* WARNING: Removing unreachable block (ram,0x000f0810) */
/* WARNING: Removing unreachable block (ram,0x000f1012) */
/* WARNING: Removing unreachable block (ram,0x000f1016) */
/* WARNING: Removing unreachable block (ram,0x000f101e) */
/* WARNING: Removing unreachable block (ram,0x000f1022) */

int UITextImage::SetSize(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  UIImage::SetSize();
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  *(undefined4 *)(iVar1 + 0x68) = param_4;
  return iVar1;
}



// void UITextImage__SetClip (UITextImage_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x9be78

void UITextImage::SetClip
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  
  UIControlVisible::SetClip(param_1);
  iVar2 = *(int *)(param_1 + 0x34);
  if (iVar2 == 0) {
LAB_0009fee6:
    if (*(int *)(param_1 + 0x3c) != 0) {
      UIControlVisible::SetClip(*(int *)(param_1 + 0x3c),param_2,param_3,param_4,param_5,0);
      return;
    }
  }
  else {
    uVar1 = 0;
    do {
      if ((int)*(uint *)(iVar2 + 0xc) <= (int)uVar1) goto LAB_0009fee6;
      if (*(uint *)(iVar2 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar2 = *(int *)(iVar2 + uVar1 * 4 + 0x10);
      if (iVar2 == 0) break;
      UISpriteSet::SetClip(iVar2,param_2,param_3,param_4,param_5,0);
      iVar2 = *(int *)(param_1 + 0x34);
      uVar1 = uVar1 + 1;
    } while (iVar2 != 0);
  }
  iVar2 = func_0x00e899f0();
  *(undefined4 *)(iVar2 + 0x10) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x18) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar2);
  return;
}



