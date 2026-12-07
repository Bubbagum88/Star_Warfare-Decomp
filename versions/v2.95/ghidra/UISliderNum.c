// UISliderNum - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UISliderNum___ctor (UISliderNum_o* __this, const MethodInfo* method);
// RVA 0x90cac

void UISliderNum::_ctor(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam0141c754 == '\0') {
    uVar1 = func_0x00e8e7f8(0x47c);
    *(undefined4 *)PTR_DAT_0127d344 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar1;
    uVar1 = func_0x00e8e864(0x80000289);
    *(undefined4 *)PTR_DAT_0127d304 = uVar1;
    cRam0141c754 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d344);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127d304);
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
  UIScroller::_ctor();
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  if (cRam0141c68c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    cRam0141c68c = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  System.Collections.ArrayList::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  UIControl::_ctor(param_1,0);
  UIControl::set_Visible(param_1,0,0,extraout_r3,unaff_r4,unaff_r5,unaff_r7,unaff_lr);
  *(undefined1 *)(param_1 + 0x21) = 0;
  return;
}



// void UISliderNum__Create (UISliderNum_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x90d58

void UISliderNum::Create(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined8 uVar2;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2c = 0;
  if (param_2 == 0) {
    uVar2 = func_0x00e899f0();
    *(undefined4 *)((int)uVar2 + 0x5c) = extraout_r2;
    *(int *)((int)uVar2 + 0x60) = (int)((ulonglong)uVar2 >> 0x20);
    return;
  }
  UnitUI::GetModulePositionRect(&uStack_3c,param_2,0,param_3,param_4,0);
  uStack_2c = uStack_3c;
  uStack_28 = uStack_38;
  uStack_24 = uStack_34;
  uStack_20 = uStack_30;
  uVar1 = UnityEngine.Rect::get_width(&uStack_2c,0);
  uVar2 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
  *(int *)(param_1 + 0x54) = (int)uVar2;
  uVar1 = UnityEngine.Rect::get_height((int)uVar2,&uStack_2c,0);
  uVar2 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
  *(int *)(param_1 + 0x58) = (int)uVar2;
  *(undefined4 *)(param_1 + 0x5c) = 10000;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(int *)(param_1 + 0x38) = param_1;
  UIControl::set_Visible((int)uVar2,param_1,1,0);
  UIControl::set_Enable(param_1,1,0);
  return;
}



// void UISliderNum__SetRangePos (UISliderNum_o* __this, int32_t min, int32_t max, const MethodInfo* method);
// RVA 0x90dec

void UISliderNum::SetRangePos(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x5c) = param_3;
  *(undefined4 *)(param_1 + 0x60) = param_2;
  return;
}



// void UISliderNum__Add (UISliderNum_o* __this, UISliderNum_UINumIcon_o* num, const MethodInfo* method);
// RVA 0x90df4

void UISliderNum::Add(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int **ppiStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (param_2 != 0) {
    UISliderNum.UINumIcon::SetParentEx(param_2,param_1);
    if (*(int *)(param_1 + 0x3c) != 0) {
      func_0x00e97d5c(&iStack_18,0x16);
      (*(code *)*puStack_14)(iStack_18,param_2);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_1c = 0x94e27;
  iStack_24 = param_2;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  UIPanelX::Clear();
  if (*(int *)(iVar1 + 0x3c) == 0) {
    iVar2 = func_0x00e899f0();
    uStack_30 = 0x94e51;
    uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_4c = 0;
    iStack_3c = iVar1;
    iStack_38 = param_1;
    ppiStack_34 = &piStack_20;
    UnityEngine.Rect::_ctor(uStack_2c,&uStack_4c);
    *(undefined4 *)(iVar2 + 0x44) = uStack_4c;
    *(undefined4 *)(iVar2 + 0x48) = uStack_48;
    *(undefined4 *)(iVar2 + 0x4c) = uStack_44;
    *(undefined4 *)(iVar2 + 0x50) = uStack_40;
    return;
  }
  func_0x00e97d5c(&uStack_2c,0x17);
  (*(code *)*puStack_28)(uStack_2c);
  return;
}



// void UISliderNum__Clear (UISliderNum_o* __this, const MethodInfo* method);
// RVA 0x90e28

void UISliderNum::Clear(int param_1)

{
  int iVar1;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Clear();
  if (*(int *)(param_1 + 0x3c) == 0) {
    iVar1 = func_0x00e899f0();
    uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_34 = 0;
    iStack_24 = param_1;
    UnityEngine.Rect::_ctor(uStack_14,&uStack_34);
    *(undefined4 *)(iVar1 + 0x44) = uStack_34;
    *(undefined4 *)(iVar1 + 0x48) = uStack_30;
    *(undefined4 *)(iVar1 + 0x4c) = uStack_2c;
    *(undefined4 *)(iVar1 + 0x50) = uStack_28;
    return;
  }
  func_0x00e97d5c(&uStack_14,0x17);
  (*(code *)*puStack_10)(uStack_14);
  return;
}



// void UISliderNum__SetClipRect (UISliderNum_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x90e50

void UISliderNum::SetClipRect(int param_1)

{
  undefined4 in_stack_00000000;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_20 = 0;
  UnityEngine.Rect::_ctor(in_stack_00000000,&uStack_20);
  *(undefined4 *)(param_1 + 0x44) = uStack_20;
  *(undefined4 *)(param_1 + 0x48) = uStack_1c;
  *(undefined4 *)(param_1 + 0x4c) = uStack_18;
  *(undefined4 *)(param_1 + 0x50) = uStack_14;
  return;
}



// void UISliderNum__SetScroller (UISliderNum_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, bool loop, const MethodInfo* method);
// RVA 0x90e88

uint UISliderNum::SetScroller
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7,int param_8,undefined1 param_9)

{
  char cVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  int iVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  int unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uStack_414;
  undefined4 *puStack_410;
  undefined8 uStack_40c;
  undefined8 uStack_404;
  undefined4 uStack_3fc;
  int iStack_3f8;
  undefined8 *puStack_3f4;
  undefined4 uStack_3f0;
  int iStack_3ec;
  undefined4 *******pppppppuStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 *puStack_3d4;
  undefined4 *puStack_3d0;
  undefined4 *puStack_3cc;
  undefined8 uStack_3c8;
  int iStack_3c0;
  int iStack_3bc;
  undefined4 uStack_3b8;
  undefined4 *puStack_3b4;
  undefined4 uStack_3b0;
  int iStack_3ac;
  int iStack_3a8;
  int iStack_3a4;
  undefined4 uStack_3a0;
  int iStack_39c;
  undefined4 *******pppppppuStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 *puStack_384;
  undefined4 *puStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 *puStack_358;
  undefined1 auStack_354 [4];
  uint uStack_350;
  undefined *puStack_33c;
  int iStack_338;
  undefined4 *******pppppppuStack_334;
  int iStack_330;
  undefined1 *puStack_32c;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined4 uStack_2e0;
  int iStack_2dc;
  int iStack_2d8;
  int iStack_2d4;
  undefined4 *puStack_2d0;
  int iStack_2cc;
  int ******ppppppiStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  uint uStack_2ac;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined4 uStack_278;
  undefined4 *puStack_274;
  int ******ppppppiStack_218;
  undefined4 uStack_214;
  undefined4 *puStack_210;
  undefined4 *puStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 *puStack_1e4;
  undefined4 uStack_1e0;
  undefined4 *puStack_1dc;
  int iStack_1d8;
  undefined1 auStack_1d4 [4];
  undefined4 uStack_1d0;
  undefined *puStack_1bc;
  int iStack_1b8;
  int ******ppppppiStack_1b4;
  int iStack_1b0;
  undefined1 *puStack_1ac;
  int *****pppppiStack_148;
  undefined4 uStack_144;
  undefined1 auStack_140 [12];
  undefined4 *puStack_134;
  undefined4 *puStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 *puStack_104;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  int iStack_f8;
  undefined1 auStack_f4 [4];
  undefined4 uStack_f0;
  undefined *puStack_dc;
  int iStack_d8;
  int *****pppppiStack_d4;
  int iStack_d0;
  undefined1 *puStack_cc;
  int ****ppppiStack_68;
  undefined4 uStack_64;
  int ***pppiStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int **ppiStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  int iStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  iVar10 = *(int *)(param_1 + 0x40);
  uVar12 = param_3;
  uVar14 = param_4;
  if (iVar10 != 0) {
    *(undefined1 *)(iVar10 + 0x74) = param_9;
    unaff_r11 = 0;
    *(undefined1 *)(iVar10 + 0x7c) = 0;
    iStack_24 = 0;
    uStack_28 = 0;
    UnityEngine.Vector2::_ctor(&uStack_28,0x40a00000,0x40a00000,0);
    *(ulonglong *)(iVar10 + 0x8c) = CONCAT44(iStack_24,uStack_28);
    iVar4 = *(int *)(param_1 + 0x40);
    if (iVar4 != 0) {
      uVar12 = 1;
      uVar14 = 2;
      *(undefined4 *)(iVar4 + 0x80) = 2;
      *(undefined4 *)(iVar4 + 0x84) = 0x3c83126f;
      *(undefined4 *)(iVar4 + 0x4c) = 1;
      *(undefined4 *)(iVar4 + 0x58) = 0;
      *(int *)(iVar4 + 0x50) = param_2;
      *(undefined4 *)(iVar4 + 0x54) = param_3;
      *(undefined4 *)(iVar4 + 0x70) = param_4;
      iStack_30 = param_8;
      uStack_2c = 0;
      UIControl::set_Rect(param_4,iVar4,param_5,param_6,param_7);
      iVar10 = param_8;
      if (*(int *)(param_1 + 0x40) != 0) {
        uVar5 = UIControl::SetParent(*(int *)(param_1 + 0x40),param_1,0);
        return uVar5;
      }
    }
  }
  uVar17 = func_0x00e899f0();
  uStack_34 = 0x94f2d;
  iVar4 = *(int *)((int)uVar17 + 0x40);
  uVar7 = extraout_s1;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  if (iVar4 == 0) {
    uVar17 = func_0x00e899f0();
    iVar4 = extraout_r2;
    uVar7 = extraout_s1_00;
  }
  uVar9 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uVar15 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
  uVar15 = FloatVectorMult(uVar15,CONCAT44(uVar7,*(undefined4 *)(iVar4 + 0x70)),2,0x20);
  uVar7 = (undefined4)uVar15;
  *(undefined4 *)(iVar4 + 0x58) = uVar7;
  iStack_40 = param_1;
  iStack_3c = iVar10;
  if (*(int *)((int)uVar17 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_48,0x1f);
    iVar10 = (*(code *)*puStack_44)(uStack_48,uVar9);
    uVar7 = extraout_s0;
    if (iVar10 != 0) {
      uVar5 = UIControl::set_Enable(iVar10,1,0);
      return uVar5;
    }
  }
  iVar10 = func_0x00e899f0(uVar7);
  uStack_4c = 0x94f8f;
  uStack_54 = 1;
  iVar4 = *(int *)(iVar10 + 0x40);
  fVar6 = 0.0;
  ppiStack_50 = &piStack_38;
  if (iVar4 != 0) {
    uStack_58 = 0;
    fVar6 = (float)UnityEngine.Mathf::Clamp
                             (0,*(undefined4 *)(iVar4 + 0x58),*(undefined4 *)(iVar4 + 0x50),
                              *(undefined4 *)(iVar4 + 0x54));
    uVar17 = CONCAT44(extraout_s1_01,extraout_s0_00);
    iVar10 = *(int *)(iVar10 + 0x40);
    if (iVar10 != 0) {
      uVar17 = CONCAT44(fVar6,fVar6 / *(float *)(iVar10 + 0x70));
    }
    uVar17 = FPToFixed(uVar17,0,0,3,0x20);
    if (iVar10 != 0) {
      return (uint)uVar17;
    }
  }
  iVar10 = func_0x00e899f0(fVar6);
  uStack_5c = 0x94fd1;
  ppppiStack_68 = &pppiStack_60;
  if (*(int *)(iVar10 + 0x40) != 0) {
    return (uint)*(byte *)(*(int *)(iVar10 + 0x40) + 0x41);
  }
  pppiStack_60 = &ppiStack_50;
  iStack_f8 = func_0x00e899f0(0);
  cVar1 = cRam0141c758;
  uStack_64 = 0x94fe5;
  puStack_cc = auStack_140;
  iStack_d8 = iRam00095264 + 0x9501e;
  puStack_dc = PTR____gxx_personality_sj0_0127c070;
  iStack_d0 = (uRam00095268 | 1) + 0x95030;
  pppppiStack_d4 = &ppppiStack_68;
  func_0x00e0bfbc(auStack_f4);
  if (cVar1 == '\0') {
    uStack_f0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar7;
    uStack_f0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_f0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar7;
    uStack_f0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar7;
    uStack_f0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar7;
    cRam0141c758 = '\x01';
  }
  uStack_114 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_110 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_10c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_118 = 0;
  uStack_f0 = 0xffffffff;
  iVar10 = UIControl::get_Visible(iStack_f8,0);
  if (iVar10 != 1) {
LAB_0009521a:
    uVar5 = func_0x00e0bfa4(auStack_f4);
    return uVar5;
  }
  if (*(int *)(iStack_f8 + 0x3c) == 0) {
    uStack_f0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_f0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_118,*(int *)(iStack_f8 + 0x3c),*(undefined4 *)PTR_DAT_0127d2c8);
    puStack_130 = (undefined4 *)PTR_DAT_0127d15c;
    puStack_134 = (undefined4 *)PTR_DAT_0127d1a8;
    while( true ) {
      uStack_f0 = 5;
      iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_118,*puStack_130);
      if (iVar10 != 1) break;
      uStack_f0 = 6;
      iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_118,*puStack_134);
      if (iVar10 == 0) {
        uStack_f0 = 1;
        func_0x00e899f0();
        iVar10 = extraout_r2_00;
      }
      uStack_f0 = 2;
      iStack_12c = iVar10;
      iVar10 = UIControl::get_Visible(iVar10,0);
      if (iVar10 != 0) {
        uStack_f0 = 3;
        func_0x00e97d5c(&uStack_108,5,iStack_12c);
        uStack_f0 = 4;
        (*(code *)*puStack_104)(uStack_108);
      }
    }
    uVar14 = 0;
    uVar12 = 0xffffffff;
    uStack_128 = uStack_118;
    uStack_124 = uStack_114;
    uStack_120 = uStack_110;
    uStack_11c = uStack_10c;
    uStack_f0 = 0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
    if (iVar10 != 0) {
      uStack_f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_100,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_f0 = 0xffffffff;
      (*(code *)*puStack_fc)(uStack_100);
      uStack_f0 = 0xffffffff;
      UIPanelX::Draw(iStack_f8);
      goto LAB_0009521a;
    }
  }
  uStack_f0 = uVar12;
  func_0x00e899f0();
  uStack_f0 = 0xffffffff;
  func_0x00085808(uVar14);
  uStack_f0 = 0xffffffff;
  iStack_1d8 = func_0x00e0bfa0();
  cVar1 = cRam0141c75c;
  uStack_144 = 0x95265;
  puStack_1ac = (undefined1 *)&puStack_210;
  iStack_1b8 = iRam000954d0 + 0x952a6;
  puStack_1bc = PTR____gxx_personality_sj0_0127c070;
  iStack_1b0 = (uRam000954d4 | 1) + 0x952b8;
  ppppppiStack_1b4 = &pppppiStack_148;
  pppppiStack_148 = &ppppiStack_68;
  func_0x00e0bfbc(auStack_1d4,iStack_1b0,iStack_1b8,extraout_r3 + 0x56);
  if (cVar1 == '\0') {
    uStack_1d0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar12;
    uStack_1d0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStack_1d0 = 0xffffffff;
    uVar12 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar12;
    uStack_1d0 = 0xffffffff;
    uVar12 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar12;
    uStack_1d0 = 0xffffffff;
    uVar12 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar12;
    cRam0141c75c = '\x01';
  }
  uStack_1f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1f8 = 0;
  uStack_1d0 = 0xffffffff;
  UIPanelX::Destory(iStack_1d8);
  if (*(int *)(iStack_1d8 + 0x3c) == 0) {
LAB_00095486:
    uVar5 = func_0x00e0bfa4(auStack_1d4);
    return uVar5;
  }
  uStack_1d0 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_1f8,*(int *)(iStack_1d8 + 0x3c),*(undefined4 *)PTR_DAT_0127d2c8);
  puStack_20c = (undefined4 *)PTR_DAT_0127d15c;
  puStack_210 = (undefined4 *)PTR_DAT_0127d1a8;
  while( true ) {
    uStack_1d0 = 3;
    iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                       (&uStack_1f8,*puStack_20c);
    if (iVar10 != 1) break;
    uStack_1d0 = 4;
    iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_1f8,*puStack_210);
    if (iVar10 != 0) {
      uStack_1d0 = 1;
      func_0x00e97d5c(&uStack_1e8,7);
      uStack_1d0 = 2;
      (*(code *)*puStack_1e4)(uStack_1e8);
    }
  }
  uVar12 = 0;
  puVar11 = (undefined4 *)0x1;
  iVar4 = -1;
  uStack_208 = uStack_1f8;
  uStack_204 = uStack_1f4;
  uStack_200 = uStack_1f0;
  uStack_1fc = uStack_1ec;
  uStack_1d0 = 0xffffffff;
  iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
  if (iVar10 == 0) {
    uStack_1d0 = 0xffffffff;
    func_0x00e899f0();
    uStack_1d0 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_1d0 = 0xffffffff;
    func_0x00e97d9c(&uStack_1e0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_1d0 = 0xffffffff;
    (*(code *)*puStack_1dc)(uStack_1e0);
    if (*(int *)(iStack_1d8 + 0x3c) != 0) {
      uStack_1d0 = 0xffffffff;
      func_0x00e97d5c(&uStack_1e0,0x17);
      uStack_1d0 = 0xffffffff;
      (*(code *)*puStack_1dc)(uStack_1e0);
      goto LAB_00095486;
    }
  }
  uStack_1d0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1d0 = 0xffffffff;
  iVar10 = func_0x00e0bfa0();
  uStack_214 = 0x954d1;
  uStack_288 = 0;
  uStack_280 = 0;
  ppppppiStack_218 = &pppppiStack_148;
  if (*(int *)(iVar10 + 0x126) != 0) {
    func_0x00e97d5c(&uStack_278,6);
    (*(code *)*puStack_274)(uStack_278);
    iVar8 = *(int *)(iVar10 + 0x126);
    if (iVar8 != 0) {
      uStack_2c0 = 0;
      UnityEngine.Mathf::Clamp
                (0,*(undefined4 *)(iVar8 + 0x58),*(undefined4 *)(iVar8 + 0x50),
                 *(undefined4 *)(iVar8 + 0x54));
      if (*(int *)(iVar10 + 0x126) != 0) {
        iVar4 = iVar10 + 0x12a;
        UnityEngine.Rect::get_x(iVar4,0);
        UnityEngine.Rect::get_width(iVar4,0);
        uVar14 = UnityEngine.Rect::get_y(iVar4,0);
        unaff_d10 = CONCAT44(uVar14,uVar14);
        uVar14 = UnityEngine.Rect::get_height(iVar4,0);
        unaff_d12 = FloatVectorMult(CONCAT44(uVar14,uVar14),0x3f0000003f000000,2,0x20);
        if (*(int *)(iVar10 + 0x122) != 0) {
          func_0x00e97d5c(&uStack_278,0x14);
          uStack_2ac = (*(code *)*puStack_274)(uStack_278);
          if (0 < (int)uStack_2ac) {
            unaff_d10 = FloatVectorAdd(unaff_d10,unaff_d12,2);
            unaff_d14 = 0xbf000000bf000000;
            unaff_d11 = 0x3f0000003f000000;
            param_2 = 0;
            unaff_d12 = FixedToFP(CONCAT44(uStack_2ac,uStack_2ac),0,0,0,0x20);
            do {
              uVar12 = 0;
              if (*(int *)(iVar10 + 0x122) == 0) goto LAB_000957c6;
              func_0x00e97d5c(&uStack_278,0x1f);
              unaff_r11 = (*(code *)*puStack_274)(uStack_278,param_2);
              iVar8 = *(int *)(iVar10 + 0x126);
              if (iVar8 == 0) goto LAB_000957c6;
              uVar7 = *(undefined4 *)(iVar8 + 0x70);
              uStack_2c0 = 0;
              uVar14 = UnityEngine.Mathf::Clamp
                                 (0,*(undefined4 *)(iVar8 + 0x58),*(undefined4 *)(iVar8 + 0x50),
                                  *(undefined4 *)(iVar8 + 0x54));
              uVar17 = FixedToFP(CONCAT44(param_2,param_2),0,0,0,0x20);
              uVar17 = FloatVectorMult(uVar17,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar7),2,
                                       0x20);
              unaff_d8 = FixedToFP(CONCAT44(extraout_s1_02,*(undefined4 *)(iVar10 + 0x13e)),0,0,0,
                                   0x20);
              uVar17 = FloatVectorSub(unaff_d10,uVar17,2,0x20);
              uVar17 = FloatVectorAdd(uVar17,CONCAT44(uVar14,uVar14),2);
              uVar15 = FloatVectorMult(unaff_d8,0xbf000000bf000000,2,0x20);
              unaff_d13 = FloatVectorAdd(uVar17,uVar15,2);
              fVar6 = (float)UnityEngine.Rect::get_y(iVar4,0);
              uVar17 = FloatVectorAdd(unaff_d8,unaff_d13,2);
              if (fVar6 <= (float)uVar17) {
                uVar12 = *(undefined4 *)(iVar10 + 0x13e);
                uVar14 = UnityEngine.Rect::get_y(iVar4,0);
                if (*(int *)(iVar10 + 0x126) == 0) goto LAB_000957c6;
                uVar17 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
                uVar16 = FloatVectorMult(unaff_d12,
                                         CONCAT44(extraout_s1_04,
                                                  *(undefined4 *)(*(int *)(iVar10 + 0x126) + 0x70)),
                                         2,0x20);
                uVar15 = FloatVectorAdd(unaff_d13,uVar17,2);
                uVar17 = FloatVectorAdd(CONCAT44(uVar14,uVar14),uVar16,2);
                if ((float)uVar17 < (float)uVar15) {
                  puVar11 = *(undefined4 **)(iVar10 + 0x13e);
                  uVar14 = UnityEngine.Rect::get_y(iVar4,0);
                  uVar12 = 0;
                  if (*(int *)(iVar10 + 0x126) == 0) goto LAB_000957c6;
                  uVar17 = FixedToFP(CONCAT44(puVar11,puVar11),0,0,0,0x20);
                  uVar15 = FloatVectorMult(unaff_d12,
                                           CONCAT44(extraout_s1_05,
                                                    *(undefined4 *)(*(int *)(iVar10 + 0x126) + 0x70)
                                                   ),2,0x20);
                  unaff_d9 = FloatVectorAdd(unaff_d13,uVar17,2);
                  unaff_d8 = FloatVectorAdd(CONCAT44(uVar14,uVar14),uVar15,2);
                  uVar12 = UnityEngine.Rect::get_y(iVar4,0);
                  uVar15 = FloatVectorSub(unaff_d9,unaff_d8,2,0x20);
                  uVar17 = FixedToFP(CONCAT44(extraout_s1_06,*(undefined4 *)(iVar10 + 0x13e)),0,0,0,
                                     0x20);
                  uVar17 = FloatVectorSub(CONCAT44(uVar12,uVar12),uVar17,2,0x20);
                  unaff_d13 = FloatVectorAdd(uVar15,uVar17,2);
                }
              }
              else {
                uVar14 = UnityEngine.Rect::get_y(iVar4,0);
                if (*(int *)(iVar10 + 0x126) == 0) goto LAB_000957c6;
                unaff_d15 = CONCAT44(uVar14,uVar14);
                unaff_d8 = FloatVectorMult(unaff_d12,
                                           CONCAT44(extraout_s1_03,
                                                    *(undefined4 *)(*(int *)(iVar10 + 0x126) + 0x70)
                                                   ),2,0x20);
                uVar12 = UnityEngine.Rect::get_y(iVar4,0);
                uVar15 = FloatVectorAdd(unaff_d15,unaff_d8,2);
                uVar17 = FloatVectorSub(CONCAT44(uVar12,uVar12),unaff_d13,2,0x20);
                unaff_d13 = FloatVectorSub(uVar15,uVar17,2,0x20);
              }
              uVar12 = 0;
              if (unaff_r11 == 0) goto LAB_000957c6;
              uVar12 = *(undefined4 *)(iVar10 + 0x13e);
              UIControl::set_Visible(unaff_r11,1,0);
              uVar17 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar12),0,0,0,0x20);
              uVar17 = FloatVectorMult(uVar17,0x3f0000003f000000,2,0x20);
              uVar17 = FloatVectorAdd(unaff_d13,uVar17,2);
              uVar17 = FloatVectorSub(unaff_d10,uVar17,2,0x20);
              unaff_d8 = FloatVectorAbsolute(uVar17,4);
              fVar6 = (float)UnityEngine.Rect::get_height(iVar4,0);
              if ((float)unaff_d8 <= fVar6) {
                puVar11 = &uStack_298;
                UIControl::get_Rect(puVar11,unaff_r11,0);
                uStack_288 = CONCAT44(uStack_294,uStack_298);
                uStack_280 = CONCAT44(uStack_28c,uStack_290);
                uVar12 = UnityEngine.Rect::get_x(&uStack_288,0);
                uVar17 = FixedToFP(CONCAT44(extraout_s1_07,*(undefined4 *)(iVar10 + 0x13a)),0,0,0,
                                   0x20);
                uStack_2bc = 0;
                uStack_2a8 = 0;
                uStack_2a0 = 0;
                uVar15 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(iVar10 + 0x13e)),0,0,0,0x20)
                ;
                uStack_2c0 = (undefined4)uVar15;
                UnityEngine.Rect::_ctor(uStack_2c0,&uStack_2a8,uVar12,(int)unaff_d13,(int)uVar17);
                uStack_2c0 = uStack_2a0._4_4_;
                UISliderNum.UINumIcon::set_Rect
                          (unaff_r11,(undefined4)uStack_2a8,uStack_2a8._4_4_,(undefined4)uStack_2a0)
                ;
              }
              else {
                UIControl::set_Visible(unaff_r11,0,0);
              }
              uStack_2c0 = *(undefined4 *)(iVar10 + 0x136);
              UISliderNum.UINumIcon::SetClip
                        (unaff_r11,*(undefined4 *)(iVar10 + 0x12a),*(undefined4 *)(iVar10 + 0x12e),
                         *(undefined4 *)(iVar10 + 0x132));
              param_2 = param_2 + 1;
            } while (param_2 < (int)uStack_2ac);
          }
          return uStack_2ac;
        }
      }
    }
  }
