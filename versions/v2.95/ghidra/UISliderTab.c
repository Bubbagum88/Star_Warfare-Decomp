// UISliderTab - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UISliderTab___ctor (UISliderTab_o* __this, const MethodInfo* method);
// RVA 0x98d2c

void UISliderTab::_ctor(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam0141c7d8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x484);
    *(undefined4 *)PTR_DAT_0127d354 = uVar1;
    uVar1 = func_0x00e8e864(0x80000299);
    *(undefined4 *)PTR_DAT_0127d314 = uVar1;
    cRam0141c7d8 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
  UIScroller::_ctor();
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d354);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127d314);
  *(undefined4 *)(param_1 + 100) = uVar1;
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



// void UISliderTab__Create (UISliderTab_o* __this, const MethodInfo* method);
// RVA 0x98dd8

void UISliderTab::Create(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int **ppiStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  
  if (cRam0141c7dc == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127d3a0;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar1;
    cRam0141c7dc = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  UIImage::_ctor(iVar2,0);
  *(int *)(param_1 + 0x54) = iVar2;
  if (iVar2 != 0) {
    UIControl::SetParent(iVar2,param_1,0);
    iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(iVar2,0);
    *(int *)(param_1 + 0x58) = iVar2;
    if (iVar2 != 0) {
      UIControl::SetParent(iVar2,param_1,0);
      iStack_18 = 0;
      iStack_1c = 0;
      UnityEngine.Vector2::_ctor(&iStack_1c,0x41200000,0x41200000,0);
      *(int *)(param_1 + 0x5c) = iStack_1c;
      *(int *)(param_1 + 0x60) = iStack_18;
      *(int *)(param_1 + 0x38) = param_1;
      UIControl::set_Visible(param_1,1,0);
      UIControl::set_Enable(param_1,1,0);
      return;
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_20 = 0x9ce99;
  iStack_2c = param_1;
  uStack_28 = 0;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar2 + 0x54) != 0) {
    uStack_44 = 0;
    UIImage::AddObject();
    iVar3 = *(int *)(iVar2 + 0x54);
    iVar2 = 0;
    if (iVar3 != 0) {
      UIImage::GetObjectRect(&uStack_3c,iVar3,0);
      uStack_44 = uStack_30;
      uStack_40 = 0;
      UIImage::set_Rect(iVar3,uStack_3c,uStack_38,uStack_34);
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_48 = 0x9ced3;
  iStack_54 = iVar2;
  uStack_50 = 0;
  ppiStack_4c = &piStack_24;
  if (*(int *)(iVar3 + 0x58) != 0) {
    UIImage::AddObject();
    iVar2 = *(int *)(iVar3 + 0x58);
    if (iVar2 != 0) {
      UIImage::GetObjectRect(&uStack_64,iVar2,0);
      UIImage::set_Rect(iVar2,uStack_64,uStack_60,uStack_5c,uStack_58,0);
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  *(int *)((int)uVar4 + 0x5c) = (int)((ulonglong)uVar4 >> 0x20);
  *(undefined4 *)((int)uVar4 + 0x60) = extraout_r2;
  return;
}



// void UISliderTab__SetBackground (UISliderTab_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x98e98

void UISliderTab::SetBackground(int param_1)

{
  undefined4 extraout_r2;
  int iVar1;
  undefined4 unaff_r5;
  undefined8 uVar2;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    unaff_r5 = 0;
    uStack_28 = 0;
    UIImage::AddObject();
    iVar1 = *(int *)(param_1 + 0x54);
    param_1 = 0;
    if (iVar1 != 0) {
      UIImage::GetObjectRect(&uStack_20,iVar1,0);
      uStack_28 = uStack_14;
      uStack_24 = 0;
      UIImage::set_Rect(iVar1,uStack_20,uStack_1c,uStack_18);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_2c = 0x9ced3;
  iStack_38 = param_1;
  uStack_34 = unaff_r5;
  iStack_30 = (int)register0x00000054 + -8;
  if (*(int *)(iVar1 + 0x58) != 0) {
    UIImage::AddObject();
    iVar1 = *(int *)(iVar1 + 0x58);
    if (iVar1 != 0) {
      UIImage::GetObjectRect(&uStack_48,iVar1,0);
      UIImage::set_Rect(iVar1,uStack_48,uStack_44,uStack_40,uStack_3c,0);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  *(int *)((int)uVar2 + 0x5c) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)((int)uVar2 + 0x60) = extraout_r2;
  return;
}



// void UISliderTab__SetSlider (UISliderTab_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x98ed4

void UISliderTab::SetSlider(int param_1)

{
  undefined4 extraout_r2;
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    UIImage::AddObject();
    iVar1 = *(int *)(param_1 + 0x58);
    if (iVar1 != 0) {
      UIImage::GetObjectRect(&uStack_20,iVar1,0);
      UIImage::set_Rect(iVar1,uStack_20,uStack_1c,uStack_18,uStack_14,0);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  *(int *)((int)uVar2 + 0x5c) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)((int)uVar2 + 0x60) = extraout_r2;
  return;
}



// void UISliderTab__SetVelocity (UISliderTab_o* __this, UnityEngine_Vector2_o v, const MethodInfo* method);
// RVA 0x98f10

void UISliderTab::SetVelocity(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  *(undefined4 *)(param_1 + 0x60) = param_3;
  return;
}



// void UISliderTab__SetScroller (UISliderTab_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x98f1c

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UISliderTab::SetScroller
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined *extraout_r1;
  undefined *puVar5;
  int extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  char *pcVar6;
  undefined4 unaff_r8;
  bool bVar7;
  undefined4 uVar8;
  undefined4 extraout_s0;
  undefined4 uVar9;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auStack_100 [8];
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  char *pcStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  int ***pppiStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  iVar3 = *(int *)(param_1 + 0x3c);
  uStack_28 = unaff_r8;
  if (iVar3 != 0) {
    *(undefined1 *)(iVar3 + 0x74) = 0;
    *(undefined1 *)(iVar3 + 0x7c) = 0;
    *(undefined4 *)(iVar3 + 0x4c) = 0;
    *(undefined4 *)(iVar3 + 0x58) = 0;
    *(undefined4 *)(iVar3 + 0x50) = param_2;
    *(undefined4 *)(iVar3 + 0x54) = param_3;
    *(undefined4 *)(iVar3 + 0x70) = param_4;
    uStack_18 = param_8;
    iStack_14 = 0;
    UIControl::set_Rect(param_4,iVar3,param_5,param_6,param_7);
    iVar4 = *(int *)(param_1 + 0x3c);
    iVar3 = param_1;
    uStack_28 = param_8;
    if (iVar4 != 0) goto UIControl_SetParent;
  }
  uVar11 = func_0x00e899f0();
  iVar3 = (int)uVar11;
  uStack_1c = 0x9cf95;
  iVar4 = *(int *)(iVar3 + 0x3c);
  iStack_24 = param_1;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (iVar4 != 0) {
    *(undefined1 *)(iVar4 + 0x74) = 0;
    *(undefined1 *)(iVar4 + 0x7c) = 1;
    *(int *)(iVar4 + 0x4c) = (int)((ulonglong)uVar11 >> 0x20);
    *(undefined4 *)(iVar4 + 0x58) = 0;
    *(undefined4 *)(iVar4 + 0x50) = extraout_r2;
    *(undefined4 *)(iVar4 + 0x54) = extraout_r3;
    *(undefined4 *)(iVar4 + 0x70) = uStack_18;
    uStack_2c = 0;
    UIControl::set_Rect(uStack_18,iVar4,iStack_14,unaff_r8,unaff_r4);
    iVar4 = *(int *)(iVar3 + 0x3c);
    if (iVar4 != 0) {
UIControl_SetParent:
      *(int *)(iVar4 + 8) = iVar3;
      return;
    }
  }
  uVar12 = func_0x00e899f0();
  cVar2 = cRam0141c7e0;
  uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
  iStack_c8 = (int)uVar12;
  uStack_34 = 0x9d00f;
  pppiStack_a4 = &ppiStack_38;
  puStack_9c = auStack_100;
  pcVar6 = &cRam0141c7e0;
  iStack_a8 = iRam0009d2b4 + 0x9d04e;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam0009d2b8 | 1) + 0x9d05e;
  ppiStack_38 = &piStack_20;
  uVar8 = func_0x00e0bfbc(auStack_c4);
  uVar11 = CONCAT44(extraout_s1,uVar8);
  puVar5 = extraout_r1;
  if (cVar2 == '\0') {
    pcStack_c0 = (char *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x485);
    *(undefined4 *)PTR_DAT_0127d204 = uVar8;
    pcStack_c0 = (char *)0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    pcStack_c0 = (char *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000029a);
    *(undefined4 *)PTR_DAT_0127d2d8 = uVar8;
    pcStack_c0 = (char *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000029b);
    *(undefined4 *)PTR_DAT_0127d1b8 = uVar8;
    pcStack_c0 = (char *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000029c);
    puVar5 = PTR_DAT_0127d16c;
    uVar11 = CONCAT44(extraout_s1_00,extraout_s0);
    *(undefined4 *)PTR_DAT_0127d16c = uVar8;
    cRam0141c7e0 = '\x01';
  }
  uVar10 = 0;
  uStack_e0 = 0;
  uStack_d8 = 0;
  iVar3 = *(int *)(iStack_c8 + 0x3c);
  bVar7 = iVar3 != 0;
  if (bVar7) {
    uVar10 = CONCAT44(uVar9,uVar9);
    uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),*(undefined4 *)(iVar3 + 0x70));
  }
  uVar10 = FixedToFP(uVar10,0,0,0,0x20);
  uVar11 = FloatVectorMult(uVar10,uVar11,2,0x20);
  uVar9 = (undefined4)uVar11;
  if (bVar7) {
    *(undefined4 *)(iVar3 + 0x58) = uVar9;
    *(char *)(iStack_c8 + 0x50) = (char)((ulonglong)uVar12 >> 0x20);
    puVar5 = *(undefined **)(iStack_c8 + 100);
  }
  if (bVar7 && puVar5 != (undefined *)0x0) {
    pcStack_c0 = (char *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_e0,puVar5,*(undefined4 *)PTR_DAT_0127d2d8);
    puStack_f4 = (undefined4 *)PTR_DAT_0127d16c;
    puStack_f8 = (undefined4 *)PTR_DAT_0127d1b8;
    while( true ) {
      pcStack_c0 = (char *)0x3;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_e0,*puStack_f4);
      if (iVar3 != 1) break;
      pcStack_c0 = (char *)0x4;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_e0,*puStack_f8);
      if (iVar3 == 0) {
        pcStack_c0 = (char *)0x1;
        iVar3 = func_0x00e899f0();
      }
      pcStack_c0 = (char *)0x2;
      UITab::SetState(iVar3,0,0);
    }
    pcVar6 = (char *)0x1;
    uStack_f0 = (undefined4)uStack_e0;
    uStack_ec = uStack_e0._4_4_;
    uStack_e8 = (undefined4)uStack_d8;
    uStack_e4 = uStack_d8._4_4_;
    pcStack_c0 = (char *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d204);
    if (iVar3 == 0) {
      pcStack_c0 = (char *)0xffffffff;
      func_0x00e899f0();
      pcStack_c0 = (char *)0xffffffff;
      uVar9 = func_0x00085808(0);
    }
    else {
      pcStack_c0 = (char *)0xffffffff;
      func_0x00e97d9c(&uStack_d0,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_c0 = (char *)0xffffffff;
      uVar9 = (*(code *)*puStack_cc)(uStack_d0);
      if (*(int *)(iStack_c8 + 100) != 0) {
        pcVar6 = (char *)0xffffffff;
        uVar1 = *(undefined1 *)(iStack_c8 + 0x50);
        pcStack_c0 = (char *)0xffffffff;
        func_0x00e97d5c(&uStack_d0,0x1f);
        pcStack_c0 = (char *)0xffffffff;
        iVar3 = (*(code *)*puStack_cc)(uStack_d0,uVar1);
        if (iVar3 != 0) {
          pcStack_c0 = (char *)0xffffffff;
          UITab::SetState(iVar3,1,0);
          func_0x00e0bfa4(auStack_c4);
          return;
        }
        goto LAB_0009d2a2;
      }
    }
  }
  pcStack_c0 = (char *)0xffffffff;
  func_0x00e899f0(uVar9);
LAB_0009d2a2:
  pcStack_c0 = pcVar6;
  func_0x00e899f0();
  pcStack_c0 = (char *)0xffffffff;
  func_0x00e0bfa0();
  iVar3 = *(int *)(extraout_r1_00 * 0x20 + 0x58);
  uVar11 = CONCAT44(extraout_r1_00,iVar3);
  if (iVar3 == 0) {
    uVar11 = func_0x00e899f0();
  }
  *(char *)((int)uVar11 + 0x20) = (char)((ulonglong)uVar11 >> 0x20);
  return;
}



// void UISliderTab__SetScroller (UISliderTab_o* __this, int32_t dir, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x98f94

void UISliderTab::SetScroller
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined *extraout_r1;
  undefined *puVar4;
  int extraout_r1_00;
  undefined4 uVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined4 extraout_s0;
  undefined4 uVar8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auStack_f0 [8];
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  iVar3 = *(int *)(param_1 + 0x3c);
  if (iVar3 != 0) {
    *(undefined1 *)(iVar3 + 0x74) = 0;
    *(undefined1 *)(iVar3 + 0x7c) = 1;
    *(undefined4 *)(iVar3 + 0x4c) = param_2;
    *(undefined4 *)(iVar3 + 0x58) = 0;
    *(undefined4 *)(iVar3 + 0x50) = param_3;
    *(undefined4 *)(iVar3 + 0x54) = param_4;
    *(undefined4 *)(iVar3 + 0x70) = param_5;
    uStack_18 = param_9;
    iStack_14 = 0;
    UIControl::set_Rect(param_5,iVar3,param_6,param_7,param_8);
    if (*(int *)(param_1 + 0x3c) != 0) {
      *(int *)(*(int *)(param_1 + 0x3c) + 8) = param_1;
      return;
    }
  }
  uVar11 = func_0x00e899f0();
  cVar2 = cRam0141c7e0;
  uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
  iStack_b8 = (int)uVar11;
  uStack_1c = 0x9d00f;
  ppiStack_94 = &piStack_20;
  puStack_8c = auStack_f0;
  uVar5 = 0x141c7e0;
  iStack_98 = iRam0009d2b4 + 0x9d04e;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam0009d2b8 | 1) + 0x9d05e;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  uVar7 = func_0x00e0bfbc(auStack_b4);
  uVar9 = CONCAT44(extraout_s1,uVar7);
  puVar4 = extraout_r1;
  if (cVar2 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x485);
    *(undefined4 *)PTR_DAT_0127d204 = uVar7;
    uStack_b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_b0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000029a);
    *(undefined4 *)PTR_DAT_0127d2d8 = uVar7;
    uStack_b0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000029b);
    *(undefined4 *)PTR_DAT_0127d1b8 = uVar7;
    uStack_b0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000029c);
    puVar4 = PTR_DAT_0127d16c;
    uVar9 = CONCAT44(extraout_s1_00,extraout_s0);
    *(undefined4 *)PTR_DAT_0127d16c = uVar7;
    cRam0141c7e0 = '\x01';
  }
  uVar10 = 0;
  uStack_d0 = 0;
  uStack_c8 = 0;
  iVar3 = *(int *)(iStack_b8 + 0x3c);
  bVar6 = iVar3 != 0;
  if (bVar6) {
    uVar10 = CONCAT44(uVar8,uVar8);
    uVar9 = CONCAT44((int)((ulonglong)uVar9 >> 0x20),*(undefined4 *)(iVar3 + 0x70));
  }
  uVar10 = FixedToFP(uVar10,0,0,0,0x20);
  uVar9 = FloatVectorMult(uVar10,uVar9,2,0x20);
  uVar8 = (undefined4)uVar9;
  if (bVar6) {
    *(undefined4 *)(iVar3 + 0x58) = uVar8;
    *(char *)(iStack_b8 + 0x50) = (char)((ulonglong)uVar11 >> 0x20);
    puVar4 = *(undefined **)(iStack_b8 + 100);
  }
  if (bVar6 && puVar4 != (undefined *)0x0) {
    uStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_d0,puVar4,*(undefined4 *)PTR_DAT_0127d2d8);
    puStack_e4 = (undefined4 *)PTR_DAT_0127d16c;
    puStack_e8 = (undefined4 *)PTR_DAT_0127d1b8;
    while( true ) {
      uStack_b0 = 3;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d0,*puStack_e4);
      if (iVar3 != 1) break;
      uStack_b0 = 4;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_d0,*puStack_e8);
      if (iVar3 == 0) {
        uStack_b0 = 1;
        iVar3 = func_0x00e899f0();
      }
      uStack_b0 = 2;
      UITab::SetState(iVar3,0,0);
    }
    uVar5 = 1;
    uStack_e0 = (undefined4)uStack_d0;
    uStack_dc = uStack_d0._4_4_;
    uStack_d8 = (undefined4)uStack_c8;
    uStack_d4 = uStack_c8._4_4_;
    uStack_b0 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d204);
    if (iVar3 == 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e899f0();
      uStack_b0 = 0xffffffff;
      uVar8 = func_0x00085808(0);
    }
    else {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b0 = 0xffffffff;
      uVar8 = (*(code *)*puStack_bc)(uStack_c0);
      if (*(int *)(iStack_b8 + 100) != 0) {
        uVar5 = 0xffffffff;
        uVar1 = *(undefined1 *)(iStack_b8 + 0x50);
        uStack_b0 = 0xffffffff;
        func_0x00e97d5c(&uStack_c0,0x1f);
        uStack_b0 = 0xffffffff;
        iVar3 = (*(code *)*puStack_bc)(uStack_c0,uVar1);
        if (iVar3 != 0) {
          uStack_b0 = 0xffffffff;
          UITab::SetState(iVar3,1,0);
          func_0x00e0bfa4(auStack_b4);
          return;
        }
        goto LAB_0009d2a2;
      }
    }
  }
  uStack_b0 = 0xffffffff;
  func_0x00e899f0(uVar8);
LAB_0009d2a2:
  uStack_b0 = uVar5;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  func_0x00e0bfa0();
  iVar3 = *(int *)(extraout_r1_00 * 0x20 + 0x58);
  uVar9 = CONCAT44(extraout_r1_00,iVar3);
  if (iVar3 == 0) {
    uVar9 = func_0x00e899f0();
  }
  *(char *)((int)uVar9 + 0x20) = (char)((ulonglong)uVar9 >> 0x20);
  return;
}



// void UISliderTab__SetSelection (UISliderTab_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x99010

void UISliderTab::SetSelection(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined *extraout_r1;
  undefined *puVar4;
  int extraout_r1_00;
  undefined4 uVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auStack_d0 [8];
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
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
  
  cVar2 = cRam0141c7e0;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  uVar5 = 0x141c7e0;
  iStack_78 = iRam0009d2b4 + 0x9d04e;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0009d2b8 | 1) + 0x9d05e;
  iStack_98 = param_1;
  uVar7 = func_0x00e0bfbc(auStack_94);
  uVar8 = CONCAT44(extraout_s1,uVar7);
  puVar4 = extraout_r1;
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x485);
    *(undefined4 *)PTR_DAT_0127d204 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000029a);
    *(undefined4 *)PTR_DAT_0127d2d8 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000029b);
    *(undefined4 *)PTR_DAT_0127d1b8 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000029c);
    puVar4 = PTR_DAT_0127d16c;
    uVar8 = CONCAT44(extraout_s1_00,extraout_s0);
    *(undefined4 *)PTR_DAT_0127d16c = uVar7;
    cRam0141c7e0 = '\x01';
  }
  uVar9 = 0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  iVar3 = *(int *)(iStack_98 + 0x3c);
  bVar6 = iVar3 != 0;
  if (bVar6) {
    uVar9 = CONCAT44(param_2,param_2);
    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),*(undefined4 *)(iVar3 + 0x70));
  }
  uVar9 = FixedToFP(uVar9,0,0,0,0x20);
  uVar8 = FloatVectorMult(uVar9,uVar8,2,0x20);
  uVar7 = (undefined4)uVar8;
  if (bVar6) {
    *(undefined4 *)(iVar3 + 0x58) = uVar7;
    *(char *)(iStack_98 + 0x50) = (char)param_2;
    puVar4 = *(undefined **)(iStack_98 + 100);
  }
  if (bVar6 && puVar4 != (undefined *)0x0) {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_b0,puVar4,*(undefined4 *)PTR_DAT_0127d2d8);
    puStack_c4 = (undefined4 *)PTR_DAT_0127d16c;
    puStack_c8 = (undefined4 *)PTR_DAT_0127d1b8;
    while( true ) {
      uStack_90 = 3;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b0,*puStack_c4);
      if (iVar3 != 1) break;
      uStack_90 = 4;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_b0,*puStack_c8);
      if (iVar3 == 0) {
        uStack_90 = 1;
        iVar3 = func_0x00e899f0();
      }
      uStack_90 = 2;
      UITab::SetState(iVar3,0,0);
    }
    uVar5 = 1;
    uStack_c0 = (undefined4)uStack_b0;
    uStack_bc = uStack_b0._4_4_;
    uStack_b8 = (undefined4)uStack_a8;
    uStack_b4 = uStack_a8._4_4_;
    uStack_90 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d204);
    if (iVar3 == 0) {
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      uVar7 = func_0x00085808(0);
    }
    else {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      uVar7 = (*(code *)*puStack_9c)(uStack_a0);
      if (*(int *)(iStack_98 + 100) != 0) {
        uVar5 = 0xffffffff;
        uVar1 = *(undefined1 *)(iStack_98 + 0x50);
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a0,0x1f);
        uStack_90 = 0xffffffff;
        iVar3 = (*(code *)*puStack_9c)(uStack_a0,uVar1);
        if (iVar3 != 0) {
          uStack_90 = 0xffffffff;
          UITab::SetState(iVar3,1,0);
          func_0x00e0bfa4(auStack_94);
          return;
        }
        goto LAB_0009d2a2;
      }
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0(uVar7);
LAB_0009d2a2:
  uStack_90 = uVar5;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  iVar3 = *(int *)(extraout_r1_00 * 0x20 + 0x58);
  uVar8 = CONCAT44(extraout_r1_00,iVar3);
  if (iVar3 == 0) {
    uVar8 = func_0x00e899f0();
  }
  *(char *)((int)uVar8 + 0x20) = (char)((ulonglong)uVar8 >> 0x20);
  return;
}



