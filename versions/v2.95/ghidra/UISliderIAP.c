// UISliderIAP - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UISliderIAP___ctor (UISliderIAP_o* __this, const MethodInfo* method);
// RVA 0x8cbe8

void UISliderIAP::_ctor(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam0141c704 == '\0') {
    uVar1 = func_0x00e8e7f8(0x475);
    *(undefined4 *)PTR_DAT_0127d338 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar1;
    uVar1 = func_0x00e8e864(0x8000027d);
    *(undefined4 *)PTR_DAT_0127d2f8 = uVar1;
    cRam0141c704 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d338);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127d2f8);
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



// void UISliderIAP__Create (UISliderIAP_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x8cc94

void UISliderIAP::Create(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar4;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  int iStack_60;
  int *piStack_5c;
  int **ppiStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  int iStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  
  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_18 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iStack_24 = 0;
  if (param_2 != 0) {
    uStack_3c = 2;
    uStack_38 = 0;
    UnitUI::GetModulePositionRect(&iStack_34,param_2,0,0);
    iStack_24 = iStack_34;
    uStack_20 = uStack_30;
    uStack_1c = uStack_2c;
    iStack_18 = uStack_28;
    uVar1 = UnityEngine.Rect::get_width(&iStack_24,0);
    uVar4 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
    *(int *)(param_1 + 0x54) = (int)uVar4;
    uVar1 = UnityEngine.Rect::get_height((int)uVar4,&iStack_24,0);
    uVar4 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
    *(int *)(param_1 + 0x58) = (int)uVar4;
    *(int *)(param_1 + 0x38) = param_1;
    UIControl::set_Visible((int)uVar4,param_1,1,0);
    UIControl::set_Enable(param_1,1,0);
    return;
  }
  iVar2 = func_0x00e899f0();
  uStack_40 = 0x90d15;
  ppiStack_58 = &piStack_44;
  iStack_48 = param_1;
  piStack_44 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar2 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_50,0x17);
    (*(code *)*puStack_4c)(uStack_50);
    UIPanelX::Clear(iVar2);
    return;
  }
  uVar4 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar4 >> 0x20);
  uStack_54 = 0x90d3f;
  iStack_60 = iVar2;
  piStack_5c = &iStack_24;
  if (iVar3 != 0) {
    UISliderIAP.UIIAPIcon::SetParentEx(iVar3,(int)uVar4);
    if (*(int *)((int)uVar4 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_68,0x16);
      (*(code *)*puStack_64)(uStack_68,iVar3);
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  iVar2 = (int)uVar4;
  *(int *)(iVar2 + 0x44) = (int)((ulonglong)uVar4 >> 0x20);
  *(undefined4 *)(iVar2 + 0x48) = extraout_r2;
  *(undefined4 *)(iVar2 + 0x4c) = extraout_r3;
  *(undefined4 *)(iVar2 + 0x50) = uStack_68;
  return;
}



// void UISliderIAP__Clear (UISliderIAP_o* __this, const MethodInfo* method);
// RVA 0x8cd14

void UISliderIAP::Clear(int param_1)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_14,0x17);
    (*(code *)*puStack_10)(uStack_14);
    UIPanelX::Clear(param_1);
    return;
  }
  uVar2 = func_0x00e899f0();
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  iStack_24 = param_1;
  if (iVar1 != 0) {
    UISliderIAP.UIIAPIcon::SetParentEx(iVar1,(int)uVar2);
    if (*(int *)((int)uVar2 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_2c,0x16);
      (*(code *)*puStack_28)(uStack_2c,iVar1);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  iVar1 = (int)uVar2;
  *(int *)(iVar1 + 0x44) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(iVar1 + 0x48) = extraout_r2;
  *(undefined4 *)(iVar1 + 0x4c) = extraout_r3;
  *(undefined4 *)(iVar1 + 0x50) = uStack_2c;
  return;
}



// void UISliderIAP__Add (UISliderIAP_o* __this, UISliderIAP_UIIAPIcon_o* icon, const MethodInfo* method);
// RVA 0x8cd40

void UISliderIAP::Add(int param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (param_2 != 0) {
    UISliderIAP.UIIAPIcon::SetParentEx(param_2,param_1);
    if (*(int *)(param_1 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_18,0x16);
      (*(code *)*puStack_14)(uStack_18,param_2);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  iVar1 = (int)uVar2;
  *(int *)(iVar1 + 0x44) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(iVar1 + 0x48) = extraout_r2;
  *(undefined4 *)(iVar1 + 0x4c) = extraout_r3;
  *(undefined4 *)(iVar1 + 0x50) = uStack_18;
  return;
}



// void UISliderIAP__SetClipRect (UISliderIAP_o* __this, UnityEngine_Rect_o clip, const MethodInfo* method);
// RVA 0x8cd74

void UISliderIAP::SetClipRect
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  *(undefined4 *)(param_1 + 0x44) = param_2;
  *(undefined4 *)(param_1 + 0x48) = param_3;
  *(undefined4 *)(param_1 + 0x4c) = param_4;
  *(undefined4 *)(param_1 + 0x50) = param_5;
  return;
}



// void UISliderIAP__SetScroller (UISliderIAP_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x8cd84

/* WARNING: Removing unreachable block (ram,0x0009110e) */
/* WARNING: Removing unreachable block (ram,0x00091248) */

undefined4 *
UISliderIAP::SetScroller
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  undefined4 extraout_r1;
  undefined4 *extraout_r1_00;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 uVar8;
  int extraout_r3;
  undefined4 extraout_r3_00;
  int extraout_r3_01;
  int unaff_r6;
  int iVar9;
  undefined4 *puVar10;
  code *pcVar11;
  undefined4 unaff_r10;
  uint uVar12;
  undefined4 extraout_s0;
  undefined4 uVar13;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s3;
  longlong lVar14;
  uint extraout_s3_00;
  undefined8 unaff_d8;
  undefined4 uVar15;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 in_q8 [16];
  undefined8 uVar18;
  undefined4 uStack_40c;
  undefined4 *puStack_408;
  undefined8 uStack_404;
  undefined4 uStack_3fc;
  uint uStack_3f8;
  int iStack_3f4;
  undefined4 *puStack_3f0;
  int iStack_3ec;
  int ******ppppppiStack_3e8;
  undefined4 uStack_3e4;
  uint uStack_3e0;
  undefined4 *puStack_3dc;
  uint uStack_3d8;
  undefined4 uStack_3d4;
  uint uStack_3d0;
  undefined4 *puStack_3cc;
  undefined4 *puStack_3c8;
  undefined4 *puStack_3c4;
  int iStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 *puStack_398;
  undefined4 uStack_394;
  undefined4 *puStack_390;
  int iStack_38c;
  undefined1 auStack_388 [4];
  uint uStack_384;
  undefined *puStack_370;
  int iStack_36c;
  int ******ppppppiStack_368;
  int iStack_364;
  undefined1 *puStack_360;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  uint uStack_348;
  undefined4 *puStack_344;
  uint uStack_340;
  undefined4 uStack_33c;
  uint uStack_338;
  undefined4 *puStack_334;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  int ******ppppppiStack_2d8;
  undefined4 uStack_2d4;
  uint uStack_2d0;
  undefined4 *puStack_2cc;
  uint uStack_2c8;
  undefined4 uStack_2c4;
  uint uStack_2c0;
  undefined4 *puStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 *puStack_2a4;
  int *****pppppiStack_248;
  undefined4 uStack_244;
  undefined4 *puStack_240;
  undefined4 *puStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 *puStack_214;
  undefined4 uStack_210;
  undefined4 *puStack_20c;
  int iStack_208;
  undefined1 auStack_204 [4];
  undefined4 uStack_200;
  undefined *puStack_1ec;
  int iStack_1e8;
  int *****pppppiStack_1e4;
  int iStack_1e0;
  undefined1 *puStack_1dc;
  int ****ppppiStack_178;
  undefined4 uStack_174;
  undefined1 auStack_170 [12];
  undefined4 *puStack_164;
  int iStack_160;
  undefined4 *puStack_15c;
  undefined4 *puStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  undefined1 auStack_c4 [4];
  undefined4 *puStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  int ****ppppiStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  int ***pppiStack_30;
  undefined4 uStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  iVar2 = *(int *)(param_1 + 0x40);
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x74) = 1;
    *(undefined4 *)(iVar2 + 0x4c) = 0;
    *(undefined4 *)(iVar2 + 0x58) = 0;
    *(undefined4 *)(iVar2 + 0x50) = param_2;
    *(undefined4 *)(iVar2 + 0x54) = param_3;
    *(undefined4 *)(iVar2 + 0x70) = param_4;
    uStack_18 = param_8;
    iStack_14 = 0;
    UIControl::set_Rect(param_4,iVar2,param_5,param_6,param_7);
    puVar3 = *(undefined4 **)(param_1 + 0x40);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[2] = param_1;
      return puVar3;
    }
  }
  iVar2 = func_0x00e899f0();
  uVar16 = in_q8._0_8_;
  uStack_1c = 0x90dfb;
  ppiStack_28 = &piStack_20;
  puVar3 = *(undefined4 **)(iVar2 + 0x40);
  uVar13 = extraout_s0;
  if (puVar3 != (undefined4 *)0x0) {
    uVar16 = CONCAT44(extraout_r1,extraout_r1);
    uVar13 = puVar3[0x1c];
  }
  uVar16 = FixedToFP(uVar16,0,0,0,0x20);
  uVar16 = FloatVectorMult(uVar16,CONCAT44(extraout_s1,uVar13),2,0x20);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[0x16] = (int)uVar16;
    return puVar3;
  }
  piStack_20 = (int *)((int)register0x00000054 + -8);
  iVar2 = func_0x00e899f0();
  uStack_24 = 0x90e27;
  pppiStack_30 = &ppiStack_28;
  if (*(int *)(iVar2 + 0x40) != 0) {
    return (undefined4 *)(uint)*(byte *)(*(int *)(iVar2 + 0x40) + 0x41);
  }
  iStack_cc = func_0x00e899f0(0);
  cVar1 = cRam0141c708;
  uStack_2c = 0x90e3d;
  puStack_9c = auStack_170;
  iStack_a8 = iRam000912a8 + 0x90e78;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam000912ac | 1) + 0x90e8c;
  ppppiStack_a4 = &pppiStack_30;
  func_0x00e0bfbc(auStack_c4);
  if (cVar1 == '\0') {
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar13;
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar13 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar13;
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar13 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar13;
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar13 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar13;
    cRam0141c708 = '\x01';
  }
  uStack_120 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_11c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_118 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar3 = &uStack_114;
  uStack_114 = 0;
  uStack_124 = 0;
  uStack_110 = uStack_120;
  uStack_10c = uStack_11c;
  uStack_108 = uStack_118;
  if (*(int *)(iStack_cc + 0x3c) == 0) {
LAB_00091274:
    puStack_c0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_164 = (undefined4 *)PTR_DAT_0127d2bc;
    puStack_c0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_134,*(int *)(iStack_cc + 0x3c),*(undefined4 *)PTR_DAT_0127d2bc);
    uStack_114 = uStack_134;
    uStack_110 = uStack_130;
    uStack_10c = uStack_12c;
    uStack_108 = uStack_128;
    puStack_158 = (undefined4 *)PTR_DAT_0127d150;
    puStack_15c = (undefined4 *)PTR_DAT_0127d19c;
    while( true ) {
      puStack_c0 = (undefined4 *)0x11;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_114,*puStack_158);
      puVar10 = puStack_158;
      if (iVar2 != 1) break;
      puStack_c0 = (undefined4 *)0x12;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_114,*puStack_15c);
      if (iVar2 == 0) {
        puStack_c0 = (undefined4 *)0x1;
        iVar2 = func_0x00e899f0();
      }
      if (*(int *)(iVar2 + 0x3c) == 0) {
        puStack_c0 = (undefined4 *)0x2;
        iVar2 = func_0x00e899f0();
      }
      puStack_c0 = (undefined4 *)0x3;
      iStack_160 = iVar2;
      func_0x00e97d5c(&uStack_104,5);
      puStack_c0 = (undefined4 *)0x4;
      (*(code *)*puStack_100)(uStack_104);
      if (*(int *)(iStack_160 + 0x40) == 0) {
        puStack_c0 = (undefined4 *)0x5;
        func_0x00e899f0();
      }
      puStack_c0 = (undefined4 *)0x6;
      func_0x00e97d5c(&uStack_fc,5);
      puStack_c0 = (undefined4 *)0x7;
      (*(code *)*puStack_f8)(uStack_fc);
      if (*(int *)(iStack_160 + 0x44) == 0) {
        puStack_c0 = (undefined4 *)0x8;
        func_0x00e899f0();
      }
      puStack_c0 = (undefined4 *)0x9;
      func_0x00e97d5c(&uStack_f4,5);
      puStack_c0 = (undefined4 *)0xa;
      (*(code *)*puStack_f0)(uStack_f4);
      if (*(int *)(iStack_160 + 0x48) == 0) {
        puStack_c0 = (undefined4 *)0xb;
        func_0x00e899f0();
      }
      puStack_c0 = (undefined4 *)0xc;
      func_0x00e97d5c(&uStack_ec,5);
      puStack_c0 = (undefined4 *)0xd;
      (*(code *)*puStack_e8)(uStack_ec);
      if (*(int *)(iStack_160 + 0x4c) == 0) {
        puStack_c0 = (undefined4 *)0xe;
        func_0x00e899f0();
      }
      puStack_c0 = (undefined4 *)0xf;
      func_0x00e97d5c(&uStack_e4,5);
      puStack_c0 = (undefined4 *)0x10;
      (*(code *)*puStack_e0)(uStack_e4);
    }
    unaff_r10 = 0;
    puVar3 = (undefined4 *)0xffffffff;
    uStack_144 = uStack_114;
    uStack_140 = uStack_110;
    uStack_13c = uStack_10c;
    uStack_138 = uStack_108;
    puStack_c0 = (undefined4 *)0xffffffff;
    iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
    if (iVar2 != 0) {
      puStack_c0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_d4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_c0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_d0)(uStack_d4);
      unaff_r6 = 0;
      iStack_160 = 0;
      uStack_c8 = 0;
      if (*(int *)(iStack_cc + 0x3c) == 0) goto LAB_00091274;
      puStack_c0 = (undefined4 *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_124,*(int *)(iStack_cc + 0x3c),*puStack_164);
      puStack_158 = puVar10;
      while( true ) {
        puStack_c0 = (undefined4 *)0x17;
        iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_124,*puStack_158);
        unaff_r6 = iStack_160;
        if (iVar2 != 1) break;
        puStack_c0 = (undefined4 *)0x18;
        iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_124,*puStack_15c);
        if (iVar2 == 0) {
          puStack_c0 = (undefined4 *)0x13;
          iVar2 = func_0x00e899f0();
        }
        if (*(int *)(iVar2 + 0x50) == 0) {
          puStack_c0 = (undefined4 *)0x14;
          func_0x00e899f0();
        }
        puStack_c0 = (undefined4 *)0x15;
        func_0x00e97d5c(&uStack_dc,5);
        puStack_c0 = (undefined4 *)0x16;
        (*(code *)*puStack_d8)(uStack_dc);
      }
      puVar3 = (undefined4 *)0xffffffff;
      uStack_154 = uStack_124;
      uStack_150 = uStack_120;
      uStack_14c = uStack_11c;
      uStack_148 = uStack_118;
      puStack_c0 = (undefined4 *)0xffffffff;
      iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar2 != 0) {
        puStack_c0 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_d4,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_c0 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_d0)(uStack_d4);
        puStack_c0 = (undefined4 *)0xffffffff;
        UIPanelX::Draw(iStack_cc);
        puVar3 = (undefined4 *)func_0x00e0bfa4(auStack_c4);
        return puVar3;
      }
    }
  }
  puStack_c0 = puVar3;
  func_0x00e899f0();
  puStack_c0 = (undefined4 *)0xffffffff;
  func_0x00085808(unaff_r10);
  puStack_c0 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_c0 = (undefined4 *)0xffffffff;
  iStack_208 = func_0x00085808(unaff_r6);
  *(char *)(extraout_r3 + 0x10) = (char)iStack_208;
  cVar1 = cRam0141c70c;
  uStack_174 = 0x912a7;
  puStack_1dc = (undefined1 *)&puStack_240;
  iStack_1e8 = iRam00091514 + 0x912ea;
  puStack_1ec = PTR____gxx_personality_sj0_0127c070;
  iStack_1e0 = (uRam00091518 | 1) + 0x912fc;
  pppppiStack_1e4 = &ppppiStack_178;
  ppppiStack_178 = &pppiStack_30;
  func_0x00e0bfbc(auStack_204);
  if (cVar1 == '\0') {
    uStack_200 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar13;
    uStack_200 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    uStack_200 = 0xffffffff;
    uVar13 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar13;
    uStack_200 = 0xffffffff;
    uVar13 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar13;
    uStack_200 = 0xffffffff;
    uVar13 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar13;
    cRam0141c70c = '\x01';
  }
  uStack_224 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_220 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_21c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_228 = 0;
  uStack_200 = 0xffffffff;
  UIPanelX::Destory(iStack_208);
  if (*(int *)(iStack_208 + 0x3c) == 0) {
LAB_000914ca:
    puVar3 = (undefined4 *)func_0x00e0bfa4(auStack_204);
    return puVar3;
  }
  uStack_200 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_228,*(int *)(iStack_208 + 0x3c),*(undefined4 *)PTR_DAT_0127d2bc);
  puStack_23c = (undefined4 *)PTR_DAT_0127d150;
  puStack_240 = (undefined4 *)PTR_DAT_0127d19c;
  while( true ) {
    uStack_200 = 3;
    iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_228,*puStack_23c);
    if (iVar2 != 1) break;
    uStack_200 = 4;
    iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                      (&uStack_228,*puStack_240);
    if (iVar2 != 0) {
      uStack_200 = 1;
      func_0x00e97d5c(&uStack_218,7);
      uStack_200 = 2;
      (*(code *)*puStack_214)(uStack_218);
    }
  }
  uStack_238 = uStack_228;
  uStack_234 = uStack_224;
  uStack_230 = uStack_220;
  uStack_22c = uStack_21c;
  uStack_200 = 0xffffffff;
  iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
  if (iVar2 == 0) {
    uStack_200 = 0xffffffff;
    func_0x00e899f0();
    uStack_200 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_200 = 0xffffffff;
    func_0x00e97d9c(&uStack_210,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_200 = 0xffffffff;
    (*(code *)*puStack_20c)(uStack_210);
    if (*(int *)(iStack_208 + 0x3c) != 0) {
      uStack_200 = 0xffffffff;
      func_0x00e97d5c(&uStack_210,0x17);
      uStack_200 = 0xffffffff;
      (*(code *)*puStack_20c)(uStack_210);
      goto LAB_000914ca;
    }
  }
  uStack_200 = 0xffffffff;
  func_0x00e899f0();
  uStack_200 = 0xffffffff;
  iVar2 = func_0x00e0bfa0();
  uStack_244 = 0x91515;
  pppppiStack_248 = &ppppiStack_178;
  if (*(int *)(iVar2 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_2a8,6);
    (*(code *)*puStack_2a4)(uStack_2a8);
    iVar4 = *(int *)(iVar2 + 0x40);
    if (iVar4 != 0) {
      uStack_2d0 = 0;
      UnityEngine.Mathf::Clamp
                (0,*(undefined4 *)(iVar4 + 0x58),*(undefined4 *)(iVar4 + 0x50),
                 *(undefined4 *)(iVar4 + 0x54));
      if (*(int *)(iVar2 + 0x40) != 0) {
        iVar4 = iVar2 + 0x44;
        uVar13 = UnityEngine.Rect::get_x(iVar4,0);
        uVar16 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar2 + 0x54)),0,0,0,0x20);
        unaff_d8 = 0x41a0000041a00000;
        uVar16 = FloatVectorMult(uVar16,0x3f0000003f000000,2,0x20);
        unaff_d10 = FloatVectorAdd(CONCAT44(uVar13,uVar13),uVar16,2);
        uVar13 = UnityEngine.Rect::get_y(iVar4,0);
        unaff_d12 = CONCAT44(uVar13,uVar13);
        uVar13 = UnityEngine.Rect::get_height(iVar4,0);
        unaff_d14 = FloatVectorMult(CONCAT44(uVar13,uVar13),0x3f0000003f000000,2,0x20);
        if (*(int *)(iVar2 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_2a8,0x14);
          puStack_2bc = (undefined4 *)(*(code *)*puStack_2a4)(uStack_2a8);
          if (0 < (int)puStack_2bc) {
            unaff_d8 = FloatVectorAdd(unaff_d10,0x41a0000041a00000,2);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d14,2);
            unaff_d14 = 0xbf000000bf000000;
            iVar9 = 0;
            unaff_d12 = FixedToFP(CONCAT44(puStack_2bc,puStack_2bc),0,0,0,0x20);
            do {
              if (*(int *)(iVar2 + 0x3c) == 0) goto LAB_000917c6;
              func_0x00e97d5c(&uStack_2a8,0x1f);
              uVar5 = (*(code *)*puStack_2a4)(uStack_2a8,iVar9);
              iVar6 = 0;
              if (uVar5 != 0) {
                iVar6 = *(int *)(iVar2 + 0x40);
              }
              if (uVar5 == 0 || iVar6 == 0) goto LAB_000917c6;
              uVar15 = *(undefined4 *)(iVar6 + 0x70);
              uStack_2d0 = 0;
              uVar13 = UnityEngine.Mathf::Clamp
                                 (0,*(undefined4 *)(iVar6 + 0x58),*(undefined4 *)(iVar6 + 0x50),
                                  *(undefined4 *)(iVar6 + 0x54));
              uVar16 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
              unaff_d11 = FixedToFP(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar2 + 0x54)),0,0,0,
                                    0x20);
              uVar16 = FloatVectorMult(uVar16,CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar15),2,
                                       0x20);
              uVar16 = FloatVectorAdd(unaff_d8,uVar16,2);
              uVar16 = FloatVectorSub(uVar16,CONCAT44(uVar13,uVar13),2,0x20);
              uVar18 = FloatVectorMult(unaff_d11,0xbf000000bf000000,2,0x20);
              unaff_d9 = FloatVectorAdd(uVar16,uVar18,2);
              fVar7 = (float)UnityEngine.Rect::get_x(iVar4,0);
              uVar16 = FloatVectorAdd(unaff_d11,unaff_d9,2);
              if (fVar7 <= (float)uVar16) {
                uVar15 = *(undefined4 *)(iVar2 + 0x54);
                uStack_2c0 = uVar5;
                uVar13 = UnityEngine.Rect::get_x(iVar4,0);
                if (*(int *)(iVar2 + 0x40) == 0) goto LAB_000917c6;
                uVar16 = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
                uVar18 = FloatVectorMult(unaff_d12,
                                         CONCAT44(extraout_s1_04,
                                                  *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x70)),2,
                                         0x20);
                lVar14 = FloatVectorAdd(unaff_d9,uVar16,2);
                uVar16 = FloatVectorAdd(CONCAT44(uVar13,uVar13),uVar18,2);
                if ((float)uVar16 < (float)lVar14) {
                  uVar15 = *(undefined4 *)(iVar2 + 0x54);
                  uVar13 = UnityEngine.Rect::get_x(iVar4,0);
                  if (*(int *)(iVar2 + 0x40) == 0) goto LAB_000917c6;
                  uVar16 = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
                  uVar17 = FloatVectorMult(unaff_d12,
                                           CONCAT44(extraout_s1_05,
                                                    *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x70)),
                                           2,0x20);
                  uVar18 = FloatVectorAdd(unaff_d9,uVar16,2);
                  unaff_d11 = FloatVectorAdd(CONCAT44(uVar13,uVar13),uVar17,2);
                  uVar13 = UnityEngine.Rect::get_x(iVar4,0);
                  lVar14 = (ulonglong)extraout_s3_00 << 0x20;
                  uVar16 = CONCAT44(extraout_s1_06,*(undefined4 *)(iVar2 + 0x54));
                  uVar17 = FloatVectorSub(uVar18,unaff_d11,2,0x20);
                  uVar18 = FixedToFP(uVar16,0,0,0,0x20);
                  uVar18 = FloatVectorSub(CONCAT44(uVar13,uVar13),uVar18,2,0x20);
                  unaff_d9 = FloatVectorAdd(uVar17,uVar18,2);
                }
                uVar15 = (undefined4)((ulonglong)uVar16 >> 0x20);
                uVar13 = (undefined4)((ulonglong)lVar14 >> 0x20);
                uVar5 = uStack_2c0;
              }
              else {
                uVar13 = UnityEngine.Rect::get_x(iVar4,0);
                if (*(int *)(iVar2 + 0x40) == 0) goto LAB_000917c6;
                unaff_d11 = CONCAT44(uVar13,uVar13);
                unaff_d13 = FloatVectorMult(unaff_d12,
                                            CONCAT44(extraout_s1_02,
                                                     *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x70))
                                            ,2,0x20);
                uVar13 = UnityEngine.Rect::get_x(iVar4,0);
                uVar18 = FloatVectorAdd(unaff_d11,unaff_d13,2);
                uVar16 = FloatVectorSub(CONCAT44(uVar13,uVar13),unaff_d9,2,0x20);
                unaff_d9 = FloatVectorSub(uVar18,uVar16,2,0x20);
                uVar13 = extraout_s3;
                uVar15 = extraout_s1_03;
              }
              uVar18 = FixedToFP(CONCAT44(uVar13,*(undefined4 *)(iVar2 + 0x58)),0,0,0,0x20);
              puStack_2cc = (undefined4 *)0x0;
              uVar16 = FixedToFP(CONCAT44(uVar15,*(undefined4 *)(iVar2 + 0x54)),0,0,0,0x20);
              uVar17 = FloatVectorMult(uVar18,0xbf000000bf000000,2,0x20);
              uStack_2d0 = (uint)uVar18;
              uVar18 = FloatVectorAdd(unaff_d10,uVar17,2);
              uStack_2b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_2b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              uStack_2ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              uStack_2b8 = 0;
              UnityEngine.Rect::_ctor(&uStack_2b8,(int)unaff_d9,(int)uVar18,(int)uVar16);
              uStack_2d0 = uStack_2ac;
              UISliderIAP.UIIAPIcon::set_Rect(uVar5,uStack_2b8,uStack_2b4,uStack_2b0);
              uStack_2d0 = *(uint *)(iVar2 + 0x50);
              UISliderIAP.UIIAPIcon::SetClip
                        (uVar5,*(undefined4 *)(iVar2 + 0x44),*(undefined4 *)(iVar2 + 0x48),
                         *(undefined4 *)(iVar2 + 0x4c));
              iVar9 = iVar9 + 1;
            } while (iVar9 < (int)puStack_2bc);
          }
          return puStack_2bc;
        }
      }
    }
  }
