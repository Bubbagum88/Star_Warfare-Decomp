// UISliderNetStage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UISliderNetStage___ctor (UISliderNetStage_o* __this, const MethodInfo* method);
// RVA 0x8f33c

void UISliderNetStage::_ctor(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam0141c734 == '\0') {
    uVar3 = func_0x00e8e7f8(0x47a);
    *(undefined4 *)PTR_DAT_0127d340 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar3;
    uVar3 = func_0x00e8e864(0x80000285);
    *(undefined4 *)PTR_DAT_0127d300 = uVar3;
    cRam0141c734 = '\x01';
  }
  puVar2 = PTR_DAT_0127d340;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d340);
  puVar1 = PTR_DAT_0127d300;
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127d300);
  *(undefined4 *)(param_1 + 0x3c) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)puVar1);
  *(undefined4 *)(param_1 + 0x40) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
  UIScroller::_ctor();
  *(undefined4 *)(param_1 + 0x44) = uVar3;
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
  *(undefined4 *)(param_1 + 0x34) = uVar3;
  UIControl::_ctor(param_1,0);
  UIControl::set_Visible(param_1,0,0,extraout_r3,unaff_r4,unaff_r5,unaff_r7,unaff_lr);
  *(undefined1 *)(param_1 + 0x21) = 0;
  return;
}



// void UISliderNetStage___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x8f408

void UISliderNetStage::_cctor(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar7;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  undefined *puStack_a4;
  int ***pppiStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 *puStack_94;
  int iStack_90;
  int **ppiStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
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
  undefined4 uStack_40;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141c738 == '\0') {
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x382);
    *(undefined4 *)PTR_DAT_0127d3b8 = uVar3;
    cRam0141c738 = '\x01';
  }
  puVar1 = PTR_DAT_0127ca38;
  uVar3 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar3);
  iVar4 = func_0x00e860a0(uVar3,2);
  if (iVar4 != 0) {
    uVar5 = *(uint *)(iVar4 + 0xc);
    if (uVar5 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar5 = *(uint *)(iVar4 + 0xc);
    }
    *(undefined1 *)(iVar4 + 0x10) = 0x10;
    if (uVar5 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = PTR_DAT_0127d3b8;
    *(undefined1 *)(iVar4 + 0x11) = 0x11;
    **(int **)(*(int *)puVar2 + 0x50) = iVar4;
    uVar3 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar3);
    iVar4 = func_0x00e860a0(uVar3,2);
    if (iVar4 != 0) {
      uVar5 = *(uint *)(iVar4 + 0xc);
      if (uVar5 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar5 = *(uint *)(iVar4 + 0xc);
      }
      *(undefined1 *)(iVar4 + 0x10) = 0x12;
      if (uVar5 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar4 + 0x11) = 0x13;
      *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 4) = iVar4;
      return;
    }
  }
  uVar7 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar7 >> 0x20);
  iVar4 = (int)uVar7;
  iStack_18 = 0x934e3;
  ppiStack_8c = &piStack_1c;
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4c = 0;
  uStack_5c = 0;
  uStack_48 = uStack_58;
  uStack_44 = uStack_54;
  uStack_40 = uStack_50;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (iVar6 != 0) {
    uStack_84 = 0x2d;
    uStack_80 = 0;
    UnitUI::GetModulePositionRect(&uStack_6c,iVar6,0,0);
    uStack_4c = uStack_6c;
    uStack_48 = uStack_68;
    uStack_44 = uStack_64;
    uStack_40 = uStack_60;
    uVar3 = UnityEngine.Rect::get_width(&uStack_4c,0);
    uVar7 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
    *(int *)(iVar4 + 0x58) = (int)uVar7;
    uVar3 = UnityEngine.Rect::get_height((int)uVar7,&uStack_4c,0);
    uVar7 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
    *(int *)(iVar4 + 0x5c) = (int)uVar7;
    uStack_84 = 0x60;
    uStack_80 = 0;
    UnitUI::GetModulePositionRect((int)uVar7,&uStack_7c,iVar6,0,0);
    uStack_5c = uStack_7c;
    uStack_58 = uStack_78;
    uStack_54 = uStack_74;
    uStack_50 = uStack_70;
    uVar3 = UnityEngine.Rect::get_width(&uStack_5c,0);
    uVar7 = FloatVectorAdd(CONCAT44(uVar3,uVar3),0xc1c80000c1c80000,2);
    uVar7 = FPToFixed(uVar7,0,0,3,0x20);
    *(int *)(iVar4 + 0x60) = (int)uVar7;
    uVar3 = UnityEngine.Rect::get_height((int)uVar7,&uStack_5c,0);
    uVar7 = FloatVectorAdd(CONCAT44(uVar3,uVar3),0xc1c80000c1c80000,2);
    uVar7 = FPToFixed(uVar7,0,0,3,0x20);
    *(int *)(iVar4 + 100) = (int)uVar7;
    *(int *)(iVar4 + 0x38) = iVar4;
    UIControl::set_Visible((int)uVar7,iVar4,1,0);
    UIControl::set_Enable(iVar4,1,0);
    return;
  }
  iVar6 = func_0x00e899f0();
  uStack_88 = 0x935df;
  iStack_90 = iVar4;
  UIPanelX::Clear();
  if (*(int *)(iVar6 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_98,0x17);
    (*(code *)*puStack_94)(uStack_98);
    if (*(int *)(iVar6 + 0x40) != 0) {
      func_0x00e97d5c(&uStack_98,0x17);
      (*(code *)*puStack_94)(uStack_98);
      return;
    }
  }
  uVar7 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  uStack_9c = 0x9361d;
  puStack_a4 = puVar1;
  iStack_a8 = iVar6;
  pppiStack_a0 = &ppiStack_8c;
  if (iVar4 != 0) {
    UISliderNetStage.UIStageIcon::SetParentEx(iVar4,(int)uVar7);
    if (*(int *)((int)uVar7 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_b0,0x16);
      (*(code *)*puStack_ac)(uStack_b0,iVar4);
      return;
    }
  }
  uVar7 = func_0x00e899f0();
  iVar4 = (int)uVar7;
  *(int *)(iVar4 + 0x48) = (int)((ulonglong)uVar7 >> 0x20);
  *(undefined4 *)(iVar4 + 0x4c) = extraout_r2;
  *(undefined4 *)(iVar4 + 0x50) = extraout_r3;
  *(undefined4 *)(iVar4 + 0x54) = uStack_b0;
  return;
}



// void UISliderNetStage__Create (UISliderNetStage_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x8f4e4