LAB_000957c6:
  uVar17 = func_0x00e899f0();
  uStack_388 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uStack_2c4 = 0x957cb;
  puStack_32c = (undefined1 *)&uStack_390;
  uVar14 = 0x141c760;
  iStack_338 = iRam00095a08 + 0x95806;
  uVar5 = (uint)bRam0141c760;
  puStack_33c = PTR____gxx_personality_sj0_0127c070;
  iStack_330 = (uRam00095a0c | 1) + 0x9581e;
  pppppppuStack_334 = &ppppppiStack_2c8;
  uStack_320 = unaff_d8;
  uStack_318 = unaff_d9;
  uStack_310 = unaff_d10;
  uStack_308 = unaff_d11;
  uStack_300 = unaff_d12;
  uStack_2f8 = unaff_d13;
  uStack_2f0 = unaff_d14;
  uStack_2e8 = unaff_d15;
  uStack_2e0 = uVar12;
  iStack_2dc = param_2;
  iStack_2d8 = unaff_r11;
  iStack_2d4 = iVar10 + 0xe6;
  puStack_2d0 = puVar11;
  iStack_2cc = iVar4;
  ppppppiStack_2c8 = (int ******)&ppppppiStack_218;
  func_0x00e0bfbc(auStack_354);
  if (uVar5 == 0) {
    uVar5 = 0xffffffff;
    uStack_350 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar7;
    uStack_350 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_350 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar7;
    uStack_350 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar7;
    uStack_350 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar7;
    bRam0141c760 = 1;
  }
  uStack_368 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_364 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_360 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_36c = 0;
  iVar10 = *(int *)((int)uVar17 + 0x3c);
  if (iVar10 == 0) {
    uStack_350 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_350 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_36c,iVar10,*(undefined4 *)PTR_DAT_0127d2c8);
    puStack_380 = (undefined4 *)PTR_DAT_0127d15c;
    puStack_384 = (undefined4 *)PTR_DAT_0127d1a8;
    while( true ) {
      uStack_350 = 3;
      iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_36c,*puStack_380);
      if (iVar10 != 1) break;
      uStack_350 = 4;
      iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_36c,*puStack_384);
      if (iVar10 == 0) {
        uStack_350 = 1;
        iVar10 = func_0x00e899f0();
      }
      uStack_350 = 2;
      UIControl::set_Enable(iVar10,uStack_388,0);
    }
    uVar12 = 0;
    uVar14 = 1;
    uVar5 = 0xffffffff;
    uStack_37c = uStack_36c;
    uStack_378 = uStack_368;
    uStack_374 = uStack_364;
    uStack_370 = uStack_360;
    uStack_350 = 0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
    if (iVar10 != 0) {
      uStack_350 = 0xffffffff;
      func_0x00e97d9c(&uStack_35c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_350 = 0xffffffff;
      (*(code *)*puStack_358)(uStack_35c);
      uVar5 = func_0x00e0bfa4(auStack_354);
      return uVar5;
    }
  }
  uStack_350 = uVar5;
  func_0x00e899f0();
  uStack_350 = 0xffffffff;
  func_0x00085808(uVar12);
  uStack_350 = 0xffffffff;
  uStack_3c8 = func_0x00e0bfa0();
  puVar3 = puStack_380;
  puVar11 = puStack_384;
  uVar7 = uStack_388;
  iStack_3a4 = extraout_r3_00 << 4;
  iVar10 = extraout_r2_01 << 4;
  uStack_394 = 0x95a07;
  uStack_3b0 = uVar12;
  iStack_3ac = param_2;
  iStack_3a8 = unaff_r11;
  uStack_3a0 = uVar14;
  iStack_39c = iVar10;
  pppppppuStack_398 = &ppppppiStack_2c8;
  if (*(int *)((int)uStack_3c8 + 0x40) != 0) {
    iStack_3c0 = extraout_r2_01;
    iStack_3bc = extraout_r3_00;
    func_0x00e97d5c(&uStack_3b8,8);
    uStack_3e0 = uStack_390;
    uStack_3dc = uStack_38c;
    uStack_3d8 = uVar7;
    puStack_3d4 = puVar11;
    puStack_3d0 = puVar3;
    puStack_3cc = puStack_3b4;
    iVar10 = (*(code *)*puStack_3b4)(uStack_3b8,uStack_3c8._4_4_,iStack_3c0,iStack_3bc);
    if (iVar10 == 0) {
      uStack_3e0 = uStack_390;
      uStack_3dc = uStack_38c;
      uStack_3d8 = uVar7;
      puStack_3d4 = puVar11;
      puStack_3d0 = puVar3;
      uVar5 = UIPanelX::HandleInput((undefined4)uStack_3c8,uStack_3c8._4_4_,iStack_3c0,iStack_3bc);
    }
    else {
      uVar5 = 1;
    }
    return uVar5;
  }
  uVar17 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar17 >> 0x20);
  iVar4 = (int)uVar17;
  uStack_3e4 = 0x95a7d;
  uVar5 = (uint)bRam0141c764;
  uStack_40c = unaff_d8;
  uStack_404 = unaff_d10;
  uStack_3fc = uVar12;
  iStack_3f8 = param_2;
  puStack_3f4 = &uStack_3c8;
  uStack_3f0 = uVar14;
  iStack_3ec = iVar10;
  pppppppuStack_3e8 = &pppppppuStack_398;
  if (uVar5 == 0) {
    uVar12 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar12;
    uVar5 = 1;
    bRam0141c764 = 1;
  }
  iVar10 = *(int *)(iVar4 + 0x40);
  if (iVar8 == iVar10) {
    if (extraout_r2_02 == 1) {
      if (iVar10 != 0) {
        uVar12 = UnityEngine.Mathf::Clamp
                           (0,*(undefined4 *)(iVar10 + 0x58),*(undefined4 *)(iVar10 + 0x50),
                            *(undefined4 *)(iVar10 + 0x54));
        uVar17 = FixedToFP(CONCAT44(extraout_s1_09,*(undefined4 *)(iVar4 + 0x5c)),0,0,0,0x20);
        uVar15 = FixedToFP(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar4 + 0x60)),0,0,0,0x20);
        uVar5 = UnityEngine.Mathf::Clamp(0,uVar12,(int)uVar15,(int)uVar17);
        *(uint *)(iVar10 + 0x58) = uVar5;
        return uVar5;
      }
    }
    else if (extraout_r2_02 == 4) {
      if (iVar10 != 0) {
        fVar6 = (float)UnityEngine.Mathf::Clamp
                                 (0,*(undefined4 *)(iVar10 + 0x58),*(undefined4 *)(iVar10 + 0x50),
                                  *(undefined4 *)(iVar10 + 0x54));
        uVar17 = CONCAT44(extraout_s1_08,extraout_s0_01);
        iVar8 = *(int *)(iVar4 + 0x40);
        iVar10 = extraout_r2_03;
        if (iVar8 != 0) {
          uVar17 = CONCAT44(fVar6,fVar6 / *(float *)(iVar8 + 0x70));
          iVar10 = *(int *)(iVar4 + 0x3c);
        }
        if (iVar8 != 0 && iVar10 != 0) {
          uVar17 = FPToFixed(uVar17,0,0,3,0x20);
          cVar1 = *(char *)(iVar8 + 0x74);
          iVar10 = (int)uVar17 + 1;
          func_0x00e97d5c(&uStack_414,0x14);
          iVar8 = (*(code *)*puStack_410)(uStack_414);
          if (cVar1 == '\0') {
            if (iVar8 + -1 <= iVar10) {
              if (*(int *)(iVar4 + 0x3c) == 0) goto LAB_00095cae;
              func_0x00e97d5c(&uStack_414,0x14);
              iVar10 = (*(code *)*puStack_410)(uStack_414);
              iVar10 = iVar10 + -1;
            }
            SetAllEnable(iVar4,0);
          }
          else {
            SetAllEnable(iVar4,0);
            iVar10 = func_0x00e0c25c(iVar10,iVar8);
          }
          SetSelection(iVar4,iVar10);
          iVar13 = *(int *)(iVar4 + 8);
          if (iVar13 != 0) {
            uVar12 = *(undefined4 *)PTR_DAT_0127d394;
            goto LAB_00095c78;
          }
        }
      }
    }
    else {
      if (extraout_r2_02 != 3) {
        return uVar5;
      }
      if (*(int *)(iVar4 + 0x3c) != 0) {
        func_0x00e97d5c(&uStack_414,0x14);
        uVar12 = (*(code *)*puStack_410)(uStack_414);
        uVar17 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
        uVar12 = func_0x00e0bf50(extraout_r3_01,(int)uVar17);
        if (*(int *)(iVar4 + 8) != 0) {
          uVar14 = func_0x00e97d9c(&uStack_414,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_410)(uVar14,uStack_414,iVar4,1,uVar12);
          SetAllEnable(iVar4,0);
          uVar17 = FPToFixed(CONCAT44(uVar12,uVar12),0,0,3,0x20);
          uVar5 = SetEnable(iVar4,(int)uVar17,1);
          return uVar5;
        }
      }
    }
  }
  else if (iVar8 != 0) {
    iVar13 = *(int *)(iVar4 + 8);
    iVar10 = UIControl::get_Id(iVar8,0);
    if (iVar13 != 0) {
      uVar12 = *(undefined4 *)PTR_DAT_0127d394;
LAB_00095c78:
      func_0x00e97d9c(&uStack_414,1,uVar12,iVar13);
      uVar17 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      uVar5 = (*(code *)*puStack_410)((int)uVar17,uStack_414,iVar4,0,(int)uVar17);
      return uVar5;
    }
  }
LAB_00095cae:
  uVar17 = func_0x00e899f0();
  iVar10 = (int)uVar17;
  if (cRam0141c768 == '\0') {
    uVar12 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar12;
    uVar12 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar12;
    uVar12 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar12;
    cRam0141c768 = '\x01';
  }
  *(undefined4 *)(iVar10 + 100) = 0xffffffff;
  UIPanelX::_ctor(iVar10);
  *(int *)(iVar10 + 0x3c) = (int)((ulonglong)uVar17 >> 0x20);
  puVar2 = PTR_DAT_0127d3a0;
  uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(uVar12,0);
  *(undefined4 *)(iVar10 + 0x40) = uVar12;
  uVar12 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(uVar12,0);
  *(undefined4 *)(iVar10 + 0x48) = uVar12;
  uVar12 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(uVar12,0);
  *(undefined4 *)(iVar10 + 0x4c) = uVar12;
  uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor();
  *(undefined4 *)(iVar10 + 0x44) = uVar12;
  uVar12 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(uVar12,0);
  *(undefined4 *)(iVar10 + 0x50) = uVar12;
  uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  uVar5 = FrUIText::_ctor(uVar12,0);
  *(undefined4 *)(iVar10 + 0x54) = uVar12;
  return uVar5;
}



// void UISliderNum__SetSelection (UISliderNum_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x90f2c

uint UISliderNum::SetSelection(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 *puVar11;
  undefined4 unaff_r6;
  int iVar12;
  undefined4 unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar13;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uStack_3e4;
  undefined4 *puStack_3e0;
  undefined8 uStack_3dc;
  undefined8 uStack_3d4;
  undefined4 uStack_3cc;
  int iStack_3c8;
  undefined8 *puStack_3c4;
  undefined4 uStack_3c0;
  int iStack_3bc;
  undefined4 *******pppppppuStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 *puStack_3a4;
  undefined4 *puStack_3a0;
  undefined4 *puStack_39c;
  undefined8 uStack_398;
  int iStack_390;
  int iStack_38c;
  undefined4 uStack_388;
  undefined4 *puStack_384;
  undefined4 uStack_380;
  int iStack_37c;
  int iStack_378;
  int iStack_374;
  undefined4 uStack_370;
  int iStack_36c;
  int ******ppppppiStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 *puStack_354;
  undefined4 *puStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 *puStack_328;
  undefined1 auStack_324 [4];
  uint uStack_320;
  undefined *puStack_30c;
  int iStack_308;
  int ******ppppppiStack_304;
  int iStack_300;
  undefined1 *puStack_2fc;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined4 uStack_2b0;
  int iStack_2ac;
  int iStack_2a8;
  int iStack_2a4;
  undefined4 *puStack_2a0;
  int iStack_29c;
  int ******ppppppiStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  uint uStack_27c;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined4 uStack_248;
  undefined4 *puStack_244;
  int *****pppppiStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  undefined4 uStack_1b0;
  undefined4 *puStack_1ac;
  int iStack_1a8;
  undefined1 auStack_1a4 [4];
  undefined4 uStack_1a0;
  undefined *puStack_18c;
  int iStack_188;
  int *****pppppiStack_184;
  int iStack_180;
  undefined1 *puStack_17c;
  int ****ppppiStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [12];
  undefined4 *puStack_104;
  undefined4 *puStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  int ****ppppiStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  int ***pppiStack_38;
  undefined4 uStack_34;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  uVar16 = CONCAT44(param_2,param_1);
  uVar7 = (undefined4)((ulonglong)in_d0 >> 0x20);
  iVar10 = *(int *)(param_1 + 0x40);
  if (iVar10 == 0) {
    uVar16 = func_0x00e899f0();
    iVar10 = extraout_r2;
    uVar7 = extraout_s1;
  }
  uVar9 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar14 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
  uVar14 = FloatVectorMult(uVar14,CONCAT44(uVar7,*(undefined4 *)(iVar10 + 0x70)),2,0x20);
  uVar7 = (undefined4)uVar14;
  *(undefined4 *)(iVar10 + 0x58) = uVar7;
  if (*(int *)((int)uVar16 + 0x3c) != 0) {
    func_0x00e97d5c(&iStack_18,0x1f);
    iVar10 = (*(code *)*puStack_14)(iStack_18,uVar9);
    uVar7 = extraout_s0;
    if (iVar10 != 0) {
      uVar4 = UIControl::set_Enable(iVar10,1,0);
      return uVar4;
    }
  }
  iVar10 = func_0x00e899f0(uVar7);
  uStack_1c = 0x94f8f;
  uStack_24 = 1;
  iVar5 = *(int *)(iVar10 + 0x40);
  fVar6 = 0.0;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (iVar5 != 0) {
    uStack_28 = 0;
    fVar6 = (float)UnityEngine.Mathf::Clamp
                             (0,*(undefined4 *)(iVar5 + 0x58),*(undefined4 *)(iVar5 + 0x50),
                              *(undefined4 *)(iVar5 + 0x54));
    uVar16 = CONCAT44(extraout_s1_00,extraout_s0_00);
    iVar10 = *(int *)(iVar10 + 0x40);
    if (iVar10 != 0) {
      uVar16 = CONCAT44(fVar6,fVar6 / *(float *)(iVar10 + 0x70));
    }
    uVar16 = FPToFixed(uVar16,0,0,3,0x20);
    if (iVar10 != 0) {
      return (uint)uVar16;
    }
  }
  iVar10 = func_0x00e899f0(fVar6);
  uStack_2c = 0x94fd1;
  pppiStack_38 = &ppiStack_30;
  if (*(int *)(iVar10 + 0x40) != 0) {
    return (uint)*(byte *)(*(int *)(iVar10 + 0x40) + 0x41);
  }
  ppiStack_30 = &piStack_20;
  iStack_c8 = func_0x00e899f0(0);
  cVar1 = cRam0141c758;
  uStack_34 = 0x94fe5;
  puStack_9c = auStack_110;
  iStack_a8 = iRam00095264 + 0x9501e;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam00095268 | 1) + 0x95030;
  ppppiStack_a4 = &pppiStack_38;
  func_0x00e0bfbc(auStack_c4);
  if (cVar1 == '\0') {
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar7;
    cRam0141c758 = '\x01';
  }
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_e8 = 0;
  uStack_c0 = 0xffffffff;
  iVar10 = UIControl::get_Visible(iStack_c8,0);
  if (iVar10 != 1) {
LAB_0009521a:
    uVar4 = func_0x00e0bfa4(auStack_c4);
    return uVar4;
  }
  if (*(int *)(iStack_c8 + 0x3c) == 0) {
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_e8,*(int *)(iStack_c8 + 0x3c),*(undefined4 *)PTR_DAT_0127d2c8);
    puStack_100 = (undefined4 *)PTR_DAT_0127d15c;
    puStack_104 = (undefined4 *)PTR_DAT_0127d1a8;
    while( true ) {
      uStack_c0 = 5;
      iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_e8,*puStack_100);
      if (iVar10 != 1) break;
      uStack_c0 = 6;
      iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_e8,*puStack_104);
      if (iVar10 == 0) {
        uStack_c0 = 1;
        func_0x00e899f0();
        iVar10 = extraout_r2_00;
      }
      uStack_c0 = 2;
      iStack_fc = iVar10;
      iVar10 = UIControl::get_Visible(iVar10,0);
      if (iVar10 != 0) {
        uStack_c0 = 3;
        func_0x00e97d5c(&uStack_d8,5,iStack_fc);
        uStack_c0 = 4;
        (*(code *)*puStack_d4)(uStack_d8);
      }
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_f8 = uStack_e8;
    uStack_f4 = uStack_e4;
    uStack_f0 = uStack_e0;
    uStack_ec = uStack_dc;
    uStack_c0 = 0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
    if (iVar10 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_d0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_cc)(uStack_d0);
      uStack_c0 = 0xffffffff;
      UIPanelX::Draw(iStack_c8);
      goto LAB_0009521a;
    }
  }
  uStack_c0 = unaff_r6;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_c0 = 0xffffffff;
  iStack_1a8 = func_0x00e0bfa0();
  cVar1 = cRam0141c75c;
  uStack_114 = 0x95265;
  puStack_17c = (undefined1 *)&puStack_1e0;
  iStack_188 = iRam000954d0 + 0x952a6;
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  iStack_180 = (uRam000954d4 | 1) + 0x952b8;
  pppppiStack_184 = &ppppiStack_118;
  ppppiStack_118 = &pppiStack_38;
  func_0x00e0bfbc(auStack_1a4,iStack_180,iStack_188,extraout_r3 + 0x56);
  if (cVar1 == '\0') {
    uStack_1a0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar7;
    uStack_1a0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_1a0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar7;
    uStack_1a0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar7;
    uStack_1a0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar7;
    cRam0141c75c = '\x01';
  }
  uStack_1c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1c8 = 0;
  uStack_1a0 = 0xffffffff;
  UIPanelX::Destory(iStack_1a8);
  if (*(int *)(iStack_1a8 + 0x3c) == 0) {
LAB_00095486:
    uVar4 = func_0x00e0bfa4(auStack_1a4);
    return uVar4;
  }
  uStack_1a0 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_1c8,*(int *)(iStack_1a8 + 0x3c),*(undefined4 *)PTR_DAT_0127d2c8);
  puStack_1dc = (undefined4 *)PTR_DAT_0127d15c;
  puStack_1e0 = (undefined4 *)PTR_DAT_0127d1a8;
  while( true ) {
    uStack_1a0 = 3;
    iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                       (&uStack_1c8,*puStack_1dc);
    if (iVar10 != 1) break;
    uStack_1a0 = 4;
    iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_1c8,*puStack_1e0);
    if (iVar10 != 0) {
      uStack_1a0 = 1;
      func_0x00e97d5c(&uStack_1b8,7);
      uStack_1a0 = 2;
      (*(code *)*puStack_1b4)(uStack_1b8);
    }
  }
  uVar7 = 0;
  puVar11 = (undefined4 *)0x1;
  iVar5 = -1;
  uStack_1d8 = uStack_1c8;
  uStack_1d4 = uStack_1c4;
  uStack_1d0 = uStack_1c0;
  uStack_1cc = uStack_1bc;
  uStack_1a0 = 0xffffffff;
  iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
  if (iVar10 == 0) {
    uStack_1a0 = 0xffffffff;
    func_0x00e899f0();
    uStack_1a0 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_1a0 = 0xffffffff;
    func_0x00e97d9c(&uStack_1b0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_1a0 = 0xffffffff;
    (*(code *)*puStack_1ac)(uStack_1b0);
    if (*(int *)(iStack_1a8 + 0x3c) != 0) {
      uStack_1a0 = 0xffffffff;
      func_0x00e97d5c(&uStack_1b0,0x17);
      uStack_1a0 = 0xffffffff;
      (*(code *)*puStack_1ac)(uStack_1b0);
      goto LAB_00095486;
    }
  }
  uStack_1a0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1a0 = 0xffffffff;
  iVar10 = func_0x00e0bfa0();
  uStack_1e4 = 0x954d1;
  uStack_258 = 0;
  uStack_250 = 0;
  pppppiStack_1e8 = &ppppiStack_118;
  if (*(int *)(iVar10 + 0x126) != 0) {
    func_0x00e97d5c(&uStack_248,6);
    (*(code *)*puStack_244)(uStack_248);
    iVar8 = *(int *)(iVar10 + 0x126);
    if (iVar8 != 0) {
      uStack_290 = 0;
      UnityEngine.Mathf::Clamp
                (0,*(undefined4 *)(iVar8 + 0x58),*(undefined4 *)(iVar8 + 0x50),
                 *(undefined4 *)(iVar8 + 0x54));
      if (*(int *)(iVar10 + 0x126) != 0) {
        iVar5 = iVar10 + 0x12a;
        UnityEngine.Rect::get_x(iVar5,0);
        UnityEngine.Rect::get_width(iVar5,0);
        uVar9 = UnityEngine.Rect::get_y(iVar5,0);
        unaff_d10 = CONCAT44(uVar9,uVar9);
        uVar9 = UnityEngine.Rect::get_height(iVar5,0);
        unaff_d12 = FloatVectorMult(CONCAT44(uVar9,uVar9),0x3f0000003f000000,2,0x20);
        if (*(int *)(iVar10 + 0x122) != 0) {
          func_0x00e97d5c(&uStack_248,0x14);
          uStack_27c = (*(code *)*puStack_244)(uStack_248);
          if (0 < (int)uStack_27c) {
            unaff_d10 = FloatVectorAdd(unaff_d10,unaff_d12,2);
            unaff_d14 = 0xbf000000bf000000;
            unaff_d11 = 0x3f0000003f000000;
            unaff_r10 = 0;
            unaff_d12 = FixedToFP(CONCAT44(uStack_27c,uStack_27c),0,0,0,0x20);
            do {
              uVar7 = 0;
              if (*(int *)(iVar10 + 0x122) == 0) goto LAB_000957c6;
              func_0x00e97d5c(&uStack_248,0x1f);
              unaff_r11 = (*(code *)*puStack_244)(uStack_248,unaff_r10);
              iVar8 = *(int *)(iVar10 + 0x126);
              if (iVar8 == 0) goto LAB_000957c6;
              uVar13 = *(undefined4 *)(iVar8 + 0x70);
              uStack_290 = 0;
              uVar9 = UnityEngine.Mathf::Clamp
                                (0,*(undefined4 *)(iVar8 + 0x58),*(undefined4 *)(iVar8 + 0x50),
                                 *(undefined4 *)(iVar8 + 0x54));
              uVar16 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
              uVar16 = FloatVectorMult(uVar16,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar13),2,
                                       0x20);
              unaff_d8 = FixedToFP(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar10 + 0x13e)),0,0,0,
                                   0x20);
              uVar16 = FloatVectorSub(unaff_d10,uVar16,2,0x20);
              uVar16 = FloatVectorAdd(uVar16,CONCAT44(uVar9,uVar9),2);
              uVar14 = FloatVectorMult(unaff_d8,0xbf000000bf000000,2,0x20);
              unaff_d13 = FloatVectorAdd(uVar16,uVar14,2);
              fVar6 = (float)UnityEngine.Rect::get_y(iVar5,0);
              uVar16 = FloatVectorAdd(unaff_d8,unaff_d13,2);
              if (fVar6 <= (float)uVar16) {
                uVar7 = *(undefined4 *)(iVar10 + 0x13e);
                uVar9 = UnityEngine.Rect::get_y(iVar5,0);
                if (*(int *)(iVar10 + 0x126) == 0) goto LAB_000957c6;
                uVar16 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
                uVar15 = FloatVectorMult(unaff_d12,
                                         CONCAT44(extraout_s1_03,
                                                  *(undefined4 *)(*(int *)(iVar10 + 0x126) + 0x70)),
                                         2,0x20);
                uVar14 = FloatVectorAdd(unaff_d13,uVar16,2);
                uVar16 = FloatVectorAdd(CONCAT44(uVar9,uVar9),uVar15,2);
                if ((float)uVar16 < (float)uVar14) {
                  puVar11 = *(undefined4 **)(iVar10 + 0x13e);
                  uVar9 = UnityEngine.Rect::get_y(iVar5,0);
                  uVar7 = 0;
                  if (*(int *)(iVar10 + 0x126) == 0) goto LAB_000957c6;
                  uVar16 = FixedToFP(CONCAT44(puVar11,puVar11),0,0,0,0x20);
                  uVar14 = FloatVectorMult(unaff_d12,
                                           CONCAT44(extraout_s1_04,
                                                    *(undefined4 *)(*(int *)(iVar10 + 0x126) + 0x70)
                                                   ),2,0x20);
                  unaff_d9 = FloatVectorAdd(unaff_d13,uVar16,2);
                  unaff_d8 = FloatVectorAdd(CONCAT44(uVar9,uVar9),uVar14,2);
                  uVar7 = UnityEngine.Rect::get_y(iVar5,0);
                  uVar14 = FloatVectorSub(unaff_d9,unaff_d8,2,0x20);
                  uVar16 = FixedToFP(CONCAT44(extraout_s1_05,*(undefined4 *)(iVar10 + 0x13e)),0,0,0,
                                     0x20);
                  uVar16 = FloatVectorSub(CONCAT44(uVar7,uVar7),uVar16,2,0x20);
                  unaff_d13 = FloatVectorAdd(uVar14,uVar16,2);
                }
              }
              else {
                uVar9 = UnityEngine.Rect::get_y(iVar5,0);
                if (*(int *)(iVar10 + 0x126) == 0) goto LAB_000957c6;
                unaff_d15 = CONCAT44(uVar9,uVar9);
                unaff_d8 = FloatVectorMult(unaff_d12,
                                           CONCAT44(extraout_s1_02,
                                                    *(undefined4 *)(*(int *)(iVar10 + 0x126) + 0x70)
                                                   ),2,0x20);
                uVar7 = UnityEngine.Rect::get_y(iVar5,0);
                uVar14 = FloatVectorAdd(unaff_d15,unaff_d8,2);
                uVar16 = FloatVectorSub(CONCAT44(uVar7,uVar7),unaff_d13,2,0x20);
                unaff_d13 = FloatVectorSub(uVar14,uVar16,2,0x20);
              }
              uVar7 = 0;
              if (unaff_r11 == 0) goto LAB_000957c6;
              uVar7 = *(undefined4 *)(iVar10 + 0x13e);
              UIControl::set_Visible(unaff_r11,1,0);
              uVar16 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar7),0,0,0,0x20);
              uVar16 = FloatVectorMult(uVar16,0x3f0000003f000000,2,0x20);
              uVar16 = FloatVectorAdd(unaff_d13,uVar16,2);
              uVar16 = FloatVectorSub(unaff_d10,uVar16,2,0x20);
              unaff_d8 = FloatVectorAbsolute(uVar16,4);
              fVar6 = (float)UnityEngine.Rect::get_height(iVar5,0);
              if ((float)unaff_d8 <= fVar6) {
                puVar11 = &uStack_268;
                UIControl::get_Rect(puVar11,unaff_r11,0);
                uStack_258 = CONCAT44(uStack_264,uStack_268);
                uStack_250 = CONCAT44(uStack_25c,uStack_260);
                uVar7 = UnityEngine.Rect::get_x(&uStack_258,0);
                uVar16 = FixedToFP(CONCAT44(extraout_s1_06,*(undefined4 *)(iVar10 + 0x13a)),0,0,0,
                                   0x20);
                uStack_28c = 0;
                uStack_278 = 0;
                uStack_270 = 0;
                uVar14 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(iVar10 + 0x13e)),0,0,0,0x20)
                ;
                uStack_290 = (undefined4)uVar14;
                UnityEngine.Rect::_ctor(uStack_290,&uStack_278,uVar7,(int)unaff_d13,(int)uVar16);
                uStack_290 = uStack_270._4_4_;
                UISliderNum.UINumIcon::set_Rect
                          (unaff_r11,(undefined4)uStack_278,uStack_278._4_4_,(undefined4)uStack_270)
                ;
              }
              else {
                UIControl::set_Visible(unaff_r11,0,0);
              }
              uStack_290 = *(undefined4 *)(iVar10 + 0x136);
              UISliderNum.UINumIcon::SetClip
                        (unaff_r11,*(undefined4 *)(iVar10 + 0x12a),*(undefined4 *)(iVar10 + 0x12e),
                         *(undefined4 *)(iVar10 + 0x132));
              unaff_r10 = unaff_r10 + 1;
            } while (unaff_r10 < (int)uStack_27c);
          }
          return uStack_27c;
        }
      }
    }
  }