LAB_000917c6:
  uVar16 = func_0x00e899f0();
  uStack_354 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iStack_38c = (int)uVar16;
  uStack_2d4 = 0x917cb;
  puStack_360 = (undefined1 *)&uStack_3e0;
  puVar10 = *(undefined4 **)PTR____stack_chk_guard_0127c00c;
  uVar13 = 0x141c710;
  puVar3 = &uStack_354;
  uStack_338 = uStack_2c0;
  uStack_33c = uStack_2c4;
  uStack_340 = uStack_2c8;
  uStack_348 = uStack_2d0;
  puStack_344 = puStack_2cc;
  uVar5 = (uint)bRam0141c710;
  puStack_370 = PTR____gxx_personality_sj0_0127c070;
  iStack_36c = iRam00091b40 + 0x91848;
  iStack_364 = (uRam00091b44 | 1) + 0x91850;
  ppppppiStack_368 = (int ******)&ppppppiStack_2d8;
  uStack_350 = extraout_r2;
  uStack_34c = extraout_r3_00;
  puStack_334 = puVar10;
  uStack_330 = unaff_d8;
  uStack_328 = unaff_d9;
  uStack_320 = unaff_d10;
  uStack_318 = unaff_d11;
  uStack_310 = unaff_d12;
  uStack_308 = unaff_d13;
  uStack_300 = unaff_d14;
  ppppppiStack_2d8 = &pppppiStack_248;
  func_0x00e0bfbc(auStack_388);
  if (uVar5 == 0) {
    puVar3 = (undefined4 *)0xffffffff;
    uStack_384 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar15;
    uStack_384 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar15;
    uStack_384 = 0xffffffff;
    uVar15 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar15;
    uStack_384 = 0xffffffff;
    uVar15 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar15;
    uStack_384 = 0xffffffff;
    uVar15 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar15;
    bRam0141c710 = 1;
  }
  uStack_3a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_3ac = 0;
  if (*(int *)(iStack_38c + 0x40) == 0) {
    uStack_384 = 0xffffffff;
    func_0x00e899f0();
    uVar12 = uStack_2c8;
LAB_00091b1a:
    uStack_384 = uVar13;
    func_0x00e899f0();
  }
  else {
    uVar13 = 0xffffffff;
    uStack_384 = 0xffffffff;
    func_0x00e97d5c(&uStack_394,8);
    uVar12 = uStack_338;
    puVar3 = puStack_344;
    uVar5 = uStack_348;
    puVar10 = puStack_390;
    uStack_384 = 0xffffffff;
    uStack_3e0 = uStack_348;
    puStack_3dc = puStack_344;
    uStack_3d8 = uStack_340;
    uStack_3d4 = uStack_33c;
    uStack_3d0 = uStack_338;
    puStack_3cc = puStack_390;
    (*(code *)*puStack_390)(uStack_394,uStack_354,uStack_350,uStack_34c);
    if (*(int *)(iStack_38c + 0x3c) == 0) goto LAB_00091b1a;
    uStack_384 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_3ac,*(int *)(iStack_38c + 0x3c),*(undefined4 *)PTR_DAT_0127d2bc);
    puStack_3c4 = (undefined4 *)PTR_DAT_0127d150;
    puStack_3c8 = (undefined4 *)PTR_DAT_0127d19c;
    do {
      do {
        uStack_384 = 5;
        iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_3ac,*puStack_3c4);
        if (iVar2 != 1) goto LAB_00091a38;
        uStack_384 = 6;
        iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_3ac,*puStack_3c8);
        if (iVar2 == 0) {
          uStack_384 = 1;
          func_0x00e899f0();
          iVar2 = extraout_r2_00;
        }
        uStack_384 = 2;
        iStack_3c0 = iVar2;
        iVar2 = UIControl::get_Enable(iVar2,0);
      } while (iVar2 == 0);
      uStack_384 = 3;
      func_0x00e97d5c(&uStack_39c,8,iStack_3c0);
      uVar12 = uStack_348;
      uStack_384 = 4;
      uStack_3e0 = uStack_348;
      puStack_3dc = puStack_344;
      uStack_3d8 = uStack_340;
      uStack_3d4 = uStack_33c;
      uStack_3d0 = uStack_338;
      puStack_3cc = puStack_398;
      iVar2 = (*(code *)*puStack_398)(uStack_39c,uStack_354,uStack_350,uStack_34c);
    } while (iVar2 == 0);
    puVar3 = (undefined4 *)0x1;
    puVar10 = (undefined4 *)0x71;
    while( true ) {
      uVar13 = 0;
      uVar5 = 0xffffffff;
      uStack_3bc = uStack_3ac;
      uStack_3b8 = uStack_3a8;
      uStack_3b4 = uStack_3a4;
      uStack_3b0 = uStack_3a0;
      uStack_384 = 0xffffffff;
      iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar2 == 0) break;
      uStack_384 = 0xffffffff;
      func_0x00e97d9c(&uStack_394,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_384 = 0xffffffff;
      (*(code *)*puStack_390)(uStack_394);
      if ((puVar10 == (undefined4 *)0x61) || (puVar10 != (undefined4 *)0x71)) {
        uStack_384 = 0xffffffff;
        uStack_3e0 = uStack_348;
        puStack_3dc = puStack_344;
        uStack_3d8 = uStack_340;
        uStack_3d4 = uStack_33c;
        uStack_3d0 = uStack_338;
        puVar3 = (undefined4 *)UIPanelX::HandleInput(iStack_38c,uStack_354,uStack_350,uStack_34c);
      }
      func_0x00e0bfa4(auStack_388);
      if (*(undefined4 **)PTR____stack_chk_guard_0127c00c == puStack_334) {
        return puVar3;
      }
      func_0x00e0bf54();
LAB_00091a38:
      puVar10 = (undefined4 *)0x61;
      puVar3 = (undefined4 *)0x0;
    }
  }
  uStack_384 = uVar5;
  func_0x00e899f0();
  uStack_384 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_384 = 0xffffffff;
  func_0x00085808(uVar13);
  iVar2 = *(int *)(extraout_r3_01 + 0x28);
  iStack_3f4 = extraout_r3_01 << 4;
  iStack_3ec = (int)puVar10 << 6;
  uStack_3e4 = 0x91b3f;
  uStack_404 = unaff_d8;
  uStack_3fc = uVar13;
  uStack_3f8 = uVar12;
  puStack_3f0 = puVar3;
  ppppppiStack_3e8 = (int ******)&ppppppiStack_2d8;
  if (cRam0141c714 == '\0') {
    uVar13 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar13;
    cRam0141c714 = '\x01';
  }
  if (extraout_r1_00 == *(undefined4 **)(iVar2 + 0x40)) {
    if (extraout_r2_01 != 3) {
      return *(undefined4 **)(iVar2 + 0x40);
    }
    if (*(int *)(iVar2 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_40c,0x14);
      uVar13 = (*(code *)*puStack_408)(uStack_40c);
      iVar4 = *(int *)(iVar2 + 8);
      if (iVar4 != 0) {
        uVar16 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
        uVar15 = func_0x00e0bf50(extraout_r3_01,(int)uVar16);
        uVar13 = func_0x00e97d9c(&uStack_40c,1,*(undefined4 *)PTR_DAT_0127d394,iVar4);
        uVar8 = 1;
        pcVar11 = (code *)*puStack_408;
        goto LAB_00091c44;
      }
    }
  }
  else if (extraout_r1_00 != (undefined4 *)0x0) {
    iVar4 = *(int *)(iVar2 + 8);
    uVar13 = UIControl::get_Id(extraout_r1_00,0);
    if (iVar4 != 0) {
      func_0x00e97d9c(&uStack_40c,1,*(undefined4 *)PTR_DAT_0127d394,iVar4);
      uVar16 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
      uVar8 = 0;
      pcVar11 = (code *)*puStack_408;
      uVar15 = (undefined4)uVar16;
      uVar13 = uVar15;
LAB_00091c44:
      puVar3 = (undefined4 *)(*pcVar11)(uVar13,uStack_40c,iVar2,uVar8,uVar15);
      return puVar3;
    }
  }
  puVar3 = (undefined4 *)func_0x00e899f0();
  if (cRam0141c68c == '\x01') {
    uVar13 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar13 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar13;
    cRam0141c68c = '\x01';
  }
  uVar13 = func_0x00e919f4(uVar13);
  System.Collections.ArrayList::_ctor(uVar13,0);
  puVar3[0xd] = uVar13;
  UIControl::_ctor(puVar3,0);
  UIControl::set_Visible(puVar3,0,0);
  *(undefined1 *)((int)puVar3 + 0x21) = 0;
  return puVar3;
}



// void UISliderIAP__SetSelection (UISliderIAP_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x8cdfc

/* WARNING: Removing unreachable block (ram,0x0009110e) */
/* WARNING: Removing unreachable block (ram,0x00091248) */