// void UISliderTab__ShowSlider (UISliderTab_o* __this, bool isShow, const MethodInfo* method);
// RVA 0x992bc

void UISliderTab::ShowSlider(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 extraout_r1;
  
  iVar1 = *(int *)(param_1 + 0x58);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
    param_2 = extraout_r1;
  }
  *(undefined1 *)(iVar1 + 0x20) = param_2;
  return;
}



// uint8_t UISliderTab__GetSelectIndex (UISliderTab_o* __this, const MethodInfo* method);
// RVA 0x992d4

undefined1 UISliderTab::GetSelectIndex(int param_1)

{
  return *(undefined1 *)(param_1 + 0x50);
}



// void UISliderTab__SetClipRect (UISliderTab_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x992dc

void UISliderTab::SetClipRect(int param_1)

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
  *(undefined4 *)(param_1 + 0x40) = uStack_20;
  *(undefined4 *)(param_1 + 0x44) = uStack_1c;
  *(undefined4 *)(param_1 + 0x48) = uStack_18;
  *(undefined4 *)(param_1 + 0x4c) = uStack_14;
  return;
}



// void UISliderTab__Clear (UISliderTab_o* __this, const MethodInfo* method);
// RVA 0x99314

int UISliderTab::Clear(int param_1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int extraout_r1;
  code *pcVar6;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r3;
  undefined4 uVar7;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  uint uVar8;
  undefined4 uVar9;
  undefined *puVar10;
  byte *pbVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  int iVar14;
  int unaff_r6;
  uint uVar15;
  undefined4 ******ppppppuVar16;
  int *unaff_r8;
  undefined4 unaff_r10;
  undefined8 *puVar17;
  undefined4 *puVar18;
  undefined4 unaff_r11;
  undefined8 *puVar19;
  undefined4 **ppuVar20;
  int iVar21;
  int extraout_s0;
  int extraout_s0_00;
  int extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 unaff_s16;
  undefined4 unaff_s17;
  undefined4 unaff_s18;
  undefined4 unaff_s19;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined4 uVar24;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d14;
  undefined8 uVar25;
  undefined1 auStack_1d0 [128];
  undefined4 ******ppppppuStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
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
  int iStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  undefined4 ******ppppppuStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  undefined4 *****pppppuStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  undefined4 ****ppppuStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 **ppuStack_10;
  
  UIPanelX::Clear();
  if (*(int *)(param_1 + 100) != 0) {
    func_0x00e97d5c(&iStack_14,0x17);
    iVar21 = (*(code *)*ppuStack_10)(iStack_14);
    return iVar21;
  }
  uVar25 = func_0x00e899f0();
  iVar21 = (int)((ulonglong)uVar25 >> 0x20);
  uStack_18 = 0x9d33d;
  iStack_24 = param_1;
  ppppuStack_1c = (undefined4 ****)((int)register0x00000054 + -8);
  if ((iVar21 != 0) &&
     (UIControl::SetParent(iVar21,(int)uVar25,0), *(int *)((int)uVar25 + 100) != 0)) {
    func_0x00e97d5c(&uStack_2c,0x16);
    iVar21 = (*(code *)*puStack_28)(uStack_2c,iVar21);
    return iVar21;
  }
  iStack_c8 = func_0x00e899f0();
  uStack_30 = 0x9d371;
  puStack_9c = (undefined1 *)&puStack_100;
  ppuVar20 = &puStack_100;
  uVar9 = 0x141c7e4;
  puVar10 = (undefined *)(uint)bRam0141c7e4;
  iStack_a8 = iRam0009d614 + 0x9d3aa;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam0009d618 | 1) + 0x9d3bc;
  ppppppuStack_a4 = &pppppuStack_34;
  pppppuStack_34 = &ppppuStack_1c;
  func_0x00e0bfbc(auStack_c4);
  if (puVar10 == (undefined *)0x0) {
    puVar10 = (undefined *)0xffffffff;
    iStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0x485);
    *(undefined4 *)PTR_DAT_0127d204 = uVar1;
    iStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    iStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000029a);
    *(undefined4 *)PTR_DAT_0127d2d8 = uVar1;
    iStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000029b);
    *(undefined4 *)PTR_DAT_0127d1b8 = uVar1;
    iStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000029c);
    *(undefined4 *)PTR_DAT_0127d16c = uVar1;
    bRam0141c7e4 = 1;
  }
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_e8 = 0;
  if (*(int *)(iStack_c8 + 0x54) == 0) {
LAB_0009d5e6:
    iStack_c0 = 0xffffffff;
    func_0x00e899f0();
LAB_0009d5f0:
    iStack_c0 = uVar9;
    func_0x00e899f0();
  }
  else {
    uVar9 = 0xffffffff;
    iStack_c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_d0,5);
    iStack_c0 = 0xffffffff;
    (*(code *)*puStack_cc)(uStack_d0);
    if (*(int *)(iStack_c8 + 100) == 0) goto LAB_0009d5f0;
    iStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_e8,*(int *)(iStack_c8 + 100),*(undefined4 *)PTR_DAT_0127d2d8);
    puStack_fc = (undefined4 *)PTR_DAT_0127d16c;
    puStack_100 = (undefined4 *)PTR_DAT_0127d1b8;
    while( true ) {
      iStack_c0 = 3;
      iVar21 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_e8,*puStack_fc);
      if (iVar21 != 1) break;
      iStack_c0 = 4;
      iVar21 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_e8,*puStack_100);
      if (iVar21 != 0) {
        iStack_c0 = 1;
        func_0x00e97d5c(&uStack_d8,5);
        iStack_c0 = 2;
        (*(code *)*puStack_d4)(uStack_d8);
      }
    }
    unaff_r8 = (int *)0x0;
    puVar10 = (undefined *)0x1;
    unaff_r6 = -1;
    uStack_f8 = uStack_e8;
    uStack_f4 = uStack_e4;
    uStack_f0 = uStack_e0;
    uStack_ec = uStack_dc;
    iStack_c0 = 0xffffffff;
    iVar21 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d204);
    if (iVar21 != 0) {
      iStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_d0,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_c0 = 0xffffffff;
      (*(code *)*puStack_cc)(uStack_d0);
      uVar9 = 1;
      if (*(int *)(iStack_c8 + 0x58) != 0) {
        uVar9 = 0xffffffff;
        iStack_c0 = 0xffffffff;
        iVar21 = UIControl::get_Visible(*(int *)(iStack_c8 + 0x58),0);
        if (iVar21 != 1) {
LAB_0009d5ba:
          iStack_c0 = 0xffffffff;
          UIPanelX::Draw(iStack_c8);
          iVar21 = func_0x00e0bfa4(auStack_c4);
          return iVar21;
        }
        if (*(int *)(iStack_c8 + 0x58) != 0) {
          iStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d0,5);
          iStack_c0 = 0xffffffff;
          (*(code *)*puStack_cc)(uStack_d0);
          goto LAB_0009d5ba;
        }
      }
      goto LAB_0009d5e6;
    }
  }
  iStack_c0 = unaff_r6;
  func_0x00e899f0();
  iStack_c0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  iStack_c0 = 0xffffffff;
  iVar21 = func_0x00e0bfa0();
  ppppppuVar16 = &pppppuStack_34;
  if (unaff_r6 != 0) {
    iVar21 = iVar21 << 5;
    uStack_104 = 0x9d613;
    ppppppuVar16 = &ppppppuStack_108;
    ppuVar20 = (undefined4 **)auStack_1d0;
    puVar10 = &UNK_0000f196;
    ppppppuStack_108 = &pppppuStack_34;
  }
  pbVar11 = (byte *)(((uint)puVar10 & 0xffff | 0x1370000) + 0x9d652);
  uVar15 = (uint)*pbVar11;
  *(undefined **)((int)ppuVar20 + 0x54) = PTR____gxx_personality_sj0_0127c070;
  *(int *)((int)ppuVar20 + 0x58) = iRam0009d8a0 + 0x9d654;
  *(undefined4 *******)((int)ppuVar20 + 0x5c) = ppppppuVar16;
  *(undefined4 ***)((int)ppuVar20 + 100) = ppuVar20;
  *(uint *)((int)ppuVar20 + 0x60) = (uRam0009d8a4 | 1) + 0x9d66c;
  func_0x00e0bfbc((undefined1 *)((int)ppuVar20 + 0x3c));
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x485);
    *(undefined4 *)PTR_DAT_0127d204 = uVar9;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000029a);
    *(undefined4 *)PTR_DAT_0127d2d8 = uVar9;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000029b);
    *(undefined4 *)PTR_DAT_0127d1b8 = uVar9;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000029c);
    *(undefined4 *)PTR_DAT_0127d16c = uVar9;
    *pbVar11 = 1;
  }
  uVar9 = 0xffffffff;
  *(undefined4 *)((int)ppuVar20 + 0x1c) = 0;
  *(undefined4 *)((int)ppuVar20 + 0x20) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)((int)ppuVar20 + 0x24) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)ppuVar20 + 0x28) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
  UIPanelX::Destory(iVar21);
  if (*(int *)(iVar21 + 0x54) == 0) {
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    func_0x00e899f0();
LAB_0009d87a:
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    func_0x00e97d5c((undefined1 *)((int)ppuVar20 + 0x34),7);
    pcVar6 = (code *)**(undefined4 **)((int)ppuVar20 + 0x38);
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    (*pcVar6)(*(undefined4 *)((int)ppuVar20 + 0x34));
    if (*(int *)(iVar21 + 0x58) == 0) goto LAB_0009d87a;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    func_0x00e97d5c((undefined1 *)((int)ppuVar20 + 0x34),7);
    pcVar6 = (code *)**(undefined4 **)((int)ppuVar20 + 0x38);
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    (*pcVar6)(*(undefined4 *)((int)ppuVar20 + 0x34));
    iVar5 = *(int *)(iVar21 + 100);
    if (iVar5 == 0) {
LAB_0009d850:
      iVar21 = func_0x00e0bfa4((undefined1 *)((int)ppuVar20 + 0x3c));
      return iVar21;
    }
    uVar9 = *(undefined4 *)PTR_DAT_0127d2d8;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              ((undefined1 *)((int)ppuVar20 + 0x1c),iVar5,uVar9);
    *(undefined **)((int)ppuVar20 + 8) = PTR_DAT_0127d16c;
    *(undefined **)((int)ppuVar20 + 4) = PTR_DAT_0127d1b8;
    while( true ) {
      uVar9 = **(undefined4 **)((int)ppuVar20 + 8);
      *(undefined4 *)((int)ppuVar20 + 0x40) = 3;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        ((undefined1 *)((int)ppuVar20 + 0x1c),uVar9);
      if (iVar5 != 1) break;
      uVar9 = **(undefined4 **)((int)ppuVar20 + 4);
      *(undefined4 *)((int)ppuVar20 + 0x40) = 4;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        ((undefined1 *)((int)ppuVar20 + 0x1c),uVar9);
      if (iVar5 != 0) {
        *(undefined4 *)((int)ppuVar20 + 0x40) = 1;
        func_0x00e97d5c((undefined1 *)((int)ppuVar20 + 0x2c),7);
        pcVar6 = (code *)**(undefined4 **)((int)ppuVar20 + 0x30);
        *(undefined4 *)((int)ppuVar20 + 0x40) = 2;
        (*pcVar6)(*(undefined4 *)((int)ppuVar20 + 0x2c));
      }
    }
    unaff_r8 = (int *)0x0;
    uVar9 = 1;
    uVar15 = 0xffffffff;
    *(undefined4 *)((int)ppuVar20 + 0xc) = *(undefined4 *)((int)ppuVar20 + 0x1c);
    *(undefined4 *)((int)ppuVar20 + 0x10) = *(undefined4 *)((int)ppuVar20 + 0x20);
    *(undefined4 *)((int)ppuVar20 + 0x14) = *(undefined4 *)((int)ppuVar20 + 0x24);
    *(undefined4 *)((int)ppuVar20 + 0x18) = *(undefined4 *)((int)ppuVar20 + 0x28);
    uVar1 = *(undefined4 *)PTR_DAT_0127d204;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    iVar5 = func_0x00e91990(uVar1);
    if (iVar5 != 0) {
      uVar9 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
      func_0x00e97d9c((undefined1 *)((int)ppuVar20 + 0x34),0,uVar9);
      pcVar6 = (code *)**(undefined4 **)((int)ppuVar20 + 0x38);
      *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
      (*pcVar6)(*(undefined4 *)((int)ppuVar20 + 0x34));
      goto LAB_0009d850;
    }
  }
  *(uint *)((int)ppuVar20 + 0x40) = uVar15;
  func_0x00e899f0();
  *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
  func_0x00085808(unaff_r8);
  *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
  iVar5 = func_0x00e0bfa0();
  *(undefined4 *)((int)ppuVar20 + -4) = 0x9d8a1;
  *(undefined4 ***)((int)ppuVar20 + -8) = ppuVar20;
  *(int *)((int)ppuVar20 + -0xc) = extraout_r3 << 9;
  *(undefined4 *)((int)ppuVar20 + -0x10) = uVar9;
  *(int *)((int)ppuVar20 + -0x14) = iVar21;
  *(undefined4 *)((int)ppuVar20 + -0x18) = unaff_r11;
  *(undefined4 *)((int)ppuVar20 + -0x1c) = unaff_r10;
  *(int **)((int)ppuVar20 + -0x20) = unaff_r8;
  *(undefined8 *)((int)ppuVar20 + -0x28) = unaff_d14;
  *(undefined4 *)((int)ppuVar20 + -0x50) = unaff_s16;
  *(undefined4 *)((int)ppuVar20 + -0x4c) = unaff_s17;
  *(undefined4 *)((int)ppuVar20 + -0x48) = unaff_s18;
  *(undefined4 *)((int)ppuVar20 + -0x44) = unaff_s19;
  *(undefined8 *)((int)ppuVar20 + -0x40) = unaff_d10;
  *(undefined8 *)((int)ppuVar20 + -0x38) = unaff_d11;
  *(undefined8 *)((int)ppuVar20 + -0x30) = unaff_d12;
  auVar22 = (undefined1  [16])0x0;
  puVar17 = (undefined8 *)((int)ppuVar20 + -0x68);
  puVar13 = (undefined8 *)((int)ppuVar20 + -0x78);
  puVar2 = (undefined8 *)((int)ppuVar20 + -0xa8);
  *(undefined8 *)((int)ppuVar20 + -0x88) = 0;
  *(undefined8 *)((int)ppuVar20 + -0x80) = 0;
  puVar19 = (undefined8 *)((int)ppuVar20 + -0xb8);
  *(undefined8 *)((int)ppuVar20 + -0x98) = 0;
  *(undefined8 *)((int)ppuVar20 + -0x90) = 0;
  *(undefined8 *)((int)ppuVar20 + -200) = 0;
  *(undefined8 *)((int)ppuVar20 + -0xc0) = 0;
  *(undefined8 *)((int)ppuVar20 + -0xd8) = 0;
  *(undefined8 *)((int)ppuVar20 + -0xd0) = 0;
  *puVar17 = 0;
  *(undefined8 *)((int)ppuVar20 + -0x60) = 0;
  *puVar13 = 0;
  *(undefined8 *)((int)ppuVar20 + -0x70) = 0;
  *puVar2 = 0;
  *(undefined8 *)((int)ppuVar20 + -0xa0) = 0;
  *puVar19 = 0;
  *(undefined8 *)((int)ppuVar20 + -0xb0) = 0;
  *(undefined8 *)((int)ppuVar20 + -0xe8) = 0;
  *(undefined8 *)((int)ppuVar20 + -0xe0) = 0;
  puVar12 = puVar13;
  if (*(int *)(iVar5 + 0x3c) != 0) {
    func_0x00e97d5c((undefined1 *)((int)ppuVar20 + -0x58),6);
    (*(code *)**(undefined4 **)((int)ppuVar20 + -0x54))(*(undefined4 *)((int)ppuVar20 + -0x58));
    if (*(int *)(iVar5 + 0x3c) != 0) {
      iVar21 = *(int *)(*(int *)(iVar5 + 0x3c) + 0x4c);
      if (iVar21 == 0) {
        unaff_r8 = (int *)(iVar5 + 0x58);
        puVar12 = (undefined8 *)*unaff_r8;
        puVar19 = puVar13;
        if (*(int *)(iVar5 + 0x54) != 0) {
          puVar2 = (undefined8 *)((int)ppuVar20 + -0xf8);
          UIImage::get_Rect(puVar2,*(int *)(iVar5 + 0x54),0);
          *(undefined4 *)puVar17 = *(undefined4 *)puVar2;
          *(undefined4 *)((int)ppuVar20 + -100) = *(undefined4 *)((int)ppuVar20 + -0xf4);
          *(undefined4 *)((int)ppuVar20 + -0x60) = *(undefined4 *)((int)ppuVar20 + -0xf0);
          *(undefined4 *)((int)ppuVar20 + -0x5c) = *(undefined4 *)((int)ppuVar20 + -0xec);
          puVar17 = (undefined8 *)UnityEngine.Rect::get_x(puVar17,0);
          iVar21 = *(int *)(iVar5 + 0x3c);
          if (iVar21 != 0) {
            uVar1 = *(undefined4 *)(iVar21 + 0x50);
            uVar7 = *(undefined4 *)(iVar21 + 0x54);
            uVar9 = *(undefined4 *)(iVar21 + 0x58);
            *(undefined4 *)((int)ppuVar20 + -0x1b0) = 0;
            *(undefined8 **)((int)ppuVar20 + -0x19c) = puVar12;
            puVar2 = (undefined8 *)UnityEngine.Mathf::Clamp(0,uVar9,uVar1,uVar7);
            if (*unaff_r8 != 0) {
              puVar12 = (undefined8 *)((int)ppuVar20 + -0x108);
              UIImage::get_Rect(puVar12,*unaff_r8,0);
              *(undefined4 *)puVar13 = *(undefined4 *)puVar12;
              *(undefined4 *)((int)ppuVar20 + -0x74) = *(undefined4 *)((int)ppuVar20 + -0x104);
              *(undefined4 *)((int)ppuVar20 + -0x70) = *(undefined4 *)((int)ppuVar20 + -0x100);
              *(undefined4 *)((int)ppuVar20 + -0x6c) = *(undefined4 *)((int)ppuVar20 + -0xfc);
              puVar19 = (undefined8 *)UnityEngine.Rect::get_y(puVar13,0);
              if (*unaff_r8 != 0) {
                UIImage::get_Rect((undefined4 *)((int)ppuVar20 + -0x118),*unaff_r8,0);
                *(undefined4 *)((int)ppuVar20 + -0x88) = *(undefined4 *)((int)ppuVar20 + -0x118);
                *(undefined4 *)((int)ppuVar20 + -0x84) = *(undefined4 *)((int)ppuVar20 + -0x114);
                *(undefined4 *)((int)ppuVar20 + -0x80) = *(undefined4 *)((int)ppuVar20 + -0x110);
                *(undefined4 *)((int)ppuVar20 + -0x7c) = *(undefined4 *)((int)ppuVar20 + -0x10c);
                puVar12 = (undefined8 *)
                          UnityEngine.Rect::get_width((undefined4 *)((int)ppuVar20 + -0x88),0);
                if (*unaff_r8 != 0) {
                  uVar25 = CONCAT44(puVar2,puVar2);
                  puVar2 = (undefined8 *)((int)ppuVar20 + -0x128);
                  UIImage::get_Rect(puVar2,*unaff_r8,0);
                  uVar25 = FloatVectorAdd(CONCAT44(puVar17,puVar17),uVar25,2);
                  *(undefined4 *)((int)ppuVar20 + -0x98) = *(undefined4 *)puVar2;
                  *(undefined4 *)((int)ppuVar20 + -0x94) = *(undefined4 *)((int)ppuVar20 + -0x124);
                  *(undefined4 *)((int)ppuVar20 + -0x90) = *(undefined4 *)((int)ppuVar20 + -0x120);
                  *(undefined4 *)((int)ppuVar20 + -0x8c) = *(undefined4 *)((int)ppuVar20 + -0x11c);
                  uVar9 = UnityEngine.Rect::get_height((undefined4 *)((int)ppuVar20 + -0x98),0);
                  *(undefined8 *)((int)ppuVar20 + -0x138) = auVar22._0_8_;
                  *(longlong *)((int)ppuVar20 + -0x130) = auVar22._8_8_;
                  *(undefined4 *)((int)ppuVar20 + -0x1b0) = uVar9;
                  *(undefined4 *)((int)ppuVar20 + -0x1ac) = 0;
                  UnityEngine.Rect::_ctor
                            ((undefined8 *)((int)ppuVar20 + -0x138),(int)uVar25,puVar19,puVar12);
                  iVar21 = *(int *)((int)ppuVar20 + -0x19c);
                  if (iVar21 != 0) {
                    puVar18 = (undefined4 *)((int)ppuVar20 + -0x138);
LAB_0009db36:
                    uVar9 = *puVar18;
                    uVar1 = puVar18[1];
                    uVar7 = puVar18[2];
                    puVar17 = (undefined8 *)puVar18[3];
                    *(undefined8 **)((int)ppuVar20 + -0x1b0) = puVar17;
                    *(undefined4 *)((int)ppuVar20 + -0x1ac) = 0;
                    UIImage::set_Rect(iVar21,uVar9,uVar1,uVar7);
                    puVar13 = puVar12;
                    goto LAB_0009db50;
                  }
                }
              }
            }
          }
        }
      }
      else if (iVar21 == 1) {
        unaff_r8 = (int *)(iVar5 + 0x58);
        puVar17 = (undefined8 *)*unaff_r8;
        if (*(int *)(iVar5 + 0x54) != 0) {
          puVar12 = (undefined8 *)((int)ppuVar20 + -0x148);
          UIImage::get_Rect(puVar12,*(int *)(iVar5 + 0x54),0);
          *(undefined4 *)puVar2 = *(undefined4 *)puVar12;
          *(undefined4 *)((int)ppuVar20 + -0xa4) = *(undefined4 *)((int)ppuVar20 + -0x144);
          *(undefined4 *)((int)ppuVar20 + -0xa0) = *(undefined4 *)((int)ppuVar20 + -0x140);
          *(undefined4 *)((int)ppuVar20 + -0x9c) = *(undefined4 *)((int)ppuVar20 + -0x13c);
          uVar9 = UnityEngine.Rect::get_x(puVar2,0);
          iVar21 = *(int *)(iVar5 + 0x54);
          if (iVar21 != 0) {
            puVar12 = (undefined8 *)((int)ppuVar20 + -0x158);
            *(undefined4 *)((int)ppuVar20 + -0x19c) = uVar9;
            UIImage::get_Rect(puVar12,iVar21,0);
            *(undefined4 *)puVar19 = *(undefined4 *)puVar12;
            *(undefined4 *)((int)ppuVar20 + -0xb4) = *(undefined4 *)((int)ppuVar20 + -0x154);
            *(undefined4 *)((int)ppuVar20 + -0xb0) = *(undefined4 *)((int)ppuVar20 + -0x150);
            *(undefined4 *)((int)ppuVar20 + -0xac) = *(undefined4 *)((int)ppuVar20 + -0x14c);
            puVar19 = (undefined8 *)UnityEngine.Rect::get_y(puVar19,0);
            iVar21 = *(int *)(iVar5 + 0x54);
            if (iVar21 != 0) {
              *(undefined8 **)((int)ppuVar20 + -0x1a0) = puVar17;
              puVar2 = (undefined8 *)0x0;
              UIImage::get_Rect((undefined4 *)((int)ppuVar20 + -0x168),iVar21,0);
              *(undefined4 *)((int)ppuVar20 + -200) = *(undefined4 *)((int)ppuVar20 + -0x168);
              *(undefined4 *)((int)ppuVar20 + -0xc4) = *(undefined4 *)((int)ppuVar20 + -0x164);
              *(undefined4 *)((int)ppuVar20 + -0xc0) = *(undefined4 *)((int)ppuVar20 + -0x160);
              *(undefined4 *)((int)ppuVar20 + -0xbc) = *(undefined4 *)((int)ppuVar20 + -0x15c);
              puVar12 = (undefined8 *)
                        UnityEngine.Rect::get_height((undefined4 *)((int)ppuVar20 + -200),0);
              iVar21 = *(int *)(iVar5 + 0x3c);
              if (iVar21 != 0) {
                uVar7 = *(undefined4 *)(iVar21 + 0x54);
                uVar9 = *(undefined4 *)(iVar21 + 0x58);
                uVar1 = *(undefined4 *)(iVar21 + 0x50);
                uVar24 = *(undefined4 *)(iVar21 + 0x70);
                *(undefined4 *)((int)ppuVar20 + -0x1b0) = 0;
                puVar17 = (undefined8 *)UnityEngine.Mathf::Clamp(0,uVar9,uVar1,uVar7);
                if (*(int *)(iVar5 + 0x54) != 0) {
                  UIImage::get_Rect((undefined4 *)((int)ppuVar20 + -0x178),*(int *)(iVar5 + 0x54),0)
                  ;
                  *(undefined4 *)((int)ppuVar20 + -0xd8) = *(undefined4 *)((int)ppuVar20 + -0x178);
                  *(undefined4 *)((int)ppuVar20 + -0xd4) = *(undefined4 *)((int)ppuVar20 + -0x174);
                  *(undefined4 *)((int)ppuVar20 + -0xd0) = *(undefined4 *)((int)ppuVar20 + -0x170);
                  *(undefined4 *)((int)ppuVar20 + -0xcc) = *(undefined4 *)((int)ppuVar20 + -0x16c);
                  puVar2 = (undefined8 *)
                           UnityEngine.Rect::get_width((undefined4 *)((int)ppuVar20 + -0xd8),0);
                  if (*unaff_r8 != 0) {
                    uVar25 = CONCAT44(puVar12,puVar12);
                    puVar12 = (undefined8 *)((int)ppuVar20 + -0x188);
                    UIImage::get_Rect(puVar12,*unaff_r8,0);
                    uVar25 = FloatVectorAdd(CONCAT44(puVar19,puVar19),uVar25,2);
                    *(undefined8 *)((int)ppuVar20 + -0xe8) = *puVar12;
                    *(undefined8 *)((int)ppuVar20 + -0xe0) = *(undefined8 *)((int)ppuVar20 + -0x180)
                    ;
                    uVar25 = FloatVectorSub(uVar25,CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                                            uVar24),2,0x20);
                    uVar25 = FloatVectorSub(uVar25,CONCAT44(puVar17,puVar17),2,0x20);
                    puVar17 = (undefined8 *)
                              UnityEngine.Rect::get_height((undefined8 *)((int)ppuVar20 + -0xe8),0);
                    *(undefined8 *)((int)ppuVar20 + -0x198) = auVar22._0_8_;
                    *(longlong *)((int)ppuVar20 + -400) = auVar22._8_8_;
                    *(undefined8 **)((int)ppuVar20 + -0x1b0) = puVar17;
                    *(undefined4 *)((int)ppuVar20 + -0x1ac) = 0;
                    UnityEngine.Rect::_ctor
                              ((undefined8 *)((int)ppuVar20 + -0x198),
                               *(undefined4 *)((int)ppuVar20 + -0x19c),(int)uVar25,puVar2);
                    iVar21 = *(int *)((int)ppuVar20 + -0x1a0);
                    if (iVar21 != 0) {
                      puVar18 = (undefined4 *)((int)ppuVar20 + -0x198);
                      goto LAB_0009db36;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
LAB_0009db50:
        unaff_r8 = (int *)(iVar5 + 0x58);
        iVar21 = *unaff_r8;
        puVar12 = puVar13;
        if (iVar21 != 0) {
          uVar9 = *(undefined4 *)(iVar5 + 0x40);
          uVar1 = *(undefined4 *)(iVar5 + 0x44);
          uVar7 = *(undefined4 *)(iVar5 + 0x48);
          *(undefined4 *)((int)ppuVar20 + -0x1b0) = *(undefined4 *)(iVar5 + 0x4c);
          *(undefined4 *)((int)ppuVar20 + -0x1ac) = 0;
          iVar21 = UIControlVisible::SetClip(iVar21,uVar9,uVar1,uVar7);
          return iVar21;
        }
      }
    }
  }
  uVar25 = func_0x00e899f0();
  uVar9 = (undefined4)((ulonglong)uVar25 >> 0x20);
  iVar21 = (int)uVar25;
  *(undefined4 *)((int)ppuVar20 + -0x1b4) = 0x9db83;
  *(undefined1 **)((int)ppuVar20 + -0x1b8) = (undefined1 *)((int)ppuVar20 + -8);
  *(undefined8 **)((int)ppuVar20 + -0x1bc) = puVar2;
  *(undefined8 **)((int)ppuVar20 + -0x1c0) = puVar12;
  *(int *)((int)ppuVar20 + -0x1c4) = iVar5;
  *(undefined8 **)((int)ppuVar20 + -0x1c8) = puVar19;
  *(undefined8 **)((int)ppuVar20 + -0x1cc) = puVar17;
  *(int **)((int)ppuVar20 + -0x1d0) = unaff_r8;
  if (*(int *)(iVar21 + 0x3c) != 0) {
    uVar1 = *(undefined4 *)((int)ppuVar20 + -0x1b0);
    func_0x00e97d5c((undefined1 *)((int)ppuVar20 + -0x1d8),8);
    pcVar6 = (code *)**(undefined4 **)((int)ppuVar20 + -0x1d4);
    *(undefined4 *)((int)ppuVar20 + -0x1f0) = uVar1;
    *(undefined4 *)((int)ppuVar20 + -0x1ec) = *(undefined4 *)((int)ppuVar20 + -0x1ac);
    *(undefined4 *)((int)ppuVar20 + -0x1e8) = *(undefined4 *)((int)ppuVar20 + -0x1a8);
    *(undefined4 *)((int)ppuVar20 + -0x1e4) = *(undefined4 *)((int)ppuVar20 + -0x1a4);
    *(undefined4 *)((int)ppuVar20 + -0x1e0) = *(undefined4 *)((int)ppuVar20 + -0x1a0);
    *(undefined4 **)((int)ppuVar20 + -0x1dc) = *(undefined4 **)((int)ppuVar20 + -0x1d4);
    (*pcVar6)(*(undefined4 *)((int)ppuVar20 + -0x1d8),uVar9,extraout_r2,extraout_r3_00);
    *(undefined4 *)((int)ppuVar20 + -0x1f0) = uVar1;
    *(undefined4 *)((int)ppuVar20 + -0x1ec) = *(undefined4 *)((int)ppuVar20 + -0x1ac);
    *(undefined4 *)((int)ppuVar20 + -0x1e8) = *(undefined4 *)((int)ppuVar20 + -0x1a8);
    *(undefined4 *)((int)ppuVar20 + -0x1e4) = *(undefined4 *)((int)ppuVar20 + -0x1a4);
    *(undefined4 *)((int)ppuVar20 + -0x1e0) = *(undefined4 *)((int)ppuVar20 + -0x1a0);
    iVar21 = UIPanelX::HandleInput(iVar21,uVar9,extraout_r2,extraout_r3_00);
    return iVar21;
  }
  iVar5 = func_0x00e899f0();
  *(undefined4 *)((int)ppuVar20 + -500) = 0x9dbf7;
  *(undefined1 **)((int)ppuVar20 + -0x1f8) = (undefined1 *)((int)ppuVar20 + -0x1b8);
  *(undefined4 *)((int)ppuVar20 + -0x1fc) = uVar9;
  *(undefined8 **)((int)ppuVar20 + -0x200) = puVar12;
  *(int *)((int)ppuVar20 + -0x204) = iVar21;
  *(undefined8 **)((int)ppuVar20 + -0x208) = puVar17;
  *(undefined4 *)((int)ppuVar20 + -0x20c) = extraout_r3_00;
  *(longlong *)((int)ppuVar20 + -0x214) = auVar22._0_8_;
  iVar21 = extraout_s0;
  if (cRam0141c7ec == '\0') {
    uVar9 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar9;
    cRam0141c7ec = '\x01';
    iVar21 = extraout_s0_00;
  }
  iVar3 = *(int *)(iVar5 + 0x3c);
  if (extraout_r1 != iVar3) {
    return iVar21;
  }
  uVar25 = CONCAT44(extraout_r3_01,extraout_r3_01);
  iVar14 = extraout_r1;
  if (extraout_r2_00 == 4) {
    if (iVar3 == 0) goto UIPanelX__ctor;
    auVar22._0_8_ = FPToFixed(uVar25,0,0,3,0x20);
    *(undefined1 *)(iVar3 + 0x41) = 1;
    *(int *)(iVar3 + 0x94) = (int)auVar22._0_8_;
    uVar1 = *(undefined4 *)(iVar3 + 0x50);
    uVar7 = *(undefined4 *)(iVar3 + 0x54);
    uVar9 = *(undefined4 *)(iVar3 + 0x58);
    *(undefined4 *)((int)ppuVar20 + -0x234) = 0;
    fVar4 = (float)UnityEngine.Mathf::Clamp(iVar21,0,uVar9,uVar1,uVar7);
    iVar14 = *(int *)(iVar5 + 0x3c);
    if (iVar14 == 0) goto UIPanelX__ctor;
    uVar25 = FPToFixed(CONCAT44(fVar4,fVar4 / *(float *)(iVar14 + 0x70)),0,0,3,0x20);
    iVar21 = (int)uVar25;
    if (iVar21 < auVar22._0_4_) {
      uVar9 = *(undefined4 *)(iVar5 + 0x5c);
      uVar1 = *(undefined4 *)(iVar5 + 0x60);
      *(undefined4 *)((int)ppuVar20 + -0x220) = 0;
      *(undefined4 *)((int)ppuVar20 + -0x224) = 0;
      UnityEngine.Vector2::_ctor((undefined1 *)((int)ppuVar20 + -0x224),uVar9,uVar1,0);
      uVar25 = *(undefined8 *)((int)ppuVar20 + -0x224);
      *(undefined8 *)(iVar14 + 0x5c) = uVar25;
      iVar3 = *(int *)(iVar5 + 0x3c);
      uVar9 = extraout_s1;
      if (iVar3 == 0) {
        iVar3 = func_0x00e899f0();
        iVar21 = extraout_s0_01;
        goto LAB_0009dcbe;
      }
    }
    else {
      if (iVar21 <= auVar22._0_4_) {
        return iVar21;
      }
      uVar15 = *(uint *)(iVar5 + 0x5c);
      uVar8 = *(uint *)(iVar5 + 0x60);
      *(undefined4 *)((int)ppuVar20 + -0x228) = 0;
      *(undefined4 *)((int)ppuVar20 + -0x22c) = 0;
      UnityEngine.Vector2::_ctor
                ((undefined1 *)((int)ppuVar20 + -0x22c),uVar15 ^ 0x80000000,uVar8 ^ 0x80000000,0);
      *(undefined8 *)(iVar14 + 0x5c) = *(undefined8 *)((int)ppuVar20 + -0x22c);
      iVar3 = *(int *)(iVar5 + 0x3c);
      uVar9 = extraout_s1_00;
      if (iVar3 == 0) goto UIPanelX__ctor;
    }
    uVar25 = FPToFixed(CONCAT44(uVar9,*(undefined4 *)(iVar5 + 0x5c)),0,0,3,0x20);
    iVar21 = (int)uVar25;
    *(int *)(iVar3 + 0x80) = iVar21;
  }
  else {
LAB_0009dcbe:
    if (extraout_r2_00 == 3) {
      if (iVar3 != 0) {
        uVar25 = FPToFixed(uVar25,0,0,3,0x20);
        *(undefined4 *)(iVar3 + 0x80) = 5;
        *(char *)(iVar5 + 0x50) = (char)uVar25;
        SetSelection(iVar5);
        if (*(int *)(iVar5 + 8) != 0) {
          auVar23._4_12_ = auVar22._4_12_;
          auVar23._0_4_ = *(undefined4 *)((int)ppuVar20 + -0x1f0);
          uVar9 = func_0x00e97d9c((undefined1 *)((int)ppuVar20 + -0x21c),1,
                                  *(undefined4 *)PTR_DAT_0127d394);
          pcVar6 = (code *)**(undefined4 **)((int)ppuVar20 + -0x218);
          *(undefined4 **)((int)ppuVar20 + -0x230) = *(undefined4 **)((int)ppuVar20 + -0x218);
          *(int *)((int)ppuVar20 + -0x234) = auVar23._0_4_;
          iVar21 = (*pcVar6)(uVar9,*(undefined4 *)((int)ppuVar20 + -0x21c),iVar5,1,extraout_r3_01);
          return iVar21;
        }
      }
UIPanelX__ctor:
      iVar21 = func_0x00e899f0();
      *(undefined4 *)((int)ppuVar20 + -0x238) = 0x9dd69;
      *(undefined1 **)((int)ppuVar20 + -0x23c) = (undefined1 *)((int)ppuVar20 + -0x1f8);
      *(int *)((int)ppuVar20 + -0x240) = iVar14;
      *(undefined4 *)((int)ppuVar20 + -0x244) = 0x141c7ec;
      if (cRam0141c68c == '\x01') {
        uVar9 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar9 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar9;
        cRam0141c68c = '\x01';
      }
      uVar9 = func_0x00e919f4(uVar9);
      System.Collections.ArrayList::_ctor(uVar9,0);
      *(undefined4 *)(iVar21 + 0x34) = uVar9;
      UIControl::_ctor(iVar21,0);
      iVar5 = UIControl::set_Visible(iVar21,0,0);
      *(undefined1 *)(iVar21 + 0x21) = 0;
      return iVar5;
    }
  }
  return iVar21;
}



// void UISliderTab__Add (UISliderTab_o* __this, UITab_o* tab, const MethodInfo* method);
// RVA 0x9933c

int UISliderTab::Add(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int extraout_r1;
  code *pcVar6;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r3;
  undefined4 uVar7;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  uint uVar8;
  undefined4 uVar9;
  undefined *puVar10;
  byte *pbVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  int iVar14;
  int unaff_r6;
  uint uVar15;
  undefined4 ******ppppppuVar16;
  int *unaff_r8;
  undefined4 unaff_r10;
  undefined8 *puVar17;
  undefined4 *puVar18;
  undefined4 unaff_r11;
  undefined8 *puVar19;
  undefined4 **ppuVar20;
  int iVar21;
  int extraout_s0;
  int extraout_s0_00;
  int extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 unaff_s16;
  undefined4 unaff_s17;
  undefined4 unaff_s18;
  undefined4 unaff_s19;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined4 uVar24;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar25;
  undefined8 unaff_d14;
  undefined1 auStack_1c0 [128];
  undefined4 ******ppppppuStack_f8;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  undefined4 *puStack_ec;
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
  int iStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  undefined4 ******ppppppuStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  undefined4 *****pppppuStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 ****ppppuStack_14;
  
  if ((param_2 != 0) && (UIControl::SetParent(param_2,param_1,0), *(int *)(param_1 + 100) != 0)) {
    func_0x00e97d5c(&iStack_18,0x16);
    iVar21 = (*(code *)*ppppuStack_14)(iStack_18,param_2);
    return iVar21;
  }
  iStack_b8 = func_0x00e899f0();
  uStack_1c = 0x9d371;
  puStack_8c = (undefined1 *)&puStack_f0;
  ppuVar20 = &puStack_f0;
  uVar9 = 0x141c7e4;
  puVar10 = (undefined *)(uint)bRam0141c7e4;
  iStack_98 = iRam0009d614 + 0x9d3aa;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam0009d618 | 1) + 0x9d3bc;
  ppppppuStack_94 = &pppppuStack_20;
  pppppuStack_20 = (undefined4 *****)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_b4);
  if (puVar10 == (undefined *)0x0) {
    puVar10 = (undefined *)0xffffffff;
    iStack_b0 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0x485);
    *(undefined4 *)PTR_DAT_0127d204 = uVar1;
    iStack_b0 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    iStack_b0 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000029a);
    *(undefined4 *)PTR_DAT_0127d2d8 = uVar1;
    iStack_b0 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000029b);
    *(undefined4 *)PTR_DAT_0127d1b8 = uVar1;
    iStack_b0 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000029c);
    *(undefined4 *)PTR_DAT_0127d16c = uVar1;
    bRam0141c7e4 = 1;
  }
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_d8 = 0;
  if (*(int *)(iStack_b8 + 0x54) == 0) {
LAB_0009d5e6:
    iStack_b0 = 0xffffffff;
    func_0x00e899f0();
LAB_0009d5f0:
    iStack_b0 = uVar9;
    func_0x00e899f0();
  }
  else {
    uVar9 = 0xffffffff;
    iStack_b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_c0,5);
    iStack_b0 = 0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0);
    if (*(int *)(iStack_b8 + 100) == 0) goto LAB_0009d5f0;
    iStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_d8,*(int *)(iStack_b8 + 100),*(undefined4 *)PTR_DAT_0127d2d8);
    puStack_ec = (undefined4 *)PTR_DAT_0127d16c;
    puStack_f0 = (undefined4 *)PTR_DAT_0127d1b8;
    while( true ) {
      iStack_b0 = 3;
      iVar21 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_d8,*puStack_ec);
      if (iVar21 != 1) break;
      iStack_b0 = 4;
      iVar21 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_d8,*puStack_f0);
      if (iVar21 != 0) {
        iStack_b0 = 1;
        func_0x00e97d5c(&uStack_c8,5);
        iStack_b0 = 2;
        (*(code *)*puStack_c4)(uStack_c8);
      }
    }
    unaff_r8 = (int *)0x0;
    puVar10 = (undefined *)0x1;
    unaff_r6 = -1;
    uStack_e8 = uStack_d8;
    uStack_e4 = uStack_d4;
    uStack_e0 = uStack_d0;
    uStack_dc = uStack_cc;
    iStack_b0 = 0xffffffff;
    iVar21 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d204);
    if (iVar21 != 0) {
      iStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
      uVar9 = 1;
      if (*(int *)(iStack_b8 + 0x58) != 0) {
        uVar9 = 0xffffffff;
        iStack_b0 = 0xffffffff;
        iVar21 = UIControl::get_Visible(*(int *)(iStack_b8 + 0x58),0);
        if (iVar21 != 1) {
LAB_0009d5ba:
          iStack_b0 = 0xffffffff;
          UIPanelX::Draw(iStack_b8);
          iVar21 = func_0x00e0bfa4(auStack_b4);
          return iVar21;
        }
        if (*(int *)(iStack_b8 + 0x58) != 0) {
          iStack_b0 = 0xffffffff;
          func_0x00e97d5c(&uStack_c0,5);
          iStack_b0 = 0xffffffff;
          (*(code *)*puStack_bc)(uStack_c0);
          goto LAB_0009d5ba;
        }
      }
      goto LAB_0009d5e6;
    }
  }
  iStack_b0 = unaff_r6;
  func_0x00e899f0();
  iStack_b0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  iStack_b0 = 0xffffffff;
  iVar21 = func_0x00e0bfa0();
  ppppppuVar16 = &pppppuStack_20;
  if (unaff_r6 != 0) {
    iVar21 = iVar21 << 5;
    uStack_f4 = 0x9d613;
    ppppppuVar16 = &ppppppuStack_f8;
    ppuVar20 = (undefined4 **)auStack_1c0;
    puVar10 = &UNK_0000f196;
    ppppppuStack_f8 = &pppppuStack_20;
  }
  pbVar11 = (byte *)(((uint)puVar10 & 0xffff | 0x1370000) + 0x9d652);
  uVar15 = (uint)*pbVar11;
  *(undefined **)((int)ppuVar20 + 0x54) = PTR____gxx_personality_sj0_0127c070;
  *(int *)((int)ppuVar20 + 0x58) = iRam0009d8a0 + 0x9d654;
  *(undefined4 *******)((int)ppuVar20 + 0x5c) = ppppppuVar16;
  *(undefined4 ***)((int)ppuVar20 + 100) = ppuVar20;
  *(uint *)((int)ppuVar20 + 0x60) = (uRam0009d8a4 | 1) + 0x9d66c;
  func_0x00e0bfbc((undefined1 *)((int)ppuVar20 + 0x3c));
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x485);
    *(undefined4 *)PTR_DAT_0127d204 = uVar9;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000029a);
    *(undefined4 *)PTR_DAT_0127d2d8 = uVar9;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000029b);
    *(undefined4 *)PTR_DAT_0127d1b8 = uVar9;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000029c);
    *(undefined4 *)PTR_DAT_0127d16c = uVar9;
    *pbVar11 = 1;
  }
  uVar9 = 0xffffffff;
  *(undefined4 *)((int)ppuVar20 + 0x1c) = 0;
  *(undefined4 *)((int)ppuVar20 + 0x20) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)((int)ppuVar20 + 0x24) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)ppuVar20 + 0x28) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
  UIPanelX::Destory(iVar21);
  if (*(int *)(iVar21 + 0x54) == 0) {
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    func_0x00e899f0();
LAB_0009d87a:
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    func_0x00e97d5c((undefined1 *)((int)ppuVar20 + 0x34),7);
    pcVar6 = (code *)**(undefined4 **)((int)ppuVar20 + 0x38);
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    (*pcVar6)(*(undefined4 *)((int)ppuVar20 + 0x34));
    if (*(int *)(iVar21 + 0x58) == 0) goto LAB_0009d87a;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    func_0x00e97d5c((undefined1 *)((int)ppuVar20 + 0x34),7);
    pcVar6 = (code *)**(undefined4 **)((int)ppuVar20 + 0x38);
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    (*pcVar6)(*(undefined4 *)((int)ppuVar20 + 0x34));
    iVar5 = *(int *)(iVar21 + 100);
    if (iVar5 == 0) {
LAB_0009d850:
      iVar21 = func_0x00e0bfa4((undefined1 *)((int)ppuVar20 + 0x3c));
      return iVar21;
    }
    uVar9 = *(undefined4 *)PTR_DAT_0127d2d8;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              ((undefined1 *)((int)ppuVar20 + 0x1c),iVar5,uVar9);
    *(undefined **)((int)ppuVar20 + 8) = PTR_DAT_0127d16c;
    *(undefined **)((int)ppuVar20 + 4) = PTR_DAT_0127d1b8;
    while( true ) {
      uVar9 = **(undefined4 **)((int)ppuVar20 + 8);
      *(undefined4 *)((int)ppuVar20 + 0x40) = 3;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        ((undefined1 *)((int)ppuVar20 + 0x1c),uVar9);
      if (iVar5 != 1) break;
      uVar9 = **(undefined4 **)((int)ppuVar20 + 4);
      *(undefined4 *)((int)ppuVar20 + 0x40) = 4;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        ((undefined1 *)((int)ppuVar20 + 0x1c),uVar9);
      if (iVar5 != 0) {
        *(undefined4 *)((int)ppuVar20 + 0x40) = 1;
        func_0x00e97d5c((undefined1 *)((int)ppuVar20 + 0x2c),7);
        pcVar6 = (code *)**(undefined4 **)((int)ppuVar20 + 0x30);
        *(undefined4 *)((int)ppuVar20 + 0x40) = 2;
        (*pcVar6)(*(undefined4 *)((int)ppuVar20 + 0x2c));
      }
    }
    unaff_r8 = (int *)0x0;
    uVar9 = 1;
    uVar15 = 0xffffffff;
    *(undefined4 *)((int)ppuVar20 + 0xc) = *(undefined4 *)((int)ppuVar20 + 0x1c);
    *(undefined4 *)((int)ppuVar20 + 0x10) = *(undefined4 *)((int)ppuVar20 + 0x20);
    *(undefined4 *)((int)ppuVar20 + 0x14) = *(undefined4 *)((int)ppuVar20 + 0x24);
    *(undefined4 *)((int)ppuVar20 + 0x18) = *(undefined4 *)((int)ppuVar20 + 0x28);
    uVar1 = *(undefined4 *)PTR_DAT_0127d204;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    iVar5 = func_0x00e91990(uVar1);
    if (iVar5 != 0) {
      uVar9 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
      func_0x00e97d9c((undefined1 *)((int)ppuVar20 + 0x34),0,uVar9);
      pcVar6 = (code *)**(undefined4 **)((int)ppuVar20 + 0x38);
      *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
      (*pcVar6)(*(undefined4 *)((int)ppuVar20 + 0x34));
      goto LAB_0009d850;
    }
  }
  *(uint *)((int)ppuVar20 + 0x40) = uVar15;
  func_0x00e899f0();
  *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
  func_0x00085808(unaff_r8);
  *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
  iVar5 = func_0x00e0bfa0();
  *(undefined4 *)((int)ppuVar20 + -4) = 0x9d8a1;
  *(undefined4 ***)((int)ppuVar20 + -8) = ppuVar20;
  *(int *)((int)ppuVar20 + -0xc) = extraout_r3 << 9;
  *(undefined4 *)((int)ppuVar20 + -0x10) = uVar9;
  *(int *)((int)ppuVar20 + -0x14) = iVar21;
  *(undefined4 *)((int)ppuVar20 + -0x18) = unaff_r11;
  *(undefined4 *)((int)ppuVar20 + -0x1c) = unaff_r10;
  *(int **)((int)ppuVar20 + -0x20) = unaff_r8;
  *(undefined8 *)((int)ppuVar20 + -0x28) = unaff_d14;
  *(undefined4 *)((int)ppuVar20 + -0x50) = unaff_s16;
  *(undefined4 *)((int)ppuVar20 + -0x4c) = unaff_s17;
  *(undefined4 *)((int)ppuVar20 + -0x48) = unaff_s18;
  *(undefined4 *)((int)ppuVar20 + -0x44) = unaff_s19;
  *(undefined8 *)((int)ppuVar20 + -0x40) = unaff_d10;
  *(undefined8 *)((int)ppuVar20 + -0x38) = unaff_d11;
  *(undefined8 *)((int)ppuVar20 + -0x30) = unaff_d12;
  auVar22 = (undefined1  [16])0x0;
  puVar17 = (undefined8 *)((int)ppuVar20 + -0x68);
  puVar13 = (undefined8 *)((int)ppuVar20 + -0x78);
  puVar2 = (undefined8 *)((int)ppuVar20 + -0xa8);
  *(undefined8 *)((int)ppuVar20 + -0x88) = 0;
  *(undefined8 *)((int)ppuVar20 + -0x80) = 0;
  puVar19 = (undefined8 *)((int)ppuVar20 + -0xb8);
  *(undefined8 *)((int)ppuVar20 + -0x98) = 0;
  *(undefined8 *)((int)ppuVar20 + -0x90) = 0;
  *(undefined8 *)((int)ppuVar20 + -200) = 0;
  *(undefined8 *)((int)ppuVar20 + -0xc0) = 0;
  *(undefined8 *)((int)ppuVar20 + -0xd8) = 0;
  *(undefined8 *)((int)ppuVar20 + -0xd0) = 0;
  *puVar17 = 0;
  *(undefined8 *)((int)ppuVar20 + -0x60) = 0;
  *puVar13 = 0;
  *(undefined8 *)((int)ppuVar20 + -0x70) = 0;
  *puVar2 = 0;
  *(undefined8 *)((int)ppuVar20 + -0xa0) = 0;
  *puVar19 = 0;
  *(undefined8 *)((int)ppuVar20 + -0xb0) = 0;
  *(undefined8 *)((int)ppuVar20 + -0xe8) = 0;
  *(undefined8 *)((int)ppuVar20 + -0xe0) = 0;
  puVar12 = puVar13;
  if (*(int *)(iVar5 + 0x3c) != 0) {
    func_0x00e97d5c((undefined1 *)((int)ppuVar20 + -0x58),6);
    (*(code *)**(undefined4 **)((int)ppuVar20 + -0x54))(*(undefined4 *)((int)ppuVar20 + -0x58));
    if (*(int *)(iVar5 + 0x3c) != 0) {
      iVar21 = *(int *)(*(int *)(iVar5 + 0x3c) + 0x4c);
      if (iVar21 == 0) {
        unaff_r8 = (int *)(iVar5 + 0x58);
        puVar12 = (undefined8 *)*unaff_r8;
        puVar19 = puVar13;
        if (*(int *)(iVar5 + 0x54) != 0) {
          puVar2 = (undefined8 *)((int)ppuVar20 + -0xf8);
          UIImage::get_Rect(puVar2,*(int *)(iVar5 + 0x54),0);
          *(undefined4 *)puVar17 = *(undefined4 *)puVar2;
          *(undefined4 *)((int)ppuVar20 + -100) = *(undefined4 *)((int)ppuVar20 + -0xf4);
          *(undefined4 *)((int)ppuVar20 + -0x60) = *(undefined4 *)((int)ppuVar20 + -0xf0);
          *(undefined4 *)((int)ppuVar20 + -0x5c) = *(undefined4 *)((int)ppuVar20 + -0xec);
          puVar17 = (undefined8 *)UnityEngine.Rect::get_x(puVar17,0);
          iVar21 = *(int *)(iVar5 + 0x3c);
          if (iVar21 != 0) {
            uVar1 = *(undefined4 *)(iVar21 + 0x50);
            uVar7 = *(undefined4 *)(iVar21 + 0x54);
            uVar9 = *(undefined4 *)(iVar21 + 0x58);
            *(undefined4 *)((int)ppuVar20 + -0x1b0) = 0;
            *(undefined8 **)((int)ppuVar20 + -0x19c) = puVar12;
            puVar2 = (undefined8 *)UnityEngine.Mathf::Clamp(0,uVar9,uVar1,uVar7);
            if (*unaff_r8 != 0) {
              puVar12 = (undefined8 *)((int)ppuVar20 + -0x108);
              UIImage::get_Rect(puVar12,*unaff_r8,0);
              *(undefined4 *)puVar13 = *(undefined4 *)puVar12;
              *(undefined4 *)((int)ppuVar20 + -0x74) = *(undefined4 *)((int)ppuVar20 + -0x104);
              *(undefined4 *)((int)ppuVar20 + -0x70) = *(undefined4 *)((int)ppuVar20 + -0x100);
              *(undefined4 *)((int)ppuVar20 + -0x6c) = *(undefined4 *)((int)ppuVar20 + -0xfc);
              puVar19 = (undefined8 *)UnityEngine.Rect::get_y(puVar13,0);
              if (*unaff_r8 != 0) {
                UIImage::get_Rect((undefined4 *)((int)ppuVar20 + -0x118),*unaff_r8,0);
                *(undefined4 *)((int)ppuVar20 + -0x88) = *(undefined4 *)((int)ppuVar20 + -0x118);
                *(undefined4 *)((int)ppuVar20 + -0x84) = *(undefined4 *)((int)ppuVar20 + -0x114);
                *(undefined4 *)((int)ppuVar20 + -0x80) = *(undefined4 *)((int)ppuVar20 + -0x110);
                *(undefined4 *)((int)ppuVar20 + -0x7c) = *(undefined4 *)((int)ppuVar20 + -0x10c);
                puVar12 = (undefined8 *)
                          UnityEngine.Rect::get_width((undefined4 *)((int)ppuVar20 + -0x88),0);
                if (*unaff_r8 != 0) {
                  uVar25 = CONCAT44(puVar2,puVar2);
                  puVar2 = (undefined8 *)((int)ppuVar20 + -0x128);
                  UIImage::get_Rect(puVar2,*unaff_r8,0);
                  uVar25 = FloatVectorAdd(CONCAT44(puVar17,puVar17),uVar25,2);
                  *(undefined4 *)((int)ppuVar20 + -0x98) = *(undefined4 *)puVar2;
                  *(undefined4 *)((int)ppuVar20 + -0x94) = *(undefined4 *)((int)ppuVar20 + -0x124);
                  *(undefined4 *)((int)ppuVar20 + -0x90) = *(undefined4 *)((int)ppuVar20 + -0x120);
                  *(undefined4 *)((int)ppuVar20 + -0x8c) = *(undefined4 *)((int)ppuVar20 + -0x11c);
                  uVar9 = UnityEngine.Rect::get_height((undefined4 *)((int)ppuVar20 + -0x98),0);
                  *(undefined8 *)((int)ppuVar20 + -0x138) = auVar22._0_8_;
                  *(longlong *)((int)ppuVar20 + -0x130) = auVar22._8_8_;
                  *(undefined4 *)((int)ppuVar20 + -0x1b0) = uVar9;
                  *(undefined4 *)((int)ppuVar20 + -0x1ac) = 0;
                  UnityEngine.Rect::_ctor
                            ((undefined8 *)((int)ppuVar20 + -0x138),(int)uVar25,puVar19,puVar12);
                  iVar21 = *(int *)((int)ppuVar20 + -0x19c);
                  if (iVar21 != 0) {
                    puVar18 = (undefined4 *)((int)ppuVar20 + -0x138);
LAB_0009db36:
                    uVar9 = *puVar18;
                    uVar1 = puVar18[1];
                    uVar7 = puVar18[2];
                    puVar17 = (undefined8 *)puVar18[3];
                    *(undefined8 **)((int)ppuVar20 + -0x1b0) = puVar17;
                    *(undefined4 *)((int)ppuVar20 + -0x1ac) = 0;
                    UIImage::set_Rect(iVar21,uVar9,uVar1,uVar7);
                    puVar13 = puVar12;
                    goto LAB_0009db50;
                  }
                }
              }
            }
          }
        }
      }
      else if (iVar21 == 1) {
        unaff_r8 = (int *)(iVar5 + 0x58);
        puVar17 = (undefined8 *)*unaff_r8;
        if (*(int *)(iVar5 + 0x54) != 0) {
          puVar12 = (undefined8 *)((int)ppuVar20 + -0x148);
          UIImage::get_Rect(puVar12,*(int *)(iVar5 + 0x54),0);
          *(undefined4 *)puVar2 = *(undefined4 *)puVar12;
          *(undefined4 *)((int)ppuVar20 + -0xa4) = *(undefined4 *)((int)ppuVar20 + -0x144);
          *(undefined4 *)((int)ppuVar20 + -0xa0) = *(undefined4 *)((int)ppuVar20 + -0x140);
          *(undefined4 *)((int)ppuVar20 + -0x9c) = *(undefined4 *)((int)ppuVar20 + -0x13c);
          uVar9 = UnityEngine.Rect::get_x(puVar2,0);
          iVar21 = *(int *)(iVar5 + 0x54);
          if (iVar21 != 0) {
            puVar12 = (undefined8 *)((int)ppuVar20 + -0x158);
            *(undefined4 *)((int)ppuVar20 + -0x19c) = uVar9;
            UIImage::get_Rect(puVar12,iVar21,0);
            *(undefined4 *)puVar19 = *(undefined4 *)puVar12;
            *(undefined4 *)((int)ppuVar20 + -0xb4) = *(undefined4 *)((int)ppuVar20 + -0x154);
            *(undefined4 *)((int)ppuVar20 + -0xb0) = *(undefined4 *)((int)ppuVar20 + -0x150);
            *(undefined4 *)((int)ppuVar20 + -0xac) = *(undefined4 *)((int)ppuVar20 + -0x14c);
            puVar19 = (undefined8 *)UnityEngine.Rect::get_y(puVar19,0);
            iVar21 = *(int *)(iVar5 + 0x54);
            if (iVar21 != 0) {
              *(undefined8 **)((int)ppuVar20 + -0x1a0) = puVar17;
              puVar2 = (undefined8 *)0x0;
              UIImage::get_Rect((undefined4 *)((int)ppuVar20 + -0x168),iVar21,0);
              *(undefined4 *)((int)ppuVar20 + -200) = *(undefined4 *)((int)ppuVar20 + -0x168);
              *(undefined4 *)((int)ppuVar20 + -0xc4) = *(undefined4 *)((int)ppuVar20 + -0x164);
              *(undefined4 *)((int)ppuVar20 + -0xc0) = *(undefined4 *)((int)ppuVar20 + -0x160);
              *(undefined4 *)((int)ppuVar20 + -0xbc) = *(undefined4 *)((int)ppuVar20 + -0x15c);
              puVar12 = (undefined8 *)
                        UnityEngine.Rect::get_height((undefined4 *)((int)ppuVar20 + -200),0);
              iVar21 = *(int *)(iVar5 + 0x3c);
              if (iVar21 != 0) {
                uVar7 = *(undefined4 *)(iVar21 + 0x54);
                uVar9 = *(undefined4 *)(iVar21 + 0x58);
                uVar1 = *(undefined4 *)(iVar21 + 0x50);
                uVar24 = *(undefined4 *)(iVar21 + 0x70);
                *(undefined4 *)((int)ppuVar20 + -0x1b0) = 0;
                puVar17 = (undefined8 *)UnityEngine.Mathf::Clamp(0,uVar9,uVar1,uVar7);
                if (*(int *)(iVar5 + 0x54) != 0) {
                  UIImage::get_Rect((undefined4 *)((int)ppuVar20 + -0x178),*(int *)(iVar5 + 0x54),0)
                  ;
                  *(undefined4 *)((int)ppuVar20 + -0xd8) = *(undefined4 *)((int)ppuVar20 + -0x178);
                  *(undefined4 *)((int)ppuVar20 + -0xd4) = *(undefined4 *)((int)ppuVar20 + -0x174);
                  *(undefined4 *)((int)ppuVar20 + -0xd0) = *(undefined4 *)((int)ppuVar20 + -0x170);
                  *(undefined4 *)((int)ppuVar20 + -0xcc) = *(undefined4 *)((int)ppuVar20 + -0x16c);
                  puVar2 = (undefined8 *)
                           UnityEngine.Rect::get_width((undefined4 *)((int)ppuVar20 + -0xd8),0);
                  if (*unaff_r8 != 0) {
                    uVar25 = CONCAT44(puVar12,puVar12);
                    puVar12 = (undefined8 *)((int)ppuVar20 + -0x188);
                    UIImage::get_Rect(puVar12,*unaff_r8,0);
                    uVar25 = FloatVectorAdd(CONCAT44(puVar19,puVar19),uVar25,2);
                    *(undefined8 *)((int)ppuVar20 + -0xe8) = *puVar12;
                    *(undefined8 *)((int)ppuVar20 + -0xe0) = *(undefined8 *)((int)ppuVar20 + -0x180)
                    ;
                    uVar25 = FloatVectorSub(uVar25,CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                                            uVar24),2,0x20);
                    uVar25 = FloatVectorSub(uVar25,CONCAT44(puVar17,puVar17),2,0x20);
                    puVar17 = (undefined8 *)
                              UnityEngine.Rect::get_height((undefined8 *)((int)ppuVar20 + -0xe8),0);
                    *(undefined8 *)((int)ppuVar20 + -0x198) = auVar22._0_8_;
                    *(longlong *)((int)ppuVar20 + -400) = auVar22._8_8_;
                    *(undefined8 **)((int)ppuVar20 + -0x1b0) = puVar17;
                    *(undefined4 *)((int)ppuVar20 + -0x1ac) = 0;
                    UnityEngine.Rect::_ctor
                              ((undefined8 *)((int)ppuVar20 + -0x198),
                               *(undefined4 *)((int)ppuVar20 + -0x19c),(int)uVar25,puVar2);
                    iVar21 = *(int *)((int)ppuVar20 + -0x1a0);
                    if (iVar21 != 0) {
                      puVar18 = (undefined4 *)((int)ppuVar20 + -0x198);
                      goto LAB_0009db36;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
LAB_0009db50:
        unaff_r8 = (int *)(iVar5 + 0x58);
        iVar21 = *unaff_r8;
        puVar12 = puVar13;
        if (iVar21 != 0) {
          uVar9 = *(undefined4 *)(iVar5 + 0x40);
          uVar1 = *(undefined4 *)(iVar5 + 0x44);
          uVar7 = *(undefined4 *)(iVar5 + 0x48);
          *(undefined4 *)((int)ppuVar20 + -0x1b0) = *(undefined4 *)(iVar5 + 0x4c);
          *(undefined4 *)((int)ppuVar20 + -0x1ac) = 0;
          iVar21 = UIControlVisible::SetClip(iVar21,uVar9,uVar1,uVar7);
          return iVar21;
        }
      }
    }
  }
  uVar25 = func_0x00e899f0();
  uVar9 = (undefined4)((ulonglong)uVar25 >> 0x20);
  iVar21 = (int)uVar25;
  *(undefined4 *)((int)ppuVar20 + -0x1b4) = 0x9db83;
  *(undefined1 **)((int)ppuVar20 + -0x1b8) = (undefined1 *)((int)ppuVar20 + -8);
  *(undefined8 **)((int)ppuVar20 + -0x1bc) = puVar2;
  *(undefined8 **)((int)ppuVar20 + -0x1c0) = puVar12;
  *(int *)((int)ppuVar20 + -0x1c4) = iVar5;
  *(undefined8 **)((int)ppuVar20 + -0x1c8) = puVar19;
  *(undefined8 **)((int)ppuVar20 + -0x1cc) = puVar17;
  *(int **)((int)ppuVar20 + -0x1d0) = unaff_r8;
  if (*(int *)(iVar21 + 0x3c) != 0) {
    uVar1 = *(undefined4 *)((int)ppuVar20 + -0x1b0);
    func_0x00e97d5c((undefined1 *)((int)ppuVar20 + -0x1d8),8);
    pcVar6 = (code *)**(undefined4 **)((int)ppuVar20 + -0x1d4);
    *(undefined4 *)((int)ppuVar20 + -0x1f0) = uVar1;
    *(undefined4 *)((int)ppuVar20 + -0x1ec) = *(undefined4 *)((int)ppuVar20 + -0x1ac);
    *(undefined4 *)((int)ppuVar20 + -0x1e8) = *(undefined4 *)((int)ppuVar20 + -0x1a8);
    *(undefined4 *)((int)ppuVar20 + -0x1e4) = *(undefined4 *)((int)ppuVar20 + -0x1a4);
    *(undefined4 *)((int)ppuVar20 + -0x1e0) = *(undefined4 *)((int)ppuVar20 + -0x1a0);
    *(undefined4 **)((int)ppuVar20 + -0x1dc) = *(undefined4 **)((int)ppuVar20 + -0x1d4);
    (*pcVar6)(*(undefined4 *)((int)ppuVar20 + -0x1d8),uVar9,extraout_r2,extraout_r3_00);
    *(undefined4 *)((int)ppuVar20 + -0x1f0) = uVar1;
    *(undefined4 *)((int)ppuVar20 + -0x1ec) = *(undefined4 *)((int)ppuVar20 + -0x1ac);
    *(undefined4 *)((int)ppuVar20 + -0x1e8) = *(undefined4 *)((int)ppuVar20 + -0x1a8);
    *(undefined4 *)((int)ppuVar20 + -0x1e4) = *(undefined4 *)((int)ppuVar20 + -0x1a4);
    *(undefined4 *)((int)ppuVar20 + -0x1e0) = *(undefined4 *)((int)ppuVar20 + -0x1a0);
    iVar21 = UIPanelX::HandleInput(iVar21,uVar9,extraout_r2,extraout_r3_00);
    return iVar21;
  }
  iVar5 = func_0x00e899f0();
  *(undefined4 *)((int)ppuVar20 + -500) = 0x9dbf7;
  *(undefined1 **)((int)ppuVar20 + -0x1f8) = (undefined1 *)((int)ppuVar20 + -0x1b8);
  *(undefined4 *)((int)ppuVar20 + -0x1fc) = uVar9;
  *(undefined8 **)((int)ppuVar20 + -0x200) = puVar12;
  *(int *)((int)ppuVar20 + -0x204) = iVar21;
  *(undefined8 **)((int)ppuVar20 + -0x208) = puVar17;
  *(undefined4 *)((int)ppuVar20 + -0x20c) = extraout_r3_00;
  *(longlong *)((int)ppuVar20 + -0x214) = auVar22._0_8_;
  iVar21 = extraout_s0;
  if (cRam0141c7ec == '\0') {
    uVar9 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar9;
    cRam0141c7ec = '\x01';
    iVar21 = extraout_s0_00;
  }
  iVar3 = *(int *)(iVar5 + 0x3c);
  if (extraout_r1 != iVar3) {
    return iVar21;
  }
  uVar25 = CONCAT44(extraout_r3_01,extraout_r3_01);
  iVar14 = extraout_r1;
  if (extraout_r2_00 == 4) {
    if (iVar3 == 0) goto UIPanelX__ctor;
    auVar22._0_8_ = FPToFixed(uVar25,0,0,3,0x20);
    *(undefined1 *)(iVar3 + 0x41) = 1;
    *(int *)(iVar3 + 0x94) = (int)auVar22._0_8_;
    uVar1 = *(undefined4 *)(iVar3 + 0x50);
    uVar7 = *(undefined4 *)(iVar3 + 0x54);
    uVar9 = *(undefined4 *)(iVar3 + 0x58);
    *(undefined4 *)((int)ppuVar20 + -0x234) = 0;
    fVar4 = (float)UnityEngine.Mathf::Clamp(iVar21,0,uVar9,uVar1,uVar7);
    iVar14 = *(int *)(iVar5 + 0x3c);
    if (iVar14 == 0) goto UIPanelX__ctor;
    uVar25 = FPToFixed(CONCAT44(fVar4,fVar4 / *(float *)(iVar14 + 0x70)),0,0,3,0x20);
    iVar21 = (int)uVar25;
    if (iVar21 < auVar22._0_4_) {
      uVar9 = *(undefined4 *)(iVar5 + 0x5c);
      uVar1 = *(undefined4 *)(iVar5 + 0x60);
      *(undefined4 *)((int)ppuVar20 + -0x220) = 0;
      *(undefined4 *)((int)ppuVar20 + -0x224) = 0;
      UnityEngine.Vector2::_ctor((undefined1 *)((int)ppuVar20 + -0x224),uVar9,uVar1,0);
      uVar25 = *(undefined8 *)((int)ppuVar20 + -0x224);
      *(undefined8 *)(iVar14 + 0x5c) = uVar25;
      iVar3 = *(int *)(iVar5 + 0x3c);
      uVar9 = extraout_s1;
      if (iVar3 == 0) {
        iVar3 = func_0x00e899f0();
        iVar21 = extraout_s0_01;
        goto LAB_0009dcbe;
      }
    }
    else {
      if (iVar21 <= auVar22._0_4_) {
        return iVar21;
      }
      uVar15 = *(uint *)(iVar5 + 0x5c);
      uVar8 = *(uint *)(iVar5 + 0x60);
      *(undefined4 *)((int)ppuVar20 + -0x228) = 0;
      *(undefined4 *)((int)ppuVar20 + -0x22c) = 0;
      UnityEngine.Vector2::_ctor
                ((undefined1 *)((int)ppuVar20 + -0x22c),uVar15 ^ 0x80000000,uVar8 ^ 0x80000000,0);
      *(undefined8 *)(iVar14 + 0x5c) = *(undefined8 *)((int)ppuVar20 + -0x22c);
      iVar3 = *(int *)(iVar5 + 0x3c);
      uVar9 = extraout_s1_00;
      if (iVar3 == 0) goto UIPanelX__ctor;
    }
    uVar25 = FPToFixed(CONCAT44(uVar9,*(undefined4 *)(iVar5 + 0x5c)),0,0,3,0x20);
    iVar21 = (int)uVar25;
    *(int *)(iVar3 + 0x80) = iVar21;
  }
  else {
LAB_0009dcbe:
    if (extraout_r2_00 == 3) {
      if (iVar3 != 0) {
        uVar25 = FPToFixed(uVar25,0,0,3,0x20);
        *(undefined4 *)(iVar3 + 0x80) = 5;
        *(char *)(iVar5 + 0x50) = (char)uVar25;
        SetSelection(iVar5);
        if (*(int *)(iVar5 + 8) != 0) {
          auVar23._4_12_ = auVar22._4_12_;
          auVar23._0_4_ = *(undefined4 *)((int)ppuVar20 + -0x1f0);
          uVar9 = func_0x00e97d9c((undefined1 *)((int)ppuVar20 + -0x21c),1,
                                  *(undefined4 *)PTR_DAT_0127d394);
          pcVar6 = (code *)**(undefined4 **)((int)ppuVar20 + -0x218);
          *(undefined4 **)((int)ppuVar20 + -0x230) = *(undefined4 **)((int)ppuVar20 + -0x218);
          *(int *)((int)ppuVar20 + -0x234) = auVar23._0_4_;
          iVar21 = (*pcVar6)(uVar9,*(undefined4 *)((int)ppuVar20 + -0x21c),iVar5,1,extraout_r3_01);
          return iVar21;
        }
      }
UIPanelX__ctor:
      iVar21 = func_0x00e899f0();
      *(undefined4 *)((int)ppuVar20 + -0x238) = 0x9dd69;
      *(undefined1 **)((int)ppuVar20 + -0x23c) = (undefined1 *)((int)ppuVar20 + -0x1f8);
      *(int *)((int)ppuVar20 + -0x240) = iVar14;
      *(undefined4 *)((int)ppuVar20 + -0x244) = 0x141c7ec;
      if (cRam0141c68c == '\x01') {
        uVar9 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar9 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar9;
        cRam0141c68c = '\x01';
      }
      uVar9 = func_0x00e919f4(uVar9);
      System.Collections.ArrayList::_ctor(uVar9,0);
      *(undefined4 *)(iVar21 + 0x34) = uVar9;
      UIControl::_ctor(iVar21,0);
      iVar5 = UIControl::set_Visible(iVar21,0,0);
      *(undefined1 *)(iVar21 + 0x21) = 0;
      return iVar5;
    }
  }
  return iVar21;
}



// void UISliderTab__Draw (UISliderTab_o* __this, const MethodInfo* method);
// RVA 0x99370

int UISliderTab::Draw(int param_1)

{
  undefined4 ******ppppppuVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  int extraout_r1;
  code *pcVar8;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r3;
  undefined4 uVar9;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  uint uVar10;
  undefined4 uVar11;
  undefined *puVar12;
  byte *pbVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  int iVar16;
  int unaff_r6;
  uint uVar17;
  undefined4 ******ppppppuVar18;
  int *unaff_r8;
  undefined4 unaff_r10;
  undefined8 *puVar19;
  undefined4 *puVar20;
  undefined4 unaff_r11;
  undefined8 *puVar21;
  undefined4 **ppuVar22;
  int extraout_s0;
  int extraout_s0_00;
  int extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 unaff_s16;
  undefined4 unaff_s17;
  undefined4 unaff_s18;
  undefined4 unaff_s19;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined4 uVar25;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar26;
  undefined8 unaff_d14;
  undefined1 auStack_1a0 [128];
  undefined4 ******ppppppuStack_d8;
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
  int iStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined4 ******ppppppuStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined4 *****apppppuStack_68 [6];
  
  ppppppuVar1 = apppppuStack_68 + 0x18;
  puStack_6c = (undefined1 *)&puStack_d0;
  ppuVar22 = &puStack_d0;
  uVar11 = 0x141c7e4;
  puVar12 = (undefined *)(uint)bRam0141c7e4;
  iStack_78 = iRam0009d614 + 0x9d3aa;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0009d618 | 1) + 0x9d3bc;
  iStack_98 = param_1;
  ppppppuStack_74 = ppppppuVar1;
  func_0x00e0bfbc(auStack_94);
  if (puVar12 == (undefined *)0x0) {
    puVar12 = (undefined *)0xffffffff;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x485);
    *(undefined4 *)PTR_DAT_0127d204 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000029a);
    *(undefined4 *)PTR_DAT_0127d2d8 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000029b);
    *(undefined4 *)PTR_DAT_0127d1b8 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000029c);
    *(undefined4 *)PTR_DAT_0127d16c = uVar2;
    bRam0141c7e4 = 1;
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  if (*(int *)(iStack_98 + 0x54) == 0) {
LAB_0009d5e6:
    iStack_90 = 0xffffffff;
    func_0x00e899f0();
LAB_0009d5f0:
    iStack_90 = uVar11;
    func_0x00e899f0();
  }
  else {
    uVar11 = 0xffffffff;
    iStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,5);
    iStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    if (*(int *)(iStack_98 + 100) == 0) goto LAB_0009d5f0;
    iStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_b8,*(int *)(iStack_98 + 100),*(undefined4 *)PTR_DAT_0127d2d8);
    puStack_cc = (undefined4 *)PTR_DAT_0127d16c;
    puStack_d0 = (undefined4 *)PTR_DAT_0127d1b8;
    while( true ) {
      iStack_90 = 3;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,*puStack_cc);
      if (iVar3 != 1) break;
      iStack_90 = 4;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_b8,*puStack_d0);
      if (iVar3 != 0) {
        iStack_90 = 1;
        func_0x00e97d5c(&uStack_a8,5);
        iStack_90 = 2;
        (*(code *)*puStack_a4)(uStack_a8);
      }
    }
    unaff_r8 = (int *)0x0;
    puVar12 = (undefined *)0x1;
    unaff_r6 = -1;
    uStack_c8 = uStack_b8;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    iStack_90 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d204);
    if (iVar3 != 0) {
      iStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      uVar11 = 1;
      if (*(int *)(iStack_98 + 0x58) != 0) {
        uVar11 = 0xffffffff;
        iStack_90 = 0xffffffff;
        iVar3 = UIControl::get_Visible(*(int *)(iStack_98 + 0x58),0);
        if (iVar3 != 1) {
LAB_0009d5ba:
          iStack_90 = 0xffffffff;
          UIPanelX::Draw(iStack_98);
          iVar3 = func_0x00e0bfa4(auStack_94);
          return iVar3;
        }
        if (*(int *)(iStack_98 + 0x58) != 0) {
          iStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a0,5);
          iStack_90 = 0xffffffff;
          (*(code *)*puStack_9c)(uStack_a0);
          goto LAB_0009d5ba;
        }
      }
      goto LAB_0009d5e6;
    }
  }
  iStack_90 = unaff_r6;
  func_0x00e899f0();
  iStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  iStack_90 = 0xffffffff;
  iVar3 = func_0x00e0bfa0();
  ppppppuVar18 = ppppppuVar1;
  if (unaff_r6 != 0) {
    iVar3 = iVar3 << 5;
    uStack_d4 = 0x9d613;
    ppppppuVar18 = &ppppppuStack_d8;
    ppuVar22 = (undefined4 **)auStack_1a0;
    puVar12 = &UNK_0000f196;
    ppppppuStack_d8 = ppppppuVar1;
  }
  pbVar13 = (byte *)(((uint)puVar12 & 0xffff | 0x1370000) + 0x9d652);
  uVar17 = (uint)*pbVar13;
  *(undefined **)((int)ppuVar22 + 0x54) = PTR____gxx_personality_sj0_0127c070;
  *(int *)((int)ppuVar22 + 0x58) = iRam0009d8a0 + 0x9d654;
  *(undefined4 *******)((int)ppuVar22 + 0x5c) = ppppppuVar18;
  *(undefined4 ***)((int)ppuVar22 + 100) = ppuVar22;
  *(uint *)((int)ppuVar22 + 0x60) = (uRam0009d8a4 | 1) + 0x9d66c;
  func_0x00e0bfbc((undefined1 *)((int)ppuVar22 + 0x3c));
  if (uVar17 == 0) {
    uVar17 = 0xffffffff;
    *(undefined4 *)((int)ppuVar22 + 0x40) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x485);
    *(undefined4 *)PTR_DAT_0127d204 = uVar11;
    *(undefined4 *)((int)ppuVar22 + 0x40) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    *(undefined4 *)((int)ppuVar22 + 0x40) = 0xffffffff;
    uVar11 = func_0x00e8e864(0x8000029a);
    *(undefined4 *)PTR_DAT_0127d2d8 = uVar11;
    *(undefined4 *)((int)ppuVar22 + 0x40) = 0xffffffff;
    uVar11 = func_0x00e8e864(0x8000029b);
    *(undefined4 *)PTR_DAT_0127d1b8 = uVar11;
    *(undefined4 *)((int)ppuVar22 + 0x40) = 0xffffffff;
    uVar11 = func_0x00e8e864(0x8000029c);
    *(undefined4 *)PTR_DAT_0127d16c = uVar11;
    *pbVar13 = 1;
  }
  uVar11 = 0xffffffff;
  *(undefined4 *)((int)ppuVar22 + 0x1c) = 0;
  *(undefined4 *)((int)ppuVar22 + 0x20) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)((int)ppuVar22 + 0x24) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)ppuVar22 + 0x28) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)((int)ppuVar22 + 0x40) = 0xffffffff;
  UIPanelX::Destory(iVar3);
  if (*(int *)(iVar3 + 0x54) == 0) {
    *(undefined4 *)((int)ppuVar22 + 0x40) = 0xffffffff;
    func_0x00e899f0();
LAB_0009d87a:
    *(undefined4 *)((int)ppuVar22 + 0x40) = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    *(undefined4 *)((int)ppuVar22 + 0x40) = 0xffffffff;
    func_0x00e97d5c((undefined1 *)((int)ppuVar22 + 0x34),7);
    pcVar8 = (code *)**(undefined4 **)((int)ppuVar22 + 0x38);
    *(undefined4 *)((int)ppuVar22 + 0x40) = 0xffffffff;
    (*pcVar8)(*(undefined4 *)((int)ppuVar22 + 0x34));
    if (*(int *)(iVar3 + 0x58) == 0) goto LAB_0009d87a;
    *(undefined4 *)((int)ppuVar22 + 0x40) = 0xffffffff;
    func_0x00e97d5c((undefined1 *)((int)ppuVar22 + 0x34),7);
    pcVar8 = (code *)**(undefined4 **)((int)ppuVar22 + 0x38);
    *(undefined4 *)((int)ppuVar22 + 0x40) = 0xffffffff;
    (*pcVar8)(*(undefined4 *)((int)ppuVar22 + 0x34));
    iVar7 = *(int *)(iVar3 + 100);
    if (iVar7 == 0) {
LAB_0009d850:
      iVar3 = func_0x00e0bfa4((undefined1 *)((int)ppuVar22 + 0x3c));
      return iVar3;
    }
    uVar11 = *(undefined4 *)PTR_DAT_0127d2d8;
    *(undefined4 *)((int)ppuVar22 + 0x40) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              ((undefined1 *)((int)ppuVar22 + 0x1c),iVar7,uVar11);
    *(undefined **)((int)ppuVar22 + 8) = PTR_DAT_0127d16c;
    *(undefined **)((int)ppuVar22 + 4) = PTR_DAT_0127d1b8;
    while( true ) {
      uVar11 = **(undefined4 **)((int)ppuVar22 + 8);
      *(undefined4 *)((int)ppuVar22 + 0x40) = 3;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        ((undefined1 *)((int)ppuVar22 + 0x1c),uVar11);
      if (iVar7 != 1) break;
      uVar11 = **(undefined4 **)((int)ppuVar22 + 4);
      *(undefined4 *)((int)ppuVar22 + 0x40) = 4;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        ((undefined1 *)((int)ppuVar22 + 0x1c),uVar11);
      if (iVar7 != 0) {
        *(undefined4 *)((int)ppuVar22 + 0x40) = 1;
        func_0x00e97d5c((undefined1 *)((int)ppuVar22 + 0x2c),7);
        pcVar8 = (code *)**(undefined4 **)((int)ppuVar22 + 0x30);
        *(undefined4 *)((int)ppuVar22 + 0x40) = 2;
        (*pcVar8)(*(undefined4 *)((int)ppuVar22 + 0x2c));
      }
    }
    unaff_r8 = (int *)0x0;
    uVar11 = 1;
    uVar17 = 0xffffffff;
    *(undefined4 *)((int)ppuVar22 + 0xc) = *(undefined4 *)((int)ppuVar22 + 0x1c);
    *(undefined4 *)((int)ppuVar22 + 0x10) = *(undefined4 *)((int)ppuVar22 + 0x20);
    *(undefined4 *)((int)ppuVar22 + 0x14) = *(undefined4 *)((int)ppuVar22 + 0x24);
    *(undefined4 *)((int)ppuVar22 + 0x18) = *(undefined4 *)((int)ppuVar22 + 0x28);
    uVar2 = *(undefined4 *)PTR_DAT_0127d204;
    *(undefined4 *)((int)ppuVar22 + 0x40) = 0xffffffff;
    iVar7 = func_0x00e91990(uVar2);
    if (iVar7 != 0) {
      uVar11 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)((int)ppuVar22 + 0x40) = 0xffffffff;
      func_0x00e97d9c((undefined1 *)((int)ppuVar22 + 0x34),0,uVar11);
      pcVar8 = (code *)**(undefined4 **)((int)ppuVar22 + 0x38);
      *(undefined4 *)((int)ppuVar22 + 0x40) = 0xffffffff;
      (*pcVar8)(*(undefined4 *)((int)ppuVar22 + 0x34));
      goto LAB_0009d850;
    }
  }
  *(uint *)((int)ppuVar22 + 0x40) = uVar17;
  func_0x00e899f0();
  *(undefined4 *)((int)ppuVar22 + 0x40) = 0xffffffff;
  func_0x00085808(unaff_r8);
  *(undefined4 *)((int)ppuVar22 + 0x40) = 0xffffffff;
  iVar7 = func_0x00e0bfa0();
  *(undefined4 *)((int)ppuVar22 + -4) = 0x9d8a1;
  *(undefined4 ***)((int)ppuVar22 + -8) = ppuVar22;
  *(int *)((int)ppuVar22 + -0xc) = extraout_r3 << 9;
  *(undefined4 *)((int)ppuVar22 + -0x10) = uVar11;
  *(int *)((int)ppuVar22 + -0x14) = iVar3;
  *(undefined4 *)((int)ppuVar22 + -0x18) = unaff_r11;
  *(undefined4 *)((int)ppuVar22 + -0x1c) = unaff_r10;
  *(int **)((int)ppuVar22 + -0x20) = unaff_r8;
  *(undefined8 *)((int)ppuVar22 + -0x28) = unaff_d14;
  *(undefined4 *)((int)ppuVar22 + -0x50) = unaff_s16;
  *(undefined4 *)((int)ppuVar22 + -0x4c) = unaff_s17;
  *(undefined4 *)((int)ppuVar22 + -0x48) = unaff_s18;
  *(undefined4 *)((int)ppuVar22 + -0x44) = unaff_s19;
  *(undefined8 *)((int)ppuVar22 + -0x40) = unaff_d10;
  *(undefined8 *)((int)ppuVar22 + -0x38) = unaff_d11;
  *(undefined8 *)((int)ppuVar22 + -0x30) = unaff_d12;
  auVar23 = (undefined1  [16])0x0;
  puVar19 = (undefined8 *)((int)ppuVar22 + -0x68);
  puVar15 = (undefined8 *)((int)ppuVar22 + -0x78);
  puVar4 = (undefined8 *)((int)ppuVar22 + -0xa8);
  *(undefined8 *)((int)ppuVar22 + -0x88) = 0;
  *(undefined8 *)((int)ppuVar22 + -0x80) = 0;
  puVar21 = (undefined8 *)((int)ppuVar22 + -0xb8);
  *(undefined8 *)((int)ppuVar22 + -0x98) = 0;
  *(undefined8 *)((int)ppuVar22 + -0x90) = 0;
  *(undefined8 *)((int)ppuVar22 + -200) = 0;
  *(undefined8 *)((int)ppuVar22 + -0xc0) = 0;
  *(undefined8 *)((int)ppuVar22 + -0xd8) = 0;
  *(undefined8 *)((int)ppuVar22 + -0xd0) = 0;
  *puVar19 = 0;
  *(undefined8 *)((int)ppuVar22 + -0x60) = 0;
  *puVar15 = 0;
  *(undefined8 *)((int)ppuVar22 + -0x70) = 0;
  *puVar4 = 0;
  *(undefined8 *)((int)ppuVar22 + -0xa0) = 0;
  *puVar21 = 0;
  *(undefined8 *)((int)ppuVar22 + -0xb0) = 0;
  *(undefined8 *)((int)ppuVar22 + -0xe8) = 0;
  *(undefined8 *)((int)ppuVar22 + -0xe0) = 0;
  puVar14 = puVar15;
  if (*(int *)(iVar7 + 0x3c) != 0) {
    func_0x00e97d5c((undefined1 *)((int)ppuVar22 + -0x58),6);
    (*(code *)**(undefined4 **)((int)ppuVar22 + -0x54))(*(undefined4 *)((int)ppuVar22 + -0x58));
    if (*(int *)(iVar7 + 0x3c) != 0) {
      iVar3 = *(int *)(*(int *)(iVar7 + 0x3c) + 0x4c);
      if (iVar3 == 0) {
        unaff_r8 = (int *)(iVar7 + 0x58);
        puVar14 = (undefined8 *)*unaff_r8;
        puVar21 = puVar15;
        if (*(int *)(iVar7 + 0x54) != 0) {
          puVar4 = (undefined8 *)((int)ppuVar22 + -0xf8);
          UIImage::get_Rect(puVar4,*(int *)(iVar7 + 0x54),0);
          *(undefined4 *)puVar19 = *(undefined4 *)puVar4;
          *(undefined4 *)((int)ppuVar22 + -100) = *(undefined4 *)((int)ppuVar22 + -0xf4);
          *(undefined4 *)((int)ppuVar22 + -0x60) = *(undefined4 *)((int)ppuVar22 + -0xf0);
          *(undefined4 *)((int)ppuVar22 + -0x5c) = *(undefined4 *)((int)ppuVar22 + -0xec);
          puVar19 = (undefined8 *)UnityEngine.Rect::get_x(puVar19,0);
          iVar3 = *(int *)(iVar7 + 0x3c);
          if (iVar3 != 0) {
            uVar2 = *(undefined4 *)(iVar3 + 0x50);
            uVar9 = *(undefined4 *)(iVar3 + 0x54);
            uVar11 = *(undefined4 *)(iVar3 + 0x58);
            *(undefined4 *)((int)ppuVar22 + -0x1b0) = 0;
            *(undefined8 **)((int)ppuVar22 + -0x19c) = puVar14;
            puVar4 = (undefined8 *)UnityEngine.Mathf::Clamp(0,uVar11,uVar2,uVar9);
            if (*unaff_r8 != 0) {
              puVar14 = (undefined8 *)((int)ppuVar22 + -0x108);
              UIImage::get_Rect(puVar14,*unaff_r8,0);
              *(undefined4 *)puVar15 = *(undefined4 *)puVar14;
              *(undefined4 *)((int)ppuVar22 + -0x74) = *(undefined4 *)((int)ppuVar22 + -0x104);
              *(undefined4 *)((int)ppuVar22 + -0x70) = *(undefined4 *)((int)ppuVar22 + -0x100);
              *(undefined4 *)((int)ppuVar22 + -0x6c) = *(undefined4 *)((int)ppuVar22 + -0xfc);
              puVar21 = (undefined8 *)UnityEngine.Rect::get_y(puVar15,0);
              if (*unaff_r8 != 0) {
                UIImage::get_Rect((undefined4 *)((int)ppuVar22 + -0x118),*unaff_r8,0);
                *(undefined4 *)((int)ppuVar22 + -0x88) = *(undefined4 *)((int)ppuVar22 + -0x118);
                *(undefined4 *)((int)ppuVar22 + -0x84) = *(undefined4 *)((int)ppuVar22 + -0x114);
                *(undefined4 *)((int)ppuVar22 + -0x80) = *(undefined4 *)((int)ppuVar22 + -0x110);
                *(undefined4 *)((int)ppuVar22 + -0x7c) = *(undefined4 *)((int)ppuVar22 + -0x10c);
                puVar14 = (undefined8 *)
                          UnityEngine.Rect::get_width((undefined4 *)((int)ppuVar22 + -0x88),0);
                if (*unaff_r8 != 0) {
                  uVar26 = CONCAT44(puVar4,puVar4);
                  puVar4 = (undefined8 *)((int)ppuVar22 + -0x128);
                  UIImage::get_Rect(puVar4,*unaff_r8,0);
                  uVar26 = FloatVectorAdd(CONCAT44(puVar19,puVar19),uVar26,2);
                  *(undefined4 *)((int)ppuVar22 + -0x98) = *(undefined4 *)puVar4;
                  *(undefined4 *)((int)ppuVar22 + -0x94) = *(undefined4 *)((int)ppuVar22 + -0x124);
                  *(undefined4 *)((int)ppuVar22 + -0x90) = *(undefined4 *)((int)ppuVar22 + -0x120);
                  *(undefined4 *)((int)ppuVar22 + -0x8c) = *(undefined4 *)((int)ppuVar22 + -0x11c);
                  uVar11 = UnityEngine.Rect::get_height((undefined4 *)((int)ppuVar22 + -0x98),0);
                  *(undefined8 *)((int)ppuVar22 + -0x138) = auVar23._0_8_;
                  *(longlong *)((int)ppuVar22 + -0x130) = auVar23._8_8_;
                  *(undefined4 *)((int)ppuVar22 + -0x1b0) = uVar11;
                  *(undefined4 *)((int)ppuVar22 + -0x1ac) = 0;
                  UnityEngine.Rect::_ctor
                            ((undefined8 *)((int)ppuVar22 + -0x138),(int)uVar26,puVar21,puVar14);
                  iVar3 = *(int *)((int)ppuVar22 + -0x19c);
                  if (iVar3 != 0) {
                    puVar20 = (undefined4 *)((int)ppuVar22 + -0x138);
LAB_0009db36:
                    uVar11 = *puVar20;
                    uVar2 = puVar20[1];
                    uVar9 = puVar20[2];
                    puVar19 = (undefined8 *)puVar20[3];
                    *(undefined8 **)((int)ppuVar22 + -0x1b0) = puVar19;
                    *(undefined4 *)((int)ppuVar22 + -0x1ac) = 0;
                    UIImage::set_Rect(iVar3,uVar11,uVar2,uVar9);
                    puVar15 = puVar14;
                    goto LAB_0009db50;
                  }
                }
              }
            }
          }
        }
      }
      else if (iVar3 == 1) {
        unaff_r8 = (int *)(iVar7 + 0x58);
        puVar19 = (undefined8 *)*unaff_r8;
        if (*(int *)(iVar7 + 0x54) != 0) {
          puVar14 = (undefined8 *)((int)ppuVar22 + -0x148);
          UIImage::get_Rect(puVar14,*(int *)(iVar7 + 0x54),0);
          *(undefined4 *)puVar4 = *(undefined4 *)puVar14;
          *(undefined4 *)((int)ppuVar22 + -0xa4) = *(undefined4 *)((int)ppuVar22 + -0x144);
          *(undefined4 *)((int)ppuVar22 + -0xa0) = *(undefined4 *)((int)ppuVar22 + -0x140);
          *(undefined4 *)((int)ppuVar22 + -0x9c) = *(undefined4 *)((int)ppuVar22 + -0x13c);
          uVar11 = UnityEngine.Rect::get_x(puVar4,0);
          iVar3 = *(int *)(iVar7 + 0x54);
          if (iVar3 != 0) {
            puVar14 = (undefined8 *)((int)ppuVar22 + -0x158);
            *(undefined4 *)((int)ppuVar22 + -0x19c) = uVar11;
            UIImage::get_Rect(puVar14,iVar3,0);
            *(undefined4 *)puVar21 = *(undefined4 *)puVar14;
            *(undefined4 *)((int)ppuVar22 + -0xb4) = *(undefined4 *)((int)ppuVar22 + -0x154);
            *(undefined4 *)((int)ppuVar22 + -0xb0) = *(undefined4 *)((int)ppuVar22 + -0x150);
            *(undefined4 *)((int)ppuVar22 + -0xac) = *(undefined4 *)((int)ppuVar22 + -0x14c);
            puVar21 = (undefined8 *)UnityEngine.Rect::get_y(puVar21,0);
            iVar3 = *(int *)(iVar7 + 0x54);
            if (iVar3 != 0) {
              *(undefined8 **)((int)ppuVar22 + -0x1a0) = puVar19;
              puVar4 = (undefined8 *)0x0;
              UIImage::get_Rect((undefined4 *)((int)ppuVar22 + -0x168),iVar3,0);
              *(undefined4 *)((int)ppuVar22 + -200) = *(undefined4 *)((int)ppuVar22 + -0x168);
              *(undefined4 *)((int)ppuVar22 + -0xc4) = *(undefined4 *)((int)ppuVar22 + -0x164);
              *(undefined4 *)((int)ppuVar22 + -0xc0) = *(undefined4 *)((int)ppuVar22 + -0x160);
              *(undefined4 *)((int)ppuVar22 + -0xbc) = *(undefined4 *)((int)ppuVar22 + -0x15c);
              puVar14 = (undefined8 *)
                        UnityEngine.Rect::get_height((undefined4 *)((int)ppuVar22 + -200),0);
              iVar3 = *(int *)(iVar7 + 0x3c);
              if (iVar3 != 0) {
                uVar9 = *(undefined4 *)(iVar3 + 0x54);
                uVar11 = *(undefined4 *)(iVar3 + 0x58);
                uVar2 = *(undefined4 *)(iVar3 + 0x50);
                uVar25 = *(undefined4 *)(iVar3 + 0x70);
                *(undefined4 *)((int)ppuVar22 + -0x1b0) = 0;
                puVar19 = (undefined8 *)UnityEngine.Mathf::Clamp(0,uVar11,uVar2,uVar9);
                if (*(int *)(iVar7 + 0x54) != 0) {
                  UIImage::get_Rect((undefined4 *)((int)ppuVar22 + -0x178),*(int *)(iVar7 + 0x54),0)
                  ;
                  *(undefined4 *)((int)ppuVar22 + -0xd8) = *(undefined4 *)((int)ppuVar22 + -0x178);
                  *(undefined4 *)((int)ppuVar22 + -0xd4) = *(undefined4 *)((int)ppuVar22 + -0x174);
                  *(undefined4 *)((int)ppuVar22 + -0xd0) = *(undefined4 *)((int)ppuVar22 + -0x170);
                  *(undefined4 *)((int)ppuVar22 + -0xcc) = *(undefined4 *)((int)ppuVar22 + -0x16c);
                  puVar4 = (undefined8 *)
                           UnityEngine.Rect::get_width((undefined4 *)((int)ppuVar22 + -0xd8),0);
                  if (*unaff_r8 != 0) {
                    uVar26 = CONCAT44(puVar14,puVar14);
                    puVar14 = (undefined8 *)((int)ppuVar22 + -0x188);
                    UIImage::get_Rect(puVar14,*unaff_r8,0);
                    uVar26 = FloatVectorAdd(CONCAT44(puVar21,puVar21),uVar26,2);
                    *(undefined8 *)((int)ppuVar22 + -0xe8) = *puVar14;
                    *(undefined8 *)((int)ppuVar22 + -0xe0) = *(undefined8 *)((int)ppuVar22 + -0x180)
                    ;
                    uVar26 = FloatVectorSub(uVar26,CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                                            uVar25),2,0x20);
                    uVar26 = FloatVectorSub(uVar26,CONCAT44(puVar19,puVar19),2,0x20);
                    puVar19 = (undefined8 *)
                              UnityEngine.Rect::get_height((undefined8 *)((int)ppuVar22 + -0xe8),0);
                    *(undefined8 *)((int)ppuVar22 + -0x198) = auVar23._0_8_;
                    *(longlong *)((int)ppuVar22 + -400) = auVar23._8_8_;
                    *(undefined8 **)((int)ppuVar22 + -0x1b0) = puVar19;
                    *(undefined4 *)((int)ppuVar22 + -0x1ac) = 0;
                    UnityEngine.Rect::_ctor
                              ((undefined8 *)((int)ppuVar22 + -0x198),
                               *(undefined4 *)((int)ppuVar22 + -0x19c),(int)uVar26,puVar4);
                    iVar3 = *(int *)((int)ppuVar22 + -0x1a0);
                    if (iVar3 != 0) {
                      puVar20 = (undefined4 *)((int)ppuVar22 + -0x198);
                      goto LAB_0009db36;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
LAB_0009db50:
        unaff_r8 = (int *)(iVar7 + 0x58);
        iVar3 = *unaff_r8;
        puVar14 = puVar15;
        if (iVar3 != 0) {
          uVar11 = *(undefined4 *)(iVar7 + 0x40);
          uVar2 = *(undefined4 *)(iVar7 + 0x44);
          uVar9 = *(undefined4 *)(iVar7 + 0x48);
          *(undefined4 *)((int)ppuVar22 + -0x1b0) = *(undefined4 *)(iVar7 + 0x4c);
          *(undefined4 *)((int)ppuVar22 + -0x1ac) = 0;
          iVar3 = UIControlVisible::SetClip(iVar3,uVar11,uVar2,uVar9);
          return iVar3;
        }
      }
    }
  }
  uVar26 = func_0x00e899f0();
  uVar11 = (undefined4)((ulonglong)uVar26 >> 0x20);
  iVar3 = (int)uVar26;
  *(undefined4 *)((int)ppuVar22 + -0x1b4) = 0x9db83;
  *(undefined1 **)((int)ppuVar22 + -0x1b8) = (undefined1 *)((int)ppuVar22 + -8);
  *(undefined8 **)((int)ppuVar22 + -0x1bc) = puVar4;
  *(undefined8 **)((int)ppuVar22 + -0x1c0) = puVar14;
  *(int *)((int)ppuVar22 + -0x1c4) = iVar7;
  *(undefined8 **)((int)ppuVar22 + -0x1c8) = puVar21;
  *(undefined8 **)((int)ppuVar22 + -0x1cc) = puVar19;
  *(int **)((int)ppuVar22 + -0x1d0) = unaff_r8;
  if (*(int *)(iVar3 + 0x3c) != 0) {
    uVar2 = *(undefined4 *)((int)ppuVar22 + -0x1b0);
    func_0x00e97d5c((undefined1 *)((int)ppuVar22 + -0x1d8),8);
    pcVar8 = (code *)**(undefined4 **)((int)ppuVar22 + -0x1d4);
    *(undefined4 *)((int)ppuVar22 + -0x1f0) = uVar2;
    *(undefined4 *)((int)ppuVar22 + -0x1ec) = *(undefined4 *)((int)ppuVar22 + -0x1ac);
    *(undefined4 *)((int)ppuVar22 + -0x1e8) = *(undefined4 *)((int)ppuVar22 + -0x1a8);
    *(undefined4 *)((int)ppuVar22 + -0x1e4) = *(undefined4 *)((int)ppuVar22 + -0x1a4);
    *(undefined4 *)((int)ppuVar22 + -0x1e0) = *(undefined4 *)((int)ppuVar22 + -0x1a0);
    *(undefined4 **)((int)ppuVar22 + -0x1dc) = *(undefined4 **)((int)ppuVar22 + -0x1d4);
    (*pcVar8)(*(undefined4 *)((int)ppuVar22 + -0x1d8),uVar11,extraout_r2,extraout_r3_00);
    *(undefined4 *)((int)ppuVar22 + -0x1f0) = uVar2;
    *(undefined4 *)((int)ppuVar22 + -0x1ec) = *(undefined4 *)((int)ppuVar22 + -0x1ac);
    *(undefined4 *)((int)ppuVar22 + -0x1e8) = *(undefined4 *)((int)ppuVar22 + -0x1a8);
    *(undefined4 *)((int)ppuVar22 + -0x1e4) = *(undefined4 *)((int)ppuVar22 + -0x1a4);
    *(undefined4 *)((int)ppuVar22 + -0x1e0) = *(undefined4 *)((int)ppuVar22 + -0x1a0);
    iVar3 = UIPanelX::HandleInput(iVar3,uVar11,extraout_r2,extraout_r3_00);
    return iVar3;
  }
  iVar7 = func_0x00e899f0();
  *(undefined4 *)((int)ppuVar22 + -500) = 0x9dbf7;
  *(undefined1 **)((int)ppuVar22 + -0x1f8) = (undefined1 *)((int)ppuVar22 + -0x1b8);
  *(undefined4 *)((int)ppuVar22 + -0x1fc) = uVar11;
  *(undefined8 **)((int)ppuVar22 + -0x200) = puVar14;
  *(int *)((int)ppuVar22 + -0x204) = iVar3;
  *(undefined8 **)((int)ppuVar22 + -0x208) = puVar19;
  *(undefined4 *)((int)ppuVar22 + -0x20c) = extraout_r3_00;
  *(longlong *)((int)ppuVar22 + -0x214) = auVar23._0_8_;
  iVar3 = extraout_s0;
  if (cRam0141c7ec == '\0') {
    uVar11 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar11;
    cRam0141c7ec = '\x01';
    iVar3 = extraout_s0_00;
  }
  iVar5 = *(int *)(iVar7 + 0x3c);
  if (extraout_r1 != iVar5) {
    return iVar3;
  }
  uVar26 = CONCAT44(extraout_r3_01,extraout_r3_01);
  iVar16 = extraout_r1;
  if (extraout_r2_00 == 4) {
    if (iVar5 == 0) goto UIPanelX__ctor;
    auVar23._0_8_ = FPToFixed(uVar26,0,0,3,0x20);
    *(undefined1 *)(iVar5 + 0x41) = 1;
    *(int *)(iVar5 + 0x94) = (int)auVar23._0_8_;
    uVar2 = *(undefined4 *)(iVar5 + 0x50);
    uVar9 = *(undefined4 *)(iVar5 + 0x54);
    uVar11 = *(undefined4 *)(iVar5 + 0x58);
    *(undefined4 *)((int)ppuVar22 + -0x234) = 0;
    fVar6 = (float)UnityEngine.Mathf::Clamp(iVar3,0,uVar11,uVar2,uVar9);
    iVar16 = *(int *)(iVar7 + 0x3c);
    if (iVar16 == 0) goto UIPanelX__ctor;
    uVar26 = FPToFixed(CONCAT44(fVar6,fVar6 / *(float *)(iVar16 + 0x70)),0,0,3,0x20);
    iVar3 = (int)uVar26;
    if (iVar3 < auVar23._0_4_) {
      uVar11 = *(undefined4 *)(iVar7 + 0x5c);
      uVar2 = *(undefined4 *)(iVar7 + 0x60);
      *(undefined4 *)((int)ppuVar22 + -0x220) = 0;
      *(undefined4 *)((int)ppuVar22 + -0x224) = 0;
      UnityEngine.Vector2::_ctor((undefined1 *)((int)ppuVar22 + -0x224),uVar11,uVar2,0);
      uVar26 = *(undefined8 *)((int)ppuVar22 + -0x224);
      *(undefined8 *)(iVar16 + 0x5c) = uVar26;
      iVar5 = *(int *)(iVar7 + 0x3c);
      uVar11 = extraout_s1;
      if (iVar5 == 0) {
        iVar5 = func_0x00e899f0();
        iVar3 = extraout_s0_01;
        goto LAB_0009dcbe;
      }
    }
    else {
      if (iVar3 <= auVar23._0_4_) {
        return iVar3;
      }
      uVar17 = *(uint *)(iVar7 + 0x5c);
      uVar10 = *(uint *)(iVar7 + 0x60);
      *(undefined4 *)((int)ppuVar22 + -0x228) = 0;
      *(undefined4 *)((int)ppuVar22 + -0x22c) = 0;
      UnityEngine.Vector2::_ctor
                ((undefined1 *)((int)ppuVar22 + -0x22c),uVar17 ^ 0x80000000,uVar10 ^ 0x80000000,0);
      *(undefined8 *)(iVar16 + 0x5c) = *(undefined8 *)((int)ppuVar22 + -0x22c);
      iVar5 = *(int *)(iVar7 + 0x3c);
      uVar11 = extraout_s1_00;
      if (iVar5 == 0) goto UIPanelX__ctor;
    }
    uVar26 = FPToFixed(CONCAT44(uVar11,*(undefined4 *)(iVar7 + 0x5c)),0,0,3,0x20);
    iVar3 = (int)uVar26;
    *(int *)(iVar5 + 0x80) = iVar3;
  }
  else {
LAB_0009dcbe:
    if (extraout_r2_00 == 3) {
      if (iVar5 != 0) {
        uVar26 = FPToFixed(uVar26,0,0,3,0x20);
        *(undefined4 *)(iVar5 + 0x80) = 5;
        *(char *)(iVar7 + 0x50) = (char)uVar26;
        SetSelection(iVar7);
        if (*(int *)(iVar7 + 8) != 0) {
          auVar24._4_12_ = auVar23._4_12_;
          auVar24._0_4_ = *(undefined4 *)((int)ppuVar22 + -0x1f0);
          uVar11 = func_0x00e97d9c((undefined1 *)((int)ppuVar22 + -0x21c),1,
                                   *(undefined4 *)PTR_DAT_0127d394);
          pcVar8 = (code *)**(undefined4 **)((int)ppuVar22 + -0x218);
          *(undefined4 **)((int)ppuVar22 + -0x230) = *(undefined4 **)((int)ppuVar22 + -0x218);
          *(int *)((int)ppuVar22 + -0x234) = auVar24._0_4_;
          iVar3 = (*pcVar8)(uVar11,*(undefined4 *)((int)ppuVar22 + -0x21c),iVar7,1,extraout_r3_01);
          return iVar3;
        }
      }
UIPanelX__ctor:
      iVar3 = func_0x00e899f0();
      *(undefined4 *)((int)ppuVar22 + -0x238) = 0x9dd69;
      *(undefined1 **)((int)ppuVar22 + -0x23c) = (undefined1 *)((int)ppuVar22 + -0x1f8);
      *(int *)((int)ppuVar22 + -0x240) = iVar16;
      *(undefined4 *)((int)ppuVar22 + -0x244) = 0x141c7ec;
      if (cRam0141c68c == '\x01') {
        uVar11 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar11 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar11;
        cRam0141c68c = '\x01';
      }
      uVar11 = func_0x00e919f4(uVar11);
      System.Collections.ArrayList::_ctor(uVar11,0);
      *(undefined4 *)(iVar3 + 0x34) = uVar11;
      UIControl::_ctor(iVar3,0);
      iVar7 = UIControl::set_Visible(iVar3,0,0);
      *(undefined1 *)(iVar3 + 0x21) = 0;
      return iVar7;
    }
  }
  return iVar3;
}



// void UISliderTab__Destory (UISliderTab_o* __this, const MethodInfo* method);
// RVA 0x9961c

int UISliderTab::Destory(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  float fVar9;
  int extraout_r1;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined8 *puVar10;
  uint uVar11;
  int *unaff_r8;
  undefined8 *puVar12;
  int extraout_s0;
  int extraout_s0_00;
  int extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 unaff_d10;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 *puStack_2e8;
  undefined8 uStack_2e4;
  undefined8 *puStack_2d8;
  int iStack_2d4;
  undefined8 *puStack_2d0;
  undefined4 uStack_2cc;
  undefined1 ***pppuStack_2c8;
  undefined4 uStack_2c4;
  undefined8 *puStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined8 *puStack_2b0;
  undefined4 *puStack_2ac;
  undefined4 uStack_2a8;
  undefined4 *puStack_2a4;
  int *piStack_2a0;
  undefined8 *puStack_29c;
  undefined8 *puStack_298;
  int iStack_294;
  undefined8 *puStack_290;
  undefined8 *puStack_28c;
  undefined1 **ppuStack_288;
  undefined4 uStack_284;
  undefined8 *puStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined8 *puStack_270;
  undefined8 *puStack_26c;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined4 uStack_128;
  undefined4 *puStack_124;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [4];
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  iStack_78 = iRam0009d8a0 + 0x9d654;
  uVar11 = (uint)bRam0141c7e8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0009d8a4 | 1) + 0x9d66c;
  func_0x00e0bfbc(auStack_94);
  if (uVar11 == 0) {
    uVar11 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0x485);
    *(undefined4 *)PTR_DAT_0127d204 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000029a);
    *(undefined4 *)PTR_DAT_0127d2d8 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000029b);
    *(undefined4 *)PTR_DAT_0127d1b8 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000029c);
    *(undefined4 *)PTR_DAT_0127d16c = uVar1;
    bRam0141c7e8 = 1;
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b4 = 0;
  uStack_90 = 0xffffffff;
  UIPanelX::Destory(param_1);
  if (*(int *)(param_1 + 0x54) == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
LAB_0009d87a:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_9c,7);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_98)(uStack_9c);
    if (*(int *)(param_1 + 0x58) == 0) goto LAB_0009d87a;
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_9c,7);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_98)(uStack_9c);
    if (*(int *)(param_1 + 100) == 0) {
LAB_0009d850:
      iVar2 = func_0x00e0bfa4(auStack_94);
      return iVar2;
    }
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_b4,*(int *)(param_1 + 100),*(undefined4 *)PTR_DAT_0127d2d8);
    puStack_c8 = (undefined4 *)PTR_DAT_0127d16c;
    puStack_cc = (undefined4 *)PTR_DAT_0127d1b8;
    while( true ) {
      uStack_90 = 3;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b4,*puStack_c8);
      if (iVar2 != 1) break;
      uStack_90 = 4;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_b4,*puStack_cc);
      if (iVar2 != 0) {
        uStack_90 = 1;
        func_0x00e97d5c(&uStack_a4,7);
        uStack_90 = 2;
        (*(code *)*puStack_a0)(uStack_a4);
      }
    }
    unaff_r8 = (int *)0x0;
    uVar11 = 0xffffffff;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_90 = 0xffffffff;
    iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d204);
    if (iVar2 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      goto LAB_0009d850;
    }
  }
  uStack_90 = uVar11;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  iVar2 = func_0x00e0bfa0();
  uStack_d4 = 0x9d8a1;
  auVar13 = (undefined1  [16])0x0;
  puVar4 = &uStack_138;
  puVar7 = &uStack_148;
  puVar5 = &uStack_178;
  uStack_158 = 0;
  uStack_150 = 0;
  puVar6 = &uStack_188;
  uStack_168 = 0;
  uStack_160 = 0;
  uStack_198 = 0;
  uStack_190 = 0;
  uStack_1a8 = 0;
  uStack_1a0 = 0;
  uStack_138 = 0;
  uStack_130 = 0;
  uStack_148 = 0;
  uStack_140 = 0;
  uStack_178 = 0;
  uStack_170 = 0;
  uStack_188 = 0;
  uStack_180 = 0;
  uStack_1b8 = 0;
  uStack_1b0 = 0;
  puVar10 = puVar7;
  puStack_d8 = auStack_d0;
  if (*(int *)(iVar2 + 0x3c) != 0) {
    puStack_d8 = auStack_d0;
    func_0x00e97d5c(&uStack_128,6);
    (*(code *)*puStack_124)(uStack_128);
    if (*(int *)(iVar2 + 0x3c) != 0) {
      iVar3 = *(int *)(*(int *)(iVar2 + 0x3c) + 0x4c);
      if (iVar3 == 0) {
        unaff_r8 = (int *)(iVar2 + 0x58);
        puVar10 = (undefined8 *)*unaff_r8;
        puVar6 = puVar7;
        if (*(int *)(iVar2 + 0x54) != 0) {
          puVar5 = (undefined8 *)&uStack_1c8;
          UIImage::get_Rect(puVar5,*(int *)(iVar2 + 0x54),0);
          uStack_138 = CONCAT44(uStack_1c4,uStack_1c8);
          uStack_130 = CONCAT44(uStack_1bc,uStack_1c0);
          puVar4 = (undefined8 *)UnityEngine.Rect::get_x(puVar4,0);
          iVar3 = *(int *)(iVar2 + 0x3c);
          if (iVar3 != 0) {
            puStack_280 = (undefined8 *)0x0;
            puStack_26c = puVar10;
            puVar5 = (undefined8 *)
                     UnityEngine.Mathf::Clamp
                               (0,*(undefined4 *)(iVar3 + 0x58),*(undefined4 *)(iVar3 + 0x50),
                                *(undefined4 *)(iVar3 + 0x54));
            if (*unaff_r8 != 0) {
              UIImage::get_Rect(&uStack_1d8,*unaff_r8,0);
              uStack_148 = CONCAT44(uStack_1d4,uStack_1d8);
              uStack_140 = CONCAT44(uStack_1cc,uStack_1d0);
              puVar6 = (undefined8 *)UnityEngine.Rect::get_y(puVar7,0);
              puVar10 = (undefined8 *)&uStack_1d8;
              if (*unaff_r8 != 0) {
                UIImage::get_Rect(&uStack_1e8,*unaff_r8,0);
                uStack_158 = CONCAT44(uStack_1e4,uStack_1e8);
                uStack_150 = CONCAT44(uStack_1dc,uStack_1e0);
                puVar10 = (undefined8 *)UnityEngine.Rect::get_width(&uStack_158,0);
                if (*unaff_r8 != 0) {
                  uVar15 = CONCAT44(puVar5,puVar5);
                  puVar5 = (undefined8 *)&uStack_1f8;
                  UIImage::get_Rect(puVar5,*unaff_r8,0);
                  uVar15 = FloatVectorAdd(CONCAT44(puVar4,puVar4),uVar15,2);
                  uStack_168 = CONCAT44(uStack_1f4,uStack_1f8);
                  uStack_160 = CONCAT44(uStack_1ec,uStack_1f0);
                  puStack_280 = (undefined8 *)UnityEngine.Rect::get_height(&uStack_168,0);
                  uStack_208 = auVar13._0_8_;
                  uStack_200 = auVar13._8_8_;
                  uStack_27c = 0;
                  UnityEngine.Rect::_ctor(&uStack_208,(int)uVar15,puVar6,puVar10);
                  if (puStack_26c != (undefined8 *)0x0) {
                    puVar12 = &uStack_208;
                    puVar7 = puStack_26c;
LAB_0009db36:
                    puVar4 = *(undefined8 **)((int)puVar12 + 0xc);
                    uStack_27c = 0;
                    puStack_280 = puVar4;
                    UIImage::set_Rect(puVar7,*(undefined4 *)puVar12,
                                      *(undefined4 *)((int)puVar12 + 4),*(undefined4 *)(puVar12 + 1)
                                     );
                    puVar7 = puVar10;
                    goto LAB_0009db50;
                  }
                }
              }
            }
          }
        }
      }
      else if (iVar3 == 1) {
        unaff_r8 = (int *)(iVar2 + 0x58);
        puVar4 = (undefined8 *)*unaff_r8;
        if (*(int *)(iVar2 + 0x54) != 0) {
          puVar10 = (undefined8 *)&uStack_218;
          UIImage::get_Rect(puVar10,*(int *)(iVar2 + 0x54),0);
          uStack_178 = CONCAT44(uStack_214,uStack_218);
          uStack_170 = CONCAT44(uStack_20c,uStack_210);
          puVar7 = (undefined8 *)UnityEngine.Rect::get_x(puVar5,0);
          if (*(int *)(iVar2 + 0x54) != 0) {
            puVar10 = (undefined8 *)&uStack_228;
            puStack_26c = puVar7;
            UIImage::get_Rect(puVar10,*(int *)(iVar2 + 0x54),0);
            uStack_188 = CONCAT44(uStack_224,uStack_228);
            uStack_180 = CONCAT44(uStack_21c,uStack_220);
            puVar6 = (undefined8 *)UnityEngine.Rect::get_y(puVar6,0);
            if (*(int *)(iVar2 + 0x54) != 0) {
              puVar5 = (undefined8 *)0x0;
              puStack_270 = puVar4;
              UIImage::get_Rect(&uStack_238,*(int *)(iVar2 + 0x54),0);
              uStack_198 = CONCAT44(uStack_234,uStack_238);
              uStack_190 = CONCAT44(uStack_22c,uStack_230);
              puVar10 = (undefined8 *)UnityEngine.Rect::get_height(&uStack_198,0);
              iVar3 = *(int *)(iVar2 + 0x3c);
              if (iVar3 != 0) {
                uVar1 = *(undefined4 *)(iVar3 + 0x70);
                puStack_280 = (undefined8 *)0x0;
                puVar4 = (undefined8 *)
                         UnityEngine.Mathf::Clamp
                                   (0,*(undefined4 *)(iVar3 + 0x58),*(undefined4 *)(iVar3 + 0x50),
                                    *(undefined4 *)(iVar3 + 0x54));
                if (*(int *)(iVar2 + 0x54) != 0) {
                  UIImage::get_Rect(&uStack_248,*(int *)(iVar2 + 0x54),0);
                  uStack_1a8 = CONCAT44(uStack_244,uStack_248);
                  uStack_1a0 = CONCAT44(uStack_23c,uStack_240);
                  puVar5 = (undefined8 *)UnityEngine.Rect::get_width(&uStack_1a8,0);
                  if (*unaff_r8 != 0) {
                    uVar15 = CONCAT44(puVar10,puVar10);
                    puVar10 = &uStack_258;
                    UIImage::get_Rect(puVar10,*unaff_r8,0);
                    uVar15 = FloatVectorAdd(CONCAT44(puVar6,puVar6),uVar15,2);
                    uStack_1b8 = uStack_258;
                    uStack_1b0 = uStack_250;
                    uVar15 = FloatVectorSub(uVar15,CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                                            uVar1),2,0x20);
                    uVar15 = FloatVectorSub(uVar15,CONCAT44(puVar4,puVar4),2,0x20);
                    puVar4 = (undefined8 *)UnityEngine.Rect::get_height(&uStack_1b8,0);
                    uStack_268 = auVar13._0_8_;
                    uStack_260 = auVar13._8_8_;
                    uStack_27c = 0;
                    puStack_280 = puVar4;
                    UnityEngine.Rect::_ctor(&uStack_268,puStack_26c,(int)uVar15,puVar5);
                    if (puStack_270 != (undefined8 *)0x0) {
                      puVar12 = &uStack_268;
                      puVar7 = puStack_270;
                      goto LAB_0009db36;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
LAB_0009db50:
        unaff_r8 = (int *)(iVar2 + 0x58);
        puVar10 = puVar7;
        if (*unaff_r8 != 0) {
          puStack_280 = *(undefined8 **)(iVar2 + 0x4c);
          uStack_27c = 0;
          iVar2 = UIControlVisible::SetClip
                            (*unaff_r8,*(undefined4 *)(iVar2 + 0x40),*(undefined4 *)(iVar2 + 0x44),
                             *(undefined4 *)(iVar2 + 0x48));
          return iVar2;
        }
      }
    }
  }
  uVar15 = func_0x00e899f0();
  puVar7 = puStack_280;
  uVar1 = (undefined4)((ulonglong)uVar15 >> 0x20);
  iVar3 = (int)uVar15;
  uStack_284 = 0x9db83;
  piStack_2a0 = unaff_r8;
  puStack_29c = puVar4;
  puStack_298 = puVar6;
  iStack_294 = iVar2;
  puStack_290 = puVar10;
  puStack_28c = puVar5;
  ppuStack_288 = &puStack_d8;
  if (*(int *)(iVar3 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_2a8,8);
    puStack_2c0 = puVar7;
    uStack_2bc = uStack_27c;
    uStack_2b8 = uStack_278;
    uStack_2b4 = uStack_274;
    puStack_2b0 = puStack_270;
    puStack_2ac = puStack_2a4;
    (*(code *)*puStack_2a4)(uStack_2a8,uVar1,extraout_r2,extraout_r3);
    puStack_2c0 = puVar7;
    uStack_2bc = uStack_27c;
    uStack_2b8 = uStack_278;
    uStack_2b4 = uStack_274;
    puStack_2b0 = puStack_270;
    iVar2 = UIPanelX::HandleInput(iVar3,uVar1,extraout_r2,extraout_r3);
    return iVar2;
  }
  iVar8 = func_0x00e899f0();
  uStack_2c4 = 0x9dbf7;
  uStack_2e4 = auVar13._0_8_;
  iVar2 = extraout_s0;
  puStack_2d8 = puVar4;
  puStack_2d0 = puVar10;
  pppuStack_2c8 = &ppuStack_288;
  if (cRam0141c7ec == '\0') {
    iStack_2d4 = iVar3;
    uStack_2cc = uVar1;
    uVar1 = func_0x00e8e7f8(0x150);
    uVar15 = CONCAT44(uStack_2cc,iStack_2d4);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c7ec = '\x01';
    iVar2 = extraout_s0_00;
  }
  uStack_2cc = (undefined4)((ulonglong)uVar15 >> 0x20);
  iStack_2d4 = (int)uVar15;
  iVar3 = *(int *)(iVar8 + 0x3c);
  if (extraout_r1 != iVar3) {
    return iVar2;
  }
  uVar16 = CONCAT44(extraout_r3_00,extraout_r3_00);
  if (extraout_r2_00 == 4) {
    if (iVar3 == 0) goto UIPanelX__ctor;
    auVar13._0_8_ = FPToFixed(uVar16,0,0,3,0x20);
    *(undefined1 *)(iVar3 + 0x41) = 1;
    *(int *)(iVar3 + 0x94) = (int)auVar13._0_8_;
    fVar9 = (float)UnityEngine.Mathf::Clamp
                             (iVar2,0,*(undefined4 *)(iVar3 + 0x58),*(undefined4 *)(iVar3 + 0x50),
                              *(undefined4 *)(iVar3 + 0x54),0);
    uVar15 = CONCAT44(uStack_2cc,iStack_2d4);
    iVar2 = *(int *)(iVar8 + 0x3c);
    if (iVar2 == 0) goto UIPanelX__ctor;
    uVar15 = FPToFixed(CONCAT44(fVar9,fVar9 / *(float *)(iVar2 + 0x70)),0,0,3,0x20);
    iVar3 = (int)uVar15;
    if (iVar3 < auVar13._0_4_) {
      uStack_2f0 = 0;
      uStack_2f4 = 0;
      UnityEngine.Vector2::_ctor
                (&uStack_2f4,*(undefined4 *)(iVar8 + 0x5c),*(undefined4 *)(iVar8 + 0x60),0);
      uVar16 = CONCAT44(uStack_2f0,uStack_2f4);
      *(undefined8 *)(iVar2 + 0x5c) = uVar16;
      iVar3 = *(int *)(iVar8 + 0x3c);
      uVar1 = extraout_s1;
      if (iVar3 == 0) {
        iVar3 = func_0x00e899f0();
        uVar15 = CONCAT44(uStack_2cc,iStack_2d4);
        iVar2 = extraout_s0_01;
        goto LAB_0009dcbe;
      }
    }
    else {
      if (iVar3 <= auVar13._0_4_) {
        return iVar3;
      }
      uStack_2f8 = 0;
      uStack_2fc = 0;
      UnityEngine.Vector2::_ctor
                (&uStack_2fc,*(uint *)(iVar8 + 0x5c) ^ 0x80000000,
                 *(uint *)(iVar8 + 0x60) ^ 0x80000000,0);
      uVar15 = CONCAT44(uStack_2cc,iStack_2d4);
      *(ulonglong *)(iVar2 + 0x5c) = CONCAT44(uStack_2f8,uStack_2fc);
      iVar3 = *(int *)(iVar8 + 0x3c);
      uVar1 = extraout_s1_00;
      if (iVar3 == 0) goto UIPanelX__ctor;
    }
    uVar15 = FPToFixed(CONCAT44(uVar1,*(undefined4 *)(iVar8 + 0x5c)),0,0,3,0x20);
    iVar2 = (int)uVar15;
    *(int *)(iVar3 + 0x80) = iVar2;
  }
  else {
LAB_0009dcbe:
    uStack_2cc = (undefined4)((ulonglong)uVar15 >> 0x20);
    iStack_2d4 = (int)uVar15;
    if (extraout_r2_00 == 3) {
      if (iVar3 != 0) {
        uVar15 = FPToFixed(uVar16,0,0,3,0x20);
        *(undefined4 *)(iVar3 + 0x80) = 5;
        *(char *)(iVar8 + 0x50) = (char)uVar15;
        SetSelection(iVar8);
        uVar15 = CONCAT44(uStack_2cc,iStack_2d4);
        if (*(int *)(iVar8 + 8) != 0) {
          auVar14._4_12_ = auVar13._4_12_;
          auVar14._0_4_ = puStack_2c0;
          uVar1 = func_0x00e97d9c(&uStack_2ec,1,*(undefined4 *)PTR_DAT_0127d394);
          iVar2 = (*(code *)*puStack_2e8)
                            (uVar1,uStack_2ec,iVar8,1,extraout_r3_00,auVar14._0_4_,puStack_2e8);
          return iVar2;
        }
      }
UIPanelX__ctor:
      uStack_2cc = (undefined4)((ulonglong)uVar15 >> 0x20);
      iStack_2d4 = (int)uVar15;
      iVar2 = func_0x00e899f0();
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
      *(undefined4 *)(iVar2 + 0x34) = uVar1;
      UIControl::_ctor(iVar2,0);
      iVar3 = UIControl::set_Visible(iVar2,0,0);
      *(undefined1 *)(iVar2 + 0x21) = 0;
      return iVar3;
    }
  }
  return iVar2;
}



// void UISliderTab__Update (UISliderTab_o* __this, const MethodInfo* method);
// RVA 0x998a8

int UISliderTab::Update(int param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined4 uVar7;
  float fVar8;
  int extraout_r1;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined8 *puVar9;
  int *unaff_r8;
  undefined8 *puVar10;
  int iVar11;
  int extraout_s0;
  int extraout_s0_00;
  int extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 unaff_d10;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 *puStack_218;
  undefined8 uStack_214;
  undefined8 *puStack_208;
  int iStack_204;
  undefined8 *puStack_200;
  undefined4 uStack_1fc;
  undefined1 **ppuStack_1f8;
  undefined4 uStack_1f4;
  undefined8 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined8 *puStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 uStack_1d8;
  undefined4 *puStack_1d4;
  int *piStack_1d0;
  undefined8 *puStack_1cc;
  undefined8 *puStack_1c8;
  int iStack_1c4;
  undefined8 *puStack_1c0;
  undefined8 *puStack_1bc;
  undefined1 *puStack_1b8;
  undefined4 uStack_1b4;
  undefined8 *puStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined8 *puStack_1a0;
  undefined8 *puStack_19c;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined1 auStack_50 [16];
  
  auVar12 = (undefined1  [16])0x0;
  puVar2 = &uStack_68;
  puVar5 = &uStack_78;
  puVar3 = &uStack_a8;
  uStack_88 = 0;
  uStack_80 = 0;
  puVar4 = &uStack_b8;
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_c8 = 0;
  uStack_c0 = 0;
  uStack_d8 = 0;
  uStack_d0 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  uStack_b8 = 0;
  uStack_b0 = 0;
  uStack_e8 = 0;
  uStack_e0 = 0;
  puVar9 = puVar5;
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_58,6);
    (*(code *)*puStack_54)(uStack_58);
    if (*(int *)(param_1 + 0x3c) != 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x3c) + 0x4c);
      if (iVar1 == 0) {
        unaff_r8 = (int *)(param_1 + 0x58);
        puVar9 = (undefined8 *)*unaff_r8;
        puVar4 = puVar5;
        if (*(int *)(param_1 + 0x54) != 0) {
          puVar3 = &uStack_f8;
          UIImage::get_Rect(puVar3,*(int *)(param_1 + 0x54),0);
          uStack_68 = uStack_f8;
          uStack_60 = uStack_f0;
          puVar2 = (undefined8 *)UnityEngine.Rect::get_x(puVar2,0);
          iVar1 = *(int *)(param_1 + 0x3c);
          if (iVar1 != 0) {
            puStack_1b0 = (undefined8 *)0x0;
            puStack_19c = puVar9;
            puVar3 = (undefined8 *)
                     UnityEngine.Mathf::Clamp
                               (0,*(undefined4 *)(iVar1 + 0x58),*(undefined4 *)(iVar1 + 0x50),
                                *(undefined4 *)(iVar1 + 0x54));
            if (*unaff_r8 != 0) {
              UIImage::get_Rect(&uStack_108,*unaff_r8,0);
              uStack_78 = uStack_108;
              uStack_70 = uStack_100;
              puVar4 = (undefined8 *)UnityEngine.Rect::get_y(puVar5,0);
              puVar9 = &uStack_108;
              if (*unaff_r8 != 0) {
                UIImage::get_Rect(&uStack_118,*unaff_r8,0);
                uStack_88 = uStack_118;
                uStack_80 = uStack_110;
                puVar9 = (undefined8 *)UnityEngine.Rect::get_width(&uStack_88,0);
                if (*unaff_r8 != 0) {
                  uVar14 = CONCAT44(puVar3,puVar3);
                  puVar3 = &uStack_128;
                  UIImage::get_Rect(puVar3,*unaff_r8,0);
                  uVar14 = FloatVectorAdd(CONCAT44(puVar2,puVar2),uVar14,2);
                  uStack_98 = uStack_128;
                  uStack_90 = uStack_120;
                  puStack_1b0 = (undefined8 *)UnityEngine.Rect::get_height(&uStack_98,0);
                  uStack_138 = auVar12._0_8_;
                  uStack_130 = auVar12._8_8_;
                  uStack_1ac = 0;
                  UnityEngine.Rect::_ctor(&uStack_138,(int)uVar14,puVar4,puVar9);
                  if (puStack_19c != (undefined8 *)0x0) {
                    puVar10 = &uStack_138;
                    puVar5 = puStack_19c;
LAB_0009db36:
                    puVar2 = *(undefined8 **)((int)puVar10 + 0xc);
                    uStack_1ac = 0;
                    puStack_1b0 = puVar2;
                    UIImage::set_Rect(puVar5,*(undefined4 *)puVar10,
                                      *(undefined4 *)((int)puVar10 + 4),*(undefined4 *)(puVar10 + 1)
                                     );
                    puVar5 = puVar9;
                    goto LAB_0009db50;
                  }
                }
              }
            }
          }
        }
      }
      else if (iVar1 == 1) {
        unaff_r8 = (int *)(param_1 + 0x58);
        puVar2 = (undefined8 *)*unaff_r8;
        if (*(int *)(param_1 + 0x54) != 0) {
          puVar9 = &uStack_148;
          UIImage::get_Rect(puVar9,*(int *)(param_1 + 0x54),0);
          uStack_a8 = uStack_148;
          uStack_a0 = uStack_140;
          puVar5 = (undefined8 *)UnityEngine.Rect::get_x(puVar3,0);
          if (*(int *)(param_1 + 0x54) != 0) {
            puVar9 = &uStack_158;
            puStack_19c = puVar5;
            UIImage::get_Rect(puVar9,*(int *)(param_1 + 0x54),0);
            uStack_b8 = uStack_158;
            uStack_b0 = uStack_150;
            puVar4 = (undefined8 *)UnityEngine.Rect::get_y(puVar4,0);
            if (*(int *)(param_1 + 0x54) != 0) {
              puVar3 = (undefined8 *)0x0;
              puStack_1a0 = puVar2;
              UIImage::get_Rect(&uStack_168,*(int *)(param_1 + 0x54),0);
              uStack_c8 = uStack_168;
              uStack_c0 = uStack_160;
              puVar9 = (undefined8 *)UnityEngine.Rect::get_height(&uStack_c8,0);
              iVar1 = *(int *)(param_1 + 0x3c);
              if (iVar1 != 0) {
                uVar7 = *(undefined4 *)(iVar1 + 0x70);
                puStack_1b0 = (undefined8 *)0x0;
                puVar2 = (undefined8 *)
                         UnityEngine.Mathf::Clamp
                                   (0,*(undefined4 *)(iVar1 + 0x58),*(undefined4 *)(iVar1 + 0x50),
                                    *(undefined4 *)(iVar1 + 0x54));
                if (*(int *)(param_1 + 0x54) != 0) {
                  UIImage::get_Rect(&uStack_178,*(int *)(param_1 + 0x54),0);
                  uStack_d8 = uStack_178;
                  uStack_d0 = uStack_170;
                  puVar3 = (undefined8 *)UnityEngine.Rect::get_width(&uStack_d8,0);
                  if (*unaff_r8 != 0) {
                    uVar14 = CONCAT44(puVar9,puVar9);
                    puVar9 = &uStack_188;
                    UIImage::get_Rect(puVar9,*unaff_r8,0);
                    uVar14 = FloatVectorAdd(CONCAT44(puVar4,puVar4),uVar14,2);
                    uStack_e8 = uStack_188;
                    uStack_e0 = uStack_180;
                    uVar14 = FloatVectorSub(uVar14,CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                                            uVar7),2,0x20);
                    uVar14 = FloatVectorSub(uVar14,CONCAT44(puVar2,puVar2),2,0x20);
                    puVar2 = (undefined8 *)UnityEngine.Rect::get_height(&uStack_e8,0);
                    uStack_198 = auVar12._0_8_;
                    uStack_190 = auVar12._8_8_;
                    uStack_1ac = 0;
                    puStack_1b0 = puVar2;
                    UnityEngine.Rect::_ctor(&uStack_198,puStack_19c,(int)uVar14,puVar3);
                    if (puStack_1a0 != (undefined8 *)0x0) {
                      puVar10 = &uStack_198;
                      puVar5 = puStack_1a0;
                      goto LAB_0009db36;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
LAB_0009db50:
        unaff_r8 = (int *)(param_1 + 0x58);
        puVar9 = puVar5;
        if (*unaff_r8 != 0) {
          puStack_1b0 = *(undefined8 **)(param_1 + 0x4c);
          uStack_1ac = 0;
          iVar1 = UIControlVisible::SetClip
                            (*unaff_r8,*(undefined4 *)(param_1 + 0x40),
                             *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48));
          return iVar1;
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  puVar5 = puStack_1b0;
  uVar7 = (undefined4)((ulonglong)uVar14 >> 0x20);
  iVar1 = (int)uVar14;
  uStack_1b4 = 0x9db83;
  piStack_1d0 = unaff_r8;
  puStack_1cc = puVar2;
  puStack_1c8 = puVar4;
  iStack_1c4 = param_1;
  puStack_1c0 = puVar9;
  puStack_1bc = puVar3;
  puStack_1b8 = auStack_50 + 0x48;
  if (*(int *)(iVar1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_1d8,8);
    puStack_1f0 = puVar5;
    uStack_1ec = uStack_1ac;
    uStack_1e8 = uStack_1a8;
    uStack_1e4 = uStack_1a4;
    puStack_1e0 = puStack_1a0;
    puStack_1dc = puStack_1d4;
    (*(code *)*puStack_1d4)(uStack_1d8,uVar7,extraout_r2,extraout_r3);
    puStack_1f0 = puVar5;
    uStack_1ec = uStack_1ac;
    uStack_1e8 = uStack_1a8;
    uStack_1e4 = uStack_1a4;
    puStack_1e0 = puStack_1a0;
    iVar1 = UIPanelX::HandleInput(iVar1,uVar7,extraout_r2,extraout_r3);
    return iVar1;
  }
  iVar6 = func_0x00e899f0();
  uStack_1f4 = 0x9dbf7;
  uStack_214 = auVar12._0_8_;
  iVar11 = extraout_s0;
  puStack_208 = puVar2;
  puStack_200 = puVar9;
  ppuStack_1f8 = &puStack_1b8;
  if (cRam0141c7ec == '\0') {
    iStack_204 = iVar1;
    uStack_1fc = uVar7;
    uVar7 = func_0x00e8e7f8(0x150);
    uVar14 = CONCAT44(uStack_1fc,iStack_204);
    *(undefined4 *)PTR_DAT_0127d394 = uVar7;
    cRam0141c7ec = '\x01';
    iVar11 = extraout_s0_00;
  }
  uStack_1fc = (undefined4)((ulonglong)uVar14 >> 0x20);
  iStack_204 = (int)uVar14;
  iVar1 = *(int *)(iVar6 + 0x3c);
  if (extraout_r1 != iVar1) {
    return iVar11;
  }
  uVar15 = CONCAT44(extraout_r3_00,extraout_r3_00);
  if (extraout_r2_00 == 4) {
    if (iVar1 == 0) goto UIPanelX__ctor;
    auVar12._0_8_ = FPToFixed(uVar15,0,0,3,0x20);
    *(undefined1 *)(iVar1 + 0x41) = 1;
    *(int *)(iVar1 + 0x94) = (int)auVar12._0_8_;
    fVar8 = (float)UnityEngine.Mathf::Clamp
                             (iVar11,0,*(undefined4 *)(iVar1 + 0x58),*(undefined4 *)(iVar1 + 0x50),
                              *(undefined4 *)(iVar1 + 0x54),0);
    uVar14 = CONCAT44(uStack_1fc,iStack_204);
    iVar1 = *(int *)(iVar6 + 0x3c);
    if (iVar1 == 0) goto UIPanelX__ctor;
    uVar14 = FPToFixed(CONCAT44(fVar8,fVar8 / *(float *)(iVar1 + 0x70)),0,0,3,0x20);
    iVar11 = (int)uVar14;
    if (iVar11 < auVar12._0_4_) {
      uStack_220 = 0;
      uStack_224 = 0;
      UnityEngine.Vector2::_ctor
                (&uStack_224,*(undefined4 *)(iVar6 + 0x5c),*(undefined4 *)(iVar6 + 0x60),0);
      uVar15 = CONCAT44(uStack_220,uStack_224);
      *(undefined8 *)(iVar1 + 0x5c) = uVar15;
      iVar1 = *(int *)(iVar6 + 0x3c);
      uVar7 = extraout_s1;
      if (iVar1 == 0) {
        iVar1 = func_0x00e899f0();
        uVar14 = CONCAT44(uStack_1fc,iStack_204);
        iVar11 = extraout_s0_01;
        goto LAB_0009dcbe;
      }
    }
    else {
      if (iVar11 <= auVar12._0_4_) {
        return iVar11;
      }
      uStack_228 = 0;
      uStack_22c = 0;
      UnityEngine.Vector2::_ctor
                (&uStack_22c,*(uint *)(iVar6 + 0x5c) ^ 0x80000000,
                 *(uint *)(iVar6 + 0x60) ^ 0x80000000,0);
      uVar14 = CONCAT44(uStack_1fc,iStack_204);
      *(ulonglong *)(iVar1 + 0x5c) = CONCAT44(uStack_228,uStack_22c);
      iVar1 = *(int *)(iVar6 + 0x3c);
      uVar7 = extraout_s1_00;
      if (iVar1 == 0) goto UIPanelX__ctor;
    }
    uVar14 = FPToFixed(CONCAT44(uVar7,*(undefined4 *)(iVar6 + 0x5c)),0,0,3,0x20);
    iVar11 = (int)uVar14;
    *(int *)(iVar1 + 0x80) = iVar11;
  }
  else {
LAB_0009dcbe:
    uStack_1fc = (undefined4)((ulonglong)uVar14 >> 0x20);
    iStack_204 = (int)uVar14;
    if (extraout_r2_00 == 3) {
      if (iVar1 != 0) {
        uVar14 = FPToFixed(uVar15,0,0,3,0x20);
        *(undefined4 *)(iVar1 + 0x80) = 5;
        *(char *)(iVar6 + 0x50) = (char)uVar14;
        SetSelection(iVar6);
        uVar14 = CONCAT44(uStack_1fc,iStack_204);
        if (*(int *)(iVar6 + 8) != 0) {
          auVar13._4_12_ = auVar12._4_12_;
          auVar13._0_4_ = puStack_1f0;
          uVar7 = func_0x00e97d9c(&uStack_21c,1,*(undefined4 *)PTR_DAT_0127d394);
          iVar1 = (*(code *)*puStack_218)
                            (uVar7,uStack_21c,iVar6,1,extraout_r3_00,auVar13._0_4_,puStack_218);
          return iVar1;
        }
      }
UIPanelX__ctor:
      uStack_1fc = (undefined4)((ulonglong)uVar14 >> 0x20);
      iStack_204 = (int)uVar14;
      iVar1 = func_0x00e899f0();
      if (cRam0141c68c == '\x01') {
        uVar7 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar7 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar7;
        cRam0141c68c = '\x01';
      }
      uVar7 = func_0x00e919f4(uVar7);
      System.Collections.ArrayList::_ctor(uVar7,0);
      *(undefined4 *)(iVar1 + 0x34) = uVar7;
      UIControl::_ctor(iVar1,0);
      iVar11 = UIControl::set_Visible(iVar1,0,0);
      *(undefined1 *)(iVar1 + 0x21) = 0;
      return iVar11;
    }
  }
  return iVar11;
}



// bool UISliderTab__HandleInput (UISliderTab_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x99b84

int UISliderTab::HandleInput(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  int extraout_r1;
  int extraout_r2;
  undefined4 extraout_r3;
  int iVar5;
  int extraout_s0;
  int extraout_s0_00;
  int extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  int iVar6;
  undefined8 uVar7;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_40;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_28,8);
    (*(code *)*puStack_24)(uStack_28,param_2,param_3,param_4);
    iVar5 = UIPanelX::HandleInput(param_1,param_2,param_3,param_4);
    return iVar5;
  }
  iVar1 = func_0x00e899f0();
  iVar5 = extraout_s0;
  if (cRam0141c7ec == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c7ec = '\x01';
    iVar5 = extraout_s0_00;
  }
  iVar3 = *(int *)(iVar1 + 0x3c);
  if (extraout_r1 != iVar3) {
    return iVar5;
  }
  uVar7 = CONCAT44(extraout_r3,extraout_r3);
  if (extraout_r2 == 4) {
    if (iVar3 == 0) goto UIPanelX__ctor;
    uVar7 = FPToFixed(uVar7,0,0,3,0x20);
    *(undefined1 *)(iVar3 + 0x41) = 1;
    iVar6 = (int)uVar7;
    *(int *)(iVar3 + 0x94) = iVar6;
    fVar4 = (float)UnityEngine.Mathf::Clamp
                             (iVar5,0,*(undefined4 *)(iVar3 + 0x58),*(undefined4 *)(iVar3 + 0x50),
                              *(undefined4 *)(iVar3 + 0x54),0);
    iVar5 = *(int *)(iVar1 + 0x3c);
    if (iVar5 == 0) goto UIPanelX__ctor;
    uVar7 = FPToFixed(CONCAT44(fVar4,fVar4 / *(float *)(iVar5 + 0x70)),0,0,3,0x20);
    iVar3 = (int)uVar7;
    if (iVar3 < iVar6) {
      uStack_70 = 0;
      uStack_74 = 0;
      UnityEngine.Vector2::_ctor
                (&uStack_74,*(undefined4 *)(iVar1 + 0x5c),*(undefined4 *)(iVar1 + 0x60),0);
      uVar7 = CONCAT44(uStack_70,uStack_74);
      *(undefined8 *)(iVar5 + 0x5c) = uVar7;
      iVar3 = *(int *)(iVar1 + 0x3c);
      uVar2 = extraout_s1;
      if (iVar3 == 0) {
        iVar3 = func_0x00e899f0();
        iVar5 = extraout_s0_01;
        goto LAB_0009dcbe;
      }
    }
    else {
      if (iVar3 <= iVar6) {
        return iVar3;
      }
      uStack_78 = 0;
      uStack_7c = 0;
      UnityEngine.Vector2::_ctor
                (&uStack_7c,*(uint *)(iVar1 + 0x5c) ^ 0x80000000,
                 *(uint *)(iVar1 + 0x60) ^ 0x80000000,0);
      *(ulonglong *)(iVar5 + 0x5c) = CONCAT44(uStack_78,uStack_7c);
      iVar3 = *(int *)(iVar1 + 0x3c);
      uVar2 = extraout_s1_00;
      if (iVar3 == 0) goto UIPanelX__ctor;
    }
    uVar7 = FPToFixed(CONCAT44(uVar2,*(undefined4 *)(iVar1 + 0x5c)),0,0,3,0x20);
    iVar5 = (int)uVar7;
    *(int *)(iVar3 + 0x80) = iVar5;
  }
  else {
LAB_0009dcbe:
    if (extraout_r2 == 3) {
      if (iVar3 != 0) {
        uVar7 = FPToFixed(uVar7,0,0,3,0x20);
        *(undefined4 *)(iVar3 + 0x80) = 5;
        *(char *)(iVar1 + 0x50) = (char)uVar7;
        SetSelection(iVar1);
        if (*(int *)(iVar1 + 8) != 0) {
          uVar2 = func_0x00e97d9c(&uStack_6c,1,*(undefined4 *)PTR_DAT_0127d394);
          iVar5 = (*(code *)*puStack_68)(uVar2,uStack_6c,iVar1,1,extraout_r3,uStack_40,puStack_68);
          return iVar5;
        }
      }
UIPanelX__ctor:
      iVar5 = func_0x00e899f0();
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
      *(undefined4 *)(iVar5 + 0x34) = uVar2;
      UIControl::_ctor(iVar5,0);
      iVar1 = UIControl::set_Visible(iVar5,0,0);
      *(undefined1 *)(iVar5 + 0x21) = 0;
      return iVar1;
    }
  }
  return iVar5;
}



// void UISliderTab__HandleEvent (UISliderTab_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x99bf8

void UISliderTab::HandleEvent
               (int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141c7ec == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c7ec = '\x01';
  }
  iVar2 = *(int *)(param_1 + 0x3c);
  if (param_2 != iVar2) {
    return;
  }
  uVar5 = CONCAT44(param_4,param_4);
  if (param_3 == 4) {
    if (iVar2 == 0) goto UIPanelX__ctor;
    uVar5 = FPToFixed(uVar5,0,0,3,0x20);
    *(undefined1 *)(iVar2 + 0x41) = 1;
    iVar4 = (int)uVar5;
    *(int *)(iVar2 + 0x94) = iVar4;
    fVar3 = (float)UnityEngine.Mathf::Clamp
                             (0,*(undefined4 *)(iVar2 + 0x58),*(undefined4 *)(iVar2 + 0x50),
                              *(undefined4 *)(iVar2 + 0x54),0);
    iVar2 = *(int *)(param_1 + 0x3c);
    if (iVar2 == 0) goto UIPanelX__ctor;
    uVar5 = FPToFixed(CONCAT44(fVar3,fVar3 / *(float *)(iVar2 + 0x70)),0,0,3,0x20);
    if ((int)uVar5 < iVar4) {
      uStack_30 = 0;
      uStack_34 = 0;
      UnityEngine.Vector2::_ctor
                (&uStack_34,*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60),0);
      uVar5 = CONCAT44(uStack_30,uStack_34);
      *(undefined8 *)(iVar2 + 0x5c) = uVar5;
      iVar2 = *(int *)(param_1 + 0x3c);
      uVar1 = extraout_s1;
      if (iVar2 == 0) {
        iVar2 = func_0x00e899f0();
        goto LAB_0009dcbe;
      }
    }
    else {
      if ((int)uVar5 <= iVar4) {
        return;
      }
      uStack_38 = 0;
      uStack_3c = 0;
      UnityEngine.Vector2::_ctor
                (&uStack_3c,*(uint *)(param_1 + 0x5c) ^ 0x80000000,
                 *(uint *)(param_1 + 0x60) ^ 0x80000000,0);
      *(ulonglong *)(iVar2 + 0x5c) = CONCAT44(uStack_38,uStack_3c);
      iVar2 = *(int *)(param_1 + 0x3c);
      uVar1 = extraout_s1_00;
      if (iVar2 == 0) goto UIPanelX__ctor;
    }
    uVar5 = FPToFixed(CONCAT44(uVar1,*(undefined4 *)(param_1 + 0x5c)),0,0,3,0x20);
    *(int *)(iVar2 + 0x80) = (int)uVar5;
  }
  else {
LAB_0009dcbe:
    if (param_3 == 3) {
      if (iVar2 != 0) {
        uVar5 = FPToFixed(uVar5,0,0,3,0x20);
        *(undefined4 *)(iVar2 + 0x80) = 5;
        *(char *)(param_1 + 0x50) = (char)uVar5;
        SetSelection(param_1);
        if (*(int *)(param_1 + 8) != 0) {
          uVar1 = func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_28)(uVar1,uStack_2c,param_1,1,param_4,param_5,puStack_28);
          return;
        }
      }
UIPanelX__ctor:
      iVar2 = func_0x00e899f0();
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
      *(undefined4 *)(iVar2 + 0x34) = uVar1;
      UIControl::_ctor(iVar2,0);
      UIControl::set_Visible(iVar2,0,0);
      *(undefined1 *)(iVar2 + 0x21) = 0;
      return;
    }
  }
  return;
}