LAB_000957c6:
  uVar16 = func_0x00e899f0();
  uStack_358 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uStack_294 = 0x957cb;
  puStack_2fc = (undefined1 *)&uStack_360;
  uVar9 = 0x141c760;
  iStack_308 = iRam00095a08 + 0x95806;
  uVar4 = (uint)bRam0141c760;
  puStack_30c = PTR____gxx_personality_sj0_0127c070;
  iStack_300 = (uRam00095a0c | 1) + 0x9581e;
  ppppppiStack_304 = (int ******)&ppppppiStack_298;
  uStack_2f0 = unaff_d8;
  uStack_2e8 = unaff_d9;
  uStack_2e0 = unaff_d10;
  uStack_2d8 = unaff_d11;
  uStack_2d0 = unaff_d12;
  uStack_2c8 = unaff_d13;
  uStack_2c0 = unaff_d14;
  uStack_2b8 = unaff_d15;
  uStack_2b0 = uVar7;
  iStack_2ac = unaff_r10;
  iStack_2a8 = unaff_r11;
  iStack_2a4 = iVar10 + 0xe6;
  puStack_2a0 = puVar11;
  iStack_29c = iVar5;
  ppppppiStack_298 = &pppppiStack_1e8;
  func_0x00e0bfbc(auStack_324);
  if (uVar4 == 0) {
    uVar4 = 0xffffffff;
    uStack_320 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar13;
    uStack_320 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    uStack_320 = 0xffffffff;
    uVar13 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar13;
    uStack_320 = 0xffffffff;
    uVar13 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar13;
    uStack_320 = 0xffffffff;
    uVar13 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar13;
    bRam0141c760 = 1;
  }
  uStack_338 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_334 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_330 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_33c = 0;
  iVar10 = *(int *)((int)uVar16 + 0x3c);
  if (iVar10 == 0) {
    uStack_320 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_320 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_33c,iVar10,*(undefined4 *)PTR_DAT_0127d2c8);
    puStack_350 = (undefined4 *)PTR_DAT_0127d15c;
    puStack_354 = (undefined4 *)PTR_DAT_0127d1a8;
    while( true ) {
      uStack_320 = 3;
      iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_33c,*puStack_350);
      if (iVar10 != 1) break;
      uStack_320 = 4;
      iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_33c,*puStack_354);
      if (iVar10 == 0) {
        uStack_320 = 1;
        iVar10 = func_0x00e899f0();
      }
      uStack_320 = 2;
      UIControl::set_Enable(iVar10,uStack_358,0);
    }
    uVar7 = 0;
    uVar9 = 1;
    uVar4 = 0xffffffff;
    uStack_34c = uStack_33c;
    uStack_348 = uStack_338;
    uStack_344 = uStack_334;
    uStack_340 = uStack_330;
    uStack_320 = 0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
    if (iVar10 != 0) {
      uStack_320 = 0xffffffff;
      func_0x00e97d9c(&uStack_32c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_320 = 0xffffffff;
      (*(code *)*puStack_328)(uStack_32c);
      uVar4 = func_0x00e0bfa4(auStack_324);
      return uVar4;
    }
  }
  uStack_320 = uVar4;
  func_0x00e899f0();
  uStack_320 = 0xffffffff;
  func_0x00085808(uVar7);
  uStack_320 = 0xffffffff;
  uStack_398 = func_0x00e0bfa0();
  puVar3 = puStack_350;
  puVar11 = puStack_354;
  uVar13 = uStack_358;
  iStack_374 = extraout_r3_00 << 4;
  iVar10 = extraout_r2_01 << 4;
  uStack_364 = 0x95a07;
  uStack_380 = uVar7;
  iStack_37c = unaff_r10;
  iStack_378 = unaff_r11;
  uStack_370 = uVar9;
  iStack_36c = iVar10;
  ppppppiStack_368 = (int ******)&ppppppiStack_298;
  if (*(int *)((int)uStack_398 + 0x40) != 0) {
    iStack_390 = extraout_r2_01;
    iStack_38c = extraout_r3_00;
    func_0x00e97d5c(&uStack_388,8);
    uStack_3b0 = uStack_360;
    uStack_3ac = uStack_35c;
    uStack_3a8 = uVar13;
    puStack_3a4 = puVar11;
    puStack_3a0 = puVar3;
    puStack_39c = puStack_384;
    iVar10 = (*(code *)*puStack_384)(uStack_388,uStack_398._4_4_,iStack_390,iStack_38c);
    if (iVar10 == 0) {
      uStack_3b0 = uStack_360;
      uStack_3ac = uStack_35c;
      uStack_3a8 = uVar13;
      puStack_3a4 = puVar11;
      puStack_3a0 = puVar3;
      uVar4 = UIPanelX::HandleInput((undefined4)uStack_398,uStack_398._4_4_,iStack_390,iStack_38c);
    }
    else {
      uVar4 = 1;
    }
    return uVar4;
  }
  uVar16 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar16 >> 0x20);
  iVar5 = (int)uVar16;
  uStack_3b4 = 0x95a7d;
  uVar4 = (uint)bRam0141c764;
  uStack_3dc = unaff_d8;
  uStack_3d4 = unaff_d10;
  uStack_3cc = uVar7;
  iStack_3c8 = unaff_r10;
  puStack_3c4 = &uStack_398;
  uStack_3c0 = uVar9;
  iStack_3bc = iVar10;
  pppppppuStack_3b8 = &ppppppiStack_368;
  if (uVar4 == 0) {
    uVar7 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar7;
    uVar4 = 1;
    bRam0141c764 = 1;
  }
  iVar10 = *(int *)(iVar5 + 0x40);
  if (iVar8 == iVar10) {
    if (extraout_r2_02 == 1) {
      if (iVar10 != 0) {
        uVar7 = UnityEngine.Mathf::Clamp
                          (0,*(undefined4 *)(iVar10 + 0x58),*(undefined4 *)(iVar10 + 0x50),
                           *(undefined4 *)(iVar10 + 0x54));
        uVar16 = FixedToFP(CONCAT44(extraout_s1_08,*(undefined4 *)(iVar5 + 0x5c)),0,0,0,0x20);
        uVar14 = FixedToFP(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar5 + 0x60)),0,0,0,0x20);
        uVar4 = UnityEngine.Mathf::Clamp(0,uVar7,(int)uVar14,(int)uVar16);
        *(uint *)(iVar10 + 0x58) = uVar4;
        return uVar4;
      }
    }
    else if (extraout_r2_02 == 4) {
      if (iVar10 != 0) {
        fVar6 = (float)UnityEngine.Mathf::Clamp
                                 (0,*(undefined4 *)(iVar10 + 0x58),*(undefined4 *)(iVar10 + 0x50),
                                  *(undefined4 *)(iVar10 + 0x54));
        uVar16 = CONCAT44(extraout_s1_07,extraout_s0_01);
        iVar8 = *(int *)(iVar5 + 0x40);
        iVar10 = extraout_r2_03;
        if (iVar8 != 0) {
          uVar16 = CONCAT44(fVar6,fVar6 / *(float *)(iVar8 + 0x70));
          iVar10 = *(int *)(iVar5 + 0x3c);
        }
        if (iVar8 != 0 && iVar10 != 0) {
          uVar16 = FPToFixed(uVar16,0,0,3,0x20);
          cVar1 = *(char *)(iVar8 + 0x74);
          iVar10 = (int)uVar16 + 1;
          func_0x00e97d5c(&uStack_3e4,0x14);
          iVar8 = (*(code *)*puStack_3e0)(uStack_3e4);
          if (cVar1 == '\0') {
            if (iVar8 + -1 <= iVar10) {
              if (*(int *)(iVar5 + 0x3c) == 0) goto LAB_00095cae;
              func_0x00e97d5c(&uStack_3e4,0x14);
              iVar10 = (*(code *)*puStack_3e0)(uStack_3e4);
              iVar10 = iVar10 + -1;
            }
            SetAllEnable(iVar5,0);
          }
          else {
            SetAllEnable(iVar5,0);
            iVar10 = func_0x00e0c25c(iVar10,iVar8);
          }
          SetSelection(iVar5,iVar10);
          iVar12 = *(int *)(iVar5 + 8);
          if (iVar12 != 0) {
            uVar7 = *(undefined4 *)PTR_DAT_0127d394;
            goto LAB_00095c78;
          }
        }
      }
    }
    else {
      if (extraout_r2_02 != 3) {
        return uVar4;
      }
      if (*(int *)(iVar5 + 0x3c) != 0) {
        func_0x00e97d5c(&uStack_3e4,0x14);
        uVar7 = (*(code *)*puStack_3e0)(uStack_3e4);
        uVar16 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
        uVar7 = func_0x00e0bf50(extraout_r3_01,(int)uVar16);
        if (*(int *)(iVar5 + 8) != 0) {
          uVar9 = func_0x00e97d9c(&uStack_3e4,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_3e0)(uVar9,uStack_3e4,iVar5,1,uVar7);
          SetAllEnable(iVar5,0);
          uVar16 = FPToFixed(CONCAT44(uVar7,uVar7),0,0,3,0x20);
          uVar4 = SetEnable(iVar5,(int)uVar16,1);
          return uVar4;
        }
      }
    }
  }
  else if (iVar8 != 0) {
    iVar12 = *(int *)(iVar5 + 8);
    iVar10 = UIControl::get_Id(iVar8,0);
    if (iVar12 != 0) {
      uVar7 = *(undefined4 *)PTR_DAT_0127d394;
LAB_00095c78:
      func_0x00e97d9c(&uStack_3e4,1,uVar7,iVar12);
      uVar16 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      uVar4 = (*(code *)*puStack_3e0)((int)uVar16,uStack_3e4,iVar5,0,(int)uVar16);
      return uVar4;
    }
  }
LAB_00095cae:
  uVar16 = func_0x00e899f0();
  iVar10 = (int)uVar16;
  if (cRam0141c768 == '\0') {
    uVar7 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar7;
    cRam0141c768 = '\x01';
  }
  *(undefined4 *)(iVar10 + 100) = 0xffffffff;
  UIPanelX::_ctor(iVar10);
  *(int *)(iVar10 + 0x3c) = (int)((ulonglong)uVar16 >> 0x20);
  puVar2 = PTR_DAT_0127d3a0;
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(uVar7,0);
  *(undefined4 *)(iVar10 + 0x40) = uVar7;
  uVar7 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(uVar7,0);
  *(undefined4 *)(iVar10 + 0x48) = uVar7;
  uVar7 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(uVar7,0);
  *(undefined4 *)(iVar10 + 0x4c) = uVar7;
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor();
  *(undefined4 *)(iVar10 + 0x44) = uVar7;
  uVar7 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(uVar7,0);
  *(undefined4 *)(iVar10 + 0x50) = uVar7;
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  uVar4 = FrUIText::_ctor(uVar7,0);
  *(undefined4 *)(iVar10 + 0x54) = uVar7;
  return uVar4;
}



// void UISliderNum__SetEnable (UISliderNum_o* __this, int32_t index, bool enable, const MethodInfo* method);
// RVA 0x90f5c

uint UISliderNum::SetEnable(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 *puVar11;
  undefined4 unaff_r6;
  int iVar12;
  undefined4 unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined8 uVar13;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar14;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uStack_3e4;
  undefined4 *puStack_3e0;
  undefined8 uStack_3dc;
  undefined8 uStack_3d4;
  undefined4 uStack_3cc;
  int iStack_3c8;
  undefined8 *puStack_3c4;
  undefined4 uStack_3c0;
  int iStack_3bc;
  undefined4 *******pppppppuStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 *puStack_3a4;
  undefined4 *puStack_3a0;
  undefined4 *puStack_39c;
  undefined8 uStack_398;
  int iStack_390;
  int iStack_38c;
  undefined4 uStack_388;
  undefined4 *puStack_384;
  undefined4 uStack_380;
  int iStack_37c;
  int iStack_378;
  int iStack_374;
  undefined4 uStack_370;
  int iStack_36c;
  int ******ppppppiStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 *puStack_354;
  undefined4 *puStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 *puStack_328;
  undefined1 auStack_324 [4];
  uint uStack_320;
  undefined *puStack_30c;
  int iStack_308;
  int ******ppppppiStack_304;
  int iStack_300;
  undefined1 *puStack_2fc;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined4 uStack_2b0;
  int iStack_2ac;
  int iStack_2a8;
  int iStack_2a4;
  undefined4 *puStack_2a0;
  int iStack_29c;
  int ******ppppppiStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  uint uStack_27c;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined4 uStack_248;
  undefined4 *puStack_244;
  int *****pppppiStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  undefined4 uStack_1b0;
  undefined4 *puStack_1ac;
  int iStack_1a8;
  undefined1 auStack_1a4 [4];
  undefined4 uStack_1a0;
  undefined *puStack_18c;
  int iStack_188;
  int *****pppppiStack_184;
  int iStack_180;
  undefined1 *puStack_17c;
  int ****ppppiStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [12];
  undefined4 *puStack_104;
  undefined4 *puStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  int ****ppppiStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  int ***pppiStack_38;
  undefined4 uStack_34;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&iStack_18,0x1f);
    iVar4 = (*(code *)*puStack_14)(iStack_18,param_2);
    if (iVar4 != 0) {
      uVar5 = UIControl::set_Enable(iVar4,param_3,0);
      return uVar5;
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_1c = 0x94f8f;
  iVar6 = *(int *)(iVar4 + 0x40);
  fVar7 = 0.0;
  uStack_24 = param_3;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (iVar6 != 0) {
    uStack_28 = 0;
    fVar7 = (float)UnityEngine.Mathf::Clamp
                             (0,*(undefined4 *)(iVar6 + 0x58),*(undefined4 *)(iVar6 + 0x50),
                              *(undefined4 *)(iVar6 + 0x54));
    uVar13 = CONCAT44(extraout_s1,extraout_s0);
    iVar4 = *(int *)(iVar4 + 0x40);
    if (iVar4 != 0) {
      uVar13 = CONCAT44(fVar7,fVar7 / *(float *)(iVar4 + 0x70));
    }
    uVar13 = FPToFixed(uVar13,0,0,3,0x20);
    if (iVar4 != 0) {
      return (uint)uVar13;
    }
  }
  iVar4 = func_0x00e899f0(fVar7);
  uStack_2c = 0x94fd1;
  pppiStack_38 = &ppiStack_30;
  if (*(int *)(iVar4 + 0x40) != 0) {
    return (uint)*(byte *)(*(int *)(iVar4 + 0x40) + 0x41);
  }
  ppiStack_30 = &piStack_20;
  iStack_c8 = func_0x00e899f0(0);
  cVar1 = cRam0141c758;
  uStack_34 = 0x94fe5;
  puStack_9c = auStack_110;
  iStack_a8 = iRam00095264 + 0x9501e;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam00095268 | 1) + 0x95030;
  ppppiStack_a4 = &pppiStack_38;
  func_0x00e0bfbc(auStack_c4);
  if (cVar1 == '\0') {
    uStack_c0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar8;
    uStack_c0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_c0 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar8;
    uStack_c0 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar8;
    uStack_c0 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar8;
    cRam0141c758 = '\x01';
  }
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_e8 = 0;
  uStack_c0 = 0xffffffff;
  iVar4 = UIControl::get_Visible(iStack_c8,0);
  if (iVar4 != 1) {
LAB_0009521a:
    uVar5 = func_0x00e0bfa4(auStack_c4);
    return uVar5;
  }
  if (*(int *)(iStack_c8 + 0x3c) == 0) {
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_e8,*(int *)(iStack_c8 + 0x3c),*(undefined4 *)PTR_DAT_0127d2c8);
    puStack_100 = (undefined4 *)PTR_DAT_0127d15c;
    puStack_104 = (undefined4 *)PTR_DAT_0127d1a8;
    while( true ) {
      uStack_c0 = 5;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_e8,*puStack_100);
      if (iVar4 != 1) break;
      uStack_c0 = 6;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_e8,*puStack_104);
      if (iVar4 == 0) {
        uStack_c0 = 1;
        func_0x00e899f0();
        iVar4 = extraout_r2;
      }
      uStack_c0 = 2;
      iStack_fc = iVar4;
      iVar4 = UIControl::get_Visible(iVar4,0);
      if (iVar4 != 0) {
        uStack_c0 = 3;
        func_0x00e97d5c(&uStack_d8,5,iStack_fc);
        uStack_c0 = 4;
        (*(code *)*puStack_d4)(uStack_d8);
      }
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_f8 = uStack_e8;
    uStack_f4 = uStack_e4;
    uStack_f0 = uStack_e0;
    uStack_ec = uStack_dc;
    uStack_c0 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
    if (iVar4 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_d0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_cc)(uStack_d0);
      uStack_c0 = 0xffffffff;
      UIPanelX::Draw(iStack_c8);
      goto LAB_0009521a;
    }
  }
  uStack_c0 = unaff_r6;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_c0 = 0xffffffff;
  iStack_1a8 = func_0x00e0bfa0();
  cVar1 = cRam0141c75c;
  uStack_114 = 0x95265;
  puStack_17c = (undefined1 *)&puStack_1e0;
  iStack_188 = iRam000954d0 + 0x952a6;
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  iStack_180 = (uRam000954d4 | 1) + 0x952b8;
  pppppiStack_184 = &ppppiStack_118;
  ppppiStack_118 = &pppiStack_38;
  func_0x00e0bfbc(auStack_1a4,iStack_180,iStack_188,extraout_r3 + 0x56);
  if (cVar1 == '\0') {
    uStack_1a0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar8;
    uStack_1a0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_1a0 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar8;
    uStack_1a0 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar8;
    uStack_1a0 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar8;
    cRam0141c75c = '\x01';
  }
  uStack_1c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1c8 = 0;
  uStack_1a0 = 0xffffffff;
  UIPanelX::Destory(iStack_1a8);
  if (*(int *)(iStack_1a8 + 0x3c) == 0) {
LAB_00095486:
    uVar5 = func_0x00e0bfa4(auStack_1a4);
    return uVar5;
  }
  uStack_1a0 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_1c8,*(int *)(iStack_1a8 + 0x3c),*(undefined4 *)PTR_DAT_0127d2c8);
  puStack_1dc = (undefined4 *)PTR_DAT_0127d15c;
  puStack_1e0 = (undefined4 *)PTR_DAT_0127d1a8;
  while( true ) {
    uStack_1a0 = 3;
    iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_1c8,*puStack_1dc);
    if (iVar4 != 1) break;
    uStack_1a0 = 4;
    iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                      (&uStack_1c8,*puStack_1e0);
    if (iVar4 != 0) {
      uStack_1a0 = 1;
      func_0x00e97d5c(&uStack_1b8,7);
      uStack_1a0 = 2;
      (*(code *)*puStack_1b4)(uStack_1b8);
    }
  }
  uVar8 = 0;
  puVar11 = (undefined4 *)0x1;
  iVar6 = -1;
  uStack_1d8 = uStack_1c8;
  uStack_1d4 = uStack_1c4;
  uStack_1d0 = uStack_1c0;
  uStack_1cc = uStack_1bc;
  uStack_1a0 = 0xffffffff;
  iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
  if (iVar4 == 0) {
    uStack_1a0 = 0xffffffff;
    func_0x00e899f0();
    uStack_1a0 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_1a0 = 0xffffffff;
    func_0x00e97d9c(&uStack_1b0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_1a0 = 0xffffffff;
    (*(code *)*puStack_1ac)(uStack_1b0);
    if (*(int *)(iStack_1a8 + 0x3c) != 0) {
      uStack_1a0 = 0xffffffff;
      func_0x00e97d5c(&uStack_1b0,0x17);
      uStack_1a0 = 0xffffffff;
      (*(code *)*puStack_1ac)(uStack_1b0);
      goto LAB_00095486;
    }
  }
  uStack_1a0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1a0 = 0xffffffff;
  iVar4 = func_0x00e0bfa0();
  uStack_1e4 = 0x954d1;
  uStack_258 = 0;
  uStack_250 = 0;
  pppppiStack_1e8 = &ppppiStack_118;
  if (*(int *)(iVar4 + 0x126) != 0) {
    func_0x00e97d5c(&uStack_248,6);
    (*(code *)*puStack_244)(uStack_248);
    iVar9 = *(int *)(iVar4 + 0x126);
    if (iVar9 != 0) {
      uStack_290 = 0;
      UnityEngine.Mathf::Clamp
                (0,*(undefined4 *)(iVar9 + 0x58),*(undefined4 *)(iVar9 + 0x50),
                 *(undefined4 *)(iVar9 + 0x54));
      if (*(int *)(iVar4 + 0x126) != 0) {
        iVar6 = iVar4 + 0x12a;
        UnityEngine.Rect::get_x(iVar6,0);
        UnityEngine.Rect::get_width(iVar6,0);
        uVar10 = UnityEngine.Rect::get_y(iVar6,0);
        unaff_d10 = CONCAT44(uVar10,uVar10);
        uVar10 = UnityEngine.Rect::get_height(iVar6,0);
        unaff_d12 = FloatVectorMult(CONCAT44(uVar10,uVar10),0x3f0000003f000000,2,0x20);
        if (*(int *)(iVar4 + 0x122) != 0) {
          func_0x00e97d5c(&uStack_248,0x14);
          uStack_27c = (*(code *)*puStack_244)(uStack_248);
          if (0 < (int)uStack_27c) {
            unaff_d10 = FloatVectorAdd(unaff_d10,unaff_d12,2);
            unaff_d14 = 0xbf000000bf000000;
            unaff_d11 = 0x3f0000003f000000;
            unaff_r10 = 0;
            unaff_d12 = FixedToFP(CONCAT44(uStack_27c,uStack_27c),0,0,0,0x20);
            do {
              uVar8 = 0;
              if (*(int *)(iVar4 + 0x122) == 0) goto LAB_000957c6;
              func_0x00e97d5c(&uStack_248,0x1f);
              unaff_r11 = (*(code *)*puStack_244)(uStack_248,unaff_r10);
              iVar9 = *(int *)(iVar4 + 0x126);
              if (iVar9 == 0) goto LAB_000957c6;
              uVar14 = *(undefined4 *)(iVar9 + 0x70);
              uStack_290 = 0;
              uVar10 = UnityEngine.Mathf::Clamp
                                 (0,*(undefined4 *)(iVar9 + 0x58),*(undefined4 *)(iVar9 + 0x50),
                                  *(undefined4 *)(iVar9 + 0x54));
              uVar13 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
              uVar13 = FloatVectorMult(uVar13,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar14),2,
                                       0x20);
              unaff_d8 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar4 + 0x13e)),0,0,0,
                                   0x20);
              uVar13 = FloatVectorSub(unaff_d10,uVar13,2,0x20);
              uVar13 = FloatVectorAdd(uVar13,CONCAT44(uVar10,uVar10),2);
              uVar15 = FloatVectorMult(unaff_d8,0xbf000000bf000000,2,0x20);
              unaff_d13 = FloatVectorAdd(uVar13,uVar15,2);
              fVar7 = (float)UnityEngine.Rect::get_y(iVar6,0);
              uVar13 = FloatVectorAdd(unaff_d8,unaff_d13,2);
              if (fVar7 <= (float)uVar13) {
                uVar8 = *(undefined4 *)(iVar4 + 0x13e);
                uVar10 = UnityEngine.Rect::get_y(iVar6,0);
                if (*(int *)(iVar4 + 0x126) == 0) goto LAB_000957c6;
                uVar13 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
                uVar16 = FloatVectorMult(unaff_d12,
                                         CONCAT44(extraout_s1_02,
                                                  *(undefined4 *)(*(int *)(iVar4 + 0x126) + 0x70)),2
                                         ,0x20);
                uVar15 = FloatVectorAdd(unaff_d13,uVar13,2);
                uVar13 = FloatVectorAdd(CONCAT44(uVar10,uVar10),uVar16,2);
                if ((float)uVar13 < (float)uVar15) {
                  puVar11 = *(undefined4 **)(iVar4 + 0x13e);
                  uVar10 = UnityEngine.Rect::get_y(iVar6,0);
                  uVar8 = 0;
                  if (*(int *)(iVar4 + 0x126) == 0) goto LAB_000957c6;
                  uVar13 = FixedToFP(CONCAT44(puVar11,puVar11),0,0,0,0x20);
                  uVar15 = FloatVectorMult(unaff_d12,
                                           CONCAT44(extraout_s1_03,
                                                    *(undefined4 *)(*(int *)(iVar4 + 0x126) + 0x70))
                                           ,2,0x20);
                  unaff_d9 = FloatVectorAdd(unaff_d13,uVar13,2);
                  unaff_d8 = FloatVectorAdd(CONCAT44(uVar10,uVar10),uVar15,2);
                  uVar8 = UnityEngine.Rect::get_y(iVar6,0);
                  uVar15 = FloatVectorSub(unaff_d9,unaff_d8,2,0x20);
                  uVar13 = FixedToFP(CONCAT44(extraout_s1_04,*(undefined4 *)(iVar4 + 0x13e)),0,0,0,
                                     0x20);
                  uVar13 = FloatVectorSub(CONCAT44(uVar8,uVar8),uVar13,2,0x20);
                  unaff_d13 = FloatVectorAdd(uVar15,uVar13,2);
                }
              }
              else {
                uVar10 = UnityEngine.Rect::get_y(iVar6,0);
                if (*(int *)(iVar4 + 0x126) == 0) goto LAB_000957c6;
                unaff_d15 = CONCAT44(uVar10,uVar10);
                unaff_d8 = FloatVectorMult(unaff_d12,
                                           CONCAT44(extraout_s1_01,
                                                    *(undefined4 *)(*(int *)(iVar4 + 0x126) + 0x70))
                                           ,2,0x20);
                uVar8 = UnityEngine.Rect::get_y(iVar6,0);
                uVar15 = FloatVectorAdd(unaff_d15,unaff_d8,2);
                uVar13 = FloatVectorSub(CONCAT44(uVar8,uVar8),unaff_d13,2,0x20);
                unaff_d13 = FloatVectorSub(uVar15,uVar13,2,0x20);
              }
              uVar8 = 0;
              if (unaff_r11 == 0) goto LAB_000957c6;
              uVar8 = *(undefined4 *)(iVar4 + 0x13e);
              UIControl::set_Visible(unaff_r11,1,0);
              uVar13 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar8),0,0,0,0x20);
              uVar13 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
              uVar13 = FloatVectorAdd(unaff_d13,uVar13,2);
              uVar13 = FloatVectorSub(unaff_d10,uVar13,2,0x20);
              unaff_d8 = FloatVectorAbsolute(uVar13,4);
              fVar7 = (float)UnityEngine.Rect::get_height(iVar6,0);
              if ((float)unaff_d8 <= fVar7) {
                puVar11 = &uStack_268;
                UIControl::get_Rect(puVar11,unaff_r11,0);
                uStack_258 = CONCAT44(uStack_264,uStack_268);
                uStack_250 = CONCAT44(uStack_25c,uStack_260);
                uVar8 = UnityEngine.Rect::get_x(&uStack_258,0);
                uVar13 = FixedToFP(CONCAT44(extraout_s1_05,*(undefined4 *)(iVar4 + 0x13a)),0,0,0,
                                   0x20);
                uStack_28c = 0;
                uStack_278 = 0;
                uStack_270 = 0;
                uVar15 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(iVar4 + 0x13e)),0,0,0,0x20);
                uStack_290 = (undefined4)uVar15;
                UnityEngine.Rect::_ctor(uStack_290,&uStack_278,uVar8,(int)unaff_d13,(int)uVar13);
                uStack_290 = uStack_270._4_4_;
                UISliderNum.UINumIcon::set_Rect
                          (unaff_r11,(undefined4)uStack_278,uStack_278._4_4_,(undefined4)uStack_270)
                ;
              }
              else {
                UIControl::set_Visible(unaff_r11,0,0);
              }
              uStack_290 = *(undefined4 *)(iVar4 + 0x136);
              UISliderNum.UINumIcon::SetClip
                        (unaff_r11,*(undefined4 *)(iVar4 + 0x12a),*(undefined4 *)(iVar4 + 0x12e),
                         *(undefined4 *)(iVar4 + 0x132));
              unaff_r10 = unaff_r10 + 1;
            } while (unaff_r10 < (int)uStack_27c);
          }
          return uStack_27c;
        }
      }
    }
  }