undefined4 * UISliderIAP::SetSelection(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  undefined4 *extraout_r1;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 uVar9;
  int extraout_r3;
  undefined4 extraout_r3_00;
  int extraout_r3_01;
  int unaff_r6;
  int iVar10;
  undefined4 *puVar11;
  code *pcVar12;
  undefined4 unaff_r10;
  uint uVar13;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s3;
  longlong lVar14;
  uint extraout_s3_00;
  undefined8 unaff_d8;
  undefined4 uVar15;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 in_d16;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 uStack_3ec;
  undefined4 *puStack_3e8;
  undefined8 uStack_3e4;
  undefined4 uStack_3dc;
  uint uStack_3d8;
  int iStack_3d4;
  undefined4 *puStack_3d0;
  int iStack_3cc;
  int ******ppppppiStack_3c8;
  undefined4 uStack_3c4;
  uint uStack_3c0;
  undefined4 *puStack_3bc;
  uint uStack_3b8;
  undefined4 uStack_3b4;
  uint uStack_3b0;
  undefined4 *puStack_3ac;
  undefined4 *puStack_3a8;
  undefined4 *puStack_3a4;
  int iStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 *puStack_378;
  undefined4 uStack_374;
  undefined4 *puStack_370;
  int iStack_36c;
  undefined1 auStack_368 [4];
  uint uStack_364;
  undefined *puStack_350;
  int iStack_34c;
  int ******ppppppiStack_348;
  int iStack_344;
  undefined1 *puStack_340;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  uint uStack_328;
  undefined4 *puStack_324;
  uint uStack_320;
  undefined4 uStack_31c;
  uint uStack_318;
  undefined4 *puStack_314;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  int *****pppppiStack_2b8;
  undefined4 uStack_2b4;
  uint uStack_2b0;
  undefined4 *puStack_2ac;
  uint uStack_2a8;
  undefined4 uStack_2a4;
  uint uStack_2a0;
  undefined4 *puStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 *puStack_284;
  int ****ppppiStack_228;
  undefined4 uStack_224;
  undefined4 *puStack_220;
  undefined4 *puStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 uStack_1f0;
  undefined4 *puStack_1ec;
  int iStack_1e8;
  undefined1 auStack_1e4 [4];
  undefined4 uStack_1e0;
  undefined *puStack_1cc;
  int iStack_1c8;
  int ****ppppiStack_1c4;
  int iStack_1c0;
  undefined1 *puStack_1bc;
  int ***pppiStack_158;
  undefined4 uStack_154;
  undefined1 auStack_150 [12];
  undefined4 *puStack_144;
  int iStack_140;
  undefined4 *puStack_13c;
  undefined4 *puStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 *puStack_a0;
  undefined *puStack_8c;
  int iStack_88;
  int ***pppiStack_84;
  int iStack_80;
  undefined1 *puStack_7c;
  int **ppiStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int iStack_c;
  
  puVar2 = *(undefined4 **)(param_1 + 0x40);
  if (puVar2 != (undefined4 *)0x0) {
    in_d16 = CONCAT44(param_2,param_2);
    in_d0 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),puVar2[0x1c]);
  }
  uVar16 = FixedToFP(in_d16,0,0,0,0x20);
  uVar16 = FloatVectorMult(uVar16,in_d0,2,0x20);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[0x16] = (int)uVar16;
    return puVar2;
  }
  iVar3 = func_0x00e899f0();
  iStack_c = 0x90e27;
  ppiStack_18 = &piStack_10;
  if (*(int *)(iVar3 + 0x40) != 0) {
    return (undefined4 *)(uint)*(byte *)(*(int *)(iVar3 + 0x40) + 0x41);
  }
  piStack_10 = (int *)((int)register0x00000054 + -8);
  iStack_ac = func_0x00e899f0(0);
  cVar1 = cRam0141c708;
  uStack_14 = 0x90e3d;
  puStack_7c = auStack_150;
  iStack_88 = iRam000912a8 + 0x90e78;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  iStack_80 = (uRam000912ac | 1) + 0x90e8c;
  pppiStack_84 = &ppiStack_18;
  func_0x00e0bfbc(auStack_a4);
  if (cVar1 == '\0') {
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar4;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar4;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar4;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar4;
    cRam0141c708 = '\x01';
  }
  uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar2 = &uStack_f4;
  uStack_f4 = 0;
  uStack_104 = 0;
  uStack_f0 = uStack_100;
  uStack_ec = uStack_fc;
  uStack_e8 = uStack_f8;
  if (*(int *)(iStack_ac + 0x3c) == 0) {
LAB_00091274:
    puStack_a0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_144 = (undefined4 *)PTR_DAT_0127d2bc;
    puStack_a0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_114,*(int *)(iStack_ac + 0x3c),*(undefined4 *)PTR_DAT_0127d2bc);
    uStack_f4 = uStack_114;
    uStack_f0 = uStack_110;
    uStack_ec = uStack_10c;
    uStack_e8 = uStack_108;
    puStack_138 = (undefined4 *)PTR_DAT_0127d150;
    puStack_13c = (undefined4 *)PTR_DAT_0127d19c;
    while( true ) {
      puStack_a0 = (undefined4 *)0x11;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_f4,*puStack_138);
      puVar11 = puStack_138;
      if (iVar3 != 1) break;
      puStack_a0 = (undefined4 *)0x12;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_f4,*puStack_13c);
      if (iVar3 == 0) {
        puStack_a0 = (undefined4 *)0x1;
        iVar3 = func_0x00e899f0();
      }
      if (*(int *)(iVar3 + 0x3c) == 0) {
        puStack_a0 = (undefined4 *)0x2;
        iVar3 = func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0x3;
      iStack_140 = iVar3;
      func_0x00e97d5c(&uStack_e4,5);
      puStack_a0 = (undefined4 *)0x4;
      (*(code *)*puStack_e0)(uStack_e4);
      if (*(int *)(iStack_140 + 0x40) == 0) {
        puStack_a0 = (undefined4 *)0x5;
        func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0x6;
      func_0x00e97d5c(&uStack_dc,5);
      puStack_a0 = (undefined4 *)0x7;
      (*(code *)*puStack_d8)(uStack_dc);
      if (*(int *)(iStack_140 + 0x44) == 0) {
        puStack_a0 = (undefined4 *)0x8;
        func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0x9;
      func_0x00e97d5c(&uStack_d4,5);
      puStack_a0 = (undefined4 *)0xa;
      (*(code *)*puStack_d0)(uStack_d4);
      if (*(int *)(iStack_140 + 0x48) == 0) {
        puStack_a0 = (undefined4 *)0xb;
        func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0xc;
      func_0x00e97d5c(&uStack_cc,5);
      puStack_a0 = (undefined4 *)0xd;
      (*(code *)*puStack_c8)(uStack_cc);
      if (*(int *)(iStack_140 + 0x4c) == 0) {
        puStack_a0 = (undefined4 *)0xe;
        func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0xf;
      func_0x00e97d5c(&uStack_c4,5);
      puStack_a0 = (undefined4 *)0x10;
      (*(code *)*puStack_c0)(uStack_c4);
    }
    unaff_r10 = 0;
    puVar2 = (undefined4 *)0xffffffff;
    uStack_124 = uStack_f4;
    uStack_120 = uStack_f0;
    uStack_11c = uStack_ec;
    uStack_118 = uStack_e8;
    puStack_a0 = (undefined4 *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
    if (iVar3 != 0) {
      puStack_a0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_b4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_a0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_b0)(uStack_b4);
      unaff_r6 = 0;
      iStack_140 = 0;
      uStack_a8 = 0;
      if (*(int *)(iStack_ac + 0x3c) == 0) goto LAB_00091274;
      puStack_a0 = (undefined4 *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_104,*(int *)(iStack_ac + 0x3c),*puStack_144);
      puStack_138 = puVar11;
      while( true ) {
        puStack_a0 = (undefined4 *)0x17;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_104,*puStack_138);
        unaff_r6 = iStack_140;
        if (iVar3 != 1) break;
        puStack_a0 = (undefined4 *)0x18;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_104,*puStack_13c);
        if (iVar3 == 0) {
          puStack_a0 = (undefined4 *)0x13;
          iVar3 = func_0x00e899f0();
        }
        if (*(int *)(iVar3 + 0x50) == 0) {
          puStack_a0 = (undefined4 *)0x14;
          func_0x00e899f0();
        }
        puStack_a0 = (undefined4 *)0x15;
        func_0x00e97d5c(&uStack_bc,5);
        puStack_a0 = (undefined4 *)0x16;
        (*(code *)*puStack_b8)(uStack_bc);
      }
      puVar2 = (undefined4 *)0xffffffff;
      uStack_134 = uStack_104;
      uStack_130 = uStack_100;
      uStack_12c = uStack_fc;
      uStack_128 = uStack_f8;
      puStack_a0 = (undefined4 *)0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar3 != 0) {
        puStack_a0 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_b4,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_a0 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_b0)(uStack_b4);
        puStack_a0 = (undefined4 *)0xffffffff;
        UIPanelX::Draw(iStack_ac);
        puVar2 = (undefined4 *)func_0x00e0bfa4(auStack_a4);
        return puVar2;
      }
    }
  }
  puStack_a0 = puVar2;
  func_0x00e899f0();
  puStack_a0 = (undefined4 *)0xffffffff;
  func_0x00085808(unaff_r10);
  puStack_a0 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_a0 = (undefined4 *)0xffffffff;
  iStack_1e8 = func_0x00085808(unaff_r6);
  *(char *)(extraout_r3 + 0x10) = (char)iStack_1e8;
  cVar1 = cRam0141c70c;
  uStack_154 = 0x912a7;
  puStack_1bc = (undefined1 *)&puStack_220;
  iStack_1c8 = iRam00091514 + 0x912ea;
  puStack_1cc = PTR____gxx_personality_sj0_0127c070;
  iStack_1c0 = (uRam00091518 | 1) + 0x912fc;
  ppppiStack_1c4 = &pppiStack_158;
  pppiStack_158 = &ppiStack_18;
  func_0x00e0bfbc(auStack_1e4);
  if (cVar1 == '\0') {
    uStack_1e0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar4;
    uStack_1e0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_1e0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar4;
    uStack_1e0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar4;
    uStack_1e0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar4;
    cRam0141c70c = '\x01';
  }
  uStack_204 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_200 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_208 = 0;
  uStack_1e0 = 0xffffffff;
  UIPanelX::Destory(iStack_1e8);
  if (*(int *)(iStack_1e8 + 0x3c) == 0) {
LAB_000914ca:
    puVar2 = (undefined4 *)func_0x00e0bfa4(auStack_1e4);
    return puVar2;
  }
  uStack_1e0 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_208,*(int *)(iStack_1e8 + 0x3c),*(undefined4 *)PTR_DAT_0127d2bc);
  puStack_21c = (undefined4 *)PTR_DAT_0127d150;
  puStack_220 = (undefined4 *)PTR_DAT_0127d19c;
  while( true ) {
    uStack_1e0 = 3;
    iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_208,*puStack_21c);
    if (iVar3 != 1) break;
    uStack_1e0 = 4;
    iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                      (&uStack_208,*puStack_220);
    if (iVar3 != 0) {
      uStack_1e0 = 1;
      func_0x00e97d5c(&uStack_1f8,7);
      uStack_1e0 = 2;
      (*(code *)*puStack_1f4)(uStack_1f8);
    }
  }
  uStack_218 = uStack_208;
  uStack_214 = uStack_204;
  uStack_210 = uStack_200;
  uStack_20c = uStack_1fc;
  uStack_1e0 = 0xffffffff;
  iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
  if (iVar3 == 0) {
    uStack_1e0 = 0xffffffff;
    func_0x00e899f0();
    uStack_1e0 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_1e0 = 0xffffffff;
    func_0x00e97d9c(&uStack_1f0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_1e0 = 0xffffffff;
    (*(code *)*puStack_1ec)(uStack_1f0);
    if (*(int *)(iStack_1e8 + 0x3c) != 0) {
      uStack_1e0 = 0xffffffff;
      func_0x00e97d5c(&uStack_1f0,0x17);
      uStack_1e0 = 0xffffffff;
      (*(code *)*puStack_1ec)(uStack_1f0);
      goto LAB_000914ca;
    }
  }
  uStack_1e0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1e0 = 0xffffffff;
  iVar3 = func_0x00e0bfa0();
  uStack_224 = 0x91515;
  ppppiStack_228 = &pppiStack_158;
  if (*(int *)(iVar3 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_288,6);
    (*(code *)*puStack_284)(uStack_288);
    iVar5 = *(int *)(iVar3 + 0x40);
    if (iVar5 != 0) {
      uStack_2b0 = 0;
      UnityEngine.Mathf::Clamp
                (0,*(undefined4 *)(iVar5 + 0x58),*(undefined4 *)(iVar5 + 0x50),
                 *(undefined4 *)(iVar5 + 0x54));
      if (*(int *)(iVar3 + 0x40) != 0) {
        iVar5 = iVar3 + 0x44;
        uVar4 = UnityEngine.Rect::get_x(iVar5,0);
        uVar16 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 0x54)),0,0,0,0x20);
        unaff_d8 = 0x41a0000041a00000;
        uVar16 = FloatVectorMult(uVar16,0x3f0000003f000000,2,0x20);
        unaff_d10 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar16,2);
        uVar4 = UnityEngine.Rect::get_y(iVar5,0);
        unaff_d12 = CONCAT44(uVar4,uVar4);
        uVar4 = UnityEngine.Rect::get_height(iVar5,0);
        unaff_d14 = FloatVectorMult(CONCAT44(uVar4,uVar4),0x3f0000003f000000,2,0x20);
        if (*(int *)(iVar3 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_288,0x14);
          puStack_29c = (undefined4 *)(*(code *)*puStack_284)(uStack_288);
          if (0 < (int)puStack_29c) {
            unaff_d8 = FloatVectorAdd(unaff_d10,0x41a0000041a00000,2);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d14,2);
            unaff_d14 = 0xbf000000bf000000;
            iVar10 = 0;
            unaff_d12 = FixedToFP(CONCAT44(puStack_29c,puStack_29c),0,0,0,0x20);
            do {
              if (*(int *)(iVar3 + 0x3c) == 0) goto LAB_000917c6;
              func_0x00e97d5c(&uStack_288,0x1f);
              uVar6 = (*(code *)*puStack_284)(uStack_288,iVar10);
              iVar7 = 0;
              if (uVar6 != 0) {
                iVar7 = *(int *)(iVar3 + 0x40);
              }
              if (uVar6 == 0 || iVar7 == 0) goto LAB_000917c6;
              uVar15 = *(undefined4 *)(iVar7 + 0x70);
              uStack_2b0 = 0;
              uVar4 = UnityEngine.Mathf::Clamp
                                (0,*(undefined4 *)(iVar7 + 0x58),*(undefined4 *)(iVar7 + 0x50),
                                 *(undefined4 *)(iVar7 + 0x54));
              uVar16 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
              unaff_d11 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar3 + 0x54)),0,0,0,
                                    0x20);
              uVar16 = FloatVectorMult(uVar16,CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar15),2,
                                       0x20);
              uVar16 = FloatVectorAdd(unaff_d8,uVar16,2);
              uVar16 = FloatVectorSub(uVar16,CONCAT44(uVar4,uVar4),2,0x20);
              uVar18 = FloatVectorMult(unaff_d11,0xbf000000bf000000,2,0x20);
              unaff_d9 = FloatVectorAdd(uVar16,uVar18,2);
              fVar8 = (float)UnityEngine.Rect::get_x(iVar5,0);
              uVar16 = FloatVectorAdd(unaff_d11,unaff_d9,2);
              if (fVar8 <= (float)uVar16) {
                uVar15 = *(undefined4 *)(iVar3 + 0x54);
                uStack_2a0 = uVar6;
                uVar4 = UnityEngine.Rect::get_x(iVar5,0);
                if (*(int *)(iVar3 + 0x40) == 0) goto LAB_000917c6;
                uVar16 = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
                uVar18 = FloatVectorMult(unaff_d12,
                                         CONCAT44(extraout_s1_03,
                                                  *(undefined4 *)(*(int *)(iVar3 + 0x40) + 0x70)),2,
                                         0x20);
                lVar14 = FloatVectorAdd(unaff_d9,uVar16,2);
                uVar16 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar18,2);
                if ((float)uVar16 < (float)lVar14) {
                  uVar15 = *(undefined4 *)(iVar3 + 0x54);
                  uVar4 = UnityEngine.Rect::get_x(iVar5,0);
                  if (*(int *)(iVar3 + 0x40) == 0) goto LAB_000917c6;
                  uVar16 = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
                  uVar17 = FloatVectorMult(unaff_d12,
                                           CONCAT44(extraout_s1_04,
                                                    *(undefined4 *)(*(int *)(iVar3 + 0x40) + 0x70)),
                                           2,0x20);
                  uVar18 = FloatVectorAdd(unaff_d9,uVar16,2);
                  unaff_d11 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar17,2);
                  uVar4 = UnityEngine.Rect::get_x(iVar5,0);
                  lVar14 = (ulonglong)extraout_s3_00 << 0x20;
                  uVar16 = CONCAT44(extraout_s1_05,*(undefined4 *)(iVar3 + 0x54));
                  uVar17 = FloatVectorSub(uVar18,unaff_d11,2,0x20);
                  uVar18 = FixedToFP(uVar16,0,0,0,0x20);
                  uVar18 = FloatVectorSub(CONCAT44(uVar4,uVar4),uVar18,2,0x20);
                  unaff_d9 = FloatVectorAdd(uVar17,uVar18,2);
                }
                uVar15 = (undefined4)((ulonglong)uVar16 >> 0x20);
                uVar4 = (undefined4)((ulonglong)lVar14 >> 0x20);
                uVar6 = uStack_2a0;
              }
              else {
                uVar4 = UnityEngine.Rect::get_x(iVar5,0);
                if (*(int *)(iVar3 + 0x40) == 0) goto LAB_000917c6;
                unaff_d11 = CONCAT44(uVar4,uVar4);
                unaff_d13 = FloatVectorMult(unaff_d12,
                                            CONCAT44(extraout_s1_01,
                                                     *(undefined4 *)(*(int *)(iVar3 + 0x40) + 0x70))
                                            ,2,0x20);
                uVar4 = UnityEngine.Rect::get_x(iVar5,0);
                uVar18 = FloatVectorAdd(unaff_d11,unaff_d13,2);
                uVar16 = FloatVectorSub(CONCAT44(uVar4,uVar4),unaff_d9,2,0x20);
                unaff_d9 = FloatVectorSub(uVar18,uVar16,2,0x20);
                uVar4 = extraout_s3;
                uVar15 = extraout_s1_02;
              }
              uVar18 = FixedToFP(CONCAT44(uVar4,*(undefined4 *)(iVar3 + 0x58)),0,0,0,0x20);
              puStack_2ac = (undefined4 *)0x0;
              uVar16 = FixedToFP(CONCAT44(uVar15,*(undefined4 *)(iVar3 + 0x54)),0,0,0,0x20);
              uVar17 = FloatVectorMult(uVar18,0xbf000000bf000000,2,0x20);
              uStack_2b0 = (uint)uVar18;
              uVar18 = FloatVectorAdd(unaff_d10,uVar17,2);
              uStack_294 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_290 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              uStack_28c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              uStack_298 = 0;
              UnityEngine.Rect::_ctor(&uStack_298,(int)unaff_d9,(int)uVar18,(int)uVar16);
              uStack_2b0 = uStack_28c;
              UISliderIAP.UIIAPIcon::set_Rect(uVar6,uStack_298,uStack_294,uStack_290);
              uStack_2b0 = *(uint *)(iVar3 + 0x50);
              UISliderIAP.UIIAPIcon::SetClip
                        (uVar6,*(undefined4 *)(iVar3 + 0x44),*(undefined4 *)(iVar3 + 0x48),
                         *(undefined4 *)(iVar3 + 0x4c));
              iVar10 = iVar10 + 1;
            } while (iVar10 < (int)puStack_29c);
          }
          return puStack_29c;
        }
      }
    }
  }
LAB_000917c6:
  uVar16 = func_0x00e899f0();
  uStack_334 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iStack_36c = (int)uVar16;
  uStack_2b4 = 0x917cb;
  puStack_340 = (undefined1 *)&uStack_3c0;
  puVar11 = *(undefined4 **)PTR____stack_chk_guard_0127c00c;
  uVar4 = 0x141c710;
  puVar2 = &uStack_334;
  uStack_318 = uStack_2a0;
  uStack_31c = uStack_2a4;
  uStack_320 = uStack_2a8;
  uStack_328 = uStack_2b0;
  puStack_324 = puStack_2ac;
  uVar6 = (uint)bRam0141c710;
  puStack_350 = PTR____gxx_personality_sj0_0127c070;
  iStack_34c = iRam00091b40 + 0x91848;
  iStack_344 = (uRam00091b44 | 1) + 0x91850;
  ppppppiStack_348 = &pppppiStack_2b8;
  uStack_330 = extraout_r2;
  uStack_32c = extraout_r3_00;
  puStack_314 = puVar11;
  uStack_310 = unaff_d8;
  uStack_308 = unaff_d9;
  uStack_300 = unaff_d10;
  uStack_2f8 = unaff_d11;
  uStack_2f0 = unaff_d12;
  uStack_2e8 = unaff_d13;
  uStack_2e0 = unaff_d14;
  pppppiStack_2b8 = &ppppiStack_228;
  func_0x00e0bfbc(auStack_368);
  if (uVar6 == 0) {
    puVar2 = (undefined4 *)0xffffffff;
    uStack_364 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar15;
    uStack_364 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar15;
    uStack_364 = 0xffffffff;
    uVar15 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar15;
    uStack_364 = 0xffffffff;
    uVar15 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar15;
    uStack_364 = 0xffffffff;
    uVar15 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar15;
    bRam0141c710 = 1;
  }
  uStack_388 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_384 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_380 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38c = 0;
  if (*(int *)(iStack_36c + 0x40) == 0) {
    uStack_364 = 0xffffffff;
    func_0x00e899f0();
    uVar13 = uStack_2a8;
LAB_00091b1a:
    uStack_364 = uVar4;
    func_0x00e899f0();
  }
  else {
    uVar4 = 0xffffffff;
    uStack_364 = 0xffffffff;
    func_0x00e97d5c(&uStack_374,8);
    uVar13 = uStack_318;
    puVar2 = puStack_324;
    uVar6 = uStack_328;
    puVar11 = puStack_370;
    uStack_364 = 0xffffffff;
    uStack_3c0 = uStack_328;
    puStack_3bc = puStack_324;
    uStack_3b8 = uStack_320;
    uStack_3b4 = uStack_31c;
    uStack_3b0 = uStack_318;
    puStack_3ac = puStack_370;
    (*(code *)*puStack_370)(uStack_374,uStack_334,uStack_330,uStack_32c);
    if (*(int *)(iStack_36c + 0x3c) == 0) goto LAB_00091b1a;
    uStack_364 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_38c,*(int *)(iStack_36c + 0x3c),*(undefined4 *)PTR_DAT_0127d2bc);
    puStack_3a4 = (undefined4 *)PTR_DAT_0127d150;
    puStack_3a8 = (undefined4 *)PTR_DAT_0127d19c;
    do {
      do {
        uStack_364 = 5;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_38c,*puStack_3a4);
        if (iVar3 != 1) goto LAB_00091a38;
        uStack_364 = 6;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_38c,*puStack_3a8);
        if (iVar3 == 0) {
          uStack_364 = 1;
          func_0x00e899f0();
          iVar3 = extraout_r2_00;
        }
        uStack_364 = 2;
        iStack_3a0 = iVar3;
        iVar3 = UIControl::get_Enable(iVar3,0);
      } while (iVar3 == 0);
      uStack_364 = 3;
      func_0x00e97d5c(&uStack_37c,8,iStack_3a0);
      uVar13 = uStack_328;
      uStack_364 = 4;
      uStack_3c0 = uStack_328;
      puStack_3bc = puStack_324;
      uStack_3b8 = uStack_320;
      uStack_3b4 = uStack_31c;
      uStack_3b0 = uStack_318;
      puStack_3ac = puStack_378;
      iVar3 = (*(code *)*puStack_378)(uStack_37c,uStack_334,uStack_330,uStack_32c);
    } while (iVar3 == 0);
    puVar2 = (undefined4 *)0x1;
    puVar11 = (undefined4 *)0x71;
    while( true ) {
      uVar4 = 0;
      uVar6 = 0xffffffff;
      uStack_39c = uStack_38c;
      uStack_398 = uStack_388;
      uStack_394 = uStack_384;
      uStack_390 = uStack_380;
      uStack_364 = 0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar3 == 0) break;
      uStack_364 = 0xffffffff;
      func_0x00e97d9c(&uStack_374,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_364 = 0xffffffff;
      (*(code *)*puStack_370)(uStack_374);
      if ((puVar11 == (undefined4 *)0x61) || (puVar11 != (undefined4 *)0x71)) {
        uStack_364 = 0xffffffff;
        uStack_3c0 = uStack_328;
        puStack_3bc = puStack_324;
        uStack_3b8 = uStack_320;
        uStack_3b4 = uStack_31c;
        uStack_3b0 = uStack_318;
        puVar2 = (undefined4 *)UIPanelX::HandleInput(iStack_36c,uStack_334,uStack_330,uStack_32c);
      }
      func_0x00e0bfa4(auStack_368);
      if (*(undefined4 **)PTR____stack_chk_guard_0127c00c == puStack_314) {
        return puVar2;
      }
      func_0x00e0bf54();
LAB_00091a38:
      puVar11 = (undefined4 *)0x61;
      puVar2 = (undefined4 *)0x0;
    }
  }
  uStack_364 = uVar6;
  func_0x00e899f0();
  uStack_364 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_364 = 0xffffffff;
  func_0x00085808(uVar4);
  iVar3 = *(int *)(extraout_r3_01 + 0x28);
  iStack_3d4 = extraout_r3_01 << 4;
  iStack_3cc = (int)puVar11 << 6;
  uStack_3c4 = 0x91b3f;
  uStack_3e4 = unaff_d8;
  uStack_3dc = uVar4;
  uStack_3d8 = uVar13;
  puStack_3d0 = puVar2;
  ppppppiStack_3c8 = &pppppiStack_2b8;
  if (cRam0141c714 == '\0') {
    uVar4 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    cRam0141c714 = '\x01';
  }
  uVar6 = uStack_3c0;
  if (extraout_r1 == *(undefined4 **)(iVar3 + 0x40)) {
    if (extraout_r2_01 != 3) {
      return *(undefined4 **)(iVar3 + 0x40);
    }
    if (*(int *)(iVar3 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_3ec,0x14);
      uVar4 = (*(code *)*puStack_3e8)(uStack_3ec);
      iVar5 = *(int *)(iVar3 + 8);
      if (iVar5 != 0) {
        uVar16 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        uVar15 = func_0x00e0bf50(extraout_r3_01,(int)uVar16);
        uVar4 = func_0x00e97d9c(&uStack_3ec,1,*(undefined4 *)PTR_DAT_0127d394,iVar5);
        uVar9 = 1;
        pcVar12 = (code *)*puStack_3e8;
        goto LAB_00091c44;
      }
    }
  }
  else if (extraout_r1 != (undefined4 *)0x0) {
    iVar5 = *(int *)(iVar3 + 8);
    uVar4 = UIControl::get_Id(extraout_r1,0);
    if (iVar5 != 0) {
      func_0x00e97d9c(&uStack_3ec,1,*(undefined4 *)PTR_DAT_0127d394,iVar5);
      uVar16 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
      uVar9 = 0;
      pcVar12 = (code *)*puStack_3e8;
      uVar15 = (undefined4)uVar16;
      uVar4 = uVar15;
LAB_00091c44:
      puVar2 = (undefined4 *)(*pcVar12)(uVar4,uStack_3ec,iVar3,uVar9,uVar15,uVar6,puStack_3e8);
      return puVar2;
    }
  }
  puVar2 = (undefined4 *)func_0x00e899f0();
  if (cRam0141c68c == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    cRam0141c68c = '\x01';
  }
  uVar4 = func_0x00e919f4(uVar4);
  System.Collections.ArrayList::_ctor(uVar4,0);
  puVar2[0xd] = uVar4;
  UIControl::_ctor(puVar2,0);
  UIControl::set_Visible(puVar2,0,0);
  *(undefined1 *)((int)puVar2 + 0x21) = 0;
  return puVar2;
}