void UISliderNetStage::Create(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar4;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  int iStack_94;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  int iStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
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
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  uStack_48 = 0;
  uStack_34 = uStack_44;
  uStack_30 = uStack_40;
  uStack_2c = uStack_3c;
  if (param_2 != 0) {
    uStack_70 = 0x2d;
    uStack_6c = 0;
    UnitUI::GetModulePositionRect(&uStack_58,param_2,0,0);
    uStack_38 = uStack_58;
    uStack_34 = uStack_54;
    uStack_30 = uStack_50;
    uStack_2c = uStack_4c;
    uVar1 = UnityEngine.Rect::get_width(&uStack_38,0);
    uVar4 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
    *(int *)(param_1 + 0x58) = (int)uVar4;
    uVar1 = UnityEngine.Rect::get_height((int)uVar4,&uStack_38,0);
    uVar4 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
    *(int *)(param_1 + 0x5c) = (int)uVar4;
    uStack_70 = 0x60;
    uStack_6c = 0;
    UnitUI::GetModulePositionRect((int)uVar4,&uStack_68,param_2,0,0);
    uStack_48 = uStack_68;
    uStack_44 = uStack_64;
    uStack_40 = uStack_60;
    uStack_3c = uStack_5c;
    uVar1 = UnityEngine.Rect::get_width(&uStack_48,0);
    uVar4 = FloatVectorAdd(CONCAT44(uVar1,uVar1),0xc1c80000c1c80000,2);
    uVar4 = FPToFixed(uVar4,0,0,3,0x20);
    *(int *)(param_1 + 0x60) = (int)uVar4;
    uVar1 = UnityEngine.Rect::get_height((int)uVar4,&uStack_48,0);
    uVar4 = FloatVectorAdd(CONCAT44(uVar1,uVar1),0xc1c80000c1c80000,2);
    uVar4 = FPToFixed(uVar4,0,0,3,0x20);
    *(int *)(param_1 + 100) = (int)uVar4;
    *(int *)(param_1 + 0x38) = param_1;
    UIControl::set_Visible((int)uVar4,param_1,1,0);
    UIControl::set_Enable(param_1,1,0);
    return;
  }
  iVar2 = func_0x00e899f0();
  uStack_74 = 0x935df;
  iStack_7c = param_1;
  iStack_78 = (int)register0x00000054 + -8;
  UIPanelX::Clear();
  if (*(int *)(iVar2 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_84,0x17);
    (*(code *)*puStack_80)(uStack_84);
    if (*(int *)(iVar2 + 0x40) != 0) {
      func_0x00e97d5c(&uStack_84,0x17);
      (*(code *)*puStack_80)(uStack_84);
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar4 >> 0x20);
  iStack_94 = iVar2;
  if (iVar3 != 0) {
    UISliderNetStage.UIStageIcon::SetParentEx(iVar3,(int)uVar4);
    if (*(int *)((int)uVar4 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_9c,0x16);
      (*(code *)*puStack_98)(uStack_9c,iVar3);
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  iVar2 = (int)uVar4;
  *(int *)(iVar2 + 0x48) = (int)((ulonglong)uVar4 >> 0x20);
  *(undefined4 *)(iVar2 + 0x4c) = extraout_r2;
  *(undefined4 *)(iVar2 + 0x50) = extraout_r3;
  *(undefined4 *)(iVar2 + 0x54) = uStack_9c;
  return;
}



// void UISliderNetStage__Clear (UISliderNetStage_o* __this, const MethodInfo* method);
// RVA 0x8f5e0

void UISliderNetStage::Clear(int param_1)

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
  
  UIPanelX::Clear();
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_14,0x17);
    (*(code *)*puStack_10)(uStack_14);
    if (*(int *)(param_1 + 0x40) != 0) {
      func_0x00e97d5c(&uStack_14,0x17);
      (*(code *)*puStack_10)(uStack_14);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  iStack_24 = param_1;
  if (iVar1 != 0) {
    UISliderNetStage.UIStageIcon::SetParentEx(iVar1,(int)uVar2);
    if (*(int *)((int)uVar2 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_2c,0x16);
      (*(code *)*puStack_28)(uStack_2c,iVar1);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  iVar1 = (int)uVar2;
  *(int *)(iVar1 + 0x48) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(iVar1 + 0x4c) = extraout_r2;
  *(undefined4 *)(iVar1 + 0x50) = extraout_r3;
  *(undefined4 *)(iVar1 + 0x54) = uStack_2c;
  return;
}



// void UISliderNetStage__Add (UISliderNetStage_o* __this, UISliderNetStage_UIStageIcon_o* stage, const MethodInfo* method);
// RVA 0x8f61c

void UISliderNetStage::Add(int param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (param_2 != 0) {
    UISliderNetStage.UIStageIcon::SetParentEx(param_2,param_1);
    if (*(int *)(param_1 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_18,0x16);
      (*(code *)*puStack_14)(uStack_18,param_2);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  iVar1 = (int)uVar2;
  *(int *)(iVar1 + 0x48) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(iVar1 + 0x4c) = extraout_r2;
  *(undefined4 *)(iVar1 + 0x50) = extraout_r3;
  *(undefined4 *)(iVar1 + 0x54) = uStack_18;
  return;
}



// void UISliderNetStage__SetClipRect (UISliderNetStage_o* __this, UnityEngine_Rect_o clip, const MethodInfo* method);
// RVA 0x8f650

void UISliderNetStage::SetClipRect
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  *(undefined4 *)(param_1 + 0x48) = param_2;
  *(undefined4 *)(param_1 + 0x4c) = param_3;
  *(undefined4 *)(param_1 + 0x50) = param_4;
  *(undefined4 *)(param_1 + 0x54) = param_5;
  return;
}



// void UISliderNetStage__SetScroller (UISliderNetStage_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x8f660

/* WARNING: Removing unreachable block (ram,0x00093b84) */
/* WARNING: Removing unreachable block (ram,0x00093cbe) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
UISliderNetStage::SetScroller
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint extraout_r1_03;
  undefined4 extraout_r1_04;
  int iVar10;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r3;
  undefined4 extraout_r3_00;
  char *pcVar11;
  undefined4 *puVar12;
  char *pcVar13;
  undefined4 unaff_r6;
  char *pcVar14;
  code *pcVar15;
  undefined4 *puVar16;
  undefined4 unaff_r8;
  char *pcVar17;
  undefined4 *puVar18;
  float unaff_r11;
  undefined4 extraout_s0;
  undefined4 uVar19;
  undefined4 extraout_s1;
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
  undefined4 extraout_s3_01;
  float fVar20;
  char *pcVar21;
  undefined8 unaff_d10;
  undefined4 uVar22;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar23;
  undefined1 in_q8 [16];
  undefined8 uVar24;
  undefined8 uVar25;
  ulonglong uVar26;
  undefined4 uStack_62c;
  undefined4 *puStack_628;
  float fStack_624;
  undefined4 uStack_620;
  undefined4 uStack_61c;
  undefined4 *puStack_618;
  int iStack_614;
  undefined4 *puStack_610;
  undefined4 *puStack_60c;
  int *piStack_608;
  undefined4 uStack_604;
  undefined4 *puStack_600;
  undefined4 *puStack_5fc;
  undefined4 *puStack_5f8;
  undefined4 *puStack_5f4;
  undefined4 *puStack_5f0;
  undefined4 *puStack_5ec;
  undefined4 *puStack_5e8;
  undefined4 *puStack_5e4;
  int iStack_5e0;
  undefined4 uStack_5dc;
  undefined4 uStack_5d8;
  undefined4 uStack_5d4;
  undefined4 uStack_5d0;
  undefined4 uStack_5cc;
  undefined4 uStack_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  undefined4 uStack_5bc;
  undefined4 *puStack_5b8;
  undefined4 uStack_5b4;
  undefined4 *puStack_5b0;
  int iStack_5ac;
  undefined1 auStack_5a8 [4];
  undefined4 *puStack_5a4;
  undefined *puStack_590;
  int iStack_58c;
  int *piStack_588;
  int iStack_584;
  undefined1 *puStack_580;
  undefined4 uStack_574;
  int iStack_570;
  int iStack_56c;
  undefined4 *puStack_568;
  undefined4 *puStack_564;
  undefined4 *puStack_560;
  undefined4 *puStack_55c;
  undefined4 *puStack_558;
  int iStack_554;
  float fStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  char *pcStack_544;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  char *pcStack_510;
  int iStack_50c;
  int iStack_508;
  int iStack_504;
  undefined4 uStack_500;
  int iStack_4fc;
  int aiStack_4f8 [2];
  undefined4 *puStack_4f0;
  undefined4 *puStack_4ec;
  undefined4 *puStack_4e8;
  undefined4 *puStack_4e4;
  undefined4 *puStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 *puStack_4b8;
  undefined1 auStack_4b4 [4];
  uint uStack_4b0;
  undefined *puStack_49c;
  int iStack_498;
  undefined4 *******pppppppuStack_494;
  int iStack_490;
  undefined1 *puStack_48c;
  float fStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  char *pcStack_474;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  char *pcStack_438;
  int iStack_434;
  int iStack_430;
  undefined4 uStack_428;
  char *pcStack_424;
  undefined4 *******pppppppuStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 *puStack_414;
  char *pcStack_410;
  char *pcStack_40c;
  int ******ppppppiStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 *puStack_3fc;
  float fStack_3f8;
  undefined4 uStack_3f4;
  char *pcStack_3f0;
  int iStack_3ec;
  float fStack_3e8;
  char *pcStack_3e4;
  char *pcStack_3e0;
  char *pcStack_3dc;
  int ******ppppppiStack_3d8;
  undefined4 uStack_3d4;
  char *pcStack_3d0;
  undefined4 uStack_3cc;
  undefined4 *puStack_394;
  undefined8 uStack_390;
  undefined8 uStack_388;
  int iStack_380;
  char *pcStack_37c;
  undefined1 auStack_378 [8];
  undefined4 uStack_370;
  undefined1 auStack_368 [4];
  undefined4 uStack_364;
  undefined4 auStack_358 [4];
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  char *pcStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  char *pcStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  char *pcStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  char *pcStack_2fc;
  float fStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  char *pcStack_2ec;
  undefined1 auStack_2e8 [16];
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  char *pcStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  char *pcStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  char *pcStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  char *pcStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  char *pcStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  char *pcStack_27c;
  undefined4 uStack_278;
  undefined4 *puStack_274;
  char acStack_270 [16];
  int *****pppppiStack_218;
  undefined4 uStack_214;
  char *pcStack_210;
  undefined4 *puStack_20c;
  undefined4 *puStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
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
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 uStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  int iStack_19c;
  undefined4 uStack_198;
  undefined1 auStack_194 [4];
  char *pcStack_190;
  undefined *puStack_17c;
  int iStack_178;
  int *****pppppiStack_174;
  int iStack_170;
  undefined1 *puStack_16c;
  int ****ppppiStack_108;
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
  undefined4 uStack_c0;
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
  
  iVar2 = *(int *)(param_1 + 0x44);
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x74) = 1;
    *(undefined4 *)(iVar2 + 0x4c) = 1;
    *(undefined4 *)(iVar2 + 0x58) = 0;
    *(undefined4 *)(iVar2 + 0x50) = param_2;
    *(undefined4 *)(iVar2 + 0x54) = param_3;
    *(undefined4 *)(iVar2 + 0x70) = param_4;
    uStack_18 = param_8;
    iStack_14 = 0;
    UIControl::set_Rect(param_4,iVar2,param_5,param_6,param_7);
    puVar3 = *(undefined4 **)(param_1 + 0x44);
    unaff_r8 = param_8;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[2] = param_1;
      return puVar3;
    }
  }
  iVar2 = func_0x00e899f0();
  uVar23 = in_q8._0_8_;
  uStack_1c = 0x936d7;
  ppiStack_28 = &piStack_20;
  puVar3 = *(undefined4 **)(iVar2 + 0x44);
  uVar19 = extraout_s0;
  if (puVar3 != (undefined4 *)0x0) {
    uVar23 = CONCAT44(extraout_r1,extraout_r1);
    uVar19 = puVar3[0x1c];
  }
  uVar23 = FixedToFP(uVar23,0,0,0,0x20);
  uVar23 = FloatVectorMult(uVar23,CONCAT44(extraout_s1,uVar19),2,0x20);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[0x16] = (int)uVar23;
    return puVar3;
  }
  piStack_20 = (int *)((int)register0x00000054 + -8);
  iVar2 = func_0x00e899f0();
  uStack_24 = 0x93703;
  pppiStack_30 = &ppiStack_28;
  if (*(int *)(iVar2 + 0x44) != 0) {
    return (undefined4 *)(uint)*(byte *)(*(int *)(iVar2 + 0x44) + 0x41);
  }
  iStack_c8 = func_0x00e899f0(0);
  cVar1 = cRam0141c73c;
  uStack_2c = 0x93719;
  puStack_9c = (undefined1 *)&puStack_100;
  iStack_a8 = iRam00093978 + 0x93752;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam0009397c | 1) + 0x93764;
  ppppiStack_a4 = &pppiStack_30;
  func_0x00e0bfbc(auStack_c4);
  if (cVar1 == '\0') {
    uStack_c0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar19;
    uStack_c0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStack_c0 = 0xffffffff;
    uVar19 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar19;
    uStack_c0 = 0xffffffff;
    uVar19 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar19;
    uStack_c0 = 0xffffffff;
    uVar19 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar19;
    cRam0141c73c = '\x01';
  }
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_e8 = 0;
  if (*(int *)(iStack_c8 + 0x40) == 0) {
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_e8,*(int *)(iStack_c8 + 0x40),*(undefined4 *)PTR_DAT_0127d2c4);
    puStack_100 = (undefined4 *)PTR_DAT_0127d158;
    puStack_fc = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      uStack_c0 = 4;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_e8,*puStack_100);
      if (iVar2 != 1) break;
      uStack_c0 = 5;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_e8,*puStack_fc);
      if (iVar2 == 0) {
        uStack_c0 = 1;
        func_0x00e899f0();
      }
      uStack_c0 = 2;
      func_0x00e97d5c(&uStack_d8,5);
      uStack_c0 = 3;
      (*(code *)*puStack_d4)(uStack_d8);
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_f8 = uStack_e8;
    uStack_f4 = uStack_e4;
    uStack_f0 = uStack_e0;
    uStack_ec = uStack_dc;
    uStack_c0 = 0xffffffff;
    iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar2 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_d0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_cc)(uStack_d0);
      uStack_c0 = 0xffffffff;
      UIPanelX::Draw(iStack_c8);
      puVar3 = (undefined4 *)func_0x00e0bfa4(auStack_c4);
      return puVar3;
    }
  }
  uStack_c0 = unaff_r6;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_c0 = 0xffffffff;
  iStack_19c = func_0x00e0bfa0();
  cVar1 = cRam0141c740;
  uStack_104 = 0x93979;
  puStack_16c = (undefined1 *)&pcStack_210;
  iStack_178 = iRam00093d34 + 0x939ba;
  puStack_17c = PTR____gxx_personality_sj0_0127c070;
  iStack_170 = (uRam00093d38 | 1) + 0x939cc;
  pppppiStack_174 = &ppppiStack_108;
  ppppiStack_108 = &pppiStack_30;
  func_0x00e0bfbc(auStack_194,iStack_170,iStack_178,uRam00093c84);
  if (cVar1 == '\0') {
    pcStack_190 = (char *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar19;
    pcStack_190 = (char *)0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    pcStack_190 = (char *)0xffffffff;
    uVar19 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar19;
    pcStack_190 = (char *)0xffffffff;
    uVar19 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar19;
    pcStack_190 = (char *)0xffffffff;
    uVar19 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar19;
    cRam0141c740 = '\x01';
  }
  uStack_1d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1c4 = 0;
  uStack_1d4 = 0;
  pcStack_190 = (char *)0xffffffff;
  uStack_1c0 = uStack_1d0;
  uStack_1bc = uStack_1cc;
  uStack_1b8 = uStack_1c8;
  UIPanelX::Destory(iStack_19c);
  if (*(int *)(iStack_19c + 0x3c) == 0) {
LAB_00093bb0:
    uStack_198 = 0;
    if (*(int *)(iStack_19c + 0x40) == 0) {
LAB_00093ce0:
      puVar3 = (undefined4 *)func_0x00e0bfa4(auStack_194);
      return puVar3;
    }
    pcStack_210 = (char *)0x0;
    pcStack_190 = (char *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_1d4,*(int *)(iStack_19c + 0x40),*(undefined4 *)PTR_DAT_0127d2c4);
    puStack_208 = (undefined4 *)PTR_DAT_0127d158;
    puStack_20c = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      pcStack_190 = (char *)0x7;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1d4,*puStack_208);
      pcVar14 = pcStack_210;
      if (iVar2 != 1) break;
      pcStack_190 = (char *)0x8;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_1d4,*puStack_20c);
      if (iVar2 != 0) {
        pcStack_190 = (char *)0x5;
        func_0x00e97d5c(&uStack_1ac,7);
        pcStack_190 = (char *)0x6;
        (*(code *)*puStack_1a8)(uStack_1ac);
      }
    }
    pcVar13 = (char *)0xffffffff;
    uStack_204 = uStack_1d4;
    uStack_200 = uStack_1d0;
    uStack_1fc = uStack_1cc;
    uStack_1f8 = uStack_1c8;
    pcStack_190 = (char *)0xffffffff;
    iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar2 != 0) {
      pcStack_190 = (char *)0xffffffff;
      func_0x00e97d9c(&uStack_1a4,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_190 = (char *)0xffffffff;
      (*(code *)*puStack_1a0)(uStack_1a4);
      if (*(int *)(iStack_19c + 0x40) != 0) {
        pcStack_190 = (char *)0xffffffff;
        func_0x00e97d5c(&uStack_1a4,0x17);
        pcStack_190 = (char *)0xffffffff;
        (*(code *)*puStack_1a0)(uStack_1a4);
        goto LAB_00093ce0;
      }
      goto LAB_00093cfc;
    }
  }
  else {
    pcStack_190 = (char *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_1e4,*(int *)(iStack_19c + 0x3c),*(undefined4 *)PTR_DAT_0127d2c4);
    uStack_1c4 = uStack_1e4;
    uStack_1c0 = uStack_1e0;
    uStack_1bc = uStack_1dc;
    uStack_1b8 = uStack_1d8;
    puStack_208 = (undefined4 *)PTR_DAT_0127d158;
    puStack_20c = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      pcStack_190 = (char *)0x3;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1c4,*puStack_208);
      if (iVar2 != 1) break;
      pcStack_190 = (char *)0x4;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_1c4,*puStack_20c);
      if (iVar2 != 0) {
        pcStack_190 = (char *)0x1;
        func_0x00e97d5c(&uStack_1b4,7);
        pcStack_190 = (char *)0x2;
        (*(code *)*puStack_1b0)(uStack_1b4);
      }
    }
    pcVar13 = (char *)0x53;
    pcVar14 = (char *)0xffffffff;
    uStack_1f4 = uStack_1c4;
    uStack_1f0 = uStack_1c0;
    uStack_1ec = uStack_1bc;
    uStack_1e8 = uStack_1b8;
    pcStack_190 = (char *)0xffffffff;
    iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar2 != 0) {
      pcStack_190 = (char *)0xffffffff;
      func_0x00e97d9c(&uStack_1a4,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_190 = (char *)0xffffffff;
      (*(code *)*puStack_1a0)(uStack_1a4);
      if (*(int *)(iStack_19c + 0x3c) != 0) {
        pcStack_190 = (char *)0xffffffff;
        func_0x00e97d5c(&uStack_1a4,0x17);
        pcStack_190 = (char *)0xffffffff;
        (*(code *)*puStack_1a0)(uStack_1a4);
        goto LAB_00093bb0;
      }
LAB_00093cfc:
      pcStack_190 = (char *)0xffffffff;
      func_0x00e899f0();
    }
    pcStack_190 = pcVar14;
    func_0x00e899f0();
    pcStack_190 = (char *)0xffffffff;
    func_0x00085808(0);
    pcStack_190 = (char *)0xffffffff;
    func_0x00e0bfa0();
  }
  pcStack_190 = pcVar13;
  func_0x00e899f0();
  pcVar17 = (char *)0x0;
  pcStack_190 = (char *)0xffffffff;
  iVar2 = func_0x00085808(pcVar14);
  uStack_214 = 0x93d35;
  pcVar11 = acStack_270 + 0x20;
  fVar20 = 0.0;
  uVar19 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pcVar21 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_288 = 0;
  uStack_298 = 0;
  uStack_2a8 = 0;
  uStack_2b8 = 0;
  uStack_2c8 = 0;
  uVar26 = CONCAT44(uRam00093f00,&uStack_2d8);
  uStack_2d8 = 0;
  uStack_2d4 = uVar19;
  uStack_2d0 = uVar9;
  pcStack_2cc = pcVar21;
  uStack_2c4 = uVar19;
  uStack_2c0 = uVar9;
  pcStack_2bc = pcVar21;
  uStack_2b4 = uVar19;
  uStack_2b0 = uVar9;
  pcStack_2ac = pcVar21;
  uStack_2a4 = uVar19;
  uStack_2a0 = uVar9;
  pcStack_29c = pcVar21;
  uStack_294 = uVar19;
  uStack_290 = uVar9;
  pcStack_28c = pcVar21;
  uStack_284 = uVar19;
  uStack_280 = uVar9;
  pcStack_27c = pcVar21;
  pppppiStack_218 = &ppppiStack_108;
  if (*(int *)(iVar2 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_278,0x17);
    uVar26 = (*(code *)*puStack_274)(uStack_278);
    if (*(int *)(iVar2 + 0x44) != 0) {
      func_0x00e97d5c(&uStack_278,6);
      (*(code *)*puStack_274)(uStack_278);
      iVar4 = *(int *)(iVar2 + 0x44);
      uVar26 = (ulonglong)extraout_r1_00 << 0x20;
      if (iVar4 != 0) {
        pcStack_3d0 = (char *)0x0;
        UnityEngine.Mathf::Clamp
                  (0,*(undefined4 *)(iVar4 + 0x58),*(undefined4 *)(iVar4 + 0x50),
                   *(undefined4 *)(iVar4 + 0x54));
        uVar26 = (ulonglong)extraout_r1_01 << 0x20;
        if (*(int *)(iVar2 + 0x44) != 0) {
          pcVar11 = (char *)(iVar2 + 0x48);
          pcStack_37c = pcVar11;
          UnityEngine.Rect::get_x(pcVar11,0);
          UnityEngine.Rect::get_width(pcVar11,0);
          uVar5 = UnityEngine.Rect::get_y(pcVar11,0);
          unaff_d10 = CONCAT44(uVar5,uVar5);
          uVar26 = UnityEngine.Rect::get_height(pcVar11,0);
          unaff_d12 = FloatVectorMult(CONCAT44((int)uVar26,(int)uVar26),0x3f0000003f000000,2,0x20);
          if (*(int *)(iVar2 + 0x3c) != 0) {
            func_0x00e97d5c(&uStack_278,0x14);
            uVar26 = (*(code *)*puStack_274)(uStack_278);
            puStack_394 = (undefined4 *)uVar26;
            if (0 < (int)puStack_394) {
              unaff_d10 = FloatVectorAdd(unaff_d10,unaff_d12,2);
              unaff_d15 = 0x3f0000003f000000;
              unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),_UNK_00094180);
              unaff_d13 = 0x3f8000003f800000;
              pcVar14 = (char *)0x0;
              uStack_390 = FixedToFP(CONCAT44(puStack_394,puStack_394),0,0,0,0x20);
              do {
                puStack_394 = (undefined4 *)uVar26;
                if (*(int *)(iVar2 + 0x3c) == 0) goto LAB_00094238;
                func_0x00e97d5c(&uStack_278,0x1f);
                uVar23 = (*(code *)*puStack_274)(uStack_278,pcVar14);
                pcVar11 = (char *)uVar23;
                iVar4 = 0;
                if (pcVar11 != (char *)0x0) {
                  iVar4 = *(int *)(iVar2 + 0x44);
                }
                uVar26 = CONCAT44((int)((ulonglong)uVar23 >> 0x20),iVar4);
                if (pcVar11 == (char *)0x0 || iVar4 == 0) goto LAB_00094238;
                iStack_380 = *(int *)(pcVar11 + 0x3c);
                uVar22 = *(undefined4 *)(iVar4 + 0x70);
                pcVar17 = *(char **)(pcVar11 + 0x44);
                pcStack_3d0 = (char *)0x0;
                uVar5 = UnityEngine.Mathf::Clamp
                                  (0,*(undefined4 *)(iVar4 + 0x58),*(undefined4 *)(iVar4 + 0x50),
                                   *(undefined4 *)(iVar4 + 0x54));
                uVar23 = FixedToFP(CONCAT44(pcVar14,pcVar14),0,0,0,0x20);
                uVar23 = FloatVectorMult(uVar23,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar22)
                                         ,2,0x20);
                unaff_d11 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar2 + 0x5c)),0,0,0,
                                      0x20);
                uVar23 = FloatVectorAdd(unaff_d10,uVar23,2);
                uVar23 = FloatVectorSub(uVar23,CONCAT44(uVar5,uVar5),2,0x20);
                uVar24 = FloatVectorMult(unaff_d11,0xbf000000bf000000,2,0x20);
                unaff_d14 = FloatVectorAdd(uVar23,uVar24,2);
                fVar6 = (float)UnityEngine.Rect::get_y(pcStack_37c,0);
                uVar23 = FloatVectorAdd(unaff_d11,unaff_d14,2);
                if (fVar6 <= (float)uVar23) {
                  pcVar13 = *(char **)(iVar2 + 0x5c);
                  uVar5 = UnityEngine.Rect::get_y(pcStack_37c,0);
                  iVar4 = *(int *)(iVar2 + 0x44);
                  uVar26 = CONCAT44(iVar4,uVar5);
                  if (iVar4 == 0) goto LAB_00094238;
                  uVar23 = FixedToFP(CONCAT44(pcVar13,pcVar13),0,0,0,0x20);
                  uVar25 = FloatVectorMult(uStack_390,
                                           CONCAT44(extraout_s1_02,*(undefined4 *)(iVar4 + 0x70)),2,
                                           0x20);
                  uVar24 = FloatVectorAdd(unaff_d14,uVar23,2);
                  uVar23 = FloatVectorAdd(CONCAT44(uVar5,uVar5),uVar25,2);
                  if ((float)uVar23 < (float)uVar24) {
                    pcVar13 = *(char **)(iVar2 + 0x5c);
                    uVar7 = UnityEngine.Rect::get_y(pcStack_37c,0);
                    uVar26 = (ulonglong)uVar7;
                    if (*(int *)(iVar2 + 0x44) == 0) goto LAB_00094238;
                    uVar23 = FixedToFP(CONCAT44(pcVar13,pcVar13),0,0,0,0x20);
                    uVar24 = FloatVectorMult(uStack_390,
                                             CONCAT44(extraout_s1_03,
                                                      *(undefined4 *)(*(int *)(iVar2 + 0x44) + 0x70)
                                                     ),2,0x20);
                    uVar23 = FloatVectorAdd(unaff_d14,uVar23,2);
                    unaff_d11 = FloatVectorAdd(CONCAT44(uVar7,uVar7),uVar24,2);
                    uVar26 = UnityEngine.Rect::get_y(pcStack_37c,0);
                    uVar24 = FloatVectorSub(uVar23,unaff_d11,2,0x20);
                    uVar23 = FixedToFP(CONCAT44(extraout_s1_04,*(undefined4 *)(iVar2 + 0x5c)),0,0,0,
                                       0x20);
                    uVar23 = FloatVectorSub(CONCAT44((int)uVar26,(int)uVar26),uVar23,2,0x20);
                    unaff_d14 = FloatVectorAdd(uVar24,uVar23,2);
                  }
                }
                else {
                  uVar7 = UnityEngine.Rect::get_y(pcStack_37c,0);
                  uVar26 = (ulonglong)uVar7;
                  if (*(int *)(iVar2 + 0x44) == 0) goto LAB_00094238;
                  uStack_388 = CONCAT44(uVar7,uVar7);
                  unaff_d11 = FloatVectorMult(uStack_390,
                                              CONCAT44(extraout_s1_01,
                                                       *(undefined4 *)
                                                        (*(int *)(iVar2 + 0x44) + 0x70)),2,0x20);
                  uVar26 = UnityEngine.Rect::get_y(pcStack_37c,0);
                  uVar24 = FloatVectorAdd(uStack_388,unaff_d11,2);
                  uVar23 = FloatVectorSub(CONCAT44((int)uVar26,(int)uVar26),unaff_d14,2,0x20);
                  unaff_d14 = FloatVectorSub(uVar24,uVar23,2,0x20);
                }
                uStack_388 = CONCAT44(uStack_388._4_4_,pcVar14);
                if (pcVar17 == (char *)0x0) goto LAB_00094238;
                UIImage::get_Rect(auStack_2e8,pcVar17,0);
                pcVar13 = pcStack_37c;
                uVar5 = UnityEngine.Rect::get_x(pcStack_37c,0);
                uVar23 = FixedToFP(CONCAT44(extraout_s1_05,*(undefined4 *)(iVar2 + 0x58)),0,0,0,0x20
                                  );
                pcVar14 = (char *)0x0;
                uStack_3cc = 0;
                uVar24 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(iVar2 + 0x5c)),0,0,0,0x20);
                pcStack_3d0 = (char *)uVar24;
                fStack_2f8 = fVar20;
                uStack_2f4 = uVar19;
                uStack_2f0 = uVar9;
                pcStack_2ec = pcVar21;
                UnityEngine.Rect::_ctor(pcStack_3d0,&fStack_2f8,uVar5,(int)unaff_d14,(int)uVar23);
                pcStack_3d0 = pcStack_2ec;
                UISliderNetStage.UIStageIcon::set_Rect(pcVar11,fStack_2f8,uStack_2f4,uStack_2f0);
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar2 + 0x5c));
                unaff_r11 = (float)UnityEngine.Rect::get_height(pcVar13,0);
                UIImage::get_Rect(&uStack_308,pcVar17,0);
                uStack_2a8 = uStack_308;
                uStack_2a4 = uStack_304;
                uStack_2a0 = uStack_300;
                pcStack_29c = pcStack_2fc;
                UnityEngine.Rect::get_x(&uStack_2a8,0);
                UIImage::get_Rect(&uStack_318,pcVar17,0);
                uStack_2b8 = uStack_318;
                uStack_2b4 = uStack_314;
                uStack_2b0 = uStack_310;
                pcStack_2ac = pcStack_30c;
                UnityEngine.Rect::get_width(&uStack_2b8,0);
                UIImage::get_Rect(&uStack_328,pcVar17,0);
                uStack_2c8 = uStack_328;
                uStack_2c4 = uStack_324;
                uStack_2c0 = uStack_320;
                pcStack_2bc = pcStack_31c;
                UnityEngine.Rect::get_y(&uStack_2c8,0);
                UIImage::get_Rect(&uStack_338,pcVar17,0);
                uStack_2d8 = uStack_338;
                uStack_2d4 = uStack_334;
                uStack_2d0 = uStack_330;
                pcStack_2cc = pcStack_32c;
                UnityEngine.Rect::get_height(&uStack_2d8,0);
                uVar23 = FixedToFP(unaff_d11,0,0,0,0x20);
                uVar23 = FloatVectorMult(uVar23,0x3f0000003f000000,2,0x20);
                uVar23 = FloatVectorAdd(unaff_d14,uVar23,2);
                uVar23 = FloatVectorSub(unaff_d10,uVar23,2,0x20);
                uVar23 = FloatVectorAbsolute(uVar23,4);
                uVar23 = FloatVectorSub(0x3f8000003f800000,
                                        CONCAT44(unaff_r11,(float)uVar23 / unaff_r11),2,0x20);
                unaff_d14 = FloatVectorMax(unaff_d12,uVar23,2,0x20);
                if (0.0 < (float)unaff_d14) {
                  unaff_d14 = FloatVectorMin(0x3f8000003f800000,unaff_d14,2,0x20);
                  pcStack_3d0 = (char *)0x3f800000;
                  uStack_3cc = 0;
                  uVar5 = (undefined4)unaff_d14;
                  UnityEngine.Color::_ctor(&uStack_288,uVar5,uVar5,uVar5);
                  pcStack_3d0 = pcStack_27c;
                  uStack_3cc = 0;
                  UIImage::SetColor(pcVar17,uStack_288,uStack_284,uStack_280);
                  uVar23 = FixedToFP(CONCAT44(extraout_s1_06,*(undefined4 *)(iVar2 + 0x58)),0,0,0,
                                     0x20);
                  uStack_33c = 0;
                  uVar24 = FixedToFP(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar2 + 0x5c)),0,0,0,
                                     0x20);
                  uStack_340 = 0;
                  uVar23 = FloatVectorMult(unaff_d14,uVar23,2,0x20);
                  uVar24 = FloatVectorMult(unaff_d14,uVar24,2,0x20);
                  UnityEngine.Vector2::_ctor(&uStack_340,(int)uVar23,(int)uVar24,0);
                  UIImage::SetSize(pcVar17,uStack_340,uStack_33c,0);
                  pcVar13 = pcVar11 + 0x40;
                  if (*pcVar13 != '\0') {
                    uVar23 = FixedToFP(CONCAT44(extraout_s1_07,*(undefined4 *)(iVar2 + 0x60)),0,0,0,
                                       0x20);
                    uStack_344 = 0;
                    uVar24 = FixedToFP(CONCAT44(extraout_s3_01,*(undefined4 *)(iVar2 + 100)),0,0,0,
                                       0x20);
                    uStack_348 = 0;
                    uVar23 = FloatVectorMult(unaff_d14,uVar23,2,0x20);
                    uVar24 = FloatVectorMult(unaff_d14,uVar24,2,0x20);
                    uVar23 = FPToFixed(uVar23,0,0,3,0x20);
                    uVar24 = FPToFixed(uVar24,0,0,3,0x20);
                    uVar23 = FixedToFP(uVar23,0,0,0,0x20);
                    uVar24 = FixedToFP(uVar24,0,0,0,0x20);
                    UnityEngine.Vector2::_ctor(&uStack_348,(int)uVar23,(int)uVar24,0);
                    uVar26 = (ulonglong)extraout_r1_02 << 0x20;
                    if (iStack_380 == 0) goto LAB_00094238;
                    UIImage::SetSize(iStack_380,uStack_348,uStack_344,0);
                  }
                }
                pcVar13 = pcVar11 + 0x40;
                if (*pcVar13 != '\0') {
                  UnityEngine.Color::get_gray(auStack_358,0,0);
                  uVar22 = auStack_358[0];
                  UnityEngine.Color::get_gray(auStack_368,0,0);
                  uVar5 = uStack_364;
                  unaff_r11 = 0.0;
                  UnityEngine.Color::get_gray(auStack_378,0,0);
                  pcStack_3d0 = (char *)0x3f800000;
                  uStack_3cc = 0;
                  pcVar13 = (char *)0x0;
                  UnityEngine.Color::_ctor(&uStack_298,uVar22,uVar5,uStack_370);
                  pcStack_3d0 = pcStack_28c;
                  uStack_3cc = 0;
                  UIImage::SetColor(pcVar17,uStack_298,uStack_294,uStack_290);
                }
                pcVar14 = (char *)0x0;
                pcStack_3d0 = *(char **)(iVar2 + 0x54);
                uStack_3cc = 0;
                UIControlVisible::SetClip
                          (pcVar17,*(undefined4 *)(iVar2 + 0x48),*(undefined4 *)(iVar2 + 0x4c),
                           *(undefined4 *)(iVar2 + 0x50));
                uVar26 = (ulonglong)extraout_r1_03 << 0x20;
                if (iStack_380 == 0) goto LAB_00094238;
                pcVar17 = *(char **)(iVar2 + 0x54);
                uStack_3cc = 0;
                pcStack_3d0 = pcVar17;
                uVar5 = UIControlVisible::SetClip
                                  (iStack_380,*(undefined4 *)(iVar2 + 0x48),
                                   *(undefined4 *)(iVar2 + 0x4c),*(undefined4 *)(iVar2 + 0x50));
                *(int *)(pcVar11 + 0x48) = (int)unaff_d14;
                Sort(uVar5,iVar2,pcVar11);
                uVar26 = CONCAT44(extraout_r1_04,puStack_394);
                pcVar14 = (char *)((int)uStack_388 + 1);
              } while ((int)pcVar14 < (int)puStack_394);
            }
            return puStack_394;
          }
        }
      }
    }
  }
LAB_00094238:
  uVar23 = func_0x00e899f0((int)uVar26,(int)(uVar26 >> 0x20));
  iVar10 = (int)((ulonglong)uVar23 >> 0x20);
  iVar4 = (int)uVar23;
  uStack_3d4 = 0x9423d;
  fStack_3f8 = fVar20;
  uStack_3f4 = uVar19;
  pcStack_3f0 = pcVar17;
  iStack_3ec = iVar2;
  fStack_3e8 = unaff_r11;
  pcStack_3e4 = pcVar11;
  pcStack_3e0 = pcVar13;
  pcStack_3dc = pcVar14;
  ppppppiStack_3d8 = &pppppiStack_218;
  if (*(int *)(iVar4 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_400,0x14);
    iVar2 = (*(code *)*puStack_3fc)(uStack_400);
    if (iVar2 == 0) {
      if (*(int *)(iVar4 + 0x40) != 0) {
        func_0x00e97d5c(&uStack_400,0x16);
        (*(code *)*puStack_3fc)(uStack_400,iVar10);
        return (undefined4 *)0x1;
      }
    }
    else {
      iVar2 = extraout_r2;
      if (iVar10 != 0) {
        iVar2 = *(int *)(iVar4 + 0x40);
      }
      if (iVar10 != 0 && iVar2 != 0) {
        fVar20 = *(float *)(iVar10 + 0x48);
        func_0x00e97d5c(&uStack_400,0x14);
        pcVar11 = (char *)(*(code *)*puStack_3fc)(uStack_400);
        if (*(int *)(iVar4 + 0x40) != 0) {
          func_0x00e97d5c(&uStack_400,0x1f);
          iVar8 = (*(code *)*puStack_3fc)(uStack_400,0);
          iVar2 = extraout_r2_00;
          if (iVar8 != 0) {
            iVar2 = *(int *)(iVar4 + 0x40);
          }
          if (iVar8 != 0 && iVar2 != 0) {
            if (fVar20 <= *(float *)(iVar8 + 0x48)) {
              func_0x00e97d5c(&uStack_400,0x1d);
              pcVar11 = (char *)0x0;
              pcVar15 = (code *)*puStack_3fc;
              goto LAB_0009439e;
            }
            pcVar17 = pcVar11 + -1;
            func_0x00e97d5c(&uStack_400,0x1f);
            iVar2 = (*(code *)*puStack_3fc)(uStack_400,pcVar17);
            if (iVar2 != 0) {
              if (*(float *)(iVar2 + 0x48) <= fVar20) {
                if (*(int *)(iVar4 + 0x40) != 0) {
                  func_0x00e97d5c(&uStack_400,0x1d);
                  pcVar15 = (code *)*puStack_3fc;
                  goto LAB_0009439e;
                }
              }
              else {
                if ((int)pcVar17 < 2) {
                  pcVar11 = (char *)0x0;
                }
                else {
                  pcVar13 = (char *)0x0;
                  pcVar14 = pcVar17;
                  do {
                    if (*(int *)(iVar4 + 0x40) == 0) goto LAB_000943b0;
                    pcVar11 = (char *)((int)pcVar17 / 2);
                    func_0x00e97d5c(&uStack_400,0x1f);
                    iVar2 = (*(code *)*puStack_3fc)(uStack_400,pcVar11);
                    if (iVar2 == 0) goto LAB_000943b0;
                    if (fVar20 == *(float *)(iVar2 + 0x48)) break;
                    if (NAN(fVar20) || NAN(*(float *)(iVar2 + 0x48))) {
                      pcVar14 = pcVar11;
                    }
                    else {
                      pcVar13 = pcVar11;
                    }
                    pcVar11 = pcVar13;
                    pcVar17 = pcVar11 + (int)pcVar14;
                    pcVar13 = pcVar11;
                  } while (1 < (int)pcVar14 - (int)pcVar11);
                }
                if (*(int *)(iVar4 + 0x40) != 0) {
                  func_0x00e97d5c(&uStack_400,0x1d);
                  pcVar11 = pcVar11 + 1;
                  pcVar15 = (code *)*puStack_3fc;
LAB_0009439e:
                  (*pcVar15)(uStack_400,pcVar11,iVar10);
                  return (undefined4 *)0x1;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000943b0:
  uVar23 = func_0x00e899f0();
  uVar5 = (undefined4)((ulonglong)uVar23 >> 0x20);
  uStack_404 = 0x943b5;
  pcStack_410 = pcVar11;
  pcStack_40c = pcVar13;
  ppppppiStack_408 = (int ******)&ppppppiStack_3d8;
  if (*(int *)((int)uVar23 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_418,0x1f);
    iVar2 = (*(code *)*puStack_414)(uStack_418,uVar5);
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)UIControl::set_Enable(iVar2,extraout_r2_01,0);
      return puVar3;
    }
  }
  uVar23 = func_0x00e899f0();
  puStack_4e8 = (undefined4 *)((ulonglong)uVar23 >> 0x20);
  uStack_41c = 0x943e7;
  pppppppuStack_494 = &pppppppuStack_420;
  puStack_48c = (undefined1 *)&puStack_4f0;
  uVar22 = 0x141c744;
  iStack_498 = iRam00094624 + 0x94422;
  uVar7 = (uint)bRam0141c744;
  puStack_49c = PTR____gxx_personality_sj0_0127c070;
  iStack_490 = (uRam00094628 | 1) + 0x9443a;
  fStack_480 = fVar20;
  uStack_47c = uVar19;
  uStack_478 = uVar9;
  pcStack_474 = pcVar21;
  uStack_470 = unaff_d10;
  uStack_468 = unaff_d11;
  uStack_460 = unaff_d12;
  uStack_458 = unaff_d13;
  uStack_450 = unaff_d14;
  uStack_448 = unaff_d15;
  pcStack_438 = pcVar17;
  iStack_434 = iVar10;
  iStack_430 = iVar4;
  uStack_428 = uVar5;
  pcStack_424 = pcVar14;
  pppppppuStack_420 = &ppppppiStack_408;
  func_0x00e0bfbc(auStack_4b4);
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    uStack_4b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar5;
    uStack_4b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_4b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar5;
    uStack_4b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar5;
    uStack_4b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar5;
    bRam0141c744 = 1;
  }
  uStack_4c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4cc = 0;
  iVar2 = *(int *)((int)uVar23 + 0x3c);
  if (iVar2 == 0) {
    uStack_4b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_4b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_4cc,iVar2,*(undefined4 *)PTR_DAT_0127d2c4);
    puStack_4e0 = (undefined4 *)PTR_DAT_0127d158;
    puStack_4e4 = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      uStack_4b0 = 3;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_4cc,*puStack_4e0);
      if (iVar2 != 1) break;
      uStack_4b0 = 4;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_4cc,*puStack_4e4);
      if (iVar2 == 0) {
        uStack_4b0 = 1;
        iVar2 = func_0x00e899f0();
      }
      uStack_4b0 = 2;
      UIControl::set_Enable(iVar2,puStack_4e8,0);
    }
    pcVar17 = (char *)0x0;
    uVar22 = 1;
    uVar7 = 0xffffffff;
    uStack_4dc = uStack_4cc;
    uStack_4d8 = uStack_4c8;
    uStack_4d4 = uStack_4c4;
    uStack_4d0 = uStack_4c0;
    uStack_4b0 = 0xffffffff;
    iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar2 != 0) {
      uStack_4b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_4bc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_4b0 = 0xffffffff;
      (*(code *)*puStack_4b8)(uStack_4bc);
      puVar3 = (undefined4 *)func_0x00e0bfa4(auStack_4b4);
      return puVar3;
    }
  }
  uStack_4b0 = uVar7;
  func_0x00e899f0();
  uStack_4b0 = 0xffffffff;
  func_0x00085808(pcVar17);
  uStack_4b0 = 0xffffffff;
  uVar23 = func_0x00e0bfa0();
  puVar16 = puStack_4e4;
  puVar18 = puStack_4e8;
  uStack_574 = (undefined4)((ulonglong)uVar23 >> 0x20);
  iStack_5ac = (int)uVar23;
  aiStack_4f8[0] = (int)&uStack_448 + 2;
  iStack_504 = extraout_r3 << 4;
  iStack_4fc = extraout_r2_02 << 4;
  aiStack_4f8[1] = 0x94623;
  puStack_580 = (undefined1 *)&puStack_600;
  iVar2 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar5 = 0x141c748;
  puVar3 = &uStack_574;
  puStack_558 = puStack_4e0;
  puStack_55c = puStack_4e4;
  puStack_560 = puStack_4e8;
  puStack_568 = puStack_4f0;
  puStack_564 = puStack_4ec;
  puVar12 = (undefined4 *)(uint)bRam0141c748;
  puStack_590 = PTR____gxx_personality_sj0_0127c070;
  iStack_58c = iRam000949dc + 0x946aa;
  iStack_584 = (uRam000949e0 | 1) + 0x946b2;
  piStack_588 = aiStack_4f8;
  iStack_570 = extraout_r2_02;
  iStack_56c = extraout_r3;
  iStack_554 = iVar2;
  fStack_550 = fVar20;
  uStack_54c = uVar19;
  uStack_548 = uVar9;
  pcStack_544 = pcVar21;
  uStack_540 = unaff_d10;
  uStack_538 = unaff_d11;
  uStack_530 = unaff_d12;
  uStack_528 = unaff_d13;
  uStack_520 = unaff_d14;
  uStack_518 = unaff_d15;
  pcStack_510 = pcVar17;
  iStack_50c = iVar10;
  iStack_508 = iVar4;
  uStack_500 = uVar22;
  func_0x00e0bfbc(auStack_5a8);
  if (puVar12 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0xffffffff;
    puStack_5a4 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar9;
    puStack_5a4 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    puStack_5a4 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar9;
    puStack_5a4 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar9;
    puStack_5a4 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar9;
    bRam0141c748 = 1;
  }
  uStack_5c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_5cc = 0;
  if (*(int *)(iStack_5ac + 0x44) == 0) {
LAB_000949ac:
    puStack_5a4 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_000949b6:
    puStack_5a4 = (undefined4 *)uVar5;
    func_0x00e899f0();
  }
  else {
    uVar5 = 0xffffffff;
    puStack_5a4 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_5b4,8);
    puVar18 = puStack_558;
    puVar3 = puStack_564;
    puVar12 = puStack_568;
    puVar16 = puStack_5b0;
    puStack_5a4 = (undefined4 *)0xffffffff;
    puStack_600 = puStack_568;
    puStack_5fc = puStack_564;
    puStack_5f8 = puStack_560;
    puStack_5f4 = puStack_55c;
    puStack_5f0 = puStack_558;
    puStack_5ec = puStack_5b0;
    (*(code *)*puStack_5b0)(uStack_5b4,uStack_574,iStack_570,iStack_56c);
    if (*(int *)(iStack_5ac + 0x44) == 0) goto LAB_000949b6;
    if (*(char *)(*(int *)(iStack_5ac + 0x44) + 0x41) != '\0') goto LAB_0009491e;
    if (*(int *)(iStack_5ac + 0x3c) == 0) goto LAB_000949ac;
    puStack_5a4 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_5cc,*(int *)(iStack_5ac + 0x3c),*(undefined4 *)PTR_DAT_0127d2c4);
    puStack_5e4 = (undefined4 *)PTR_DAT_0127d158;
    puStack_5e8 = (undefined4 *)PTR_DAT_0127d1a4;
    do {
      do {
        puStack_5a4 = (undefined4 *)0x5;
        iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_5cc,*puStack_5e4);
        if (iVar2 != 1) goto LAB_0009497c;
        puStack_5a4 = (undefined4 *)0x6;
        iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_5cc,*puStack_5e8);
        if (iVar2 == 0) {
          puStack_5a4 = (undefined4 *)0x1;
          func_0x00e899f0();
          iVar2 = extraout_r2_03;
        }
        puStack_5a4 = (undefined4 *)0x2;
        iStack_5e0 = iVar2;
        iVar2 = UIControl::get_Enable(iVar2,0);
      } while (iVar2 == 0);
      puStack_5a4 = (undefined4 *)0x3;
      func_0x00e97d5c(&uStack_5bc,8,iStack_5e0);
      puVar18 = puStack_568;
      puStack_5a4 = (undefined4 *)0x4;
      puStack_600 = puStack_568;
      puStack_5fc = puStack_564;
      puStack_5f8 = puStack_560;
      puStack_5f4 = puStack_55c;
      puStack_5f0 = puStack_558;
      puStack_5ec = puStack_5b8;
      iVar2 = (*(code *)*puStack_5b8)(uStack_5bc,uStack_574,iStack_570,iStack_56c);
    } while (iVar2 == 0);
    puVar3 = (undefined4 *)0x1;
    puVar16 = (undefined4 *)0x81;
    while( true ) {
      uVar5 = 0;
      iVar2 = *(int *)PTR____stack_chk_guard_0127c00c;
      puVar12 = (undefined4 *)0xffffffff;
      uStack_5dc = uStack_5cc;
      uStack_5d8 = uStack_5c8;
      uStack_5d4 = uStack_5c4;
      uStack_5d0 = uStack_5c0;
      puStack_5a4 = (undefined4 *)0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
      if (iVar4 == 0) break;
      puStack_5a4 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_5b4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_5a4 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_5b0)(uStack_5b4);
      if ((puVar16 == (undefined4 *)0x71) || (puVar16 != (undefined4 *)0x81)) {
LAB_0009491e:
        puStack_5a4 = (undefined4 *)0xffffffff;
        puStack_600 = puStack_568;
        puStack_5fc = puStack_564;
        puStack_5f8 = puStack_560;
        puStack_5f4 = puStack_55c;
        puStack_5f0 = puStack_558;
        puVar3 = (undefined4 *)UIPanelX::HandleInput(iStack_5ac,uStack_574,iStack_570,iStack_56c);
      }
      func_0x00e0bfa4(auStack_5a8);
      if (iVar2 == iStack_554) {
        return puVar3;
      }
      func_0x00e0bf54();
LAB_0009497c:
      puVar16 = (undefined4 *)0x71;
      puVar3 = (undefined4 *)0x0;
    }
  }
  puStack_5a4 = puVar12;
  func_0x00e899f0();
  puStack_5a4 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_5a4 = (undefined4 *)0xffffffff;
  uVar23 = func_0x00085808(uVar5);
  puVar12 = (undefined4 *)((ulonglong)uVar23 >> 0x20);
  iVar2 = (int)uVar23;
  iStack_614 = (int)puVar12 << 7;
  uStack_604 = 0x949db;
  fStack_624 = fVar20;
  uStack_620 = uVar19;
  uStack_61c = uVar5;
  puStack_618 = puVar18;
  puStack_610 = puVar3;
  puStack_60c = puVar16;
  piStack_608 = aiStack_4f8;
  if (cRam0141c74c == '\0') {
    uVar19 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar19;
    cRam0141c74c = '\x01';
  }
  if (puVar12 == *(undefined4 **)(iVar2 + 0x44)) {
    if (extraout_r2_04 != 3) {
      return *(undefined4 **)(iVar2 + 0x44);
    }
    if (*(int *)(iVar2 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_62c,0x14);
      uVar19 = (*(code *)*puStack_628)(uStack_62c);
      iVar4 = *(int *)(iVar2 + 8);
      if (iVar4 != 0) {
        uVar23 = FixedToFP(CONCAT44(uVar19,uVar19),0,0,0,0x20);
        uVar9 = func_0x00e0bf50(extraout_r3_00,(int)uVar23);
        uVar19 = func_0x00e97d9c(&uStack_62c,1,*(undefined4 *)PTR_DAT_0127d394,iVar4);
        uVar5 = 1;
        pcVar15 = (code *)*puStack_628;
        goto LAB_00094ae0;
      }
    }
  }
  else if (puVar12 != (undefined4 *)0x0) {
    iVar4 = *(int *)(iVar2 + 8);
    uVar19 = UIControl::get_Id(puVar12,0);
    if (iVar4 != 0) {
      func_0x00e97d9c(&uStack_62c,1,*(undefined4 *)PTR_DAT_0127d394,iVar4);
      uVar23 = FixedToFP(CONCAT44(uVar19,uVar19),0,0,0,0x20);
      uVar5 = 0;
      pcVar15 = (code *)*puStack_628;
      uVar9 = (undefined4)uVar23;
      uVar19 = uVar9;
LAB_00094ae0:
      puVar3 = (undefined4 *)(*pcVar15)(uVar19,uStack_62c,iVar2,uVar5,uVar9);
      return puVar3;
    }
  }
  puVar3 = (undefined4 *)func_0x00e899f0();
  puVar3[0x10] = 0xffffffff;
  if (cRam0141c68c == '\x01') {
    uVar19 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar19 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar19;
    cRam0141c68c = '\x01';
  }
  uVar19 = func_0x00e919f4(uVar19);
  System.Collections.ArrayList::_ctor(uVar19,0);
  puVar3[0xd] = uVar19;
  UIControl::_ctor(puVar3,0);
  UIControl::set_Visible(puVar3,0,0);
  *(undefined1 *)((int)puVar3 + 0x21) = 0;
  return puVar3;
}



// void UISliderNetStage__SetSelection (UISliderNetStage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x8f6d8

/* WARNING: Removing unreachable block (ram,0x00093b84) */
/* WARNING: Removing unreachable block (ram,0x00093cbe) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * UISliderNetStage::SetSelection(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar11;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r3;
  undefined4 extraout_r3_00;
  char *pcVar12;
  undefined4 *puVar13;
  char *pcVar14;
  undefined4 unaff_r6;
  char *pcVar15;
  code *pcVar16;
  undefined4 *puVar17;
  undefined4 unaff_r8;
  char *pcVar18;
  undefined4 *puVar19;
  float unaff_r11;
  undefined8 in_d0;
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
  undefined4 extraout_s3_01;
  float fVar20;
  char *pcVar21;
  undefined8 unaff_d10;
  undefined4 uVar22;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 in_d16;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  ulonglong uVar26;
  undefined4 uStack_60c;
  undefined4 *puStack_608;
  float fStack_604;
  undefined4 uStack_600;
  undefined4 uStack_5fc;
  undefined4 *puStack_5f8;
  int iStack_5f4;
  undefined4 *puStack_5f0;
  undefined4 *puStack_5ec;
  int *piStack_5e8;
  undefined4 uStack_5e4;
  undefined4 *puStack_5e0;
  undefined4 *puStack_5dc;
  undefined4 *puStack_5d8;
  undefined4 *puStack_5d4;
  undefined4 *puStack_5d0;
  undefined4 *puStack_5cc;
  undefined4 *puStack_5c8;
  undefined4 *puStack_5c4;
  int iStack_5c0;
  undefined4 uStack_5bc;
  undefined4 uStack_5b8;
  undefined4 uStack_5b4;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  undefined4 uStack_5a4;
  undefined4 uStack_5a0;
  undefined4 uStack_59c;
  undefined4 *puStack_598;
  undefined4 uStack_594;
  undefined4 *puStack_590;
  int iStack_58c;
  undefined1 auStack_588 [4];
  undefined4 *puStack_584;
  undefined *puStack_570;
  int iStack_56c;
  int *piStack_568;
  int iStack_564;
  undefined1 *puStack_560;
  undefined4 uStack_554;
  int iStack_550;
  int iStack_54c;
  undefined4 *puStack_548;
  undefined4 *puStack_544;
  undefined4 *puStack_540;
  undefined4 *puStack_53c;
  undefined4 *puStack_538;
  int iStack_534;
  float fStack_530;
  undefined4 uStack_52c;
  undefined4 uStack_528;
  char *pcStack_524;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  char *pcStack_4f0;
  int iStack_4ec;
  int iStack_4e8;
  int iStack_4e4;
  undefined4 uStack_4e0;
  int iStack_4dc;
  int aiStack_4d8 [2];
  undefined4 *puStack_4d0;
  undefined4 *puStack_4cc;
  undefined4 *puStack_4c8;
  undefined4 *puStack_4c4;
  undefined4 *puStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined4 *puStack_498;
  undefined1 auStack_494 [4];
  uint uStack_490;
  undefined *puStack_47c;
  int iStack_478;
  undefined4 *******pppppppuStack_474;
  int iStack_470;
  undefined1 *puStack_46c;
  float fStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  char *pcStack_454;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  char *pcStack_418;
  int iStack_414;
  int iStack_410;
  undefined4 uStack_408;
  char *pcStack_404;
  int ******ppppppiStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 *puStack_3f4;
  char *pcStack_3f0;
  char *pcStack_3ec;
  int ******ppppppiStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 *puStack_3dc;
  float fStack_3d8;
  undefined4 uStack_3d4;
  char *pcStack_3d0;
  int iStack_3cc;
  float fStack_3c8;
  char *pcStack_3c4;
  char *pcStack_3c0;
  char *pcStack_3bc;
  int *****pppppiStack_3b8;
  undefined4 uStack_3b4;
  char *pcStack_3b0;
  undefined4 uStack_3ac;
  undefined4 *puStack_374;
  undefined8 uStack_370;
  undefined8 uStack_368;
  int iStack_360;
  char *pcStack_35c;
  undefined1 auStack_358 [8];
  undefined4 uStack_350;
  undefined1 auStack_348 [4];
  undefined4 uStack_344;
  undefined4 auStack_338 [4];
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  char *pcStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  char *pcStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  char *pcStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  char *pcStack_2dc;
  float fStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  char *pcStack_2cc;
  undefined1 auStack_2c8 [16];
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  char *pcStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  char *pcStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  char *pcStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  char *pcStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  char *pcStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  char *pcStack_25c;
  undefined4 uStack_258;
  undefined4 *puStack_254;
  char acStack_250 [16];
  int ****ppppiStack_1f8;
  undefined4 uStack_1f4;
  char *pcStack_1f0;
  undefined4 *puStack_1ec;
  undefined4 *puStack_1e8;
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
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  undefined1 auStack_174 [4];
  char *pcStack_170;
  undefined *puStack_15c;
  int iStack_158;
  int ****ppppiStack_154;
  int iStack_150;
  undefined1 *puStack_14c;
  int ***pppiStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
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
  int ***pppiStack_84;
  int iStack_80;
  undefined1 *puStack_7c;
  int **ppiStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int iStack_c;
  
  puVar2 = *(undefined4 **)(param_1 + 0x44);
  if (puVar2 != (undefined4 *)0x0) {
    in_d16 = CONCAT44(param_2,param_2);
    in_d0 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),puVar2[0x1c]);
  }
  uVar23 = FixedToFP(in_d16,0,0,0,0x20);
  uVar23 = FloatVectorMult(uVar23,in_d0,2,0x20);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[0x16] = (int)uVar23;
    return puVar2;
  }
  iVar3 = func_0x00e899f0();
  iStack_c = 0x93703;
  ppiStack_18 = &piStack_10;
  if (*(int *)(iVar3 + 0x44) != 0) {
    return (undefined4 *)(uint)*(byte *)(*(int *)(iVar3 + 0x44) + 0x41);
  }
  piStack_10 = (int *)((int)register0x00000054 + -8);
  iStack_a8 = func_0x00e899f0(0);
  cVar1 = cRam0141c73c;
  uStack_14 = 0x93719;
  puStack_7c = (undefined1 *)&puStack_e0;
  iStack_88 = iRam00093978 + 0x93752;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  iStack_80 = (uRam0009397c | 1) + 0x93764;
  pppiStack_84 = &ppiStack_18;
  func_0x00e0bfbc(auStack_a4);
  if (cVar1 == '\0') {
    uStack_a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar4;
    uStack_a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_a0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar4;
    uStack_a0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar4;
    uStack_a0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar4;
    cRam0141c73c = '\x01';
  }
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_c8 = 0;
  if (*(int *)(iStack_a8 + 0x40) == 0) {
    uStack_a0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_a0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_c8,*(int *)(iStack_a8 + 0x40),*(undefined4 *)PTR_DAT_0127d2c4);
    puStack_e0 = (undefined4 *)PTR_DAT_0127d158;
    puStack_dc = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      uStack_a0 = 4;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c8,*puStack_e0);
      if (iVar3 != 1) break;
      uStack_a0 = 5;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_c8,*puStack_dc);
      if (iVar3 == 0) {
        uStack_a0 = 1;
        func_0x00e899f0();
      }
      uStack_a0 = 2;
      func_0x00e97d5c(&uStack_b8,5);
      uStack_a0 = 3;
      (*(code *)*puStack_b4)(uStack_b8);
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_d8 = uStack_c8;
    uStack_d4 = uStack_c4;
    uStack_d0 = uStack_c0;
    uStack_cc = uStack_bc;
    uStack_a0 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar3 != 0) {
      uStack_a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_a0 = 0xffffffff;
      (*(code *)*puStack_ac)(uStack_b0);
      uStack_a0 = 0xffffffff;
      UIPanelX::Draw(iStack_a8);
      puVar2 = (undefined4 *)func_0x00e0bfa4(auStack_a4);
      return puVar2;
    }
  }
  uStack_a0 = unaff_r6;
  func_0x00e899f0();
  uStack_a0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_a0 = 0xffffffff;
  iStack_17c = func_0x00e0bfa0();
  cVar1 = cRam0141c740;
  uStack_e4 = 0x93979;
  puStack_14c = (undefined1 *)&pcStack_1f0;
  iStack_158 = iRam00093d34 + 0x939ba;
  puStack_15c = PTR____gxx_personality_sj0_0127c070;
  iStack_150 = (uRam00093d38 | 1) + 0x939cc;
  ppppiStack_154 = &pppiStack_e8;
  pppiStack_e8 = &ppiStack_18;
  func_0x00e0bfbc(auStack_174,iStack_150,iStack_158,uRam00093c84);
  if (cVar1 == '\0') {
    pcStack_170 = (char *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar4;
    pcStack_170 = (char *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    pcStack_170 = (char *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar4;
    pcStack_170 = (char *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar4;
    pcStack_170 = (char *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar4;
    cRam0141c740 = '\x01';
  }
  uStack_1b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1a4 = 0;
  uStack_1b4 = 0;
  pcStack_170 = (char *)0xffffffff;
  uStack_1a0 = uStack_1b0;
  uStack_19c = uStack_1ac;
  uStack_198 = uStack_1a8;
  UIPanelX::Destory(iStack_17c);
  if (*(int *)(iStack_17c + 0x3c) == 0) {
LAB_00093bb0:
    uStack_178 = 0;
    if (*(int *)(iStack_17c + 0x40) == 0) {
LAB_00093ce0:
      puVar2 = (undefined4 *)func_0x00e0bfa4(auStack_174);
      return puVar2;
    }
    pcStack_1f0 = (char *)0x0;
    pcStack_170 = (char *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_1b4,*(int *)(iStack_17c + 0x40),*(undefined4 *)PTR_DAT_0127d2c4);
    puStack_1e8 = (undefined4 *)PTR_DAT_0127d158;
    puStack_1ec = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      pcStack_170 = (char *)0x7;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1b4,*puStack_1e8);
      pcVar15 = pcStack_1f0;
      if (iVar3 != 1) break;
      pcStack_170 = (char *)0x8;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_1b4,*puStack_1ec);
      if (iVar3 != 0) {
        pcStack_170 = (char *)0x5;
        func_0x00e97d5c(&uStack_18c,7);
        pcStack_170 = (char *)0x6;
        (*(code *)*puStack_188)(uStack_18c);
      }
    }
    pcVar14 = (char *)0xffffffff;
    uStack_1e4 = uStack_1b4;
    uStack_1e0 = uStack_1b0;
    uStack_1dc = uStack_1ac;
    uStack_1d8 = uStack_1a8;
    pcStack_170 = (char *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar3 != 0) {
      pcStack_170 = (char *)0xffffffff;
      func_0x00e97d9c(&uStack_184,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_170 = (char *)0xffffffff;
      (*(code *)*puStack_180)(uStack_184);
      if (*(int *)(iStack_17c + 0x40) != 0) {
        pcStack_170 = (char *)0xffffffff;
        func_0x00e97d5c(&uStack_184,0x17);
        pcStack_170 = (char *)0xffffffff;
        (*(code *)*puStack_180)(uStack_184);
        goto LAB_00093ce0;
      }
      goto LAB_00093cfc;
    }
  }
  else {
    pcStack_170 = (char *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_1c4,*(int *)(iStack_17c + 0x3c),*(undefined4 *)PTR_DAT_0127d2c4);
    uStack_1a4 = uStack_1c4;
    uStack_1a0 = uStack_1c0;
    uStack_19c = uStack_1bc;
    uStack_198 = uStack_1b8;
    puStack_1e8 = (undefined4 *)PTR_DAT_0127d158;
    puStack_1ec = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      pcStack_170 = (char *)0x3;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1a4,*puStack_1e8);
      if (iVar3 != 1) break;
      pcStack_170 = (char *)0x4;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_1a4,*puStack_1ec);
      if (iVar3 != 0) {
        pcStack_170 = (char *)0x1;
        func_0x00e97d5c(&uStack_194,7);
        pcStack_170 = (char *)0x2;
        (*(code *)*puStack_190)(uStack_194);
      }
    }
    pcVar14 = (char *)0x53;
    pcVar15 = (char *)0xffffffff;
    uStack_1d4 = uStack_1a4;
    uStack_1d0 = uStack_1a0;
    uStack_1cc = uStack_19c;
    uStack_1c8 = uStack_198;
    pcStack_170 = (char *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar3 != 0) {
      pcStack_170 = (char *)0xffffffff;
      func_0x00e97d9c(&uStack_184,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_170 = (char *)0xffffffff;
      (*(code *)*puStack_180)(uStack_184);
      if (*(int *)(iStack_17c + 0x3c) != 0) {
        pcStack_170 = (char *)0xffffffff;
        func_0x00e97d5c(&uStack_184,0x17);
        pcStack_170 = (char *)0xffffffff;
        (*(code *)*puStack_180)(uStack_184);
        goto LAB_00093bb0;
      }
LAB_00093cfc:
      pcStack_170 = (char *)0xffffffff;
      func_0x00e899f0();
    }
    pcStack_170 = pcVar15;
    func_0x00e899f0();
    pcStack_170 = (char *)0xffffffff;
    func_0x00085808(0);
    pcStack_170 = (char *)0xffffffff;
    func_0x00e0bfa0();
  }
  pcStack_170 = pcVar14;
  func_0x00e899f0();
  pcVar18 = (char *)0x0;
  pcStack_170 = (char *)0xffffffff;
  iVar3 = func_0x00085808(pcVar15);
  uStack_1f4 = 0x93d35;
  pcVar12 = acStack_250 + 0x20;
  fVar20 = 0.0;
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pcVar21 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_268 = 0;
  uStack_278 = 0;
  uStack_288 = 0;
  uStack_298 = 0;
  uStack_2a8 = 0;
  uVar26 = CONCAT44(uRam00093f00,&uStack_2b8);
  uStack_2b8 = 0;
  uStack_2b4 = uVar4;
  uStack_2b0 = uVar10;
  pcStack_2ac = pcVar21;
  uStack_2a4 = uVar4;
  uStack_2a0 = uVar10;
  pcStack_29c = pcVar21;
  uStack_294 = uVar4;
  uStack_290 = uVar10;
  pcStack_28c = pcVar21;
  uStack_284 = uVar4;
  uStack_280 = uVar10;
  pcStack_27c = pcVar21;
  uStack_274 = uVar4;
  uStack_270 = uVar10;
  pcStack_26c = pcVar21;
  uStack_264 = uVar4;
  uStack_260 = uVar10;
  pcStack_25c = pcVar21;
  ppppiStack_1f8 = &pppiStack_e8;
  if (*(int *)(iVar3 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_258,0x17);
    uVar26 = (*(code *)*puStack_254)(uStack_258);
    if (*(int *)(iVar3 + 0x44) != 0) {
      func_0x00e97d5c(&uStack_258,6);
      (*(code *)*puStack_254)(uStack_258);
      iVar5 = *(int *)(iVar3 + 0x44);
      uVar26 = (ulonglong)extraout_r1 << 0x20;
      if (iVar5 != 0) {
        pcStack_3b0 = (char *)0x0;
        UnityEngine.Mathf::Clamp
                  (0,*(undefined4 *)(iVar5 + 0x58),*(undefined4 *)(iVar5 + 0x50),
                   *(undefined4 *)(iVar5 + 0x54));
        uVar26 = (ulonglong)extraout_r1_00 << 0x20;
        if (*(int *)(iVar3 + 0x44) != 0) {
          pcVar12 = (char *)(iVar3 + 0x48);
          pcStack_35c = pcVar12;
          UnityEngine.Rect::get_x(pcVar12,0);
          UnityEngine.Rect::get_width(pcVar12,0);
          uVar6 = UnityEngine.Rect::get_y(pcVar12,0);
          unaff_d10 = CONCAT44(uVar6,uVar6);
          uVar26 = UnityEngine.Rect::get_height(pcVar12,0);
          unaff_d12 = FloatVectorMult(CONCAT44((int)uVar26,(int)uVar26),0x3f0000003f000000,2,0x20);
          if (*(int *)(iVar3 + 0x3c) != 0) {
            func_0x00e97d5c(&uStack_258,0x14);
            uVar26 = (*(code *)*puStack_254)(uStack_258);
            puStack_374 = (undefined4 *)uVar26;
            if (0 < (int)puStack_374) {
              unaff_d10 = FloatVectorAdd(unaff_d10,unaff_d12,2);
              unaff_d15 = 0x3f0000003f000000;
              unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),_UNK_00094180);
              unaff_d13 = 0x3f8000003f800000;
              pcVar15 = (char *)0x0;
              uStack_370 = FixedToFP(CONCAT44(puStack_374,puStack_374),0,0,0,0x20);
              do {
                puStack_374 = (undefined4 *)uVar26;
                if (*(int *)(iVar3 + 0x3c) == 0) goto LAB_00094238;
                func_0x00e97d5c(&uStack_258,0x1f);
                uVar23 = (*(code *)*puStack_254)(uStack_258,pcVar15);
                pcVar12 = (char *)uVar23;
                iVar5 = 0;
                if (pcVar12 != (char *)0x0) {
                  iVar5 = *(int *)(iVar3 + 0x44);
                }
                uVar26 = CONCAT44((int)((ulonglong)uVar23 >> 0x20),iVar5);
                if (pcVar12 == (char *)0x0 || iVar5 == 0) goto LAB_00094238;
                iStack_360 = *(int *)(pcVar12 + 0x3c);
                uVar22 = *(undefined4 *)(iVar5 + 0x70);
                pcVar18 = *(char **)(pcVar12 + 0x44);
                pcStack_3b0 = (char *)0x0;
                uVar6 = UnityEngine.Mathf::Clamp
                                  (0,*(undefined4 *)(iVar5 + 0x58),*(undefined4 *)(iVar5 + 0x50),
                                   *(undefined4 *)(iVar5 + 0x54));
                uVar23 = FixedToFP(CONCAT44(pcVar15,pcVar15),0,0,0,0x20);
                uVar23 = FloatVectorMult(uVar23,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar22)
                                         ,2,0x20);
                unaff_d11 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 0x5c)),0,0,0,0x20
                                     );
                uVar23 = FloatVectorAdd(unaff_d10,uVar23,2);
                uVar23 = FloatVectorSub(uVar23,CONCAT44(uVar6,uVar6),2,0x20);
                uVar24 = FloatVectorMult(unaff_d11,0xbf000000bf000000,2,0x20);
                unaff_d14 = FloatVectorAdd(uVar23,uVar24,2);
                fVar7 = (float)UnityEngine.Rect::get_y(pcStack_35c,0);
                uVar23 = FloatVectorAdd(unaff_d11,unaff_d14,2);
                if (fVar7 <= (float)uVar23) {
                  pcVar14 = *(char **)(iVar3 + 0x5c);
                  uVar6 = UnityEngine.Rect::get_y(pcStack_35c,0);
                  iVar5 = *(int *)(iVar3 + 0x44);
                  uVar26 = CONCAT44(iVar5,uVar6);
                  if (iVar5 == 0) goto LAB_00094238;
                  uVar23 = FixedToFP(CONCAT44(pcVar14,pcVar14),0,0,0,0x20);
                  uVar25 = FloatVectorMult(uStack_370,
                                           CONCAT44(extraout_s1_01,*(undefined4 *)(iVar5 + 0x70)),2,
                                           0x20);
                  uVar24 = FloatVectorAdd(unaff_d14,uVar23,2);
                  uVar23 = FloatVectorAdd(CONCAT44(uVar6,uVar6),uVar25,2);
                  if ((float)uVar23 < (float)uVar24) {
                    pcVar14 = *(char **)(iVar3 + 0x5c);
                    uVar8 = UnityEngine.Rect::get_y(pcStack_35c,0);
                    uVar26 = (ulonglong)uVar8;
                    if (*(int *)(iVar3 + 0x44) == 0) goto LAB_00094238;
                    uVar23 = FixedToFP(CONCAT44(pcVar14,pcVar14),0,0,0,0x20);
                    uVar24 = FloatVectorMult(uStack_370,
                                             CONCAT44(extraout_s1_02,
                                                      *(undefined4 *)(*(int *)(iVar3 + 0x44) + 0x70)
                                                     ),2,0x20);
                    uVar23 = FloatVectorAdd(unaff_d14,uVar23,2);
                    unaff_d11 = FloatVectorAdd(CONCAT44(uVar8,uVar8),uVar24,2);
                    uVar26 = UnityEngine.Rect::get_y(pcStack_35c,0);
                    uVar24 = FloatVectorSub(uVar23,unaff_d11,2,0x20);
                    uVar23 = FixedToFP(CONCAT44(extraout_s1_03,*(undefined4 *)(iVar3 + 0x5c)),0,0,0,
                                       0x20);
                    uVar23 = FloatVectorSub(CONCAT44((int)uVar26,(int)uVar26),uVar23,2,0x20);
                    unaff_d14 = FloatVectorAdd(uVar24,uVar23,2);
                  }
                }
                else {
                  uVar8 = UnityEngine.Rect::get_y(pcStack_35c,0);
                  uVar26 = (ulonglong)uVar8;
                  if (*(int *)(iVar3 + 0x44) == 0) goto LAB_00094238;
                  uStack_368 = CONCAT44(uVar8,uVar8);
                  unaff_d11 = FloatVectorMult(uStack_370,
                                              CONCAT44(extraout_s1_00,
                                                       *(undefined4 *)
                                                        (*(int *)(iVar3 + 0x44) + 0x70)),2,0x20);
                  uVar26 = UnityEngine.Rect::get_y(pcStack_35c,0);
                  uVar24 = FloatVectorAdd(uStack_368,unaff_d11,2);
                  uVar23 = FloatVectorSub(CONCAT44((int)uVar26,(int)uVar26),unaff_d14,2,0x20);
                  unaff_d14 = FloatVectorSub(uVar24,uVar23,2,0x20);
                }
                uStack_368 = CONCAT44(uStack_368._4_4_,pcVar15);
                if (pcVar18 == (char *)0x0) goto LAB_00094238;
                UIImage::get_Rect(auStack_2c8,pcVar18,0);
                pcVar14 = pcStack_35c;
                uVar6 = UnityEngine.Rect::get_x(pcStack_35c,0);
                uVar23 = FixedToFP(CONCAT44(extraout_s1_04,*(undefined4 *)(iVar3 + 0x58)),0,0,0,0x20
                                  );
                pcVar15 = (char *)0x0;
                uStack_3ac = 0;
                uVar24 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(iVar3 + 0x5c)),0,0,0,0x20);
                pcStack_3b0 = (char *)uVar24;
                fStack_2d8 = fVar20;
                uStack_2d4 = uVar4;
                uStack_2d0 = uVar10;
                pcStack_2cc = pcVar21;
                UnityEngine.Rect::_ctor(pcStack_3b0,&fStack_2d8,uVar6,(int)unaff_d14,(int)uVar23);
                pcStack_3b0 = pcStack_2cc;
                UISliderNetStage.UIStageIcon::set_Rect(pcVar12,fStack_2d8,uStack_2d4,uStack_2d0);
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar3 + 0x5c));
                unaff_r11 = (float)UnityEngine.Rect::get_height(pcVar14,0);
                UIImage::get_Rect(&uStack_2e8,pcVar18,0);
                uStack_288 = uStack_2e8;
                uStack_284 = uStack_2e4;
                uStack_280 = uStack_2e0;
                pcStack_27c = pcStack_2dc;
                UnityEngine.Rect::get_x(&uStack_288,0);
                UIImage::get_Rect(&uStack_2f8,pcVar18,0);
                uStack_298 = uStack_2f8;
                uStack_294 = uStack_2f4;
                uStack_290 = uStack_2f0;
                pcStack_28c = pcStack_2ec;
                UnityEngine.Rect::get_width(&uStack_298,0);
                UIImage::get_Rect(&uStack_308,pcVar18,0);
                uStack_2a8 = uStack_308;
                uStack_2a4 = uStack_304;
                uStack_2a0 = uStack_300;
                pcStack_29c = pcStack_2fc;
                UnityEngine.Rect::get_y(&uStack_2a8,0);
                UIImage::get_Rect(&uStack_318,pcVar18,0);
                uStack_2b8 = uStack_318;
                uStack_2b4 = uStack_314;
                uStack_2b0 = uStack_310;
                pcStack_2ac = pcStack_30c;
                UnityEngine.Rect::get_height(&uStack_2b8,0);
                uVar23 = FixedToFP(unaff_d11,0,0,0,0x20);
                uVar23 = FloatVectorMult(uVar23,0x3f0000003f000000,2,0x20);
                uVar23 = FloatVectorAdd(unaff_d14,uVar23,2);
                uVar23 = FloatVectorSub(unaff_d10,uVar23,2,0x20);
                uVar23 = FloatVectorAbsolute(uVar23,4);
                uVar23 = FloatVectorSub(0x3f8000003f800000,
                                        CONCAT44(unaff_r11,(float)uVar23 / unaff_r11),2,0x20);
                unaff_d14 = FloatVectorMax(unaff_d12,uVar23,2,0x20);
                if (0.0 < (float)unaff_d14) {
                  unaff_d14 = FloatVectorMin(0x3f8000003f800000,unaff_d14,2,0x20);
                  pcStack_3b0 = (char *)0x3f800000;
                  uStack_3ac = 0;
                  uVar6 = (undefined4)unaff_d14;
                  UnityEngine.Color::_ctor(&uStack_268,uVar6,uVar6,uVar6);
                  pcStack_3b0 = pcStack_25c;
                  uStack_3ac = 0;
                  UIImage::SetColor(pcVar18,uStack_268,uStack_264,uStack_260);
                  uVar23 = FixedToFP(CONCAT44(extraout_s1_05,*(undefined4 *)(iVar3 + 0x58)),0,0,0,
                                     0x20);
                  uStack_31c = 0;
                  uVar24 = FixedToFP(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar3 + 0x5c)),0,0,0,
                                     0x20);
                  uStack_320 = 0;
                  uVar23 = FloatVectorMult(unaff_d14,uVar23,2,0x20);
                  uVar24 = FloatVectorMult(unaff_d14,uVar24,2,0x20);
                  UnityEngine.Vector2::_ctor(&uStack_320,(int)uVar23,(int)uVar24,0);
                  UIImage::SetSize(pcVar18,uStack_320,uStack_31c,0);
                  pcVar14 = pcVar12 + 0x40;
                  if (*pcVar14 != '\0') {
                    uVar23 = FixedToFP(CONCAT44(extraout_s1_06,*(undefined4 *)(iVar3 + 0x60)),0,0,0,
                                       0x20);
                    uStack_324 = 0;
                    uVar24 = FixedToFP(CONCAT44(extraout_s3_01,*(undefined4 *)(iVar3 + 100)),0,0,0,
                                       0x20);
                    uStack_328 = 0;
                    uVar23 = FloatVectorMult(unaff_d14,uVar23,2,0x20);
                    uVar24 = FloatVectorMult(unaff_d14,uVar24,2,0x20);
                    uVar23 = FPToFixed(uVar23,0,0,3,0x20);
                    uVar24 = FPToFixed(uVar24,0,0,3,0x20);
                    uVar23 = FixedToFP(uVar23,0,0,0,0x20);
                    uVar24 = FixedToFP(uVar24,0,0,0,0x20);
                    UnityEngine.Vector2::_ctor(&uStack_328,(int)uVar23,(int)uVar24,0);
                    uVar26 = (ulonglong)extraout_r1_01 << 0x20;
                    if (iStack_360 == 0) goto LAB_00094238;
                    UIImage::SetSize(iStack_360,uStack_328,uStack_324,0);
                  }
                }
                pcVar14 = pcVar12 + 0x40;
                if (*pcVar14 != '\0') {
                  UnityEngine.Color::get_gray(auStack_338,0,0);
                  uVar22 = auStack_338[0];
                  UnityEngine.Color::get_gray(auStack_348,0,0);
                  uVar6 = uStack_344;
                  unaff_r11 = 0.0;
                  UnityEngine.Color::get_gray(auStack_358,0,0);
                  pcStack_3b0 = (char *)0x3f800000;
                  uStack_3ac = 0;
                  pcVar14 = (char *)0x0;
                  UnityEngine.Color::_ctor(&uStack_278,uVar22,uVar6,uStack_350);
                  pcStack_3b0 = pcStack_26c;
                  uStack_3ac = 0;
                  UIImage::SetColor(pcVar18,uStack_278,uStack_274,uStack_270);
                }
                pcVar15 = (char *)0x0;
                pcStack_3b0 = *(char **)(iVar3 + 0x54);
                uStack_3ac = 0;
                UIControlVisible::SetClip
                          (pcVar18,*(undefined4 *)(iVar3 + 0x48),*(undefined4 *)(iVar3 + 0x4c),
                           *(undefined4 *)(iVar3 + 0x50));
                uVar26 = (ulonglong)extraout_r1_02 << 0x20;
                if (iStack_360 == 0) goto LAB_00094238;
                pcVar18 = *(char **)(iVar3 + 0x54);
                uStack_3ac = 0;
                pcStack_3b0 = pcVar18;
                uVar6 = UIControlVisible::SetClip
                                  (iStack_360,*(undefined4 *)(iVar3 + 0x48),
                                   *(undefined4 *)(iVar3 + 0x4c),*(undefined4 *)(iVar3 + 0x50));
                *(int *)(pcVar12 + 0x48) = (int)unaff_d14;
                Sort(uVar6,iVar3,pcVar12);
                uVar26 = CONCAT44(extraout_r1_03,puStack_374);
                pcVar15 = (char *)((int)uStack_368 + 1);
              } while ((int)pcVar15 < (int)puStack_374);
            }
            return puStack_374;
          }
        }
      }
    }
  }
LAB_00094238:
  uVar23 = func_0x00e899f0((int)uVar26,(int)(uVar26 >> 0x20));
  iVar11 = (int)((ulonglong)uVar23 >> 0x20);
  iVar5 = (int)uVar23;
  uStack_3b4 = 0x9423d;
  fStack_3d8 = fVar20;
  uStack_3d4 = uVar4;
  pcStack_3d0 = pcVar18;
  iStack_3cc = iVar3;
  fStack_3c8 = unaff_r11;
  pcStack_3c4 = pcVar12;
  pcStack_3c0 = pcVar14;
  pcStack_3bc = pcVar15;
  pppppiStack_3b8 = &ppppiStack_1f8;
  if (*(int *)(iVar5 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_3e0,0x14);
    iVar3 = (*(code *)*puStack_3dc)(uStack_3e0);
    if (iVar3 == 0) {
      if (*(int *)(iVar5 + 0x40) != 0) {
        func_0x00e97d5c(&uStack_3e0,0x16);
        (*(code *)*puStack_3dc)(uStack_3e0,iVar11);
        return (undefined4 *)0x1;
      }
    }
    else {
      iVar3 = extraout_r2;
      if (iVar11 != 0) {
        iVar3 = *(int *)(iVar5 + 0x40);
      }
      if (iVar11 != 0 && iVar3 != 0) {
        fVar20 = *(float *)(iVar11 + 0x48);
        func_0x00e97d5c(&uStack_3e0,0x14);
        pcVar12 = (char *)(*(code *)*puStack_3dc)(uStack_3e0);
        if (*(int *)(iVar5 + 0x40) != 0) {
          func_0x00e97d5c(&uStack_3e0,0x1f);
          iVar9 = (*(code *)*puStack_3dc)(uStack_3e0,0);
          iVar3 = extraout_r2_00;
          if (iVar9 != 0) {
            iVar3 = *(int *)(iVar5 + 0x40);
          }
          if (iVar9 != 0 && iVar3 != 0) {
            if (fVar20 <= *(float *)(iVar9 + 0x48)) {
              func_0x00e97d5c(&uStack_3e0,0x1d);
              pcVar12 = (char *)0x0;
              pcVar16 = (code *)*puStack_3dc;
              goto LAB_0009439e;
            }
            pcVar18 = pcVar12 + -1;
            func_0x00e97d5c(&uStack_3e0,0x1f);
            iVar3 = (*(code *)*puStack_3dc)(uStack_3e0,pcVar18);
            if (iVar3 != 0) {
              if (*(float *)(iVar3 + 0x48) <= fVar20) {
                if (*(int *)(iVar5 + 0x40) != 0) {
                  func_0x00e97d5c(&uStack_3e0,0x1d);
                  pcVar16 = (code *)*puStack_3dc;
                  goto LAB_0009439e;
                }
              }
              else {
                if ((int)pcVar18 < 2) {
                  pcVar12 = (char *)0x0;
                }
                else {
                  pcVar14 = (char *)0x0;
                  pcVar15 = pcVar18;
                  do {
                    if (*(int *)(iVar5 + 0x40) == 0) goto LAB_000943b0;
                    pcVar12 = (char *)((int)pcVar18 / 2);
                    func_0x00e97d5c(&uStack_3e0,0x1f);
                    iVar3 = (*(code *)*puStack_3dc)(uStack_3e0,pcVar12);
                    if (iVar3 == 0) goto LAB_000943b0;
                    if (fVar20 == *(float *)(iVar3 + 0x48)) break;
                    if (NAN(fVar20) || NAN(*(float *)(iVar3 + 0x48))) {
                      pcVar15 = pcVar12;
                    }
                    else {
                      pcVar14 = pcVar12;
                    }
                    pcVar12 = pcVar14;
                    pcVar18 = pcVar12 + (int)pcVar15;
                    pcVar14 = pcVar12;
                  } while (1 < (int)pcVar15 - (int)pcVar12);
                }
                if (*(int *)(iVar5 + 0x40) != 0) {
                  func_0x00e97d5c(&uStack_3e0,0x1d);
                  pcVar12 = pcVar12 + 1;
                  pcVar16 = (code *)*puStack_3dc;
LAB_0009439e:
                  (*pcVar16)(uStack_3e0,pcVar12,iVar11);
                  return (undefined4 *)0x1;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000943b0:
  uVar23 = func_0x00e899f0();
  uVar6 = (undefined4)((ulonglong)uVar23 >> 0x20);
  uStack_3e4 = 0x943b5;
  pcStack_3f0 = pcVar12;
  pcStack_3ec = pcVar14;
  ppppppiStack_3e8 = &pppppiStack_3b8;
  if (*(int *)((int)uVar23 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_3f8,0x1f);
    iVar3 = (*(code *)*puStack_3f4)(uStack_3f8,uVar6);
    if (iVar3 != 0) {
      puVar2 = (undefined4 *)UIControl::set_Enable(iVar3,extraout_r2_01,0);
      return puVar2;
    }
  }
  uVar23 = func_0x00e899f0();
  puStack_4c8 = (undefined4 *)((ulonglong)uVar23 >> 0x20);
  uStack_3fc = 0x943e7;
  pppppppuStack_474 = &ppppppiStack_400;
  puStack_46c = (undefined1 *)&puStack_4d0;
  uVar22 = 0x141c744;
  iStack_478 = iRam00094624 + 0x94422;
  uVar8 = (uint)bRam0141c744;
  puStack_47c = PTR____gxx_personality_sj0_0127c070;
  iStack_470 = (uRam00094628 | 1) + 0x9443a;
  fStack_460 = fVar20;
  uStack_45c = uVar4;
  uStack_458 = uVar10;
  pcStack_454 = pcVar21;
  uStack_450 = unaff_d10;
  uStack_448 = unaff_d11;
  uStack_440 = unaff_d12;
  uStack_438 = unaff_d13;
  uStack_430 = unaff_d14;
  uStack_428 = unaff_d15;
  pcStack_418 = pcVar18;
  iStack_414 = iVar11;
  iStack_410 = iVar5;
  uStack_408 = uVar6;
  pcStack_404 = pcVar15;
  ppppppiStack_400 = (int ******)&ppppppiStack_3e8;
  func_0x00e0bfbc(auStack_494);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_490 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar6;
    uStack_490 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_490 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar6;
    uStack_490 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar6;
    uStack_490 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar6;
    bRam0141c744 = 1;
  }
  uStack_4a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4ac = 0;
  iVar3 = *(int *)((int)uVar23 + 0x3c);
  if (iVar3 == 0) {
    uStack_490 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_490 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_4ac,iVar3,*(undefined4 *)PTR_DAT_0127d2c4);
    puStack_4c0 = (undefined4 *)PTR_DAT_0127d158;
    puStack_4c4 = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      uStack_490 = 3;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_4ac,*puStack_4c0);
      if (iVar3 != 1) break;
      uStack_490 = 4;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_4ac,*puStack_4c4);
      if (iVar3 == 0) {
        uStack_490 = 1;
        iVar3 = func_0x00e899f0();
      }
      uStack_490 = 2;
      UIControl::set_Enable(iVar3,puStack_4c8,0);
    }
    pcVar18 = (char *)0x0;
    uVar22 = 1;
    uVar8 = 0xffffffff;
    uStack_4bc = uStack_4ac;
    uStack_4b8 = uStack_4a8;
    uStack_4b4 = uStack_4a4;
    uStack_4b0 = uStack_4a0;
    uStack_490 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar3 != 0) {
      uStack_490 = 0xffffffff;
      func_0x00e97d9c(&uStack_49c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_490 = 0xffffffff;
      (*(code *)*puStack_498)(uStack_49c);
      puVar2 = (undefined4 *)func_0x00e0bfa4(auStack_494);
      return puVar2;
    }
  }
  uStack_490 = uVar8;
  func_0x00e899f0();
  uStack_490 = 0xffffffff;
  func_0x00085808(pcVar18);
  uStack_490 = 0xffffffff;
  uVar23 = func_0x00e0bfa0();
  puVar17 = puStack_4c4;
  puVar19 = puStack_4c8;
  uStack_554 = (undefined4)((ulonglong)uVar23 >> 0x20);
  iStack_58c = (int)uVar23;
  aiStack_4d8[0] = (int)&uStack_428 + 2;
  iStack_4e4 = extraout_r3 << 4;
  iStack_4dc = extraout_r2_02 << 4;
  aiStack_4d8[1] = 0x94623;
  puStack_560 = (undefined1 *)&puStack_5e0;
  iVar3 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar6 = 0x141c748;
  puVar2 = &uStack_554;
  puStack_538 = puStack_4c0;
  puStack_53c = puStack_4c4;
  puStack_540 = puStack_4c8;
  puStack_548 = puStack_4d0;
  puStack_544 = puStack_4cc;
  puVar13 = (undefined4 *)(uint)bRam0141c748;
  puStack_570 = PTR____gxx_personality_sj0_0127c070;
  iStack_56c = iRam000949dc + 0x946aa;
  iStack_564 = (uRam000949e0 | 1) + 0x946b2;
  piStack_568 = aiStack_4d8;
  iStack_550 = extraout_r2_02;
  iStack_54c = extraout_r3;
  iStack_534 = iVar3;
  fStack_530 = fVar20;
  uStack_52c = uVar4;
  uStack_528 = uVar10;
  pcStack_524 = pcVar21;
  uStack_520 = unaff_d10;
  uStack_518 = unaff_d11;
  uStack_510 = unaff_d12;
  uStack_508 = unaff_d13;
  uStack_500 = unaff_d14;
  uStack_4f8 = unaff_d15;
  pcStack_4f0 = pcVar18;
  iStack_4ec = iVar11;
  iStack_4e8 = iVar5;
  uStack_4e0 = uVar22;
  func_0x00e0bfbc(auStack_588);
  if (puVar13 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0xffffffff;
    puStack_584 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar10;
    puStack_584 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    puStack_584 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar10;
    puStack_584 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar10;
    puStack_584 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar10;
    bRam0141c748 = 1;
  }
  uStack_5a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_5ac = 0;
  if (*(int *)(iStack_58c + 0x44) == 0) {
LAB_000949ac:
    puStack_584 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_000949b6:
    puStack_584 = (undefined4 *)uVar6;
    func_0x00e899f0();
  }
  else {
    uVar6 = 0xffffffff;
    puStack_584 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_594,8);
    puVar19 = puStack_538;
    puVar2 = puStack_544;
    puVar13 = puStack_548;
    puVar17 = puStack_590;
    puStack_584 = (undefined4 *)0xffffffff;
    puStack_5e0 = puStack_548;
    puStack_5dc = puStack_544;
    puStack_5d8 = puStack_540;
    puStack_5d4 = puStack_53c;
    puStack_5d0 = puStack_538;
    puStack_5cc = puStack_590;
    (*(code *)*puStack_590)(uStack_594,uStack_554,iStack_550,iStack_54c);
    if (*(int *)(iStack_58c + 0x44) == 0) goto LAB_000949b6;
    if (*(char *)(*(int *)(iStack_58c + 0x44) + 0x41) != '\0') goto LAB_0009491e;
    if (*(int *)(iStack_58c + 0x3c) == 0) goto LAB_000949ac;
    puStack_584 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_5ac,*(int *)(iStack_58c + 0x3c),*(undefined4 *)PTR_DAT_0127d2c4);
    puStack_5c4 = (undefined4 *)PTR_DAT_0127d158;
    puStack_5c8 = (undefined4 *)PTR_DAT_0127d1a4;
    do {
      do {
        puStack_584 = (undefined4 *)0x5;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_5ac,*puStack_5c4);
        if (iVar3 != 1) goto LAB_0009497c;
        puStack_584 = (undefined4 *)0x6;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_5ac,*puStack_5c8);
        if (iVar3 == 0) {
          puStack_584 = (undefined4 *)0x1;
          func_0x00e899f0();
          iVar3 = extraout_r2_03;
        }
        puStack_584 = (undefined4 *)0x2;
        iStack_5c0 = iVar3;
        iVar3 = UIControl::get_Enable(iVar3,0);
      } while (iVar3 == 0);
      puStack_584 = (undefined4 *)0x3;
      func_0x00e97d5c(&uStack_59c,8,iStack_5c0);
      puVar19 = puStack_548;
      puStack_584 = (undefined4 *)0x4;
      puStack_5e0 = puStack_548;
      puStack_5dc = puStack_544;
      puStack_5d8 = puStack_540;
      puStack_5d4 = puStack_53c;
      puStack_5d0 = puStack_538;
      puStack_5cc = puStack_598;
      iVar3 = (*(code *)*puStack_598)(uStack_59c,uStack_554,iStack_550,iStack_54c);
    } while (iVar3 == 0);
    puVar2 = (undefined4 *)0x1;
    puVar17 = (undefined4 *)0x81;
    while( true ) {
      uVar6 = 0;
      iVar3 = *(int *)PTR____stack_chk_guard_0127c00c;
      puVar13 = (undefined4 *)0xffffffff;
      uStack_5bc = uStack_5ac;
      uStack_5b8 = uStack_5a8;
      uStack_5b4 = uStack_5a4;
      uStack_5b0 = uStack_5a0;
      puStack_584 = (undefined4 *)0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
      if (iVar5 == 0) break;
      puStack_584 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_594,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_584 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_590)(uStack_594);
      if ((puVar17 == (undefined4 *)0x71) || (puVar17 != (undefined4 *)0x81)) {
LAB_0009491e:
        puStack_584 = (undefined4 *)0xffffffff;
        puStack_5e0 = puStack_548;
        puStack_5dc = puStack_544;
        puStack_5d8 = puStack_540;
        puStack_5d4 = puStack_53c;
        puStack_5d0 = puStack_538;
        puVar2 = (undefined4 *)UIPanelX::HandleInput(iStack_58c,uStack_554,iStack_550,iStack_54c);
      }
      func_0x00e0bfa4(auStack_588);
      if (iVar3 == iStack_534) {
        return puVar2;
      }
      func_0x00e0bf54();
LAB_0009497c:
      puVar17 = (undefined4 *)0x71;
      puVar2 = (undefined4 *)0x0;
    }
  }
  puStack_584 = puVar13;
  func_0x00e899f0();
  puStack_584 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_584 = (undefined4 *)0xffffffff;
  uVar23 = func_0x00085808(uVar6);
  puVar13 = (undefined4 *)((ulonglong)uVar23 >> 0x20);
  iVar3 = (int)uVar23;
  iStack_5f4 = (int)puVar13 << 7;
  uStack_5e4 = 0x949db;
  fStack_604 = fVar20;
  uStack_600 = uVar4;
  uStack_5fc = uVar6;
  puStack_5f8 = puVar19;
  puStack_5f0 = puVar2;
  puStack_5ec = puVar17;
  piStack_5e8 = aiStack_4d8;
  if (cRam0141c74c == '\0') {
    uVar4 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    cRam0141c74c = '\x01';
  }
  puVar2 = puStack_5e0;
  if (puVar13 == *(undefined4 **)(iVar3 + 0x44)) {
    if (extraout_r2_04 != 3) {
      return *(undefined4 **)(iVar3 + 0x44);
    }
    if (*(int *)(iVar3 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_60c,0x14);
      uVar4 = (*(code *)*puStack_608)(uStack_60c);
      iVar5 = *(int *)(iVar3 + 8);
      if (iVar5 != 0) {
        uVar23 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        uVar10 = func_0x00e0bf50(extraout_r3_00,(int)uVar23);
        uVar4 = func_0x00e97d9c(&uStack_60c,1,*(undefined4 *)PTR_DAT_0127d394,iVar5);
        uVar6 = 1;
        pcVar16 = (code *)*puStack_608;
        goto LAB_00094ae0;
      }
    }
  }
  else if (puVar13 != (undefined4 *)0x0) {
    iVar5 = *(int *)(iVar3 + 8);
    uVar4 = UIControl::get_Id(puVar13,0);
    if (iVar5 != 0) {
      func_0x00e97d9c(&uStack_60c,1,*(undefined4 *)PTR_DAT_0127d394,iVar5);
      uVar23 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
      uVar6 = 0;
      pcVar16 = (code *)*puStack_608;
      uVar10 = (undefined4)uVar23;
      uVar4 = uVar10;
LAB_00094ae0:
      puVar2 = (undefined4 *)(*pcVar16)(uVar4,uStack_60c,iVar3,uVar6,uVar10,puVar2,puStack_608);
      return puVar2;
    }
  }
  puVar2 = (undefined4 *)func_0x00e899f0();
  puVar2[0x10] = 0xffffffff;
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



// bool UISliderNetStage__GetScrollerState (UISliderNetStage_o* __this, const MethodInfo* method);
// RVA 0x8f704

/* WARNING: Removing unreachable block (ram,0x00093b84) */
/* WARNING: Removing unreachable block (ram,0x00093cbe) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * UISliderNetStage::GetScrollerState(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar11;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r3;
  undefined4 extraout_r3_00;
  char *pcVar12;
  undefined4 *puVar13;
  char *pcVar14;
  undefined4 unaff_r6;
  char *pcVar15;
  code *pcVar16;
  undefined4 *puVar17;
  undefined4 unaff_r8;
  char *pcVar18;
  undefined4 *puVar19;
  float unaff_r11;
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
  undefined4 extraout_s3_01;
  float fVar20;
  char *pcVar21;
  undefined8 unaff_d10;
  undefined4 uVar22;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar23;
  undefined8 uVar24;
  ulonglong uVar25;
  undefined8 uVar26;
  undefined4 uStack_60c;
  undefined4 *puStack_608;
  float fStack_604;
  undefined4 uStack_600;
  undefined4 uStack_5fc;
  undefined4 *puStack_5f8;
  int iStack_5f4;
  undefined4 *puStack_5f0;
  undefined4 *puStack_5ec;
  int *piStack_5e8;
  undefined4 uStack_5e4;
  undefined4 *puStack_5e0;
  undefined4 *puStack_5dc;
  undefined4 *puStack_5d8;
  undefined4 *puStack_5d4;
  undefined4 *puStack_5d0;
  undefined4 *puStack_5cc;
  undefined4 *puStack_5c8;
  undefined4 *puStack_5c4;
  int iStack_5c0;
  undefined4 uStack_5bc;
  undefined4 uStack_5b8;
  undefined4 uStack_5b4;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  undefined4 uStack_5a4;
  undefined4 uStack_5a0;
  undefined4 uStack_59c;
  undefined4 *puStack_598;
  undefined4 uStack_594;
  undefined4 *puStack_590;
  int iStack_58c;
  undefined1 auStack_588 [4];
  undefined4 *puStack_584;
  undefined *puStack_570;
  int iStack_56c;
  int *piStack_568;
  int iStack_564;
  undefined1 *puStack_560;
  undefined4 uStack_554;
  int iStack_550;
  int iStack_54c;
  undefined4 *puStack_548;
  undefined4 *puStack_544;
  undefined4 *puStack_540;
  undefined4 *puStack_53c;
  undefined4 *puStack_538;
  int iStack_534;
  float fStack_530;
  undefined4 uStack_52c;
  undefined4 uStack_528;
  char *pcStack_524;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  char *pcStack_4f0;
  int iStack_4ec;
  int iStack_4e8;
  int iStack_4e4;
  undefined4 uStack_4e0;
  int iStack_4dc;
  int aiStack_4d8 [2];
  undefined4 *puStack_4d0;
  undefined4 *puStack_4cc;
  undefined4 *puStack_4c8;
  undefined4 *puStack_4c4;
  undefined4 *puStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined4 *puStack_498;
  undefined1 auStack_494 [4];
  uint uStack_490;
  undefined *puStack_47c;
  int iStack_478;
  int ******ppppppiStack_474;
  int iStack_470;
  undefined1 *puStack_46c;
  float fStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  char *pcStack_454;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  char *pcStack_418;
  int iStack_414;
  int iStack_410;
  undefined4 uStack_408;
  char *pcStack_404;
  int ******ppppppiStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 *puStack_3f4;
  char *pcStack_3f0;
  char *pcStack_3ec;
  int *****pppppiStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 *puStack_3dc;
  float fStack_3d8;
  undefined4 uStack_3d4;
  char *pcStack_3d0;
  int iStack_3cc;
  float fStack_3c8;
  char *pcStack_3c4;
  char *pcStack_3c0;
  char *pcStack_3bc;
  int ****ppppiStack_3b8;
  undefined4 uStack_3b4;
  char *pcStack_3b0;
  undefined4 uStack_3ac;
  undefined4 *puStack_374;
  undefined8 uStack_370;
  undefined8 uStack_368;
  int iStack_360;
  char *pcStack_35c;
  undefined1 auStack_358 [8];
  undefined4 uStack_350;
  undefined1 auStack_348 [4];
  undefined4 uStack_344;
  undefined4 auStack_338 [4];
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  char *pcStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  char *pcStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  char *pcStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  char *pcStack_2dc;
  float fStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  char *pcStack_2cc;
  undefined1 auStack_2c8 [16];
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  char *pcStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  char *pcStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  char *pcStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  char *pcStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  char *pcStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  char *pcStack_25c;
  undefined4 uStack_258;
  undefined4 *puStack_254;
  char acStack_250 [16];
  int ***pppiStack_1f8;
  undefined4 uStack_1f4;
  char *pcStack_1f0;
  undefined4 *puStack_1ec;
  undefined4 *puStack_1e8;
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
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  undefined1 auStack_174 [4];
  char *pcStack_170;
  undefined *puStack_15c;
  int iStack_158;
  int ***pppiStack_154;
  int iStack_150;
  undefined1 *puStack_14c;
  int **ppiStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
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
  
  if (*(int *)(param_1 + 0x44) != 0) {
    return (undefined4 *)(uint)*(byte *)(*(int *)(param_1 + 0x44) + 0x41);
  }
  iStack_a8 = func_0x00e899f0(0);
  cVar1 = cRam0141c73c;
  iStack_c = 0x93719;
  puStack_7c = (undefined1 *)&puStack_e0;
  iStack_88 = iRam00093978 + 0x93752;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  iStack_80 = (uRam0009397c | 1) + 0x93764;
  ppiStack_84 = &piStack_10;
  piStack_10 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_a4);
  if (cVar1 == '\0') {
    uStack_a0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar2;
    uStack_a0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_a0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar2;
    uStack_a0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar2;
    uStack_a0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar2;
    cRam0141c73c = '\x01';
  }
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_c8 = 0;
  if (*(int *)(iStack_a8 + 0x40) == 0) {
    uStack_a0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_a0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_c8,*(int *)(iStack_a8 + 0x40),*(undefined4 *)PTR_DAT_0127d2c4);
    puStack_e0 = (undefined4 *)PTR_DAT_0127d158;
    puStack_dc = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      uStack_a0 = 4;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c8,*puStack_e0);
      if (iVar3 != 1) break;
      uStack_a0 = 5;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_c8,*puStack_dc);
      if (iVar3 == 0) {
        uStack_a0 = 1;
        func_0x00e899f0();
      }
      uStack_a0 = 2;
      func_0x00e97d5c(&uStack_b8,5);
      uStack_a0 = 3;
      (*(code *)*puStack_b4)(uStack_b8);
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_d8 = uStack_c8;
    uStack_d4 = uStack_c4;
    uStack_d0 = uStack_c0;
    uStack_cc = uStack_bc;
    uStack_a0 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar3 != 0) {
      uStack_a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_a0 = 0xffffffff;
      (*(code *)*puStack_ac)(uStack_b0);
      uStack_a0 = 0xffffffff;
      UIPanelX::Draw(iStack_a8);
      puVar4 = (undefined4 *)func_0x00e0bfa4(auStack_a4);
      return puVar4;
    }
  }
  uStack_a0 = unaff_r6;
  func_0x00e899f0();
  uStack_a0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_a0 = 0xffffffff;
  iStack_17c = func_0x00e0bfa0();
  cVar1 = cRam0141c740;
  uStack_e4 = 0x93979;
  puStack_14c = (undefined1 *)&pcStack_1f0;
  iStack_158 = iRam00093d34 + 0x939ba;
  puStack_15c = PTR____gxx_personality_sj0_0127c070;
  iStack_150 = (uRam00093d38 | 1) + 0x939cc;
  pppiStack_154 = &ppiStack_e8;
  ppiStack_e8 = &piStack_10;
  func_0x00e0bfbc(auStack_174,iStack_150,iStack_158,uRam00093c84);
  if (cVar1 == '\0') {
    pcStack_170 = (char *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar2;
    pcStack_170 = (char *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    pcStack_170 = (char *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar2;
    pcStack_170 = (char *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar2;
    pcStack_170 = (char *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar2;
    cRam0141c740 = '\x01';
  }
  uStack_1b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1a4 = 0;
  uStack_1b4 = 0;
  pcStack_170 = (char *)0xffffffff;
  uStack_1a0 = uStack_1b0;
  uStack_19c = uStack_1ac;
  uStack_198 = uStack_1a8;
  UIPanelX::Destory(iStack_17c);
  if (*(int *)(iStack_17c + 0x3c) == 0) {
LAB_00093bb0:
    uStack_178 = 0;
    if (*(int *)(iStack_17c + 0x40) == 0) {
LAB_00093ce0:
      puVar4 = (undefined4 *)func_0x00e0bfa4(auStack_174);
      return puVar4;
    }
    pcStack_1f0 = (char *)0x0;
    pcStack_170 = (char *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_1b4,*(int *)(iStack_17c + 0x40),*(undefined4 *)PTR_DAT_0127d2c4);
    puStack_1e8 = (undefined4 *)PTR_DAT_0127d158;
    puStack_1ec = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      pcStack_170 = (char *)0x7;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1b4,*puStack_1e8);
      pcVar15 = pcStack_1f0;
      if (iVar3 != 1) break;
      pcStack_170 = (char *)0x8;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_1b4,*puStack_1ec);
      if (iVar3 != 0) {
        pcStack_170 = (char *)0x5;
        func_0x00e97d5c(&uStack_18c,7);
        pcStack_170 = (char *)0x6;
        (*(code *)*puStack_188)(uStack_18c);
      }
    }
    pcVar14 = (char *)0xffffffff;
    uStack_1e4 = uStack_1b4;
    uStack_1e0 = uStack_1b0;
    uStack_1dc = uStack_1ac;
    uStack_1d8 = uStack_1a8;
    pcStack_170 = (char *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar3 != 0) {
      pcStack_170 = (char *)0xffffffff;
      func_0x00e97d9c(&uStack_184,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_170 = (char *)0xffffffff;
      (*(code *)*puStack_180)(uStack_184);
      if (*(int *)(iStack_17c + 0x40) != 0) {
        pcStack_170 = (char *)0xffffffff;
        func_0x00e97d5c(&uStack_184,0x17);
        pcStack_170 = (char *)0xffffffff;
        (*(code *)*puStack_180)(uStack_184);
        goto LAB_00093ce0;
      }
      goto LAB_00093cfc;
    }
  }
  else {
    pcStack_170 = (char *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_1c4,*(int *)(iStack_17c + 0x3c),*(undefined4 *)PTR_DAT_0127d2c4);
    uStack_1a4 = uStack_1c4;
    uStack_1a0 = uStack_1c0;
    uStack_19c = uStack_1bc;
    uStack_198 = uStack_1b8;
    puStack_1e8 = (undefined4 *)PTR_DAT_0127d158;
    puStack_1ec = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      pcStack_170 = (char *)0x3;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1a4,*puStack_1e8);
      if (iVar3 != 1) break;
      pcStack_170 = (char *)0x4;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_1a4,*puStack_1ec);
      if (iVar3 != 0) {
        pcStack_170 = (char *)0x1;
        func_0x00e97d5c(&uStack_194,7);
        pcStack_170 = (char *)0x2;
        (*(code *)*puStack_190)(uStack_194);
      }
    }
    pcVar14 = (char *)0x53;
    pcVar15 = (char *)0xffffffff;
    uStack_1d4 = uStack_1a4;
    uStack_1d0 = uStack_1a0;
    uStack_1cc = uStack_19c;
    uStack_1c8 = uStack_198;
    pcStack_170 = (char *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar3 != 0) {
      pcStack_170 = (char *)0xffffffff;
      func_0x00e97d9c(&uStack_184,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_170 = (char *)0xffffffff;
      (*(code *)*puStack_180)(uStack_184);
      if (*(int *)(iStack_17c + 0x3c) != 0) {
        pcStack_170 = (char *)0xffffffff;
        func_0x00e97d5c(&uStack_184,0x17);
        pcStack_170 = (char *)0xffffffff;
        (*(code *)*puStack_180)(uStack_184);
        goto LAB_00093bb0;
      }
LAB_00093cfc:
      pcStack_170 = (char *)0xffffffff;
      func_0x00e899f0();
    }
    pcStack_170 = pcVar15;
    func_0x00e899f0();
    pcStack_170 = (char *)0xffffffff;
    func_0x00085808(0);
    pcStack_170 = (char *)0xffffffff;
    func_0x00e0bfa0();
  }
  pcStack_170 = pcVar14;
  func_0x00e899f0();
  pcVar18 = (char *)0x0;
  pcStack_170 = (char *)0xffffffff;
  iVar3 = func_0x00085808(pcVar15);
  uStack_1f4 = 0x93d35;
  pcVar12 = acStack_250 + 0x20;
  fVar20 = 0.0;
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pcVar21 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_268 = 0;
  uStack_278 = 0;
  uStack_288 = 0;
  uStack_298 = 0;
  uStack_2a8 = 0;
  uVar25 = CONCAT44(uRam00093f00,&uStack_2b8);
  uStack_2b8 = 0;
  uStack_2b4 = uVar2;
  uStack_2b0 = uVar10;
  pcStack_2ac = pcVar21;
  uStack_2a4 = uVar2;
  uStack_2a0 = uVar10;
  pcStack_29c = pcVar21;
  uStack_294 = uVar2;
  uStack_290 = uVar10;
  pcStack_28c = pcVar21;
  uStack_284 = uVar2;
  uStack_280 = uVar10;
  pcStack_27c = pcVar21;
  uStack_274 = uVar2;
  uStack_270 = uVar10;
  pcStack_26c = pcVar21;
  uStack_264 = uVar2;
  uStack_260 = uVar10;
  pcStack_25c = pcVar21;
  pppiStack_1f8 = &ppiStack_e8;
  if (*(int *)(iVar3 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_258,0x17);
    uVar25 = (*(code *)*puStack_254)(uStack_258);
    if (*(int *)(iVar3 + 0x44) != 0) {
      func_0x00e97d5c(&uStack_258,6);
      (*(code *)*puStack_254)(uStack_258);
      iVar5 = *(int *)(iVar3 + 0x44);
      uVar25 = (ulonglong)extraout_r1 << 0x20;
      if (iVar5 != 0) {
        pcStack_3b0 = (char *)0x0;
        UnityEngine.Mathf::Clamp
                  (0,*(undefined4 *)(iVar5 + 0x58),*(undefined4 *)(iVar5 + 0x50),
                   *(undefined4 *)(iVar5 + 0x54));
        uVar25 = (ulonglong)extraout_r1_00 << 0x20;
        if (*(int *)(iVar3 + 0x44) != 0) {
          pcVar12 = (char *)(iVar3 + 0x48);
          pcStack_35c = pcVar12;
          UnityEngine.Rect::get_x(pcVar12,0);
          UnityEngine.Rect::get_width(pcVar12,0);
          uVar6 = UnityEngine.Rect::get_y(pcVar12,0);
          unaff_d10 = CONCAT44(uVar6,uVar6);
          uVar25 = UnityEngine.Rect::get_height(pcVar12,0);
          unaff_d12 = FloatVectorMult(CONCAT44((int)uVar25,(int)uVar25),0x3f0000003f000000,2,0x20);
          if (*(int *)(iVar3 + 0x3c) != 0) {
            func_0x00e97d5c(&uStack_258,0x14);
            uVar25 = (*(code *)*puStack_254)(uStack_258);
            puStack_374 = (undefined4 *)uVar25;
            if (0 < (int)puStack_374) {
              unaff_d10 = FloatVectorAdd(unaff_d10,unaff_d12,2);
              unaff_d15 = 0x3f0000003f000000;
              unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),_UNK_00094180);
              unaff_d13 = 0x3f8000003f800000;
              pcVar15 = (char *)0x0;
              uStack_370 = FixedToFP(CONCAT44(puStack_374,puStack_374),0,0,0,0x20);
              do {
                puStack_374 = (undefined4 *)uVar25;
                if (*(int *)(iVar3 + 0x3c) == 0) goto LAB_00094238;
                func_0x00e97d5c(&uStack_258,0x1f);
                uVar26 = (*(code *)*puStack_254)(uStack_258,pcVar15);
                pcVar12 = (char *)uVar26;
                iVar5 = 0;
                if (pcVar12 != (char *)0x0) {
                  iVar5 = *(int *)(iVar3 + 0x44);
                }
                uVar25 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),iVar5);
                if (pcVar12 == (char *)0x0 || iVar5 == 0) goto LAB_00094238;
                iStack_360 = *(int *)(pcVar12 + 0x3c);
                uVar22 = *(undefined4 *)(iVar5 + 0x70);
                pcVar18 = *(char **)(pcVar12 + 0x44);
                pcStack_3b0 = (char *)0x0;
                uVar6 = UnityEngine.Mathf::Clamp
                                  (0,*(undefined4 *)(iVar5 + 0x58),*(undefined4 *)(iVar5 + 0x50),
                                   *(undefined4 *)(iVar5 + 0x54));
                uVar26 = FixedToFP(CONCAT44(pcVar15,pcVar15),0,0,0,0x20);
                uVar26 = FloatVectorMult(uVar26,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar22)
                                         ,2,0x20);
                unaff_d11 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 0x5c)),0,0,0,0x20
                                     );
                uVar26 = FloatVectorAdd(unaff_d10,uVar26,2);
                uVar26 = FloatVectorSub(uVar26,CONCAT44(uVar6,uVar6),2,0x20);
                uVar23 = FloatVectorMult(unaff_d11,0xbf000000bf000000,2,0x20);
                unaff_d14 = FloatVectorAdd(uVar26,uVar23,2);
                fVar7 = (float)UnityEngine.Rect::get_y(pcStack_35c,0);
                uVar26 = FloatVectorAdd(unaff_d11,unaff_d14,2);
                if (fVar7 <= (float)uVar26) {
                  pcVar14 = *(char **)(iVar3 + 0x5c);
                  uVar6 = UnityEngine.Rect::get_y(pcStack_35c,0);
                  iVar5 = *(int *)(iVar3 + 0x44);
                  uVar25 = CONCAT44(iVar5,uVar6);
                  if (iVar5 == 0) goto LAB_00094238;
                  uVar26 = FixedToFP(CONCAT44(pcVar14,pcVar14),0,0,0,0x20);
                  uVar24 = FloatVectorMult(uStack_370,
                                           CONCAT44(extraout_s1_01,*(undefined4 *)(iVar5 + 0x70)),2,
                                           0x20);
                  uVar23 = FloatVectorAdd(unaff_d14,uVar26,2);
                  uVar26 = FloatVectorAdd(CONCAT44(uVar6,uVar6),uVar24,2);
                  if ((float)uVar26 < (float)uVar23) {
                    pcVar14 = *(char **)(iVar3 + 0x5c);
                    uVar8 = UnityEngine.Rect::get_y(pcStack_35c,0);
                    uVar25 = (ulonglong)uVar8;
                    if (*(int *)(iVar3 + 0x44) == 0) goto LAB_00094238;
                    uVar26 = FixedToFP(CONCAT44(pcVar14,pcVar14),0,0,0,0x20);
                    uVar23 = FloatVectorMult(uStack_370,
                                             CONCAT44(extraout_s1_02,
                                                      *(undefined4 *)(*(int *)(iVar3 + 0x44) + 0x70)
                                                     ),2,0x20);
                    uVar26 = FloatVectorAdd(unaff_d14,uVar26,2);
                    unaff_d11 = FloatVectorAdd(CONCAT44(uVar8,uVar8),uVar23,2);
                    uVar25 = UnityEngine.Rect::get_y(pcStack_35c,0);
                    uVar23 = FloatVectorSub(uVar26,unaff_d11,2,0x20);
                    uVar26 = FixedToFP(CONCAT44(extraout_s1_03,*(undefined4 *)(iVar3 + 0x5c)),0,0,0,
                                       0x20);
                    uVar26 = FloatVectorSub(CONCAT44((int)uVar25,(int)uVar25),uVar26,2,0x20);
                    unaff_d14 = FloatVectorAdd(uVar23,uVar26,2);
                  }
                }
                else {
                  uVar8 = UnityEngine.Rect::get_y(pcStack_35c,0);
                  uVar25 = (ulonglong)uVar8;
                  if (*(int *)(iVar3 + 0x44) == 0) goto LAB_00094238;
                  uStack_368 = CONCAT44(uVar8,uVar8);
                  unaff_d11 = FloatVectorMult(uStack_370,
                                              CONCAT44(extraout_s1_00,
                                                       *(undefined4 *)
                                                        (*(int *)(iVar3 + 0x44) + 0x70)),2,0x20);
                  uVar25 = UnityEngine.Rect::get_y(pcStack_35c,0);
                  uVar23 = FloatVectorAdd(uStack_368,unaff_d11,2);
                  uVar26 = FloatVectorSub(CONCAT44((int)uVar25,(int)uVar25),unaff_d14,2,0x20);
                  unaff_d14 = FloatVectorSub(uVar23,uVar26,2,0x20);
                }
                uStack_368 = CONCAT44(uStack_368._4_4_,pcVar15);
                if (pcVar18 == (char *)0x0) goto LAB_00094238;
                UIImage::get_Rect(auStack_2c8,pcVar18,0);
                pcVar14 = pcStack_35c;
                uVar6 = UnityEngine.Rect::get_x(pcStack_35c,0);
                uVar26 = FixedToFP(CONCAT44(extraout_s1_04,*(undefined4 *)(iVar3 + 0x58)),0,0,0,0x20
                                  );
                pcVar15 = (char *)0x0;
                uStack_3ac = 0;
                uVar23 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(iVar3 + 0x5c)),0,0,0,0x20);
                pcStack_3b0 = (char *)uVar23;
                fStack_2d8 = fVar20;
                uStack_2d4 = uVar2;
                uStack_2d0 = uVar10;
                pcStack_2cc = pcVar21;
                UnityEngine.Rect::_ctor(pcStack_3b0,&fStack_2d8,uVar6,(int)unaff_d14,(int)uVar26);
                pcStack_3b0 = pcStack_2cc;
                UISliderNetStage.UIStageIcon::set_Rect(pcVar12,fStack_2d8,uStack_2d4,uStack_2d0);
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar3 + 0x5c));
                unaff_r11 = (float)UnityEngine.Rect::get_height(pcVar14,0);
                UIImage::get_Rect(&uStack_2e8,pcVar18,0);
                uStack_288 = uStack_2e8;
                uStack_284 = uStack_2e4;
                uStack_280 = uStack_2e0;
                pcStack_27c = pcStack_2dc;
                UnityEngine.Rect::get_x(&uStack_288,0);
                UIImage::get_Rect(&uStack_2f8,pcVar18,0);
                uStack_298 = uStack_2f8;
                uStack_294 = uStack_2f4;
                uStack_290 = uStack_2f0;
                pcStack_28c = pcStack_2ec;
                UnityEngine.Rect::get_width(&uStack_298,0);
                UIImage::get_Rect(&uStack_308,pcVar18,0);
                uStack_2a8 = uStack_308;
                uStack_2a4 = uStack_304;
                uStack_2a0 = uStack_300;
                pcStack_29c = pcStack_2fc;
                UnityEngine.Rect::get_y(&uStack_2a8,0);
                UIImage::get_Rect(&uStack_318,pcVar18,0);
                uStack_2b8 = uStack_318;
                uStack_2b4 = uStack_314;
                uStack_2b0 = uStack_310;
                pcStack_2ac = pcStack_30c;
                UnityEngine.Rect::get_height(&uStack_2b8,0);
                uVar26 = FixedToFP(unaff_d11,0,0,0,0x20);
                uVar26 = FloatVectorMult(uVar26,0x3f0000003f000000,2,0x20);
                uVar26 = FloatVectorAdd(unaff_d14,uVar26,2);
                uVar26 = FloatVectorSub(unaff_d10,uVar26,2,0x20);
                uVar26 = FloatVectorAbsolute(uVar26,4);
                uVar26 = FloatVectorSub(0x3f8000003f800000,
                                        CONCAT44(unaff_r11,(float)uVar26 / unaff_r11),2,0x20);
                unaff_d14 = FloatVectorMax(unaff_d12,uVar26,2,0x20);
                if (0.0 < (float)unaff_d14) {
                  unaff_d14 = FloatVectorMin(0x3f8000003f800000,unaff_d14,2,0x20);
                  pcStack_3b0 = (char *)0x3f800000;
                  uStack_3ac = 0;
                  uVar6 = (undefined4)unaff_d14;
                  UnityEngine.Color::_ctor(&uStack_268,uVar6,uVar6,uVar6);
                  pcStack_3b0 = pcStack_25c;
                  uStack_3ac = 0;
                  UIImage::SetColor(pcVar18,uStack_268,uStack_264,uStack_260);
                  uVar26 = FixedToFP(CONCAT44(extraout_s1_05,*(undefined4 *)(iVar3 + 0x58)),0,0,0,
                                     0x20);
                  uStack_31c = 0;
                  uVar23 = FixedToFP(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar3 + 0x5c)),0,0,0,
                                     0x20);
                  uStack_320 = 0;
                  uVar26 = FloatVectorMult(unaff_d14,uVar26,2,0x20);
                  uVar23 = FloatVectorMult(unaff_d14,uVar23,2,0x20);
                  UnityEngine.Vector2::_ctor(&uStack_320,(int)uVar26,(int)uVar23,0);
                  UIImage::SetSize(pcVar18,uStack_320,uStack_31c,0);
                  pcVar14 = pcVar12 + 0x40;
                  if (*pcVar14 != '\0') {
                    uVar26 = FixedToFP(CONCAT44(extraout_s1_06,*(undefined4 *)(iVar3 + 0x60)),0,0,0,
                                       0x20);
                    uStack_324 = 0;
                    uVar23 = FixedToFP(CONCAT44(extraout_s3_01,*(undefined4 *)(iVar3 + 100)),0,0,0,
                                       0x20);
                    uStack_328 = 0;
                    uVar26 = FloatVectorMult(unaff_d14,uVar26,2,0x20);
                    uVar23 = FloatVectorMult(unaff_d14,uVar23,2,0x20);
                    uVar26 = FPToFixed(uVar26,0,0,3,0x20);
                    uVar23 = FPToFixed(uVar23,0,0,3,0x20);
                    uVar26 = FixedToFP(uVar26,0,0,0,0x20);
                    uVar23 = FixedToFP(uVar23,0,0,0,0x20);
                    UnityEngine.Vector2::_ctor(&uStack_328,(int)uVar26,(int)uVar23,0);
                    uVar25 = (ulonglong)extraout_r1_01 << 0x20;
                    if (iStack_360 == 0) goto LAB_00094238;
                    UIImage::SetSize(iStack_360,uStack_328,uStack_324,0);
                  }
                }
                pcVar14 = pcVar12 + 0x40;
                if (*pcVar14 != '\0') {
                  UnityEngine.Color::get_gray(auStack_338,0,0);
                  uVar22 = auStack_338[0];
                  UnityEngine.Color::get_gray(auStack_348,0,0);
                  uVar6 = uStack_344;
                  unaff_r11 = 0.0;
                  UnityEngine.Color::get_gray(auStack_358,0,0);
                  pcStack_3b0 = (char *)0x3f800000;
                  uStack_3ac = 0;
                  pcVar14 = (char *)0x0;
                  UnityEngine.Color::_ctor(&uStack_278,uVar22,uVar6,uStack_350);
                  pcStack_3b0 = pcStack_26c;
                  uStack_3ac = 0;
                  UIImage::SetColor(pcVar18,uStack_278,uStack_274,uStack_270);
                }
                pcVar15 = (char *)0x0;
                pcStack_3b0 = *(char **)(iVar3 + 0x54);
                uStack_3ac = 0;
                UIControlVisible::SetClip
                          (pcVar18,*(undefined4 *)(iVar3 + 0x48),*(undefined4 *)(iVar3 + 0x4c),
                           *(undefined4 *)(iVar3 + 0x50));
                uVar25 = (ulonglong)extraout_r1_02 << 0x20;
                if (iStack_360 == 0) goto LAB_00094238;
                pcVar18 = *(char **)(iVar3 + 0x54);
                uStack_3ac = 0;
                pcStack_3b0 = pcVar18;
                uVar6 = UIControlVisible::SetClip
                                  (iStack_360,*(undefined4 *)(iVar3 + 0x48),
                                   *(undefined4 *)(iVar3 + 0x4c),*(undefined4 *)(iVar3 + 0x50));
                *(int *)(pcVar12 + 0x48) = (int)unaff_d14;
                Sort(uVar6,iVar3,pcVar12);
                uVar25 = CONCAT44(extraout_r1_03,puStack_374);
                pcVar15 = (char *)((int)uStack_368 + 1);
              } while ((int)pcVar15 < (int)puStack_374);
            }
            return puStack_374;
          }
        }
      }
    }
  }
LAB_00094238:
  uVar26 = func_0x00e899f0((int)uVar25,(int)(uVar25 >> 0x20));
  iVar11 = (int)((ulonglong)uVar26 >> 0x20);
  iVar5 = (int)uVar26;
  uStack_3b4 = 0x9423d;
  fStack_3d8 = fVar20;
  uStack_3d4 = uVar2;
  pcStack_3d0 = pcVar18;
  iStack_3cc = iVar3;
  fStack_3c8 = unaff_r11;
  pcStack_3c4 = pcVar12;
  pcStack_3c0 = pcVar14;
  pcStack_3bc = pcVar15;
  ppppiStack_3b8 = &pppiStack_1f8;
  if (*(int *)(iVar5 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_3e0,0x14);
    iVar3 = (*(code *)*puStack_3dc)(uStack_3e0);
    if (iVar3 == 0) {
      if (*(int *)(iVar5 + 0x40) != 0) {
        func_0x00e97d5c(&uStack_3e0,0x16);
        (*(code *)*puStack_3dc)(uStack_3e0,iVar11);
        return (undefined4 *)0x1;
      }
    }
    else {
      iVar3 = extraout_r2;
      if (iVar11 != 0) {
        iVar3 = *(int *)(iVar5 + 0x40);
      }
      if (iVar11 != 0 && iVar3 != 0) {
        fVar20 = *(float *)(iVar11 + 0x48);
        func_0x00e97d5c(&uStack_3e0,0x14);
        pcVar12 = (char *)(*(code *)*puStack_3dc)(uStack_3e0);
        if (*(int *)(iVar5 + 0x40) != 0) {
          func_0x00e97d5c(&uStack_3e0,0x1f);
          iVar9 = (*(code *)*puStack_3dc)(uStack_3e0,0);
          iVar3 = extraout_r2_00;
          if (iVar9 != 0) {
            iVar3 = *(int *)(iVar5 + 0x40);
          }
          if (iVar9 != 0 && iVar3 != 0) {
            if (fVar20 <= *(float *)(iVar9 + 0x48)) {
              func_0x00e97d5c(&uStack_3e0,0x1d);
              pcVar12 = (char *)0x0;
              pcVar16 = (code *)*puStack_3dc;
              goto LAB_0009439e;
            }
            pcVar18 = pcVar12 + -1;
            func_0x00e97d5c(&uStack_3e0,0x1f);
            iVar3 = (*(code *)*puStack_3dc)(uStack_3e0,pcVar18);
            if (iVar3 != 0) {
              if (*(float *)(iVar3 + 0x48) <= fVar20) {
                if (*(int *)(iVar5 + 0x40) != 0) {
                  func_0x00e97d5c(&uStack_3e0,0x1d);
                  pcVar16 = (code *)*puStack_3dc;
                  goto LAB_0009439e;
                }
              }
              else {
                if ((int)pcVar18 < 2) {
                  pcVar12 = (char *)0x0;
                }
                else {
                  pcVar14 = (char *)0x0;
                  pcVar15 = pcVar18;
                  do {
                    if (*(int *)(iVar5 + 0x40) == 0) goto LAB_000943b0;
                    pcVar12 = (char *)((int)pcVar18 / 2);
                    func_0x00e97d5c(&uStack_3e0,0x1f);
                    iVar3 = (*(code *)*puStack_3dc)(uStack_3e0,pcVar12);
                    if (iVar3 == 0) goto LAB_000943b0;
                    if (fVar20 == *(float *)(iVar3 + 0x48)) break;
                    if (NAN(fVar20) || NAN(*(float *)(iVar3 + 0x48))) {
                      pcVar15 = pcVar12;
                    }
                    else {
                      pcVar14 = pcVar12;
                    }
                    pcVar12 = pcVar14;
                    pcVar18 = pcVar12 + (int)pcVar15;
                    pcVar14 = pcVar12;
                  } while (1 < (int)pcVar15 - (int)pcVar12);
                }
                if (*(int *)(iVar5 + 0x40) != 0) {
                  func_0x00e97d5c(&uStack_3e0,0x1d);
                  pcVar12 = pcVar12 + 1;
                  pcVar16 = (code *)*puStack_3dc;
LAB_0009439e:
                  (*pcVar16)(uStack_3e0,pcVar12,iVar11);
                  return (undefined4 *)0x1;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000943b0:
  uVar26 = func_0x00e899f0();
  uVar6 = (undefined4)((ulonglong)uVar26 >> 0x20);
  uStack_3e4 = 0x943b5;
  pcStack_3f0 = pcVar12;
  pcStack_3ec = pcVar14;
  pppppiStack_3e8 = &ppppiStack_3b8;
  if (*(int *)((int)uVar26 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_3f8,0x1f);
    iVar3 = (*(code *)*puStack_3f4)(uStack_3f8,uVar6);
    if (iVar3 != 0) {
      puVar4 = (undefined4 *)UIControl::set_Enable(iVar3,extraout_r2_01,0);
      return puVar4;
    }
  }
  uVar26 = func_0x00e899f0();
  puStack_4c8 = (undefined4 *)((ulonglong)uVar26 >> 0x20);
  uStack_3fc = 0x943e7;
  ppppppiStack_474 = (int ******)&ppppppiStack_400;
  puStack_46c = (undefined1 *)&puStack_4d0;
  uVar22 = 0x141c744;
  iStack_478 = iRam00094624 + 0x94422;
  uVar8 = (uint)bRam0141c744;
  puStack_47c = PTR____gxx_personality_sj0_0127c070;
  iStack_470 = (uRam00094628 | 1) + 0x9443a;
  fStack_460 = fVar20;
  uStack_45c = uVar2;
  uStack_458 = uVar10;
  pcStack_454 = pcVar21;
  uStack_450 = unaff_d10;
  uStack_448 = unaff_d11;
  uStack_440 = unaff_d12;
  uStack_438 = unaff_d13;
  uStack_430 = unaff_d14;
  uStack_428 = unaff_d15;
  pcStack_418 = pcVar18;
  iStack_414 = iVar11;
  iStack_410 = iVar5;
  uStack_408 = uVar6;
  pcStack_404 = pcVar15;
  ppppppiStack_400 = &pppppiStack_3e8;
  func_0x00e0bfbc(auStack_494);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_490 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar6;
    uStack_490 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_490 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar6;
    uStack_490 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar6;
    uStack_490 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar6;
    bRam0141c744 = 1;
  }
  uStack_4a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4ac = 0;
  iVar3 = *(int *)((int)uVar26 + 0x3c);
  if (iVar3 == 0) {
    uStack_490 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_490 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_4ac,iVar3,*(undefined4 *)PTR_DAT_0127d2c4);
    puStack_4c0 = (undefined4 *)PTR_DAT_0127d158;
    puStack_4c4 = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      uStack_490 = 3;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_4ac,*puStack_4c0);
      if (iVar3 != 1) break;
      uStack_490 = 4;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_4ac,*puStack_4c4);
      if (iVar3 == 0) {
        uStack_490 = 1;
        iVar3 = func_0x00e899f0();
      }
      uStack_490 = 2;
      UIControl::set_Enable(iVar3,puStack_4c8,0);
    }
    pcVar18 = (char *)0x0;
    uVar22 = 1;
    uVar8 = 0xffffffff;
    uStack_4bc = uStack_4ac;
    uStack_4b8 = uStack_4a8;
    uStack_4b4 = uStack_4a4;
    uStack_4b0 = uStack_4a0;
    uStack_490 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar3 != 0) {
      uStack_490 = 0xffffffff;
      func_0x00e97d9c(&uStack_49c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_490 = 0xffffffff;
      (*(code *)*puStack_498)(uStack_49c);
      puVar4 = (undefined4 *)func_0x00e0bfa4(auStack_494);
      return puVar4;
    }
  }
  uStack_490 = uVar8;
  func_0x00e899f0();
  uStack_490 = 0xffffffff;
  func_0x00085808(pcVar18);
  uStack_490 = 0xffffffff;
  uVar26 = func_0x00e0bfa0();
  puVar17 = puStack_4c4;
  puVar19 = puStack_4c8;
  uStack_554 = (undefined4)((ulonglong)uVar26 >> 0x20);
  iStack_58c = (int)uVar26;
  aiStack_4d8[0] = (int)&uStack_428 + 2;
  iStack_4e4 = extraout_r3 << 4;
  iStack_4dc = extraout_r2_02 << 4;
  aiStack_4d8[1] = 0x94623;
  puStack_560 = (undefined1 *)&puStack_5e0;
  iVar3 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar6 = 0x141c748;
  puVar4 = &uStack_554;
  puStack_538 = puStack_4c0;
  puStack_53c = puStack_4c4;
  puStack_540 = puStack_4c8;
  puStack_548 = puStack_4d0;
  puStack_544 = puStack_4cc;
  puVar13 = (undefined4 *)(uint)bRam0141c748;
  puStack_570 = PTR____gxx_personality_sj0_0127c070;
  iStack_56c = iRam000949dc + 0x946aa;
  iStack_564 = (uRam000949e0 | 1) + 0x946b2;
  piStack_568 = aiStack_4d8;
  iStack_550 = extraout_r2_02;
  iStack_54c = extraout_r3;
  iStack_534 = iVar3;
  fStack_530 = fVar20;
  uStack_52c = uVar2;
  uStack_528 = uVar10;
  pcStack_524 = pcVar21;
  uStack_520 = unaff_d10;
  uStack_518 = unaff_d11;
  uStack_510 = unaff_d12;
  uStack_508 = unaff_d13;
  uStack_500 = unaff_d14;
  uStack_4f8 = unaff_d15;
  pcStack_4f0 = pcVar18;
  iStack_4ec = iVar11;
  iStack_4e8 = iVar5;
  uStack_4e0 = uVar22;
  func_0x00e0bfbc(auStack_588);
  if (puVar13 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0xffffffff;
    puStack_584 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar10;
    puStack_584 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    puStack_584 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar10;
    puStack_584 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar10;
    puStack_584 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar10;
    bRam0141c748 = 1;
  }
  uStack_5a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_5ac = 0;
  if (*(int *)(iStack_58c + 0x44) == 0) {
LAB_000949ac:
    puStack_584 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_000949b6:
    puStack_584 = (undefined4 *)uVar6;
    func_0x00e899f0();
  }
  else {
    uVar6 = 0xffffffff;
    puStack_584 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_594,8);
    puVar19 = puStack_538;
    puVar4 = puStack_544;
    puVar13 = puStack_548;
    puVar17 = puStack_590;
    puStack_584 = (undefined4 *)0xffffffff;
    puStack_5e0 = puStack_548;
    puStack_5dc = puStack_544;
    puStack_5d8 = puStack_540;
    puStack_5d4 = puStack_53c;
    puStack_5d0 = puStack_538;
    puStack_5cc = puStack_590;
    (*(code *)*puStack_590)(uStack_594,uStack_554,iStack_550,iStack_54c);
    if (*(int *)(iStack_58c + 0x44) == 0) goto LAB_000949b6;
    if (*(char *)(*(int *)(iStack_58c + 0x44) + 0x41) != '\0') goto LAB_0009491e;
    if (*(int *)(iStack_58c + 0x3c) == 0) goto LAB_000949ac;
    puStack_584 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_5ac,*(int *)(iStack_58c + 0x3c),*(undefined4 *)PTR_DAT_0127d2c4);
    puStack_5c4 = (undefined4 *)PTR_DAT_0127d158;
    puStack_5c8 = (undefined4 *)PTR_DAT_0127d1a4;
    do {
      do {
        puStack_584 = (undefined4 *)0x5;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_5ac,*puStack_5c4);
        if (iVar3 != 1) goto LAB_0009497c;
        puStack_584 = (undefined4 *)0x6;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_5ac,*puStack_5c8);
        if (iVar3 == 0) {
          puStack_584 = (undefined4 *)0x1;
          func_0x00e899f0();
          iVar3 = extraout_r2_03;
        }
        puStack_584 = (undefined4 *)0x2;
        iStack_5c0 = iVar3;
        iVar3 = UIControl::get_Enable(iVar3,0);
      } while (iVar3 == 0);
      puStack_584 = (undefined4 *)0x3;
      func_0x00e97d5c(&uStack_59c,8,iStack_5c0);
      puVar19 = puStack_548;
      puStack_584 = (undefined4 *)0x4;
      puStack_5e0 = puStack_548;
      puStack_5dc = puStack_544;
      puStack_5d8 = puStack_540;
      puStack_5d4 = puStack_53c;
      puStack_5d0 = puStack_538;
      puStack_5cc = puStack_598;
      iVar3 = (*(code *)*puStack_598)(uStack_59c,uStack_554,iStack_550,iStack_54c);
    } while (iVar3 == 0);
    puVar4 = (undefined4 *)0x1;
    puVar17 = (undefined4 *)0x81;
    while( true ) {
      uVar6 = 0;
      iVar3 = *(int *)PTR____stack_chk_guard_0127c00c;
      puVar13 = (undefined4 *)0xffffffff;
      uStack_5bc = uStack_5ac;
      uStack_5b8 = uStack_5a8;
      uStack_5b4 = uStack_5a4;
      uStack_5b0 = uStack_5a0;
      puStack_584 = (undefined4 *)0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
      if (iVar5 == 0) break;
      puStack_584 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_594,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_584 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_590)(uStack_594);
      if ((puVar17 == (undefined4 *)0x71) || (puVar17 != (undefined4 *)0x81)) {
LAB_0009491e:
        puStack_584 = (undefined4 *)0xffffffff;
        puStack_5e0 = puStack_548;
        puStack_5dc = puStack_544;
        puStack_5d8 = puStack_540;
        puStack_5d4 = puStack_53c;
        puStack_5d0 = puStack_538;
        puVar4 = (undefined4 *)UIPanelX::HandleInput(iStack_58c,uStack_554,iStack_550,iStack_54c);
      }
      func_0x00e0bfa4(auStack_588);
      if (iVar3 == iStack_534) {
        return puVar4;
      }
      func_0x00e0bf54();
LAB_0009497c:
      puVar17 = (undefined4 *)0x71;
      puVar4 = (undefined4 *)0x0;
    }
  }
  puStack_584 = puVar13;
  func_0x00e899f0();
  puStack_584 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_584 = (undefined4 *)0xffffffff;
  uVar26 = func_0x00085808(uVar6);
  puVar13 = (undefined4 *)((ulonglong)uVar26 >> 0x20);
  iVar3 = (int)uVar26;
  iStack_5f4 = (int)puVar13 << 7;
  uStack_5e4 = 0x949db;
  fStack_604 = fVar20;
  uStack_600 = uVar2;
  uStack_5fc = uVar6;
  puStack_5f8 = puVar19;
  puStack_5f0 = puVar4;
  puStack_5ec = puVar17;
  piStack_5e8 = aiStack_4d8;
  if (cRam0141c74c == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c74c = '\x01';
  }
  puVar4 = puStack_5e0;
  if (puVar13 == *(undefined4 **)(iVar3 + 0x44)) {
    if (extraout_r2_04 != 3) {
      return *(undefined4 **)(iVar3 + 0x44);
    }
    if (*(int *)(iVar3 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_60c,0x14);
      uVar2 = (*(code *)*puStack_608)(uStack_60c);
      iVar5 = *(int *)(iVar3 + 8);
      if (iVar5 != 0) {
        uVar26 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
        uVar10 = func_0x00e0bf50(extraout_r3_00,(int)uVar26);
        uVar2 = func_0x00e97d9c(&uStack_60c,1,*(undefined4 *)PTR_DAT_0127d394,iVar5);
        uVar6 = 1;
        pcVar16 = (code *)*puStack_608;
        goto LAB_00094ae0;
      }
    }
  }
  else if (puVar13 != (undefined4 *)0x0) {
    iVar5 = *(int *)(iVar3 + 8);
    uVar2 = UIControl::get_Id(puVar13,0);
    if (iVar5 != 0) {
      func_0x00e97d9c(&uStack_60c,1,*(undefined4 *)PTR_DAT_0127d394,iVar5);
      uVar26 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
      uVar6 = 0;
      pcVar16 = (code *)*puStack_608;
      uVar10 = (undefined4)uVar26;
      uVar2 = uVar10;
LAB_00094ae0:
      puVar4 = (undefined4 *)(*pcVar16)(uVar2,uStack_60c,iVar3,uVar6,uVar10,puVar4,puStack_608);
      return puVar4;
    }
  }
  puVar4 = (undefined4 *)func_0x00e899f0();
  puVar4[0x10] = 0xffffffff;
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
  puVar4[0xd] = uVar2;
  UIControl::_ctor(puVar4,0);
  UIControl::set_Visible(puVar4,0,0);
  *(undefined1 *)((int)puVar4 + 0x21) = 0;
  return puVar4;
}



// void UISliderNetStage__Draw (UISliderNetStage_o* __this, const MethodInfo* method);
// RVA 0x8f718

/* WARNING: Removing unreachable block (ram,0x00093b84) */
/* WARNING: Removing unreachable block (ram,0x00093cbe) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * UISliderNetStage::Draw(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar11;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r3;
  undefined4 extraout_r3_00;
  char *pcVar12;
  undefined4 *puVar13;
  char *pcVar14;
  undefined4 unaff_r6;
  char *pcVar15;
  code *pcVar16;
  undefined4 *puVar17;
  undefined4 unaff_r8;
  char *pcVar18;
  undefined4 *puVar19;
  float unaff_r11;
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
  undefined4 extraout_s3_01;
  float fVar20;
  char *pcVar21;
  undefined8 unaff_d10;
  undefined4 uVar22;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar23;
  undefined8 uVar24;
  ulonglong uVar25;
  undefined8 uVar26;
  undefined4 uStack_5fc;
  undefined4 *puStack_5f8;
  float fStack_5f4;
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  undefined4 *puStack_5e8;
  int iStack_5e4;
  undefined4 *puStack_5e0;
  undefined4 *puStack_5dc;
  int *piStack_5d8;
  undefined4 uStack_5d4;
  undefined4 *puStack_5d0;
  undefined4 *puStack_5cc;
  undefined4 *puStack_5c8;
  undefined4 *puStack_5c4;
  undefined4 *puStack_5c0;
  undefined4 *puStack_5bc;
  undefined4 *puStack_5b8;
  undefined4 *puStack_5b4;
  int iStack_5b0;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  undefined4 uStack_5a4;
  undefined4 uStack_5a0;
  undefined4 uStack_59c;
  undefined4 uStack_598;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined4 *puStack_588;
  undefined4 uStack_584;
  undefined4 *puStack_580;
  int iStack_57c;
  undefined1 auStack_578 [4];
  undefined4 *puStack_574;
  undefined *puStack_560;
  int iStack_55c;
  int *piStack_558;
  int iStack_554;
  undefined1 *puStack_550;
  undefined4 uStack_544;
  int iStack_540;
  int iStack_53c;
  undefined4 *puStack_538;
  undefined4 *puStack_534;
  undefined4 *puStack_530;
  undefined4 *puStack_52c;
  undefined4 *puStack_528;
  int iStack_524;
  float fStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  char *pcStack_514;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  char *pcStack_4e0;
  int iStack_4dc;
  int iStack_4d8;
  int iStack_4d4;
  undefined4 uStack_4d0;
  int iStack_4cc;
  int aiStack_4c8 [2];
  undefined4 *puStack_4c0;
  undefined4 *puStack_4bc;
  undefined4 *puStack_4b8;
  undefined4 *puStack_4b4;
  undefined4 *puStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 *puStack_488;
  undefined1 auStack_484 [4];
  uint uStack_480;
  undefined *puStack_46c;
  int iStack_468;
  undefined1 ******ppppppuStack_464;
  int iStack_460;
  undefined1 *puStack_45c;
  float fStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  char *pcStack_444;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  char *pcStack_408;
  int iStack_404;
  int iStack_400;
  undefined4 uStack_3f8;
  char *pcStack_3f4;
  undefined1 *****pppppuStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 *puStack_3e4;
  char *pcStack_3e0;
  char *pcStack_3dc;
  undefined1 ****ppppuStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 *puStack_3cc;
  float fStack_3c8;
  undefined4 uStack_3c4;
  char *pcStack_3c0;
  int iStack_3bc;
  float fStack_3b8;
  char *pcStack_3b4;
  char *pcStack_3b0;
  char *pcStack_3ac;
  undefined1 ***pppuStack_3a8;
  undefined4 uStack_3a4;
  char *pcStack_3a0;
  undefined4 uStack_39c;
  undefined4 *puStack_364;
  undefined8 uStack_360;
  undefined8 uStack_358;
  int iStack_350;
  char *pcStack_34c;
  undefined1 auStack_348 [8];
  undefined4 uStack_340;
  undefined1 auStack_338 [4];
  undefined4 uStack_334;
  undefined4 auStack_328 [4];
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  char *pcStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  char *pcStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  char *pcStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  char *pcStack_2cc;
  float fStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  char *pcStack_2bc;
  undefined1 auStack_2b8 [16];
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  char *pcStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  char *pcStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  char *pcStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  char *pcStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  char *pcStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  char *pcStack_24c;
  undefined4 uStack_248;
  undefined4 *puStack_244;
  char acStack_240 [16];
  undefined1 **ppuStack_1e8;
  undefined4 uStack_1e4;
  char *pcStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 *puStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  undefined4 uStack_17c;
  undefined4 *puStack_178;
  undefined4 uStack_174;
  undefined4 *puStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  undefined1 auStack_164 [4];
  char *pcStack_160;
  undefined *puStack_14c;
  int iStack_148;
  undefined1 **ppuStack_144;
  int iStack_140;
  undefined1 *puStack_13c;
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
  undefined1 auStack_68 [24];
  
  cVar1 = cRam0141c73c;
  puStack_6c = (undefined1 *)&puStack_d0;
  iStack_78 = iRam00093978 + 0x93752;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0009397c | 1) + 0x93764;
  iStack_98 = param_1;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar2;
    cRam0141c73c = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  if (*(int *)(iStack_98 + 0x40) == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_b8,*(int *)(iStack_98 + 0x40),*(undefined4 *)PTR_DAT_0127d2c4);
    puStack_d0 = (undefined4 *)PTR_DAT_0127d158;
    puStack_cc = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      uStack_90 = 4;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,*puStack_d0);
      if (iVar3 != 1) break;
      uStack_90 = 5;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_b8,*puStack_cc);
      if (iVar3 == 0) {
        uStack_90 = 1;
        func_0x00e899f0();
      }
      uStack_90 = 2;
      func_0x00e97d5c(&uStack_a8,5);
      uStack_90 = 3;
      (*(code *)*puStack_a4)(uStack_a8);
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_c8 = uStack_b8;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    uStack_90 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar3 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      uStack_90 = 0xffffffff;
      UIPanelX::Draw(iStack_98);
      puVar4 = (undefined4 *)func_0x00e0bfa4(auStack_94);
      return puVar4;
    }
  }
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  iStack_16c = func_0x00e0bfa0();
  cVar1 = cRam0141c740;
  uStack_d4 = 0x93979;
  puStack_13c = (undefined1 *)&pcStack_1e0;
  iStack_148 = iRam00093d34 + 0x939ba;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  iStack_140 = (uRam00093d38 | 1) + 0x939cc;
  ppuStack_144 = &puStack_d8;
  puStack_d8 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_164,iStack_140,iStack_148,uRam00093c84);
  if (cVar1 == '\0') {
    pcStack_160 = (char *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar2;
    pcStack_160 = (char *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    pcStack_160 = (char *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar2;
    pcStack_160 = (char *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar2;
    pcStack_160 = (char *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar2;
    cRam0141c740 = '\x01';
  }
  uStack_1a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_19c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_198 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_194 = 0;
  uStack_1a4 = 0;
  pcStack_160 = (char *)0xffffffff;
  uStack_190 = uStack_1a0;
  uStack_18c = uStack_19c;
  uStack_188 = uStack_198;
  UIPanelX::Destory(iStack_16c);
  if (*(int *)(iStack_16c + 0x3c) == 0) {
LAB_00093bb0:
    uStack_168 = 0;
    if (*(int *)(iStack_16c + 0x40) == 0) {
LAB_00093ce0:
      puVar4 = (undefined4 *)func_0x00e0bfa4(auStack_164);
      return puVar4;
    }
    pcStack_1e0 = (char *)0x0;
    pcStack_160 = (char *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_1a4,*(int *)(iStack_16c + 0x40),*(undefined4 *)PTR_DAT_0127d2c4);
    puStack_1d8 = (undefined4 *)PTR_DAT_0127d158;
    puStack_1dc = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      pcStack_160 = (char *)0x7;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1a4,*puStack_1d8);
      pcVar15 = pcStack_1e0;
      if (iVar3 != 1) break;
      pcStack_160 = (char *)0x8;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_1a4,*puStack_1dc);
      if (iVar3 != 0) {
        pcStack_160 = (char *)0x5;
        func_0x00e97d5c(&uStack_17c,7);
        pcStack_160 = (char *)0x6;
        (*(code *)*puStack_178)(uStack_17c);
      }
    }
    pcVar14 = (char *)0xffffffff;
    uStack_1d4 = uStack_1a4;
    uStack_1d0 = uStack_1a0;
    uStack_1cc = uStack_19c;
    uStack_1c8 = uStack_198;
    pcStack_160 = (char *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar3 != 0) {
      pcStack_160 = (char *)0xffffffff;
      func_0x00e97d9c(&uStack_174,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_160 = (char *)0xffffffff;
      (*(code *)*puStack_170)(uStack_174);
      if (*(int *)(iStack_16c + 0x40) != 0) {
        pcStack_160 = (char *)0xffffffff;
        func_0x00e97d5c(&uStack_174,0x17);
        pcStack_160 = (char *)0xffffffff;
        (*(code *)*puStack_170)(uStack_174);
        goto LAB_00093ce0;
      }
      goto LAB_00093cfc;
    }
  }
  else {
    pcStack_160 = (char *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_1b4,*(int *)(iStack_16c + 0x3c),*(undefined4 *)PTR_DAT_0127d2c4);
    uStack_194 = uStack_1b4;
    uStack_190 = uStack_1b0;
    uStack_18c = uStack_1ac;
    uStack_188 = uStack_1a8;
    puStack_1d8 = (undefined4 *)PTR_DAT_0127d158;
    puStack_1dc = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      pcStack_160 = (char *)0x3;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_194,*puStack_1d8);
      if (iVar3 != 1) break;
      pcStack_160 = (char *)0x4;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_194,*puStack_1dc);
      if (iVar3 != 0) {
        pcStack_160 = (char *)0x1;
        func_0x00e97d5c(&uStack_184,7);
        pcStack_160 = (char *)0x2;
        (*(code *)*puStack_180)(uStack_184);
      }
    }
    pcVar14 = (char *)0x53;
    pcVar15 = (char *)0xffffffff;
    uStack_1c4 = uStack_194;
    uStack_1c0 = uStack_190;
    uStack_1bc = uStack_18c;
    uStack_1b8 = uStack_188;
    pcStack_160 = (char *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar3 != 0) {
      pcStack_160 = (char *)0xffffffff;
      func_0x00e97d9c(&uStack_174,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_160 = (char *)0xffffffff;
      (*(code *)*puStack_170)(uStack_174);
      if (*(int *)(iStack_16c + 0x3c) != 0) {
        pcStack_160 = (char *)0xffffffff;
        func_0x00e97d5c(&uStack_174,0x17);
        pcStack_160 = (char *)0xffffffff;
        (*(code *)*puStack_170)(uStack_174);
        goto LAB_00093bb0;
      }
LAB_00093cfc:
      pcStack_160 = (char *)0xffffffff;
      func_0x00e899f0();
    }
    pcStack_160 = pcVar15;
    func_0x00e899f0();
    pcStack_160 = (char *)0xffffffff;
    func_0x00085808(0);
    pcStack_160 = (char *)0xffffffff;
    func_0x00e0bfa0();
  }
  pcStack_160 = pcVar14;
  func_0x00e899f0();
  pcVar18 = (char *)0x0;
  pcStack_160 = (char *)0xffffffff;
  iVar3 = func_0x00085808(pcVar15);
  uStack_1e4 = 0x93d35;
  pcVar12 = acStack_240 + 0x20;
  fVar20 = 0.0;
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pcVar21 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_258 = 0;
  uStack_268 = 0;
  uStack_278 = 0;
  uStack_288 = 0;
  uStack_298 = 0;
  uVar25 = CONCAT44(uRam00093f00,&uStack_2a8);
  uStack_2a8 = 0;
  uStack_2a4 = uVar2;
  uStack_2a0 = uVar10;
  pcStack_29c = pcVar21;
  uStack_294 = uVar2;
  uStack_290 = uVar10;
  pcStack_28c = pcVar21;
  uStack_284 = uVar2;
  uStack_280 = uVar10;
  pcStack_27c = pcVar21;
  uStack_274 = uVar2;
  uStack_270 = uVar10;
  pcStack_26c = pcVar21;
  uStack_264 = uVar2;
  uStack_260 = uVar10;
  pcStack_25c = pcVar21;
  uStack_254 = uVar2;
  uStack_250 = uVar10;
  pcStack_24c = pcVar21;
  ppuStack_1e8 = &puStack_d8;
  if (*(int *)(iVar3 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_248,0x17);
    uVar25 = (*(code *)*puStack_244)(uStack_248);
    if (*(int *)(iVar3 + 0x44) != 0) {
      func_0x00e97d5c(&uStack_248,6);
      (*(code *)*puStack_244)(uStack_248);
      iVar5 = *(int *)(iVar3 + 0x44);
      uVar25 = (ulonglong)extraout_r1 << 0x20;
      if (iVar5 != 0) {
        pcStack_3a0 = (char *)0x0;
        UnityEngine.Mathf::Clamp
                  (0,*(undefined4 *)(iVar5 + 0x58),*(undefined4 *)(iVar5 + 0x50),
                   *(undefined4 *)(iVar5 + 0x54));
        uVar25 = (ulonglong)extraout_r1_00 << 0x20;
        if (*(int *)(iVar3 + 0x44) != 0) {
          pcVar12 = (char *)(iVar3 + 0x48);
          pcStack_34c = pcVar12;
          UnityEngine.Rect::get_x(pcVar12,0);
          UnityEngine.Rect::get_width(pcVar12,0);
          uVar6 = UnityEngine.Rect::get_y(pcVar12,0);
          unaff_d10 = CONCAT44(uVar6,uVar6);
          uVar25 = UnityEngine.Rect::get_height(pcVar12,0);
          unaff_d12 = FloatVectorMult(CONCAT44((int)uVar25,(int)uVar25),0x3f0000003f000000,2,0x20);
          if (*(int *)(iVar3 + 0x3c) != 0) {
            func_0x00e97d5c(&uStack_248,0x14);
            uVar25 = (*(code *)*puStack_244)(uStack_248);
            puStack_364 = (undefined4 *)uVar25;
            if (0 < (int)puStack_364) {
              unaff_d10 = FloatVectorAdd(unaff_d10,unaff_d12,2);
              unaff_d15 = 0x3f0000003f000000;
              unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),_UNK_00094180);
              unaff_d13 = 0x3f8000003f800000;
              pcVar15 = (char *)0x0;
              uStack_360 = FixedToFP(CONCAT44(puStack_364,puStack_364),0,0,0,0x20);
              do {
                puStack_364 = (undefined4 *)uVar25;
                if (*(int *)(iVar3 + 0x3c) == 0) goto LAB_00094238;
                func_0x00e97d5c(&uStack_248,0x1f);
                uVar26 = (*(code *)*puStack_244)(uStack_248,pcVar15);
                pcVar12 = (char *)uVar26;
                iVar5 = 0;
                if (pcVar12 != (char *)0x0) {
                  iVar5 = *(int *)(iVar3 + 0x44);
                }
                uVar25 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),iVar5);
                if (pcVar12 == (char *)0x0 || iVar5 == 0) goto LAB_00094238;
                iStack_350 = *(int *)(pcVar12 + 0x3c);
                uVar22 = *(undefined4 *)(iVar5 + 0x70);
                pcVar18 = *(char **)(pcVar12 + 0x44);
                pcStack_3a0 = (char *)0x0;
                uVar6 = UnityEngine.Mathf::Clamp
                                  (0,*(undefined4 *)(iVar5 + 0x58),*(undefined4 *)(iVar5 + 0x50),
                                   *(undefined4 *)(iVar5 + 0x54));
                uVar26 = FixedToFP(CONCAT44(pcVar15,pcVar15),0,0,0,0x20);
                uVar26 = FloatVectorMult(uVar26,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar22)
                                         ,2,0x20);
                unaff_d11 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 0x5c)),0,0,0,0x20
                                     );
                uVar26 = FloatVectorAdd(unaff_d10,uVar26,2);
                uVar26 = FloatVectorSub(uVar26,CONCAT44(uVar6,uVar6),2,0x20);
                uVar23 = FloatVectorMult(unaff_d11,0xbf000000bf000000,2,0x20);
                unaff_d14 = FloatVectorAdd(uVar26,uVar23,2);
                fVar7 = (float)UnityEngine.Rect::get_y(pcStack_34c,0);
                uVar26 = FloatVectorAdd(unaff_d11,unaff_d14,2);
                if (fVar7 <= (float)uVar26) {
                  pcVar14 = *(char **)(iVar3 + 0x5c);
                  uVar6 = UnityEngine.Rect::get_y(pcStack_34c,0);
                  iVar5 = *(int *)(iVar3 + 0x44);
                  uVar25 = CONCAT44(iVar5,uVar6);
                  if (iVar5 == 0) goto LAB_00094238;
                  uVar26 = FixedToFP(CONCAT44(pcVar14,pcVar14),0,0,0,0x20);
                  uVar24 = FloatVectorMult(uStack_360,
                                           CONCAT44(extraout_s1_01,*(undefined4 *)(iVar5 + 0x70)),2,
                                           0x20);
                  uVar23 = FloatVectorAdd(unaff_d14,uVar26,2);
                  uVar26 = FloatVectorAdd(CONCAT44(uVar6,uVar6),uVar24,2);
                  if ((float)uVar26 < (float)uVar23) {
                    pcVar14 = *(char **)(iVar3 + 0x5c);
                    uVar8 = UnityEngine.Rect::get_y(pcStack_34c,0);
                    uVar25 = (ulonglong)uVar8;
                    if (*(int *)(iVar3 + 0x44) == 0) goto LAB_00094238;
                    uVar26 = FixedToFP(CONCAT44(pcVar14,pcVar14),0,0,0,0x20);
                    uVar23 = FloatVectorMult(uStack_360,
                                             CONCAT44(extraout_s1_02,
                                                      *(undefined4 *)(*(int *)(iVar3 + 0x44) + 0x70)
                                                     ),2,0x20);
                    uVar26 = FloatVectorAdd(unaff_d14,uVar26,2);
                    unaff_d11 = FloatVectorAdd(CONCAT44(uVar8,uVar8),uVar23,2);
                    uVar25 = UnityEngine.Rect::get_y(pcStack_34c,0);
                    uVar23 = FloatVectorSub(uVar26,unaff_d11,2,0x20);
                    uVar26 = FixedToFP(CONCAT44(extraout_s1_03,*(undefined4 *)(iVar3 + 0x5c)),0,0,0,
                                       0x20);
                    uVar26 = FloatVectorSub(CONCAT44((int)uVar25,(int)uVar25),uVar26,2,0x20);
                    unaff_d14 = FloatVectorAdd(uVar23,uVar26,2);
                  }
                }
                else {
                  uVar8 = UnityEngine.Rect::get_y(pcStack_34c,0);
                  uVar25 = (ulonglong)uVar8;
                  if (*(int *)(iVar3 + 0x44) == 0) goto LAB_00094238;
                  uStack_358 = CONCAT44(uVar8,uVar8);
                  unaff_d11 = FloatVectorMult(uStack_360,
                                              CONCAT44(extraout_s1_00,
                                                       *(undefined4 *)
                                                        (*(int *)(iVar3 + 0x44) + 0x70)),2,0x20);
                  uVar25 = UnityEngine.Rect::get_y(pcStack_34c,0);
                  uVar23 = FloatVectorAdd(uStack_358,unaff_d11,2);
                  uVar26 = FloatVectorSub(CONCAT44((int)uVar25,(int)uVar25),unaff_d14,2,0x20);
                  unaff_d14 = FloatVectorSub(uVar23,uVar26,2,0x20);
                }
                uStack_358 = CONCAT44(uStack_358._4_4_,pcVar15);
                if (pcVar18 == (char *)0x0) goto LAB_00094238;
                UIImage::get_Rect(auStack_2b8,pcVar18,0);
                pcVar14 = pcStack_34c;
                uVar6 = UnityEngine.Rect::get_x(pcStack_34c,0);
                uVar26 = FixedToFP(CONCAT44(extraout_s1_04,*(undefined4 *)(iVar3 + 0x58)),0,0,0,0x20
                                  );
                pcVar15 = (char *)0x0;
                uStack_39c = 0;
                uVar23 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(iVar3 + 0x5c)),0,0,0,0x20);
                pcStack_3a0 = (char *)uVar23;
                fStack_2c8 = fVar20;
                uStack_2c4 = uVar2;
                uStack_2c0 = uVar10;
                pcStack_2bc = pcVar21;
                UnityEngine.Rect::_ctor(pcStack_3a0,&fStack_2c8,uVar6,(int)unaff_d14,(int)uVar26);
                pcStack_3a0 = pcStack_2bc;
                UISliderNetStage.UIStageIcon::set_Rect(pcVar12,fStack_2c8,uStack_2c4,uStack_2c0);
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar3 + 0x5c));
                unaff_r11 = (float)UnityEngine.Rect::get_height(pcVar14,0);
                UIImage::get_Rect(&uStack_2d8,pcVar18,0);
                uStack_278 = uStack_2d8;
                uStack_274 = uStack_2d4;
                uStack_270 = uStack_2d0;
                pcStack_26c = pcStack_2cc;
                UnityEngine.Rect::get_x(&uStack_278,0);
                UIImage::get_Rect(&uStack_2e8,pcVar18,0);
                uStack_288 = uStack_2e8;
                uStack_284 = uStack_2e4;
                uStack_280 = uStack_2e0;
                pcStack_27c = pcStack_2dc;
                UnityEngine.Rect::get_width(&uStack_288,0);
                UIImage::get_Rect(&uStack_2f8,pcVar18,0);
                uStack_298 = uStack_2f8;
                uStack_294 = uStack_2f4;
                uStack_290 = uStack_2f0;
                pcStack_28c = pcStack_2ec;
                UnityEngine.Rect::get_y(&uStack_298,0);
                UIImage::get_Rect(&uStack_308,pcVar18,0);
                uStack_2a8 = uStack_308;
                uStack_2a4 = uStack_304;
                uStack_2a0 = uStack_300;
                pcStack_29c = pcStack_2fc;
                UnityEngine.Rect::get_height(&uStack_2a8,0);
                uVar26 = FixedToFP(unaff_d11,0,0,0,0x20);
                uVar26 = FloatVectorMult(uVar26,0x3f0000003f000000,2,0x20);
                uVar26 = FloatVectorAdd(unaff_d14,uVar26,2);
                uVar26 = FloatVectorSub(unaff_d10,uVar26,2,0x20);
                uVar26 = FloatVectorAbsolute(uVar26,4);
                uVar26 = FloatVectorSub(0x3f8000003f800000,
                                        CONCAT44(unaff_r11,(float)uVar26 / unaff_r11),2,0x20);
                unaff_d14 = FloatVectorMax(unaff_d12,uVar26,2,0x20);
                if (0.0 < (float)unaff_d14) {
                  unaff_d14 = FloatVectorMin(0x3f8000003f800000,unaff_d14,2,0x20);
                  pcStack_3a0 = (char *)0x3f800000;
                  uStack_39c = 0;
                  uVar6 = (undefined4)unaff_d14;
                  UnityEngine.Color::_ctor(&uStack_258,uVar6,uVar6,uVar6);
                  pcStack_3a0 = pcStack_24c;
                  uStack_39c = 0;
                  UIImage::SetColor(pcVar18,uStack_258,uStack_254,uStack_250);
                  uVar26 = FixedToFP(CONCAT44(extraout_s1_05,*(undefined4 *)(iVar3 + 0x58)),0,0,0,
                                     0x20);
                  uStack_30c = 0;
                  uVar23 = FixedToFP(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar3 + 0x5c)),0,0,0,
                                     0x20);
                  uStack_310 = 0;
                  uVar26 = FloatVectorMult(unaff_d14,uVar26,2,0x20);
                  uVar23 = FloatVectorMult(unaff_d14,uVar23,2,0x20);
                  UnityEngine.Vector2::_ctor(&uStack_310,(int)uVar26,(int)uVar23,0);
                  UIImage::SetSize(pcVar18,uStack_310,uStack_30c,0);
                  pcVar14 = pcVar12 + 0x40;
                  if (*pcVar14 != '\0') {
                    uVar26 = FixedToFP(CONCAT44(extraout_s1_06,*(undefined4 *)(iVar3 + 0x60)),0,0,0,
                                       0x20);
                    uStack_314 = 0;
                    uVar23 = FixedToFP(CONCAT44(extraout_s3_01,*(undefined4 *)(iVar3 + 100)),0,0,0,
                                       0x20);
                    uStack_318 = 0;
                    uVar26 = FloatVectorMult(unaff_d14,uVar26,2,0x20);
                    uVar23 = FloatVectorMult(unaff_d14,uVar23,2,0x20);
                    uVar26 = FPToFixed(uVar26,0,0,3,0x20);
                    uVar23 = FPToFixed(uVar23,0,0,3,0x20);
                    uVar26 = FixedToFP(uVar26,0,0,0,0x20);
                    uVar23 = FixedToFP(uVar23,0,0,0,0x20);
                    UnityEngine.Vector2::_ctor(&uStack_318,(int)uVar26,(int)uVar23,0);
                    uVar25 = (ulonglong)extraout_r1_01 << 0x20;
                    if (iStack_350 == 0) goto LAB_00094238;
                    UIImage::SetSize(iStack_350,uStack_318,uStack_314,0);
                  }
                }
                pcVar14 = pcVar12 + 0x40;
                if (*pcVar14 != '\0') {
                  UnityEngine.Color::get_gray(auStack_328,0,0);
                  uVar22 = auStack_328[0];
                  UnityEngine.Color::get_gray(auStack_338,0,0);
                  uVar6 = uStack_334;
                  unaff_r11 = 0.0;
                  UnityEngine.Color::get_gray(auStack_348,0,0);
                  pcStack_3a0 = (char *)0x3f800000;
                  uStack_39c = 0;
                  pcVar14 = (char *)0x0;
                  UnityEngine.Color::_ctor(&uStack_268,uVar22,uVar6,uStack_340);
                  pcStack_3a0 = pcStack_25c;
                  uStack_39c = 0;
                  UIImage::SetColor(pcVar18,uStack_268,uStack_264,uStack_260);
                }
                pcVar15 = (char *)0x0;
                pcStack_3a0 = *(char **)(iVar3 + 0x54);
                uStack_39c = 0;
                UIControlVisible::SetClip
                          (pcVar18,*(undefined4 *)(iVar3 + 0x48),*(undefined4 *)(iVar3 + 0x4c),
                           *(undefined4 *)(iVar3 + 0x50));
                uVar25 = (ulonglong)extraout_r1_02 << 0x20;
                if (iStack_350 == 0) goto LAB_00094238;
                pcVar18 = *(char **)(iVar3 + 0x54);
                uStack_39c = 0;
                pcStack_3a0 = pcVar18;
                uVar6 = UIControlVisible::SetClip
                                  (iStack_350,*(undefined4 *)(iVar3 + 0x48),
                                   *(undefined4 *)(iVar3 + 0x4c),*(undefined4 *)(iVar3 + 0x50));
                *(int *)(pcVar12 + 0x48) = (int)unaff_d14;
                Sort(uVar6,iVar3,pcVar12);
                uVar25 = CONCAT44(extraout_r1_03,puStack_364);
                pcVar15 = (char *)((int)uStack_358 + 1);
              } while ((int)pcVar15 < (int)puStack_364);
            }
            return puStack_364;
          }
        }
      }
    }
  }
LAB_00094238:
  uVar26 = func_0x00e899f0((int)uVar25,(int)(uVar25 >> 0x20));
  iVar11 = (int)((ulonglong)uVar26 >> 0x20);
  iVar5 = (int)uVar26;
  uStack_3a4 = 0x9423d;
  fStack_3c8 = fVar20;
  uStack_3c4 = uVar2;
  pcStack_3c0 = pcVar18;
  iStack_3bc = iVar3;
  fStack_3b8 = unaff_r11;
  pcStack_3b4 = pcVar12;
  pcStack_3b0 = pcVar14;
  pcStack_3ac = pcVar15;
  pppuStack_3a8 = &ppuStack_1e8;
  if (*(int *)(iVar5 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_3d0,0x14);
    iVar3 = (*(code *)*puStack_3cc)(uStack_3d0);
    if (iVar3 == 0) {
      if (*(int *)(iVar5 + 0x40) != 0) {
        func_0x00e97d5c(&uStack_3d0,0x16);
        (*(code *)*puStack_3cc)(uStack_3d0,iVar11);
        return (undefined4 *)0x1;
      }
    }
    else {
      iVar3 = extraout_r2;
      if (iVar11 != 0) {
        iVar3 = *(int *)(iVar5 + 0x40);
      }
      if (iVar11 != 0 && iVar3 != 0) {
        fVar20 = *(float *)(iVar11 + 0x48);
        func_0x00e97d5c(&uStack_3d0,0x14);
        pcVar12 = (char *)(*(code *)*puStack_3cc)(uStack_3d0);
        if (*(int *)(iVar5 + 0x40) != 0) {
          func_0x00e97d5c(&uStack_3d0,0x1f);
          iVar9 = (*(code *)*puStack_3cc)(uStack_3d0,0);
          iVar3 = extraout_r2_00;
          if (iVar9 != 0) {
            iVar3 = *(int *)(iVar5 + 0x40);
          }
          if (iVar9 != 0 && iVar3 != 0) {
            if (fVar20 <= *(float *)(iVar9 + 0x48)) {
              func_0x00e97d5c(&uStack_3d0,0x1d);
              pcVar12 = (char *)0x0;
              pcVar16 = (code *)*puStack_3cc;
              goto LAB_0009439e;
            }
            pcVar18 = pcVar12 + -1;
            func_0x00e97d5c(&uStack_3d0,0x1f);
            iVar3 = (*(code *)*puStack_3cc)(uStack_3d0,pcVar18);
            if (iVar3 != 0) {
              if (*(float *)(iVar3 + 0x48) <= fVar20) {
                if (*(int *)(iVar5 + 0x40) != 0) {
                  func_0x00e97d5c(&uStack_3d0,0x1d);
                  pcVar16 = (code *)*puStack_3cc;
                  goto LAB_0009439e;
                }
              }
              else {
                if ((int)pcVar18 < 2) {
                  pcVar12 = (char *)0x0;
                }
                else {
                  pcVar14 = (char *)0x0;
                  pcVar15 = pcVar18;
                  do {
                    if (*(int *)(iVar5 + 0x40) == 0) goto LAB_000943b0;
                    pcVar12 = (char *)((int)pcVar18 / 2);
                    func_0x00e97d5c(&uStack_3d0,0x1f);
                    iVar3 = (*(code *)*puStack_3cc)(uStack_3d0,pcVar12);
                    if (iVar3 == 0) goto LAB_000943b0;
                    if (fVar20 == *(float *)(iVar3 + 0x48)) break;
                    if (NAN(fVar20) || NAN(*(float *)(iVar3 + 0x48))) {
                      pcVar15 = pcVar12;
                    }
                    else {
                      pcVar14 = pcVar12;
                    }
                    pcVar12 = pcVar14;
                    pcVar18 = pcVar12 + (int)pcVar15;
                    pcVar14 = pcVar12;
                  } while (1 < (int)pcVar15 - (int)pcVar12);
                }
                if (*(int *)(iVar5 + 0x40) != 0) {
                  func_0x00e97d5c(&uStack_3d0,0x1d);
                  pcVar12 = pcVar12 + 1;
                  pcVar16 = (code *)*puStack_3cc;
LAB_0009439e:
                  (*pcVar16)(uStack_3d0,pcVar12,iVar11);
                  return (undefined4 *)0x1;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000943b0:
  uVar26 = func_0x00e899f0();
  uVar6 = (undefined4)((ulonglong)uVar26 >> 0x20);
  uStack_3d4 = 0x943b5;
  pcStack_3e0 = pcVar12;
  pcStack_3dc = pcVar14;
  ppppuStack_3d8 = &pppuStack_3a8;
  if (*(int *)((int)uVar26 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_3e8,0x1f);
    iVar3 = (*(code *)*puStack_3e4)(uStack_3e8,uVar6);
    if (iVar3 != 0) {
      puVar4 = (undefined4 *)UIControl::set_Enable(iVar3,extraout_r2_01,0);
      return puVar4;
    }
  }
  uVar26 = func_0x00e899f0();
  puStack_4b8 = (undefined4 *)((ulonglong)uVar26 >> 0x20);
  uStack_3ec = 0x943e7;
  ppppppuStack_464 = &pppppuStack_3f0;
  puStack_45c = (undefined1 *)&puStack_4c0;
  uVar22 = 0x141c744;
  iStack_468 = iRam00094624 + 0x94422;
  uVar8 = (uint)bRam0141c744;
  puStack_46c = PTR____gxx_personality_sj0_0127c070;
  iStack_460 = (uRam00094628 | 1) + 0x9443a;
  fStack_450 = fVar20;
  uStack_44c = uVar2;
  uStack_448 = uVar10;
  pcStack_444 = pcVar21;
  uStack_440 = unaff_d10;
  uStack_438 = unaff_d11;
  uStack_430 = unaff_d12;
  uStack_428 = unaff_d13;
  uStack_420 = unaff_d14;
  uStack_418 = unaff_d15;
  pcStack_408 = pcVar18;
  iStack_404 = iVar11;
  iStack_400 = iVar5;
  uStack_3f8 = uVar6;
  pcStack_3f4 = pcVar15;
  pppppuStack_3f0 = &ppppuStack_3d8;
  func_0x00e0bfbc(auStack_484);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_480 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar6;
    uStack_480 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_480 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar6;
    uStack_480 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar6;
    uStack_480 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar6;
    bRam0141c744 = 1;
  }
  uStack_498 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_494 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_490 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_49c = 0;
  iVar3 = *(int *)((int)uVar26 + 0x3c);
  if (iVar3 == 0) {
    uStack_480 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_480 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_49c,iVar3,*(undefined4 *)PTR_DAT_0127d2c4);
    puStack_4b0 = (undefined4 *)PTR_DAT_0127d158;
    puStack_4b4 = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      uStack_480 = 3;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_49c,*puStack_4b0);
      if (iVar3 != 1) break;
      uStack_480 = 4;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_49c,*puStack_4b4);
      if (iVar3 == 0) {
        uStack_480 = 1;
        iVar3 = func_0x00e899f0();
      }
      uStack_480 = 2;
      UIControl::set_Enable(iVar3,puStack_4b8,0);
    }
    pcVar18 = (char *)0x0;
    uVar22 = 1;
    uVar8 = 0xffffffff;
    uStack_4ac = uStack_49c;
    uStack_4a8 = uStack_498;
    uStack_4a4 = uStack_494;
    uStack_4a0 = uStack_490;
    uStack_480 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar3 != 0) {
      uStack_480 = 0xffffffff;
      func_0x00e97d9c(&uStack_48c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_480 = 0xffffffff;
      (*(code *)*puStack_488)(uStack_48c);
      puVar4 = (undefined4 *)func_0x00e0bfa4(auStack_484);
      return puVar4;
    }
  }
  uStack_480 = uVar8;
  func_0x00e899f0();
  uStack_480 = 0xffffffff;
  func_0x00085808(pcVar18);
  uStack_480 = 0xffffffff;
  uVar26 = func_0x00e0bfa0();
  puVar17 = puStack_4b4;
  puVar19 = puStack_4b8;
  uStack_544 = (undefined4)((ulonglong)uVar26 >> 0x20);
  iStack_57c = (int)uVar26;
  aiStack_4c8[0] = (int)&uStack_418 + 2;
  iStack_4d4 = extraout_r3 << 4;
  iStack_4cc = extraout_r2_02 << 4;
  aiStack_4c8[1] = 0x94623;
  puStack_550 = (undefined1 *)&puStack_5d0;
  iVar3 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar6 = 0x141c748;
  puVar4 = &uStack_544;
  puStack_528 = puStack_4b0;
  puStack_52c = puStack_4b4;
  puStack_530 = puStack_4b8;
  puStack_538 = puStack_4c0;
  puStack_534 = puStack_4bc;
  puVar13 = (undefined4 *)(uint)bRam0141c748;
  puStack_560 = PTR____gxx_personality_sj0_0127c070;
  iStack_55c = iRam000949dc + 0x946aa;
  iStack_554 = (uRam000949e0 | 1) + 0x946b2;
  piStack_558 = aiStack_4c8;
  iStack_540 = extraout_r2_02;
  iStack_53c = extraout_r3;
  iStack_524 = iVar3;
  fStack_520 = fVar20;
  uStack_51c = uVar2;
  uStack_518 = uVar10;
  pcStack_514 = pcVar21;
  uStack_510 = unaff_d10;
  uStack_508 = unaff_d11;
  uStack_500 = unaff_d12;
  uStack_4f8 = unaff_d13;
  uStack_4f0 = unaff_d14;
  uStack_4e8 = unaff_d15;
  pcStack_4e0 = pcVar18;
  iStack_4dc = iVar11;
  iStack_4d8 = iVar5;
  uStack_4d0 = uVar22;
  func_0x00e0bfbc(auStack_578);
  if (puVar13 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0xffffffff;
    puStack_574 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar10;
    puStack_574 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    puStack_574 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar10;
    puStack_574 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar10;
    puStack_574 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar10;
    bRam0141c748 = 1;
  }
  uStack_598 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_594 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_590 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_59c = 0;
  if (*(int *)(iStack_57c + 0x44) == 0) {
LAB_000949ac:
    puStack_574 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_000949b6:
    puStack_574 = (undefined4 *)uVar6;
    func_0x00e899f0();
  }
  else {
    uVar6 = 0xffffffff;
    puStack_574 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_584,8);
    puVar19 = puStack_528;
    puVar4 = puStack_534;
    puVar13 = puStack_538;
    puVar17 = puStack_580;
    puStack_574 = (undefined4 *)0xffffffff;
    puStack_5d0 = puStack_538;
    puStack_5cc = puStack_534;
    puStack_5c8 = puStack_530;
    puStack_5c4 = puStack_52c;
    puStack_5c0 = puStack_528;
    puStack_5bc = puStack_580;
    (*(code *)*puStack_580)(uStack_584,uStack_544,iStack_540,iStack_53c);
    if (*(int *)(iStack_57c + 0x44) == 0) goto LAB_000949b6;
    if (*(char *)(*(int *)(iStack_57c + 0x44) + 0x41) != '\0') goto LAB_0009491e;
    if (*(int *)(iStack_57c + 0x3c) == 0) goto LAB_000949ac;
    puStack_574 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_59c,*(int *)(iStack_57c + 0x3c),*(undefined4 *)PTR_DAT_0127d2c4);
    puStack_5b4 = (undefined4 *)PTR_DAT_0127d158;
    puStack_5b8 = (undefined4 *)PTR_DAT_0127d1a4;
    do {
      do {
        puStack_574 = (undefined4 *)0x5;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_59c,*puStack_5b4);
        if (iVar3 != 1) goto LAB_0009497c;
        puStack_574 = (undefined4 *)0x6;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_59c,*puStack_5b8);
        if (iVar3 == 0) {
          puStack_574 = (undefined4 *)0x1;
          func_0x00e899f0();
          iVar3 = extraout_r2_03;
        }
        puStack_574 = (undefined4 *)0x2;
        iStack_5b0 = iVar3;
        iVar3 = UIControl::get_Enable(iVar3,0);
      } while (iVar3 == 0);
      puStack_574 = (undefined4 *)0x3;
      func_0x00e97d5c(&uStack_58c,8,iStack_5b0);
      puVar19 = puStack_538;
      puStack_574 = (undefined4 *)0x4;
      puStack_5d0 = puStack_538;
      puStack_5cc = puStack_534;
      puStack_5c8 = puStack_530;
      puStack_5c4 = puStack_52c;
      puStack_5c0 = puStack_528;
      puStack_5bc = puStack_588;
      iVar3 = (*(code *)*puStack_588)(uStack_58c,uStack_544,iStack_540,iStack_53c);
    } while (iVar3 == 0);
    puVar4 = (undefined4 *)0x1;
    puVar17 = (undefined4 *)0x81;
    while( true ) {
      uVar6 = 0;
      iVar3 = *(int *)PTR____stack_chk_guard_0127c00c;
      puVar13 = (undefined4 *)0xffffffff;
      uStack_5ac = uStack_59c;
      uStack_5a8 = uStack_598;
      uStack_5a4 = uStack_594;
      uStack_5a0 = uStack_590;
      puStack_574 = (undefined4 *)0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
      if (iVar5 == 0) break;
      puStack_574 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_584,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_574 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_580)(uStack_584);
      if ((puVar17 == (undefined4 *)0x71) || (puVar17 != (undefined4 *)0x81)) {
LAB_0009491e:
        puStack_574 = (undefined4 *)0xffffffff;
        puStack_5d0 = puStack_538;
        puStack_5cc = puStack_534;
        puStack_5c8 = puStack_530;
        puStack_5c4 = puStack_52c;
        puStack_5c0 = puStack_528;
        puVar4 = (undefined4 *)UIPanelX::HandleInput(iStack_57c,uStack_544,iStack_540,iStack_53c);
      }
      func_0x00e0bfa4(auStack_578);
      if (iVar3 == iStack_524) {
        return puVar4;
      }
      func_0x00e0bf54();
LAB_0009497c:
      puVar17 = (undefined4 *)0x71;
      puVar4 = (undefined4 *)0x0;
    }
  }
  puStack_574 = puVar13;
  func_0x00e899f0();
  puStack_574 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_574 = (undefined4 *)0xffffffff;
  uVar26 = func_0x00085808(uVar6);
  puVar13 = (undefined4 *)((ulonglong)uVar26 >> 0x20);
  iVar3 = (int)uVar26;
  iStack_5e4 = (int)puVar13 << 7;
  uStack_5d4 = 0x949db;
  fStack_5f4 = fVar20;
  uStack_5f0 = uVar2;
  uStack_5ec = uVar6;
  puStack_5e8 = puVar19;
  puStack_5e0 = puVar4;
  puStack_5dc = puVar17;
  piStack_5d8 = aiStack_4c8;
  if (cRam0141c74c == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c74c = '\x01';
  }
  puVar4 = puStack_5d0;
  if (puVar13 == *(undefined4 **)(iVar3 + 0x44)) {
    if (extraout_r2_04 != 3) {
      return *(undefined4 **)(iVar3 + 0x44);
    }
    if (*(int *)(iVar3 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_5fc,0x14);
      uVar2 = (*(code *)*puStack_5f8)(uStack_5fc);
      iVar5 = *(int *)(iVar3 + 8);
      if (iVar5 != 0) {
        uVar26 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
        uVar10 = func_0x00e0bf50(extraout_r3_00,(int)uVar26);
        uVar2 = func_0x00e97d9c(&uStack_5fc,1,*(undefined4 *)PTR_DAT_0127d394,iVar5);
        uVar6 = 1;
        pcVar16 = (code *)*puStack_5f8;
        goto LAB_00094ae0;
      }
    }
  }
  else if (puVar13 != (undefined4 *)0x0) {
    iVar5 = *(int *)(iVar3 + 8);
    uVar2 = UIControl::get_Id(puVar13,0);
    if (iVar5 != 0) {
      func_0x00e97d9c(&uStack_5fc,1,*(undefined4 *)PTR_DAT_0127d394,iVar5);
      uVar26 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
      uVar6 = 0;
      pcVar16 = (code *)*puStack_5f8;
      uVar10 = (undefined4)uVar26;
      uVar2 = uVar10;
LAB_00094ae0:
      puVar4 = (undefined4 *)(*pcVar16)(uVar2,uStack_5fc,iVar3,uVar6,uVar10,puVar4,puStack_5f8);
      return puVar4;
    }
  }
  puVar4 = (undefined4 *)func_0x00e899f0();
  puVar4[0x10] = 0xffffffff;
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
  puVar4[0xd] = uVar2;
  UIControl::_ctor(puVar4,0);
  UIControl::set_Visible(puVar4,0,0);
  *(undefined1 *)((int)puVar4 + 0x21) = 0;
  return puVar4;
}



// void UISliderNetStage__Destory (UISliderNetStage_o* __this, const MethodInfo* method);
// RVA 0x8f980

/* WARNING: Removing unreachable block (ram,0x00093b84) */
/* WARNING: Removing unreachable block (ram,0x00093cbe) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * UISliderNetStage::Destory(int param_1)

{
  undefined1 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  float fVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar12;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r3;
  undefined4 extraout_r3_00;
  char *pcVar13;
  undefined4 *puVar14;
  char *pcVar15;
  char *pcVar16;
  code *pcVar17;
  undefined4 *puVar18;
  char *pcVar19;
  undefined4 *puVar20;
  float unaff_r11;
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
  undefined4 extraout_s3_01;
  float fVar21;
  char *pcVar22;
  undefined8 unaff_d10;
  undefined4 uVar23;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar24;
  undefined8 uVar25;
  ulonglong uVar26;
  undefined8 uVar27;
  undefined4 uStack_52c;
  undefined4 *puStack_528;
  float fStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 *puStack_518;
  int iStack_514;
  undefined4 *puStack_510;
  undefined4 *puStack_50c;
  int *piStack_508;
  undefined4 uStack_504;
  undefined4 *puStack_500;
  undefined4 *puStack_4fc;
  undefined4 *puStack_4f8;
  undefined4 *puStack_4f4;
  undefined4 *puStack_4f0;
  undefined4 *puStack_4ec;
  undefined4 *puStack_4e8;
  undefined4 *puStack_4e4;
  int iStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 *puStack_4b8;
  undefined4 uStack_4b4;
  undefined4 *puStack_4b0;
  int iStack_4ac;
  undefined1 auStack_4a8 [4];
  undefined4 *puStack_4a4;
  undefined *puStack_490;
  int iStack_48c;
  int *piStack_488;
  int iStack_484;
  undefined1 *puStack_480;
  undefined4 uStack_474;
  int iStack_470;
  int iStack_46c;
  undefined4 *puStack_468;
  undefined4 *puStack_464;
  undefined4 *puStack_460;
  undefined4 *puStack_45c;
  undefined4 *puStack_458;
  int iStack_454;
  float fStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  char *pcStack_444;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  char *pcStack_410;
  int iStack_40c;
  int iStack_408;
  int iStack_404;
  undefined4 uStack_400;
  int iStack_3fc;
  int aiStack_3f8 [2];
  undefined4 *puStack_3f0;
  undefined4 *puStack_3ec;
  undefined4 *puStack_3e8;
  undefined4 *puStack_3e4;
  undefined4 *puStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 *puStack_3b8;
  undefined1 auStack_3b4 [4];
  uint uStack_3b0;
  undefined *puStack_39c;
  int iStack_398;
  undefined1 *****pppppuStack_394;
  int iStack_390;
  undefined1 *puStack_38c;
  float fStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  char *pcStack_374;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  char *pcStack_338;
  int iStack_334;
  int iStack_330;
  undefined4 uStack_328;
  char *pcStack_324;
  undefined1 ****ppppuStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 *puStack_314;
  char *pcStack_310;
  char *pcStack_30c;
  undefined1 ***pppuStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 *puStack_2fc;
  float fStack_2f8;
  undefined4 uStack_2f4;
  char *pcStack_2f0;
  int iStack_2ec;
  float fStack_2e8;
  char *pcStack_2e4;
  char *pcStack_2e0;
  char *pcStack_2dc;
  undefined1 **ppuStack_2d8;
  undefined4 uStack_2d4;
  char *pcStack_2d0;
  undefined4 uStack_2cc;
  undefined4 *puStack_294;
  undefined8 uStack_290;
  undefined8 uStack_288;
  int iStack_280;
  char *pcStack_27c;
  undefined1 auStack_278 [8];
  undefined4 uStack_270;
  undefined1 auStack_268 [4];
  undefined4 uStack_264;
  undefined4 auStack_258 [4];
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  char *pcStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  char *pcStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  char *pcStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  char *pcStack_1fc;
  float fStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  char *pcStack_1ec;
  undefined1 auStack_1e8 [16];
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  char *pcStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  char *pcStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  char *pcStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  char *pcStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  char *pcStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  char *pcStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  char acStack_170 [16];
  undefined1 *puStack_118;
  undefined4 uStack_114;
  char *pcStack_110;
  undefined4 *puStack_10c;
  undefined4 *puStack_108;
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
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  char *pcStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  cVar2 = cRam0141c740;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&pcStack_110;
  iStack_78 = iRam00093d34 + 0x939ba;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00093d38 | 1) + 0x939cc;
  iStack_9c = param_1;
  puStack_74 = puVar1;
  func_0x00e0bfbc(auStack_94);
  if (cVar2 == '\0') {
    pcStack_90 = (char *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar3;
    pcStack_90 = (char *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    pcStack_90 = (char *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar3;
    pcStack_90 = (char *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar3;
    pcStack_90 = (char *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar3;
    cRam0141c740 = '\x01';
  }
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_c4 = 0;
  uStack_d4 = 0;
  pcStack_90 = (char *)0xffffffff;
  uStack_c0 = uStack_d0;
  uStack_bc = uStack_cc;
  uStack_b8 = uStack_c8;
  UIPanelX::Destory(iStack_9c);
  if (*(int *)(iStack_9c + 0x3c) == 0) {
LAB_00093bb0:
    uStack_98 = 0;
    if (*(int *)(iStack_9c + 0x40) == 0) {
LAB_00093ce0:
      puVar5 = (undefined4 *)func_0x00e0bfa4(auStack_94);
      return puVar5;
    }
    pcStack_110 = (char *)0x0;
    pcStack_90 = (char *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_d4,*(int *)(iStack_9c + 0x40),*(undefined4 *)PTR_DAT_0127d2c4);
    puStack_108 = (undefined4 *)PTR_DAT_0127d158;
    puStack_10c = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      pcStack_90 = (char *)0x7;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d4,*puStack_108);
      pcVar16 = pcStack_110;
      if (iVar4 != 1) break;
      pcStack_90 = (char *)0x8;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_d4,*puStack_10c);
      if (iVar4 != 0) {
        pcStack_90 = (char *)0x5;
        func_0x00e97d5c(&uStack_ac,7);
        pcStack_90 = (char *)0x6;
        (*(code *)*puStack_a8)(uStack_ac);
      }
    }
    pcVar15 = (char *)0xffffffff;
    uStack_104 = uStack_d4;
    uStack_100 = uStack_d0;
    uStack_fc = uStack_cc;
    uStack_f8 = uStack_c8;
    pcStack_90 = (char *)0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar4 != 0) {
      pcStack_90 = (char *)0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_90 = (char *)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      if (*(int *)(iStack_9c + 0x40) != 0) {
        pcStack_90 = (char *)0xffffffff;
        func_0x00e97d5c(&uStack_a4,0x17);
        pcStack_90 = (char *)0xffffffff;
        (*(code *)*puStack_a0)(uStack_a4);
        goto LAB_00093ce0;
      }
      goto LAB_00093cfc;
    }
  }
  else {
    pcStack_90 = (char *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_e4,*(int *)(iStack_9c + 0x3c),*(undefined4 *)PTR_DAT_0127d2c4);
    uStack_c4 = uStack_e4;
    uStack_c0 = uStack_e0;
    uStack_bc = uStack_dc;
    uStack_b8 = uStack_d8;
    puStack_108 = (undefined4 *)PTR_DAT_0127d158;
    puStack_10c = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      pcStack_90 = (char *)0x3;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c4,*puStack_108);
      if (iVar4 != 1) break;
      pcStack_90 = (char *)0x4;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_c4,*puStack_10c);
      if (iVar4 != 0) {
        pcStack_90 = (char *)0x1;
        func_0x00e97d5c(&uStack_b4,7);
        pcStack_90 = (char *)0x2;
        (*(code *)*puStack_b0)(uStack_b4);
      }
    }
    pcVar15 = (char *)0x53;
    pcVar16 = (char *)0xffffffff;
    uStack_f4 = uStack_c4;
    uStack_f0 = uStack_c0;
    uStack_ec = uStack_bc;
    uStack_e8 = uStack_b8;
    pcStack_90 = (char *)0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar4 != 0) {
      pcStack_90 = (char *)0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_90 = (char *)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      if (*(int *)(iStack_9c + 0x3c) != 0) {
        pcStack_90 = (char *)0xffffffff;
        func_0x00e97d5c(&uStack_a4,0x17);
        pcStack_90 = (char *)0xffffffff;
        (*(code *)*puStack_a0)(uStack_a4);
        goto LAB_00093bb0;
      }
LAB_00093cfc:
      pcStack_90 = (char *)0xffffffff;
      func_0x00e899f0();
    }
    pcStack_90 = pcVar16;
    func_0x00e899f0();
    pcStack_90 = (char *)0xffffffff;
    func_0x00085808(0);
    pcStack_90 = (char *)0xffffffff;
    func_0x00e0bfa0();
  }
  pcStack_90 = pcVar15;
  func_0x00e899f0();
  pcVar19 = (char *)0x0;
  pcStack_90 = (char *)0xffffffff;
  iVar4 = func_0x00085808(pcVar16);
  uStack_114 = 0x93d35;
  pcVar13 = acStack_170 + 0x20;
  fVar21 = 0.0;
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pcVar22 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_188 = 0;
  uStack_198 = 0;
  uStack_1a8 = 0;
  uStack_1b8 = 0;
  uStack_1c8 = 0;
  uVar26 = CONCAT44(uRam00093f00,&uStack_1d8);
  uStack_1d8 = 0;
  uStack_1d4 = uVar3;
  uStack_1d0 = uVar11;
  pcStack_1cc = pcVar22;
  uStack_1c4 = uVar3;
  uStack_1c0 = uVar11;
  pcStack_1bc = pcVar22;
  uStack_1b4 = uVar3;
  uStack_1b0 = uVar11;
  pcStack_1ac = pcVar22;
  uStack_1a4 = uVar3;
  uStack_1a0 = uVar11;
  pcStack_19c = pcVar22;
  uStack_194 = uVar3;
  uStack_190 = uVar11;
  pcStack_18c = pcVar22;
  uStack_184 = uVar3;
  uStack_180 = uVar11;
  pcStack_17c = pcVar22;
  puStack_118 = puVar1;
  if (*(int *)(iVar4 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_178,0x17);
    uVar26 = (*(code *)*puStack_174)(uStack_178);
    if (*(int *)(iVar4 + 0x44) != 0) {
      func_0x00e97d5c(&uStack_178,6);
      (*(code *)*puStack_174)(uStack_178);
      iVar6 = *(int *)(iVar4 + 0x44);
      uVar26 = (ulonglong)extraout_r1 << 0x20;
      if (iVar6 != 0) {
        pcStack_2d0 = (char *)0x0;
        UnityEngine.Mathf::Clamp
                  (0,*(undefined4 *)(iVar6 + 0x58),*(undefined4 *)(iVar6 + 0x50),
                   *(undefined4 *)(iVar6 + 0x54));
        uVar26 = (ulonglong)extraout_r1_00 << 0x20;
        if (*(int *)(iVar4 + 0x44) != 0) {
          pcVar13 = (char *)(iVar4 + 0x48);
          pcStack_27c = pcVar13;
          UnityEngine.Rect::get_x(pcVar13,0);
          UnityEngine.Rect::get_width(pcVar13,0);
          uVar7 = UnityEngine.Rect::get_y(pcVar13,0);
          unaff_d10 = CONCAT44(uVar7,uVar7);
          uVar26 = UnityEngine.Rect::get_height(pcVar13,0);
          unaff_d12 = FloatVectorMult(CONCAT44((int)uVar26,(int)uVar26),0x3f0000003f000000,2,0x20);
          if (*(int *)(iVar4 + 0x3c) != 0) {
            func_0x00e97d5c(&uStack_178,0x14);
            uVar26 = (*(code *)*puStack_174)(uStack_178);
            puStack_294 = (undefined4 *)uVar26;
            if (0 < (int)puStack_294) {
              unaff_d10 = FloatVectorAdd(unaff_d10,unaff_d12,2);
              unaff_d15 = 0x3f0000003f000000;
              unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),_UNK_00094180);
              unaff_d13 = 0x3f8000003f800000;
              pcVar16 = (char *)0x0;
              uStack_290 = FixedToFP(CONCAT44(puStack_294,puStack_294),0,0,0,0x20);
              do {
                puStack_294 = (undefined4 *)uVar26;
                if (*(int *)(iVar4 + 0x3c) == 0) goto LAB_00094238;
                func_0x00e97d5c(&uStack_178,0x1f);
                uVar27 = (*(code *)*puStack_174)(uStack_178,pcVar16);
                pcVar13 = (char *)uVar27;
                iVar6 = 0;
                if (pcVar13 != (char *)0x0) {
                  iVar6 = *(int *)(iVar4 + 0x44);
                }
                uVar26 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),iVar6);
                if (pcVar13 == (char *)0x0 || iVar6 == 0) goto LAB_00094238;
                iStack_280 = *(int *)(pcVar13 + 0x3c);
                uVar23 = *(undefined4 *)(iVar6 + 0x70);
                pcVar19 = *(char **)(pcVar13 + 0x44);
                pcStack_2d0 = (char *)0x0;
                uVar7 = UnityEngine.Mathf::Clamp
                                  (0,*(undefined4 *)(iVar6 + 0x58),*(undefined4 *)(iVar6 + 0x50),
                                   *(undefined4 *)(iVar6 + 0x54));
                uVar27 = FixedToFP(CONCAT44(pcVar16,pcVar16),0,0,0,0x20);
                uVar27 = FloatVectorMult(uVar27,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar23)
                                         ,2,0x20);
                unaff_d11 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 0x5c)),0,0,0,0x20
                                     );
                uVar27 = FloatVectorAdd(unaff_d10,uVar27,2);
                uVar27 = FloatVectorSub(uVar27,CONCAT44(uVar7,uVar7),2,0x20);
                uVar24 = FloatVectorMult(unaff_d11,0xbf000000bf000000,2,0x20);
                unaff_d14 = FloatVectorAdd(uVar27,uVar24,2);
                fVar8 = (float)UnityEngine.Rect::get_y(pcStack_27c,0);
                uVar27 = FloatVectorAdd(unaff_d11,unaff_d14,2);
                if (fVar8 <= (float)uVar27) {
                  pcVar15 = *(char **)(iVar4 + 0x5c);
                  uVar7 = UnityEngine.Rect::get_y(pcStack_27c,0);
                  iVar6 = *(int *)(iVar4 + 0x44);
                  uVar26 = CONCAT44(iVar6,uVar7);
                  if (iVar6 == 0) goto LAB_00094238;
                  uVar27 = FixedToFP(CONCAT44(pcVar15,pcVar15),0,0,0,0x20);
                  uVar25 = FloatVectorMult(uStack_290,
                                           CONCAT44(extraout_s1_01,*(undefined4 *)(iVar6 + 0x70)),2,
                                           0x20);
                  uVar24 = FloatVectorAdd(unaff_d14,uVar27,2);
                  uVar27 = FloatVectorAdd(CONCAT44(uVar7,uVar7),uVar25,2);
                  if ((float)uVar27 < (float)uVar24) {
                    pcVar15 = *(char **)(iVar4 + 0x5c);
                    uVar9 = UnityEngine.Rect::get_y(pcStack_27c,0);
                    uVar26 = (ulonglong)uVar9;
                    if (*(int *)(iVar4 + 0x44) == 0) goto LAB_00094238;
                    uVar27 = FixedToFP(CONCAT44(pcVar15,pcVar15),0,0,0,0x20);
                    uVar24 = FloatVectorMult(uStack_290,
                                             CONCAT44(extraout_s1_02,
                                                      *(undefined4 *)(*(int *)(iVar4 + 0x44) + 0x70)
                                                     ),2,0x20);
                    uVar27 = FloatVectorAdd(unaff_d14,uVar27,2);
                    unaff_d11 = FloatVectorAdd(CONCAT44(uVar9,uVar9),uVar24,2);
                    uVar26 = UnityEngine.Rect::get_y(pcStack_27c,0);
                    uVar24 = FloatVectorSub(uVar27,unaff_d11,2,0x20);
                    uVar27 = FixedToFP(CONCAT44(extraout_s1_03,*(undefined4 *)(iVar4 + 0x5c)),0,0,0,
                                       0x20);
                    uVar27 = FloatVectorSub(CONCAT44((int)uVar26,(int)uVar26),uVar27,2,0x20);
                    unaff_d14 = FloatVectorAdd(uVar24,uVar27,2);
                  }
                }
                else {
                  uVar9 = UnityEngine.Rect::get_y(pcStack_27c,0);
                  uVar26 = (ulonglong)uVar9;
                  if (*(int *)(iVar4 + 0x44) == 0) goto LAB_00094238;
                  uStack_288 = CONCAT44(uVar9,uVar9);
                  unaff_d11 = FloatVectorMult(uStack_290,
                                              CONCAT44(extraout_s1_00,
                                                       *(undefined4 *)
                                                        (*(int *)(iVar4 + 0x44) + 0x70)),2,0x20);
                  uVar26 = UnityEngine.Rect::get_y(pcStack_27c,0);
                  uVar24 = FloatVectorAdd(uStack_288,unaff_d11,2);
                  uVar27 = FloatVectorSub(CONCAT44((int)uVar26,(int)uVar26),unaff_d14,2,0x20);
                  unaff_d14 = FloatVectorSub(uVar24,uVar27,2,0x20);
                }
                uStack_288 = CONCAT44(uStack_288._4_4_,pcVar16);
                if (pcVar19 == (char *)0x0) goto LAB_00094238;
                UIImage::get_Rect(auStack_1e8,pcVar19,0);
                pcVar15 = pcStack_27c;
                uVar7 = UnityEngine.Rect::get_x(pcStack_27c,0);
                uVar27 = FixedToFP(CONCAT44(extraout_s1_04,*(undefined4 *)(iVar4 + 0x58)),0,0,0,0x20
                                  );
                pcVar16 = (char *)0x0;
                uStack_2cc = 0;
                uVar24 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(iVar4 + 0x5c)),0,0,0,0x20);
                pcStack_2d0 = (char *)uVar24;
                fStack_1f8 = fVar21;
                uStack_1f4 = uVar3;
                uStack_1f0 = uVar11;
                pcStack_1ec = pcVar22;
                UnityEngine.Rect::_ctor(pcStack_2d0,&fStack_1f8,uVar7,(int)unaff_d14,(int)uVar27);
                pcStack_2d0 = pcStack_1ec;
                UISliderNetStage.UIStageIcon::set_Rect(pcVar13,fStack_1f8,uStack_1f4,uStack_1f0);
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar4 + 0x5c));
                unaff_r11 = (float)UnityEngine.Rect::get_height(pcVar15,0);
                UIImage::get_Rect(&uStack_208,pcVar19,0);
                uStack_1a8 = uStack_208;
                uStack_1a4 = uStack_204;
                uStack_1a0 = uStack_200;
                pcStack_19c = pcStack_1fc;
                UnityEngine.Rect::get_x(&uStack_1a8,0);
                UIImage::get_Rect(&uStack_218,pcVar19,0);
                uStack_1b8 = uStack_218;
                uStack_1b4 = uStack_214;
                uStack_1b0 = uStack_210;
                pcStack_1ac = pcStack_20c;
                UnityEngine.Rect::get_width(&uStack_1b8,0);
                UIImage::get_Rect(&uStack_228,pcVar19,0);
                uStack_1c8 = uStack_228;
                uStack_1c4 = uStack_224;
                uStack_1c0 = uStack_220;
                pcStack_1bc = pcStack_21c;
                UnityEngine.Rect::get_y(&uStack_1c8,0);
                UIImage::get_Rect(&uStack_238,pcVar19,0);
                uStack_1d8 = uStack_238;
                uStack_1d4 = uStack_234;
                uStack_1d0 = uStack_230;
                pcStack_1cc = pcStack_22c;
                UnityEngine.Rect::get_height(&uStack_1d8,0);
                uVar27 = FixedToFP(unaff_d11,0,0,0,0x20);
                uVar27 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
                uVar27 = FloatVectorAdd(unaff_d14,uVar27,2);
                uVar27 = FloatVectorSub(unaff_d10,uVar27,2,0x20);
                uVar27 = FloatVectorAbsolute(uVar27,4);
                uVar27 = FloatVectorSub(0x3f8000003f800000,
                                        CONCAT44(unaff_r11,(float)uVar27 / unaff_r11),2,0x20);
                unaff_d14 = FloatVectorMax(unaff_d12,uVar27,2,0x20);
                if (0.0 < (float)unaff_d14) {
                  unaff_d14 = FloatVectorMin(0x3f8000003f800000,unaff_d14,2,0x20);
                  pcStack_2d0 = (char *)0x3f800000;
                  uStack_2cc = 0;
                  uVar7 = (undefined4)unaff_d14;
                  UnityEngine.Color::_ctor(&uStack_188,uVar7,uVar7,uVar7);
                  pcStack_2d0 = pcStack_17c;
                  uStack_2cc = 0;
                  UIImage::SetColor(pcVar19,uStack_188,uStack_184,uStack_180);
                  uVar27 = FixedToFP(CONCAT44(extraout_s1_05,*(undefined4 *)(iVar4 + 0x58)),0,0,0,
                                     0x20);
                  uStack_23c = 0;
                  uVar24 = FixedToFP(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar4 + 0x5c)),0,0,0,
                                     0x20);
                  uStack_240 = 0;
                  uVar27 = FloatVectorMult(unaff_d14,uVar27,2,0x20);
                  uVar24 = FloatVectorMult(unaff_d14,uVar24,2,0x20);
                  UnityEngine.Vector2::_ctor(&uStack_240,(int)uVar27,(int)uVar24,0);
                  UIImage::SetSize(pcVar19,uStack_240,uStack_23c,0);
                  pcVar15 = pcVar13 + 0x40;
                  if (*pcVar15 != '\0') {
                    uVar27 = FixedToFP(CONCAT44(extraout_s1_06,*(undefined4 *)(iVar4 + 0x60)),0,0,0,
                                       0x20);
                    uStack_244 = 0;
                    uVar24 = FixedToFP(CONCAT44(extraout_s3_01,*(undefined4 *)(iVar4 + 100)),0,0,0,
                                       0x20);
                    uStack_248 = 0;
                    uVar27 = FloatVectorMult(unaff_d14,uVar27,2,0x20);
                    uVar24 = FloatVectorMult(unaff_d14,uVar24,2,0x20);
                    uVar27 = FPToFixed(uVar27,0,0,3,0x20);
                    uVar24 = FPToFixed(uVar24,0,0,3,0x20);
                    uVar27 = FixedToFP(uVar27,0,0,0,0x20);
                    uVar24 = FixedToFP(uVar24,0,0,0,0x20);
                    UnityEngine.Vector2::_ctor(&uStack_248,(int)uVar27,(int)uVar24,0);
                    uVar26 = (ulonglong)extraout_r1_01 << 0x20;
                    if (iStack_280 == 0) goto LAB_00094238;
                    UIImage::SetSize(iStack_280,uStack_248,uStack_244,0);
                  }
                }
                pcVar15 = pcVar13 + 0x40;
                if (*pcVar15 != '\0') {
                  UnityEngine.Color::get_gray(auStack_258,0,0);
                  uVar23 = auStack_258[0];
                  UnityEngine.Color::get_gray(auStack_268,0,0);
                  uVar7 = uStack_264;
                  unaff_r11 = 0.0;
                  UnityEngine.Color::get_gray(auStack_278,0,0);
                  pcStack_2d0 = (char *)0x3f800000;
                  uStack_2cc = 0;
                  pcVar15 = (char *)0x0;
                  UnityEngine.Color::_ctor(&uStack_198,uVar23,uVar7,uStack_270);
                  pcStack_2d0 = pcStack_18c;
                  uStack_2cc = 0;
                  UIImage::SetColor(pcVar19,uStack_198,uStack_194,uStack_190);
                }
                pcVar16 = (char *)0x0;
                pcStack_2d0 = *(char **)(iVar4 + 0x54);
                uStack_2cc = 0;
                UIControlVisible::SetClip
                          (pcVar19,*(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x4c),
                           *(undefined4 *)(iVar4 + 0x50));
                uVar26 = (ulonglong)extraout_r1_02 << 0x20;
                if (iStack_280 == 0) goto LAB_00094238;
                pcVar19 = *(char **)(iVar4 + 0x54);
                uStack_2cc = 0;
                pcStack_2d0 = pcVar19;
                uVar7 = UIControlVisible::SetClip
                                  (iStack_280,*(undefined4 *)(iVar4 + 0x48),
                                   *(undefined4 *)(iVar4 + 0x4c),*(undefined4 *)(iVar4 + 0x50));
                *(int *)(pcVar13 + 0x48) = (int)unaff_d14;
                Sort(uVar7,iVar4,pcVar13);
                uVar26 = CONCAT44(extraout_r1_03,puStack_294);
                pcVar16 = (char *)((int)uStack_288 + 1);
              } while ((int)pcVar16 < (int)puStack_294);
            }
            return puStack_294;
          }
        }
      }
    }
  }
LAB_00094238:
  uVar27 = func_0x00e899f0((int)uVar26,(int)(uVar26 >> 0x20));
  iVar12 = (int)((ulonglong)uVar27 >> 0x20);
  iVar6 = (int)uVar27;
  uStack_2d4 = 0x9423d;
  fStack_2f8 = fVar21;
  uStack_2f4 = uVar3;
  pcStack_2f0 = pcVar19;
  iStack_2ec = iVar4;
  fStack_2e8 = unaff_r11;
  pcStack_2e4 = pcVar13;
  pcStack_2e0 = pcVar15;
  pcStack_2dc = pcVar16;
  ppuStack_2d8 = &puStack_118;
  if (*(int *)(iVar6 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_300,0x14);
    iVar4 = (*(code *)*puStack_2fc)(uStack_300);
    if (iVar4 == 0) {
      if (*(int *)(iVar6 + 0x40) != 0) {
        func_0x00e97d5c(&uStack_300,0x16);
        (*(code *)*puStack_2fc)(uStack_300,iVar12);
        return (undefined4 *)0x1;
      }
    }
    else {
      iVar4 = extraout_r2;
      if (iVar12 != 0) {
        iVar4 = *(int *)(iVar6 + 0x40);
      }
      if (iVar12 != 0 && iVar4 != 0) {
        fVar21 = *(float *)(iVar12 + 0x48);
        func_0x00e97d5c(&uStack_300,0x14);
        pcVar13 = (char *)(*(code *)*puStack_2fc)(uStack_300);
        if (*(int *)(iVar6 + 0x40) != 0) {
          func_0x00e97d5c(&uStack_300,0x1f);
          iVar10 = (*(code *)*puStack_2fc)(uStack_300,0);
          iVar4 = extraout_r2_00;
          if (iVar10 != 0) {
            iVar4 = *(int *)(iVar6 + 0x40);
          }
          if (iVar10 != 0 && iVar4 != 0) {
            if (fVar21 <= *(float *)(iVar10 + 0x48)) {
              func_0x00e97d5c(&uStack_300,0x1d);
              pcVar13 = (char *)0x0;
              pcVar17 = (code *)*puStack_2fc;
              goto LAB_0009439e;
            }
            pcVar19 = pcVar13 + -1;
            func_0x00e97d5c(&uStack_300,0x1f);
            iVar4 = (*(code *)*puStack_2fc)(uStack_300,pcVar19);
            if (iVar4 != 0) {
              if (*(float *)(iVar4 + 0x48) <= fVar21) {
                if (*(int *)(iVar6 + 0x40) != 0) {
                  func_0x00e97d5c(&uStack_300,0x1d);
                  pcVar17 = (code *)*puStack_2fc;
                  goto LAB_0009439e;
                }
              }
              else {
                if ((int)pcVar19 < 2) {
                  pcVar13 = (char *)0x0;
                }
                else {
                  pcVar15 = (char *)0x0;
                  pcVar16 = pcVar19;
                  do {
                    if (*(int *)(iVar6 + 0x40) == 0) goto LAB_000943b0;
                    pcVar13 = (char *)((int)pcVar19 / 2);
                    func_0x00e97d5c(&uStack_300,0x1f);
                    iVar4 = (*(code *)*puStack_2fc)(uStack_300,pcVar13);
                    if (iVar4 == 0) goto LAB_000943b0;
                    if (fVar21 == *(float *)(iVar4 + 0x48)) break;
                    if (NAN(fVar21) || NAN(*(float *)(iVar4 + 0x48))) {
                      pcVar16 = pcVar13;
                    }
                    else {
                      pcVar15 = pcVar13;
                    }
                    pcVar13 = pcVar15;
                    pcVar19 = pcVar13 + (int)pcVar16;
                    pcVar15 = pcVar13;
                  } while (1 < (int)pcVar16 - (int)pcVar13);
                }
                if (*(int *)(iVar6 + 0x40) != 0) {
                  func_0x00e97d5c(&uStack_300,0x1d);
                  pcVar13 = pcVar13 + 1;
                  pcVar17 = (code *)*puStack_2fc;
LAB_0009439e:
                  (*pcVar17)(uStack_300,pcVar13,iVar12);
                  return (undefined4 *)0x1;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000943b0:
  uVar27 = func_0x00e899f0();
  uVar7 = (undefined4)((ulonglong)uVar27 >> 0x20);
  uStack_304 = 0x943b5;
  pcStack_310 = pcVar13;
  pcStack_30c = pcVar15;
  pppuStack_308 = &ppuStack_2d8;
  if (*(int *)((int)uVar27 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_318,0x1f);
    iVar4 = (*(code *)*puStack_314)(uStack_318,uVar7);
    if (iVar4 != 0) {
      puVar5 = (undefined4 *)UIControl::set_Enable(iVar4,extraout_r2_01,0);
      return puVar5;
    }
  }
  uVar27 = func_0x00e899f0();
  puStack_3e8 = (undefined4 *)((ulonglong)uVar27 >> 0x20);
  uStack_31c = 0x943e7;
  pppppuStack_394 = &ppppuStack_320;
  puStack_38c = (undefined1 *)&puStack_3f0;
  uVar23 = 0x141c744;
  iStack_398 = iRam00094624 + 0x94422;
  uVar9 = (uint)bRam0141c744;
  puStack_39c = PTR____gxx_personality_sj0_0127c070;
  iStack_390 = (uRam00094628 | 1) + 0x9443a;
  fStack_380 = fVar21;
  uStack_37c = uVar3;
  uStack_378 = uVar11;
  pcStack_374 = pcVar22;
  uStack_370 = unaff_d10;
  uStack_368 = unaff_d11;
  uStack_360 = unaff_d12;
  uStack_358 = unaff_d13;
  uStack_350 = unaff_d14;
  uStack_348 = unaff_d15;
  pcStack_338 = pcVar19;
  iStack_334 = iVar12;
  iStack_330 = iVar6;
  uStack_328 = uVar7;
  pcStack_324 = pcVar16;
  ppppuStack_320 = &pppuStack_308;
  func_0x00e0bfbc(auStack_3b4);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uStack_3b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar7;
    uStack_3b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_3b0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar7;
    uStack_3b0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar7;
    uStack_3b0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar7;
    bRam0141c744 = 1;
  }
  uStack_3c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_3cc = 0;
  iVar4 = *(int *)((int)uVar27 + 0x3c);
  if (iVar4 == 0) {
    uStack_3b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_3b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_3cc,iVar4,*(undefined4 *)PTR_DAT_0127d2c4);
    puStack_3e0 = (undefined4 *)PTR_DAT_0127d158;
    puStack_3e4 = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      uStack_3b0 = 3;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_3cc,*puStack_3e0);
      if (iVar4 != 1) break;
      uStack_3b0 = 4;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_3cc,*puStack_3e4);
      if (iVar4 == 0) {
        uStack_3b0 = 1;
        iVar4 = func_0x00e899f0();
      }
      uStack_3b0 = 2;
      UIControl::set_Enable(iVar4,puStack_3e8,0);
    }
    pcVar19 = (char *)0x0;
    uVar23 = 1;
    uVar9 = 0xffffffff;
    uStack_3dc = uStack_3cc;
    uStack_3d8 = uStack_3c8;
    uStack_3d4 = uStack_3c4;
    uStack_3d0 = uStack_3c0;
    uStack_3b0 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar4 != 0) {
      uStack_3b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_3bc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_3b0 = 0xffffffff;
      (*(code *)*puStack_3b8)(uStack_3bc);
      puVar5 = (undefined4 *)func_0x00e0bfa4(auStack_3b4);
      return puVar5;
    }
  }
  uStack_3b0 = uVar9;
  func_0x00e899f0();
  uStack_3b0 = 0xffffffff;
  func_0x00085808(pcVar19);
  uStack_3b0 = 0xffffffff;
  uVar27 = func_0x00e0bfa0();
  puVar18 = puStack_3e4;
  puVar20 = puStack_3e8;
  uStack_474 = (undefined4)((ulonglong)uVar27 >> 0x20);
  iStack_4ac = (int)uVar27;
  aiStack_3f8[0] = (int)&uStack_348 + 2;
  iStack_404 = extraout_r3 << 4;
  iStack_3fc = extraout_r2_02 << 4;
  aiStack_3f8[1] = 0x94623;
  puStack_480 = (undefined1 *)&puStack_500;
  iVar4 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar7 = 0x141c748;
  puVar5 = &uStack_474;
  puStack_458 = puStack_3e0;
  puStack_45c = puStack_3e4;
  puStack_460 = puStack_3e8;
  puStack_468 = puStack_3f0;
  puStack_464 = puStack_3ec;
  puVar14 = (undefined4 *)(uint)bRam0141c748;
  puStack_490 = PTR____gxx_personality_sj0_0127c070;
  iStack_48c = iRam000949dc + 0x946aa;
  iStack_484 = (uRam000949e0 | 1) + 0x946b2;
  piStack_488 = aiStack_3f8;
  iStack_470 = extraout_r2_02;
  iStack_46c = extraout_r3;
  iStack_454 = iVar4;
  fStack_450 = fVar21;
  uStack_44c = uVar3;
  uStack_448 = uVar11;
  pcStack_444 = pcVar22;
  uStack_440 = unaff_d10;
  uStack_438 = unaff_d11;
  uStack_430 = unaff_d12;
  uStack_428 = unaff_d13;
  uStack_420 = unaff_d14;
  uStack_418 = unaff_d15;
  pcStack_410 = pcVar19;
  iStack_40c = iVar12;
  iStack_408 = iVar6;
  uStack_400 = uVar23;
  func_0x00e0bfbc(auStack_4a8);
  if (puVar14 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0xffffffff;
    puStack_4a4 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar11;
    puStack_4a4 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    puStack_4a4 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar11;
    puStack_4a4 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar11;
    puStack_4a4 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar11;
    bRam0141c748 = 1;
  }
  uStack_4c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4cc = 0;
  if (*(int *)(iStack_4ac + 0x44) == 0) {
LAB_000949ac:
    puStack_4a4 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_000949b6:
    puStack_4a4 = (undefined4 *)uVar7;
    func_0x00e899f0();
  }
  else {
    uVar7 = 0xffffffff;
    puStack_4a4 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_4b4,8);
    puVar20 = puStack_458;
    puVar5 = puStack_464;
    puVar14 = puStack_468;
    puVar18 = puStack_4b0;
    puStack_4a4 = (undefined4 *)0xffffffff;
    puStack_500 = puStack_468;
    puStack_4fc = puStack_464;
    puStack_4f8 = puStack_460;
    puStack_4f4 = puStack_45c;
    puStack_4f0 = puStack_458;
    puStack_4ec = puStack_4b0;
    (*(code *)*puStack_4b0)(uStack_4b4,uStack_474,iStack_470,iStack_46c);
    if (*(int *)(iStack_4ac + 0x44) == 0) goto LAB_000949b6;
    if (*(char *)(*(int *)(iStack_4ac + 0x44) + 0x41) != '\0') goto LAB_0009491e;
    if (*(int *)(iStack_4ac + 0x3c) == 0) goto LAB_000949ac;
    puStack_4a4 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_4cc,*(int *)(iStack_4ac + 0x3c),*(undefined4 *)PTR_DAT_0127d2c4);
    puStack_4e4 = (undefined4 *)PTR_DAT_0127d158;
    puStack_4e8 = (undefined4 *)PTR_DAT_0127d1a4;
    do {
      do {
        puStack_4a4 = (undefined4 *)0x5;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_4cc,*puStack_4e4);
        if (iVar4 != 1) goto LAB_0009497c;
        puStack_4a4 = (undefined4 *)0x6;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_4cc,*puStack_4e8);
        if (iVar4 == 0) {
          puStack_4a4 = (undefined4 *)0x1;
          func_0x00e899f0();
          iVar4 = extraout_r2_03;
        }
        puStack_4a4 = (undefined4 *)0x2;
        iStack_4e0 = iVar4;
        iVar4 = UIControl::get_Enable(iVar4,0);
      } while (iVar4 == 0);
      puStack_4a4 = (undefined4 *)0x3;
      func_0x00e97d5c(&uStack_4bc,8,iStack_4e0);
      puVar20 = puStack_468;
      puStack_4a4 = (undefined4 *)0x4;
      puStack_500 = puStack_468;
      puStack_4fc = puStack_464;
      puStack_4f8 = puStack_460;
      puStack_4f4 = puStack_45c;
      puStack_4f0 = puStack_458;
      puStack_4ec = puStack_4b8;
      iVar4 = (*(code *)*puStack_4b8)(uStack_4bc,uStack_474,iStack_470,iStack_46c);
    } while (iVar4 == 0);
    puVar5 = (undefined4 *)0x1;
    puVar18 = (undefined4 *)0x81;
    while( true ) {
      uVar7 = 0;
      iVar4 = *(int *)PTR____stack_chk_guard_0127c00c;
      puVar14 = (undefined4 *)0xffffffff;
      uStack_4dc = uStack_4cc;
      uStack_4d8 = uStack_4c8;
      uStack_4d4 = uStack_4c4;
      uStack_4d0 = uStack_4c0;
      puStack_4a4 = (undefined4 *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
      if (iVar6 == 0) break;
      puStack_4a4 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_4b4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_4a4 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_4b0)(uStack_4b4);
      if ((puVar18 == (undefined4 *)0x71) || (puVar18 != (undefined4 *)0x81)) {
LAB_0009491e:
        puStack_4a4 = (undefined4 *)0xffffffff;
        puStack_500 = puStack_468;
        puStack_4fc = puStack_464;
        puStack_4f8 = puStack_460;
        puStack_4f4 = puStack_45c;
        puStack_4f0 = puStack_458;
        puVar5 = (undefined4 *)UIPanelX::HandleInput(iStack_4ac,uStack_474,iStack_470,iStack_46c);
      }
      func_0x00e0bfa4(auStack_4a8);
      if (iVar4 == iStack_454) {
        return puVar5;
      }
      func_0x00e0bf54();
LAB_0009497c:
      puVar18 = (undefined4 *)0x71;
      puVar5 = (undefined4 *)0x0;
    }
  }
  puStack_4a4 = puVar14;
  func_0x00e899f0();
  puStack_4a4 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_4a4 = (undefined4 *)0xffffffff;
  uVar27 = func_0x00085808(uVar7);
  puVar14 = (undefined4 *)((ulonglong)uVar27 >> 0x20);
  iVar4 = (int)uVar27;
  iStack_514 = (int)puVar14 << 7;
  uStack_504 = 0x949db;
  fStack_524 = fVar21;
  uStack_520 = uVar3;
  uStack_51c = uVar7;
  puStack_518 = puVar20;
  puStack_510 = puVar5;
  puStack_50c = puVar18;
  piStack_508 = aiStack_3f8;
  if (cRam0141c74c == '\0') {
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141c74c = '\x01';
  }
  puVar5 = puStack_500;
  if (puVar14 == *(undefined4 **)(iVar4 + 0x44)) {
    if (extraout_r2_04 != 3) {
      return *(undefined4 **)(iVar4 + 0x44);
    }
    if (*(int *)(iVar4 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_52c,0x14);
      uVar3 = (*(code *)*puStack_528)(uStack_52c);
      iVar6 = *(int *)(iVar4 + 8);
      if (iVar6 != 0) {
        uVar27 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
        uVar11 = func_0x00e0bf50(extraout_r3_00,(int)uVar27);
        uVar3 = func_0x00e97d9c(&uStack_52c,1,*(undefined4 *)PTR_DAT_0127d394,iVar6);
        uVar7 = 1;
        pcVar17 = (code *)*puStack_528;
        goto LAB_00094ae0;
      }
    }
  }
  else if (puVar14 != (undefined4 *)0x0) {
    iVar6 = *(int *)(iVar4 + 8);
    uVar3 = UIControl::get_Id(puVar14,0);
    if (iVar6 != 0) {
      func_0x00e97d9c(&uStack_52c,1,*(undefined4 *)PTR_DAT_0127d394,iVar6);
      uVar27 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
      uVar7 = 0;
      pcVar17 = (code *)*puStack_528;
      uVar11 = (undefined4)uVar27;
      uVar3 = uVar11;
LAB_00094ae0:
      puVar5 = (undefined4 *)(*pcVar17)(uVar3,uStack_52c,iVar4,uVar7,uVar11,puVar5,puStack_528);
      return puVar5;
    }
  }
  puVar5 = (undefined4 *)func_0x00e899f0();
  puVar5[0x10] = 0xffffffff;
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



// void UISliderNetStage__Update (UISliderNetStage_o* __this, const MethodInfo* method);
// RVA 0x8fd3c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * UISliderNetStage::Update(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r3;
  undefined4 extraout_r3_00;
  char *pcVar10;
  undefined4 *puVar11;
  char *unaff_r5;
  int iVar12;
  char *unaff_r6;
  code *pcVar13;
  uint uVar14;
  undefined4 *puVar15;
  char *unaff_r8;
  undefined4 *puVar16;
  float unaff_r11;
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
  undefined4 extraout_s3_01;
  float fVar17;
  char *pcVar18;
  undefined8 unaff_d10;
  undefined4 uVar19;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 uStack_41c;
  undefined4 *puStack_418;
  float fStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 *puStack_408;
  int iStack_404;
  undefined4 *puStack_400;
  undefined4 *puStack_3fc;
  int *piStack_3f8;
  undefined4 uStack_3f4;
  undefined4 *puStack_3f0;
  undefined4 *puStack_3ec;
  undefined4 *puStack_3e8;
  undefined4 *puStack_3e4;
  undefined4 *puStack_3e0;
  undefined4 *puStack_3dc;
  undefined4 *puStack_3d8;
  undefined4 *puStack_3d4;
  int iStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 *puStack_3a8;
  undefined4 uStack_3a4;
  undefined4 *puStack_3a0;
  int iStack_39c;
  undefined1 auStack_398 [4];
  undefined4 *puStack_394;
  undefined *puStack_380;
  int iStack_37c;
  int *piStack_378;
  int iStack_374;
  undefined1 *puStack_370;
  undefined4 uStack_364;
  int iStack_360;
  int iStack_35c;
  undefined4 *puStack_358;
  undefined4 *puStack_354;
  undefined4 *puStack_350;
  undefined4 *puStack_34c;
  undefined4 *puStack_348;
  int iStack_344;
  float fStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  char *pcStack_334;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  char *pcStack_300;
  int iStack_2fc;
  int iStack_2f8;
  int iStack_2f4;
  undefined4 uStack_2f0;
  int iStack_2ec;
  int aiStack_2e8 [2];
  undefined4 *puStack_2e0;
  undefined4 *puStack_2dc;
  undefined4 *puStack_2d8;
  undefined4 *puStack_2d4;
  undefined4 *puStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 *puStack_2a8;
  undefined1 auStack_2a4 [4];
  uint uStack_2a0;
  undefined *puStack_28c;
  int iStack_288;
  char ****ppppcStack_284;
  int iStack_280;
  undefined1 *puStack_27c;
  float fStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  char *pcStack_264;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  char *pcStack_228;
  int iStack_224;
  int iStack_220;
  undefined4 uStack_218;
  char *pcStack_214;
  char ***pppcStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 *puStack_204;
  char *pcStack_200;
  char *pcStack_1fc;
  char **ppcStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 *puStack_1ec;
  float fStack_1e8;
  undefined4 uStack_1e4;
  char *pcStack_1e0;
  int iStack_1dc;
  float fStack_1d8;
  char *pcStack_1d4;
  char *pcStack_1d0;
  char *pcStack_1cc;
  char *pcStack_1c8;
  undefined4 uStack_1c4;
  char *pcStack_1c0;
  undefined4 uStack_1bc;
  undefined4 *puStack_184;
  undefined8 uStack_180;
  undefined8 uStack_178;
  int iStack_170;
  char *pcStack_16c;
  undefined1 auStack_168 [8];
  undefined4 uStack_160;
  undefined1 auStack_158 [4];
  undefined4 uStack_154;
  undefined4 auStack_148 [4];
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  char *pcStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  char *pcStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  char *pcStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  char *pcStack_ec;
  float fStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  char *pcStack_dc;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  char *pcStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  char *pcStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  char *pcStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  char *pcStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  char *pcStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  char *pcStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  char acStack_60 [16];
  
  pcVar10 = acStack_60 + 0x20;
  fVar17 = 0.0;
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pcVar18 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_78 = 0;
  uStack_88 = 0;
  uStack_98 = 0;
  uStack_a8 = 0;
  uStack_b8 = 0;
  uStack_c8 = 0;
  uStack_c4 = uVar9;
  uStack_c0 = uVar8;
  pcStack_bc = pcVar18;
  uStack_b4 = uVar9;
  uStack_b0 = uVar8;
  pcStack_ac = pcVar18;
  uStack_a4 = uVar9;
  uStack_a0 = uVar8;
  pcStack_9c = pcVar18;
  uStack_94 = uVar9;
  uStack_90 = uVar8;
  pcStack_8c = pcVar18;
  uStack_84 = uVar9;
  uStack_80 = uVar8;
  pcStack_7c = pcVar18;
  uStack_74 = uVar9;
  uStack_70 = uVar8;
  pcStack_6c = pcVar18;
  if (*(int *)(param_1 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_68,0x17);
    (*(code *)*puStack_64)(uStack_68);
    if (*(int *)(param_1 + 0x44) != 0) {
      func_0x00e97d5c(&uStack_68,6);
      (*(code *)*puStack_64)(uStack_68);
      iVar2 = *(int *)(param_1 + 0x44);
      if (iVar2 != 0) {
        pcStack_1c0 = (char *)0x0;
        UnityEngine.Mathf::Clamp
                  (0,*(undefined4 *)(iVar2 + 0x58),*(undefined4 *)(iVar2 + 0x50),
                   *(undefined4 *)(iVar2 + 0x54));
        if (*(int *)(param_1 + 0x44) != 0) {
          pcVar10 = (char *)(param_1 + 0x48);
          pcStack_16c = pcVar10;
          UnityEngine.Rect::get_x(pcVar10,0);
          UnityEngine.Rect::get_width(pcVar10,0);
          uVar3 = UnityEngine.Rect::get_y(pcVar10,0);
          unaff_d10 = CONCAT44(uVar3,uVar3);
          uVar3 = UnityEngine.Rect::get_height(pcVar10,0);
          unaff_d12 = FloatVectorMult(CONCAT44(uVar3,uVar3),0x3f0000003f000000,2,0x20);
          if (*(int *)(param_1 + 0x3c) != 0) {
            func_0x00e97d5c(&uStack_68,0x14);
            puStack_184 = (undefined4 *)(*(code *)*puStack_64)(uStack_68);
            if (0 < (int)puStack_184) {
              unaff_d10 = FloatVectorAdd(unaff_d10,unaff_d12,2);
              unaff_d15 = 0x3f0000003f000000;
              unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),_UNK_00094180);
              unaff_d13 = 0x3f8000003f800000;
              unaff_r6 = (char *)0x0;
              uStack_180 = FixedToFP(CONCAT44(puStack_184,puStack_184),0,0,0,0x20);
              do {
                if (*(int *)(param_1 + 0x3c) == 0) goto LAB_00094238;
                func_0x00e97d5c(&uStack_68,0x1f);
                pcVar10 = (char *)(*(code *)*puStack_64)(uStack_68,unaff_r6);
                iVar2 = 0;
                if (pcVar10 != (char *)0x0) {
                  iVar2 = *(int *)(param_1 + 0x44);
                }
                if (pcVar10 == (char *)0x0 || iVar2 == 0) goto LAB_00094238;
                iStack_170 = *(int *)(pcVar10 + 0x3c);
                uVar19 = *(undefined4 *)(iVar2 + 0x70);
                unaff_r8 = *(char **)(pcVar10 + 0x44);
                pcStack_1c0 = (char *)0x0;
                uVar3 = UnityEngine.Mathf::Clamp
                                  (0,*(undefined4 *)(iVar2 + 0x58),*(undefined4 *)(iVar2 + 0x50),
                                   *(undefined4 *)(iVar2 + 0x54));
                uVar20 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
                uVar20 = FloatVectorMult(uVar20,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar19)
                                         ,2,0x20);
                unaff_d11 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x5c)),0,0,0,
                                      0x20);
                uVar20 = FloatVectorAdd(unaff_d10,uVar20,2);
                uVar20 = FloatVectorSub(uVar20,CONCAT44(uVar3,uVar3),2,0x20);
                uVar21 = FloatVectorMult(unaff_d11,0xbf000000bf000000,2,0x20);
                unaff_d14 = FloatVectorAdd(uVar20,uVar21,2);
                fVar4 = (float)UnityEngine.Rect::get_y(pcStack_16c,0);
                uVar20 = FloatVectorAdd(unaff_d11,unaff_d14,2);
                if (fVar4 <= (float)uVar20) {
                  unaff_r5 = *(char **)(param_1 + 0x5c);
                  uVar3 = UnityEngine.Rect::get_y(pcStack_16c,0);
                  if (*(int *)(param_1 + 0x44) == 0) goto LAB_00094238;
                  uVar20 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                  uVar22 = FloatVectorMult(uStack_180,
                                           CONCAT44(extraout_s1_01,
                                                    *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x70)
                                                   ),2,0x20);
                  uVar21 = FloatVectorAdd(unaff_d14,uVar20,2);
                  uVar20 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar22,2);
                  if ((float)uVar20 < (float)uVar21) {
                    unaff_r5 = *(char **)(param_1 + 0x5c);
                    uVar3 = UnityEngine.Rect::get_y(pcStack_16c,0);
                    if (*(int *)(param_1 + 0x44) == 0) goto LAB_00094238;
                    uVar20 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                    uVar21 = FloatVectorMult(uStack_180,
                                             CONCAT44(extraout_s1_02,
                                                      *(undefined4 *)
                                                       (*(int *)(param_1 + 0x44) + 0x70)),2,0x20);
                    uVar20 = FloatVectorAdd(unaff_d14,uVar20,2);
                    unaff_d11 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar21,2);
                    uVar3 = UnityEngine.Rect::get_y(pcStack_16c,0);
                    uVar21 = FloatVectorSub(uVar20,unaff_d11,2,0x20);
                    uVar20 = FixedToFP(CONCAT44(extraout_s1_03,*(undefined4 *)(param_1 + 0x5c)),0,0,
                                       0,0x20);
                    uVar20 = FloatVectorSub(CONCAT44(uVar3,uVar3),uVar20,2,0x20);
                    unaff_d14 = FloatVectorAdd(uVar21,uVar20,2);
                  }
                }
                else {
                  uVar3 = UnityEngine.Rect::get_y(pcStack_16c,0);
                  if (*(int *)(param_1 + 0x44) == 0) goto LAB_00094238;
                  uStack_178 = CONCAT44(uVar3,uVar3);
                  unaff_d11 = FloatVectorMult(uStack_180,
                                              CONCAT44(extraout_s1_00,
                                                       *(undefined4 *)
                                                        (*(int *)(param_1 + 0x44) + 0x70)),2,0x20);
                  uVar3 = UnityEngine.Rect::get_y(pcStack_16c,0);
                  uVar21 = FloatVectorAdd(uStack_178,unaff_d11,2);
                  uVar20 = FloatVectorSub(CONCAT44(uVar3,uVar3),unaff_d14,2,0x20);
                  unaff_d14 = FloatVectorSub(uVar21,uVar20,2,0x20);
                }
                uStack_178 = CONCAT44(uStack_178._4_4_,unaff_r6);
                if (unaff_r8 == (char *)0x0) goto LAB_00094238;
                UIImage::get_Rect(auStack_d8,unaff_r8,0);
                pcVar1 = pcStack_16c;
                uVar3 = UnityEngine.Rect::get_x(pcStack_16c,0);
                uVar20 = FixedToFP(CONCAT44(extraout_s1_04,*(undefined4 *)(param_1 + 0x58)),0,0,0,
                                   0x20);
                unaff_r6 = (char *)0x0;
                uStack_1bc = 0;
                uVar21 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x5c)),0,0,0,0x20)
                ;
                pcStack_1c0 = (char *)uVar21;
                fStack_e8 = fVar17;
                uStack_e4 = uVar9;
                uStack_e0 = uVar8;
                pcStack_dc = pcVar18;
                UnityEngine.Rect::_ctor(pcStack_1c0,&fStack_e8,uVar3,(int)unaff_d14,(int)uVar20);
                pcStack_1c0 = pcStack_dc;
                UISliderNetStage.UIStageIcon::set_Rect(pcVar10,fStack_e8,uStack_e4,uStack_e0);
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(param_1 + 0x5c));
                unaff_r11 = (float)UnityEngine.Rect::get_height(pcVar1,0);
                UIImage::get_Rect(&uStack_f8,unaff_r8,0);
                uStack_98 = uStack_f8;
                uStack_94 = uStack_f4;
                uStack_90 = uStack_f0;
                pcStack_8c = pcStack_ec;
                UnityEngine.Rect::get_x(&uStack_98,0);
                UIImage::get_Rect(&uStack_108,unaff_r8,0);
                uStack_a8 = uStack_108;
                uStack_a4 = uStack_104;
                uStack_a0 = uStack_100;
                pcStack_9c = pcStack_fc;
                UnityEngine.Rect::get_width(&uStack_a8,0);
                UIImage::get_Rect(&uStack_118,unaff_r8,0);
                uStack_b8 = uStack_118;
                uStack_b4 = uStack_114;
                uStack_b0 = uStack_110;
                pcStack_ac = pcStack_10c;
                UnityEngine.Rect::get_y(&uStack_b8,0);
                UIImage::get_Rect(&uStack_128,unaff_r8,0);
                uStack_c8 = uStack_128;
                uStack_c4 = uStack_124;
                uStack_c0 = uStack_120;
                pcStack_bc = pcStack_11c;
                UnityEngine.Rect::get_height(&uStack_c8,0);
                uVar20 = FixedToFP(unaff_d11,0,0,0,0x20);
                uVar20 = FloatVectorMult(uVar20,0x3f0000003f000000,2,0x20);
                uVar20 = FloatVectorAdd(unaff_d14,uVar20,2);
                uVar20 = FloatVectorSub(unaff_d10,uVar20,2,0x20);
                uVar20 = FloatVectorAbsolute(uVar20,4);
                uVar20 = FloatVectorSub(0x3f8000003f800000,
                                        CONCAT44(unaff_r11,(float)uVar20 / unaff_r11),2,0x20);
                unaff_d14 = FloatVectorMax(unaff_d12,uVar20,2,0x20);
                if (0.0 < (float)unaff_d14) {
                  unaff_d14 = FloatVectorMin(0x3f8000003f800000,unaff_d14,2,0x20);
                  pcStack_1c0 = (char *)0x3f800000;
                  uStack_1bc = 0;
                  uVar3 = (undefined4)unaff_d14;
                  UnityEngine.Color::_ctor(&uStack_78,uVar3,uVar3,uVar3);
                  pcStack_1c0 = pcStack_6c;
                  uStack_1bc = 0;
                  UIImage::SetColor(unaff_r8,uStack_78,uStack_74,uStack_70);
                  uVar20 = FixedToFP(CONCAT44(extraout_s1_05,*(undefined4 *)(param_1 + 0x58)),0,0,0,
                                     0x20);
                  uStack_12c = 0;
                  uVar21 = FixedToFP(CONCAT44(extraout_s3_00,*(undefined4 *)(param_1 + 0x5c)),0,0,0,
                                     0x20);
                  uStack_130 = 0;
                  uVar20 = FloatVectorMult(unaff_d14,uVar20,2,0x20);
                  uVar21 = FloatVectorMult(unaff_d14,uVar21,2,0x20);
                  UnityEngine.Vector2::_ctor(&uStack_130,(int)uVar20,(int)uVar21,0);
                  UIImage::SetSize(unaff_r8,uStack_130,uStack_12c,0);
                  unaff_r5 = pcVar10 + 0x40;
                  if (*unaff_r5 != '\0') {
                    uVar20 = FixedToFP(CONCAT44(extraout_s1_06,*(undefined4 *)(param_1 + 0x60)),0,0,
                                       0,0x20);
                    uStack_134 = 0;
                    uVar21 = FixedToFP(CONCAT44(extraout_s3_01,*(undefined4 *)(param_1 + 100)),0,0,0
                                       ,0x20);
                    uStack_138 = 0;
                    uVar20 = FloatVectorMult(unaff_d14,uVar20,2,0x20);
                    uVar21 = FloatVectorMult(unaff_d14,uVar21,2,0x20);
                    uVar20 = FPToFixed(uVar20,0,0,3,0x20);
                    uVar21 = FPToFixed(uVar21,0,0,3,0x20);
                    uVar20 = FixedToFP(uVar20,0,0,0,0x20);
                    uVar21 = FixedToFP(uVar21,0,0,0,0x20);
                    UnityEngine.Vector2::_ctor(&uStack_138,(int)uVar20,(int)uVar21,0);
                    if (iStack_170 == 0) goto LAB_00094238;
                    UIImage::SetSize(iStack_170,uStack_138,uStack_134,0);
                  }
                }
                unaff_r5 = pcVar10 + 0x40;
                if (*unaff_r5 != '\0') {
                  UnityEngine.Color::get_gray(auStack_148,0,0);
                  uVar19 = auStack_148[0];
                  UnityEngine.Color::get_gray(auStack_158,0,0);
                  uVar3 = uStack_154;
                  unaff_r11 = 0.0;
                  UnityEngine.Color::get_gray(auStack_168,0,0);
                  pcStack_1c0 = (char *)0x3f800000;
                  uStack_1bc = 0;
                  unaff_r5 = (char *)0x0;
                  UnityEngine.Color::_ctor(&uStack_88,uVar19,uVar3,uStack_160);
                  pcStack_1c0 = pcStack_7c;
                  uStack_1bc = 0;
                  UIImage::SetColor(unaff_r8,uStack_88,uStack_84,uStack_80);
                }
                unaff_r6 = (char *)0x0;
                pcStack_1c0 = *(char **)(param_1 + 0x54);
                uStack_1bc = 0;
                UIControlVisible::SetClip
                          (unaff_r8,*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),
                           *(undefined4 *)(param_1 + 0x50));
                if (iStack_170 == 0) goto LAB_00094238;
                unaff_r8 = *(char **)(param_1 + 0x54);
                uStack_1bc = 0;
                pcStack_1c0 = unaff_r8;
                uVar3 = UIControlVisible::SetClip
                                  (iStack_170,*(undefined4 *)(param_1 + 0x48),
                                   *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50));
                *(int *)(pcVar10 + 0x48) = (int)unaff_d14;
                Sort(uVar3,param_1,pcVar10);
                unaff_r6 = (char *)((int)uStack_178 + 1);
              } while ((int)unaff_r6 < (int)puStack_184);
            }
            return puStack_184;
          }
        }
      }
    }
  }
LAB_00094238:
  uVar20 = func_0x00e899f0();
  iVar12 = (int)((ulonglong)uVar20 >> 0x20);
  iVar2 = (int)uVar20;
  uStack_1c4 = 0x9423d;
  fStack_1e8 = fVar17;
  uStack_1e4 = uVar9;
  pcStack_1e0 = unaff_r8;
  iStack_1dc = param_1;
  fStack_1d8 = unaff_r11;
  pcStack_1d4 = pcVar10;
  pcStack_1d0 = unaff_r5;
  pcStack_1cc = unaff_r6;
  pcStack_1c8 = acStack_60 + 0x58;
  if (*(int *)(iVar2 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_1f0,0x14);
    iVar5 = (*(code *)*puStack_1ec)(uStack_1f0);
    if (iVar5 == 0) {
      if (*(int *)(iVar2 + 0x40) != 0) {
        func_0x00e97d5c(&uStack_1f0,0x16);
        (*(code *)*puStack_1ec)(uStack_1f0,iVar12);
        return (undefined4 *)0x1;
      }
    }
    else {
      iVar5 = extraout_r2;
      if (iVar12 != 0) {
        iVar5 = *(int *)(iVar2 + 0x40);
      }
      if (iVar12 != 0 && iVar5 != 0) {
        fVar17 = *(float *)(iVar12 + 0x48);
        func_0x00e97d5c(&uStack_1f0,0x14);
        pcVar10 = (char *)(*(code *)*puStack_1ec)(uStack_1f0);
        if (*(int *)(iVar2 + 0x40) != 0) {
          func_0x00e97d5c(&uStack_1f0,0x1f);
          iVar6 = (*(code *)*puStack_1ec)(uStack_1f0,0);
          iVar5 = extraout_r2_00;
          if (iVar6 != 0) {
            iVar5 = *(int *)(iVar2 + 0x40);
          }
          if (iVar6 != 0 && iVar5 != 0) {
            if (fVar17 <= *(float *)(iVar6 + 0x48)) {
              func_0x00e97d5c(&uStack_1f0,0x1d);
              pcVar10 = (char *)0x0;
              pcVar13 = (code *)*puStack_1ec;
              goto LAB_0009439e;
            }
            unaff_r8 = pcVar10 + -1;
            func_0x00e97d5c(&uStack_1f0,0x1f);
            iVar5 = (*(code *)*puStack_1ec)(uStack_1f0,unaff_r8);
            if (iVar5 != 0) {
              if (*(float *)(iVar5 + 0x48) <= fVar17) {
                if (*(int *)(iVar2 + 0x40) != 0) {
                  func_0x00e97d5c(&uStack_1f0,0x1d);
                  pcVar13 = (code *)*puStack_1ec;
                  goto LAB_0009439e;
                }
              }
              else {
                if ((int)unaff_r8 < 2) {
                  pcVar10 = (char *)0x0;
                }
                else {
                  unaff_r5 = (char *)0x0;
                  unaff_r6 = unaff_r8;
                  do {
                    if (*(int *)(iVar2 + 0x40) == 0) goto LAB_000943b0;
                    pcVar10 = (char *)((int)unaff_r8 / 2);
                    func_0x00e97d5c(&uStack_1f0,0x1f);
                    iVar5 = (*(code *)*puStack_1ec)(uStack_1f0,pcVar10);
                    if (iVar5 == 0) goto LAB_000943b0;
                    if (fVar17 == *(float *)(iVar5 + 0x48)) break;
                    if (NAN(fVar17) || NAN(*(float *)(iVar5 + 0x48))) {
                      unaff_r6 = pcVar10;
                    }
                    else {
                      unaff_r5 = pcVar10;
                    }
                    pcVar10 = unaff_r5;
                    unaff_r8 = pcVar10 + (int)unaff_r6;
                    unaff_r5 = pcVar10;
                  } while (1 < (int)unaff_r6 - (int)pcVar10);
                }
                if (*(int *)(iVar2 + 0x40) != 0) {
                  func_0x00e97d5c(&uStack_1f0,0x1d);
                  pcVar10 = pcVar10 + 1;
                  pcVar13 = (code *)*puStack_1ec;
LAB_0009439e:
                  (*pcVar13)(uStack_1f0,pcVar10,iVar12);
                  return (undefined4 *)0x1;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000943b0:
  uVar20 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar20 >> 0x20);
  uStack_1f4 = 0x943b5;
  pcStack_200 = pcVar10;
  pcStack_1fc = unaff_r5;
  ppcStack_1f8 = &pcStack_1c8;
  if (*(int *)((int)uVar20 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_208,0x1f);
    iVar5 = (*(code *)*puStack_204)(uStack_208,uVar3);
    if (iVar5 != 0) {
      puVar7 = (undefined4 *)UIControl::set_Enable(iVar5,extraout_r2_01,0);
      return puVar7;
    }
  }
  uVar20 = func_0x00e899f0();
  puStack_2d8 = (undefined4 *)((ulonglong)uVar20 >> 0x20);
  uStack_20c = 0x943e7;
  ppppcStack_284 = &pppcStack_210;
  puStack_27c = (undefined1 *)&puStack_2e0;
  uVar19 = 0x141c744;
  iStack_288 = iRam00094624 + 0x94422;
  uVar14 = (uint)bRam0141c744;
  puStack_28c = PTR____gxx_personality_sj0_0127c070;
  iStack_280 = (uRam00094628 | 1) + 0x9443a;
  fStack_270 = fVar17;
  uStack_26c = uVar9;
  uStack_268 = uVar8;
  pcStack_264 = pcVar18;
  uStack_260 = unaff_d10;
  uStack_258 = unaff_d11;
  uStack_250 = unaff_d12;
  uStack_248 = unaff_d13;
  uStack_240 = unaff_d14;
  uStack_238 = unaff_d15;
  pcStack_228 = unaff_r8;
  iStack_224 = iVar12;
  iStack_220 = iVar2;
  uStack_218 = uVar3;
  pcStack_214 = unaff_r6;
  pppcStack_210 = &ppcStack_1f8;
  func_0x00e0bfbc(auStack_2a4);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_2a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar3;
    uStack_2a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_2a0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar3;
    uStack_2a0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar3;
    uStack_2a0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar3;
    bRam0141c744 = 1;
  }
  uStack_2b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2bc = 0;
  iVar5 = *(int *)((int)uVar20 + 0x3c);
  if (iVar5 == 0) {
    uStack_2a0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_2a0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_2bc,iVar5,*(undefined4 *)PTR_DAT_0127d2c4);
    puStack_2d0 = (undefined4 *)PTR_DAT_0127d158;
    puStack_2d4 = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      uStack_2a0 = 3;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_2bc,*puStack_2d0);
      if (iVar5 != 1) break;
      uStack_2a0 = 4;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_2bc,*puStack_2d4);
      if (iVar5 == 0) {
        uStack_2a0 = 1;
        iVar5 = func_0x00e899f0();
      }
      uStack_2a0 = 2;
      UIControl::set_Enable(iVar5,puStack_2d8,0);
    }
    unaff_r8 = (char *)0x0;
    uVar19 = 1;
    uVar14 = 0xffffffff;
    uStack_2cc = uStack_2bc;
    uStack_2c8 = uStack_2b8;
    uStack_2c4 = uStack_2b4;
    uStack_2c0 = uStack_2b0;
    uStack_2a0 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar5 != 0) {
      uStack_2a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2ac,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_2a0 = 0xffffffff;
      (*(code *)*puStack_2a8)(uStack_2ac);
      puVar7 = (undefined4 *)func_0x00e0bfa4(auStack_2a4);
      return puVar7;
    }
  }
  uStack_2a0 = uVar14;
  func_0x00e899f0();
  uStack_2a0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_2a0 = 0xffffffff;
  uVar20 = func_0x00e0bfa0();
  puVar15 = puStack_2d4;
  puVar16 = puStack_2d8;
  uStack_364 = (undefined4)((ulonglong)uVar20 >> 0x20);
  iStack_39c = (int)uVar20;
  aiStack_2e8[0] = (int)&uStack_238 + 2;
  iStack_2f4 = extraout_r3 << 4;
  iStack_2ec = extraout_r2_02 << 4;
  aiStack_2e8[1] = 0x94623;
  puStack_370 = (undefined1 *)&puStack_3f0;
  iVar5 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar3 = 0x141c748;
  puVar7 = &uStack_364;
  puStack_348 = puStack_2d0;
  puStack_34c = puStack_2d4;
  puStack_350 = puStack_2d8;
  puStack_358 = puStack_2e0;
  puStack_354 = puStack_2dc;
  puVar11 = (undefined4 *)(uint)bRam0141c748;
  puStack_380 = PTR____gxx_personality_sj0_0127c070;
  iStack_37c = iRam000949dc + 0x946aa;
  iStack_374 = (uRam000949e0 | 1) + 0x946b2;
  piStack_378 = aiStack_2e8;
  iStack_360 = extraout_r2_02;
  iStack_35c = extraout_r3;
  iStack_344 = iVar5;
  fStack_340 = fVar17;
  uStack_33c = uVar9;
  uStack_338 = uVar8;
  pcStack_334 = pcVar18;
  uStack_330 = unaff_d10;
  uStack_328 = unaff_d11;
  uStack_320 = unaff_d12;
  uStack_318 = unaff_d13;
  uStack_310 = unaff_d14;
  uStack_308 = unaff_d15;
  pcStack_300 = unaff_r8;
  iStack_2fc = iVar12;
  iStack_2f8 = iVar2;
  uStack_2f0 = uVar19;
  func_0x00e0bfbc(auStack_398);
  if (puVar11 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0xffffffff;
    puStack_394 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar8;
    puStack_394 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    puStack_394 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar8;
    puStack_394 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar8;
    puStack_394 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar8;
    bRam0141c748 = 1;
  }
  uStack_3b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_3bc = 0;
  if (*(int *)(iStack_39c + 0x44) == 0) {
LAB_000949ac:
    puStack_394 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_000949b6:
    puStack_394 = (undefined4 *)uVar3;
    func_0x00e899f0();
  }
  else {
    uVar3 = 0xffffffff;
    puStack_394 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_3a4,8);
    puVar16 = puStack_348;
    puVar7 = puStack_354;
    puVar11 = puStack_358;
    puVar15 = puStack_3a0;
    puStack_394 = (undefined4 *)0xffffffff;
    puStack_3f0 = puStack_358;
    puStack_3ec = puStack_354;
    puStack_3e8 = puStack_350;
    puStack_3e4 = puStack_34c;
    puStack_3e0 = puStack_348;
    puStack_3dc = puStack_3a0;
    (*(code *)*puStack_3a0)(uStack_3a4,uStack_364,iStack_360,iStack_35c);
    if (*(int *)(iStack_39c + 0x44) == 0) goto LAB_000949b6;
    if (*(char *)(*(int *)(iStack_39c + 0x44) + 0x41) != '\0') goto LAB_0009491e;
    if (*(int *)(iStack_39c + 0x3c) == 0) goto LAB_000949ac;
    puStack_394 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_3bc,*(int *)(iStack_39c + 0x3c),*(undefined4 *)PTR_DAT_0127d2c4);
    puStack_3d4 = (undefined4 *)PTR_DAT_0127d158;
    puStack_3d8 = (undefined4 *)PTR_DAT_0127d1a4;
    do {
      do {
        puStack_394 = (undefined4 *)0x5;
        iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_3bc,*puStack_3d4);
        if (iVar2 != 1) goto LAB_0009497c;
        puStack_394 = (undefined4 *)0x6;
        iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_3bc,*puStack_3d8);
        if (iVar2 == 0) {
          puStack_394 = (undefined4 *)0x1;
          func_0x00e899f0();
          iVar2 = extraout_r2_03;
        }
        puStack_394 = (undefined4 *)0x2;
        iStack_3d0 = iVar2;
        iVar2 = UIControl::get_Enable(iVar2,0);
      } while (iVar2 == 0);
      puStack_394 = (undefined4 *)0x3;
      func_0x00e97d5c(&uStack_3ac,8,iStack_3d0);
      puVar16 = puStack_358;
      puStack_394 = (undefined4 *)0x4;
      puStack_3f0 = puStack_358;
      puStack_3ec = puStack_354;
      puStack_3e8 = puStack_350;
      puStack_3e4 = puStack_34c;
      puStack_3e0 = puStack_348;
      puStack_3dc = puStack_3a8;
      iVar2 = (*(code *)*puStack_3a8)(uStack_3ac,uStack_364,iStack_360,iStack_35c);
    } while (iVar2 == 0);
    puVar7 = (undefined4 *)0x1;
    puVar15 = (undefined4 *)0x81;
    while( true ) {
      uVar3 = 0;
      iVar5 = *(int *)PTR____stack_chk_guard_0127c00c;
      puVar11 = (undefined4 *)0xffffffff;
      uStack_3cc = uStack_3bc;
      uStack_3c8 = uStack_3b8;
      uStack_3c4 = uStack_3b4;
      uStack_3c0 = uStack_3b0;
      puStack_394 = (undefined4 *)0xffffffff;
      iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
      if (iVar2 == 0) break;
      puStack_394 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_3a4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_394 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_3a0)(uStack_3a4);
      if ((puVar15 == (undefined4 *)0x71) || (puVar15 != (undefined4 *)0x81)) {
LAB_0009491e:
        puStack_394 = (undefined4 *)0xffffffff;
        puStack_3f0 = puStack_358;
        puStack_3ec = puStack_354;
        puStack_3e8 = puStack_350;
        puStack_3e4 = puStack_34c;
        puStack_3e0 = puStack_348;
        puVar7 = (undefined4 *)UIPanelX::HandleInput(iStack_39c,uStack_364,iStack_360,iStack_35c);
      }
      func_0x00e0bfa4(auStack_398);
      if (iVar5 == iStack_344) {
        return puVar7;
      }
      func_0x00e0bf54();
LAB_0009497c:
      puVar15 = (undefined4 *)0x71;
      puVar7 = (undefined4 *)0x0;
    }
  }
  puStack_394 = puVar11;
  func_0x00e899f0();
  puStack_394 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_394 = (undefined4 *)0xffffffff;
  uVar20 = func_0x00085808(uVar3);
  puVar11 = (undefined4 *)((ulonglong)uVar20 >> 0x20);
  iVar2 = (int)uVar20;
  iStack_404 = (int)puVar11 << 7;
  uStack_3f4 = 0x949db;
  fStack_414 = fVar17;
  uStack_410 = uVar9;
  uStack_40c = uVar3;
  puStack_408 = puVar16;
  puStack_400 = puVar7;
  puStack_3fc = puVar15;
  piStack_3f8 = aiStack_2e8;
  if (cRam0141c74c == '\0') {
    uVar9 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar9;
    cRam0141c74c = '\x01';
  }
  puVar7 = puStack_3f0;
  if (puVar11 == *(undefined4 **)(iVar2 + 0x44)) {
    if (extraout_r2_04 != 3) {
      return *(undefined4 **)(iVar2 + 0x44);
    }
    if (*(int *)(iVar2 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_41c,0x14);
      uVar9 = (*(code *)*puStack_418)(uStack_41c);
      iVar12 = *(int *)(iVar2 + 8);
      if (iVar12 != 0) {
        uVar20 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
        uVar8 = func_0x00e0bf50(extraout_r3_00,(int)uVar20);
        uVar9 = func_0x00e97d9c(&uStack_41c,1,*(undefined4 *)PTR_DAT_0127d394,iVar12);
        uVar3 = 1;
        pcVar13 = (code *)*puStack_418;
        goto LAB_00094ae0;
      }
    }
  }
  else if (puVar11 != (undefined4 *)0x0) {
    iVar12 = *(int *)(iVar2 + 8);
    uVar9 = UIControl::get_Id(puVar11,0);
    if (iVar12 != 0) {
      func_0x00e97d9c(&uStack_41c,1,*(undefined4 *)PTR_DAT_0127d394,iVar12);
      uVar20 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
      uVar3 = 0;
      pcVar13 = (code *)*puStack_418;
      uVar8 = (undefined4)uVar20;
      uVar9 = uVar8;
LAB_00094ae0:
      puVar7 = (undefined4 *)(*pcVar13)(uVar9,uStack_41c,iVar2,uVar3,uVar8,puVar7,puStack_418);
      return puVar7;
    }
  }
  puVar7 = (undefined4 *)func_0x00e899f0();
  puVar7[0x10] = 0xffffffff;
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
  puVar7[0xd] = uVar9;
  UIControl::_ctor(puVar7,0);
  UIControl::set_Visible(puVar7,0,0);
  *(undefined1 *)((int)puVar7 + 0x21) = 0;
  return puVar7;
}



// bool UISliderNetStage__Sort (UISliderNetStage_o* __this, UISliderNetStage_UIStageIcon_o* icon, const MethodInfo* method);
// RVA 0x9023c

undefined4 * UISliderNetStage::Sort(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  undefined4 uVar6;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int unaff_r4;
  undefined4 *puVar7;
  int unaff_r5;
  code *pcVar8;
  uint uVar9;
  undefined4 *puVar10;
  int unaff_r8;
  undefined4 *puVar11;
  float fVar12;
  undefined8 unaff_d8;
  undefined8 uVar13;
  undefined4 uStack_25c;
  undefined4 *puStack_258;
  undefined8 uStack_254;
  undefined4 uStack_24c;
  undefined4 *puStack_248;
  int iStack_244;
  undefined4 *puStack_240;
  undefined4 *puStack_23c;
  undefined1 **ppuStack_238;
  undefined4 uStack_234;
  undefined4 *puStack_230;
  undefined4 *puStack_22c;
  undefined4 *puStack_228;
  undefined4 *puStack_224;
  undefined4 *puStack_220;
  undefined4 *puStack_21c;
  undefined4 *puStack_218;
  undefined4 *puStack_214;
  int iStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  int iStack_1dc;
  undefined1 auStack_1d8 [4];
  undefined4 *puStack_1d4;
  undefined *puStack_1c0;
  int iStack_1bc;
  undefined1 **ppuStack_1b8;
  int iStack_1b4;
  undefined1 *puStack_1b0;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  undefined4 *puStack_194;
  undefined4 *puStack_190;
  undefined4 *puStack_18c;
  undefined4 *puStack_188;
  int iStack_184;
  undefined8 uStack_180;
  undefined1 *puStack_128;
  undefined4 uStack_124;
  undefined4 *puStack_120;
  undefined4 *puStack_11c;
  undefined4 *puStack_118;
  undefined4 *puStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined1 auStack_e4 [4];
  uint uStack_e0;
  undefined *puStack_cc;
  int iStack_c8;
  int ***pppiStack_c4;
  int iStack_c0;
  undefined1 *puStack_bc;
  undefined8 uStack_b0;
  undefined1 auStack_6e [30];
  int **ppiStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  int iStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  
  if (*(int *)(param_1 + 0x40) != 0) {
    func_0x00e97d5c(&iStack_30,0x14);
    iVar1 = (*(code *)*puStack_2c)(iStack_30);
    if (iVar1 == 0) {
      if (*(int *)(param_1 + 0x40) != 0) {
        func_0x00e97d5c(&iStack_30,0x16);
        (*(code *)*puStack_2c)(iStack_30,param_2);
        return (undefined4 *)0x1;
      }
    }
    else {
      iVar1 = extraout_r2;
      if (param_2 != 0) {
        iVar1 = *(int *)(param_1 + 0x40);
      }
      if (param_2 != 0 && iVar1 != 0) {
        fVar12 = *(float *)(param_2 + 0x48);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar12);
        func_0x00e97d5c(&iStack_30,0x14);
        unaff_r4 = (*(code *)*puStack_2c)(iStack_30);
        if (*(int *)(param_1 + 0x40) != 0) {
          func_0x00e97d5c(&iStack_30,0x1f);
          iVar2 = (*(code *)*puStack_2c)(iStack_30,0);
          iVar1 = extraout_r2_00;
          if (iVar2 != 0) {
            iVar1 = *(int *)(param_1 + 0x40);
          }
          if (iVar2 != 0 && iVar1 != 0) {
            if (fVar12 <= *(float *)(iVar2 + 0x48)) {
              func_0x00e97d5c(&iStack_30,0x1d);
              unaff_r4 = 0;
              pcVar8 = (code *)*puStack_2c;
              goto LAB_0009439e;
            }
            iVar1 = unaff_r4 + -1;
            func_0x00e97d5c(&iStack_30,0x1f);
            iVar2 = (*(code *)*puStack_2c)(iStack_30,iVar1);
            unaff_r8 = iVar1;
            if (iVar2 != 0) {
              if (*(float *)(iVar2 + 0x48) <= fVar12) {
                if (*(int *)(param_1 + 0x40) != 0) {
                  func_0x00e97d5c(&iStack_30,0x1d);
                  pcVar8 = (code *)*puStack_2c;
                  goto LAB_0009439e;
                }
              }
              else {
                if (iVar1 < 2) {
                  unaff_r4 = 0;
                }
                else {
                  unaff_r5 = 0;
                  do {
                    if (*(int *)(param_1 + 0x40) == 0) goto LAB_000943b0;
                    unaff_r4 = unaff_r8 / 2;
                    func_0x00e97d5c(&iStack_30,0x1f);
                    iVar2 = (*(code *)*puStack_2c)(iStack_30,unaff_r4);
                    if (iVar2 == 0) goto LAB_000943b0;
                    if (fVar12 == *(float *)(iVar2 + 0x48)) break;
                    if (NAN(fVar12) || NAN(*(float *)(iVar2 + 0x48))) {
                      iVar1 = unaff_r4;
                    }
                    else {
                      unaff_r5 = unaff_r4;
                    }
                    unaff_r4 = unaff_r5;
                    unaff_r8 = unaff_r4 + iVar1;
                    unaff_r5 = unaff_r4;
                  } while (1 < iVar1 - unaff_r4);
                }
                if (*(int *)(param_1 + 0x40) != 0) {
                  func_0x00e97d5c(&iStack_30,0x1d);
                  unaff_r4 = unaff_r4 + 1;
                  pcVar8 = (code *)*puStack_2c;
LAB_0009439e:
                  (*pcVar8)(iStack_30,unaff_r4,param_2);
                  return (undefined4 *)0x1;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000943b0:
  uVar13 = func_0x00e899f0();
  uStack_34 = 0x943b5;
  iStack_40 = unaff_r4;
  iStack_3c = unaff_r5;
  piStack_38 = (int *)(auStack_6e + 0x66);
  if (*(int *)((int)uVar13 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_48,0x1f);
    iVar1 = (*(code *)*puStack_44)(uStack_48,(int)((ulonglong)uVar13 >> 0x20));
    if (iVar1 != 0) {
      puVar3 = (undefined4 *)UIControl::set_Enable(iVar1,extraout_r2_01,0);
      return puVar3;
    }
  }
  uVar13 = func_0x00e899f0();
  puStack_118 = (undefined4 *)((ulonglong)uVar13 >> 0x20);
  uStack_4c = 0x943e7;
  pppiStack_c4 = &ppiStack_50;
  puStack_bc = (undefined1 *)&puStack_120;
  iStack_c8 = iRam00094624 + 0x94422;
  uVar9 = (uint)bRam0141c744;
  puStack_cc = PTR____gxx_personality_sj0_0127c070;
  iStack_c0 = (uRam00094628 | 1) + 0x9443a;
  uStack_b0 = unaff_d8;
  ppiStack_50 = &piStack_38;
  func_0x00e0bfbc(auStack_e4);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uStack_e0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar4;
    uStack_e0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_e0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar4;
    uStack_e0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar4;
    uStack_e0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar4;
    bRam0141c744 = 1;
  }
  uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_fc = 0;
  iVar1 = *(int *)((int)uVar13 + 0x3c);
  if (iVar1 == 0) {
    uStack_e0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_e0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_fc,iVar1,*(undefined4 *)PTR_DAT_0127d2c4);
    puStack_110 = (undefined4 *)PTR_DAT_0127d158;
    puStack_114 = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      uStack_e0 = 3;
      iVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_fc,*puStack_110);
      if (iVar1 != 1) break;
      uStack_e0 = 4;
      iVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_fc,*puStack_114);
      if (iVar1 == 0) {
        uStack_e0 = 1;
        iVar1 = func_0x00e899f0();
      }
      uStack_e0 = 2;
      UIControl::set_Enable(iVar1,puStack_118,0);
    }
    unaff_r8 = 0;
    uVar9 = 0xffffffff;
    uStack_10c = uStack_fc;
    uStack_108 = uStack_f8;
    uStack_104 = uStack_f4;
    uStack_100 = uStack_f0;
    uStack_e0 = 0xffffffff;
    iVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar1 != 0) {
      uStack_e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_ec,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_e0 = 0xffffffff;
      (*(code *)*puStack_e8)(uStack_ec);
      puVar3 = (undefined4 *)func_0x00e0bfa4(auStack_e4);
      return puVar3;
    }
  }
  uStack_e0 = uVar9;
  func_0x00e899f0();
  uStack_e0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_e0 = 0xffffffff;
  uVar13 = func_0x00e0bfa0();
  puVar10 = puStack_114;
  puVar11 = puStack_118;
  uStack_1a4 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iStack_1dc = (int)uVar13;
  puStack_128 = auStack_6e + -8;
  uStack_124 = 0x94623;
  puStack_1b0 = (undefined1 *)&puStack_230;
  iVar1 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar4 = 0x141c748;
  puVar3 = &uStack_1a4;
  puStack_188 = puStack_110;
  puStack_18c = puStack_114;
  puStack_190 = puStack_118;
  puStack_198 = puStack_120;
  puStack_194 = puStack_11c;
  puVar7 = (undefined4 *)(uint)bRam0141c748;
  puStack_1c0 = PTR____gxx_personality_sj0_0127c070;
  iStack_1bc = iRam000949dc + 0x946aa;
  iStack_1b4 = (uRam000949e0 | 1) + 0x946b2;
  ppuStack_1b8 = &puStack_128;
  uStack_1a0 = extraout_r2_02;
  uStack_19c = extraout_r3;
  iStack_184 = iVar1;
  uStack_180 = unaff_d8;
  func_0x00e0bfbc(auStack_1d8);
  if (puVar7 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0xffffffff;
    puStack_1d4 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar5;
    puStack_1d4 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    puStack_1d4 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar5;
    puStack_1d4 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar5;
    puStack_1d4 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar5;
    bRam0141c748 = 1;
  }
  uStack_1f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1fc = 0;
  if (*(int *)(iStack_1dc + 0x44) == 0) {
LAB_000949ac:
    puStack_1d4 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_000949b6:
    puStack_1d4 = (undefined4 *)uVar4;
    func_0x00e899f0();
  }
  else {
    uVar4 = 0xffffffff;
    puStack_1d4 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_1e4,8);
    puVar11 = puStack_188;
    puVar3 = puStack_194;
    puVar7 = puStack_198;
    puVar10 = puStack_1e0;
    puStack_1d4 = (undefined4 *)0xffffffff;
    puStack_230 = puStack_198;
    puStack_22c = puStack_194;
    puStack_228 = puStack_190;
    puStack_224 = puStack_18c;
    puStack_220 = puStack_188;
    puStack_21c = puStack_1e0;
    (*(code *)*puStack_1e0)(uStack_1e4,uStack_1a4,uStack_1a0,uStack_19c);
    if (*(int *)(iStack_1dc + 0x44) == 0) goto LAB_000949b6;
    if (*(char *)(*(int *)(iStack_1dc + 0x44) + 0x41) != '\0') goto LAB_0009491e;
    if (*(int *)(iStack_1dc + 0x3c) == 0) goto LAB_000949ac;
    puStack_1d4 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_1fc,*(int *)(iStack_1dc + 0x3c),*(undefined4 *)PTR_DAT_0127d2c4);
    puStack_214 = (undefined4 *)PTR_DAT_0127d158;
    puStack_218 = (undefined4 *)PTR_DAT_0127d1a4;
    do {
      do {
        puStack_1d4 = (undefined4 *)0x5;
        iVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_1fc,*puStack_214);
        if (iVar1 != 1) goto LAB_0009497c;
        puStack_1d4 = (undefined4 *)0x6;
        iVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_1fc,*puStack_218);
        if (iVar1 == 0) {
          puStack_1d4 = (undefined4 *)0x1;
          func_0x00e899f0();
          iVar1 = extraout_r2_03;
        }
        puStack_1d4 = (undefined4 *)0x2;
        iStack_210 = iVar1;
        iVar1 = UIControl::get_Enable(iVar1,0);
      } while (iVar1 == 0);
      puStack_1d4 = (undefined4 *)0x3;
      func_0x00e97d5c(&uStack_1ec,8,iStack_210);
      puVar11 = puStack_198;
      puStack_1d4 = (undefined4 *)0x4;
      puStack_230 = puStack_198;
      puStack_22c = puStack_194;
      puStack_228 = puStack_190;
      puStack_224 = puStack_18c;
      puStack_220 = puStack_188;
      puStack_21c = puStack_1e8;
      iVar1 = (*(code *)*puStack_1e8)(uStack_1ec,uStack_1a4,uStack_1a0,uStack_19c);
    } while (iVar1 == 0);
    puVar3 = (undefined4 *)0x1;
    puVar10 = (undefined4 *)0x81;
    while( true ) {
      uVar4 = 0;
      iVar1 = *(int *)PTR____stack_chk_guard_0127c00c;
      puVar7 = (undefined4 *)0xffffffff;
      uStack_20c = uStack_1fc;
      uStack_208 = uStack_1f8;
      uStack_204 = uStack_1f4;
      uStack_200 = uStack_1f0;
      puStack_1d4 = (undefined4 *)0xffffffff;
      iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
      if (iVar2 == 0) break;
      puStack_1d4 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_1e4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_1d4 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_1e0)(uStack_1e4);
      if ((puVar10 == (undefined4 *)0x71) || (puVar10 != (undefined4 *)0x81)) {
LAB_0009491e:
        puStack_1d4 = (undefined4 *)0xffffffff;
        puStack_230 = puStack_198;
        puStack_22c = puStack_194;
        puStack_228 = puStack_190;
        puStack_224 = puStack_18c;
        puStack_220 = puStack_188;
        puVar3 = (undefined4 *)UIPanelX::HandleInput(iStack_1dc,uStack_1a4,uStack_1a0,uStack_19c);
      }
      func_0x00e0bfa4(auStack_1d8);
      if (iVar1 == iStack_184) {
        return puVar3;
      }
      func_0x00e0bf54();
LAB_0009497c:
      puVar10 = (undefined4 *)0x71;
      puVar3 = (undefined4 *)0x0;
    }
  }
  puStack_1d4 = puVar7;
  func_0x00e899f0();
  puStack_1d4 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_1d4 = (undefined4 *)0xffffffff;
  uVar13 = func_0x00085808(uVar4);
  puVar7 = (undefined4 *)((ulonglong)uVar13 >> 0x20);
  iVar1 = (int)uVar13;
  iStack_244 = (int)puVar7 << 7;
  uStack_234 = 0x949db;
  uStack_254 = unaff_d8;
  uStack_24c = uVar4;
  puStack_248 = puVar11;
  puStack_240 = puVar3;
  puStack_23c = puVar10;
  ppuStack_238 = &puStack_128;
  if (cRam0141c74c == '\0') {
    uVar4 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    cRam0141c74c = '\x01';
  }
  puVar3 = puStack_230;
  if (puVar7 == *(undefined4 **)(iVar1 + 0x44)) {
    if (extraout_r2_04 != 3) {
      return *(undefined4 **)(iVar1 + 0x44);
    }
    if (*(int *)(iVar1 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_25c,0x14);
      uVar4 = (*(code *)*puStack_258)(uStack_25c);
      iVar2 = *(int *)(iVar1 + 8);
      if (iVar2 != 0) {
        uVar13 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        uVar5 = func_0x00e0bf50(extraout_r3_00,(int)uVar13);
        uVar4 = func_0x00e97d9c(&uStack_25c,1,*(undefined4 *)PTR_DAT_0127d394,iVar2);
        uVar6 = 1;
        pcVar8 = (code *)*puStack_258;
        goto LAB_00094ae0;
      }
    }
  }
  else if (puVar7 != (undefined4 *)0x0) {
    iVar2 = *(int *)(iVar1 + 8);
    uVar4 = UIControl::get_Id(puVar7,0);
    if (iVar2 != 0) {
      func_0x00e97d9c(&uStack_25c,1,*(undefined4 *)PTR_DAT_0127d394,iVar2);
      uVar13 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
      uVar6 = 0;
      pcVar8 = (code *)*puStack_258;
      uVar5 = (undefined4)uVar13;
      uVar4 = uVar5;
LAB_00094ae0:
      puVar3 = (undefined4 *)(*pcVar8)(uVar4,uStack_25c,iVar1,uVar6,uVar5,puVar3,puStack_258);
      return puVar3;
    }
  }
  puVar3 = (undefined4 *)func_0x00e899f0();
  puVar3[0x10] = 0xffffffff;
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
  puVar3[0xd] = uVar4;
  UIControl::_ctor(puVar3,0);
  UIControl::set_Visible(puVar3,0,0);
  *(undefined1 *)((int)puVar3 + 0x21) = 0;
  return puVar3;
}



// void UISliderNetStage__SetEnable (UISliderNetStage_o* __this, int32_t index, bool enable, const MethodInfo* method);
// RVA 0x903b4

int UISliderNetStage::SetEnable(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 uVar5;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int iVar6;
  uint uVar7;
  int iVar8;
  code *pcVar9;
  undefined4 unaff_r8;
  undefined8 uVar10;
  undefined4 uStack_22c;
  undefined4 *puStack_228;
  uint uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 *puStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 *puStack_1e4;
  int iStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  int iStack_1ac;
  undefined1 auStack_1a8 [4];
  uint uStack_1a4;
  undefined *puStack_190;
  int iStack_18c;
  undefined1 **ppuStack_188;
  int iStack_184;
  undefined1 *puStack_180;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  uint uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 *puStack_15c;
  undefined4 *puStack_158;
  int iStack_154;
  undefined1 *puStack_f8;
  undefined4 uStack_f4;
  uint uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined1 auStack_b4 [4];
  uint uStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
  uint *puStack_8c;
  undefined1 auStack_3e [6];
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&iStack_18,0x1f);
    iVar1 = (*(code *)*puStack_14)(iStack_18,param_2);
    if (iVar1 != 0) {
      iVar1 = UIControl::set_Enable(iVar1,param_3,0);
      return iVar1;
    }
  }
  uVar10 = func_0x00e899f0();
  uStack_e8 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uStack_1c = 0x943e7;
  ppiStack_94 = &piStack_20;
  puStack_8c = &uStack_f0;
  iStack_98 = iRam00094624 + 0x94422;
  uVar7 = (uint)bRam0141c744;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam00094628 | 1) + 0x9443a;
  piStack_20 = (int *)(auStack_3e + 0x36);
  func_0x00e0bfbc(auStack_b4);
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar2;
    bRam0141c744 = 1;
  }
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_cc = 0;
  iVar1 = *(int *)((int)uVar10 + 0x3c);
  if (iVar1 == 0) {
    uStack_b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_cc,iVar1,*(undefined4 *)PTR_DAT_0127d2c4);
    puStack_e0 = (undefined4 *)PTR_DAT_0127d158;
    puStack_e4 = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      uStack_b0 = 3;
      iVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_cc,*puStack_e0);
      if (iVar1 != 1) break;
      uStack_b0 = 4;
      iVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_cc,*puStack_e4);
      if (iVar1 == 0) {
        uStack_b0 = 1;
        iVar1 = func_0x00e899f0();
      }
      uStack_b0 = 2;
      UIControl::set_Enable(iVar1,uStack_e8,0);
    }
    unaff_r8 = 0;
    uVar7 = 0xffffffff;
    uStack_dc = uStack_cc;
    uStack_d8 = uStack_c8;
    uStack_d4 = uStack_c4;
    uStack_d0 = uStack_c0;
    uStack_b0 = 0xffffffff;
    iVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar1 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_bc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_b8)(uStack_bc);
      iVar1 = func_0x00e0bfa4(auStack_b4);
      return iVar1;
    }
  }
  uStack_b0 = uVar7;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_b0 = 0xffffffff;
  uVar10 = func_0x00e0bfa0();
  uStack_174 = (undefined4)((ulonglong)uVar10 >> 0x20);
  iStack_1ac = (int)uVar10;
  puStack_f8 = auStack_3e + -8;
  uStack_f4 = 0x94623;
  ppuStack_188 = &puStack_f8;
  puStack_180 = (undefined1 *)&uStack_200;
  iVar1 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar2 = 0x141c748;
  puStack_158 = puStack_e0;
  puStack_15c = puStack_e4;
  uStack_160 = uStack_e8;
  uStack_168 = uStack_f0;
  uStack_164 = uStack_ec;
  uVar7 = (uint)bRam0141c748;
  puStack_190 = PTR____gxx_personality_sj0_0127c070;
  iStack_18c = iRam000949dc + 0x946aa;
  iStack_184 = (uRam000949e0 | 1) + 0x946b2;
  uStack_170 = extraout_r2;
  uStack_16c = extraout_r3;
  iStack_154 = iVar1;
  func_0x00e0bfbc(auStack_1a8);
  if (uVar7 == 0) {
    uStack_1a4 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar3;
    uStack_1a4 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_1a4 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar3;
    uStack_1a4 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar3;
    uStack_1a4 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar3;
    bRam0141c748 = 1;
  }
  uStack_1c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1cc = 0;
  if (*(int *)(iStack_1ac + 0x44) == 0) {
LAB_000949ac:
    uStack_1a4 = 0xffffffff;
    func_0x00e899f0();
LAB_000949b6:
    uStack_1a4 = uVar2;
    func_0x00e899f0();
  }
  else {
    uVar2 = 0xffffffff;
    uStack_1a4 = 0xffffffff;
    func_0x00e97d5c(&uStack_1b4,8);
    uVar7 = uStack_168;
    uStack_1a4 = 0xffffffff;
    uStack_200 = uStack_168;
    uStack_1fc = uStack_164;
    uStack_1f8 = uStack_160;
    puStack_1f4 = puStack_15c;
    puStack_1f0 = puStack_158;
    puStack_1ec = puStack_1b0;
    (*(code *)*puStack_1b0)(uStack_1b4,uStack_174,uStack_170,uStack_16c);
    if (*(int *)(iStack_1ac + 0x44) == 0) goto LAB_000949b6;
    if (*(char *)(*(int *)(iStack_1ac + 0x44) + 0x41) != '\0') goto LAB_0009491e;
    if (*(int *)(iStack_1ac + 0x3c) == 0) goto LAB_000949ac;
    uStack_1a4 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_1cc,*(int *)(iStack_1ac + 0x3c),*(undefined4 *)PTR_DAT_0127d2c4);
    puStack_1e4 = (undefined4 *)PTR_DAT_0127d158;
    puStack_1e8 = (undefined4 *)PTR_DAT_0127d1a4;
    do {
      do {
        uStack_1a4 = 5;
        iVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_1cc,*puStack_1e4);
        if (iVar1 != 1) goto LAB_0009497c;
        uStack_1a4 = 6;
        iVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_1cc,*puStack_1e8);
        if (iVar1 == 0) {
          uStack_1a4 = 1;
          func_0x00e899f0();
          iVar1 = extraout_r2_00;
        }
        uStack_1a4 = 2;
        iStack_1e0 = iVar1;
        iVar1 = UIControl::get_Enable(iVar1,0);
      } while (iVar1 == 0);
      uStack_1a4 = 3;
      func_0x00e97d5c(&uStack_1bc,8,iStack_1e0);
      uStack_1a4 = 4;
      uStack_200 = uStack_168;
      uStack_1fc = uStack_164;
      uStack_1f8 = uStack_160;
      puStack_1f4 = puStack_15c;
      puStack_1f0 = puStack_158;
      puStack_1ec = puStack_1b8;
      iVar1 = (*(code *)*puStack_1b8)(uStack_1bc,uStack_174,uStack_170,uStack_16c);
    } while (iVar1 == 0);
    iVar6 = 1;
    iVar8 = 0x81;
    while( true ) {
      uVar2 = 0;
      iVar1 = *(int *)PTR____stack_chk_guard_0127c00c;
      uVar7 = 0xffffffff;
      uStack_1dc = uStack_1cc;
      uStack_1d8 = uStack_1c8;
      uStack_1d4 = uStack_1c4;
      uStack_1d0 = uStack_1c0;
      uStack_1a4 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
      if (iVar4 == 0) break;
      uStack_1a4 = 0xffffffff;
      func_0x00e97d9c(&uStack_1b4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_1a4 = 0xffffffff;
      (*(code *)*puStack_1b0)(uStack_1b4);
      if ((iVar8 == 0x71) || (iVar8 != 0x81)) {
LAB_0009491e:
        uStack_1a4 = 0xffffffff;
        uStack_200 = uStack_168;
        uStack_1fc = uStack_164;
        uStack_1f8 = uStack_160;
        puStack_1f4 = puStack_15c;
        puStack_1f0 = puStack_158;
        iVar6 = UIPanelX::HandleInput(iStack_1ac,uStack_174,uStack_170,uStack_16c);
      }
      func_0x00e0bfa4(auStack_1a8);
      if (iVar1 == iStack_154) {
        return iVar6;
      }
      func_0x00e0bf54();
LAB_0009497c:
      iVar8 = 0x71;
      iVar6 = 0;
    }
  }
  uStack_1a4 = uVar7;
  func_0x00e899f0();
  uStack_1a4 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_1a4 = 0xffffffff;
  uVar10 = func_0x00085808(uVar2);
  iVar6 = (int)((ulonglong)uVar10 >> 0x20);
  iVar1 = (int)uVar10;
  if (cRam0141c74c == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c74c = '\x01';
  }
  uVar7 = uStack_200;
  if (iVar6 == *(int *)(iVar1 + 0x44)) {
    if (extraout_r2_01 != 3) {
      return *(int *)(iVar1 + 0x44);
    }
    if (*(int *)(iVar1 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_22c,0x14);
      uVar2 = (*(code *)*puStack_228)(uStack_22c);
      iVar6 = *(int *)(iVar1 + 8);
      if (iVar6 != 0) {
        uVar10 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
        uVar3 = func_0x00e0bf50(extraout_r3_00,(int)uVar10);
        uVar2 = func_0x00e97d9c(&uStack_22c,1,*(undefined4 *)PTR_DAT_0127d394,iVar6);
        uVar5 = 1;
        pcVar9 = (code *)*puStack_228;
        goto LAB_00094ae0;
      }
    }
  }
  else if (iVar6 != 0) {
    iVar8 = *(int *)(iVar1 + 8);
    uVar2 = UIControl::get_Id(iVar6,0);
    if (iVar8 != 0) {
      func_0x00e97d9c(&uStack_22c,1,*(undefined4 *)PTR_DAT_0127d394,iVar8);
      uVar10 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
      uVar5 = 0;
      pcVar9 = (code *)*puStack_228;
      uVar3 = (undefined4)uVar10;
      uVar2 = uVar3;
LAB_00094ae0:
      iVar1 = (*pcVar9)(uVar2,uStack_22c,iVar1,uVar5,uVar3,uVar7,puStack_228);
      return iVar1;
    }
  }
  iVar1 = func_0x00e899f0();
  *(undefined4 *)(iVar1 + 0x40) = 0xffffffff;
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
  *(undefined4 *)(iVar1 + 0x34) = uVar2;
  UIControl::_ctor(iVar1,0);
  UIControl::set_Visible(iVar1,0,0);
  *(undefined1 *)(iVar1 + 0x21) = 0;
  return iVar1;
}



// void UISliderNetStage__SetAllEnable (UISliderNetStage_o* __this, bool enable, const MethodInfo* method);
// RVA 0x903e8

int UISliderNetStage::SetAllEnable(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 uVar5;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int iVar6;
  uint uVar7;
  int iVar8;
  code *pcVar9;
  undefined4 unaff_r8;
  undefined8 uVar10;
  undefined4 uStack_20c;
  undefined4 *puStack_208;
  uint uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 *puStack_1d0;
  undefined4 *puStack_1cc;
  undefined4 *puStack_1c8;
  undefined4 *puStack_1c4;
  int iStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  int iStack_18c;
  undefined1 auStack_188 [4];
  uint uStack_184;
  undefined *puStack_170;
  int iStack_16c;
  undefined1 **ppuStack_168;
  int iStack_164;
  undefined1 *puStack_160;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  uint uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 *puStack_13c;
  undefined4 *puStack_138;
  int iStack_134;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  uint uStack_d0;
  undefined4 uStack_cc;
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
  uint *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = &uStack_d0;
  iStack_78 = iRam00094624 + 0x94422;
  uVar7 = (uint)bRam0141c744;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00094628 | 1) + 0x9443a;
  uStack_c8 = param_2;
  func_0x00e0bfbc(auStack_94);
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar1;
    bRam0141c744 = 1;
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
              (&uStack_ac,*(int *)(param_1 + 0x3c),*(undefined4 *)PTR_DAT_0127d2c4);
    puStack_c0 = (undefined4 *)PTR_DAT_0127d158;
    puStack_c4 = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      uStack_90 = 3;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,*puStack_c0);
      if (iVar2 != 1) break;
      uStack_90 = 4;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_ac,*puStack_c4);
      if (iVar2 == 0) {
        uStack_90 = 1;
        iVar2 = func_0x00e899f0();
      }
      uStack_90 = 2;
      UIControl::set_Enable(iVar2,uStack_c8,0);
    }
    unaff_r8 = 0;
    uVar7 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar2 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      iVar2 = func_0x00e0bfa4(auStack_94);
      return iVar2;
    }
  }
  uStack_90 = uVar7;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  uVar10 = func_0x00e0bfa0();
  uStack_154 = (undefined4)((ulonglong)uVar10 >> 0x20);
  iStack_18c = (int)uVar10;
  puStack_d8 = auStack_68 + 0x3a;
  uStack_d4 = 0x94623;
  ppuStack_168 = &puStack_d8;
  puStack_160 = (undefined1 *)&uStack_1e0;
  iVar2 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar1 = 0x141c748;
  puStack_138 = puStack_c0;
  puStack_13c = puStack_c4;
  uStack_140 = uStack_c8;
  uStack_148 = uStack_d0;
  uStack_144 = uStack_cc;
  uVar7 = (uint)bRam0141c748;
  puStack_170 = PTR____gxx_personality_sj0_0127c070;
  iStack_16c = iRam000949dc + 0x946aa;
  iStack_164 = (uRam000949e0 | 1) + 0x946b2;
  uStack_150 = extraout_r2;
  uStack_14c = extraout_r3;
  iStack_134 = iVar2;
  func_0x00e0bfbc(auStack_188);
  if (uVar7 == 0) {
    uStack_184 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar3;
    uStack_184 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_184 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar3;
    uStack_184 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar3;
    uStack_184 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar3;
    bRam0141c748 = 1;
  }
  uStack_1a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1ac = 0;
  if (*(int *)(iStack_18c + 0x44) == 0) {
LAB_000949ac:
    uStack_184 = 0xffffffff;
    func_0x00e899f0();
LAB_000949b6:
    uStack_184 = uVar1;
    func_0x00e899f0();
  }
  else {
    uVar1 = 0xffffffff;
    uStack_184 = 0xffffffff;
    func_0x00e97d5c(&uStack_194,8);
    uVar7 = uStack_148;
    uStack_184 = 0xffffffff;
    uStack_1e0 = uStack_148;
    uStack_1dc = uStack_144;
    uStack_1d8 = uStack_140;
    puStack_1d4 = puStack_13c;
    puStack_1d0 = puStack_138;
    puStack_1cc = puStack_190;
    (*(code *)*puStack_190)(uStack_194,uStack_154,uStack_150,uStack_14c);
    if (*(int *)(iStack_18c + 0x44) == 0) goto LAB_000949b6;
    if (*(char *)(*(int *)(iStack_18c + 0x44) + 0x41) != '\0') goto LAB_0009491e;
    if (*(int *)(iStack_18c + 0x3c) == 0) goto LAB_000949ac;
    uStack_184 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_1ac,*(int *)(iStack_18c + 0x3c),*(undefined4 *)PTR_DAT_0127d2c4);
    puStack_1c4 = (undefined4 *)PTR_DAT_0127d158;
    puStack_1c8 = (undefined4 *)PTR_DAT_0127d1a4;
    do {
      do {
        uStack_184 = 5;
        iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_1ac,*puStack_1c4);
        if (iVar2 != 1) goto LAB_0009497c;
        uStack_184 = 6;
        iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_1ac,*puStack_1c8);
        if (iVar2 == 0) {
          uStack_184 = 1;
          func_0x00e899f0();
          iVar2 = extraout_r2_00;
        }
        uStack_184 = 2;
        iStack_1c0 = iVar2;
        iVar2 = UIControl::get_Enable(iVar2,0);
      } while (iVar2 == 0);
      uStack_184 = 3;
      func_0x00e97d5c(&uStack_19c,8,iStack_1c0);
      uStack_184 = 4;
      uStack_1e0 = uStack_148;
      uStack_1dc = uStack_144;
      uStack_1d8 = uStack_140;
      puStack_1d4 = puStack_13c;
      puStack_1d0 = puStack_138;
      puStack_1cc = puStack_198;
      iVar2 = (*(code *)*puStack_198)(uStack_19c,uStack_154,uStack_150,uStack_14c);
    } while (iVar2 == 0);
    iVar6 = 1;
    iVar8 = 0x81;
    while( true ) {
      uVar1 = 0;
      iVar2 = *(int *)PTR____stack_chk_guard_0127c00c;
      uVar7 = 0xffffffff;
      uStack_1bc = uStack_1ac;
      uStack_1b8 = uStack_1a8;
      uStack_1b4 = uStack_1a4;
      uStack_1b0 = uStack_1a0;
      uStack_184 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
      if (iVar4 == 0) break;
      uStack_184 = 0xffffffff;
      func_0x00e97d9c(&uStack_194,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_184 = 0xffffffff;
      (*(code *)*puStack_190)(uStack_194);
      if ((iVar8 == 0x71) || (iVar8 != 0x81)) {
LAB_0009491e:
        uStack_184 = 0xffffffff;
        uStack_1e0 = uStack_148;
        uStack_1dc = uStack_144;
        uStack_1d8 = uStack_140;
        puStack_1d4 = puStack_13c;
        puStack_1d0 = puStack_138;
        iVar6 = UIPanelX::HandleInput(iStack_18c,uStack_154,uStack_150,uStack_14c);
      }
      func_0x00e0bfa4(auStack_188);
      if (iVar2 == iStack_134) {
        return iVar6;
      }
      func_0x00e0bf54();
LAB_0009497c:
      iVar8 = 0x71;
      iVar6 = 0;
    }
  }
  uStack_184 = uVar7;
  func_0x00e899f0();
  uStack_184 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_184 = 0xffffffff;
  uVar10 = func_0x00085808(uVar1);
  iVar6 = (int)((ulonglong)uVar10 >> 0x20);
  iVar2 = (int)uVar10;
  if (cRam0141c74c == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c74c = '\x01';
  }
  uVar7 = uStack_1e0;
  if (iVar6 == *(int *)(iVar2 + 0x44)) {
    if (extraout_r2_01 != 3) {
      return *(int *)(iVar2 + 0x44);
    }
    if (*(int *)(iVar2 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_20c,0x14);
      uVar1 = (*(code *)*puStack_208)(uStack_20c);
      iVar6 = *(int *)(iVar2 + 8);
      if (iVar6 != 0) {
        uVar10 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
        uVar3 = func_0x00e0bf50(extraout_r3_00,(int)uVar10);
        uVar1 = func_0x00e97d9c(&uStack_20c,1,*(undefined4 *)PTR_DAT_0127d394,iVar6);
        uVar5 = 1;
        pcVar9 = (code *)*puStack_208;
        goto LAB_00094ae0;
      }
    }
  }
  else if (iVar6 != 0) {
    iVar8 = *(int *)(iVar2 + 8);
    uVar1 = UIControl::get_Id(iVar6,0);
    if (iVar8 != 0) {
      func_0x00e97d9c(&uStack_20c,1,*(undefined4 *)PTR_DAT_0127d394,iVar8);
      uVar10 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
      uVar5 = 0;
      pcVar9 = (code *)*puStack_208;
      uVar3 = (undefined4)uVar10;
      uVar1 = uVar3;
LAB_00094ae0:
      iVar2 = (*pcVar9)(uVar1,uStack_20c,iVar2,uVar5,uVar3,uVar7,puStack_208);
      return iVar2;
    }
  }
  iVar2 = func_0x00e899f0();
  *(undefined4 *)(iVar2 + 0x40) = 0xffffffff;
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
  return iVar2;
}



// bool UISliderNetStage__HandleInput (UISliderNetStage_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x9062c

int UISliderNetStage::HandleInput
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
              undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 uVar3;
  undefined4 extraout_r3;
  uint uVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 uVar10;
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
  iVar9 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar8 = 0x141c748;
  uStack_68 = param_9;
  uStack_6c = param_8;
  uStack_70 = param_7;
  uStack_78 = param_5;
  uStack_74 = param_6;
  uVar4 = (uint)bRam0141c748;
  puStack_a0 = PTR____gxx_personality_sj0_0127c070;
  iStack_9c = iRam000949dc + 0x946aa;
  iStack_94 = (uRam000949e0 | 1) + 0x946b2;
  iStack_bc = param_1;
  uStack_84 = param_2;
  uStack_80 = param_3;
  uStack_7c = param_4;
  uStack_64 = iVar9;
  func_0x00e0bfbc(auStack_b8);
  if (uVar4 == 0) {
    uStack_b4 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar1;
    uStack_b4 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    uStack_b4 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar1;
    uStack_b4 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar1;
    uStack_b4 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar1;
    bRam0141c748 = 1;
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (*(int *)(iStack_bc + 0x44) == 0) {
LAB_000949ac:
    uStack_b4 = 0xffffffff;
    func_0x00e899f0();
LAB_000949b6:
    uStack_b4 = uVar8;
    func_0x00e899f0();
  }
  else {
    uVar8 = 0xffffffff;
    uStack_b4 = 0xffffffff;
    func_0x00e97d5c(&uStack_c4,8);
    uVar4 = uStack_78;
    uStack_b4 = 0xffffffff;
    uStack_110 = uStack_78;
    uStack_10c = uStack_74;
    uStack_108 = uStack_70;
    uStack_104 = uStack_6c;
    uStack_100 = uStack_68;
    puStack_fc = puStack_c0;
    (*(code *)*puStack_c0)(uStack_c4,uStack_84,uStack_80,uStack_7c);
    if (*(int *)(iStack_bc + 0x44) == 0) goto LAB_000949b6;
    if (*(char *)(*(int *)(iStack_bc + 0x44) + 0x41) != '\0') goto LAB_0009491e;
    if (*(int *)(iStack_bc + 0x3c) == 0) goto LAB_000949ac;
    uStack_b4 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_dc,*(int *)(iStack_bc + 0x3c),*(undefined4 *)PTR_DAT_0127d2c4);
    puStack_f4 = (undefined4 *)PTR_DAT_0127d158;
    puStack_f8 = (undefined4 *)PTR_DAT_0127d1a4;
    do {
      do {
        uStack_b4 = 5;
        iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_dc,*puStack_f4);
        if (iVar9 != 1) goto LAB_0009497c;
        uStack_b4 = 6;
        iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_dc,*puStack_f8);
        if (iVar9 == 0) {
          uStack_b4 = 1;
          func_0x00e899f0();
          iVar9 = extraout_r2;
        }
        uStack_b4 = 2;
        iStack_f0 = iVar9;
        iVar9 = UIControl::get_Enable(iVar9,0);
      } while (iVar9 == 0);
      uStack_b4 = 3;
      func_0x00e97d5c(&uStack_cc,8,iStack_f0);
      uStack_b4 = 4;
      uStack_110 = uStack_78;
      uStack_10c = uStack_74;
      uStack_108 = uStack_70;
      uStack_104 = uStack_6c;
      uStack_100 = uStack_68;
      puStack_fc = puStack_c8;
      iVar9 = (*(code *)*puStack_c8)(uStack_cc,uStack_84,uStack_80,uStack_7c);
    } while (iVar9 == 0);
    iVar5 = 1;
    iVar6 = 0x81;
    while( true ) {
      uVar8 = 0;
      iVar9 = *(int *)PTR____stack_chk_guard_0127c00c;
      uVar4 = 0xffffffff;
      uStack_ec = uStack_dc;
      uStack_e8 = uStack_d8;
      uStack_e4 = uStack_d4;
      uStack_e0 = uStack_d0;
      uStack_b4 = 0xffffffff;
      iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
      if (iVar2 == 0) break;
      uStack_b4 = 0xffffffff;
      func_0x00e97d9c(&uStack_c4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b4 = 0xffffffff;
      (*(code *)*puStack_c0)(uStack_c4);
      if ((iVar6 == 0x71) || (iVar6 != 0x81)) {
LAB_0009491e:
        uStack_b4 = 0xffffffff;
        uStack_110 = uStack_78;
        uStack_10c = uStack_74;
        uStack_108 = uStack_70;
        uStack_104 = uStack_6c;
        uStack_100 = uStack_68;
        iVar5 = UIPanelX::HandleInput(iStack_bc,uStack_84,uStack_80,uStack_7c);
      }
      func_0x00e0bfa4(auStack_b8);
      if (iVar9 == uStack_64) {
        return iVar5;
      }
      func_0x00e0bf54();
LAB_0009497c:
      iVar6 = 0x71;
      iVar5 = 0;
    }
  }
  uStack_b4 = uVar4;
  func_0x00e899f0();
  uStack_b4 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_b4 = 0xffffffff;
  uVar10 = func_0x00085808(uVar8);
  iVar5 = (int)((ulonglong)uVar10 >> 0x20);
  iVar9 = (int)uVar10;
  if (cRam0141c74c == '\0') {
    uVar8 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar8;
    cRam0141c74c = '\x01';
  }
  uVar4 = uStack_110;
  if (iVar5 == *(int *)(iVar9 + 0x44)) {
    if (extraout_r2_00 != 3) {
      return *(int *)(iVar9 + 0x44);
    }
    if (*(int *)(iVar9 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_13c,0x14);
      uVar8 = (*(code *)*puStack_138)(uStack_13c);
      iVar5 = *(int *)(iVar9 + 8);
      if (iVar5 != 0) {
        uVar10 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
        uVar1 = func_0x00e0bf50(extraout_r3,(int)uVar10);
        uVar8 = func_0x00e97d9c(&uStack_13c,1,*(undefined4 *)PTR_DAT_0127d394,iVar5);
        uVar3 = 1;
        pcVar7 = (code *)*puStack_138;
        goto LAB_00094ae0;
      }
    }
  }
  else if (iVar5 != 0) {
    iVar6 = *(int *)(iVar9 + 8);
    uVar8 = UIControl::get_Id(iVar5,0);
    if (iVar6 != 0) {
      func_0x00e97d9c(&uStack_13c,1,*(undefined4 *)PTR_DAT_0127d394,iVar6);
      uVar10 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
      uVar3 = 0;
      pcVar7 = (code *)*puStack_138;
      uVar1 = (undefined4)uVar10;
      uVar8 = uVar1;
LAB_00094ae0:
      iVar9 = (*pcVar7)(uVar8,uStack_13c,iVar9,uVar3,uVar1,uVar4,puStack_138);
      return iVar9;
    }
  }
  iVar9 = func_0x00e899f0();
  *(undefined4 *)(iVar9 + 0x40) = 0xffffffff;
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
  *(undefined4 *)(iVar9 + 0x34) = uVar8;
  UIControl::_ctor(iVar9,0);
  UIControl::set_Visible(iVar9,0,0);
  *(undefined1 *)(iVar9 + 0x21) = 0;
  return iVar9;
}



// void UISliderNetStage__HandleEvent (UISliderNetStage_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x909e4

void UISliderNetStage::HandleEvent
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
  
  if (cRam0141c74c == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c74c = '\x01';
  }
  if (param_2 == *(int *)(param_1 + 0x44)) {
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
        goto LAB_00094ae0;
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
LAB_00094ae0:
      (*pcVar5)(uVar1,uStack_2c,param_1,uVar3,uVar2,param_5,puStack_28);
      return;
    }
  }
  iVar4 = func_0x00e899f0();
  *(undefined4 *)(iVar4 + 0x40) = 0xffffffff;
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