LAB_000957c6:
  uVar13 = func_0x00e899f0();
  uStack_358 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uStack_294 = 0x957cb;
  puStack_2fc = (undefined1 *)&uStack_360;
  uVar10 = 0x141c760;
  iStack_308 = iRam00095a08 + 0x95806;
  uVar5 = (uint)bRam0141c760;
  puStack_30c = PTR____gxx_personality_sj0_0127c070;
  iStack_300 = (uRam00095a0c | 1) + 0x9581e;
  ppppppiStack_304 = (int ******)&ppppppiStack_298;
  uStack_2f0 = unaff_d8;
  uStack_2e8 = unaff_d9;
  uStack_2e0 = unaff_d10;
  uStack_2d8 = unaff_d11;
  uStack_2d0 = unaff_d12;
  uStack_2c8 = unaff_d13;
  uStack_2c0 = unaff_d14;
  uStack_2b8 = unaff_d15;
  uStack_2b0 = uVar8;
  iStack_2ac = unaff_r10;
  iStack_2a8 = unaff_r11;
  iStack_2a4 = iVar4 + 0xe6;
  puStack_2a0 = puVar11;
  iStack_29c = iVar6;
  ppppppiStack_298 = &pppppiStack_1e8;
  func_0x00e0bfbc(auStack_324);
  if (uVar5 == 0) {
    uVar5 = 0xffffffff;
    uStack_320 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar14;
    uStack_320 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    uStack_320 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar14;
    uStack_320 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar14;
    uStack_320 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar14;
    bRam0141c760 = 1;
  }
  uStack_338 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_334 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_330 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_33c = 0;
  iVar4 = *(int *)((int)uVar13 + 0x3c);
  if (iVar4 == 0) {
    uStack_320 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_320 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_33c,iVar4,*(undefined4 *)PTR_DAT_0127d2c8);
    puStack_350 = (undefined4 *)PTR_DAT_0127d15c;
    puStack_354 = (undefined4 *)PTR_DAT_0127d1a8;
    while( true ) {
      uStack_320 = 3;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_33c,*puStack_350);
      if (iVar4 != 1) break;
      uStack_320 = 4;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_33c,*puStack_354);
      if (iVar4 == 0) {
        uStack_320 = 1;
        iVar4 = func_0x00e899f0();
      }
      uStack_320 = 2;
      UIControl::set_Enable(iVar4,uStack_358,0);
    }
    uVar8 = 0;
    uVar10 = 1;
    uVar5 = 0xffffffff;
    uStack_34c = uStack_33c;
    uStack_348 = uStack_338;
    uStack_344 = uStack_334;
    uStack_340 = uStack_330;
    uStack_320 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
    if (iVar4 != 0) {
      uStack_320 = 0xffffffff;
      func_0x00e97d9c(&uStack_32c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_320 = 0xffffffff;
      (*(code *)*puStack_328)(uStack_32c);
      uVar5 = func_0x00e0bfa4(auStack_324);
      return uVar5;
    }
  }
  uStack_320 = uVar5;
  func_0x00e899f0();
  uStack_320 = 0xffffffff;
  func_0x00085808(uVar8);
  uStack_320 = 0xffffffff;
  uStack_398 = func_0x00e0bfa0();
  puVar3 = puStack_350;
  puVar11 = puStack_354;
  uVar14 = uStack_358;
  iStack_374 = extraout_r3_00 << 4;
  iVar4 = extraout_r2_00 << 4;
  uStack_364 = 0x95a07;
  uStack_380 = uVar8;
  iStack_37c = unaff_r10;
  iStack_378 = unaff_r11;
  uStack_370 = uVar10;
  iStack_36c = iVar4;
  ppppppiStack_368 = (int ******)&ppppppiStack_298;
  if (*(int *)((int)uStack_398 + 0x40) != 0) {
    iStack_390 = extraout_r2_00;
    iStack_38c = extraout_r3_00;
    func_0x00e97d5c(&uStack_388,8);
    uStack_3b0 = uStack_360;
    uStack_3ac = uStack_35c;
    uStack_3a8 = uVar14;
    puStack_3a4 = puVar11;
    puStack_3a0 = puVar3;
    puStack_39c = puStack_384;
    iVar4 = (*(code *)*puStack_384)(uStack_388,uStack_398._4_4_,iStack_390,iStack_38c);
    if (iVar4 == 0) {
      uStack_3b0 = uStack_360;
      uStack_3ac = uStack_35c;
      uStack_3a8 = uVar14;
      puStack_3a4 = puVar11;
      puStack_3a0 = puVar3;
      uVar5 = UIPanelX::HandleInput((undefined4)uStack_398,uStack_398._4_4_,iStack_390,iStack_38c);
    }
    else {
      uVar5 = 1;
    }
    return uVar5;
  }
  uVar13 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)uVar13 >> 0x20);
  iVar6 = (int)uVar13;
  uStack_3b4 = 0x95a7d;
  uVar5 = (uint)bRam0141c764;
  uStack_3dc = unaff_d8;
  uStack_3d4 = unaff_d10;
  uStack_3cc = uVar8;
  iStack_3c8 = unaff_r10;
  puStack_3c4 = &uStack_398;
  uStack_3c0 = uVar10;
  iStack_3bc = iVar4;
  pppppppuStack_3b8 = &ppppppiStack_368;
  if (uVar5 == 0) {
    uVar8 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar8;
    uVar5 = 1;
    bRam0141c764 = 1;
  }
  iVar4 = *(int *)(iVar6 + 0x40);
  if (iVar9 == iVar4) {
    if (extraout_r2_01 == 1) {
      if (iVar4 != 0) {
        uVar8 = UnityEngine.Mathf::Clamp
                          (0,*(undefined4 *)(iVar4 + 0x58),*(undefined4 *)(iVar4 + 0x50),
                           *(undefined4 *)(iVar4 + 0x54));
        uVar13 = FixedToFP(CONCAT44(extraout_s1_07,*(undefined4 *)(iVar6 + 0x5c)),0,0,0,0x20);
        uVar15 = FixedToFP(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar6 + 0x60)),0,0,0,0x20);
        uVar5 = UnityEngine.Mathf::Clamp(0,uVar8,(int)uVar15,(int)uVar13);
        *(uint *)(iVar4 + 0x58) = uVar5;
        return uVar5;
      }
    }
    else if (extraout_r2_01 == 4) {
      if (iVar4 != 0) {
        fVar7 = (float)UnityEngine.Mathf::Clamp
                                 (0,*(undefined4 *)(iVar4 + 0x58),*(undefined4 *)(iVar4 + 0x50),
                                  *(undefined4 *)(iVar4 + 0x54));
        uVar13 = CONCAT44(extraout_s1_06,extraout_s0_00);
        iVar9 = *(int *)(iVar6 + 0x40);
        iVar4 = extraout_r2_02;
        if (iVar9 != 0) {
          uVar13 = CONCAT44(fVar7,fVar7 / *(float *)(iVar9 + 0x70));
          iVar4 = *(int *)(iVar6 + 0x3c);
        }
        if (iVar9 != 0 && iVar4 != 0) {
          uVar13 = FPToFixed(uVar13,0,0,3,0x20);
          cVar1 = *(char *)(iVar9 + 0x74);
          iVar4 = (int)uVar13 + 1;
          func_0x00e97d5c(&uStack_3e4,0x14);
          iVar9 = (*(code *)*puStack_3e0)(uStack_3e4);
          if (cVar1 == '\0') {
            if (iVar9 + -1 <= iVar4) {
              if (*(int *)(iVar6 + 0x3c) == 0) goto LAB_00095cae;
              func_0x00e97d5c(&uStack_3e4,0x14);
              iVar4 = (*(code *)*puStack_3e0)(uStack_3e4);
              iVar4 = iVar4 + -1;
            }
            SetAllEnable(iVar6,0);
          }
          else {
            SetAllEnable(iVar6,0);
            iVar4 = func_0x00e0c25c(iVar4,iVar9);
          }
          SetSelection(iVar6,iVar4);
          iVar12 = *(int *)(iVar6 + 8);
          if (iVar12 != 0) {
            uVar8 = *(undefined4 *)PTR_DAT_0127d394;
            goto LAB_00095c78;
          }
        }
      }
    }
    else {
      if (extraout_r2_01 != 3) {
        return uVar5;
      }
      if (*(int *)(iVar6 + 0x3c) != 0) {
        func_0x00e97d5c(&uStack_3e4,0x14);
        uVar8 = (*(code *)*puStack_3e0)(uStack_3e4);
        uVar13 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
        uVar8 = func_0x00e0bf50(extraout_r3_01,(int)uVar13);
        if (*(int *)(iVar6 + 8) != 0) {
          uVar10 = func_0x00e97d9c(&uStack_3e4,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_3e0)(uVar10,uStack_3e4,iVar6,1,uVar8);
          SetAllEnable(iVar6,0);
          uVar13 = FPToFixed(CONCAT44(uVar8,uVar8),0,0,3,0x20);
          uVar5 = SetEnable(iVar6,(int)uVar13,1);
          return uVar5;
        }
      }
    }
  }
  else if (iVar9 != 0) {
    iVar12 = *(int *)(iVar6 + 8);
    iVar4 = UIControl::get_Id(iVar9,0);
    if (iVar12 != 0) {
      uVar8 = *(undefined4 *)PTR_DAT_0127d394;
LAB_00095c78:
      func_0x00e97d9c(&uStack_3e4,1,uVar8,iVar12);
      uVar13 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
      uVar5 = (*(code *)*puStack_3e0)((int)uVar13,uStack_3e4,iVar6,0,(int)uVar13);
      return uVar5;
    }
  }
LAB_00095cae:
  uVar13 = func_0x00e899f0();
  iVar4 = (int)uVar13;
  if (cRam0141c768 == '\0') {
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar8;
    cRam0141c768 = '\x01';
  }
  *(undefined4 *)(iVar4 + 100) = 0xffffffff;
  UIPanelX::_ctor(iVar4);
  *(int *)(iVar4 + 0x3c) = (int)((ulonglong)uVar13 >> 0x20);
  puVar2 = PTR_DAT_0127d3a0;
  uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(uVar8,0);
  *(undefined4 *)(iVar4 + 0x40) = uVar8;
  uVar8 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(uVar8,0);
  *(undefined4 *)(iVar4 + 0x48) = uVar8;
  uVar8 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(uVar8,0);
  *(undefined4 *)(iVar4 + 0x4c) = uVar8;
  uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor();
  *(undefined4 *)(iVar4 + 0x44) = uVar8;
  uVar8 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(uVar8,0);
  *(undefined4 *)(iVar4 + 0x50) = uVar8;
  uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  uVar5 = FrUIText::_ctor(uVar8,0);
  *(undefined4 *)(iVar4 + 0x54) = uVar8;
  return uVar5;
}



// int32_t UISliderNum__GetSelectedIndex (UISliderNum_o* __this, const MethodInfo* method);
// RVA 0x90f90

uint UISliderNum::GetSelectedIndex(int param_1)

{
  char cVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 *puVar10;
  undefined4 unaff_r6;
  int iVar11;
  int iVar12;
  undefined4 unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined8 uVar13;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar14;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uStack_3d4;
  undefined4 *puStack_3d0;
  undefined8 uStack_3cc;
  undefined8 uStack_3c4;
  undefined4 uStack_3bc;
  int iStack_3b8;
  undefined8 *puStack_3b4;
  undefined4 uStack_3b0;
  int iStack_3ac;
  int ******ppppppiStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 *puStack_394;
  undefined4 *puStack_390;
  undefined4 *puStack_38c;
  undefined8 uStack_388;
  int iStack_380;
  int iStack_37c;
  undefined4 uStack_378;
  undefined4 *puStack_374;
  undefined4 uStack_370;
  int iStack_36c;
  int iStack_368;
  int iStack_364;
  undefined4 uStack_360;
  int iStack_35c;
  int ******ppppppiStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 *puStack_344;
  undefined4 *puStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 *puStack_318;
  undefined1 auStack_314 [4];
  uint uStack_310;
  undefined *puStack_2fc;
  int iStack_2f8;
  int ******ppppppiStack_2f4;
  int iStack_2f0;
  undefined1 *puStack_2ec;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined4 uStack_2a0;
  int iStack_29c;
  int iStack_298;
  int iStack_294;
  undefined4 *puStack_290;
  int iStack_28c;
  int *****pppppiStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  uint uStack_26c;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined4 uStack_238;
  undefined4 *puStack_234;
  int ****ppppiStack_1d8;
  undefined4 uStack_1d4;
  undefined4 *puStack_1d0;
  undefined4 *puStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 uStack_1a0;
  undefined4 *puStack_19c;
  int iStack_198;
  undefined1 auStack_194 [4];
  undefined4 uStack_190;
  undefined *puStack_17c;
  int iStack_178;
  int ****ppppiStack_174;
  int iStack_170;
  undefined1 *puStack_16c;
  int ***pppiStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [12];
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int ***pppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  int **ppiStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  
  iVar4 = *(int *)(param_1 + 0x40);
  fVar5 = 0.0;
  if (iVar4 != 0) {
    iStack_10 = 0;
    fVar5 = (float)UnityEngine.Mathf::Clamp
                             (0,*(undefined4 *)(iVar4 + 0x58),*(undefined4 *)(iVar4 + 0x50),
                              *(undefined4 *)(iVar4 + 0x54));
    uVar13 = CONCAT44(extraout_s1,extraout_s0);
    iVar4 = *(int *)(param_1 + 0x40);
    if (iVar4 != 0) {
      uVar13 = CONCAT44(fVar5,fVar5 / *(float *)(iVar4 + 0x70));
    }
    uVar13 = FPToFixed(uVar13,0,0,3,0x20);
    if (iVar4 != 0) {
      return (uint)uVar13;
    }
  }
  iVar4 = func_0x00e899f0(fVar5);
  uStack_14 = 0x94fd1;
  ppiStack_20 = &piStack_18;
  if (*(int *)(iVar4 + 0x40) != 0) {
    return (uint)*(byte *)(*(int *)(iVar4 + 0x40) + 0x41);
  }
  piStack_18 = (int *)((int)register0x00000054 + -8);
  iStack_b8 = func_0x00e899f0(0);
  cVar1 = cRam0141c758;
  uStack_1c = 0x94fe5;
  puStack_8c = auStack_100;
  iStack_98 = iRam00095264 + 0x9501e;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam00095268 | 1) + 0x95030;
  pppiStack_94 = &ppiStack_20;
  func_0x00e0bfbc(auStack_b4);
  if (cVar1 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar6;
    uStack_b0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_b0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar6;
    uStack_b0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar6;
    uStack_b0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar6;
    cRam0141c758 = '\x01';
  }
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_d8 = 0;
  uStack_b0 = 0xffffffff;
  iVar4 = UIControl::get_Visible(iStack_b8,0);
  if (iVar4 != 1) {
LAB_0009521a:
    uVar7 = func_0x00e0bfa4(auStack_b4);
    return uVar7;
  }
  if (*(int *)(iStack_b8 + 0x3c) == 0) {
    uStack_b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_d8,*(int *)(iStack_b8 + 0x3c),*(undefined4 *)PTR_DAT_0127d2c8);
    puStack_f0 = (undefined4 *)PTR_DAT_0127d15c;
    puStack_f4 = (undefined4 *)PTR_DAT_0127d1a8;
    while( true ) {
      uStack_b0 = 5;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d8,*puStack_f0);
      if (iVar4 != 1) break;
      uStack_b0 = 6;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_d8,*puStack_f4);
      if (iVar4 == 0) {
        uStack_b0 = 1;
        func_0x00e899f0();
        iVar4 = extraout_r2;
      }
      uStack_b0 = 2;
      iStack_ec = iVar4;
      iVar4 = UIControl::get_Visible(iVar4,0);
      if (iVar4 != 0) {
        uStack_b0 = 3;
        func_0x00e97d5c(&uStack_c8,5,iStack_ec);
        uStack_b0 = 4;
        (*(code *)*puStack_c4)(uStack_c8);
      }
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_e8 = uStack_d8;
    uStack_e4 = uStack_d4;
    uStack_e0 = uStack_d0;
    uStack_dc = uStack_cc;
    uStack_b0 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
    if (iVar4 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
      uStack_b0 = 0xffffffff;
      UIPanelX::Draw(iStack_b8);
      goto LAB_0009521a;
    }
  }
  uStack_b0 = unaff_r6;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_b0 = 0xffffffff;
  iStack_198 = func_0x00e0bfa0();
  cVar1 = cRam0141c75c;
  uStack_104 = 0x95265;
  puStack_16c = (undefined1 *)&puStack_1d0;
  iStack_178 = iRam000954d0 + 0x952a6;
  puStack_17c = PTR____gxx_personality_sj0_0127c070;
  iStack_170 = (uRam000954d4 | 1) + 0x952b8;
  ppppiStack_174 = &pppiStack_108;
  pppiStack_108 = &ppiStack_20;
  func_0x00e0bfbc(auStack_194,iStack_170,iStack_178,extraout_r3 + 0x56);
  if (cVar1 == '\0') {
    uStack_190 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar6;
    uStack_190 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_190 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar6;
    uStack_190 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar6;
    uStack_190 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar6;
    cRam0141c75c = '\x01';
  }
  uStack_1b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1b8 = 0;
  uStack_190 = 0xffffffff;
  UIPanelX::Destory(iStack_198);
  if (*(int *)(iStack_198 + 0x3c) == 0) {
LAB_00095486:
    uVar7 = func_0x00e0bfa4(auStack_194);
    return uVar7;
  }
  uStack_190 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_1b8,*(int *)(iStack_198 + 0x3c),*(undefined4 *)PTR_DAT_0127d2c8);
  puStack_1cc = (undefined4 *)PTR_DAT_0127d15c;
  puStack_1d0 = (undefined4 *)PTR_DAT_0127d1a8;
  while( true ) {
    uStack_190 = 3;
    iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_1b8,*puStack_1cc);
    if (iVar4 != 1) break;
    uStack_190 = 4;
    iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                      (&uStack_1b8,*puStack_1d0);
    if (iVar4 != 0) {
      uStack_190 = 1;
      func_0x00e97d5c(&uStack_1a8,7);
      uStack_190 = 2;
      (*(code *)*puStack_1a4)(uStack_1a8);
    }
  }
  uVar6 = 0;
  puVar10 = (undefined4 *)0x1;
  iVar11 = -1;
  uStack_1c8 = uStack_1b8;
  uStack_1c4 = uStack_1b4;
  uStack_1c0 = uStack_1b0;
  uStack_1bc = uStack_1ac;
  uStack_190 = 0xffffffff;
  iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
  if (iVar4 == 0) {
    uStack_190 = 0xffffffff;
    func_0x00e899f0();
    uStack_190 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_190 = 0xffffffff;
    func_0x00e97d9c(&uStack_1a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_190 = 0xffffffff;
    (*(code *)*puStack_19c)(uStack_1a0);
    if (*(int *)(iStack_198 + 0x3c) != 0) {
      uStack_190 = 0xffffffff;
      func_0x00e97d5c(&uStack_1a0,0x17);
      uStack_190 = 0xffffffff;
      (*(code *)*puStack_19c)(uStack_1a0);
      goto LAB_00095486;
    }
  }
  uStack_190 = 0xffffffff;
  func_0x00e899f0();
  uStack_190 = 0xffffffff;
  iVar4 = func_0x00e0bfa0();
  uStack_1d4 = 0x954d1;
  uStack_248 = 0;
  uStack_240 = 0;
  ppppiStack_1d8 = &pppiStack_108;
  if (*(int *)(iVar4 + 0x126) != 0) {
    func_0x00e97d5c(&uStack_238,6);
    (*(code *)*puStack_234)(uStack_238);
    iVar8 = *(int *)(iVar4 + 0x126);
    if (iVar8 != 0) {
      uStack_280 = 0;
      UnityEngine.Mathf::Clamp
                (0,*(undefined4 *)(iVar8 + 0x58),*(undefined4 *)(iVar8 + 0x50),
                 *(undefined4 *)(iVar8 + 0x54));
      if (*(int *)(iVar4 + 0x126) != 0) {
        iVar11 = iVar4 + 0x12a;
        UnityEngine.Rect::get_x(iVar11,0);
        UnityEngine.Rect::get_width(iVar11,0);
        uVar9 = UnityEngine.Rect::get_y(iVar11,0);
        unaff_d10 = CONCAT44(uVar9,uVar9);
        uVar9 = UnityEngine.Rect::get_height(iVar11,0);
        unaff_d12 = FloatVectorMult(CONCAT44(uVar9,uVar9),0x3f0000003f000000,2,0x20);
        if (*(int *)(iVar4 + 0x122) != 0) {
          func_0x00e97d5c(&uStack_238,0x14);
          uStack_26c = (*(code *)*puStack_234)(uStack_238);
          if (0 < (int)uStack_26c) {
            unaff_d10 = FloatVectorAdd(unaff_d10,unaff_d12,2);
            unaff_d14 = 0xbf000000bf000000;
            unaff_d11 = 0x3f0000003f000000;
            unaff_r10 = 0;
            unaff_d12 = FixedToFP(CONCAT44(uStack_26c,uStack_26c),0,0,0,0x20);
            do {
              uVar6 = 0;
              if (*(int *)(iVar4 + 0x122) == 0) goto LAB_000957c6;
              func_0x00e97d5c(&uStack_238,0x1f);
              unaff_r11 = (*(code *)*puStack_234)(uStack_238,unaff_r10);
              iVar8 = *(int *)(iVar4 + 0x126);
              if (iVar8 == 0) goto LAB_000957c6;
              uVar14 = *(undefined4 *)(iVar8 + 0x70);
              uStack_280 = 0;
              uVar9 = UnityEngine.Mathf::Clamp
                                (0,*(undefined4 *)(iVar8 + 0x58),*(undefined4 *)(iVar8 + 0x50),
                                 *(undefined4 *)(iVar8 + 0x54));
              uVar13 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
              uVar13 = FloatVectorMult(uVar13,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar14),2,
                                       0x20);
              unaff_d8 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar4 + 0x13e)),0,0,0,
                                   0x20);
              uVar13 = FloatVectorSub(unaff_d10,uVar13,2,0x20);
              uVar13 = FloatVectorAdd(uVar13,CONCAT44(uVar9,uVar9),2);
              uVar15 = FloatVectorMult(unaff_d8,0xbf000000bf000000,2,0x20);
              unaff_d13 = FloatVectorAdd(uVar13,uVar15,2);
              fVar5 = (float)UnityEngine.Rect::get_y(iVar11,0);
              uVar13 = FloatVectorAdd(unaff_d8,unaff_d13,2);
              if (fVar5 <= (float)uVar13) {
                uVar6 = *(undefined4 *)(iVar4 + 0x13e);
                uVar9 = UnityEngine.Rect::get_y(iVar11,0);
                if (*(int *)(iVar4 + 0x126) == 0) goto LAB_000957c6;
                uVar13 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
                uVar16 = FloatVectorMult(unaff_d12,
                                         CONCAT44(extraout_s1_02,
                                                  *(undefined4 *)(*(int *)(iVar4 + 0x126) + 0x70)),2
                                         ,0x20);
                uVar15 = FloatVectorAdd(unaff_d13,uVar13,2);
                uVar13 = FloatVectorAdd(CONCAT44(uVar9,uVar9),uVar16,2);
                if ((float)uVar13 < (float)uVar15) {
                  puVar10 = *(undefined4 **)(iVar4 + 0x13e);
                  uVar9 = UnityEngine.Rect::get_y(iVar11,0);
                  uVar6 = 0;
                  if (*(int *)(iVar4 + 0x126) == 0) goto LAB_000957c6;
                  uVar13 = FixedToFP(CONCAT44(puVar10,puVar10),0,0,0,0x20);
                  uVar15 = FloatVectorMult(unaff_d12,
                                           CONCAT44(extraout_s1_03,
                                                    *(undefined4 *)(*(int *)(iVar4 + 0x126) + 0x70))
                                           ,2,0x20);
                  unaff_d9 = FloatVectorAdd(unaff_d13,uVar13,2);
                  unaff_d8 = FloatVectorAdd(CONCAT44(uVar9,uVar9),uVar15,2);
                  uVar6 = UnityEngine.Rect::get_y(iVar11,0);
                  uVar15 = FloatVectorSub(unaff_d9,unaff_d8,2,0x20);
                  uVar13 = FixedToFP(CONCAT44(extraout_s1_04,*(undefined4 *)(iVar4 + 0x13e)),0,0,0,
                                     0x20);
                  uVar13 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar13,2,0x20);
                  unaff_d13 = FloatVectorAdd(uVar15,uVar13,2);
                }
              }
              else {
                uVar9 = UnityEngine.Rect::get_y(iVar11,0);
                if (*(int *)(iVar4 + 0x126) == 0) goto LAB_000957c6;
                unaff_d15 = CONCAT44(uVar9,uVar9);
                unaff_d8 = FloatVectorMult(unaff_d12,
                                           CONCAT44(extraout_s1_01,
                                                    *(undefined4 *)(*(int *)(iVar4 + 0x126) + 0x70))
                                           ,2,0x20);
                uVar6 = UnityEngine.Rect::get_y(iVar11,0);
                uVar15 = FloatVectorAdd(unaff_d15,unaff_d8,2);
                uVar13 = FloatVectorSub(CONCAT44(uVar6,uVar6),unaff_d13,2,0x20);
                unaff_d13 = FloatVectorSub(uVar15,uVar13,2,0x20);
              }
              uVar6 = 0;
              if (unaff_r11 == 0) goto LAB_000957c6;
              uVar6 = *(undefined4 *)(iVar4 + 0x13e);
              UIControl::set_Visible(unaff_r11,1,0);
              uVar13 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar6),0,0,0,0x20);
              uVar13 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
              uVar13 = FloatVectorAdd(unaff_d13,uVar13,2);
              uVar13 = FloatVectorSub(unaff_d10,uVar13,2,0x20);
              unaff_d8 = FloatVectorAbsolute(uVar13,4);
              fVar5 = (float)UnityEngine.Rect::get_height(iVar11,0);
              if ((float)unaff_d8 <= fVar5) {
                puVar10 = &uStack_258;
                UIControl::get_Rect(puVar10,unaff_r11,0);
                uStack_248 = CONCAT44(uStack_254,uStack_258);
                uStack_240 = CONCAT44(uStack_24c,uStack_250);
                uVar6 = UnityEngine.Rect::get_x(&uStack_248,0);
                uVar13 = FixedToFP(CONCAT44(extraout_s1_05,*(undefined4 *)(iVar4 + 0x13a)),0,0,0,
                                   0x20);
                uStack_27c = 0;
                uStack_268 = 0;
                uStack_260 = 0;
                uVar15 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(iVar4 + 0x13e)),0,0,0,0x20);
                uStack_280 = (undefined4)uVar15;
                UnityEngine.Rect::_ctor(uStack_280,&uStack_268,uVar6,(int)unaff_d13,(int)uVar13);
                uStack_280 = uStack_260._4_4_;
                UISliderNum.UINumIcon::set_Rect
                          (unaff_r11,(undefined4)uStack_268,uStack_268._4_4_,(undefined4)uStack_260)
                ;
              }
              else {
                UIControl::set_Visible(unaff_r11,0,0);
              }
              uStack_280 = *(undefined4 *)(iVar4 + 0x136);
              UISliderNum.UINumIcon::SetClip
                        (unaff_r11,*(undefined4 *)(iVar4 + 0x12a),*(undefined4 *)(iVar4 + 0x12e),
                         *(undefined4 *)(iVar4 + 0x132));
              unaff_r10 = unaff_r10 + 1;
            } while (unaff_r10 < (int)uStack_26c);
          }
          return uStack_26c;
        }
      }
    }
  }
LAB_000957c6:
  uVar13 = func_0x00e899f0();
  uStack_348 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uStack_284 = 0x957cb;
  puStack_2ec = (undefined1 *)&uStack_350;
  uVar9 = 0x141c760;
  iStack_2f8 = iRam00095a08 + 0x95806;
  uVar7 = (uint)bRam0141c760;
  puStack_2fc = PTR____gxx_personality_sj0_0127c070;
  iStack_2f0 = (uRam00095a0c | 1) + 0x9581e;
  ppppppiStack_2f4 = &pppppiStack_288;
  uStack_2e0 = unaff_d8;
  uStack_2d8 = unaff_d9;
  uStack_2d0 = unaff_d10;
  uStack_2c8 = unaff_d11;
  uStack_2c0 = unaff_d12;
  uStack_2b8 = unaff_d13;
  uStack_2b0 = unaff_d14;
  uStack_2a8 = unaff_d15;
  uStack_2a0 = uVar6;
  iStack_29c = unaff_r10;
  iStack_298 = unaff_r11;
  iStack_294 = iVar4 + 0xe6;
  puStack_290 = puVar10;
  iStack_28c = iVar11;
  pppppiStack_288 = &ppppiStack_1d8;
  func_0x00e0bfbc(auStack_314);
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    uStack_310 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar14;
    uStack_310 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    uStack_310 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar14;
    uStack_310 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar14;
    uStack_310 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar14;
    bRam0141c760 = 1;
  }
  uStack_328 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_324 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_320 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_32c = 0;
  iVar4 = *(int *)((int)uVar13 + 0x3c);
  if (iVar4 == 0) {
    uStack_310 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_310 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_32c,iVar4,*(undefined4 *)PTR_DAT_0127d2c8);
    puStack_340 = (undefined4 *)PTR_DAT_0127d15c;
    puStack_344 = (undefined4 *)PTR_DAT_0127d1a8;
    while( true ) {
      uStack_310 = 3;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_32c,*puStack_340);
      if (iVar4 != 1) break;
      uStack_310 = 4;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_32c,*puStack_344);
      if (iVar4 == 0) {
        uStack_310 = 1;
        iVar4 = func_0x00e899f0();
      }
      uStack_310 = 2;
      UIControl::set_Enable(iVar4,uStack_348,0);
    }
    uVar6 = 0;
    uVar9 = 1;
    uVar7 = 0xffffffff;
    uStack_33c = uStack_32c;
    uStack_338 = uStack_328;
    uStack_334 = uStack_324;
    uStack_330 = uStack_320;
    uStack_310 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
    if (iVar4 != 0) {
      uStack_310 = 0xffffffff;
      func_0x00e97d9c(&uStack_31c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_310 = 0xffffffff;
      (*(code *)*puStack_318)(uStack_31c);
      uVar7 = func_0x00e0bfa4(auStack_314);
      return uVar7;
    }
  }
  uStack_310 = uVar7;
  func_0x00e899f0();
  uStack_310 = 0xffffffff;
  func_0x00085808(uVar6);
  uStack_310 = 0xffffffff;
  uStack_388 = func_0x00e0bfa0();
  puVar3 = puStack_340;
  puVar10 = puStack_344;
  uVar14 = uStack_348;
  iStack_364 = extraout_r3_00 << 4;
  iVar4 = extraout_r2_00 << 4;
  uStack_354 = 0x95a07;
  uStack_370 = uVar6;
  iStack_36c = unaff_r10;
  iStack_368 = unaff_r11;
  uStack_360 = uVar9;
  iStack_35c = iVar4;
  ppppppiStack_358 = &pppppiStack_288;
  if (*(int *)((int)uStack_388 + 0x40) != 0) {
    iStack_380 = extraout_r2_00;
    iStack_37c = extraout_r3_00;
    func_0x00e97d5c(&uStack_378,8);
    uStack_3a0 = uStack_350;
    uStack_39c = uStack_34c;
    uStack_398 = uVar14;
    puStack_394 = puVar10;
    puStack_390 = puVar3;
    puStack_38c = puStack_374;
    iVar4 = (*(code *)*puStack_374)(uStack_378,uStack_388._4_4_,iStack_380,iStack_37c);
    if (iVar4 == 0) {
      uStack_3a0 = uStack_350;
      uStack_39c = uStack_34c;
      uStack_398 = uVar14;
      puStack_394 = puVar10;
      puStack_390 = puVar3;
      uVar7 = UIPanelX::HandleInput((undefined4)uStack_388,uStack_388._4_4_,iStack_380,iStack_37c);
    }
    else {
      uVar7 = 1;
    }
    return uVar7;
  }
  uVar13 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar13 >> 0x20);
  iVar11 = (int)uVar13;
  uStack_3a4 = 0x95a7d;
  uVar7 = (uint)bRam0141c764;
  uStack_3cc = unaff_d8;
  uStack_3c4 = unaff_d10;
  uStack_3bc = uVar6;
  iStack_3b8 = unaff_r10;
  puStack_3b4 = &uStack_388;
  uStack_3b0 = uVar9;
  iStack_3ac = iVar4;
  ppppppiStack_3a8 = (int ******)&ppppppiStack_358;
  if (uVar7 == 0) {
    uVar6 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar6;
    uVar7 = 1;
    bRam0141c764 = 1;
  }
  iVar4 = *(int *)(iVar11 + 0x40);
  if (iVar8 == iVar4) {
    if (extraout_r2_01 == 1) {
      if (iVar4 != 0) {
        uVar6 = UnityEngine.Mathf::Clamp
                          (0,*(undefined4 *)(iVar4 + 0x58),*(undefined4 *)(iVar4 + 0x50),
                           *(undefined4 *)(iVar4 + 0x54));
        uVar13 = FixedToFP(CONCAT44(extraout_s1_07,*(undefined4 *)(iVar11 + 0x5c)),0,0,0,0x20);
        uVar15 = FixedToFP(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar11 + 0x60)),0,0,0,0x20);
        uVar7 = UnityEngine.Mathf::Clamp(0,uVar6,(int)uVar15,(int)uVar13);
        *(uint *)(iVar4 + 0x58) = uVar7;
        return uVar7;
      }
    }
    else if (extraout_r2_01 == 4) {
      if (iVar4 != 0) {
        fVar5 = (float)UnityEngine.Mathf::Clamp
                                 (0,*(undefined4 *)(iVar4 + 0x58),*(undefined4 *)(iVar4 + 0x50),
                                  *(undefined4 *)(iVar4 + 0x54));
        uVar13 = CONCAT44(extraout_s1_06,extraout_s0_00);
        iVar8 = *(int *)(iVar11 + 0x40);
        iVar4 = extraout_r2_02;
        if (iVar8 != 0) {
          uVar13 = CONCAT44(fVar5,fVar5 / *(float *)(iVar8 + 0x70));
          iVar4 = *(int *)(iVar11 + 0x3c);
        }
        if (iVar8 != 0 && iVar4 != 0) {
          uVar13 = FPToFixed(uVar13,0,0,3,0x20);
          cVar1 = *(char *)(iVar8 + 0x74);
          iVar4 = (int)uVar13 + 1;
          func_0x00e97d5c(&uStack_3d4,0x14);
          iVar8 = (*(code *)*puStack_3d0)(uStack_3d4);
          if (cVar1 == '\0') {
            if (iVar8 + -1 <= iVar4) {
              if (*(int *)(iVar11 + 0x3c) == 0) goto LAB_00095cae;
              func_0x00e97d5c(&uStack_3d4,0x14);
              iVar4 = (*(code *)*puStack_3d0)(uStack_3d4);
              iVar4 = iVar4 + -1;
            }
            SetAllEnable(iVar11,0);
          }
          else {
            SetAllEnable(iVar11,0);
            iVar4 = func_0x00e0c25c(iVar4,iVar8);
          }
          SetSelection(iVar11,iVar4);
          iVar12 = *(int *)(iVar11 + 8);
          if (iVar12 != 0) {
            uVar6 = *(undefined4 *)PTR_DAT_0127d394;
            goto LAB_00095c78;
          }
        }
      }
    }
    else {
      if (extraout_r2_01 != 3) {
        return uVar7;
      }
      if (*(int *)(iVar11 + 0x3c) != 0) {
        func_0x00e97d5c(&uStack_3d4,0x14);
        uVar6 = (*(code *)*puStack_3d0)(uStack_3d4);
        uVar13 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
        uVar6 = func_0x00e0bf50(extraout_r3_01,(int)uVar13);
        if (*(int *)(iVar11 + 8) != 0) {
          uVar9 = func_0x00e97d9c(&uStack_3d4,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_3d0)(uVar9,uStack_3d4,iVar11,1,uVar6);
          SetAllEnable(iVar11,0);
          uVar13 = FPToFixed(CONCAT44(uVar6,uVar6),0,0,3,0x20);
          uVar7 = SetEnable(iVar11,(int)uVar13,1);
          return uVar7;
        }
      }
    }
  }
  else if (iVar8 != 0) {
    iVar12 = *(int *)(iVar11 + 8);
    iVar4 = UIControl::get_Id(iVar8,0);
    if (iVar12 != 0) {
      uVar6 = *(undefined4 *)PTR_DAT_0127d394;
LAB_00095c78:
      func_0x00e97d9c(&uStack_3d4,1,uVar6,iVar12);
      uVar13 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
      uVar7 = (*(code *)*puStack_3d0)((int)uVar13,uStack_3d4,iVar11,0,(int)uVar13);
      return uVar7;
    }
  }