// bool UISliderIAP__GetScrollerState (UISliderIAP_o* __this, const MethodInfo* method);
// RVA 0x8ce28

/* WARNING: Removing unreachable block (ram,0x0009110e) */
/* WARNING: Removing unreachable block (ram,0x00091248) */

undefined4 * UISliderIAP::GetScrollerState(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  undefined4 *extraout_r1;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 uVar8;
  int extraout_r3;
  undefined4 extraout_r3_00;
  int extraout_r3_01;
  undefined4 *puVar9;
  int unaff_r6;
  int iVar10;
  undefined4 *puVar11;
  code *pcVar12;
  undefined4 unaff_r10;
  uint uVar13;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s3;
  longlong lVar14;
  uint extraout_s3_00;
  undefined8 unaff_d8;
  undefined4 uVar15;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 uStack_3ec;
  undefined4 *puStack_3e8;
  undefined8 uStack_3e4;
  undefined4 uStack_3dc;
  uint uStack_3d8;
  int iStack_3d4;
  undefined4 *puStack_3d0;
  int iStack_3cc;
  int *****pppppiStack_3c8;
  undefined4 uStack_3c4;
  uint uStack_3c0;
  undefined4 *puStack_3bc;
  uint uStack_3b8;
  undefined4 uStack_3b4;
  uint uStack_3b0;
  undefined4 *puStack_3ac;
  undefined4 *puStack_3a8;
  undefined4 *puStack_3a4;
  int iStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 *puStack_378;
  undefined4 uStack_374;
  undefined4 *puStack_370;
  int iStack_36c;
  undefined1 auStack_368 [4];
  uint uStack_364;
  undefined *puStack_350;
  int iStack_34c;
  int *****pppppiStack_348;
  int iStack_344;
  undefined1 *puStack_340;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  uint uStack_328;
  undefined4 *puStack_324;
  uint uStack_320;
  undefined4 uStack_31c;
  uint uStack_318;
  undefined4 *puStack_314;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  int ****ppppiStack_2b8;
  undefined4 uStack_2b4;
  uint uStack_2b0;
  undefined4 *puStack_2ac;
  uint uStack_2a8;
  undefined4 uStack_2a4;
  uint uStack_2a0;
  undefined4 *puStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 *puStack_284;
  int ***pppiStack_228;
  undefined4 uStack_224;
  undefined4 *puStack_220;
  undefined4 *puStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 uStack_1f0;
  undefined4 *puStack_1ec;
  int iStack_1e8;
  undefined1 auStack_1e4 [4];
  undefined4 uStack_1e0;
  undefined *puStack_1cc;
  int iStack_1c8;
  int ***pppiStack_1c4;
  int iStack_1c0;
  undefined1 *puStack_1bc;
  int **ppiStack_158;
  undefined4 uStack_154;
  undefined1 auStack_150 [12];
  undefined4 *puStack_144;
  int iStack_140;
  undefined4 *puStack_13c;
  undefined4 *puStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 *puStack_a0;
  undefined *puStack_8c;
  int iStack_88;
  int **ppiStack_84;
  int iStack_80;
  undefined1 *puStack_7c;
  int *piStack_10;
  int iStack_c;
  
  if (*(int *)(param_1 + 0x40) != 0) {
    return (undefined4 *)(uint)*(byte *)(*(int *)(param_1 + 0x40) + 0x41);
  }
  iStack_ac = func_0x00e899f0(0);
  cVar1 = cRam0141c708;
  iStack_c = 0x90e3d;
  puStack_7c = auStack_150;
  iStack_88 = iRam000912a8 + 0x90e78;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  iStack_80 = (uRam000912ac | 1) + 0x90e8c;
  ppiStack_84 = &piStack_10;
  piStack_10 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_a4);
  if (cVar1 == '\0') {
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar2;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar2;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar2;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar2;
    cRam0141c708 = '\x01';
  }
  uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar9 = &uStack_f4;
  uStack_f4 = 0;
  uStack_104 = 0;
  uStack_f0 = uStack_100;
  uStack_ec = uStack_fc;
  uStack_e8 = uStack_f8;
  if (*(int *)(iStack_ac + 0x3c) == 0) {
LAB_00091274:
    puStack_a0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_144 = (undefined4 *)PTR_DAT_0127d2bc;
    puStack_a0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_114,*(int *)(iStack_ac + 0x3c),*(undefined4 *)PTR_DAT_0127d2bc);
    uStack_f4 = uStack_114;
    uStack_f0 = uStack_110;
    uStack_ec = uStack_10c;
    uStack_e8 = uStack_108;
    puStack_138 = (undefined4 *)PTR_DAT_0127d150;
    puStack_13c = (undefined4 *)PTR_DAT_0127d19c;
    while( true ) {
      puStack_a0 = (undefined4 *)0x11;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_f4,*puStack_138);
      puVar11 = puStack_138;
      if (iVar3 != 1) break;
      puStack_a0 = (undefined4 *)0x12;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_f4,*puStack_13c);
      if (iVar3 == 0) {
        puStack_a0 = (undefined4 *)0x1;
        iVar3 = func_0x00e899f0();
      }
      if (*(int *)(iVar3 + 0x3c) == 0) {
        puStack_a0 = (undefined4 *)0x2;
        iVar3 = func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0x3;
      iStack_140 = iVar3;
      func_0x00e97d5c(&uStack_e4,5);
      puStack_a0 = (undefined4 *)0x4;
      (*(code *)*puStack_e0)(uStack_e4);
      if (*(int *)(iStack_140 + 0x40) == 0) {
        puStack_a0 = (undefined4 *)0x5;
        func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0x6;
      func_0x00e97d5c(&uStack_dc,5);
      puStack_a0 = (undefined4 *)0x7;
      (*(code *)*puStack_d8)(uStack_dc);
      if (*(int *)(iStack_140 + 0x44) == 0) {
        puStack_a0 = (undefined4 *)0x8;
        func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0x9;
      func_0x00e97d5c(&uStack_d4,5);
      puStack_a0 = (undefined4 *)0xa;
      (*(code *)*puStack_d0)(uStack_d4);
      if (*(int *)(iStack_140 + 0x48) == 0) {
        puStack_a0 = (undefined4 *)0xb;
        func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0xc;
      func_0x00e97d5c(&uStack_cc,5);
      puStack_a0 = (undefined4 *)0xd;
      (*(code *)*puStack_c8)(uStack_cc);
      if (*(int *)(iStack_140 + 0x4c) == 0) {
        puStack_a0 = (undefined4 *)0xe;
        func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0xf;
      func_0x00e97d5c(&uStack_c4,5);
      puStack_a0 = (undefined4 *)0x10;
      (*(code *)*puStack_c0)(uStack_c4);
    }
    unaff_r10 = 0;
    puVar9 = (undefined4 *)0xffffffff;
    uStack_124 = uStack_f4;
    uStack_120 = uStack_f0;
    uStack_11c = uStack_ec;
    uStack_118 = uStack_e8;
    puStack_a0 = (undefined4 *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
    if (iVar3 != 0) {
      puStack_a0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_b4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_a0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_b0)(uStack_b4);
      unaff_r6 = 0;
      iStack_140 = 0;
      uStack_a8 = 0;
      if (*(int *)(iStack_ac + 0x3c) == 0) goto LAB_00091274;
      puStack_a0 = (undefined4 *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_104,*(int *)(iStack_ac + 0x3c),*puStack_144);
      puStack_138 = puVar11;
      while( true ) {
        puStack_a0 = (undefined4 *)0x17;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_104,*puStack_138);
        unaff_r6 = iStack_140;
        if (iVar3 != 1) break;
        puStack_a0 = (undefined4 *)0x18;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_104,*puStack_13c);
        if (iVar3 == 0) {
          puStack_a0 = (undefined4 *)0x13;
          iVar3 = func_0x00e899f0();
        }
        if (*(int *)(iVar3 + 0x50) == 0) {
          puStack_a0 = (undefined4 *)0x14;
          func_0x00e899f0();
        }
        puStack_a0 = (undefined4 *)0x15;
        func_0x00e97d5c(&uStack_bc,5);
        puStack_a0 = (undefined4 *)0x16;
        (*(code *)*puStack_b8)(uStack_bc);
      }
      puVar9 = (undefined4 *)0xffffffff;
      uStack_134 = uStack_104;
      uStack_130 = uStack_100;
      uStack_12c = uStack_fc;
      uStack_128 = uStack_f8;
      puStack_a0 = (undefined4 *)0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar3 != 0) {
        puStack_a0 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_b4,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_a0 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_b0)(uStack_b4);
        puStack_a0 = (undefined4 *)0xffffffff;
        UIPanelX::Draw(iStack_ac);
        puVar9 = (undefined4 *)func_0x00e0bfa4(auStack_a4);
        return puVar9;
      }
    }
  }
  puStack_a0 = puVar9;
  func_0x00e899f0();
  puStack_a0 = (undefined4 *)0xffffffff;
  func_0x00085808(unaff_r10);
  puStack_a0 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_a0 = (undefined4 *)0xffffffff;
  iStack_1e8 = func_0x00085808(unaff_r6);
  *(char *)(extraout_r3 + 0x10) = (char)iStack_1e8;
  cVar1 = cRam0141c70c;
  uStack_154 = 0x912a7;
  puStack_1bc = (undefined1 *)&puStack_220;
  iStack_1c8 = iRam00091514 + 0x912ea;
  puStack_1cc = PTR____gxx_personality_sj0_0127c070;
  iStack_1c0 = (uRam00091518 | 1) + 0x912fc;
  pppiStack_1c4 = &ppiStack_158;
  ppiStack_158 = &piStack_10;
  func_0x00e0bfbc(auStack_1e4);
  if (cVar1 == '\0') {
    uStack_1e0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar2;
    uStack_1e0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_1e0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar2;
    uStack_1e0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar2;
    uStack_1e0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar2;
    cRam0141c70c = '\x01';
  }
  uStack_204 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_200 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_208 = 0;
  uStack_1e0 = 0xffffffff;
  UIPanelX::Destory(iStack_1e8);
  if (*(int *)(iStack_1e8 + 0x3c) == 0) {
LAB_000914ca:
    puVar9 = (undefined4 *)func_0x00e0bfa4(auStack_1e4);
    return puVar9;
  }
  uStack_1e0 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_208,*(int *)(iStack_1e8 + 0x3c),*(undefined4 *)PTR_DAT_0127d2bc);
  puStack_21c = (undefined4 *)PTR_DAT_0127d150;
  puStack_220 = (undefined4 *)PTR_DAT_0127d19c;
  while( true ) {
    uStack_1e0 = 3;
    iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_208,*puStack_21c);
    if (iVar3 != 1) break;
    uStack_1e0 = 4;
    iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                      (&uStack_208,*puStack_220);
    if (iVar3 != 0) {
      uStack_1e0 = 1;
      func_0x00e97d5c(&uStack_1f8,7);
      uStack_1e0 = 2;
      (*(code *)*puStack_1f4)(uStack_1f8);
    }
  }
  uStack_218 = uStack_208;
  uStack_214 = uStack_204;
  uStack_210 = uStack_200;
  uStack_20c = uStack_1fc;
  uStack_1e0 = 0xffffffff;
  iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
  if (iVar3 == 0) {
    uStack_1e0 = 0xffffffff;
    func_0x00e899f0();
    uStack_1e0 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_1e0 = 0xffffffff;
    func_0x00e97d9c(&uStack_1f0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_1e0 = 0xffffffff;
    (*(code *)*puStack_1ec)(uStack_1f0);
    if (*(int *)(iStack_1e8 + 0x3c) != 0) {
      uStack_1e0 = 0xffffffff;
      func_0x00e97d5c(&uStack_1f0,0x17);
      uStack_1e0 = 0xffffffff;
      (*(code *)*puStack_1ec)(uStack_1f0);
      goto LAB_000914ca;
    }
  }
  uStack_1e0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1e0 = 0xffffffff;
  iVar3 = func_0x00e0bfa0();
  uStack_224 = 0x91515;
  pppiStack_228 = &ppiStack_158;
  if (*(int *)(iVar3 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_288,6);
    (*(code *)*puStack_284)(uStack_288);
    iVar4 = *(int *)(iVar3 + 0x40);
    if (iVar4 != 0) {
      uStack_2b0 = 0;
      UnityEngine.Mathf::Clamp
                (0,*(undefined4 *)(iVar4 + 0x58),*(undefined4 *)(iVar4 + 0x50),
                 *(undefined4 *)(iVar4 + 0x54));
      if (*(int *)(iVar3 + 0x40) != 0) {
        iVar4 = iVar3 + 0x44;
        uVar2 = UnityEngine.Rect::get_x(iVar4,0);
        uVar17 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 0x54)),0,0,0,0x20);
        unaff_d8 = 0x41a0000041a00000;
        uVar17 = FloatVectorMult(uVar17,0x3f0000003f000000,2,0x20);
        unaff_d10 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar17,2);
        uVar2 = UnityEngine.Rect::get_y(iVar4,0);
        unaff_d12 = CONCAT44(uVar2,uVar2);
        uVar2 = UnityEngine.Rect::get_height(iVar4,0);
        unaff_d14 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x3f0000003f000000,2,0x20);
        if (*(int *)(iVar3 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_288,0x14);
          puStack_29c = (undefined4 *)(*(code *)*puStack_284)(uStack_288);
          if (0 < (int)puStack_29c) {
            unaff_d8 = FloatVectorAdd(unaff_d10,0x41a0000041a00000,2);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d14,2);
            unaff_d14 = 0xbf000000bf000000;
            iVar10 = 0;
            unaff_d12 = FixedToFP(CONCAT44(puStack_29c,puStack_29c),0,0,0,0x20);
            do {
              if (*(int *)(iVar3 + 0x3c) == 0) goto LAB_000917c6;
              func_0x00e97d5c(&uStack_288,0x1f);
              uVar5 = (*(code *)*puStack_284)(uStack_288,iVar10);
              iVar6 = 0;
              if (uVar5 != 0) {
                iVar6 = *(int *)(iVar3 + 0x40);
              }
              if (uVar5 == 0 || iVar6 == 0) goto LAB_000917c6;
              uVar15 = *(undefined4 *)(iVar6 + 0x70);
              uStack_2b0 = 0;
              uVar2 = UnityEngine.Mathf::Clamp
                                (0,*(undefined4 *)(iVar6 + 0x58),*(undefined4 *)(iVar6 + 0x50),
                                 *(undefined4 *)(iVar6 + 0x54));
              uVar17 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
              unaff_d11 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar3 + 0x54)),0,0,0,
                                    0x20);
              uVar17 = FloatVectorMult(uVar17,CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar15),2,
                                       0x20);
              uVar17 = FloatVectorAdd(unaff_d8,uVar17,2);
              uVar17 = FloatVectorSub(uVar17,CONCAT44(uVar2,uVar2),2,0x20);
              uVar18 = FloatVectorMult(unaff_d11,0xbf000000bf000000,2,0x20);
              unaff_d9 = FloatVectorAdd(uVar17,uVar18,2);
              fVar7 = (float)UnityEngine.Rect::get_x(iVar4,0);
              uVar17 = FloatVectorAdd(unaff_d11,unaff_d9,2);
              if (fVar7 <= (float)uVar17) {
                uVar15 = *(undefined4 *)(iVar3 + 0x54);
                uStack_2a0 = uVar5;
                uVar2 = UnityEngine.Rect::get_x(iVar4,0);
                if (*(int *)(iVar3 + 0x40) == 0) goto LAB_000917c6;
                uVar17 = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
                uVar18 = FloatVectorMult(unaff_d12,
                                         CONCAT44(extraout_s1_03,
                                                  *(undefined4 *)(*(int *)(iVar3 + 0x40) + 0x70)),2,
                                         0x20);
                lVar14 = FloatVectorAdd(unaff_d9,uVar17,2);
                uVar17 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar18,2);
                if ((float)uVar17 < (float)lVar14) {
                  uVar15 = *(undefined4 *)(iVar3 + 0x54);
                  uVar2 = UnityEngine.Rect::get_x(iVar4,0);
                  if (*(int *)(iVar3 + 0x40) == 0) goto LAB_000917c6;
                  uVar17 = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
                  uVar16 = FloatVectorMult(unaff_d12,
                                           CONCAT44(extraout_s1_04,
                                                    *(undefined4 *)(*(int *)(iVar3 + 0x40) + 0x70)),
                                           2,0x20);
                  uVar18 = FloatVectorAdd(unaff_d9,uVar17,2);
                  unaff_d11 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar16,2);
                  uVar2 = UnityEngine.Rect::get_x(iVar4,0);
                  lVar14 = (ulonglong)extraout_s3_00 << 0x20;
                  uVar17 = CONCAT44(extraout_s1_05,*(undefined4 *)(iVar3 + 0x54));
                  uVar16 = FloatVectorSub(uVar18,unaff_d11,2,0x20);
                  uVar18 = FixedToFP(uVar17,0,0,0,0x20);
                  uVar18 = FloatVectorSub(CONCAT44(uVar2,uVar2),uVar18,2,0x20);
                  unaff_d9 = FloatVectorAdd(uVar16,uVar18,2);
                }
                uVar15 = (undefined4)((ulonglong)uVar17 >> 0x20);
                uVar2 = (undefined4)((ulonglong)lVar14 >> 0x20);
                uVar5 = uStack_2a0;
              }
              else {
                uVar2 = UnityEngine.Rect::get_x(iVar4,0);
                if (*(int *)(iVar3 + 0x40) == 0) goto LAB_000917c6;
                unaff_d11 = CONCAT44(uVar2,uVar2);
                unaff_d13 = FloatVectorMult(unaff_d12,
                                            CONCAT44(extraout_s1_01,
                                                     *(undefined4 *)(*(int *)(iVar3 + 0x40) + 0x70))
                                            ,2,0x20);
                uVar2 = UnityEngine.Rect::get_x(iVar4,0);
                uVar18 = FloatVectorAdd(unaff_d11,unaff_d13,2);
                uVar17 = FloatVectorSub(CONCAT44(uVar2,uVar2),unaff_d9,2,0x20);
                unaff_d9 = FloatVectorSub(uVar18,uVar17,2,0x20);
                uVar2 = extraout_s3;
                uVar15 = extraout_s1_02;
              }
              uVar18 = FixedToFP(CONCAT44(uVar2,*(undefined4 *)(iVar3 + 0x58)),0,0,0,0x20);
              puStack_2ac = (undefined4 *)0x0;
              uVar17 = FixedToFP(CONCAT44(uVar15,*(undefined4 *)(iVar3 + 0x54)),0,0,0,0x20);
              uVar16 = FloatVectorMult(uVar18,0xbf000000bf000000,2,0x20);
              uStack_2b0 = (uint)uVar18;
              uVar18 = FloatVectorAdd(unaff_d10,uVar16,2);
              uStack_294 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_290 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              uStack_28c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              uStack_298 = 0;
              UnityEngine.Rect::_ctor(&uStack_298,(int)unaff_d9,(int)uVar18,(int)uVar17);
              uStack_2b0 = uStack_28c;
              UISliderIAP.UIIAPIcon::set_Rect(uVar5,uStack_298,uStack_294,uStack_290);
              uStack_2b0 = *(uint *)(iVar3 + 0x50);
              UISliderIAP.UIIAPIcon::SetClip
                        (uVar5,*(undefined4 *)(iVar3 + 0x44),*(undefined4 *)(iVar3 + 0x48),
                         *(undefined4 *)(iVar3 + 0x4c));
              iVar10 = iVar10 + 1;
            } while (iVar10 < (int)puStack_29c);
          }
          return puStack_29c;
        }
      }
    }
  }
LAB_000917c6:
  uVar17 = func_0x00e899f0();
  uStack_334 = (undefined4)((ulonglong)uVar17 >> 0x20);
  iStack_36c = (int)uVar17;
  uStack_2b4 = 0x917cb;
  puStack_340 = (undefined1 *)&uStack_3c0;
  puVar11 = *(undefined4 **)PTR____stack_chk_guard_0127c00c;
  uVar2 = 0x141c710;
  puVar9 = &uStack_334;
  uStack_318 = uStack_2a0;
  uStack_31c = uStack_2a4;
  uStack_320 = uStack_2a8;
  uStack_328 = uStack_2b0;
  puStack_324 = puStack_2ac;
  uVar5 = (uint)bRam0141c710;
  puStack_350 = PTR____gxx_personality_sj0_0127c070;
  iStack_34c = iRam00091b40 + 0x91848;
  iStack_344 = (uRam00091b44 | 1) + 0x91850;
  pppppiStack_348 = &ppppiStack_2b8;
  uStack_330 = extraout_r2;
  uStack_32c = extraout_r3_00;
  puStack_314 = puVar11;
  uStack_310 = unaff_d8;
  uStack_308 = unaff_d9;
  uStack_300 = unaff_d10;
  uStack_2f8 = unaff_d11;
  uStack_2f0 = unaff_d12;
  uStack_2e8 = unaff_d13;
  uStack_2e0 = unaff_d14;
  ppppiStack_2b8 = &pppiStack_228;
  func_0x00e0bfbc(auStack_368);
  if (uVar5 == 0) {
    puVar9 = (undefined4 *)0xffffffff;
    uStack_364 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar15;
    uStack_364 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar15;
    uStack_364 = 0xffffffff;
    uVar15 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar15;
    uStack_364 = 0xffffffff;
    uVar15 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar15;
    uStack_364 = 0xffffffff;
    uVar15 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar15;
    bRam0141c710 = 1;
  }
  uStack_388 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_384 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_380 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38c = 0;
  if (*(int *)(iStack_36c + 0x40) == 0) {
    uStack_364 = 0xffffffff;
    func_0x00e899f0();
    uVar13 = uStack_2a8;
LAB_00091b1a:
    uStack_364 = uVar2;
    func_0x00e899f0();
  }
  else {
    uVar2 = 0xffffffff;
    uStack_364 = 0xffffffff;
    func_0x00e97d5c(&uStack_374,8);
    uVar13 = uStack_318;
    puVar9 = puStack_324;
    uVar5 = uStack_328;
    puVar11 = puStack_370;
    uStack_364 = 0xffffffff;
    uStack_3c0 = uStack_328;
    puStack_3bc = puStack_324;
    uStack_3b8 = uStack_320;
    uStack_3b4 = uStack_31c;
    uStack_3b0 = uStack_318;
    puStack_3ac = puStack_370;
    (*(code *)*puStack_370)(uStack_374,uStack_334,uStack_330,uStack_32c);
    if (*(int *)(iStack_36c + 0x3c) == 0) goto LAB_00091b1a;
    uStack_364 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_38c,*(int *)(iStack_36c + 0x3c),*(undefined4 *)PTR_DAT_0127d2bc);
    puStack_3a4 = (undefined4 *)PTR_DAT_0127d150;
    puStack_3a8 = (undefined4 *)PTR_DAT_0127d19c;
    do {
      do {
        uStack_364 = 5;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_38c,*puStack_3a4);
        if (iVar3 != 1) goto LAB_00091a38;
        uStack_364 = 6;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_38c,*puStack_3a8);
        if (iVar3 == 0) {
          uStack_364 = 1;
          func_0x00e899f0();
          iVar3 = extraout_r2_00;
        }
        uStack_364 = 2;
        iStack_3a0 = iVar3;
        iVar3 = UIControl::get_Enable(iVar3,0);
      } while (iVar3 == 0);
      uStack_364 = 3;
      func_0x00e97d5c(&uStack_37c,8,iStack_3a0);
      uVar13 = uStack_328;
      uStack_364 = 4;
      uStack_3c0 = uStack_328;
      puStack_3bc = puStack_324;
      uStack_3b8 = uStack_320;
      uStack_3b4 = uStack_31c;
      uStack_3b0 = uStack_318;
      puStack_3ac = puStack_378;
      iVar3 = (*(code *)*puStack_378)(uStack_37c,uStack_334,uStack_330,uStack_32c);
    } while (iVar3 == 0);
    puVar9 = (undefined4 *)0x1;
    puVar11 = (undefined4 *)0x71;
    while( true ) {
      uVar2 = 0;
      uVar5 = 0xffffffff;
      uStack_39c = uStack_38c;
      uStack_398 = uStack_388;
      uStack_394 = uStack_384;
      uStack_390 = uStack_380;
      uStack_364 = 0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar3 == 0) break;
      uStack_364 = 0xffffffff;
      func_0x00e97d9c(&uStack_374,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_364 = 0xffffffff;
      (*(code *)*puStack_370)(uStack_374);
      if ((puVar11 == (undefined4 *)0x61) || (puVar11 != (undefined4 *)0x71)) {
        uStack_364 = 0xffffffff;
        uStack_3c0 = uStack_328;
        puStack_3bc = puStack_324;
        uStack_3b8 = uStack_320;
        uStack_3b4 = uStack_31c;
        uStack_3b0 = uStack_318;
        puVar9 = (undefined4 *)UIPanelX::HandleInput(iStack_36c,uStack_334,uStack_330,uStack_32c);
      }
      func_0x00e0bfa4(auStack_368);
      if (*(undefined4 **)PTR____stack_chk_guard_0127c00c == puStack_314) {
        return puVar9;
      }
      func_0x00e0bf54();
LAB_00091a38:
      puVar11 = (undefined4 *)0x61;
      puVar9 = (undefined4 *)0x0;
    }
  }
  uStack_364 = uVar5;
  func_0x00e899f0();
  uStack_364 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_364 = 0xffffffff;
  func_0x00085808(uVar2);
  iVar3 = *(int *)(extraout_r3_01 + 0x28);
  iStack_3d4 = extraout_r3_01 << 4;
  iStack_3cc = (int)puVar11 << 6;
  uStack_3c4 = 0x91b3f;
  uStack_3e4 = unaff_d8;
  uStack_3dc = uVar2;
  uStack_3d8 = uVar13;
  puStack_3d0 = puVar9;
  pppppiStack_3c8 = &ppppiStack_2b8;
  if (cRam0141c714 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c714 = '\x01';
  }
  uVar5 = uStack_3c0;
  if (extraout_r1 == *(undefined4 **)(iVar3 + 0x40)) {
    if (extraout_r2_01 != 3) {
      return *(undefined4 **)(iVar3 + 0x40);
    }
    if (*(int *)(iVar3 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_3ec,0x14);
      uVar2 = (*(code *)*puStack_3e8)(uStack_3ec);
      iVar4 = *(int *)(iVar3 + 8);
      if (iVar4 != 0) {
        uVar17 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
        uVar15 = func_0x00e0bf50(extraout_r3_01,(int)uVar17);
        uVar2 = func_0x00e97d9c(&uStack_3ec,1,*(undefined4 *)PTR_DAT_0127d394,iVar4);
        uVar8 = 1;
        pcVar12 = (code *)*puStack_3e8;
        goto LAB_00091c44;
      }
    }
  }
  else if (extraout_r1 != (undefined4 *)0x0) {
    iVar4 = *(int *)(iVar3 + 8);
    uVar2 = UIControl::get_Id(extraout_r1,0);
    if (iVar4 != 0) {
      func_0x00e97d9c(&uStack_3ec,1,*(undefined4 *)PTR_DAT_0127d394,iVar4);
      uVar17 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
      uVar8 = 0;
      pcVar12 = (code *)*puStack_3e8;
      uVar15 = (undefined4)uVar17;
      uVar2 = uVar15;
LAB_00091c44:
      puVar9 = (undefined4 *)(*pcVar12)(uVar2,uStack_3ec,iVar3,uVar8,uVar15,uVar5,puStack_3e8);
      return puVar9;
    }
  }
  puVar9 = (undefined4 *)func_0x00e899f0();
  if (cRam0141c68c == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar2 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar2;
    cRam0141c68c = '\x01';
  }
  uVar2 = func_0x00e919f4(uVar2);
  System.Collections.ArrayList::_ctor(uVar2,0);
  puVar9[0xd] = uVar2;
  UIControl::_ctor(puVar9,0);
  UIControl::set_Visible(puVar9,0,0);
  *(undefined1 *)((int)puVar9 + 0x21) = 0;
  return puVar9;
}



// void UISliderIAP__Draw (UISliderIAP_o* __this, const MethodInfo* method);
// RVA 0x8ce3c

/* WARNING: Removing unreachable block (ram,0x0009110e) */
/* WARNING: Removing unreachable block (ram,0x00091248) */

undefined4 * UISliderIAP::Draw(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  undefined4 *extraout_r1;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 uVar8;
  int extraout_r3;
  undefined4 extraout_r3_00;
  int extraout_r3_01;
  undefined4 *puVar9;
  int unaff_r6;
  int iVar10;
  undefined4 *puVar11;
  code *pcVar12;
  undefined4 unaff_r10;
  uint uVar13;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s3;
  longlong lVar14;
  uint extraout_s3_00;
  undefined8 unaff_d8;
  undefined4 uVar15;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 uStack_3dc;
  undefined4 *puStack_3d8;
  undefined8 uStack_3d4;
  undefined4 uStack_3cc;
  uint uStack_3c8;
  int iStack_3c4;
  undefined4 *puStack_3c0;
  int iStack_3bc;
  undefined1 ****ppppuStack_3b8;
  undefined4 uStack_3b4;
  uint uStack_3b0;
  undefined4 *puStack_3ac;
  uint uStack_3a8;
  undefined4 uStack_3a4;
  uint uStack_3a0;
  undefined4 *puStack_39c;
  undefined4 *puStack_398;
  undefined4 *puStack_394;
  int iStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 *puStack_368;
  undefined4 uStack_364;
  undefined4 *puStack_360;
  int iStack_35c;
  undefined1 auStack_358 [4];
  uint uStack_354;
  undefined *puStack_340;
  int iStack_33c;
  undefined1 ****ppppuStack_338;
  int iStack_334;
  undefined1 *puStack_330;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  uint uStack_318;
  undefined4 *puStack_314;
  uint uStack_310;
  undefined4 uStack_30c;
  uint uStack_308;
  undefined4 *puStack_304;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined1 ***pppuStack_2a8;
  undefined4 uStack_2a4;
  uint uStack_2a0;
  undefined4 *puStack_29c;
  uint uStack_298;
  undefined4 uStack_294;
  uint uStack_290;
  undefined4 *puStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 *puStack_274;
  undefined1 **ppuStack_218;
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
  undefined1 **ppuStack_1b4;
  int iStack_1b0;
  undefined1 *puStack_1ac;
  undefined1 *puStack_148;
  undefined4 uStack_144;
  undefined1 auStack_140 [12];
  undefined4 *puStack_134;
  int iStack_130;
  undefined4 *puStack_12c;
  undefined4 *puStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141c708;
  puStack_6c = auStack_140;
  iStack_78 = iRam000912a8 + 0x90e78;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam000912ac | 1) + 0x90e8c;
  iStack_9c = param_1;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar2;
    cRam0141c708 = '\x01';
  }
  uStack_f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar9 = &uStack_e4;
  uStack_e4 = 0;
  uStack_f4 = 0;
  uStack_e0 = uStack_f0;
  uStack_dc = uStack_ec;
  uStack_d8 = uStack_e8;
  if (*(int *)(iStack_9c + 0x3c) == 0) {
LAB_00091274:
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_134 = (undefined4 *)PTR_DAT_0127d2bc;
    puStack_90 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_104,*(int *)(iStack_9c + 0x3c),*(undefined4 *)PTR_DAT_0127d2bc);
    uStack_e4 = uStack_104;
    uStack_e0 = uStack_100;
    uStack_dc = uStack_fc;
    uStack_d8 = uStack_f8;
    puStack_128 = (undefined4 *)PTR_DAT_0127d150;
    puStack_12c = (undefined4 *)PTR_DAT_0127d19c;
    while( true ) {
      puStack_90 = (undefined4 *)0x11;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_e4,*puStack_128);
      puVar11 = puStack_128;
      if (iVar3 != 1) break;
      puStack_90 = (undefined4 *)0x12;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_e4,*puStack_12c);
      if (iVar3 == 0) {
        puStack_90 = (undefined4 *)0x1;
        iVar3 = func_0x00e899f0();
      }
      if (*(int *)(iVar3 + 0x3c) == 0) {
        puStack_90 = (undefined4 *)0x2;
        iVar3 = func_0x00e899f0();
      }
      puStack_90 = (undefined4 *)0x3;
      iStack_130 = iVar3;
      func_0x00e97d5c(&uStack_d4,5);
      puStack_90 = (undefined4 *)0x4;
      (*(code *)*puStack_d0)(uStack_d4);
      if (*(int *)(iStack_130 + 0x40) == 0) {
        puStack_90 = (undefined4 *)0x5;
        func_0x00e899f0();
      }
      puStack_90 = (undefined4 *)0x6;
      func_0x00e97d5c(&uStack_cc,5);
      puStack_90 = (undefined4 *)0x7;
      (*(code *)*puStack_c8)(uStack_cc);
      if (*(int *)(iStack_130 + 0x44) == 0) {
        puStack_90 = (undefined4 *)0x8;
        func_0x00e899f0();
      }
      puStack_90 = (undefined4 *)0x9;
      func_0x00e97d5c(&uStack_c4,5);
      puStack_90 = (undefined4 *)0xa;
      (*(code *)*puStack_c0)(uStack_c4);
      if (*(int *)(iStack_130 + 0x48) == 0) {
        puStack_90 = (undefined4 *)0xb;
        func_0x00e899f0();
      }
      puStack_90 = (undefined4 *)0xc;
      func_0x00e97d5c(&uStack_bc,5);
      puStack_90 = (undefined4 *)0xd;
      (*(code *)*puStack_b8)(uStack_bc);
      if (*(int *)(iStack_130 + 0x4c) == 0) {
        puStack_90 = (undefined4 *)0xe;
        func_0x00e899f0();
      }
      puStack_90 = (undefined4 *)0xf;
      func_0x00e97d5c(&uStack_b4,5);
      puStack_90 = (undefined4 *)0x10;
      (*(code *)*puStack_b0)(uStack_b4);
    }
    unaff_r10 = 0;
    puVar9 = (undefined4 *)0xffffffff;
    uStack_114 = uStack_e4;
    uStack_110 = uStack_e0;
    uStack_10c = uStack_dc;
    uStack_108 = uStack_d8;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
    if (iVar3 != 0) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      unaff_r6 = 0;
      iStack_130 = 0;
      uStack_98 = 0;
      if (*(int *)(iStack_9c + 0x3c) == 0) goto LAB_00091274;
      puStack_90 = (undefined4 *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_f4,*(int *)(iStack_9c + 0x3c),*puStack_134);
      puStack_128 = puVar11;
      while( true ) {
        puStack_90 = (undefined4 *)0x17;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_f4,*puStack_128);
        unaff_r6 = iStack_130;
        if (iVar3 != 1) break;
        puStack_90 = (undefined4 *)0x18;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_f4,*puStack_12c);
        if (iVar3 == 0) {
          puStack_90 = (undefined4 *)0x13;
          iVar3 = func_0x00e899f0();
        }
        if (*(int *)(iVar3 + 0x50) == 0) {
          puStack_90 = (undefined4 *)0x14;
          func_0x00e899f0();
        }
        puStack_90 = (undefined4 *)0x15;
        func_0x00e97d5c(&uStack_ac,5);
        puStack_90 = (undefined4 *)0x16;
        (*(code *)*puStack_a8)(uStack_ac);
      }
      puVar9 = (undefined4 *)0xffffffff;
      uStack_124 = uStack_f4;
      uStack_120 = uStack_f0;
      uStack_11c = uStack_ec;
      uStack_118 = uStack_e8;
      puStack_90 = (undefined4 *)0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar3 != 0) {
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_90 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_a0)(uStack_a4);
        puStack_90 = (undefined4 *)0xffffffff;
        UIPanelX::Draw(iStack_9c);
        puVar9 = (undefined4 *)func_0x00e0bfa4(auStack_94);
        return puVar9;
      }
    }
  }
  puStack_90 = puVar9;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00085808(unaff_r10);
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_90 = (undefined4 *)0xffffffff;
  iStack_1d8 = func_0x00085808(unaff_r6);
  *(char *)(extraout_r3 + 0x10) = (char)iStack_1d8;
  cVar1 = cRam0141c70c;
  uStack_144 = 0x912a7;
  puStack_1ac = (undefined1 *)&puStack_210;
  iStack_1b8 = iRam00091514 + 0x912ea;
  puStack_1bc = PTR____gxx_personality_sj0_0127c070;
  iStack_1b0 = (uRam00091518 | 1) + 0x912fc;
  ppuStack_1b4 = &puStack_148;
  puStack_148 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_1d4);
  if (cVar1 == '\0') {
    uStack_1d0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar2;
    uStack_1d0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_1d0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar2;
    uStack_1d0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar2;
    uStack_1d0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar2;
    cRam0141c70c = '\x01';
  }
  uStack_1f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1f8 = 0;
  uStack_1d0 = 0xffffffff;
  UIPanelX::Destory(iStack_1d8);
  if (*(int *)(iStack_1d8 + 0x3c) == 0) {
LAB_000914ca:
    puVar9 = (undefined4 *)func_0x00e0bfa4(auStack_1d4);
    return puVar9;
  }
  uStack_1d0 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_1f8,*(int *)(iStack_1d8 + 0x3c),*(undefined4 *)PTR_DAT_0127d2bc);
  puStack_20c = (undefined4 *)PTR_DAT_0127d150;
  puStack_210 = (undefined4 *)PTR_DAT_0127d19c;
  while( true ) {
    uStack_1d0 = 3;
    iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_1f8,*puStack_20c);
    if (iVar3 != 1) break;
    uStack_1d0 = 4;
    iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                      (&uStack_1f8,*puStack_210);
    if (iVar3 != 0) {
      uStack_1d0 = 1;
      func_0x00e97d5c(&uStack_1e8,7);
      uStack_1d0 = 2;
      (*(code *)*puStack_1e4)(uStack_1e8);
    }
  }
  uStack_208 = uStack_1f8;
  uStack_204 = uStack_1f4;
  uStack_200 = uStack_1f0;
  uStack_1fc = uStack_1ec;
  uStack_1d0 = 0xffffffff;
  iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
  if (iVar3 == 0) {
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
      goto LAB_000914ca;
    }
  }
  uStack_1d0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1d0 = 0xffffffff;
  iVar3 = func_0x00e0bfa0();
  uStack_214 = 0x91515;
  ppuStack_218 = &puStack_148;
  if (*(int *)(iVar3 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_278,6);
    (*(code *)*puStack_274)(uStack_278);
    iVar4 = *(int *)(iVar3 + 0x40);
    if (iVar4 != 0) {
      uStack_2a0 = 0;
      UnityEngine.Mathf::Clamp
                (0,*(undefined4 *)(iVar4 + 0x58),*(undefined4 *)(iVar4 + 0x50),
                 *(undefined4 *)(iVar4 + 0x54));
      if (*(int *)(iVar3 + 0x40) != 0) {
        iVar4 = iVar3 + 0x44;
        uVar2 = UnityEngine.Rect::get_x(iVar4,0);
        uVar17 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 0x54)),0,0,0,0x20);
        unaff_d8 = 0x41a0000041a00000;
        uVar17 = FloatVectorMult(uVar17,0x3f0000003f000000,2,0x20);
        unaff_d10 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar17,2);
        uVar2 = UnityEngine.Rect::get_y(iVar4,0);
        unaff_d12 = CONCAT44(uVar2,uVar2);
        uVar2 = UnityEngine.Rect::get_height(iVar4,0);
        unaff_d14 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x3f0000003f000000,2,0x20);
        if (*(int *)(iVar3 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_278,0x14);
          puStack_28c = (undefined4 *)(*(code *)*puStack_274)(uStack_278);
          if (0 < (int)puStack_28c) {
            unaff_d8 = FloatVectorAdd(unaff_d10,0x41a0000041a00000,2);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d14,2);
            unaff_d14 = 0xbf000000bf000000;
            iVar10 = 0;
            unaff_d12 = FixedToFP(CONCAT44(puStack_28c,puStack_28c),0,0,0,0x20);
            do {
              if (*(int *)(iVar3 + 0x3c) == 0) goto LAB_000917c6;
              func_0x00e97d5c(&uStack_278,0x1f);
              uVar5 = (*(code *)*puStack_274)(uStack_278,iVar10);
              iVar6 = 0;
              if (uVar5 != 0) {
                iVar6 = *(int *)(iVar3 + 0x40);
              }
              if (uVar5 == 0 || iVar6 == 0) goto LAB_000917c6;
              uVar15 = *(undefined4 *)(iVar6 + 0x70);
              uStack_2a0 = 0;
              uVar2 = UnityEngine.Mathf::Clamp
                                (0,*(undefined4 *)(iVar6 + 0x58),*(undefined4 *)(iVar6 + 0x50),
                                 *(undefined4 *)(iVar6 + 0x54));
              uVar17 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
              unaff_d11 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar3 + 0x54)),0,0,0,
                                    0x20);
              uVar17 = FloatVectorMult(uVar17,CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar15),2,
                                       0x20);
              uVar17 = FloatVectorAdd(unaff_d8,uVar17,2);
              uVar17 = FloatVectorSub(uVar17,CONCAT44(uVar2,uVar2),2,0x20);
              uVar18 = FloatVectorMult(unaff_d11,0xbf000000bf000000,2,0x20);
              unaff_d9 = FloatVectorAdd(uVar17,uVar18,2);
              fVar7 = (float)UnityEngine.Rect::get_x(iVar4,0);
              uVar17 = FloatVectorAdd(unaff_d11,unaff_d9,2);
              if (fVar7 <= (float)uVar17) {
                uVar15 = *(undefined4 *)(iVar3 + 0x54);
                uStack_290 = uVar5;
                uVar2 = UnityEngine.Rect::get_x(iVar4,0);
                if (*(int *)(iVar3 + 0x40) == 0) goto LAB_000917c6;
                uVar17 = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
                uVar18 = FloatVectorMult(unaff_d12,
                                         CONCAT44(extraout_s1_03,
                                                  *(undefined4 *)(*(int *)(iVar3 + 0x40) + 0x70)),2,
                                         0x20);
                lVar14 = FloatVectorAdd(unaff_d9,uVar17,2);
                uVar17 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar18,2);
                if ((float)uVar17 < (float)lVar14) {
                  uVar15 = *(undefined4 *)(iVar3 + 0x54);
                  uVar2 = UnityEngine.Rect::get_x(iVar4,0);
                  if (*(int *)(iVar3 + 0x40) == 0) goto LAB_000917c6;
                  uVar17 = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
                  uVar16 = FloatVectorMult(unaff_d12,
                                           CONCAT44(extraout_s1_04,
                                                    *(undefined4 *)(*(int *)(iVar3 + 0x40) + 0x70)),
                                           2,0x20);
                  uVar18 = FloatVectorAdd(unaff_d9,uVar17,2);
                  unaff_d11 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar16,2);
                  uVar2 = UnityEngine.Rect::get_x(iVar4,0);
                  lVar14 = (ulonglong)extraout_s3_00 << 0x20;
                  uVar17 = CONCAT44(extraout_s1_05,*(undefined4 *)(iVar3 + 0x54));
                  uVar16 = FloatVectorSub(uVar18,unaff_d11,2,0x20);
                  uVar18 = FixedToFP(uVar17,0,0,0,0x20);
                  uVar18 = FloatVectorSub(CONCAT44(uVar2,uVar2),uVar18,2,0x20);
                  unaff_d9 = FloatVectorAdd(uVar16,uVar18,2);
                }
                uVar15 = (undefined4)((ulonglong)uVar17 >> 0x20);
                uVar2 = (undefined4)((ulonglong)lVar14 >> 0x20);
                uVar5 = uStack_290;
              }
              else {
                uVar2 = UnityEngine.Rect::get_x(iVar4,0);
                if (*(int *)(iVar3 + 0x40) == 0) goto LAB_000917c6;
                unaff_d11 = CONCAT44(uVar2,uVar2);
                unaff_d13 = FloatVectorMult(unaff_d12,
                                            CONCAT44(extraout_s1_01,
                                                     *(undefined4 *)(*(int *)(iVar3 + 0x40) + 0x70))
                                            ,2,0x20);
                uVar2 = UnityEngine.Rect::get_x(iVar4,0);
                uVar18 = FloatVectorAdd(unaff_d11,unaff_d13,2);
                uVar17 = FloatVectorSub(CONCAT44(uVar2,uVar2),unaff_d9,2,0x20);
                unaff_d9 = FloatVectorSub(uVar18,uVar17,2,0x20);
                uVar2 = extraout_s3;
                uVar15 = extraout_s1_02;
              }
              uVar18 = FixedToFP(CONCAT44(uVar2,*(undefined4 *)(iVar3 + 0x58)),0,0,0,0x20);
              puStack_29c = (undefined4 *)0x0;
              uVar17 = FixedToFP(CONCAT44(uVar15,*(undefined4 *)(iVar3 + 0x54)),0,0,0,0x20);
              uVar16 = FloatVectorMult(uVar18,0xbf000000bf000000,2,0x20);
              uStack_2a0 = (uint)uVar18;
              uVar18 = FloatVectorAdd(unaff_d10,uVar16,2);
              uStack_284 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_280 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              uStack_27c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              uStack_288 = 0;
              UnityEngine.Rect::_ctor(&uStack_288,(int)unaff_d9,(int)uVar18,(int)uVar17);
              uStack_2a0 = uStack_27c;
              UISliderIAP.UIIAPIcon::set_Rect(uVar5,uStack_288,uStack_284,uStack_280);
              uStack_2a0 = *(uint *)(iVar3 + 0x50);
              UISliderIAP.UIIAPIcon::SetClip
                        (uVar5,*(undefined4 *)(iVar3 + 0x44),*(undefined4 *)(iVar3 + 0x48),
                         *(undefined4 *)(iVar3 + 0x4c));
              iVar10 = iVar10 + 1;
            } while (iVar10 < (int)puStack_28c);
          }
          return puStack_28c;
        }
      }
    }
  }