LAB_00095cae:
  uVar13 = func_0x00e899f0();
  iVar4 = (int)uVar13;
  if (cRam0141c768 == '\0') {
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar6;
    cRam0141c768 = '\x01';
  }
  *(undefined4 *)(iVar4 + 100) = 0xffffffff;
  UIPanelX::_ctor(iVar4);
  *(int *)(iVar4 + 0x3c) = (int)((ulonglong)uVar13 >> 0x20);
  puVar2 = PTR_DAT_0127d3a0;
  uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(uVar6,0);
  *(undefined4 *)(iVar4 + 0x40) = uVar6;
  uVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(uVar6,0);
  *(undefined4 *)(iVar4 + 0x48) = uVar6;
  uVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(uVar6,0);
  *(undefined4 *)(iVar4 + 0x4c) = uVar6;
  uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor();
  *(undefined4 *)(iVar4 + 0x44) = uVar6;
  uVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(uVar6,0);
  *(undefined4 *)(iVar4 + 0x50) = uVar6;
  uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  uVar7 = FrUIText::_ctor(uVar6,0);
  *(undefined4 *)(iVar4 + 0x54) = uVar6;
  return uVar7;
}



// bool UISliderNum__GetScrollerState (UISliderNum_o* __this, const MethodInfo* method);
// RVA 0x90fd0

uint UISliderNum::GetScrollerState(int param_1)

{
  char cVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  float fVar9;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 *puVar10;
  undefined4 unaff_r6;
  int iVar11;
  int iVar12;
  undefined4 unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar13;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uStack_3c4;
  undefined4 *puStack_3c0;
  undefined8 uStack_3bc;
  undefined8 uStack_3b4;
  undefined4 uStack_3ac;
  int iStack_3a8;
  undefined8 *puStack_3a4;
  undefined4 uStack_3a0;
  int iStack_39c;
  int ******ppppppiStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 *puStack_384;
  undefined4 *puStack_380;
  undefined4 *puStack_37c;
  undefined8 uStack_378;
  int iStack_370;
  int iStack_36c;
  undefined4 uStack_368;
  undefined4 *puStack_364;
  undefined4 uStack_360;
  int iStack_35c;
  int iStack_358;
  int iStack_354;
  undefined4 uStack_350;
  int iStack_34c;
  int *****pppppiStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 *puStack_334;
  undefined4 *puStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 *puStack_308;
  undefined1 auStack_304 [4];
  uint uStack_300;
  undefined *puStack_2ec;
  int iStack_2e8;
  int *****pppppiStack_2e4;
  int iStack_2e0;
  undefined1 *puStack_2dc;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined4 uStack_290;
  int iStack_28c;
  int iStack_288;
  int iStack_284;
  undefined4 *puStack_280;
  int iStack_27c;
  int ****ppppiStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  uint uStack_25c;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined4 uStack_228;
  undefined4 *puStack_224;
  int ***pppiStack_1c8;
  undefined4 uStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 *puStack_194;
  undefined4 uStack_190;
  undefined4 *puStack_18c;
  int iStack_188;
  undefined1 auStack_184 [4];
  undefined4 uStack_180;
  undefined *puStack_16c;
  int iStack_168;
  int ***pppiStack_164;
  int iStack_160;
  undefined1 *puStack_15c;
  int **ppiStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [12];
  undefined4 *puStack_e4;
  undefined4 *puStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 uStack_a0;
  undefined *puStack_8c;
  int iStack_88;
  int **ppiStack_84;
  int iStack_80;
  undefined1 *puStack_7c;
  int *piStack_10;
  int iStack_c;
  
  if (*(int *)(param_1 + 0x40) != 0) {
    return (uint)*(byte *)(*(int *)(param_1 + 0x40) + 0x41);
  }
  iStack_a8 = func_0x00e899f0(0);
  cVar1 = cRam0141c758;
  iStack_c = 0x94fe5;
  puStack_7c = auStack_f0;
  iStack_88 = iRam00095264 + 0x9501e;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  iStack_80 = (uRam00095268 | 1) + 0x95030;
  ppiStack_84 = &piStack_10;
  piStack_10 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_a4);
  if (cVar1 == '\0') {
    uStack_a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar4;
    uStack_a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_a0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar4;
    uStack_a0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar4;
    uStack_a0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar4;
    cRam0141c758 = '\x01';
  }
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_c8 = 0;
  uStack_a0 = 0xffffffff;
  iVar5 = UIControl::get_Visible(iStack_a8,0);
  if (iVar5 != 1) {
LAB_0009521a:
    uVar6 = func_0x00e0bfa4(auStack_a4);
    return uVar6;
  }
  if (*(int *)(iStack_a8 + 0x3c) == 0) {
    uStack_a0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_a0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_c8,*(int *)(iStack_a8 + 0x3c),*(undefined4 *)PTR_DAT_0127d2c8);
    puStack_e0 = (undefined4 *)PTR_DAT_0127d15c;
    puStack_e4 = (undefined4 *)PTR_DAT_0127d1a8;
    while( true ) {
      uStack_a0 = 5;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c8,*puStack_e0);
      if (iVar5 != 1) break;
      uStack_a0 = 6;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_c8,*puStack_e4);
      if (iVar5 == 0) {
        uStack_a0 = 1;
        func_0x00e899f0();
        iVar5 = extraout_r2;
      }
      uStack_a0 = 2;
      iStack_dc = iVar5;
      iVar5 = UIControl::get_Visible(iVar5,0);
      if (iVar5 != 0) {
        uStack_a0 = 3;
        func_0x00e97d5c(&uStack_b8,5,iStack_dc);
        uStack_a0 = 4;
        (*(code *)*puStack_b4)(uStack_b8);
      }
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_d8 = uStack_c8;
    uStack_d4 = uStack_c4;
    uStack_d0 = uStack_c0;
    uStack_cc = uStack_bc;
    uStack_a0 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
    if (iVar5 != 0) {
      uStack_a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_a0 = 0xffffffff;
      (*(code *)*puStack_ac)(uStack_b0);
      uStack_a0 = 0xffffffff;
      UIPanelX::Draw(iStack_a8);
      goto LAB_0009521a;
    }
  }
  uStack_a0 = unaff_r6;
  func_0x00e899f0();
  uStack_a0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_a0 = 0xffffffff;
  iStack_188 = func_0x00e0bfa0();
  cVar1 = cRam0141c75c;
  uStack_f4 = 0x95265;
  puStack_15c = (undefined1 *)&puStack_1c0;
  iStack_168 = iRam000954d0 + 0x952a6;
  puStack_16c = PTR____gxx_personality_sj0_0127c070;
  iStack_160 = (uRam000954d4 | 1) + 0x952b8;
  pppiStack_164 = &ppiStack_f8;
  ppiStack_f8 = &piStack_10;
  func_0x00e0bfbc(auStack_184,iStack_160,iStack_168,extraout_r3 + 0x56);
  if (cVar1 == '\0') {
    uStack_180 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar4;
    uStack_180 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_180 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar4;
    uStack_180 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar4;
    uStack_180 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar4;
    cRam0141c75c = '\x01';
  }
  uStack_1a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_19c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1a8 = 0;
  uStack_180 = 0xffffffff;
  UIPanelX::Destory(iStack_188);
  if (*(int *)(iStack_188 + 0x3c) == 0) {
LAB_00095486:
    uVar6 = func_0x00e0bfa4(auStack_184);
    return uVar6;
  }
  uStack_180 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_1a8,*(int *)(iStack_188 + 0x3c),*(undefined4 *)PTR_DAT_0127d2c8);
  puStack_1bc = (undefined4 *)PTR_DAT_0127d15c;
  puStack_1c0 = (undefined4 *)PTR_DAT_0127d1a8;
  while( true ) {
    uStack_180 = 3;
    iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_1a8,*puStack_1bc);
    if (iVar5 != 1) break;
    uStack_180 = 4;
    iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                      (&uStack_1a8,*puStack_1c0);
    if (iVar5 != 0) {
      uStack_180 = 1;
      func_0x00e97d5c(&uStack_198,7);
      uStack_180 = 2;
      (*(code *)*puStack_194)(uStack_198);
    }
  }
  uVar4 = 0;
  puVar10 = (undefined4 *)0x1;
  iVar11 = -1;
  uStack_1b8 = uStack_1a8;
  uStack_1b4 = uStack_1a4;
  uStack_1b0 = uStack_1a0;
  uStack_1ac = uStack_19c;
  uStack_180 = 0xffffffff;
  iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
  if (iVar5 == 0) {
    uStack_180 = 0xffffffff;
    func_0x00e899f0();
    uStack_180 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_180 = 0xffffffff;
    func_0x00e97d9c(&uStack_190,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_180 = 0xffffffff;
    (*(code *)*puStack_18c)(uStack_190);
    if (*(int *)(iStack_188 + 0x3c) != 0) {
      uStack_180 = 0xffffffff;
      func_0x00e97d5c(&uStack_190,0x17);
      uStack_180 = 0xffffffff;
      (*(code *)*puStack_18c)(uStack_190);
      goto LAB_00095486;
    }
  }
  uStack_180 = 0xffffffff;
  func_0x00e899f0();
  uStack_180 = 0xffffffff;
  iVar5 = func_0x00e0bfa0();
  uStack_1c4 = 0x954d1;
  uStack_238 = 0;
  uStack_230 = 0;
  pppiStack_1c8 = &ppiStack_f8;
  if (*(int *)(iVar5 + 0x126) != 0) {
    func_0x00e97d5c(&uStack_228,6);
    (*(code *)*puStack_224)(uStack_228);
    iVar7 = *(int *)(iVar5 + 0x126);
    if (iVar7 != 0) {
      uStack_270 = 0;
      UnityEngine.Mathf::Clamp
                (0,*(undefined4 *)(iVar7 + 0x58),*(undefined4 *)(iVar7 + 0x50),
                 *(undefined4 *)(iVar7 + 0x54));
      if (*(int *)(iVar5 + 0x126) != 0) {
        iVar11 = iVar5 + 0x12a;
        UnityEngine.Rect::get_x(iVar11,0);
        UnityEngine.Rect::get_width(iVar11,0);
        uVar8 = UnityEngine.Rect::get_y(iVar11,0);
        unaff_d10 = CONCAT44(uVar8,uVar8);
        uVar8 = UnityEngine.Rect::get_height(iVar11,0);
        unaff_d12 = FloatVectorMult(CONCAT44(uVar8,uVar8),0x3f0000003f000000,2,0x20);
        if (*(int *)(iVar5 + 0x122) != 0) {
          func_0x00e97d5c(&uStack_228,0x14);
          uStack_25c = (*(code *)*puStack_224)(uStack_228);
          if (0 < (int)uStack_25c) {
            unaff_d10 = FloatVectorAdd(unaff_d10,unaff_d12,2);
            unaff_d14 = 0xbf000000bf000000;
            unaff_d11 = 0x3f0000003f000000;
            unaff_r10 = 0;
            unaff_d12 = FixedToFP(CONCAT44(uStack_25c,uStack_25c),0,0,0,0x20);
            do {
              uVar4 = 0;
              if (*(int *)(iVar5 + 0x122) == 0) goto LAB_000957c6;
              func_0x00e97d5c(&uStack_228,0x1f);
              unaff_r11 = (*(code *)*puStack_224)(uStack_228,unaff_r10);
              iVar7 = *(int *)(iVar5 + 0x126);
              if (iVar7 == 0) goto LAB_000957c6;
              uVar13 = *(undefined4 *)(iVar7 + 0x70);
              uStack_270 = 0;
              uVar8 = UnityEngine.Mathf::Clamp
                                (0,*(undefined4 *)(iVar7 + 0x58),*(undefined4 *)(iVar7 + 0x50),
                                 *(undefined4 *)(iVar7 + 0x54));
              uVar14 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
              uVar14 = FloatVectorMult(uVar14,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar13),2,
                                       0x20);
              unaff_d8 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar5 + 0x13e)),0,0,0,0x20);
              uVar14 = FloatVectorSub(unaff_d10,uVar14,2,0x20);
              uVar14 = FloatVectorAdd(uVar14,CONCAT44(uVar8,uVar8),2);
              uVar15 = FloatVectorMult(unaff_d8,0xbf000000bf000000,2,0x20);
              unaff_d13 = FloatVectorAdd(uVar14,uVar15,2);
              fVar9 = (float)UnityEngine.Rect::get_y(iVar11,0);
              uVar14 = FloatVectorAdd(unaff_d8,unaff_d13,2);
              if (fVar9 <= (float)uVar14) {
                uVar4 = *(undefined4 *)(iVar5 + 0x13e);
                uVar8 = UnityEngine.Rect::get_y(iVar11,0);
                if (*(int *)(iVar5 + 0x126) == 0) goto LAB_000957c6;
                uVar14 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
                uVar16 = FloatVectorMult(unaff_d12,
                                         CONCAT44(extraout_s1_01,
                                                  *(undefined4 *)(*(int *)(iVar5 + 0x126) + 0x70)),2
                                         ,0x20);
                uVar15 = FloatVectorAdd(unaff_d13,uVar14,2);
                uVar14 = FloatVectorAdd(CONCAT44(uVar8,uVar8),uVar16,2);
                if ((float)uVar14 < (float)uVar15) {
                  puVar10 = *(undefined4 **)(iVar5 + 0x13e);
                  uVar8 = UnityEngine.Rect::get_y(iVar11,0);
                  uVar4 = 0;
                  if (*(int *)(iVar5 + 0x126) == 0) goto LAB_000957c6;
                  uVar14 = FixedToFP(CONCAT44(puVar10,puVar10),0,0,0,0x20);
                  uVar15 = FloatVectorMult(unaff_d12,
                                           CONCAT44(extraout_s1_02,
                                                    *(undefined4 *)(*(int *)(iVar5 + 0x126) + 0x70))
                                           ,2,0x20);
                  unaff_d9 = FloatVectorAdd(unaff_d13,uVar14,2);
                  unaff_d8 = FloatVectorAdd(CONCAT44(uVar8,uVar8),uVar15,2);
                  uVar4 = UnityEngine.Rect::get_y(iVar11,0);
                  uVar15 = FloatVectorSub(unaff_d9,unaff_d8,2,0x20);
                  uVar14 = FixedToFP(CONCAT44(extraout_s1_03,*(undefined4 *)(iVar5 + 0x13e)),0,0,0,
                                     0x20);
                  uVar14 = FloatVectorSub(CONCAT44(uVar4,uVar4),uVar14,2,0x20);
                  unaff_d13 = FloatVectorAdd(uVar15,uVar14,2);
                }
              }
              else {
                uVar8 = UnityEngine.Rect::get_y(iVar11,0);
                if (*(int *)(iVar5 + 0x126) == 0) goto LAB_000957c6;
                unaff_d15 = CONCAT44(uVar8,uVar8);
                unaff_d8 = FloatVectorMult(unaff_d12,
                                           CONCAT44(extraout_s1_00,
                                                    *(undefined4 *)(*(int *)(iVar5 + 0x126) + 0x70))
                                           ,2,0x20);
                uVar4 = UnityEngine.Rect::get_y(iVar11,0);
                uVar15 = FloatVectorAdd(unaff_d15,unaff_d8,2);
                uVar14 = FloatVectorSub(CONCAT44(uVar4,uVar4),unaff_d13,2,0x20);
                unaff_d13 = FloatVectorSub(uVar15,uVar14,2,0x20);
              }
              uVar4 = 0;
              if (unaff_r11 == 0) goto LAB_000957c6;
              uVar4 = *(undefined4 *)(iVar5 + 0x13e);
              UIControl::set_Visible(unaff_r11,1,0);
              uVar14 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar4),0,0,0,0x20);
              uVar14 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
              uVar14 = FloatVectorAdd(unaff_d13,uVar14,2);
              uVar14 = FloatVectorSub(unaff_d10,uVar14,2,0x20);
              unaff_d8 = FloatVectorAbsolute(uVar14,4);
              fVar9 = (float)UnityEngine.Rect::get_height(iVar11,0);
              if ((float)unaff_d8 <= fVar9) {
                puVar10 = &uStack_248;
                UIControl::get_Rect(puVar10,unaff_r11,0);
                uStack_238 = CONCAT44(uStack_244,uStack_248);
                uStack_230 = CONCAT44(uStack_23c,uStack_240);
                uVar4 = UnityEngine.Rect::get_x(&uStack_238,0);
                uVar14 = FixedToFP(CONCAT44(extraout_s1_04,*(undefined4 *)(iVar5 + 0x13a)),0,0,0,
                                   0x20);
                uStack_26c = 0;
                uStack_258 = 0;
                uStack_250 = 0;
                uVar15 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(iVar5 + 0x13e)),0,0,0,0x20);
                uStack_270 = (undefined4)uVar15;
                UnityEngine.Rect::_ctor(uStack_270,&uStack_258,uVar4,(int)unaff_d13,(int)uVar14);
                uStack_270 = uStack_250._4_4_;
                UISliderNum.UINumIcon::set_Rect
                          (unaff_r11,(undefined4)uStack_258,uStack_258._4_4_,(undefined4)uStack_250)
                ;
              }
              else {
                UIControl::set_Visible(unaff_r11,0,0);
              }
              uStack_270 = *(undefined4 *)(iVar5 + 0x136);
              UISliderNum.UINumIcon::SetClip
                        (unaff_r11,*(undefined4 *)(iVar5 + 0x12a),*(undefined4 *)(iVar5 + 0x12e),
                         *(undefined4 *)(iVar5 + 0x132));
              unaff_r10 = unaff_r10 + 1;
            } while (unaff_r10 < (int)uStack_25c);
          }
          return uStack_25c;
        }
      }
    }
  }
LAB_000957c6:
  uVar14 = func_0x00e899f0();
  uStack_338 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uStack_274 = 0x957cb;
  puStack_2dc = (undefined1 *)&uStack_340;
  uVar8 = 0x141c760;
  iStack_2e8 = iRam00095a08 + 0x95806;
  uVar6 = (uint)bRam0141c760;
  puStack_2ec = PTR____gxx_personality_sj0_0127c070;
  iStack_2e0 = (uRam00095a0c | 1) + 0x9581e;
  pppppiStack_2e4 = &ppppiStack_278;
  uStack_2d0 = unaff_d8;
  uStack_2c8 = unaff_d9;
  uStack_2c0 = unaff_d10;
  uStack_2b8 = unaff_d11;
  uStack_2b0 = unaff_d12;
  uStack_2a8 = unaff_d13;
  uStack_2a0 = unaff_d14;
  uStack_298 = unaff_d15;
  uStack_290 = uVar4;
  iStack_28c = unaff_r10;
  iStack_288 = unaff_r11;
  iStack_284 = iVar5 + 0xe6;
  puStack_280 = puVar10;
  iStack_27c = iVar11;
  ppppiStack_278 = &pppiStack_1c8;
  func_0x00e0bfbc(auStack_304);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    uStack_300 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar13;
    uStack_300 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    uStack_300 = 0xffffffff;
    uVar13 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar13;
    uStack_300 = 0xffffffff;
    uVar13 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar13;
    uStack_300 = 0xffffffff;
    uVar13 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar13;
    bRam0141c760 = 1;
  }
  uStack_318 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_314 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_310 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_31c = 0;
  iVar5 = *(int *)((int)uVar14 + 0x3c);
  if (iVar5 == 0) {
    uStack_300 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_300 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_31c,iVar5,*(undefined4 *)PTR_DAT_0127d2c8);
    puStack_330 = (undefined4 *)PTR_DAT_0127d15c;
    puStack_334 = (undefined4 *)PTR_DAT_0127d1a8;
    while( true ) {
      uStack_300 = 3;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_31c,*puStack_330);
      if (iVar5 != 1) break;
      uStack_300 = 4;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_31c,*puStack_334);
      if (iVar5 == 0) {
        uStack_300 = 1;
        iVar5 = func_0x00e899f0();
      }
      uStack_300 = 2;
      UIControl::set_Enable(iVar5,uStack_338,0);
    }
    uVar4 = 0;
    uVar8 = 1;
    uVar6 = 0xffffffff;
    uStack_32c = uStack_31c;
    uStack_328 = uStack_318;
    uStack_324 = uStack_314;
    uStack_320 = uStack_310;
    uStack_300 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
    if (iVar5 != 0) {
      uStack_300 = 0xffffffff;
      func_0x00e97d9c(&uStack_30c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_300 = 0xffffffff;
      (*(code *)*puStack_308)(uStack_30c);
      uVar6 = func_0x00e0bfa4(auStack_304);
      return uVar6;
    }
  }
  uStack_300 = uVar6;
  func_0x00e899f0();
  uStack_300 = 0xffffffff;
  func_0x00085808(uVar4);
  uStack_300 = 0xffffffff;
  uStack_378 = func_0x00e0bfa0();
  puVar3 = puStack_330;
  puVar10 = puStack_334;
  uVar13 = uStack_338;
  iStack_354 = extraout_r3_00 << 4;
  iVar5 = extraout_r2_00 << 4;
  uStack_344 = 0x95a07;
  uStack_360 = uVar4;
  iStack_35c = unaff_r10;
  iStack_358 = unaff_r11;
  uStack_350 = uVar8;
  iStack_34c = iVar5;
  pppppiStack_348 = &ppppiStack_278;
  if (*(int *)((int)uStack_378 + 0x40) != 0) {
    iStack_370 = extraout_r2_00;
    iStack_36c = extraout_r3_00;
    func_0x00e97d5c(&uStack_368,8);
    uStack_390 = uStack_340;
    uStack_38c = uStack_33c;
    uStack_388 = uVar13;
    puStack_384 = puVar10;
    puStack_380 = puVar3;
    puStack_37c = puStack_364;
    iVar5 = (*(code *)*puStack_364)(uStack_368,uStack_378._4_4_,iStack_370,iStack_36c);
    if (iVar5 == 0) {
      uStack_390 = uStack_340;
      uStack_38c = uStack_33c;
      uStack_388 = uVar13;
      puStack_384 = puVar10;
      puStack_380 = puVar3;
      uVar6 = UIPanelX::HandleInput((undefined4)uStack_378,uStack_378._4_4_,iStack_370,iStack_36c);
    }
    else {
      uVar6 = 1;
    }
    return uVar6;
  }
  uVar14 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar14 >> 0x20);
  iVar11 = (int)uVar14;
  uStack_394 = 0x95a7d;
  uVar6 = (uint)bRam0141c764;
  uStack_3bc = unaff_d8;
  uStack_3b4 = unaff_d10;
  uStack_3ac = uVar4;
  iStack_3a8 = unaff_r10;
  puStack_3a4 = &uStack_378;
  uStack_3a0 = uVar8;
  iStack_39c = iVar5;
  ppppppiStack_398 = &pppppiStack_348;
  if (uVar6 == 0) {
    uVar4 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    uVar6 = 1;
    bRam0141c764 = 1;
  }
  iVar5 = *(int *)(iVar11 + 0x40);
  if (iVar7 == iVar5) {
    if (extraout_r2_01 == 1) {
      if (iVar5 != 0) {
        uVar4 = UnityEngine.Mathf::Clamp
                          (0,*(undefined4 *)(iVar5 + 0x58),*(undefined4 *)(iVar5 + 0x50),
                           *(undefined4 *)(iVar5 + 0x54),0);
        uVar14 = FixedToFP(CONCAT44(extraout_s1_06,*(undefined4 *)(iVar11 + 0x5c)),0,0,0,0x20);
        uVar15 = FixedToFP(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar11 + 0x60)),0,0,0,0x20);
        uVar6 = UnityEngine.Mathf::Clamp(0,uVar4,(int)uVar15,(int)uVar14,0);
        *(uint *)(iVar5 + 0x58) = uVar6;
        return uVar6;
      }
    }
    else if (extraout_r2_01 == 4) {
      if (iVar5 != 0) {
        fVar9 = (float)UnityEngine.Mathf::Clamp
                                 (0,*(undefined4 *)(iVar5 + 0x58),*(undefined4 *)(iVar5 + 0x50),
                                  *(undefined4 *)(iVar5 + 0x54),0);
        uVar14 = CONCAT44(extraout_s1_05,extraout_s0);
        iVar7 = *(int *)(iVar11 + 0x40);
        iVar5 = extraout_r2_02;
        if (iVar7 != 0) {
          uVar14 = CONCAT44(fVar9,fVar9 / *(float *)(iVar7 + 0x70));
          iVar5 = *(int *)(iVar11 + 0x3c);
        }
        if (iVar7 != 0 && iVar5 != 0) {
          uVar14 = FPToFixed(uVar14,0,0,3,0x20);
          cVar1 = *(char *)(iVar7 + 0x74);
          iVar5 = (int)uVar14 + 1;
          func_0x00e97d5c(&uStack_3c4,0x14);
          iVar7 = (*(code *)*puStack_3c0)(uStack_3c4);
          if (cVar1 == '\0') {
            if (iVar7 + -1 <= iVar5) {
              if (*(int *)(iVar11 + 0x3c) == 0) goto LAB_00095cae;
              func_0x00e97d5c(&uStack_3c4,0x14);
              iVar5 = (*(code *)*puStack_3c0)(uStack_3c4);
              iVar5 = iVar5 + -1;
            }
            SetAllEnable(iVar11,0);
          }
          else {
            SetAllEnable(iVar11,0);
            iVar5 = func_0x00e0c25c(iVar5,iVar7);
          }
          SetSelection(iVar11,iVar5);
          iVar12 = *(int *)(iVar11 + 8);
          if (iVar12 != 0) {
            uVar4 = *(undefined4 *)PTR_DAT_0127d394;
            goto LAB_00095c78;
          }
        }
      }
    }
    else {
      if (extraout_r2_01 != 3) {
        return uVar6;
      }
      if (*(int *)(iVar11 + 0x3c) != 0) {
        func_0x00e97d5c(&uStack_3c4,0x14);
        uVar4 = (*(code *)*puStack_3c0)(uStack_3c4);
        uVar14 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        uVar4 = func_0x00e0bf50(extraout_r3_01,(int)uVar14);
        if (*(int *)(iVar11 + 8) != 0) {
          uVar8 = func_0x00e97d9c(&uStack_3c4,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_3c0)(uVar8,uStack_3c4,iVar11,1,uVar4,uStack_390,puStack_3c0);
          SetAllEnable(iVar11,0);
          uVar14 = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
          uVar6 = SetEnable(iVar11,(int)uVar14,1);
          return uVar6;
        }
      }
    }
  }
  else if (iVar7 != 0) {
    iVar12 = *(int *)(iVar11 + 8);
    iVar5 = UIControl::get_Id(iVar7,0);
    if (iVar12 != 0) {
      uVar4 = *(undefined4 *)PTR_DAT_0127d394;
LAB_00095c78:
      func_0x00e97d9c(&uStack_3c4,1,uVar4,iVar12);
      uVar14 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      uVar6 = (*(code *)*puStack_3c0)
                        ((int)uVar14,uStack_3c4,iVar11,0,(int)uVar14,uStack_390,puStack_3c0);
      return uVar6;
    }
  }
LAB_00095cae:
  uVar14 = func_0x00e899f0();
  iVar5 = (int)uVar14;
  if (cRam0141c768 == '\0') {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar4;
    cRam0141c768 = '\x01';
  }
  *(undefined4 *)(iVar5 + 100) = 0xffffffff;
  UIPanelX::_ctor(iVar5);
  *(int *)(iVar5 + 0x3c) = (int)((ulonglong)uVar14 >> 0x20);
  puVar2 = PTR_DAT_0127d3a0;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x40) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x48) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x4c) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor();
  *(undefined4 *)(iVar5 + 0x44) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x50) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  uVar6 = FrUIText::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x54) = uVar4;
  return uVar6;
}



// void UISliderNum__Draw (UISliderNum_o* __this, const MethodInfo* method);
// RVA 0x90fe4

uint UISliderNum::Draw(int param_1)

{
  char cVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  float fVar9;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 *puVar10;
  undefined4 unaff_r6;
  int iVar11;
  int iVar12;
  undefined4 unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar13;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uStack_3b4;
  undefined4 *puStack_3b0;
  undefined8 uStack_3ac;
  undefined8 uStack_3a4;
  undefined4 uStack_39c;
  int iStack_398;
  undefined8 *puStack_394;
  undefined4 uStack_390;
  int iStack_38c;
  undefined1 *****pppppuStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 *puStack_374;
  undefined4 *puStack_370;
  undefined4 *puStack_36c;
  undefined8 uStack_368;
  int iStack_360;
  int iStack_35c;
  undefined4 uStack_358;
  undefined4 *puStack_354;
  undefined4 uStack_350;
  int iStack_34c;
  int iStack_348;
  int iStack_344;
  undefined4 uStack_340;
  int iStack_33c;
  undefined1 ****ppppuStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 *puStack_324;
  undefined4 *puStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 *puStack_2f8;
  undefined1 auStack_2f4 [4];
  uint uStack_2f0;
  undefined *puStack_2dc;
  int iStack_2d8;
  undefined1 ****ppppuStack_2d4;
  int iStack_2d0;
  undefined1 *puStack_2cc;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined4 uStack_280;
  int iStack_27c;
  int iStack_278;
  int iStack_274;
  undefined4 *puStack_270;
  int iStack_26c;
  undefined1 ***pppuStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  uint uStack_24c;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined4 uStack_218;
  undefined4 *puStack_214;
  undefined1 **ppuStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 *puStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 *puStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  int iStack_178;
  undefined1 auStack_174 [4];
  undefined4 uStack_170;
  undefined *puStack_15c;
  int iStack_158;
  undefined1 **ppuStack_154;
  int iStack_150;
  undefined1 *puStack_14c;
  undefined1 *puStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [12];
  undefined4 *puStack_d4;
  undefined4 *puStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141c758;
  puStack_6c = auStack_e0;
  iStack_78 = iRam00095264 + 0x9501e;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00095268 | 1) + 0x95030;
  iStack_98 = param_1;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar4;
    cRam0141c758 = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  uStack_90 = 0xffffffff;
  iVar5 = UIControl::get_Visible(iStack_98,0);
  if (iVar5 != 1) {
LAB_0009521a:
    uVar6 = func_0x00e0bfa4(auStack_94);
    return uVar6;
  }
  if (*(int *)(iStack_98 + 0x3c) == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_b8,*(int *)(iStack_98 + 0x3c),*(undefined4 *)PTR_DAT_0127d2c8);
    puStack_d0 = (undefined4 *)PTR_DAT_0127d15c;
    puStack_d4 = (undefined4 *)PTR_DAT_0127d1a8;
    while( true ) {
      uStack_90 = 5;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,*puStack_d0);
      if (iVar5 != 1) break;
      uStack_90 = 6;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_b8,*puStack_d4);
      if (iVar5 == 0) {
        uStack_90 = 1;
        func_0x00e899f0();
        iVar5 = extraout_r2;
      }
      uStack_90 = 2;
      iStack_cc = iVar5;
      iVar5 = UIControl::get_Visible(iVar5,0);
      if (iVar5 != 0) {
        uStack_90 = 3;
        func_0x00e97d5c(&uStack_a8,5,iStack_cc);
        uStack_90 = 4;
        (*(code *)*puStack_a4)(uStack_a8);
      }
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_c8 = uStack_b8;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      uStack_90 = 0xffffffff;
      UIPanelX::Draw(iStack_98);
      goto LAB_0009521a;
    }
  }
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  iStack_178 = func_0x00e0bfa0();
  cVar1 = cRam0141c75c;
  uStack_e4 = 0x95265;
  puStack_14c = (undefined1 *)&puStack_1b0;
  iStack_158 = iRam000954d0 + 0x952a6;
  puStack_15c = PTR____gxx_personality_sj0_0127c070;
  iStack_150 = (uRam000954d4 | 1) + 0x952b8;
  ppuStack_154 = &puStack_e8;
  puStack_e8 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_174,iStack_150,iStack_158,extraout_r3 + 0x56);
  if (cVar1 == '\0') {
    uStack_170 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar4;
    uStack_170 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_170 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar4;
    uStack_170 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar4;
    uStack_170 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar4;
    cRam0141c75c = '\x01';
  }
  uStack_194 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_190 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_18c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_198 = 0;
  uStack_170 = 0xffffffff;
  UIPanelX::Destory(iStack_178);
  if (*(int *)(iStack_178 + 0x3c) == 0) {
LAB_00095486:
    uVar6 = func_0x00e0bfa4(auStack_174);
    return uVar6;
  }
  uStack_170 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_198,*(int *)(iStack_178 + 0x3c),*(undefined4 *)PTR_DAT_0127d2c8);
  puStack_1ac = (undefined4 *)PTR_DAT_0127d15c;
  puStack_1b0 = (undefined4 *)PTR_DAT_0127d1a8;
  while( true ) {
    uStack_170 = 3;
    iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_198,*puStack_1ac);
    if (iVar5 != 1) break;
    uStack_170 = 4;
    iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                      (&uStack_198,*puStack_1b0);
    if (iVar5 != 0) {
      uStack_170 = 1;
      func_0x00e97d5c(&uStack_188,7);
      uStack_170 = 2;
      (*(code *)*puStack_184)(uStack_188);
    }
  }
  uVar4 = 0;
  puVar10 = (undefined4 *)0x1;
  iVar11 = -1;
  uStack_1a8 = uStack_198;
  uStack_1a4 = uStack_194;
  uStack_1a0 = uStack_190;
  uStack_19c = uStack_18c;
  uStack_170 = 0xffffffff;
  iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
  if (iVar5 == 0) {
    uStack_170 = 0xffffffff;
    func_0x00e899f0();
    uStack_170 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_170 = 0xffffffff;
    func_0x00e97d9c(&uStack_180,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_170 = 0xffffffff;
    (*(code *)*puStack_17c)(uStack_180);
    if (*(int *)(iStack_178 + 0x3c) != 0) {
      uStack_170 = 0xffffffff;
      func_0x00e97d5c(&uStack_180,0x17);
      uStack_170 = 0xffffffff;
      (*(code *)*puStack_17c)(uStack_180);
      goto LAB_00095486;
    }
  }
  uStack_170 = 0xffffffff;
  func_0x00e899f0();
  uStack_170 = 0xffffffff;
  iVar5 = func_0x00e0bfa0();
  uStack_1b4 = 0x954d1;
  uStack_228 = 0;
  uStack_220 = 0;
  ppuStack_1b8 = &puStack_e8;
  if (*(int *)(iVar5 + 0x126) != 0) {
    func_0x00e97d5c(&uStack_218,6);
    (*(code *)*puStack_214)(uStack_218);
    iVar7 = *(int *)(iVar5 + 0x126);
    if (iVar7 != 0) {
      uStack_260 = 0;
      UnityEngine.Mathf::Clamp
                (0,*(undefined4 *)(iVar7 + 0x58),*(undefined4 *)(iVar7 + 0x50),
                 *(undefined4 *)(iVar7 + 0x54));
      if (*(int *)(iVar5 + 0x126) != 0) {
        iVar11 = iVar5 + 0x12a;
        UnityEngine.Rect::get_x(iVar11,0);
        UnityEngine.Rect::get_width(iVar11,0);
        uVar8 = UnityEngine.Rect::get_y(iVar11,0);
        unaff_d10 = CONCAT44(uVar8,uVar8);
        uVar8 = UnityEngine.Rect::get_height(iVar11,0);
        unaff_d12 = FloatVectorMult(CONCAT44(uVar8,uVar8),0x3f0000003f000000,2,0x20);
        if (*(int *)(iVar5 + 0x122) != 0) {
          func_0x00e97d5c(&uStack_218,0x14);
          uStack_24c = (*(code *)*puStack_214)(uStack_218);
          if (0 < (int)uStack_24c) {
            unaff_d10 = FloatVectorAdd(unaff_d10,unaff_d12,2);
            unaff_d14 = 0xbf000000bf000000;
            unaff_d11 = 0x3f0000003f000000;
            unaff_r10 = 0;
            unaff_d12 = FixedToFP(CONCAT44(uStack_24c,uStack_24c),0,0,0,0x20);
            do {
              uVar4 = 0;
              if (*(int *)(iVar5 + 0x122) == 0) goto LAB_000957c6;
              func_0x00e97d5c(&uStack_218,0x1f);
              unaff_r11 = (*(code *)*puStack_214)(uStack_218,unaff_r10);
              iVar7 = *(int *)(iVar5 + 0x126);
              if (iVar7 == 0) goto LAB_000957c6;
              uVar13 = *(undefined4 *)(iVar7 + 0x70);
              uStack_260 = 0;
              uVar8 = UnityEngine.Mathf::Clamp
                                (0,*(undefined4 *)(iVar7 + 0x58),*(undefined4 *)(iVar7 + 0x50),
                                 *(undefined4 *)(iVar7 + 0x54));
              uVar14 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
              uVar14 = FloatVectorMult(uVar14,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar13),2,
                                       0x20);
              unaff_d8 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar5 + 0x13e)),0,0,0,0x20);
              uVar14 = FloatVectorSub(unaff_d10,uVar14,2,0x20);
              uVar14 = FloatVectorAdd(uVar14,CONCAT44(uVar8,uVar8),2);
              uVar15 = FloatVectorMult(unaff_d8,0xbf000000bf000000,2,0x20);
              unaff_d13 = FloatVectorAdd(uVar14,uVar15,2);
              fVar9 = (float)UnityEngine.Rect::get_y(iVar11,0);
              uVar14 = FloatVectorAdd(unaff_d8,unaff_d13,2);
              if (fVar9 <= (float)uVar14) {
                uVar4 = *(undefined4 *)(iVar5 + 0x13e);
                uVar8 = UnityEngine.Rect::get_y(iVar11,0);
                if (*(int *)(iVar5 + 0x126) == 0) goto LAB_000957c6;
                uVar14 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
                uVar16 = FloatVectorMult(unaff_d12,
                                         CONCAT44(extraout_s1_01,
                                                  *(undefined4 *)(*(int *)(iVar5 + 0x126) + 0x70)),2
                                         ,0x20);
                uVar15 = FloatVectorAdd(unaff_d13,uVar14,2);
                uVar14 = FloatVectorAdd(CONCAT44(uVar8,uVar8),uVar16,2);
                if ((float)uVar14 < (float)uVar15) {
                  puVar10 = *(undefined4 **)(iVar5 + 0x13e);
                  uVar8 = UnityEngine.Rect::get_y(iVar11,0);
                  uVar4 = 0;
                  if (*(int *)(iVar5 + 0x126) == 0) goto LAB_000957c6;
                  uVar14 = FixedToFP(CONCAT44(puVar10,puVar10),0,0,0,0x20);
                  uVar15 = FloatVectorMult(unaff_d12,
                                           CONCAT44(extraout_s1_02,
                                                    *(undefined4 *)(*(int *)(iVar5 + 0x126) + 0x70))
                                           ,2,0x20);
                  unaff_d9 = FloatVectorAdd(unaff_d13,uVar14,2);
                  unaff_d8 = FloatVectorAdd(CONCAT44(uVar8,uVar8),uVar15,2);
                  uVar4 = UnityEngine.Rect::get_y(iVar11,0);
                  uVar15 = FloatVectorSub(unaff_d9,unaff_d8,2,0x20);
                  uVar14 = FixedToFP(CONCAT44(extraout_s1_03,*(undefined4 *)(iVar5 + 0x13e)),0,0,0,
                                     0x20);
                  uVar14 = FloatVectorSub(CONCAT44(uVar4,uVar4),uVar14,2,0x20);
                  unaff_d13 = FloatVectorAdd(uVar15,uVar14,2);
                }
              }
              else {
                uVar8 = UnityEngine.Rect::get_y(iVar11,0);
                if (*(int *)(iVar5 + 0x126) == 0) goto LAB_000957c6;
                unaff_d15 = CONCAT44(uVar8,uVar8);
                unaff_d8 = FloatVectorMult(unaff_d12,
                                           CONCAT44(extraout_s1_00,
                                                    *(undefined4 *)(*(int *)(iVar5 + 0x126) + 0x70))
                                           ,2,0x20);
                uVar4 = UnityEngine.Rect::get_y(iVar11,0);
                uVar15 = FloatVectorAdd(unaff_d15,unaff_d8,2);
                uVar14 = FloatVectorSub(CONCAT44(uVar4,uVar4),unaff_d13,2,0x20);
                unaff_d13 = FloatVectorSub(uVar15,uVar14,2,0x20);
              }
              uVar4 = 0;
              if (unaff_r11 == 0) goto LAB_000957c6;
              uVar4 = *(undefined4 *)(iVar5 + 0x13e);
              UIControl::set_Visible(unaff_r11,1,0);
              uVar14 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar4),0,0,0,0x20);
              uVar14 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
              uVar14 = FloatVectorAdd(unaff_d13,uVar14,2);
              uVar14 = FloatVectorSub(unaff_d10,uVar14,2,0x20);
              unaff_d8 = FloatVectorAbsolute(uVar14,4);
              fVar9 = (float)UnityEngine.Rect::get_height(iVar11,0);
              if ((float)unaff_d8 <= fVar9) {
                puVar10 = &uStack_238;
                UIControl::get_Rect(puVar10,unaff_r11,0);
                uStack_228 = CONCAT44(uStack_234,uStack_238);
                uStack_220 = CONCAT44(uStack_22c,uStack_230);
                uVar4 = UnityEngine.Rect::get_x(&uStack_228,0);
                uVar14 = FixedToFP(CONCAT44(extraout_s1_04,*(undefined4 *)(iVar5 + 0x13a)),0,0,0,
                                   0x20);
                uStack_25c = 0;
                uStack_248 = 0;
                uStack_240 = 0;
                uVar15 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(iVar5 + 0x13e)),0,0,0,0x20);
                uStack_260 = (undefined4)uVar15;
                UnityEngine.Rect::_ctor(uStack_260,&uStack_248,uVar4,(int)unaff_d13,(int)uVar14);
                uStack_260 = uStack_240._4_4_;
                UISliderNum.UINumIcon::set_Rect
                          (unaff_r11,(undefined4)uStack_248,uStack_248._4_4_,(undefined4)uStack_240)
                ;
              }
              else {
                UIControl::set_Visible(unaff_r11,0,0);
              }
              uStack_260 = *(undefined4 *)(iVar5 + 0x136);
              UISliderNum.UINumIcon::SetClip
                        (unaff_r11,*(undefined4 *)(iVar5 + 0x12a),*(undefined4 *)(iVar5 + 0x12e),
                         *(undefined4 *)(iVar5 + 0x132));
              unaff_r10 = unaff_r10 + 1;
            } while (unaff_r10 < (int)uStack_24c);
          }
          return uStack_24c;
        }
      }
    }
  }
LAB_000957c6:
  uVar14 = func_0x00e899f0();
  uStack_328 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uStack_264 = 0x957cb;
  puStack_2cc = (undefined1 *)&uStack_330;
  uVar8 = 0x141c760;
  iStack_2d8 = iRam00095a08 + 0x95806;
  uVar6 = (uint)bRam0141c760;
  puStack_2dc = PTR____gxx_personality_sj0_0127c070;
  iStack_2d0 = (uRam00095a0c | 1) + 0x9581e;
  ppppuStack_2d4 = &pppuStack_268;
  uStack_2c0 = unaff_d8;
  uStack_2b8 = unaff_d9;
  uStack_2b0 = unaff_d10;
  uStack_2a8 = unaff_d11;
  uStack_2a0 = unaff_d12;
  uStack_298 = unaff_d13;
  uStack_290 = unaff_d14;
  uStack_288 = unaff_d15;
  uStack_280 = uVar4;
  iStack_27c = unaff_r10;
  iStack_278 = unaff_r11;
  iStack_274 = iVar5 + 0xe6;
  puStack_270 = puVar10;
  iStack_26c = iVar11;
  pppuStack_268 = &ppuStack_1b8;
  func_0x00e0bfbc(auStack_2f4);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    uStack_2f0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar13;
    uStack_2f0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    uStack_2f0 = 0xffffffff;
    uVar13 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar13;
    uStack_2f0 = 0xffffffff;
    uVar13 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar13;
    uStack_2f0 = 0xffffffff;
    uVar13 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar13;
    bRam0141c760 = 1;
  }
  uStack_308 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_304 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_300 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_30c = 0;
  iVar5 = *(int *)((int)uVar14 + 0x3c);
  if (iVar5 == 0) {
    uStack_2f0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_2f0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_30c,iVar5,*(undefined4 *)PTR_DAT_0127d2c8);
    puStack_320 = (undefined4 *)PTR_DAT_0127d15c;
    puStack_324 = (undefined4 *)PTR_DAT_0127d1a8;
    while( true ) {
      uStack_2f0 = 3;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_30c,*puStack_320);
      if (iVar5 != 1) break;
      uStack_2f0 = 4;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_30c,*puStack_324);
      if (iVar5 == 0) {
        uStack_2f0 = 1;
        iVar5 = func_0x00e899f0();
      }
      uStack_2f0 = 2;
      UIControl::set_Enable(iVar5,uStack_328,0);
    }
    uVar4 = 0;
    uVar8 = 1;
    uVar6 = 0xffffffff;
    uStack_31c = uStack_30c;
    uStack_318 = uStack_308;
    uStack_314 = uStack_304;
    uStack_310 = uStack_300;
    uStack_2f0 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
    if (iVar5 != 0) {
      uStack_2f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2fc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_2f0 = 0xffffffff;
      (*(code *)*puStack_2f8)(uStack_2fc);
      uVar6 = func_0x00e0bfa4(auStack_2f4);
      return uVar6;
    }
  }
  uStack_2f0 = uVar6;
  func_0x00e899f0();
  uStack_2f0 = 0xffffffff;
  func_0x00085808(uVar4);
  uStack_2f0 = 0xffffffff;
  uStack_368 = func_0x00e0bfa0();
  puVar3 = puStack_320;
  puVar10 = puStack_324;
  uVar13 = uStack_328;
  iStack_344 = extraout_r3_00 << 4;
  iVar5 = extraout_r2_00 << 4;
  uStack_334 = 0x95a07;
  uStack_350 = uVar4;
  iStack_34c = unaff_r10;
  iStack_348 = unaff_r11;
  uStack_340 = uVar8;
  iStack_33c = iVar5;
  ppppuStack_338 = &pppuStack_268;
  if (*(int *)((int)uStack_368 + 0x40) != 0) {
    iStack_360 = extraout_r2_00;
    iStack_35c = extraout_r3_00;
    func_0x00e97d5c(&uStack_358,8);
    uStack_380 = uStack_330;
    uStack_37c = uStack_32c;
    uStack_378 = uVar13;
    puStack_374 = puVar10;
    puStack_370 = puVar3;
    puStack_36c = puStack_354;
    iVar5 = (*(code *)*puStack_354)(uStack_358,uStack_368._4_4_,iStack_360,iStack_35c);
    if (iVar5 == 0) {
      uStack_380 = uStack_330;
      uStack_37c = uStack_32c;
      uStack_378 = uVar13;
      puStack_374 = puVar10;
      puStack_370 = puVar3;
      uVar6 = UIPanelX::HandleInput((undefined4)uStack_368,uStack_368._4_4_,iStack_360,iStack_35c);
    }
    else {
      uVar6 = 1;
    }
    return uVar6;
  }
  uVar14 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar14 >> 0x20);
  iVar11 = (int)uVar14;
  uStack_384 = 0x95a7d;
  uVar6 = (uint)bRam0141c764;
  uStack_3ac = unaff_d8;
  uStack_3a4 = unaff_d10;
  uStack_39c = uVar4;
  iStack_398 = unaff_r10;
  puStack_394 = &uStack_368;
  uStack_390 = uVar8;
  iStack_38c = iVar5;
  pppppuStack_388 = &ppppuStack_338;
  if (uVar6 == 0) {
    uVar4 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    uVar6 = 1;
    bRam0141c764 = 1;
  }
  iVar5 = *(int *)(iVar11 + 0x40);
  if (iVar7 == iVar5) {
    if (extraout_r2_01 == 1) {
      if (iVar5 != 0) {
        uVar4 = UnityEngine.Mathf::Clamp
                          (0,*(undefined4 *)(iVar5 + 0x58),*(undefined4 *)(iVar5 + 0x50),
                           *(undefined4 *)(iVar5 + 0x54),0);
        uVar14 = FixedToFP(CONCAT44(extraout_s1_06,*(undefined4 *)(iVar11 + 0x5c)),0,0,0,0x20);
        uVar15 = FixedToFP(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar11 + 0x60)),0,0,0,0x20);
        uVar6 = UnityEngine.Mathf::Clamp(0,uVar4,(int)uVar15,(int)uVar14,0);
        *(uint *)(iVar5 + 0x58) = uVar6;
        return uVar6;
      }
    }
    else if (extraout_r2_01 == 4) {
      if (iVar5 != 0) {
        fVar9 = (float)UnityEngine.Mathf::Clamp
                                 (0,*(undefined4 *)(iVar5 + 0x58),*(undefined4 *)(iVar5 + 0x50),
                                  *(undefined4 *)(iVar5 + 0x54),0);
        uVar14 = CONCAT44(extraout_s1_05,extraout_s0);
        iVar7 = *(int *)(iVar11 + 0x40);
        iVar5 = extraout_r2_02;
        if (iVar7 != 0) {
          uVar14 = CONCAT44(fVar9,fVar9 / *(float *)(iVar7 + 0x70));
          iVar5 = *(int *)(iVar11 + 0x3c);
        }
        if (iVar7 != 0 && iVar5 != 0) {
          uVar14 = FPToFixed(uVar14,0,0,3,0x20);
          cVar1 = *(char *)(iVar7 + 0x74);
          iVar5 = (int)uVar14 + 1;
          func_0x00e97d5c(&uStack_3b4,0x14);
          iVar7 = (*(code *)*puStack_3b0)(uStack_3b4);
          if (cVar1 == '\0') {
            if (iVar7 + -1 <= iVar5) {
              if (*(int *)(iVar11 + 0x3c) == 0) goto LAB_00095cae;
              func_0x00e97d5c(&uStack_3b4,0x14);
              iVar5 = (*(code *)*puStack_3b0)(uStack_3b4);
              iVar5 = iVar5 + -1;
            }
            SetAllEnable(iVar11,0);
          }
          else {
            SetAllEnable(iVar11,0);
            iVar5 = func_0x00e0c25c(iVar5,iVar7);
          }
          SetSelection(iVar11,iVar5);
          iVar12 = *(int *)(iVar11 + 8);
          if (iVar12 != 0) {
            uVar4 = *(undefined4 *)PTR_DAT_0127d394;
            goto LAB_00095c78;
          }
        }
      }
    }
    else {
      if (extraout_r2_01 != 3) {
        return uVar6;
      }
      if (*(int *)(iVar11 + 0x3c) != 0) {
        func_0x00e97d5c(&uStack_3b4,0x14);
        uVar4 = (*(code *)*puStack_3b0)(uStack_3b4);
        uVar14 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        uVar4 = func_0x00e0bf50(extraout_r3_01,(int)uVar14);
        if (*(int *)(iVar11 + 8) != 0) {
          uVar8 = func_0x00e97d9c(&uStack_3b4,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_3b0)(uVar8,uStack_3b4,iVar11,1,uVar4,uStack_380,puStack_3b0);
          SetAllEnable(iVar11,0);
          uVar14 = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
          uVar6 = SetEnable(iVar11,(int)uVar14,1);
          return uVar6;
        }
      }
    }
  }
  else if (iVar7 != 0) {
    iVar12 = *(int *)(iVar11 + 8);
    iVar5 = UIControl::get_Id(iVar7,0);
    if (iVar12 != 0) {
      uVar4 = *(undefined4 *)PTR_DAT_0127d394;
LAB_00095c78:
      func_0x00e97d9c(&uStack_3b4,1,uVar4,iVar12);
      uVar14 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      uVar6 = (*(code *)*puStack_3b0)
                        ((int)uVar14,uStack_3b4,iVar11,0,(int)uVar14,uStack_380,puStack_3b0);
      return uVar6;
    }
  }
LAB_00095cae:
  uVar14 = func_0x00e899f0();
  iVar5 = (int)uVar14;
  if (cRam0141c768 == '\0') {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar4;
    cRam0141c768 = '\x01';
  }
  *(undefined4 *)(iVar5 + 100) = 0xffffffff;
  UIPanelX::_ctor(iVar5);
  *(int *)(iVar5 + 0x3c) = (int)((ulonglong)uVar14 >> 0x20);
  puVar2 = PTR_DAT_0127d3a0;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x40) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x48) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x4c) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor();
  *(undefined4 *)(iVar5 + 0x44) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x50) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  uVar6 = FrUIText::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x54) = uVar4;
  return uVar6;
}



// void UISliderNum__Destory (UISliderNum_o* __this, const MethodInfo* method);
// RVA 0x9126c

uint UISliderNum::Destory(int param_1)