LAB_000917c6:
  uVar17 = func_0x00e899f0();
  uStack_324 = (undefined4)((ulonglong)uVar17 >> 0x20);
  iStack_35c = (int)uVar17;
  uStack_2a4 = 0x917cb;
  puStack_330 = (undefined1 *)&uStack_3b0;
  puVar11 = *(undefined4 **)PTR____stack_chk_guard_0127c00c;
  uVar2 = 0x141c710;
  puVar9 = &uStack_324;
  uStack_308 = uStack_290;
  uStack_30c = uStack_294;
  uStack_310 = uStack_298;
  uStack_318 = uStack_2a0;
  puStack_314 = puStack_29c;
  uVar5 = (uint)bRam0141c710;
  puStack_340 = PTR____gxx_personality_sj0_0127c070;
  iStack_33c = iRam00091b40 + 0x91848;
  iStack_334 = (uRam00091b44 | 1) + 0x91850;
  ppppuStack_338 = &pppuStack_2a8;
  uStack_320 = extraout_r2;
  uStack_31c = extraout_r3_00;
  puStack_304 = puVar11;
  uStack_300 = unaff_d8;
  uStack_2f8 = unaff_d9;
  uStack_2f0 = unaff_d10;
  uStack_2e8 = unaff_d11;
  uStack_2e0 = unaff_d12;
  uStack_2d8 = unaff_d13;
  uStack_2d0 = unaff_d14;
  pppuStack_2a8 = &ppuStack_218;
  func_0x00e0bfbc(auStack_358);
  if (uVar5 == 0) {
    puVar9 = (undefined4 *)0xffffffff;
    uStack_354 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar15;
    uStack_354 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar15;
    uStack_354 = 0xffffffff;
    uVar15 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar15;
    uStack_354 = 0xffffffff;
    uVar15 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar15;
    uStack_354 = 0xffffffff;
    uVar15 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar15;
    bRam0141c710 = 1;
  }
  uStack_378 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_374 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_370 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_37c = 0;
  if (*(int *)(iStack_35c + 0x40) == 0) {
    uStack_354 = 0xffffffff;
    func_0x00e899f0();
    uVar13 = uStack_298;
LAB_00091b1a:
    uStack_354 = uVar2;
    func_0x00e899f0();
  }
  else {
    uVar2 = 0xffffffff;
    uStack_354 = 0xffffffff;
    func_0x00e97d5c(&uStack_364,8);
    uVar13 = uStack_308;
    puVar9 = puStack_314;
    uVar5 = uStack_318;
    puVar11 = puStack_360;
    uStack_354 = 0xffffffff;
    uStack_3b0 = uStack_318;
    puStack_3ac = puStack_314;
    uStack_3a8 = uStack_310;
    uStack_3a4 = uStack_30c;
    uStack_3a0 = uStack_308;
    puStack_39c = puStack_360;
    (*(code *)*puStack_360)(uStack_364,uStack_324,uStack_320,uStack_31c);
    if (*(int *)(iStack_35c + 0x3c) == 0) goto LAB_00091b1a;
    uStack_354 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_37c,*(int *)(iStack_35c + 0x3c),*(undefined4 *)PTR_DAT_0127d2bc);
    puStack_394 = (undefined4 *)PTR_DAT_0127d150;
    puStack_398 = (undefined4 *)PTR_DAT_0127d19c;
    do {
      do {
        uStack_354 = 5;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_37c,*puStack_394);
        if (iVar3 != 1) goto LAB_00091a38;
        uStack_354 = 6;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_37c,*puStack_398);
        if (iVar3 == 0) {
          uStack_354 = 1;
          func_0x00e899f0();
          iVar3 = extraout_r2_00;
        }
        uStack_354 = 2;
        iStack_390 = iVar3;
        iVar3 = UIControl::get_Enable(iVar3,0);
      } while (iVar3 == 0);
      uStack_354 = 3;
      func_0x00e97d5c(&uStack_36c,8,iStack_390);
      uVar13 = uStack_318;
      uStack_354 = 4;
      uStack_3b0 = uStack_318;
      puStack_3ac = puStack_314;
      uStack_3a8 = uStack_310;
      uStack_3a4 = uStack_30c;
      uStack_3a0 = uStack_308;
      puStack_39c = puStack_368;
      iVar3 = (*(code *)*puStack_368)(uStack_36c,uStack_324,uStack_320,uStack_31c);
    } while (iVar3 == 0);
    puVar9 = (undefined4 *)0x1;
    puVar11 = (undefined4 *)0x71;
    while( true ) {
      uVar2 = 0;
      uVar5 = 0xffffffff;
      uStack_38c = uStack_37c;
      uStack_388 = uStack_378;
      uStack_384 = uStack_374;
      uStack_380 = uStack_370;
      uStack_354 = 0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar3 == 0) break;
      uStack_354 = 0xffffffff;
      func_0x00e97d9c(&uStack_364,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_354 = 0xffffffff;
      (*(code *)*puStack_360)(uStack_364);
      if ((puVar11 == (undefined4 *)0x61) || (puVar11 != (undefined4 *)0x71)) {
        uStack_354 = 0xffffffff;
        uStack_3b0 = uStack_318;
        puStack_3ac = puStack_314;
        uStack_3a8 = uStack_310;
        uStack_3a4 = uStack_30c;
        uStack_3a0 = uStack_308;
        puVar9 = (undefined4 *)UIPanelX::HandleInput(iStack_35c,uStack_324,uStack_320,uStack_31c);
      }
      func_0x00e0bfa4(auStack_358);
      if (*(undefined4 **)PTR____stack_chk_guard_0127c00c == puStack_304) {
        return puVar9;
      }
      func_0x00e0bf54();
LAB_00091a38:
      puVar11 = (undefined4 *)0x61;
      puVar9 = (undefined4 *)0x0;
    }
  }
  uStack_354 = uVar5;
  func_0x00e899f0();
  uStack_354 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_354 = 0xffffffff;
  func_0x00085808(uVar2);
  iVar3 = *(int *)(extraout_r3_01 + 0x28);
  iStack_3c4 = extraout_r3_01 << 4;
  iStack_3bc = (int)puVar11 << 6;
  uStack_3b4 = 0x91b3f;
  uStack_3d4 = unaff_d8;
  uStack_3cc = uVar2;
  uStack_3c8 = uVar13;
  puStack_3c0 = puVar9;
  ppppuStack_3b8 = &pppuStack_2a8;
  if (cRam0141c714 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c714 = '\x01';
  }
  uVar5 = uStack_3b0;
  if (extraout_r1 == *(undefined4 **)(iVar3 + 0x40)) {
    if (extraout_r2_01 != 3) {
      return *(undefined4 **)(iVar3 + 0x40);
    }
    if (*(int *)(iVar3 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_3dc,0x14);
      uVar2 = (*(code *)*puStack_3d8)(uStack_3dc);
      iVar4 = *(int *)(iVar3 + 8);
      if (iVar4 != 0) {
        uVar17 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
        uVar15 = func_0x00e0bf50(extraout_r3_01,(int)uVar17);
        uVar2 = func_0x00e97d9c(&uStack_3dc,1,*(undefined4 *)PTR_DAT_0127d394,iVar4);
        uVar8 = 1;
        pcVar12 = (code *)*puStack_3d8;
        goto LAB_00091c44;
      }
    }
  }
  else if (extraout_r1 != (undefined4 *)0x0) {
    iVar4 = *(int *)(iVar3 + 8);
    uVar2 = UIControl::get_Id(extraout_r1,0);
    if (iVar4 != 0) {
      func_0x00e97d9c(&uStack_3dc,1,*(undefined4 *)PTR_DAT_0127d394,iVar4);
      uVar17 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
      uVar8 = 0;
      pcVar12 = (code *)*puStack_3d8;
      uVar15 = (undefined4)uVar17;
      uVar2 = uVar15;
LAB_00091c44:
      puVar9 = (undefined4 *)(*pcVar12)(uVar2,uStack_3dc,iVar3,uVar8,uVar15,uVar5,puStack_3d8);
      return puVar9;
    }
  }
  puVar9 = (undefined4 *)func_0x00e899f0();
  if (cRam0141c68c == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar2 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar2;
    cRam0141c68c = '\x01';
  }
  uVar2 = func_0x00e919f4(uVar2);
  System.Collections.ArrayList::_ctor(uVar2,0);
  puVar9[0xd] = uVar2;
  UIControl::_ctor(puVar9,0);
  UIControl::set_Visible(puVar9,0,0);
  *(undefined1 *)((int)puVar9 + 0x21) = 0;
  return puVar9;
}



// void UISliderIAP__Destory (UISliderIAP_o* __this, const MethodInfo* method);
// RVA 0x8d2b0

undefined4 * UISliderIAP::Destory(int param_1)

{
  undefined1 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  float fVar9;
  undefined4 *extraout_r1;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 uVar10;
  undefined4 extraout_r3;
  int extraout_r3_00;
  int iVar11;
  undefined4 *puVar12;
  code *pcVar13;
  uint uVar14;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s3;
  longlong lVar15;
  uint extraout_s3_00;
  undefined8 unaff_d8;
  undefined4 uVar16;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 uStack_29c;
  undefined4 *puStack_298;
  undefined8 uStack_294;
  undefined4 uStack_28c;
  uint uStack_288;
  int iStack_284;
  undefined4 *puStack_280;
  int iStack_27c;
  undefined1 ***pppuStack_278;
  undefined4 uStack_274;
  uint uStack_270;
  undefined4 *puStack_26c;
  uint uStack_268;
  undefined4 uStack_264;
  uint uStack_260;
  undefined4 *puStack_25c;
  undefined4 *puStack_258;
  undefined4 *puStack_254;
  int iStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 *puStack_228;
  undefined4 uStack_224;
  undefined4 *puStack_220;
  int iStack_21c;
  undefined1 auStack_218 [4];
  uint uStack_214;
  undefined *puStack_200;
  int iStack_1fc;
  undefined1 ***pppuStack_1f8;
  int iStack_1f4;
  undefined1 *puStack_1f0;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  uint uStack_1d8;
  undefined4 *puStack_1d4;
  uint uStack_1d0;
  undefined4 uStack_1cc;
  uint uStack_1c8;
  undefined4 *puStack_1c4;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 **ppuStack_168;
  undefined4 uStack_164;
  uint uStack_160;
  undefined4 *puStack_15c;
  uint uStack_158;
  undefined4 uStack_154;
  uint uStack_150;
  undefined4 *puStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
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
  
  cVar2 = cRam0141c70c;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_d0;
  iStack_78 = iRam00091514 + 0x912ea;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00091518 | 1) + 0x912fc;
  iStack_98 = param_1;
  puStack_74 = puVar1;
  func_0x00e0bfbc(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar3;
    cRam0141c70c = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  uStack_90 = 0xffffffff;
  UIPanelX::Destory(iStack_98);
  if (*(int *)(iStack_98 + 0x3c) == 0) {
LAB_000914ca:
    puVar5 = (undefined4 *)func_0x00e0bfa4(auStack_94);
    return puVar5;
  }
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_b8,*(int *)(iStack_98 + 0x3c),*(undefined4 *)PTR_DAT_0127d2bc);
  puStack_cc = (undefined4 *)PTR_DAT_0127d150;
  puStack_d0 = (undefined4 *)PTR_DAT_0127d19c;
  while( true ) {
    uStack_90 = 3;
    iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_b8,*puStack_cc);
    if (iVar4 != 1) break;
    uStack_90 = 4;
    iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                      (&uStack_b8,*puStack_d0);
    if (iVar4 != 0) {
      uStack_90 = 1;
      func_0x00e97d5c(&uStack_a8,7);
      uStack_90 = 2;
      (*(code *)*puStack_a4)(uStack_a8);
    }
  }
  uStack_c8 = uStack_b8;
  uStack_c4 = uStack_b4;
  uStack_c0 = uStack_b0;
  uStack_bc = uStack_ac;
  uStack_90 = 0xffffffff;
  iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
  if (iVar4 == 0) {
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
      goto LAB_000914ca;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  iVar4 = func_0x00e0bfa0();
  uStack_d4 = 0x91515;
  puStack_d8 = puVar1;
  if (*(int *)(iVar4 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_138,6);
    (*(code *)*puStack_134)(uStack_138);
    iVar6 = *(int *)(iVar4 + 0x40);
    if (iVar6 != 0) {
      uStack_160 = 0;
      UnityEngine.Mathf::Clamp
                (0,*(undefined4 *)(iVar6 + 0x58),*(undefined4 *)(iVar6 + 0x50),
                 *(undefined4 *)(iVar6 + 0x54));
      if (*(int *)(iVar4 + 0x40) != 0) {
        iVar6 = iVar4 + 0x44;
        uVar3 = UnityEngine.Rect::get_x(iVar6,0);
        uVar18 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 0x54)),0,0,0,0x20);
        unaff_d8 = 0x41a0000041a00000;
        uVar18 = FloatVectorMult(uVar18,0x3f0000003f000000,2,0x20);
        unaff_d10 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar18,2);
        uVar3 = UnityEngine.Rect::get_y(iVar6,0);
        unaff_d12 = CONCAT44(uVar3,uVar3);
        uVar3 = UnityEngine.Rect::get_height(iVar6,0);
        unaff_d14 = FloatVectorMult(CONCAT44(uVar3,uVar3),0x3f0000003f000000,2,0x20);
        if (*(int *)(iVar4 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_138,0x14);
          puStack_14c = (undefined4 *)(*(code *)*puStack_134)(uStack_138);
          if (0 < (int)puStack_14c) {
            unaff_d8 = FloatVectorAdd(unaff_d10,0x41a0000041a00000,2);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d14,2);
            unaff_d14 = 0xbf000000bf000000;
            iVar11 = 0;
            unaff_d12 = FixedToFP(CONCAT44(puStack_14c,puStack_14c),0,0,0,0x20);
            do {
              if (*(int *)(iVar4 + 0x3c) == 0) goto LAB_000917c6;
              func_0x00e97d5c(&uStack_138,0x1f);
              uVar7 = (*(code *)*puStack_134)(uStack_138,iVar11);
              iVar8 = 0;
              if (uVar7 != 0) {
                iVar8 = *(int *)(iVar4 + 0x40);
              }
              if (uVar7 == 0 || iVar8 == 0) goto LAB_000917c6;
              uVar16 = *(undefined4 *)(iVar8 + 0x70);
              uStack_160 = 0;
              uVar3 = UnityEngine.Mathf::Clamp
                                (0,*(undefined4 *)(iVar8 + 0x58),*(undefined4 *)(iVar8 + 0x50),
                                 *(undefined4 *)(iVar8 + 0x54));
              uVar18 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
              unaff_d11 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar4 + 0x54)),0,0,0,
                                    0x20);
              uVar18 = FloatVectorMult(uVar18,CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar16),2,
                                       0x20);
              uVar18 = FloatVectorAdd(unaff_d8,uVar18,2);
              uVar18 = FloatVectorSub(uVar18,CONCAT44(uVar3,uVar3),2,0x20);
              uVar19 = FloatVectorMult(unaff_d11,0xbf000000bf000000,2,0x20);
              unaff_d9 = FloatVectorAdd(uVar18,uVar19,2);
              fVar9 = (float)UnityEngine.Rect::get_x(iVar6,0);
              uVar18 = FloatVectorAdd(unaff_d11,unaff_d9,2);
              if (fVar9 <= (float)uVar18) {
                uVar16 = *(undefined4 *)(iVar4 + 0x54);
                uStack_150 = uVar7;
                uVar3 = UnityEngine.Rect::get_x(iVar6,0);
                if (*(int *)(iVar4 + 0x40) == 0) goto LAB_000917c6;
                uVar18 = FixedToFP(CONCAT44(uVar16,uVar16),0,0,0,0x20);
                uVar19 = FloatVectorMult(unaff_d12,
                                         CONCAT44(extraout_s1_03,
                                                  *(undefined4 *)(*(int *)(iVar4 + 0x40) + 0x70)),2,
                                         0x20);
                lVar15 = FloatVectorAdd(unaff_d9,uVar18,2);
                uVar18 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar19,2);
                if ((float)uVar18 < (float)lVar15) {
                  uVar16 = *(undefined4 *)(iVar4 + 0x54);
                  uVar3 = UnityEngine.Rect::get_x(iVar6,0);
                  if (*(int *)(iVar4 + 0x40) == 0) goto LAB_000917c6;
                  uVar18 = FixedToFP(CONCAT44(uVar16,uVar16),0,0,0,0x20);
                  uVar17 = FloatVectorMult(unaff_d12,
                                           CONCAT44(extraout_s1_04,
                                                    *(undefined4 *)(*(int *)(iVar4 + 0x40) + 0x70)),
                                           2,0x20);
                  uVar19 = FloatVectorAdd(unaff_d9,uVar18,2);
                  unaff_d11 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar17,2);
                  uVar3 = UnityEngine.Rect::get_x(iVar6,0);
                  lVar15 = (ulonglong)extraout_s3_00 << 0x20;
                  uVar18 = CONCAT44(extraout_s1_05,*(undefined4 *)(iVar4 + 0x54));
                  uVar17 = FloatVectorSub(uVar19,unaff_d11,2,0x20);
                  uVar19 = FixedToFP(uVar18,0,0,0,0x20);
                  uVar19 = FloatVectorSub(CONCAT44(uVar3,uVar3),uVar19,2,0x20);
                  unaff_d9 = FloatVectorAdd(uVar17,uVar19,2);
                }
                uVar16 = (undefined4)((ulonglong)uVar18 >> 0x20);
                uVar3 = (undefined4)((ulonglong)lVar15 >> 0x20);
                uVar7 = uStack_150;
              }
              else {
                uVar3 = UnityEngine.Rect::get_x(iVar6,0);
                if (*(int *)(iVar4 + 0x40) == 0) goto LAB_000917c6;
                unaff_d11 = CONCAT44(uVar3,uVar3);
                unaff_d13 = FloatVectorMult(unaff_d12,
                                            CONCAT44(extraout_s1_01,
                                                     *(undefined4 *)(*(int *)(iVar4 + 0x40) + 0x70))
                                            ,2,0x20);
                uVar3 = UnityEngine.Rect::get_x(iVar6,0);
                uVar19 = FloatVectorAdd(unaff_d11,unaff_d13,2);
                uVar18 = FloatVectorSub(CONCAT44(uVar3,uVar3),unaff_d9,2,0x20);
                unaff_d9 = FloatVectorSub(uVar19,uVar18,2,0x20);
                uVar3 = extraout_s3;
                uVar16 = extraout_s1_02;
              }
              uVar19 = FixedToFP(CONCAT44(uVar3,*(undefined4 *)(iVar4 + 0x58)),0,0,0,0x20);
              puStack_15c = (undefined4 *)0x0;
              uVar18 = FixedToFP(CONCAT44(uVar16,*(undefined4 *)(iVar4 + 0x54)),0,0,0,0x20);
              uVar17 = FloatVectorMult(uVar19,0xbf000000bf000000,2,0x20);
              uStack_160 = (uint)uVar19;
              uVar19 = FloatVectorAdd(unaff_d10,uVar17,2);
              uStack_144 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_140 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              uStack_13c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              uStack_148 = 0;
              UnityEngine.Rect::_ctor(&uStack_148,(int)unaff_d9,(int)uVar19,(int)uVar18);
              uStack_160 = uStack_13c;
              UISliderIAP.UIIAPIcon::set_Rect(uVar7,uStack_148,uStack_144,uStack_140);
              uStack_160 = *(uint *)(iVar4 + 0x50);
              UISliderIAP.UIIAPIcon::SetClip
                        (uVar7,*(undefined4 *)(iVar4 + 0x44),*(undefined4 *)(iVar4 + 0x48),
                         *(undefined4 *)(iVar4 + 0x4c));
              iVar11 = iVar11 + 1;
            } while (iVar11 < (int)puStack_14c);
          }
          return puStack_14c;
        }
      }
    }
  }
LAB_000917c6:
  uVar18 = func_0x00e899f0();
  uStack_1e4 = (undefined4)((ulonglong)uVar18 >> 0x20);
  iStack_21c = (int)uVar18;
  uStack_164 = 0x917cb;
  puStack_1f0 = (undefined1 *)&uStack_270;
  puVar12 = *(undefined4 **)PTR____stack_chk_guard_0127c00c;
  uVar3 = 0x141c710;
  puVar5 = &uStack_1e4;
  uStack_1c8 = uStack_150;
  uStack_1cc = uStack_154;
  uStack_1d0 = uStack_158;
  uStack_1d8 = uStack_160;
  puStack_1d4 = puStack_15c;
  uVar7 = (uint)bRam0141c710;
  puStack_200 = PTR____gxx_personality_sj0_0127c070;
  iStack_1fc = iRam00091b40 + 0x91848;
  iStack_1f4 = (uRam00091b44 | 1) + 0x91850;
  pppuStack_1f8 = &ppuStack_168;
  uStack_1e0 = extraout_r2;
  uStack_1dc = extraout_r3;
  puStack_1c4 = puVar12;
  uStack_1c0 = unaff_d8;
  uStack_1b8 = unaff_d9;
  uStack_1b0 = unaff_d10;
  uStack_1a8 = unaff_d11;
  uStack_1a0 = unaff_d12;
  uStack_198 = unaff_d13;
  uStack_190 = unaff_d14;
  ppuStack_168 = &puStack_d8;
  func_0x00e0bfbc(auStack_218);
  if (uVar7 == 0) {
    puVar5 = (undefined4 *)0xffffffff;
    uStack_214 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar16;
    uStack_214 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    uStack_214 = 0xffffffff;
    uVar16 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar16;
    uStack_214 = 0xffffffff;
    uVar16 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar16;
    uStack_214 = 0xffffffff;
    uVar16 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar16;
    bRam0141c710 = 1;
  }
  uStack_238 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_234 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_230 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_23c = 0;
  if (*(int *)(iStack_21c + 0x40) == 0) {
    uStack_214 = 0xffffffff;
    func_0x00e899f0();
    uVar14 = uStack_158;
LAB_00091b1a:
    uStack_214 = uVar3;
    func_0x00e899f0();
  }
  else {
    uVar3 = 0xffffffff;
    uStack_214 = 0xffffffff;
    func_0x00e97d5c(&uStack_224,8);
    uVar14 = uStack_1c8;
    puVar5 = puStack_1d4;
    uVar7 = uStack_1d8;
    puVar12 = puStack_220;
    uStack_214 = 0xffffffff;
    uStack_270 = uStack_1d8;
    puStack_26c = puStack_1d4;
    uStack_268 = uStack_1d0;
    uStack_264 = uStack_1cc;
    uStack_260 = uStack_1c8;
    puStack_25c = puStack_220;
    (*(code *)*puStack_220)(uStack_224,uStack_1e4,uStack_1e0,uStack_1dc);
    if (*(int *)(iStack_21c + 0x3c) == 0) goto LAB_00091b1a;
    uStack_214 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_23c,*(int *)(iStack_21c + 0x3c),*(undefined4 *)PTR_DAT_0127d2bc);
    puStack_254 = (undefined4 *)PTR_DAT_0127d150;
    puStack_258 = (undefined4 *)PTR_DAT_0127d19c;
    do {
      do {
        uStack_214 = 5;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_23c,*puStack_254);
        if (iVar4 != 1) goto LAB_00091a38;
        uStack_214 = 6;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_23c,*puStack_258);
        if (iVar4 == 0) {
          uStack_214 = 1;
          func_0x00e899f0();
          iVar4 = extraout_r2_00;
        }
        uStack_214 = 2;
        iStack_250 = iVar4;
        iVar4 = UIControl::get_Enable(iVar4,0);
      } while (iVar4 == 0);
      uStack_214 = 3;
      func_0x00e97d5c(&uStack_22c,8,iStack_250);
      uVar14 = uStack_1d8;
      uStack_214 = 4;
      uStack_270 = uStack_1d8;
      puStack_26c = puStack_1d4;
      uStack_268 = uStack_1d0;
      uStack_264 = uStack_1cc;
      uStack_260 = uStack_1c8;
      puStack_25c = puStack_228;
      iVar4 = (*(code *)*puStack_228)(uStack_22c,uStack_1e4,uStack_1e0,uStack_1dc);
    } while (iVar4 == 0);
    puVar5 = (undefined4 *)0x1;
    puVar12 = (undefined4 *)0x71;
    while( true ) {
      uVar3 = 0;
      uVar7 = 0xffffffff;
      uStack_24c = uStack_23c;
      uStack_248 = uStack_238;
      uStack_244 = uStack_234;
      uStack_240 = uStack_230;
      uStack_214 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar4 == 0) break;
      uStack_214 = 0xffffffff;
      func_0x00e97d9c(&uStack_224,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_214 = 0xffffffff;
      (*(code *)*puStack_220)(uStack_224);
      if ((puVar12 == (undefined4 *)0x61) || (puVar12 != (undefined4 *)0x71)) {
        uStack_214 = 0xffffffff;
        uStack_270 = uStack_1d8;
        puStack_26c = puStack_1d4;
        uStack_268 = uStack_1d0;
        uStack_264 = uStack_1cc;
        uStack_260 = uStack_1c8;
        puVar5 = (undefined4 *)UIPanelX::HandleInput(iStack_21c,uStack_1e4,uStack_1e0,uStack_1dc);
      }
      func_0x00e0bfa4(auStack_218);
      if (*(undefined4 **)PTR____stack_chk_guard_0127c00c == puStack_1c4) {
        return puVar5;
      }
      func_0x00e0bf54();
LAB_00091a38:
      puVar12 = (undefined4 *)0x61;
      puVar5 = (undefined4 *)0x0;
    }
  }
  uStack_214 = uVar7;
  func_0x00e899f0();
  uStack_214 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_214 = 0xffffffff;
  func_0x00085808(uVar3);
  iVar4 = *(int *)(extraout_r3_00 + 0x28);
  iStack_284 = extraout_r3_00 << 4;
  iStack_27c = (int)puVar12 << 6;
  uStack_274 = 0x91b3f;
  uStack_294 = unaff_d8;
  uStack_28c = uVar3;
  uStack_288 = uVar14;
  puStack_280 = puVar5;
  pppuStack_278 = &ppuStack_168;
  if (cRam0141c714 == '\0') {
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141c714 = '\x01';
  }
  uVar7 = uStack_270;
  if (extraout_r1 == *(undefined4 **)(iVar4 + 0x40)) {
    if (extraout_r2_01 != 3) {
      return *(undefined4 **)(iVar4 + 0x40);
    }
    if (*(int *)(iVar4 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_29c,0x14);
      uVar3 = (*(code *)*puStack_298)(uStack_29c);
      iVar6 = *(int *)(iVar4 + 8);
      if (iVar6 != 0) {
        uVar18 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
        uVar16 = func_0x00e0bf50(extraout_r3_00,(int)uVar18);
        uVar3 = func_0x00e97d9c(&uStack_29c,1,*(undefined4 *)PTR_DAT_0127d394,iVar6);
        uVar10 = 1;
        pcVar13 = (code *)*puStack_298;
        goto LAB_00091c44;
      }
    }
  }
  else if (extraout_r1 != (undefined4 *)0x0) {
    iVar6 = *(int *)(iVar4 + 8);
    uVar3 = UIControl::get_Id(extraout_r1,0);
    if (iVar6 != 0) {
      func_0x00e97d9c(&uStack_29c,1,*(undefined4 *)PTR_DAT_0127d394,iVar6);
      uVar18 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
      uVar10 = 0;
      pcVar13 = (code *)*puStack_298;
      uVar16 = (undefined4)uVar18;
      uVar3 = uVar16;
LAB_00091c44:
      puVar5 = (undefined4 *)(*pcVar13)(uVar3,uStack_29c,iVar4,uVar10,uVar16,uVar7,puStack_298);
      return puVar5;
    }
  }
  puVar5 = (undefined4 *)func_0x00e899f0();
  if (cRam0141c68c == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    cRam0141c68c = '\x01';
  }
  uVar3 = func_0x00e919f4(uVar3);
  System.Collections.ArrayList::_ctor(uVar3,0);
  puVar5[0xd] = uVar3;
  UIControl::_ctor(puVar5,0);
  UIControl::set_Visible(puVar5,0,0);
  *(undefined1 *)((int)puVar5 + 0x21) = 0;
  return puVar5;
}



// void UISliderIAP__Update (UISliderIAP_o* __this, const MethodInfo* method);
// RVA 0x8d51c

undefined4 * UISliderIAP::Update(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  undefined4 *extraout_r1;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 uVar6;
  undefined4 extraout_r3;
  int extraout_r3_00;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  code *pcVar10;
  uint uVar11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s3;
  longlong lVar12;
  uint extraout_s3_00;
  undefined8 unaff_d8;
  undefined4 uVar13;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uStack_1cc;
  undefined4 *puStack_1c8;
  undefined8 uStack_1c4;
  undefined4 uStack_1bc;
  uint uStack_1b8;
  int iStack_1b4;
  undefined4 *puStack_1b0;
  int iStack_1ac;
  int *piStack_1a8;
  undefined4 uStack_1a4;
  uint uStack_1a0;
  undefined4 *puStack_19c;
  uint uStack_198;
  undefined4 uStack_194;
  uint uStack_190;
  undefined4 *puStack_18c;
  undefined4 *puStack_188;
  undefined4 *puStack_184;
  int iStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 *puStack_158;
  undefined4 uStack_154;
  undefined4 *puStack_150;
  int iStack_14c;
  undefined1 auStack_148 [4];
  uint uStack_144;
  undefined *puStack_130;
  int iStack_12c;
  int *piStack_128;
  int iStack_124;
  undefined1 *puStack_120;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  uint uStack_108;
  undefined4 *puStack_104;
  uint uStack_100;
  undefined4 uStack_fc;
  uint uStack_f8;
  undefined4 *puStack_f4;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  int aiStack_98 [3];
  undefined4 *puStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  uint uStack_80;
  undefined4 *puStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  if (*(int *)(param_1 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_68,6);
    (*(code *)*puStack_64)(uStack_68);
    iVar1 = *(int *)(param_1 + 0x40);
    if (iVar1 != 0) {
      aiStack_98[2] = 0;
      UnityEngine.Mathf::Clamp
                (0,*(undefined4 *)(iVar1 + 0x58),*(undefined4 *)(iVar1 + 0x50),
                 *(undefined4 *)(iVar1 + 0x54));
      if (*(int *)(param_1 + 0x40) != 0) {
        iVar1 = param_1 + 0x44;
        uVar2 = UnityEngine.Rect::get_x(iVar1,0);
        uVar15 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x54)),0,0,0,0x20);
        unaff_d8 = 0x41a0000041a00000;
        uVar15 = FloatVectorMult(uVar15,0x3f0000003f000000,2,0x20);
        unaff_d10 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar15,2);
        uVar2 = UnityEngine.Rect::get_y(iVar1,0);
        unaff_d12 = CONCAT44(uVar2,uVar2);
        uVar2 = UnityEngine.Rect::get_height(iVar1,0);
        unaff_d14 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x3f0000003f000000,2,0x20);
        if (*(int *)(param_1 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_68,0x14);
          puStack_7c = (undefined4 *)(*(code *)*puStack_64)(uStack_68);
          if (0 < (int)puStack_7c) {
            unaff_d8 = FloatVectorAdd(unaff_d10,0x41a0000041a00000,2);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d14,2);
            unaff_d14 = 0xbf000000bf000000;
            iVar8 = 0;
            unaff_d12 = FixedToFP(CONCAT44(puStack_7c,puStack_7c),0,0,0,0x20);
            do {
              if (*(int *)(param_1 + 0x3c) == 0) goto LAB_000917c6;
              func_0x00e97d5c(&uStack_68,0x1f);
              uVar3 = (*(code *)*puStack_64)(uStack_68,iVar8);
              iVar4 = 0;
              if (uVar3 != 0) {
                iVar4 = *(int *)(param_1 + 0x40);
              }
              if (uVar3 == 0 || iVar4 == 0) goto LAB_000917c6;
              uVar13 = *(undefined4 *)(iVar4 + 0x70);
              aiStack_98[2] = 0;
              uVar2 = UnityEngine.Mathf::Clamp
                                (0,*(undefined4 *)(iVar4 + 0x58),*(undefined4 *)(iVar4 + 0x50),
                                 *(undefined4 *)(iVar4 + 0x54));
              uVar15 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
              unaff_d11 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x54)),0,0,0,
                                    0x20);
              uVar15 = FloatVectorMult(uVar15,CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar13),2,
                                       0x20);
              uVar15 = FloatVectorAdd(unaff_d8,uVar15,2);
              uVar15 = FloatVectorSub(uVar15,CONCAT44(uVar2,uVar2),2,0x20);
              uVar16 = FloatVectorMult(unaff_d11,0xbf000000bf000000,2,0x20);
              unaff_d9 = FloatVectorAdd(uVar15,uVar16,2);
              fVar5 = (float)UnityEngine.Rect::get_x(iVar1,0);
              uVar15 = FloatVectorAdd(unaff_d11,unaff_d9,2);
              if (fVar5 <= (float)uVar15) {
                uVar13 = *(undefined4 *)(param_1 + 0x54);
                uStack_80 = uVar3;
                uVar2 = UnityEngine.Rect::get_x(iVar1,0);
                if (*(int *)(param_1 + 0x40) == 0) goto LAB_000917c6;
                uVar15 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
                uVar16 = FloatVectorMult(unaff_d12,
                                         CONCAT44(extraout_s1_03,
                                                  *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x70)),
                                         2,0x20);
                lVar12 = FloatVectorAdd(unaff_d9,uVar15,2);
                uVar15 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar16,2);
                if ((float)uVar15 < (float)lVar12) {
                  uVar13 = *(undefined4 *)(param_1 + 0x54);
                  uVar2 = UnityEngine.Rect::get_x(iVar1,0);
                  if (*(int *)(param_1 + 0x40) == 0) goto LAB_000917c6;
                  uVar15 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
                  uVar14 = FloatVectorMult(unaff_d12,
                                           CONCAT44(extraout_s1_04,
                                                    *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x70)
                                                   ),2,0x20);
                  uVar16 = FloatVectorAdd(unaff_d9,uVar15,2);
                  unaff_d11 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar14,2);
                  uVar2 = UnityEngine.Rect::get_x(iVar1,0);
                  lVar12 = (ulonglong)extraout_s3_00 << 0x20;
                  uVar15 = CONCAT44(extraout_s1_05,*(undefined4 *)(param_1 + 0x54));
                  uVar14 = FloatVectorSub(uVar16,unaff_d11,2,0x20);
                  uVar16 = FixedToFP(uVar15,0,0,0,0x20);
                  uVar16 = FloatVectorSub(CONCAT44(uVar2,uVar2),uVar16,2,0x20);
                  unaff_d9 = FloatVectorAdd(uVar14,uVar16,2);
                }
                uVar13 = (undefined4)((ulonglong)uVar15 >> 0x20);
                uVar2 = (undefined4)((ulonglong)lVar12 >> 0x20);
                uVar3 = uStack_80;
              }
              else {
                uVar2 = UnityEngine.Rect::get_x(iVar1,0);
                if (*(int *)(param_1 + 0x40) == 0) goto LAB_000917c6;
                unaff_d11 = CONCAT44(uVar2,uVar2);
                unaff_d13 = FloatVectorMult(unaff_d12,
                                            CONCAT44(extraout_s1_01,
                                                     *(undefined4 *)
                                                      (*(int *)(param_1 + 0x40) + 0x70)),2,0x20);
                uVar2 = UnityEngine.Rect::get_x(iVar1,0);
                uVar16 = FloatVectorAdd(unaff_d11,unaff_d13,2);
                uVar15 = FloatVectorSub(CONCAT44(uVar2,uVar2),unaff_d9,2,0x20);
                unaff_d9 = FloatVectorSub(uVar16,uVar15,2,0x20);
                uVar2 = extraout_s3;
                uVar13 = extraout_s1_02;
              }
              uVar16 = FixedToFP(CONCAT44(uVar2,*(undefined4 *)(param_1 + 0x58)),0,0,0,0x20);
              puStack_8c = (undefined4 *)0x0;
              uVar15 = FixedToFP(CONCAT44(uVar13,*(undefined4 *)(param_1 + 0x54)),0,0,0,0x20);
              uVar14 = FloatVectorMult(uVar16,0xbf000000bf000000,2,0x20);
              aiStack_98[2] = (int)uVar16;
              uVar16 = FloatVectorAdd(unaff_d10,uVar14,2);
              uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              uStack_78 = 0;
              UnityEngine.Rect::_ctor(&uStack_78,(int)unaff_d9,(int)uVar16,(int)uVar15);
              aiStack_98[2] = uStack_6c;
              UISliderIAP.UIIAPIcon::set_Rect(uVar3,uStack_78,uStack_74,uStack_70);
              aiStack_98[2] = *(uint *)(param_1 + 0x50);
              UISliderIAP.UIIAPIcon::SetClip
                        (uVar3,*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),
                         *(undefined4 *)(param_1 + 0x4c));
              iVar8 = iVar8 + 1;
            } while (iVar8 < (int)puStack_7c);
          }
          return puStack_7c;
        }
      }
    }
  }