{
  undefined1 *puVar1;
  char cVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  float fVar10;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int unaff_r10;
  int unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar14;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uStack_2d4;
  undefined4 *puStack_2d0;
  undefined8 uStack_2cc;
  undefined8 uStack_2c4;
  undefined4 uStack_2bc;
  int iStack_2b8;
  undefined8 *puStack_2b4;
  undefined4 uStack_2b0;
  int iStack_2ac;
  undefined1 ****ppppuStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 *puStack_294;
  undefined4 *puStack_290;
  undefined4 *puStack_28c;
  undefined8 uStack_288;
  int iStack_280;
  int iStack_27c;
  undefined4 uStack_278;
  undefined4 *puStack_274;
  undefined4 uStack_270;
  int iStack_26c;
  int iStack_268;
  int iStack_264;
  undefined4 uStack_260;
  int iStack_25c;
  undefined1 ***pppuStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 *puStack_244;
  undefined4 *puStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 *puStack_218;
  undefined1 auStack_214 [4];
  uint uStack_210;
  undefined *puStack_1fc;
  int iStack_1f8;
  undefined1 ***pppuStack_1f4;
  int iStack_1f0;
  undefined1 *puStack_1ec;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined4 uStack_1a0;
  int iStack_19c;
  int iStack_198;
  int iStack_194;
  undefined4 *puStack_190;
  int iStack_18c;
  undefined1 **ppuStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  uint uStack_16c;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined4 uStack_138;
  undefined4 *puStack_134;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141c75c;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_d0;
  iStack_78 = iRam000954d0 + 0x952a6;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam000954d4 | 1) + 0x952b8;
  iStack_98 = param_1;
  puStack_74 = puVar1;
  func_0x00e0bfbc(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar5;
    cRam0141c75c = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  uStack_90 = 0xffffffff;
  UIPanelX::Destory(iStack_98);
  if (*(int *)(iStack_98 + 0x3c) == 0) {
LAB_00095486:
    uVar7 = func_0x00e0bfa4(auStack_94);
    return uVar7;
  }
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_b8,*(int *)(iStack_98 + 0x3c),*(undefined4 *)PTR_DAT_0127d2c8);
  puStack_cc = (undefined4 *)PTR_DAT_0127d15c;
  puStack_d0 = (undefined4 *)PTR_DAT_0127d1a8;
  while( true ) {
    uStack_90 = 3;
    iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_b8,*puStack_cc);
    if (iVar6 != 1) break;
    uStack_90 = 4;
    iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                      (&uStack_b8,*puStack_d0);
    if (iVar6 != 0) {
      uStack_90 = 1;
      func_0x00e97d5c(&uStack_a8,7);
      uStack_90 = 2;
      (*(code *)*puStack_a4)(uStack_a8);
    }
  }
  uVar5 = 0;
  puVar11 = (undefined4 *)0x1;
  iVar12 = -1;
  uStack_c8 = uStack_b8;
  uStack_c4 = uStack_b4;
  uStack_c0 = uStack_b0;
  uStack_bc = uStack_ac;
  uStack_90 = 0xffffffff;
  iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
  if (iVar6 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    if (*(int *)(iStack_98 + 0x3c) != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,0x17);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      goto LAB_00095486;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  iVar6 = func_0x00e0bfa0();
  uStack_d4 = 0x954d1;
  uStack_148 = 0;
  uStack_140 = 0;
  puStack_d8 = puVar1;
  if (*(int *)(iVar6 + 0x126) != 0) {
    func_0x00e97d5c(&uStack_138,6);
    (*(code *)*puStack_134)(uStack_138);
    iVar8 = *(int *)(iVar6 + 0x126);
    if (iVar8 != 0) {
      uStack_180 = 0;
      UnityEngine.Mathf::Clamp
                (0,*(undefined4 *)(iVar8 + 0x58),*(undefined4 *)(iVar8 + 0x50),
                 *(undefined4 *)(iVar8 + 0x54));
      if (*(int *)(iVar6 + 0x126) != 0) {
        iVar12 = iVar6 + 0x12a;
        UnityEngine.Rect::get_x(iVar12,0);
        UnityEngine.Rect::get_width(iVar12,0);
        uVar9 = UnityEngine.Rect::get_y(iVar12,0);
        unaff_d10 = CONCAT44(uVar9,uVar9);
        uVar9 = UnityEngine.Rect::get_height(iVar12,0);
        unaff_d12 = FloatVectorMult(CONCAT44(uVar9,uVar9),0x3f0000003f000000,2,0x20);
        if (*(int *)(iVar6 + 0x122) != 0) {
          func_0x00e97d5c(&uStack_138,0x14);
          uStack_16c = (*(code *)*puStack_134)(uStack_138);
          if (0 < (int)uStack_16c) {
            unaff_d10 = FloatVectorAdd(unaff_d10,unaff_d12,2);
            unaff_d14 = 0xbf000000bf000000;
            unaff_d11 = 0x3f0000003f000000;
            unaff_r10 = 0;
            unaff_d12 = FixedToFP(CONCAT44(uStack_16c,uStack_16c),0,0,0,0x20);
            do {
              uVar5 = 0;
              if (*(int *)(iVar6 + 0x122) == 0) goto LAB_000957c6;
              func_0x00e97d5c(&uStack_138,0x1f);
              unaff_r11 = (*(code *)*puStack_134)(uStack_138,unaff_r10);
              iVar8 = *(int *)(iVar6 + 0x126);
              if (iVar8 == 0) goto LAB_000957c6;
              uVar14 = *(undefined4 *)(iVar8 + 0x70);
              uStack_180 = 0;
              uVar9 = UnityEngine.Mathf::Clamp
                                (0,*(undefined4 *)(iVar8 + 0x58),*(undefined4 *)(iVar8 + 0x50),
                                 *(undefined4 *)(iVar8 + 0x54));
              uVar15 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
              uVar15 = FloatVectorMult(uVar15,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar14),2,
                                       0x20);
              unaff_d8 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar6 + 0x13e)),0,0,0,0x20);
              uVar15 = FloatVectorSub(unaff_d10,uVar15,2,0x20);
              uVar15 = FloatVectorAdd(uVar15,CONCAT44(uVar9,uVar9),2);
              uVar16 = FloatVectorMult(unaff_d8,0xbf000000bf000000,2,0x20);
              unaff_d13 = FloatVectorAdd(uVar15,uVar16,2);
              fVar10 = (float)UnityEngine.Rect::get_y(iVar12,0);
              uVar15 = FloatVectorAdd(unaff_d8,unaff_d13,2);
              if (fVar10 <= (float)uVar15) {
                uVar5 = *(undefined4 *)(iVar6 + 0x13e);
                uVar9 = UnityEngine.Rect::get_y(iVar12,0);
                if (*(int *)(iVar6 + 0x126) == 0) goto LAB_000957c6;
                uVar15 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
                uVar17 = FloatVectorMult(unaff_d12,
                                         CONCAT44(extraout_s1_01,
                                                  *(undefined4 *)(*(int *)(iVar6 + 0x126) + 0x70)),2
                                         ,0x20);
                uVar16 = FloatVectorAdd(unaff_d13,uVar15,2);
                uVar15 = FloatVectorAdd(CONCAT44(uVar9,uVar9),uVar17,2);
                if ((float)uVar15 < (float)uVar16) {
                  puVar11 = *(undefined4 **)(iVar6 + 0x13e);
                  uVar9 = UnityEngine.Rect::get_y(iVar12,0);
                  uVar5 = 0;
                  if (*(int *)(iVar6 + 0x126) == 0) goto LAB_000957c6;
                  uVar15 = FixedToFP(CONCAT44(puVar11,puVar11),0,0,0,0x20);
                  uVar16 = FloatVectorMult(unaff_d12,
                                           CONCAT44(extraout_s1_02,
                                                    *(undefined4 *)(*(int *)(iVar6 + 0x126) + 0x70))
                                           ,2,0x20);
                  unaff_d9 = FloatVectorAdd(unaff_d13,uVar15,2);
                  unaff_d8 = FloatVectorAdd(CONCAT44(uVar9,uVar9),uVar16,2);
                  uVar5 = UnityEngine.Rect::get_y(iVar12,0);
                  uVar16 = FloatVectorSub(unaff_d9,unaff_d8,2,0x20);
                  uVar15 = FixedToFP(CONCAT44(extraout_s1_03,*(undefined4 *)(iVar6 + 0x13e)),0,0,0,
                                     0x20);
                  uVar15 = FloatVectorSub(CONCAT44(uVar5,uVar5),uVar15,2,0x20);
                  unaff_d13 = FloatVectorAdd(uVar16,uVar15,2);
                }
              }
              else {
                uVar9 = UnityEngine.Rect::get_y(iVar12,0);
                if (*(int *)(iVar6 + 0x126) == 0) goto LAB_000957c6;
                unaff_d15 = CONCAT44(uVar9,uVar9);
                unaff_d8 = FloatVectorMult(unaff_d12,
                                           CONCAT44(extraout_s1_00,
                                                    *(undefined4 *)(*(int *)(iVar6 + 0x126) + 0x70))
                                           ,2,0x20);
                uVar5 = UnityEngine.Rect::get_y(iVar12,0);
                uVar16 = FloatVectorAdd(unaff_d15,unaff_d8,2);
                uVar15 = FloatVectorSub(CONCAT44(uVar5,uVar5),unaff_d13,2,0x20);
                unaff_d13 = FloatVectorSub(uVar16,uVar15,2,0x20);
              }
              uVar5 = 0;
              if (unaff_r11 == 0) goto LAB_000957c6;
              uVar5 = *(undefined4 *)(iVar6 + 0x13e);
              UIControl::set_Visible(unaff_r11,1,0);
              uVar15 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar5),0,0,0,0x20);
              uVar15 = FloatVectorMult(uVar15,0x3f0000003f000000,2,0x20);
              uVar15 = FloatVectorAdd(unaff_d13,uVar15,2);
              uVar15 = FloatVectorSub(unaff_d10,uVar15,2,0x20);
              unaff_d8 = FloatVectorAbsolute(uVar15,4);
              fVar10 = (float)UnityEngine.Rect::get_height(iVar12,0);
              if ((float)unaff_d8 <= fVar10) {
                puVar11 = &uStack_158;
                UIControl::get_Rect(puVar11,unaff_r11,0);
                uStack_148 = CONCAT44(uStack_154,uStack_158);
                uStack_140 = CONCAT44(uStack_14c,uStack_150);
                uVar5 = UnityEngine.Rect::get_x(&uStack_148,0);
                uVar15 = FixedToFP(CONCAT44(extraout_s1_04,*(undefined4 *)(iVar6 + 0x13a)),0,0,0,
                                   0x20);
                uStack_17c = 0;
                uStack_168 = 0;
                uStack_160 = 0;
                uVar16 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(iVar6 + 0x13e)),0,0,0,0x20);
                uStack_180 = (undefined4)uVar16;
                UnityEngine.Rect::_ctor(uStack_180,&uStack_168,uVar5,(int)unaff_d13,(int)uVar15);
                uStack_180 = uStack_160._4_4_;
                UISliderNum.UINumIcon::set_Rect
                          (unaff_r11,(undefined4)uStack_168,uStack_168._4_4_,(undefined4)uStack_160)
                ;
              }
              else {
                UIControl::set_Visible(unaff_r11,0,0);
              }
              uStack_180 = *(undefined4 *)(iVar6 + 0x136);
              UISliderNum.UINumIcon::SetClip
                        (unaff_r11,*(undefined4 *)(iVar6 + 0x12a),*(undefined4 *)(iVar6 + 0x12e),
                         *(undefined4 *)(iVar6 + 0x132));
              unaff_r10 = unaff_r10 + 1;
            } while (unaff_r10 < (int)uStack_16c);
          }
          return uStack_16c;
        }
      }
    }
  }
LAB_000957c6:
  uVar15 = func_0x00e899f0();
  uStack_248 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uStack_184 = 0x957cb;
  puStack_1ec = (undefined1 *)&uStack_250;
  uVar9 = 0x141c760;
  iStack_1f8 = iRam00095a08 + 0x95806;
  uVar7 = (uint)bRam0141c760;
  puStack_1fc = PTR____gxx_personality_sj0_0127c070;
  iStack_1f0 = (uRam00095a0c | 1) + 0x9581e;
  pppuStack_1f4 = &ppuStack_188;
  uStack_1e0 = unaff_d8;
  uStack_1d8 = unaff_d9;
  uStack_1d0 = unaff_d10;
  uStack_1c8 = unaff_d11;
  uStack_1c0 = unaff_d12;
  uStack_1b8 = unaff_d13;
  uStack_1b0 = unaff_d14;
  uStack_1a8 = unaff_d15;
  uStack_1a0 = uVar5;
  iStack_19c = unaff_r10;
  iStack_198 = unaff_r11;
  iStack_194 = iVar6 + 0xe6;
  puStack_190 = puVar11;
  iStack_18c = iVar12;
  ppuStack_188 = &puStack_d8;
  func_0x00e0bfbc(auStack_214);
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    uStack_210 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar14;
    uStack_210 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    uStack_210 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar14;
    uStack_210 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar14;
    uStack_210 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar14;
    bRam0141c760 = 1;
  }
  uStack_228 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_224 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_220 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_22c = 0;
  iVar6 = *(int *)((int)uVar15 + 0x3c);
  if (iVar6 == 0) {
    uStack_210 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_210 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_22c,iVar6,*(undefined4 *)PTR_DAT_0127d2c8);
    puStack_240 = (undefined4 *)PTR_DAT_0127d15c;
    puStack_244 = (undefined4 *)PTR_DAT_0127d1a8;
    while( true ) {
      uStack_210 = 3;
      iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_22c,*puStack_240);
      if (iVar6 != 1) break;
      uStack_210 = 4;
      iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_22c,*puStack_244);
      if (iVar6 == 0) {
        uStack_210 = 1;
        iVar6 = func_0x00e899f0();
      }
      uStack_210 = 2;
      UIControl::set_Enable(iVar6,uStack_248,0);
    }
    uVar5 = 0;
    uVar9 = 1;
    uVar7 = 0xffffffff;
    uStack_23c = uStack_22c;
    uStack_238 = uStack_228;
    uStack_234 = uStack_224;
    uStack_230 = uStack_220;
    uStack_210 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
    if (iVar6 != 0) {
      uStack_210 = 0xffffffff;
      func_0x00e97d9c(&uStack_21c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_210 = 0xffffffff;
      (*(code *)*puStack_218)(uStack_21c);
      uVar7 = func_0x00e0bfa4(auStack_214);
      return uVar7;
    }
  }
  uStack_210 = uVar7;
  func_0x00e899f0();
  uStack_210 = 0xffffffff;
  func_0x00085808(uVar5);
  uStack_210 = 0xffffffff;
  uStack_288 = func_0x00e0bfa0();
  puVar4 = puStack_240;
  puVar11 = puStack_244;
  uVar14 = uStack_248;
  iStack_264 = extraout_r3 << 4;
  iVar6 = extraout_r2 << 4;
  uStack_254 = 0x95a07;
  uStack_270 = uVar5;
  iStack_26c = unaff_r10;
  iStack_268 = unaff_r11;
  uStack_260 = uVar9;
  iStack_25c = iVar6;
  pppuStack_258 = &ppuStack_188;
  if (*(int *)((int)uStack_288 + 0x40) != 0) {
    iStack_280 = extraout_r2;
    iStack_27c = extraout_r3;
    func_0x00e97d5c(&uStack_278,8);
    uStack_2a0 = uStack_250;
    uStack_29c = uStack_24c;
    uStack_298 = uVar14;
    puStack_294 = puVar11;
    puStack_290 = puVar4;
    puStack_28c = puStack_274;
    iVar6 = (*(code *)*puStack_274)(uStack_278,uStack_288._4_4_,iStack_280,iStack_27c);
    if (iVar6 == 0) {
      uStack_2a0 = uStack_250;
      uStack_29c = uStack_24c;
      uStack_298 = uVar14;
      puStack_294 = puVar11;
      puStack_290 = puVar4;
      uVar7 = UIPanelX::HandleInput((undefined4)uStack_288,uStack_288._4_4_,iStack_280,iStack_27c);
    }
    else {
      uVar7 = 1;
    }
    return uVar7;
  }
  uVar15 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar15 >> 0x20);
  iVar12 = (int)uVar15;
  uStack_2a4 = 0x95a7d;
  uVar7 = (uint)bRam0141c764;
  uStack_2cc = unaff_d8;
  uStack_2c4 = unaff_d10;
  uStack_2bc = uVar5;
  iStack_2b8 = unaff_r10;
  puStack_2b4 = &uStack_288;
  uStack_2b0 = uVar9;
  iStack_2ac = iVar6;
  ppppuStack_2a8 = &pppuStack_258;
  if (uVar7 == 0) {
    uVar5 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar5;
    uVar7 = 1;
    bRam0141c764 = 1;
  }
  iVar6 = *(int *)(iVar12 + 0x40);
  if (iVar8 == iVar6) {
    if (extraout_r2_00 == 1) {
      if (iVar6 != 0) {
        uVar5 = UnityEngine.Mathf::Clamp
                          (0,*(undefined4 *)(iVar6 + 0x58),*(undefined4 *)(iVar6 + 0x50),
                           *(undefined4 *)(iVar6 + 0x54),0);
        uVar15 = FixedToFP(CONCAT44(extraout_s1_06,*(undefined4 *)(iVar12 + 0x5c)),0,0,0,0x20);
        uVar16 = FixedToFP(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar12 + 0x60)),0,0,0,0x20);
        uVar7 = UnityEngine.Mathf::Clamp(0,uVar5,(int)uVar16,(int)uVar15,0);
        *(uint *)(iVar6 + 0x58) = uVar7;
        return uVar7;
      }
    }
    else if (extraout_r2_00 == 4) {
      if (iVar6 != 0) {
        fVar10 = (float)UnityEngine.Mathf::Clamp
                                  (0,*(undefined4 *)(iVar6 + 0x58),*(undefined4 *)(iVar6 + 0x50),
                                   *(undefined4 *)(iVar6 + 0x54),0);
        uVar15 = CONCAT44(extraout_s1_05,extraout_s0);
        iVar8 = *(int *)(iVar12 + 0x40);
        iVar6 = extraout_r2_01;
        if (iVar8 != 0) {
          uVar15 = CONCAT44(fVar10,fVar10 / *(float *)(iVar8 + 0x70));
          iVar6 = *(int *)(iVar12 + 0x3c);
        }
        if (iVar8 != 0 && iVar6 != 0) {
          uVar15 = FPToFixed(uVar15,0,0,3,0x20);
          cVar2 = *(char *)(iVar8 + 0x74);
          iVar6 = (int)uVar15 + 1;
          func_0x00e97d5c(&uStack_2d4,0x14);
          iVar8 = (*(code *)*puStack_2d0)(uStack_2d4);
          if (cVar2 == '\0') {
            if (iVar8 + -1 <= iVar6) {
              if (*(int *)(iVar12 + 0x3c) == 0) goto LAB_00095cae;
              func_0x00e97d5c(&uStack_2d4,0x14);
              iVar6 = (*(code *)*puStack_2d0)(uStack_2d4);
              iVar6 = iVar6 + -1;
            }
            SetAllEnable(iVar12,0);
          }
          else {
            SetAllEnable(iVar12,0);
            iVar6 = func_0x00e0c25c(iVar6,iVar8);
          }
          SetSelection(iVar12,iVar6);
          iVar13 = *(int *)(iVar12 + 8);
          if (iVar13 != 0) {
            uVar5 = *(undefined4 *)PTR_DAT_0127d394;
            goto LAB_00095c78;
          }
        }
      }
    }
    else {
      if (extraout_r2_00 != 3) {
        return uVar7;
      }
      if (*(int *)(iVar12 + 0x3c) != 0) {
        func_0x00e97d5c(&uStack_2d4,0x14);
        uVar5 = (*(code *)*puStack_2d0)(uStack_2d4);
        uVar15 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
        uVar5 = func_0x00e0bf50(extraout_r3_00,(int)uVar15);
        if (*(int *)(iVar12 + 8) != 0) {
          uVar9 = func_0x00e97d9c(&uStack_2d4,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_2d0)(uVar9,uStack_2d4,iVar12,1,uVar5,uStack_2a0,puStack_2d0);
          SetAllEnable(iVar12,0);
          uVar15 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
          uVar7 = SetEnable(iVar12,(int)uVar15,1);
          return uVar7;
        }
      }
    }
  }
  else if (iVar8 != 0) {
    iVar13 = *(int *)(iVar12 + 8);
    iVar6 = UIControl::get_Id(iVar8,0);
    if (iVar13 != 0) {
      uVar5 = *(undefined4 *)PTR_DAT_0127d394;
LAB_00095c78:
      func_0x00e97d9c(&uStack_2d4,1,uVar5,iVar13);
      uVar15 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      uVar7 = (*(code *)*puStack_2d0)
                        ((int)uVar15,uStack_2d4,iVar12,0,(int)uVar15,uStack_2a0,puStack_2d0);
      return uVar7;
    }
  }
LAB_00095cae:
  uVar15 = func_0x00e899f0();
  iVar6 = (int)uVar15;
  if (cRam0141c768 == '\0') {
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar5;
    cRam0141c768 = '\x01';
  }
  *(undefined4 *)(iVar6 + 100) = 0xffffffff;
  UIPanelX::_ctor(iVar6);
  *(int *)(iVar6 + 0x3c) = (int)((ulonglong)uVar15 >> 0x20);
  puVar3 = PTR_DAT_0127d3a0;
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(uVar5,0);
  *(undefined4 *)(iVar6 + 0x40) = uVar5;
  uVar5 = func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(uVar5,0);
  *(undefined4 *)(iVar6 + 0x48) = uVar5;
  uVar5 = func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(uVar5,0);
  *(undefined4 *)(iVar6 + 0x4c) = uVar5;
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor();
  *(undefined4 *)(iVar6 + 0x44) = uVar5;
  uVar5 = func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(uVar5,0);
  *(undefined4 *)(iVar6 + 0x50) = uVar5;
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  uVar7 = FrUIText::_ctor(uVar5,0);
  *(undefined4 *)(iVar6 + 0x54) = uVar5;
  return uVar7;
}



// void UISliderNum__Update (UISliderNum_o* __this, const MethodInfo* method);
// RVA 0x914d8

uint UISliderNum::Update(int param_1)

{
  char cVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 *unaff_r5;
  int unaff_r6;
  uint uVar10;
  int iVar11;
  undefined4 unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar12;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uStack_204;
  undefined4 *puStack_200;
  undefined8 uStack_1fc;
  undefined8 uStack_1f4;
  undefined4 uStack_1ec;
  int iStack_1e8;
  undefined8 *puStack_1e4;
  undefined4 uStack_1e0;
  int iStack_1dc;
  int **ppiStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 *puStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 *puStack_1bc;
  undefined8 uStack_1b8;
  int iStack_1b0;
  int iStack_1ac;
  undefined4 uStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 uStack_1a0;
  int iStack_19c;
  int iStack_198;
  int iStack_194;
  undefined4 uStack_190;
  int iStack_18c;
  int *piStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  undefined4 *puStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 *puStack_148;
  undefined1 auStack_144 [4];
  uint uStack_140;
  undefined *puStack_12c;
  int iStack_128;
  int *piStack_124;
  int iStack_120;
  undefined1 *puStack_11c;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  undefined4 *puStack_c0;
  int iStack_bc;
  int aiStack_b8 [7];
  uint uStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  uStack_78 = 0;
  uStack_70 = 0;
  if (*(int *)(param_1 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_68,6);
    (*(code *)*uStack_64)(uStack_68);
    iVar5 = *(int *)(param_1 + 0x40);
    if (iVar5 != 0) {
      aiStack_b8[2] = 0;
      UnityEngine.Mathf::Clamp
                (0,*(undefined4 *)(iVar5 + 0x58),*(undefined4 *)(iVar5 + 0x50),
                 *(undefined4 *)(iVar5 + 0x54));
      if (*(int *)(param_1 + 0x40) != 0) {
        unaff_r6 = param_1 + 0x44;
        UnityEngine.Rect::get_x(unaff_r6,0);
        UnityEngine.Rect::get_width(unaff_r6,0);
        uVar6 = UnityEngine.Rect::get_y(unaff_r6,0);
        unaff_d10 = CONCAT44(uVar6,uVar6);
        uVar6 = UnityEngine.Rect::get_height(unaff_r6,0);
        unaff_d12 = FloatVectorMult(CONCAT44(uVar6,uVar6),0x3f0000003f000000,2,0x20);
        if (*(int *)(param_1 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_68,0x14);
          uStack_9c = (*(code *)*uStack_64)(uStack_68);
          if (0 < (int)uStack_9c) {
            unaff_d10 = FloatVectorAdd(unaff_d10,unaff_d12,2);
            unaff_d14 = 0xbf000000bf000000;
            unaff_d11 = 0x3f0000003f000000;
            unaff_r10 = 0;
            unaff_d12 = FixedToFP(CONCAT44(uStack_9c,uStack_9c),0,0,0,0x20);
            do {
              unaff_r8 = 0;
              if (*(int *)(param_1 + 0x3c) == 0) goto LAB_000957c6;
              func_0x00e97d5c(&uStack_68,0x1f);
              unaff_r11 = (*(code *)*uStack_64)(uStack_68,unaff_r10);
              iVar5 = *(int *)(param_1 + 0x40);
              if (iVar5 == 0) goto LAB_000957c6;
              uVar12 = *(undefined4 *)(iVar5 + 0x70);
              aiStack_b8[2] = 0;
              uVar6 = UnityEngine.Mathf::Clamp
                                (0,*(undefined4 *)(iVar5 + 0x58),*(undefined4 *)(iVar5 + 0x50),
                                 *(undefined4 *)(iVar5 + 0x54));
              uVar13 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
              uVar13 = FloatVectorMult(uVar13,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar12),2,
                                       0x20);
              unaff_d8 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x58)),0,0,0,0x20)
              ;
              uVar13 = FloatVectorSub(unaff_d10,uVar13,2,0x20);
              uVar13 = FloatVectorAdd(uVar13,CONCAT44(uVar6,uVar6),2);
              uVar14 = FloatVectorMult(unaff_d8,0xbf000000bf000000,2,0x20);
              unaff_d13 = FloatVectorAdd(uVar13,uVar14,2);
              fVar7 = (float)UnityEngine.Rect::get_y(unaff_r6,0);
              uVar13 = FloatVectorAdd(unaff_d8,unaff_d13,2);
              if (fVar7 <= (float)uVar13) {
                unaff_r8 = *(undefined4 *)(param_1 + 0x58);
                uVar6 = UnityEngine.Rect::get_y(unaff_r6,0);
                if (*(int *)(param_1 + 0x40) == 0) goto LAB_000957c6;
                uVar13 = FixedToFP(CONCAT44(unaff_r8,unaff_r8),0,0,0,0x20);
                uVar15 = FloatVectorMult(unaff_d12,
                                         CONCAT44(extraout_s1_01,
                                                  *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x70)),
                                         2,0x20);
                uVar14 = FloatVectorAdd(unaff_d13,uVar13,2);
                uVar13 = FloatVectorAdd(CONCAT44(uVar6,uVar6),uVar15,2);
                if ((float)uVar13 < (float)uVar14) {
                  unaff_r5 = *(undefined4 **)(param_1 + 0x58);
                  uVar6 = UnityEngine.Rect::get_y(unaff_r6,0);
                  unaff_r8 = 0;
                  if (*(int *)(param_1 + 0x40) == 0) goto LAB_000957c6;
                  uVar13 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                  uVar14 = FloatVectorMult(unaff_d12,
                                           CONCAT44(extraout_s1_02,
                                                    *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x70)
                                                   ),2,0x20);
                  unaff_d9 = FloatVectorAdd(unaff_d13,uVar13,2);
                  unaff_d8 = FloatVectorAdd(CONCAT44(uVar6,uVar6),uVar14,2);
                  uVar6 = UnityEngine.Rect::get_y(unaff_r6,0);
                  uVar14 = FloatVectorSub(unaff_d9,unaff_d8,2,0x20);
                  uVar13 = FixedToFP(CONCAT44(extraout_s1_03,*(undefined4 *)(param_1 + 0x58)),0,0,0,
                                     0x20);
                  uVar13 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar13,2,0x20);
                  unaff_d13 = FloatVectorAdd(uVar14,uVar13,2);
                }
              }
              else {
                uVar6 = UnityEngine.Rect::get_y(unaff_r6,0);
                if (*(int *)(param_1 + 0x40) == 0) goto LAB_000957c6;
                unaff_d15 = CONCAT44(uVar6,uVar6);
                unaff_d8 = FloatVectorMult(unaff_d12,
                                           CONCAT44(extraout_s1_00,
                                                    *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x70)
                                                   ),2,0x20);
                uVar6 = UnityEngine.Rect::get_y(unaff_r6,0);
                uVar14 = FloatVectorAdd(unaff_d15,unaff_d8,2);
                uVar13 = FloatVectorSub(CONCAT44(uVar6,uVar6),unaff_d13,2,0x20);
                unaff_d13 = FloatVectorSub(uVar14,uVar13,2,0x20);
              }
              unaff_r8 = 0;
              if (unaff_r11 == 0) goto LAB_000957c6;
              uVar6 = *(undefined4 *)(param_1 + 0x58);
              UIControl::set_Visible(unaff_r11,1,0);
              uVar13 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar6),0,0,0,0x20);
              uVar13 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
              uVar13 = FloatVectorAdd(unaff_d13,uVar13,2);
              uVar13 = FloatVectorSub(unaff_d10,uVar13,2,0x20);
              unaff_d8 = FloatVectorAbsolute(uVar13,4);
              fVar7 = (float)UnityEngine.Rect::get_height(unaff_r6,0);
              if ((float)unaff_d8 <= fVar7) {
                unaff_r5 = &uStack_88;
                UIControl::get_Rect(unaff_r5,unaff_r11,0);
                uStack_78 = CONCAT44(uStack_84,uStack_88);
                uStack_70 = CONCAT44(uStack_7c,uStack_80);
                uVar6 = UnityEngine.Rect::get_x(&uStack_78,0);
                uVar13 = FixedToFP(CONCAT44(extraout_s1_04,*(undefined4 *)(param_1 + 0x54)),0,0,0,
                                   0x20);
                aiStack_b8[3] = 0;
                uStack_98 = 0;
                uStack_90 = 0;
                uVar14 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x58)),0,0,0,0x20)
                ;
                aiStack_b8[2] = (int)uVar14;
                UnityEngine.Rect::_ctor(aiStack_b8[2],&uStack_98,uVar6,(int)unaff_d13,(int)uVar13);
                aiStack_b8[2] = uStack_90._4_4_;
                UISliderNum.UINumIcon::set_Rect
                          (unaff_r11,(undefined4)uStack_98,uStack_98._4_4_,(undefined4)uStack_90);
              }
              else {
                UIControl::set_Visible(unaff_r11,0,0);
              }
              aiStack_b8[2] = *(undefined4 *)(param_1 + 0x50);
              UISliderNum.UINumIcon::SetClip
                        (unaff_r11,*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),
                         *(undefined4 *)(param_1 + 0x4c));
              unaff_r10 = unaff_r10 + 1;
            } while (unaff_r10 < (int)uStack_9c);
          }
          return uStack_9c;
        }
      }
    }
  }
LAB_000957c6:
  uVar13 = func_0x00e899f0();
  uStack_178 = (undefined4)((ulonglong)uVar13 >> 0x20);
  aiStack_b8[1] = 0x957cb;
  puStack_11c = (undefined1 *)&uStack_180;
  uVar6 = 0x141c760;
  iStack_128 = iRam00095a08 + 0x95806;
  uVar10 = (uint)bRam0141c760;
  puStack_12c = PTR____gxx_personality_sj0_0127c070;
  iStack_120 = (uRam00095a0c | 1) + 0x9581e;
  piStack_124 = aiStack_b8;
  uStack_110 = unaff_d8;
  uStack_108 = unaff_d9;
  uStack_100 = unaff_d10;
  uStack_f8 = unaff_d11;
  uStack_f0 = unaff_d12;
  uStack_e8 = unaff_d13;
  uStack_e0 = unaff_d14;
  uStack_d8 = unaff_d15;
  uStack_d0 = unaff_r8;
  iStack_cc = unaff_r10;
  iStack_c8 = unaff_r11;
  iStack_c4 = param_1;
  puStack_c0 = unaff_r5;
  iStack_bc = unaff_r6;
  aiStack_b8[0] = (int)register0x00000054 + -8;
  func_0x00e0bfbc(auStack_144);
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    uStack_140 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar12;
    uStack_140 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStack_140 = 0xffffffff;
    uVar12 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar12;
    uStack_140 = 0xffffffff;
    uVar12 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar12;
    uStack_140 = 0xffffffff;
    uVar12 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar12;
    bRam0141c760 = 1;
  }
  uStack_158 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_154 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_150 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_15c = 0;
  iVar5 = *(int *)((int)uVar13 + 0x3c);
  if (iVar5 == 0) {
    uStack_140 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_140 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_15c,iVar5,*(undefined4 *)PTR_DAT_0127d2c8);
    puStack_170 = (undefined4 *)PTR_DAT_0127d15c;
    puStack_174 = (undefined4 *)PTR_DAT_0127d1a8;
    while( true ) {
      uStack_140 = 3;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_15c,*puStack_170);
      if (iVar5 != 1) break;
      uStack_140 = 4;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_15c,*puStack_174);
      if (iVar5 == 0) {
        uStack_140 = 1;
        iVar5 = func_0x00e899f0();
      }
      uStack_140 = 2;
      UIControl::set_Enable(iVar5,uStack_178,0);
    }
    unaff_r8 = 0;
    uVar6 = 1;
    uVar10 = 0xffffffff;
    uStack_16c = uStack_15c;
    uStack_168 = uStack_158;
    uStack_164 = uStack_154;
    uStack_160 = uStack_150;
    uStack_140 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
    if (iVar5 != 0) {
      uStack_140 = 0xffffffff;
      func_0x00e97d9c(&uStack_14c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_140 = 0xffffffff;
      (*(code *)*puStack_148)(uStack_14c);
      uVar10 = func_0x00e0bfa4(auStack_144);
      return uVar10;
    }
  }
  uStack_140 = uVar10;
  func_0x00e899f0();
  uStack_140 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_140 = 0xffffffff;
  uStack_1b8 = func_0x00e0bfa0();
  puVar4 = puStack_170;
  puVar3 = puStack_174;
  uVar12 = uStack_178;
  iStack_194 = extraout_r3 << 4;
  iVar5 = extraout_r2 << 4;
  uStack_184 = 0x95a07;
  uStack_1a0 = unaff_r8;
  iStack_19c = unaff_r10;
  iStack_198 = unaff_r11;
  uStack_190 = uVar6;
  iStack_18c = iVar5;
  piStack_188 = aiStack_b8;
  if (*(int *)((int)uStack_1b8 + 0x40) != 0) {
    iStack_1b0 = extraout_r2;
    iStack_1ac = extraout_r3;
    func_0x00e97d5c(&uStack_1a8,8);
    uStack_1d0 = uStack_180;
    uStack_1cc = uStack_17c;
    uStack_1c8 = uVar12;
    puStack_1c4 = puVar3;
    puStack_1c0 = puVar4;
    puStack_1bc = puStack_1a4;
    iVar5 = (*(code *)*puStack_1a4)(uStack_1a8,uStack_1b8._4_4_,iStack_1b0,iStack_1ac);
    if (iVar5 == 0) {
      uStack_1d0 = uStack_180;
      uStack_1cc = uStack_17c;
      uStack_1c8 = uVar12;
      puStack_1c4 = puVar3;
      puStack_1c0 = puVar4;
      uVar10 = UIPanelX::HandleInput((undefined4)uStack_1b8,uStack_1b8._4_4_,iStack_1b0,iStack_1ac);
    }
    else {
      uVar10 = 1;
    }
    return uVar10;
  }
  uVar13 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)uVar13 >> 0x20);
  iVar8 = (int)uVar13;
  uStack_1d4 = 0x95a7d;
  uVar10 = (uint)bRam0141c764;
  uStack_1fc = unaff_d8;
  uStack_1f4 = unaff_d10;
  uStack_1ec = unaff_r8;
  iStack_1e8 = unaff_r10;
  puStack_1e4 = &uStack_1b8;
  uStack_1e0 = uVar6;
  iStack_1dc = iVar5;
  ppiStack_1d8 = &piStack_188;
  if (uVar10 == 0) {
    uVar6 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar6;
    uVar10 = 1;
    bRam0141c764 = 1;
  }
  iVar5 = *(int *)(iVar8 + 0x40);
  if (iVar9 == iVar5) {
    if (extraout_r2_00 == 1) {
      if (iVar5 != 0) {
        uVar6 = UnityEngine.Mathf::Clamp
                          (0,*(undefined4 *)(iVar5 + 0x58),*(undefined4 *)(iVar5 + 0x50),
                           *(undefined4 *)(iVar5 + 0x54),0);
        uVar13 = FixedToFP(CONCAT44(extraout_s1_06,*(undefined4 *)(iVar8 + 0x5c)),0,0,0,0x20);
        uVar14 = FixedToFP(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar8 + 0x60)),0,0,0,0x20);
        uVar10 = UnityEngine.Mathf::Clamp(0,uVar6,(int)uVar14,(int)uVar13,0);
        *(uint *)(iVar5 + 0x58) = uVar10;
        return uVar10;
      }
    }
    else if (extraout_r2_00 == 4) {
      if (iVar5 != 0) {
        fVar7 = (float)UnityEngine.Mathf::Clamp
                                 (0,*(undefined4 *)(iVar5 + 0x58),*(undefined4 *)(iVar5 + 0x50),
                                  *(undefined4 *)(iVar5 + 0x54),0);
        uVar13 = CONCAT44(extraout_s1_05,extraout_s0);
        iVar9 = *(int *)(iVar8 + 0x40);
        iVar5 = extraout_r2_01;
        if (iVar9 != 0) {
          uVar13 = CONCAT44(fVar7,fVar7 / *(float *)(iVar9 + 0x70));
          iVar5 = *(int *)(iVar8 + 0x3c);
        }
        if (iVar9 != 0 && iVar5 != 0) {
          uVar13 = FPToFixed(uVar13,0,0,3,0x20);
          cVar1 = *(char *)(iVar9 + 0x74);
          iVar5 = (int)uVar13 + 1;
          func_0x00e97d5c(&uStack_204,0x14);
          iVar9 = (*(code *)*puStack_200)(uStack_204);
          if (cVar1 == '\0') {
            if (iVar9 + -1 <= iVar5) {
              if (*(int *)(iVar8 + 0x3c) == 0) goto LAB_00095cae;
              func_0x00e97d5c(&uStack_204,0x14);
              iVar5 = (*(code *)*puStack_200)(uStack_204);
              iVar5 = iVar5 + -1;
            }
            SetAllEnable(iVar8,0);
          }
          else {
            SetAllEnable(iVar8,0);
            iVar5 = func_0x00e0c25c(iVar5,iVar9);
          }
          SetSelection(iVar8,iVar5);
          iVar11 = *(int *)(iVar8 + 8);
          if (iVar11 != 0) {
            uVar6 = *(undefined4 *)PTR_DAT_0127d394;
            goto LAB_00095c78;
          }
        }
      }
    }
    else {
      if (extraout_r2_00 != 3) {
        return uVar10;
      }
      if (*(int *)(iVar8 + 0x3c) != 0) {
        func_0x00e97d5c(&uStack_204,0x14);
        uVar6 = (*(code *)*puStack_200)(uStack_204);
        uVar13 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
        uVar6 = func_0x00e0bf50(extraout_r3_00,(int)uVar13);
        if (*(int *)(iVar8 + 8) != 0) {
          uVar12 = func_0x00e97d9c(&uStack_204,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_200)(uVar12,uStack_204,iVar8,1,uVar6,uStack_1d0,puStack_200);
          SetAllEnable(iVar8,0);
          uVar13 = FPToFixed(CONCAT44(uVar6,uVar6),0,0,3,0x20);
          uVar10 = SetEnable(iVar8,(int)uVar13,1);
          return uVar10;
        }
      }
    }
  }
  else if (iVar9 != 0) {
    iVar11 = *(int *)(iVar8 + 8);
    iVar5 = UIControl::get_Id(iVar9,0);
    if (iVar11 != 0) {
      uVar6 = *(undefined4 *)PTR_DAT_0127d394;
LAB_00095c78:
      func_0x00e97d9c(&uStack_204,1,uVar6,iVar11);
      uVar13 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      uVar10 = (*(code *)*puStack_200)
                         ((int)uVar13,uStack_204,iVar8,0,(int)uVar13,uStack_1d0,puStack_200);
      return uVar10;
    }
  }
LAB_00095cae:
  uVar13 = func_0x00e899f0();
  iVar5 = (int)uVar13;
  if (cRam0141c768 == '\0') {
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar6;
    cRam0141c768 = '\x01';
  }
  *(undefined4 *)(iVar5 + 100) = 0xffffffff;
  UIPanelX::_ctor(iVar5);
  *(int *)(iVar5 + 0x3c) = (int)((ulonglong)uVar13 >> 0x20);
  puVar2 = PTR_DAT_0127d3a0;
  uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(uVar6,0);
  *(undefined4 *)(iVar5 + 0x40) = uVar6;
  uVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(uVar6,0);
  *(undefined4 *)(iVar5 + 0x48) = uVar6;
  uVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(uVar6,0);
  *(undefined4 *)(iVar5 + 0x4c) = uVar6;
  uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor();
  *(undefined4 *)(iVar5 + 0x44) = uVar6;
  uVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(uVar6,0);
  *(undefined4 *)(iVar5 + 0x50) = uVar6;
  uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  uVar10 = FrUIText::_ctor(uVar6,0);
  *(undefined4 *)(iVar5 + 0x54) = uVar6;
  return uVar10;
}



// void UISliderNum__SetAllEnable (UISliderNum_o* __this, bool enable, const MethodInfo* method);
// RVA 0x917cc

uint UISliderNum::SetAllEnable(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int iVar7;
  uint uVar8;
  undefined4 unaff_r8;
  undefined4 extraout_s0;
  undefined4 uVar9;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_154;
  undefined4 *puStack_150;
  undefined4 uStack_120;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  undefined1 auStack_d0 [8];
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  iStack_78 = iRam00095a08 + 0x95806;
  uVar8 = (uint)bRam0141c760;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00095a0c | 1) + 0x9581e;
  uStack_c8 = param_2;
  func_0x00e0bfbc(auStack_94);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar3;
    bRam0141c760 = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (*(int *)(param_1 + 0x3c) == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_ac,*(int *)(param_1 + 0x3c),*(undefined4 *)PTR_DAT_0127d2c8);
    puStack_c0 = (undefined4 *)PTR_DAT_0127d15c;
    puStack_c4 = (undefined4 *)PTR_DAT_0127d1a8;
    while( true ) {
      uStack_90 = 3;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,*puStack_c0);
      if (iVar4 != 1) break;
      uStack_90 = 4;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_ac,*puStack_c4);
      if (iVar4 == 0) {
        uStack_90 = 1;
        iVar4 = func_0x00e899f0();
      }
      uStack_90 = 2;
      UIControl::set_Enable(iVar4,uStack_c8,0);
    }
    unaff_r8 = 0;
    uVar8 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      uVar8 = func_0x00e0bfa4(auStack_94);
      return uVar8;
    }
  }
  uStack_90 = uVar8;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  uVar11 = func_0x00e0bfa0();
  uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uStack_f0 = unaff_r8;
  if (*(int *)((int)uVar11 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_f8,8);
    iVar4 = (*(code *)*puStack_f4)(uStack_f8,uVar3,extraout_r2,extraout_r3);
    if (iVar4 == 0) {
      uVar8 = UIPanelX::HandleInput((int)uVar11,uVar3,extraout_r2,extraout_r3);
    }
    else {
      uVar8 = 1;
    }
    return uVar8;
  }
  uVar11 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar11 >> 0x20);
  iVar4 = (int)uVar11;
  uVar8 = (uint)bRam0141c764;
  if (uVar8 == 0) {
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    uVar8 = 1;
    bRam0141c764 = 1;
  }
  iVar7 = *(int *)(iVar4 + 0x40);
  if (iVar5 == iVar7) {
    if (extraout_r2_00 == 1) {
      if (iVar7 != 0) {
        uVar3 = UnityEngine.Mathf::Clamp
                          (0,*(undefined4 *)(iVar7 + 0x58),*(undefined4 *)(iVar7 + 0x50),
                           *(undefined4 *)(iVar7 + 0x54),0);
        uVar11 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar4 + 0x5c)),0,0,0,0x20);
        uVar10 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(iVar4 + 0x60)),0,0,0,0x20);
        uVar8 = UnityEngine.Mathf::Clamp(0,uVar3,(int)uVar10,(int)uVar11,0);
        *(uint *)(iVar7 + 0x58) = uVar8;
        return uVar8;
      }
    }
    else if (extraout_r2_00 == 4) {
      if (iVar7 != 0) {
        fVar6 = (float)UnityEngine.Mathf::Clamp
                                 (0,*(undefined4 *)(iVar7 + 0x58),*(undefined4 *)(iVar7 + 0x50),
                                  *(undefined4 *)(iVar7 + 0x54),0);
        uVar11 = CONCAT44(extraout_s1,extraout_s0);
        iVar7 = *(int *)(iVar4 + 0x40);
        iVar5 = extraout_r2_01;
        if (iVar7 != 0) {
          uVar11 = CONCAT44(fVar6,fVar6 / *(float *)(iVar7 + 0x70));
          iVar5 = *(int *)(iVar4 + 0x3c);
        }
        if (iVar7 != 0 && iVar5 != 0) {
          uVar11 = FPToFixed(uVar11,0,0,3,0x20);
          cVar1 = *(char *)(iVar7 + 0x74);
          iVar5 = (int)uVar11 + 1;
          func_0x00e97d5c(&uStack_154,0x14);
          iVar7 = (*(code *)*puStack_150)(uStack_154);
          if (cVar1 == '\0') {
            if (iVar7 + -1 <= iVar5) {
              if (*(int *)(iVar4 + 0x3c) == 0) goto LAB_00095cae;
              func_0x00e97d5c(&uStack_154,0x14);
              iVar5 = (*(code *)*puStack_150)(uStack_154);
              iVar5 = iVar5 + -1;
            }
            SetAllEnable(iVar4,0);
          }
          else {
            SetAllEnable(iVar4,0);
            iVar5 = func_0x00e0c25c(iVar5,iVar7);
          }
          SetSelection(iVar4,iVar5);
          iVar7 = *(int *)(iVar4 + 8);
          if (iVar7 != 0) {
            uVar3 = *(undefined4 *)PTR_DAT_0127d394;
            goto LAB_00095c78;
          }
        }
      }
    }
    else {
      if (extraout_r2_00 != 3) {
        return uVar8;
      }
      if (*(int *)(iVar4 + 0x3c) != 0) {
        func_0x00e97d5c(&uStack_154,0x14);
        uVar3 = (*(code *)*puStack_150)(uStack_154);
        uVar11 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
        uVar3 = func_0x00e0bf50(extraout_r3_00,(int)uVar11);
        if (*(int *)(iVar4 + 8) != 0) {
          uVar9 = func_0x00e97d9c(&uStack_154,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_150)(uVar9,uStack_154,iVar4,1,uVar3,uStack_120,puStack_150);
          SetAllEnable(iVar4,0);
          uVar11 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
          uVar8 = SetEnable(iVar4,(int)uVar11,1);
          return uVar8;
        }
      }
    }
  }
  else if (iVar5 != 0) {
    iVar7 = *(int *)(iVar4 + 8);
    iVar5 = UIControl::get_Id(iVar5,0);
    if (iVar7 != 0) {
      uVar3 = *(undefined4 *)PTR_DAT_0127d394;
LAB_00095c78:
      func_0x00e97d9c(&uStack_154,1,uVar3,iVar7);
      uVar11 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      uVar8 = (*(code *)*puStack_150)
                        ((int)uVar11,uStack_154,iVar4,0,(int)uVar11,uStack_120,puStack_150);
      return uVar8;
    }
  }
LAB_00095cae:
  uVar11 = func_0x00e899f0();
  iVar4 = (int)uVar11;
  if (cRam0141c768 == '\0') {
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar3;
    cRam0141c768 = '\x01';
  }
  *(undefined4 *)(iVar4 + 100) = 0xffffffff;
  UIPanelX::_ctor(iVar4);
  *(int *)(iVar4 + 0x3c) = (int)((ulonglong)uVar11 >> 0x20);
  puVar2 = PTR_DAT_0127d3a0;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(uVar3,0);
  *(undefined4 *)(iVar4 + 0x40) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(uVar3,0);
  *(undefined4 *)(iVar4 + 0x48) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(uVar3,0);
  *(undefined4 *)(iVar4 + 0x4c) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor();
  *(undefined4 *)(iVar4 + 0x44) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(uVar3,0);
  *(undefined4 *)(iVar4 + 0x50) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  uVar8 = FrUIText::_ctor(uVar3,0);
  *(undefined4 *)(iVar4 + 0x54) = uVar3;
  return uVar8;
}



// bool UISliderNum__HandleInput (UISliderNum_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x91a10

uint UISliderNum::HandleInput(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r3;
  int iVar8;
  undefined4 extraout_s0;
  undefined4 uVar9;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_50;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (*(int *)(param_1 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_28,8);
    iVar3 = (*(code *)*puStack_24)(uStack_28,param_2,param_3,param_4);
    if (iVar3 == 0) {
      uVar4 = UIPanelX::HandleInput(param_1,param_2,param_3,param_4);
    }
    else {
      uVar4 = 1;
    }
    return uVar4;
  }
  uVar11 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar11 >> 0x20);
  iVar3 = (int)uVar11;
  uVar4 = (uint)bRam0141c764;
  if (uVar4 == 0) {
    uVar5 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar5;
    uVar4 = 1;
    bRam0141c764 = 1;
  }
  iVar8 = *(int *)(iVar3 + 0x40);
  if (iVar6 == iVar8) {
    if (extraout_r2 == 1) {
      if (iVar8 != 0) {
        uVar5 = UnityEngine.Mathf::Clamp
                          (0,*(undefined4 *)(iVar8 + 0x58),*(undefined4 *)(iVar8 + 0x50),
                           *(undefined4 *)(iVar8 + 0x54),0);
        uVar11 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar3 + 0x5c)),0,0,0,0x20);
        uVar10 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(iVar3 + 0x60)),0,0,0,0x20);
        uVar4 = UnityEngine.Mathf::Clamp(0,uVar5,(int)uVar10,(int)uVar11,0);
        *(uint *)(iVar8 + 0x58) = uVar4;
        return uVar4;
      }
    }
    else if (extraout_r2 == 4) {
      if (iVar8 != 0) {
        fVar7 = (float)UnityEngine.Mathf::Clamp
                                 (0,*(undefined4 *)(iVar8 + 0x58),*(undefined4 *)(iVar8 + 0x50),
                                  *(undefined4 *)(iVar8 + 0x54),0);
        uVar11 = CONCAT44(extraout_s1,extraout_s0);
        iVar8 = *(int *)(iVar3 + 0x40);
        iVar6 = extraout_r2_00;
        if (iVar8 != 0) {
          uVar11 = CONCAT44(fVar7,fVar7 / *(float *)(iVar8 + 0x70));
          iVar6 = *(int *)(iVar3 + 0x3c);
        }
        if (iVar8 != 0 && iVar6 != 0) {
          uVar11 = FPToFixed(uVar11,0,0,3,0x20);
          cVar1 = *(char *)(iVar8 + 0x74);
          iVar6 = (int)uVar11 + 1;
          func_0x00e97d5c(&uStack_84,0x14);
          iVar8 = (*(code *)*puStack_80)(uStack_84);
          if (cVar1 == '\0') {
            if (iVar8 + -1 <= iVar6) {
              if (*(int *)(iVar3 + 0x3c) == 0) goto LAB_00095cae;
              func_0x00e97d5c(&uStack_84,0x14);
              iVar6 = (*(code *)*puStack_80)(uStack_84);
              iVar6 = iVar6 + -1;
            }
            SetAllEnable(iVar3,0);
          }
          else {
            SetAllEnable(iVar3,0);
            iVar6 = func_0x00e0c25c(iVar6,iVar8);
          }
          SetSelection(iVar3,iVar6);
          iVar8 = *(int *)(iVar3 + 8);
          if (iVar8 != 0) {
            uVar5 = *(undefined4 *)PTR_DAT_0127d394;
            goto LAB_00095c78;
          }
        }
      }
    }
    else {
      if (extraout_r2 != 3) {
        return uVar4;
      }
      if (*(int *)(iVar3 + 0x3c) != 0) {
        func_0x00e97d5c(&uStack_84,0x14);
        uVar5 = (*(code *)*puStack_80)(uStack_84);
        uVar11 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
        uVar5 = func_0x00e0bf50(extraout_r3,(int)uVar11);
        if (*(int *)(iVar3 + 8) != 0) {
          uVar9 = func_0x00e97d9c(&uStack_84,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_80)(uVar9,uStack_84,iVar3,1,uVar5,uStack_50,puStack_80);
          SetAllEnable(iVar3,0);
          uVar11 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
          uVar4 = SetEnable(iVar3,(int)uVar11,1);
          return uVar4;
        }
      }
    }
  }
  else if (iVar6 != 0) {
    iVar8 = *(int *)(iVar3 + 8);
    iVar6 = UIControl::get_Id(iVar6,0);
    if (iVar8 != 0) {
      uVar5 = *(undefined4 *)PTR_DAT_0127d394;
LAB_00095c78:
      func_0x00e97d9c(&uStack_84,1,uVar5,iVar8);
      uVar11 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      uVar4 = (*(code *)*puStack_80)((int)uVar11,uStack_84,iVar3,0,(int)uVar11,uStack_50,puStack_80)
      ;
      return uVar4;
    }
  }
LAB_00095cae:
  uVar11 = func_0x00e899f0();
  iVar3 = (int)uVar11;
  if (cRam0141c768 == '\0') {
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar5;
    cRam0141c768 = '\x01';
  }
  *(undefined4 *)(iVar3 + 100) = 0xffffffff;
  UIPanelX::_ctor(iVar3);
  *(int *)(iVar3 + 0x3c) = (int)((ulonglong)uVar11 >> 0x20);
  puVar2 = PTR_DAT_0127d3a0;
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(uVar5,0);
  *(undefined4 *)(iVar3 + 0x40) = uVar5;
  uVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(uVar5,0);
  *(undefined4 *)(iVar3 + 0x48) = uVar5;
  uVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(uVar5,0);
  *(undefined4 *)(iVar3 + 0x4c) = uVar5;
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor();
  *(undefined4 *)(iVar3 + 0x44) = uVar5;
  uVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(uVar5,0);
  *(undefined4 *)(iVar3 + 0x50) = uVar5;
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  uVar4 = FrUIText::_ctor(uVar5,0);
  *(undefined4 *)(iVar3 + 0x54) = uVar5;
  return uVar4;
}



// void UISliderNum__HandleEvent (UISliderNum_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x91a7c

void UISliderNum::HandleEvent
               (int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  float fVar4;
  int extraout_r2;
  int iVar5;
  int iVar6;
  undefined4 extraout_s0;
  undefined4 uVar7;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar8;
  undefined4 extraout_s3;
  undefined8 uVar9;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  
  if (cRam0141c764 == '\0') {
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141c764 = '\x01';
  }
  iVar5 = *(int *)(param_1 + 0x40);
  if (param_2 == iVar5) {
    if (param_3 == 1) {
      if (iVar5 != 0) {
        uVar3 = UnityEngine.Mathf::Clamp
                          (0,*(undefined4 *)(iVar5 + 0x58),*(undefined4 *)(iVar5 + 0x50),
                           *(undefined4 *)(iVar5 + 0x54),0);
        uVar8 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x5c)),0,0,0,0x20);
        uVar9 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x60)),0,0,0,0x20);
        uVar3 = UnityEngine.Mathf::Clamp(0,uVar3,(int)uVar9,(int)uVar8,0);
        *(undefined4 *)(iVar5 + 0x58) = uVar3;
        return;
      }
    }
    else if (param_3 == 4) {
      if (iVar5 != 0) {
        fVar4 = (float)UnityEngine.Mathf::Clamp
                                 (0,*(undefined4 *)(iVar5 + 0x58),*(undefined4 *)(iVar5 + 0x50),
                                  *(undefined4 *)(iVar5 + 0x54),0);
        uVar8 = CONCAT44(extraout_s1,extraout_s0);
        iVar6 = *(int *)(param_1 + 0x40);
        iVar5 = extraout_r2;
        if (iVar6 != 0) {
          uVar8 = CONCAT44(fVar4,fVar4 / *(float *)(iVar6 + 0x70));
          iVar5 = *(int *)(param_1 + 0x3c);
        }
        if (iVar6 != 0 && iVar5 != 0) {
          uVar8 = FPToFixed(uVar8,0,0,3,0x20);
          cVar1 = *(char *)(iVar6 + 0x74);
          iVar5 = (int)uVar8 + 1;
          func_0x00e97d5c(&uStack_34,0x14);
          iVar6 = (*(code *)*puStack_30)(uStack_34);
          if (cVar1 == '\0') {
            if (iVar6 + -1 <= iVar5) {
              if (*(int *)(param_1 + 0x3c) == 0) goto LAB_00095cae;
              func_0x00e97d5c(&uStack_34,0x14);
              iVar5 = (*(code *)*puStack_30)(uStack_34);
              iVar5 = iVar5 + -1;
            }
            SetAllEnable(param_1,0);
          }
          else {
            SetAllEnable(param_1,0);
            iVar5 = func_0x00e0c25c(iVar5,iVar6);
          }
          SetSelection(param_1,iVar5);
          iVar6 = *(int *)(param_1 + 8);
          if (iVar6 != 0) {
            uVar3 = *(undefined4 *)PTR_DAT_0127d394;
            goto LAB_00095c78;
          }
        }
      }
    }
    else {
      if (param_3 != 3) {
        return;
      }
      if (*(int *)(param_1 + 0x3c) != 0) {
        func_0x00e97d5c(&uStack_34,0x14);
        uVar3 = (*(code *)*puStack_30)(uStack_34);
        uVar8 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
        uVar3 = func_0x00e0bf50(param_4,(int)uVar8);
        if (*(int *)(param_1 + 8) != 0) {
          uVar7 = func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_30)(uVar7,uStack_34,param_1,1,uVar3,param_5,puStack_30);
          SetAllEnable(param_1,0);
          uVar8 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
          SetEnable(param_1,(int)uVar8,1);
          return;
        }
      }
    }
  }
  else if (param_2 != 0) {
    iVar6 = *(int *)(param_1 + 8);
    iVar5 = UIControl::get_Id(param_2,0);
    if (iVar6 != 0) {
      uVar3 = *(undefined4 *)PTR_DAT_0127d394;
LAB_00095c78:
      func_0x00e97d9c(&uStack_34,1,uVar3,iVar6);
      uVar8 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      (*(code *)*puStack_30)((int)uVar8,uStack_34,param_1,0,(int)uVar8,param_5,puStack_30);
      return;
    }
  }
LAB_00095cae:
  uVar8 = func_0x00e899f0();
  iVar5 = (int)uVar8;
  if (cRam0141c768 == '\0') {
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar3;
    cRam0141c768 = '\x01';
  }
  *(undefined4 *)(iVar5 + 100) = 0xffffffff;
  UIPanelX::_ctor(iVar5);
  *(int *)(iVar5 + 0x3c) = (int)((ulonglong)uVar8 >> 0x20);
  puVar2 = PTR_DAT_0127d3a0;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(uVar3,0);
  *(undefined4 *)(iVar5 + 0x40) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(uVar3,0);
  *(undefined4 *)(iVar5 + 0x48) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(uVar3,0);
  *(undefined4 *)(iVar5 + 0x4c) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor();
  *(undefined4 *)(iVar5 + 0x44) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(uVar3,0);
  *(undefined4 *)(iVar5 + 0x50) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(uVar3,0);
  *(undefined4 *)(iVar5 + 0x54) = uVar3;
  return;
}