LAB_000917c6:
  uVar15 = func_0x00e899f0();
  uStack_114 = (undefined4)((ulonglong)uVar15 >> 0x20);
  iStack_14c = (int)uVar15;
  aiStack_98[1] = 0x917cb;
  puStack_120 = (undefined1 *)&uStack_1a0;
  puVar9 = *(undefined4 **)PTR____stack_chk_guard_0127c00c;
  uVar2 = 0x141c710;
  puVar7 = &uStack_114;
  uStack_f8 = uStack_80;
  uStack_fc = uStack_84;
  uStack_100 = uStack_88;
  uStack_108 = aiStack_98[2];
  puStack_104 = puStack_8c;
  uVar3 = (uint)bRam0141c710;
  puStack_130 = PTR____gxx_personality_sj0_0127c070;
  iStack_12c = iRam00091b40 + 0x91848;
  iStack_124 = (uRam00091b44 | 1) + 0x91850;
  piStack_128 = aiStack_98;
  uStack_110 = extraout_r2;
  uStack_10c = extraout_r3;
  puStack_f4 = puVar9;
  uStack_f0 = unaff_d8;
  uStack_e8 = unaff_d9;
  uStack_e0 = unaff_d10;
  uStack_d8 = unaff_d11;
  uStack_d0 = unaff_d12;
  uStack_c8 = unaff_d13;
  uStack_c0 = unaff_d14;
  aiStack_98[0] = (int)register0x00000054 + -8;
  func_0x00e0bfbc(auStack_148);
  if (uVar3 == 0) {
    puVar7 = (undefined4 *)0xffffffff;
    uStack_144 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar13;
    uStack_144 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    uStack_144 = 0xffffffff;
    uVar13 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar13;
    uStack_144 = 0xffffffff;
    uVar13 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar13;
    uStack_144 = 0xffffffff;
    uVar13 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar13;
    bRam0141c710 = 1;
  }
  uStack_168 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_16c = 0;
  if (*(int *)(iStack_14c + 0x40) == 0) {
    uStack_144 = 0xffffffff;
    func_0x00e899f0();
    uVar11 = uStack_88;
LAB_00091b1a:
    uStack_144 = uVar2;
    func_0x00e899f0();
  }
  else {
    uVar2 = 0xffffffff;
    uStack_144 = 0xffffffff;
    func_0x00e97d5c(&uStack_154,8);
    uVar11 = uStack_f8;
    puVar7 = puStack_104;
    uVar3 = uStack_108;
    puVar9 = puStack_150;
    uStack_144 = 0xffffffff;
    uStack_1a0 = uStack_108;
    puStack_19c = puStack_104;
    uStack_198 = uStack_100;
    uStack_194 = uStack_fc;
    uStack_190 = uStack_f8;
    puStack_18c = puStack_150;
    (*(code *)*puStack_150)(uStack_154,uStack_114,uStack_110,uStack_10c);
    if (*(int *)(iStack_14c + 0x3c) == 0) goto LAB_00091b1a;
    uStack_144 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_16c,*(int *)(iStack_14c + 0x3c),*(undefined4 *)PTR_DAT_0127d2bc);
    puStack_184 = (undefined4 *)PTR_DAT_0127d150;
    puStack_188 = (undefined4 *)PTR_DAT_0127d19c;
    do {
      do {
        uStack_144 = 5;
        iVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_16c,*puStack_184);
        if (iVar1 != 1) goto LAB_00091a38;
        uStack_144 = 6;
        iVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_16c,*puStack_188);
        if (iVar1 == 0) {
          uStack_144 = 1;
          func_0x00e899f0();
          iVar1 = extraout_r2_00;
        }
        uStack_144 = 2;
        iStack_180 = iVar1;
        iVar1 = UIControl::get_Enable(iVar1,0);
      } while (iVar1 == 0);
      uStack_144 = 3;
      func_0x00e97d5c(&uStack_15c,8,iStack_180);
      uVar11 = uStack_108;
      uStack_144 = 4;
      uStack_1a0 = uStack_108;
      puStack_19c = puStack_104;
      uStack_198 = uStack_100;
      uStack_194 = uStack_fc;
      uStack_190 = uStack_f8;
      puStack_18c = puStack_158;
      iVar1 = (*(code *)*puStack_158)(uStack_15c,uStack_114,uStack_110,uStack_10c);
    } while (iVar1 == 0);
    puVar7 = (undefined4 *)0x1;
    puVar9 = (undefined4 *)0x71;
    while( true ) {
      uVar2 = 0;
      uVar3 = 0xffffffff;
      uStack_17c = uStack_16c;
      uStack_178 = uStack_168;
      uStack_174 = uStack_164;
      uStack_170 = uStack_160;
      uStack_144 = 0xffffffff;
      iVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar1 == 0) break;
      uStack_144 = 0xffffffff;
      func_0x00e97d9c(&uStack_154,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_144 = 0xffffffff;
      (*(code *)*puStack_150)(uStack_154);
      if ((puVar9 == (undefined4 *)0x61) || (puVar9 != (undefined4 *)0x71)) {
        uStack_144 = 0xffffffff;
        uStack_1a0 = uStack_108;
        puStack_19c = puStack_104;
        uStack_198 = uStack_100;
        uStack_194 = uStack_fc;
        uStack_190 = uStack_f8;
        puVar7 = (undefined4 *)UIPanelX::HandleInput(iStack_14c,uStack_114,uStack_110,uStack_10c);
      }
      func_0x00e0bfa4(auStack_148);
      if (*(undefined4 **)PTR____stack_chk_guard_0127c00c == puStack_f4) {
        return puVar7;
      }
      func_0x00e0bf54();
LAB_00091a38:
      puVar9 = (undefined4 *)0x61;
      puVar7 = (undefined4 *)0x0;
    }
  }
  uStack_144 = uVar3;
  func_0x00e899f0();
  uStack_144 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_144 = 0xffffffff;
  func_0x00085808(uVar2);
  iVar1 = *(int *)(extraout_r3_00 + 0x28);
  iStack_1b4 = extraout_r3_00 << 4;
  iStack_1ac = (int)puVar9 << 6;
  uStack_1a4 = 0x91b3f;
  uStack_1c4 = unaff_d8;
  uStack_1bc = uVar2;
  uStack_1b8 = uVar11;
  puStack_1b0 = puVar7;
  piStack_1a8 = aiStack_98;
  if (cRam0141c714 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c714 = '\x01';
  }
  uVar3 = uStack_1a0;
  if (extraout_r1 == *(undefined4 **)(iVar1 + 0x40)) {
    if (extraout_r2_01 != 3) {
      return *(undefined4 **)(iVar1 + 0x40);
    }
    if (*(int *)(iVar1 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_1cc,0x14);
      uVar2 = (*(code *)*puStack_1c8)(uStack_1cc);
      iVar8 = *(int *)(iVar1 + 8);
      if (iVar8 != 0) {
        uVar15 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
        uVar13 = func_0x00e0bf50(extraout_r3_00,(int)uVar15);
        uVar2 = func_0x00e97d9c(&uStack_1cc,1,*(undefined4 *)PTR_DAT_0127d394,iVar8);
        uVar6 = 1;
        pcVar10 = (code *)*puStack_1c8;
        goto LAB_00091c44;
      }
    }
  }
  else if (extraout_r1 != (undefined4 *)0x0) {
    iVar8 = *(int *)(iVar1 + 8);
    uVar2 = UIControl::get_Id(extraout_r1,0);
    if (iVar8 != 0) {
      func_0x00e97d9c(&uStack_1cc,1,*(undefined4 *)PTR_DAT_0127d394,iVar8);
      uVar15 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
      uVar6 = 0;
      pcVar10 = (code *)*puStack_1c8;
      uVar13 = (undefined4)uVar15;
      uVar2 = uVar13;
LAB_00091c44:
      puVar7 = (undefined4 *)(*pcVar10)(uVar2,uStack_1cc,iVar1,uVar6,uVar13,uVar3,puStack_1c8);
      return puVar7;
    }
  }
  puVar7 = (undefined4 *)func_0x00e899f0();
  if (cRam0141c68c == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar2 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar2;
    cRam0141c68c = '\x01';
  }
  uVar2 = func_0x00e919f4(uVar2);
  System.Collections.ArrayList::_ctor(uVar2,0);
  puVar7[0xd] = uVar2;
  UIControl::_ctor(puVar7,0);
  UIControl::set_Visible(puVar7,0,0);
  *(undefined1 *)((int)puVar7 + 0x21) = 0;
  return puVar7;
}



// bool UISliderIAP__HandleInput (UISliderIAP_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x8d7cc

int UISliderIAP::HandleInput
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
              undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 uVar4;
  int extraout_r3;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined4 uStack_13c;
  undefined4 *puStack_138;
  uint uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  int iStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  int iStack_bc;
  undefined1 auStack_b8 [4];
  uint uStack_b4;
  undefined *puStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  undefined1 *puStack_90;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  iStack_98 = (int)register0x00000054 + -8;
  puStack_90 = (undefined1 *)&uStack_110;
  uStack_64 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar8 = 0x141c710;
  uStack_68 = param_9;
  uStack_6c = param_8;
  uStack_70 = param_7;
  uStack_78 = param_5;
  uStack_74 = param_6;
  uVar5 = (uint)bRam0141c710;
  puStack_a0 = PTR____gxx_personality_sj0_0127c070;
  iStack_9c = iRam00091b40 + 0x91848;
  iStack_94 = (uRam00091b44 | 1) + 0x91850;
  iStack_bc = param_1;
  uStack_84 = param_2;
  uStack_80 = param_3;
  uStack_7c = param_4;
  func_0x00e0bfbc(auStack_b8);
  if (uVar5 == 0) {
    uStack_b4 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar1;
    uStack_b4 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    uStack_b4 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar1;
    uStack_b4 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar1;
    uStack_b4 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar1;
    bRam0141c710 = 1;
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (*(int *)(iStack_bc + 0x40) == 0) {
    uStack_b4 = 0xffffffff;
    func_0x00e899f0();
LAB_00091b1a:
    uStack_b4 = uVar8;
    func_0x00e899f0();
  }
  else {
    uVar8 = 0xffffffff;
    uStack_b4 = 0xffffffff;
    func_0x00e97d5c(&uStack_c4,8);
    uVar5 = uStack_78;
    uStack_b4 = 0xffffffff;
    uStack_110 = uStack_78;
    uStack_10c = uStack_74;
    uStack_108 = uStack_70;
    uStack_104 = uStack_6c;
    uStack_100 = uStack_68;
    puStack_fc = puStack_c0;
    (*(code *)*puStack_c0)(uStack_c4,uStack_84,uStack_80,uStack_7c);
    if (*(int *)(iStack_bc + 0x3c) == 0) goto LAB_00091b1a;
    uStack_b4 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_dc,*(int *)(iStack_bc + 0x3c),*(undefined4 *)PTR_DAT_0127d2bc);
    puStack_f4 = (undefined4 *)PTR_DAT_0127d150;
    puStack_f8 = (undefined4 *)PTR_DAT_0127d19c;
    do {
      do {
        uStack_b4 = 5;
        iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_dc,*puStack_f4);
        if (iVar2 != 1) goto LAB_00091a38;
        uStack_b4 = 6;
        iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_dc,*puStack_f8);
        if (iVar2 == 0) {
          uStack_b4 = 1;
          func_0x00e899f0();
          iVar2 = extraout_r2;
        }
        uStack_b4 = 2;
        iStack_f0 = iVar2;
        iVar2 = UIControl::get_Enable(iVar2,0);
      } while (iVar2 == 0);
      uStack_b4 = 3;
      func_0x00e97d5c(&uStack_cc,8,iStack_f0);
      uStack_b4 = 4;
      uStack_110 = uStack_78;
      uStack_10c = uStack_74;
      uStack_108 = uStack_70;
      uStack_104 = uStack_6c;
      uStack_100 = uStack_68;
      puStack_fc = puStack_c8;
      iVar2 = (*(code *)*puStack_c8)(uStack_cc,uStack_84,uStack_80,uStack_7c);
    } while (iVar2 == 0);
    iVar2 = 1;
    iVar6 = 0x71;
    while( true ) {
      uVar8 = 0;
      uVar5 = 0xffffffff;
      uStack_ec = uStack_dc;
      uStack_e8 = uStack_d8;
      uStack_e4 = uStack_d4;
      uStack_e0 = uStack_d0;
      uStack_b4 = 0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar3 == 0) break;
      uStack_b4 = 0xffffffff;
      func_0x00e97d9c(&uStack_c4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b4 = 0xffffffff;
      (*(code *)*puStack_c0)(uStack_c4);
      if ((iVar6 == 0x61) || (iVar6 != 0x71)) {
        uStack_b4 = 0xffffffff;
        uStack_110 = uStack_78;
        uStack_10c = uStack_74;
        uStack_108 = uStack_70;
        uStack_104 = uStack_6c;
        uStack_100 = uStack_68;
        iVar2 = UIPanelX::HandleInput(iStack_bc,uStack_84,uStack_80,uStack_7c);
      }
      func_0x00e0bfa4(auStack_b8);
      if (*(int *)PTR____stack_chk_guard_0127c00c == uStack_64) {
        return iVar2;
      }
      func_0x00e0bf54();
LAB_00091a38:
      iVar6 = 0x61;
      iVar2 = 0;
    }
  }
  uStack_b4 = uVar5;
  func_0x00e899f0();
  uStack_b4 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_b4 = 0xffffffff;
  func_0x00085808(uVar8);
  iVar2 = *(int *)(extraout_r3 + 0x28);
  if (cRam0141c714 == '\0') {
    uVar8 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar8;
    cRam0141c714 = '\x01';
  }
  uVar5 = uStack_110;
  if (extraout_r1 == *(int *)(iVar2 + 0x40)) {
    if (extraout_r2_00 != 3) {
      return *(int *)(iVar2 + 0x40);
    }
    if (*(int *)(iVar2 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_13c,0x14);
      uVar8 = (*(code *)*puStack_138)(uStack_13c);
      iVar6 = *(int *)(iVar2 + 8);
      if (iVar6 != 0) {
        uVar9 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
        uVar1 = func_0x00e0bf50(extraout_r3,(int)uVar9);
        uVar8 = func_0x00e97d9c(&uStack_13c,1,*(undefined4 *)PTR_DAT_0127d394,iVar6);
        uVar4 = 1;
        pcVar7 = (code *)*puStack_138;
        goto LAB_00091c44;
      }
    }
  }
  else if (extraout_r1 != 0) {
    iVar6 = *(int *)(iVar2 + 8);
    uVar8 = UIControl::get_Id(extraout_r1,0);
    if (iVar6 != 0) {
      func_0x00e97d9c(&uStack_13c,1,*(undefined4 *)PTR_DAT_0127d394,iVar6);
      uVar9 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
      uVar4 = 0;
      pcVar7 = (code *)*puStack_138;
      uVar1 = (undefined4)uVar9;
      uVar8 = uVar1;
LAB_00091c44:
      iVar2 = (*pcVar7)(uVar8,uStack_13c,iVar2,uVar4,uVar1,uVar5,puStack_138);
      return iVar2;
    }
  }
  iVar2 = func_0x00e899f0();
  if (cRam0141c68c == '\x01') {
    uVar8 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar8 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar8;
    cRam0141c68c = '\x01';
  }
  uVar8 = func_0x00e919f4(uVar8);
  System.Collections.ArrayList::_ctor(uVar8,0);
  *(undefined4 *)(iVar2 + 0x34) = uVar8;
  UIControl::_ctor(iVar2,0);
  UIControl::set_Visible(iVar2,0,0);
  *(undefined1 *)(iVar2 + 0x21) = 0;
  return iVar2;
}



// void UISliderIAP__HandleEvent (UISliderIAP_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x8db48

void UISliderIAP::HandleEvent
               (int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141c714 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c714 = '\x01';
  }
  if (param_2 == *(int *)(param_1 + 0x40)) {
    if (param_3 != 3) {
      return;
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_2c,0x14);
      uVar1 = (*(code *)*puStack_28)(uStack_2c);
      iVar4 = *(int *)(param_1 + 8);
      if (iVar4 != 0) {
        uVar6 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
        uVar2 = func_0x00e0bf50(param_4,(int)uVar6);
        uVar1 = func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394,iVar4);
        uVar3 = 1;
        pcVar5 = (code *)*puStack_28;
        goto LAB_00091c44;
      }
    }
  }
  else if (param_2 != 0) {
    iVar4 = *(int *)(param_1 + 8);
    uVar1 = UIControl::get_Id(param_2,0);
    if (iVar4 != 0) {
      func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394,iVar4);
      uVar6 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
      uVar3 = 0;
      pcVar5 = (code *)*puStack_28;
      uVar2 = (undefined4)uVar6;
      uVar1 = uVar2;
LAB_00091c44:
      (*pcVar5)(uVar1,uStack_2c,param_1,uVar3,uVar2,param_5,puStack_28);
      return;
    }
  }
  iVar4 = func_0x00e899f0();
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
  *(undefined4 *)(iVar4 + 0x34) = uVar1;
  UIControl::_ctor(iVar4,0);
  UIControl::set_Visible(iVar4,0,0);
  *(undefined1 *)(iVar4 + 0x21) = 0;
  return;
}



