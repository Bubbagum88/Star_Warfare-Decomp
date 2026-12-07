// UISliderProps - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UISliderProps___ctor (UISliderProps_o* __this, const MethodInfo* method);
// RVA 0x92bc0

void UISliderProps::_ctor(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam0141c76c == '\0') {
    uVar3 = func_0x00e8e7f8(0x47e);
    *(undefined4 *)PTR_DAT_0127d348 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar3;
    uVar3 = func_0x00e8e864(0x8000028d);
    *(undefined4 *)PTR_DAT_0127d308 = uVar3;
    cRam0141c76c = '\x01';
  }
  puVar2 = PTR_DAT_0127d348;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d348);
  puVar1 = PTR_DAT_0127d308;
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127d308);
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



// void UISliderProps__Create (UISliderProps_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x92c8c

void UISliderProps::Create(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar5;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  int iStack_c4;
  int *piStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  int iStack_b0;
  int aiStack_a8 [5];
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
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
    aiStack_a8[2] = 7;
    aiStack_a8[3] = 0;
    UnitUI::GetModulePositionRect(&uStack_58,param_2,0,0);
    uStack_38 = uStack_58;
    uStack_34 = uStack_54;
    uStack_30 = uStack_50;
    uStack_2c = uStack_4c;
    uVar1 = UnityEngine.Rect::get_width(&uStack_38,0);
    uVar5 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
    *(int *)(param_1 + 0x58) = (int)uVar5;
    uVar1 = UnityEngine.Rect::get_height((int)uVar5,&uStack_38,0);
    uVar5 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
    *(int *)(param_1 + 0x5c) = (int)uVar5;
    aiStack_a8[2] = 9;
    aiStack_a8[3] = 0;
    UnitUI::GetModulePositionRect((int)uVar5,&uStack_68,param_2,0,0);
    uStack_48 = uStack_68;
    uStack_44 = uStack_64;
    uStack_40 = uStack_60;
    uStack_3c = uStack_5c;
    uVar1 = UnityEngine.Rect::get_width(&uStack_48,0);
    uVar5 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
    *(int *)(param_1 + 0x90) = (int)uVar5;
    uVar1 = UnityEngine.Rect::get_height((int)uVar5,&uStack_48,0);
    uVar5 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
    *(int *)(param_1 + 0x94) = (int)uVar5;
    uVar1 = UnityEngine.Rect::get_x((int)uVar5,&uStack_48,0);
    uVar2 = UnityEngine.Rect::get_x(&uStack_38,0);
    uVar5 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(uVar2,uVar2),2,0x20);
    *(int *)(param_1 + 0x78) = (int)uVar5;
    uVar1 = UnityEngine.Rect::get_y((int)uVar5,&uStack_48,0);
    uVar2 = UnityEngine.Rect::get_y(&uStack_38,0);
    uVar5 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(uVar2,uVar2),2,0x20);
    *(int *)(param_1 + 0x7c) = (int)uVar5;
    aiStack_a8[2] = 0xc;
    aiStack_a8[3] = 0;
    UnitUI::GetModulePositionRect((int)uVar5,&uStack_78,param_2,0,0);
    uStack_48 = uStack_78;
    uStack_44 = uStack_74;
    uStack_40 = uStack_70;
    uStack_3c = uStack_6c;
    uVar1 = UnityEngine.Rect::get_width(&uStack_48,0);
    uVar5 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
    *(int *)(param_1 + 0x60) = (int)uVar5;
    uVar1 = UnityEngine.Rect::get_height((int)uVar5,&uStack_48,0);
    uVar5 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
    *(int *)(param_1 + 100) = (int)uVar5;
    uVar1 = UnityEngine.Rect::get_x((int)uVar5,&uStack_48,0);
    uVar2 = UnityEngine.Rect::get_x(&uStack_38,0);
    uVar5 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(uVar2,uVar2),2,0x20);
    *(int *)(param_1 + 0x70) = (int)uVar5;
    uVar1 = UnityEngine.Rect::get_y((int)uVar5,&uStack_48,0);
    uVar2 = UnityEngine.Rect::get_y(&uStack_38,0);
    uVar5 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(uVar2,uVar2),2,0x20);
    *(int *)(param_1 + 0x74) = (int)uVar5;
    aiStack_a8[2] = 0xd;
    aiStack_a8[3] = 0;
    UnitUI::GetModulePositionRect((int)uVar5,&uStack_88,param_2,0,0);
    uStack_48 = uStack_88;
    uStack_44 = uStack_84;
    uStack_40 = uStack_80;
    uStack_3c = uStack_7c;
    uVar1 = UnityEngine.Rect::get_width(&uStack_48,0);
    uVar5 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
    *(int *)(param_1 + 0x68) = (int)uVar5;
    uVar1 = UnityEngine.Rect::get_height((int)uVar5,&uStack_48,0);
    uVar5 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
    *(int *)(param_1 + 0x6c) = (int)uVar5;
    uVar1 = UnityEngine.Rect::get_x((int)uVar5,&uStack_48,0);
    uVar2 = UnityEngine.Rect::get_x(&uStack_38,0);
    uVar5 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(uVar2,uVar2),2,0x20);
    *(int *)(param_1 + 0x80) = (int)uVar5;
    uVar1 = UnityEngine.Rect::get_y((int)uVar5,&uStack_48,0);
    uVar2 = UnityEngine.Rect::get_y(&uStack_38,0);
    uVar5 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(uVar2,uVar2),2,0x20);
    *(int *)(param_1 + 0x84) = (int)uVar5;
    aiStack_a8[2] = 0;
    aiStack_a8[3] = 0;
    UnitUI::GetModulePositionRect((int)uVar5,aiStack_a8 + 4,param_2,0,1);
    uStack_48 = aiStack_a8[4];
    uStack_44 = uStack_94;
    uStack_40 = uStack_90;
    uStack_3c = uStack_8c;
    uVar1 = UnityEngine.Rect::get_x(&uStack_48,0);
    uVar2 = UnityEngine.Rect::get_x(&uStack_38,0);
    uVar5 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(uVar2,uVar2),2,0x20);
    *(int *)(param_1 + 0x88) = (int)uVar5;
    uVar1 = UnityEngine.Rect::get_y((int)uVar5,&uStack_48,0);
    uVar2 = UnityEngine.Rect::get_y(&uStack_38,0);
    uVar5 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(uVar2,uVar2),2,0x20);
    *(int *)(param_1 + 0x8c) = (int)uVar5;
    *(int *)(param_1 + 0x38) = param_1;
    UIControl::set_Visible((int)uVar5,param_1,1,0);
    UIControl::set_Enable(param_1,1,0);
    return;
  }
  uVar5 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  aiStack_a8[1] = 0x96f51;
  iStack_b0 = param_1;
  aiStack_a8[0] = (int)register0x00000054 + -8;
  if (iVar4 != 0) {
    UISliderProps.UIPropsBoxIcon::SetParentEx(iVar4,(int)uVar5);
    if (*(int *)((int)uVar5 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_b8,0x16);
      (*(code *)*puStack_b4)(uStack_b8,iVar4);
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_bc = 0x96f83;
  iStack_c4 = iVar4;
  piStack_c0 = aiStack_a8;
  UIPanelX::Clear();
  if (*(int *)(iVar3 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_cc,0x17);
    (*(code *)*puStack_c8)(uStack_cc);
    if (*(int *)(iVar3 + 0x40) != 0) {
      func_0x00e97d5c(&uStack_cc,0x17);
      (*(code *)*puStack_c8)(uStack_cc);
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  iVar4 = (int)uVar5;
  *(int *)(iVar4 + 0x48) = (int)((ulonglong)uVar5 >> 0x20);
  *(undefined4 *)(iVar4 + 0x4c) = extraout_r2;
  *(undefined4 *)(iVar4 + 0x50) = extraout_r3;
  *(undefined4 *)(iVar4 + 0x54) = uStack_cc;
  return;
}



// void UISliderProps__Add (UISliderProps_o* __this, UISliderProps_UIPropsBoxIcon_o* prop, const MethodInfo* method);
// RVA 0x92f50

void UISliderProps::Add(int param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_2 != 0) {
    UISliderProps.UIPropsBoxIcon::SetParentEx(param_2,param_1);
    if (*(int *)(param_1 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_18,0x16);
      (*(code *)*uStack_14)(uStack_18,param_2);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_1c = 0x96f83;
  iStack_24 = param_2;
  iStack_20 = (int)register0x00000054 + -8;
  UIPanelX::Clear();
  if (*(int *)(iVar1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_2c,0x17);
    (*(code *)*puStack_28)(uStack_2c);
    if (*(int *)(iVar1 + 0x40) != 0) {
      func_0x00e97d5c(&uStack_2c,0x17);
      (*(code *)*puStack_28)(uStack_2c);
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



// void UISliderProps__Clear (UISliderProps_o* __this, const MethodInfo* method);
// RVA 0x92f84

void UISliderProps::Clear(int param_1)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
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
  iVar1 = (int)uVar2;
  *(int *)(iVar1 + 0x48) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(iVar1 + 0x4c) = extraout_r2;
  *(undefined4 *)(iVar1 + 0x50) = extraout_r3;
  *(undefined4 *)(iVar1 + 0x54) = uStack_14;
  return;
}



// void UISliderProps__SetClipRect (UISliderProps_o* __this, UnityEngine_Rect_o clip, const MethodInfo* method);
// RVA 0x92fc0

void UISliderProps::SetClipRect
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  *(undefined4 *)(param_1 + 0x48) = param_2;
  *(undefined4 *)(param_1 + 0x4c) = param_3;
  *(undefined4 *)(param_1 + 0x50) = param_4;
  *(undefined4 *)(param_1 + 0x54) = param_5;
  return;
}



// void UISliderProps__SetScroller (UISliderProps_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x92fd0

/* WARNING: Removing unreachable block (ram,0x00097548) */
/* WARNING: Removing unreachable block (ram,0x00097682) */

uint UISliderProps::SetScroller
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined1 auVar1 [16];
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  int extraout_r2;
  int extraout_r2_00;
  undefined1 *puVar14;
  undefined4 uVar15;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 unaff_d13;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 auStack_304 [3];
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined1 *puStack_2ec;
  undefined4 ****ppppuStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 *puStack_294;
  undefined1 auStack_290 [16];
  undefined4 ****ppppuStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 *puStack_22c;
  undefined4 *puStack_228;
  undefined8 uStack_224;
  undefined8 uStack_21c;
  undefined8 uStack_214;
  undefined8 uStack_20c;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined8 uStack_1f4;
  undefined8 uStack_1ec;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 *puStack_1d0;
  undefined4 uStack_1cc;
  undefined4 *puStack_1c8;
  undefined4 uStack_1c4;
  undefined4 *puStack_1c0;
  int iStack_1bc;
  undefined4 uStack_1b8;
  undefined1 auStack_1b4 [4];
  undefined4 uStack_1b0;
  undefined *puStack_19c;
  int iStack_198;
  undefined4 ****ppppuStack_194;
  int iStack_190;
  undefined1 *puStack_18c;
  int ***pppiStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [12];
  undefined4 *puStack_114;
  undefined4 *puStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  int iStack_d8;
  undefined1 auStack_d4 [4];
  undefined4 uStack_d0;
  undefined *puStack_bc;
  int iStack_b8;
  int ***pppiStack_b4;
  int iStack_b0;
  undefined1 *puStack_ac;
  int ***pppiStack_40;
  undefined4 uStack_3c;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  int iStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  iVar3 = *(int *)(param_1 + 0x44);
  if (iVar3 != 0) {
    *(undefined1 *)(iVar3 + 0x74) = 0;
    *(undefined1 *)(iVar3 + 0x7c) = 0;
    *(undefined4 *)(iVar3 + 0x4c) = 1;
    *(undefined4 *)(iVar3 + 0x58) = 0;
    *(undefined4 *)(iVar3 + 0x50) = param_2;
    *(undefined4 *)(iVar3 + 0x54) = param_3;
    *(undefined4 *)(iVar3 + 0x70) = param_4;
    *(undefined4 *)(iVar3 + 0x84) = 0x3c83126f;
    uStack_18 = param_8;
    iStack_14 = 0;
    UIControl::set_Rect(param_4,iVar3,param_5,param_6,param_7);
    uVar4 = *(uint *)(param_1 + 0x44);
    unaff_r8 = param_8;
    if (uVar4 != 0) {
      *(int *)(uVar4 + 8) = param_1;
      return uVar4;
    }
  }
  uVar21 = func_0x00e899f0();
  uStack_1c = 0x97057;
  iVar3 = *(int *)((int)uVar21 + 0x44);
  uVar5 = extraout_s1;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (iVar3 == 0) {
    uVar21 = func_0x00e899f0();
    iVar3 = extraout_r2;
    uVar5 = extraout_s1_00;
  }
  uVar15 = (undefined4)((ulonglong)uVar21 >> 0x20);
  uVar18 = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
  uVar18 = FloatVectorMult(uVar18,CONCAT44(uVar5,*(undefined4 *)(iVar3 + 0x70)),2,0x20);
  uVar5 = (undefined4)uVar18;
  *(undefined4 *)(iVar3 + 0x58) = uVar5;
  iStack_28 = param_1;
  if (*(int *)((int)uVar21 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_30,0x1f);
    iVar3 = (*(code *)*puStack_2c)(uStack_30,uVar15);
    uVar5 = extraout_s0;
    if (iVar3 != 0) {
      uVar4 = UIControl::set_Enable(iVar3,1,0);
      return uVar4;
    }
  }
  iVar3 = func_0x00e899f0(uVar5);
  uStack_34 = 0x970bb;
  pppiStack_40 = &ppiStack_38;
  if (*(int *)(iVar3 + 0x44) != 0) {
    return (uint)*(byte *)(*(int *)(iVar3 + 0x44) + 0x41);
  }
  ppiStack_38 = &piStack_20;
  iStack_d8 = func_0x00e899f0(0);
  cVar2 = cRam0141c770;
  uStack_3c = 0x970d1;
  puStack_ac = auStack_120;
  iStack_b8 = iRam0009733c + 0x9710a;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  iStack_b0 = (uRam00097340 | 1) + 0x9711c;
  pppiStack_b4 = (int ***)&pppiStack_40;
  func_0x00e0bfbc(auStack_d4);
  if (cVar2 == '\0') {
    uStack_d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar5;
    uStack_d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_d0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar5;
    uStack_d0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar5;
    uStack_d0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000290);
    *(undefined4 *)PTR_DAT_0127d160 = uVar5;
    cRam0141c770 = '\x01';
  }
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_f8 = 0;
  if (*(int *)(iStack_d8 + 0x40) == 0) {
    uStack_d0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_d0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_f8,*(int *)(iStack_d8 + 0x40),*(undefined4 *)PTR_DAT_0127d2cc);
    puStack_110 = (undefined4 *)PTR_DAT_0127d160;
    puStack_114 = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      uStack_d0 = 5;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_f8,*puStack_110);
      if (iVar3 != 1) break;
      uStack_d0 = 6;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_f8,*puStack_114);
      if (iVar3 == 0) {
        uStack_d0 = 1;
        func_0x00e899f0();
        iVar3 = extraout_r2_00;
      }
      uStack_d0 = 2;
      iStack_10c = iVar3;
      iVar3 = UIControl::get_Visible(iVar3,0);
      if (iVar3 != 0) {
        uStack_d0 = 3;
        func_0x00e97d5c(&uStack_e8,5,iStack_10c);
        uStack_d0 = 4;
        (*(code *)*puStack_e4)(uStack_e8);
      }
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_108 = uStack_f8;
    uStack_104 = uStack_f4;
    uStack_100 = uStack_f0;
    uStack_fc = uStack_ec;
    uStack_d0 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar3 != 0) {
      uStack_d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_e0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_d0 = 0xffffffff;
      (*(code *)*puStack_dc)(uStack_e0);
      uStack_d0 = 0xffffffff;
      UIPanelX::Draw(iStack_d8);
      uVar4 = func_0x00e0bfa4(auStack_d4);
      return uVar4;
    }
  }
  uStack_d0 = unaff_r6;
  func_0x00e899f0();
  uStack_d0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_d0 = 0xffffffff;
  iStack_1bc = func_0x00e0bfa0();
  cVar2 = cRam0141c774;
  iStack_1bc = iStack_1bc << 5;
  uStack_124 = 0x9733d;
  puStack_18c = (undefined1 *)&uStack_230;
  iStack_198 = iRam000976f8 + 0x9737e;
  puStack_19c = PTR____gxx_personality_sj0_0127c070;
  iStack_190 = (uRam000976fc | 1) + 0x97390;
  ppppuStack_194 = &pppiStack_128;
  pppiStack_128 = (int ***)&pppiStack_40;
  func_0x00e0bfbc(auStack_1b4);
  if (cVar2 == '\0') {
    uStack_1b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar5;
    uStack_1b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_1b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar5;
    uStack_1b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar5;
    uStack_1b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000290);
    *(undefined4 *)PTR_DAT_0127d160 = uVar5;
    cRam0141c774 = '\x01';
  }
  uStack_1e4 = 0;
  uStack_1e0 = 0;
  uStack_1dc = 0;
  uStack_1d8 = 0;
  uStack_1f4 = 0;
  uStack_1ec = 0;
  uStack_1b0 = 0xffffffff;
  UIPanelX::Destory(iStack_1bc);
  if (*(int *)(iStack_1bc + 0x3c) == 0) {
LAB_00097574:
    uStack_1b8 = 0;
    if (*(int *)(iStack_1bc + 0x40) == 0) {
LAB_000976a4:
      uVar4 = func_0x00e0bfa4(auStack_1b4);
      return uVar4;
    }
    uStack_230 = 0;
    uStack_1b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_1f4,*(int *)(iStack_1bc + 0x40),*(undefined4 *)PTR_DAT_0127d2cc);
    puStack_228 = (undefined4 *)PTR_DAT_0127d160;
    puStack_22c = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      uStack_1b0 = 7;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1f4,*puStack_228);
      uVar5 = uStack_230;
      if (iVar3 != 1) break;
      uStack_1b0 = 8;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_1f4,*puStack_22c);
      if (iVar3 != 0) {
        uStack_1b0 = 5;
        func_0x00e97d5c(&uStack_1cc,7);
        uStack_1b0 = 6;
        (*(code *)*puStack_1c8)(uStack_1cc);
      }
    }
    uVar15 = 0xffffffff;
    uStack_224 = uStack_1f4;
    uStack_21c = uStack_1ec;
    uStack_1b0 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar3 == 0) goto LAB_000976e6;
    uStack_1b0 = 0xffffffff;
    func_0x00e97d9c(&uStack_1c4,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_1b0 = 0xffffffff;
    (*(code *)*puStack_1c0)(uStack_1c4);
    if (*(int *)(iStack_1bc + 0x40) != 0) {
      uStack_1b0 = 0xffffffff;
      func_0x00e97d5c(&uStack_1c4,0x17);
      uStack_1b0 = 0xffffffff;
      (*(code *)*puStack_1c0)(uStack_1c4);
      goto LAB_000976a4;
    }
LAB_000976c0:
    uStack_1b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_1b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_204,*(int *)(iStack_1bc + 0x3c),*(undefined4 *)PTR_DAT_0127d2cc);
    uStack_1e4 = uStack_204;
    uStack_1e0 = uStack_200;
    uStack_1dc = uStack_1fc;
    uStack_1d8 = uStack_1f8;
    puStack_228 = (undefined4 *)PTR_DAT_0127d160;
    puStack_22c = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      uStack_1b0 = 3;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1e4,*puStack_228);
      if (iVar3 != 1) break;
      uStack_1b0 = 4;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_1e4,*puStack_22c);
      if (iVar3 != 0) {
        uStack_1b0 = 1;
        func_0x00e97d5c(&uStack_1d4,7);
        uStack_1b0 = 2;
        (*(code *)*puStack_1d0)(uStack_1d4);
      }
    }
    uVar15 = 0x53;
    uStack_214 = CONCAT44(uStack_1e0,uStack_1e4);
    auVar1._8_4_ = uStack_1dc;
    auVar1._0_8_ = uStack_214;
    auVar1._12_4_ = uStack_1d8;
    uVar5 = 0xffffffff;
    uStack_20c = auVar1._8_8_;
    uStack_1b0 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar3 != 0) {
      uStack_1b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1c4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_1b0 = 0xffffffff;
      (*(code *)*puStack_1c0)(uStack_1c4);
      if (*(int *)(iStack_1bc + 0x3c) != 0) {
        uStack_1b0 = 0xffffffff;
        func_0x00e97d5c(&uStack_1c4,0x17);
        uStack_1b0 = 0xffffffff;
        (*(code *)*puStack_1c0)(uStack_1c4);
        goto LAB_00097574;
      }
      goto LAB_000976c0;
    }
  }
  uStack_1b0 = uVar5;
  func_0x00e899f0();
  uStack_1b0 = 0xffffffff;
  func_0x00085808(0);
  uStack_1b0 = 0xffffffff;
  func_0x00e0bfa0();
LAB_000976e6:
  uStack_1b0 = uVar15;
  func_0x00e899f0();
  uStack_1b0 = 0xffffffff;
  iVar3 = func_0x00085808(uVar5);
  uStack_234 = 0x976f9;
  puVar14 = auStack_290 + 0x20;
  uVar5 = 0;
  uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2a8 = 0;
  uStack_2a4 = uVar15;
  uStack_2a0 = uVar16;
  uStack_29c = uVar17;
  ppppuStack_238 = &pppiStack_128;
  if (*(int *)(iVar3 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_298,0x17);
    (*(code *)*puStack_294)(uStack_298);
    if (*(int *)(iVar3 + 0x44) != 0) {
      func_0x00e97d5c(&uStack_298,6);
      (*(code *)*puStack_294)(uStack_298);
      iVar6 = *(int *)(iVar3 + 0x44);
      if (iVar6 != 0) {
        uStack_2e0 = 0;
        UnityEngine.Mathf::Clamp
                  (0,*(undefined4 *)(iVar6 + 0x58),*(undefined4 *)(iVar6 + 0x50),
                   *(undefined4 *)(iVar6 + 0x54));
        if (*(int *)(iVar3 + 0x44) != 0) {
          puVar14 = (undefined1 *)(iVar3 + 0x48);
          UnityEngine.Rect::get_x(puVar14,0);
          UnityEngine.Rect::get_width(puVar14,0);
          uVar7 = UnityEngine.Rect::get_y(puVar14,0);
          uVar8 = UnityEngine.Rect::get_height(puVar14,0);
          uVar21 = FloatVectorMult(CONCAT44(uVar8,uVar8),0x3f0000003f000000,2,0x20);
          if (*(int *)(iVar3 + 0x3c) != 0) {
            func_0x00e97d5c(&uStack_298,0x14);
            uVar9 = (*(code *)*puStack_294)(uStack_298);
            fVar13 = fRam00097998;
            uVar4 = uVar9;
            if (0 < (int)uVar9) {
              uVar18 = FloatVectorAdd(CONCAT44(uVar7,uVar7),uVar21,2);
              iVar6 = 0;
              uVar21 = unaff_d13;
              do {
                if (*(int *)(iVar3 + 0x3c) == 0) goto LAB_00097992;
                func_0x00e97d5c(&uStack_298,0x1f);
                iVar10 = (*(code *)*puStack_294)(uStack_298,iVar6);
                iVar11 = *(int *)(iVar3 + 0x44);
                if (iVar11 == 0) goto LAB_00097992;
                uVar8 = *(undefined4 *)(iVar11 + 0x70);
                uStack_2e0 = 0;
                uVar7 = UnityEngine.Mathf::Clamp
                                  (0,*(undefined4 *)(iVar11 + 0x58),*(undefined4 *)(iVar11 + 0x50),
                                   *(undefined4 *)(iVar11 + 0x54));
                uVar19 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
                uVar20 = FixedToFP(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar3 + 0x5c)),0,0,0,0x20
                                  );
                uVar21 = FloatVectorMult(uVar19,CONCAT44((int)((ulonglong)uVar21 >> 0x20),uVar8),2,
                                         0x20);
                uVar21 = FloatVectorSub(uVar18,uVar21,2,0x20);
                uVar21 = FloatVectorAdd(uVar21,CONCAT44(uVar7,uVar7),2);
                uVar20 = FloatVectorMult(uVar20,0x3f0000003f000000,2,0x20);
                uVar19 = FloatVectorSub(uVar21,uVar20,2,0x20);
                uVar21 = FloatVectorAdd(uVar20,uVar19,2);
                uVar21 = FloatVectorSub(uVar18,uVar21,2,0x20);
                fVar12 = (float)UnityEngine.Rect::get_height(puVar14,0);
                uVar21 = FloatVectorAbsolute(uVar21,4);
                if (iVar10 == 0) goto LAB_00097992;
                uVar21 = FloatVectorSub(0x3f8000003f800000,CONCAT44(fVar12,(float)uVar21 / fVar12),2
                                        ,0x20);
                UIControl::set_Visible(iVar10,1,0);
                uVar7 = UnityEngine.Rect::get_x(puVar14,0);
                uStack_2bc = (undefined4)uVar19;
                uVar19 = FixedToFP(CONCAT44(extraout_s1_02,*(undefined4 *)(iVar3 + 0x58)),0,0,0,0x20
                                  );
                uStack_2dc = 0;
                uVar20 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(iVar3 + 0x5c)),0,0,0,0x20);
                uStack_2e0 = (undefined4)uVar20;
                UnityEngine.Rect::_ctor(uStack_2e0,&uStack_2a8,uVar7,uStack_2bc,(int)uVar19);
                fVar12 = (float)uVar21;
                if (fVar12 < fVar13) {
LAB_0009794e:
                  UIControl::set_Visible(iVar10,0,0);
                }
                else {
                  uStack_2dc = *(undefined4 *)(iVar3 + 0x48);
                  uStack_2d8 = *(undefined4 *)(iVar3 + 0x4c);
                  uStack_2d4 = *(undefined4 *)(iVar3 + 0x50);
                  uStack_2d0 = *(undefined4 *)(iVar3 + 0x54);
                  uStack_2e0 = uStack_29c;
                  iVar11 = IsRectIntersectsWithRect(uStack_29c,uStack_2a8,uStack_2a4,uStack_2a0);
                  if (iVar11 == 0) goto LAB_0009794e;
                  if (0.0 < fVar12) {
                    *(float *)(iVar10 + 0x60) = fVar12;
                    UISliderProps.UIPropsBoxIcon::SetSize(iVar10,fVar12);
                    uVar7 = UnityEngine.Rect::get_x(puVar14,0);
                    uVar19 = FixedToFP(CONCAT44(extraout_s1_03,*(undefined4 *)(iVar3 + 0x58)),0,0,0,
                                       0x20);
                    uStack_2dc = 0;
                    uVar20 = FixedToFP(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar3 + 0x5c)),0,0,0,
                                       0x20);
                    uStack_2e0 = (undefined4)uVar20;
                    uStack_2b8 = uVar5;
                    uStack_2b4 = uVar15;
                    uStack_2b0 = uVar16;
                    uStack_2ac = uVar17;
                    UnityEngine.Rect::_ctor(uStack_2e0,&uStack_2b8,uVar7,uStack_2bc,(int)uVar19);
                    uStack_2e0 = uStack_2ac;
                    UISliderProps.UIPropsBoxIcon::set_Rect(iVar10,uStack_2b8,uStack_2b4,uStack_2b0);
                  }
                }
                uStack_2e0 = *(undefined4 *)(iVar3 + 0x54);
                UISliderProps.UIPropsBoxIcon::SetClip
                          (iVar10,*(undefined4 *)(iVar3 + 0x48),*(undefined4 *)(iVar3 + 0x4c),
                           *(undefined4 *)(iVar3 + 0x50));
                uVar4 = Sort(iVar3,iVar10);
                iVar6 = iVar6 + 1;
              } while (iVar6 < (int)uVar9);
            }
            return uVar4;
          }
        }
      }
    }
  }
LAB_00097992:
  func_0x00e899f0();
  auStack_304[0] = (undefined4)unaff_d13;
  uStack_2e4 = 0x97997;
  uStack_2f8 = uStack_2e0;
  uStack_314 = uStack_2dc;
  uStack_310 = uStack_2d8;
  uVar4 = 0;
  uStack_30c = uStack_2d4;
  uStack_308 = uStack_2d0;
  uStack_2f4 = uVar5;
  uStack_2f0 = uVar15;
  puStack_2ec = puVar14;
  ppppuStack_2e8 = &ppppuStack_238;
  fVar13 = (float)UnityEngine.Rect::get_xMin(auStack_304,0);
  fVar12 = (float)UnityEngine.Rect::get_xMax(&uStack_314,0);
  if (fVar13 < fVar12) {
    uVar4 = 0;
    fVar13 = (float)UnityEngine.Rect::get_xMax(auStack_304,0);
    fVar12 = (float)UnityEngine.Rect::get_xMin(&uStack_314,0);
    if (fVar12 < fVar13) {
      uVar4 = 0;
      fVar13 = (float)UnityEngine.Rect::get_yMin(auStack_304,0);
      fVar12 = (float)UnityEngine.Rect::get_yMax(&uStack_314,0);
      if (fVar13 < fVar12) {
        fVar13 = (float)UnityEngine.Rect::get_yMax(auStack_304,0);
        fVar12 = (float)UnityEngine.Rect::get_yMin(&uStack_314,0);
        if (fVar12 < fVar13) {
          uVar4 = 1;
        }
      }
    }
  }
  return uVar4;
}



// void UISliderProps__SetSelection (UISliderProps_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x93058

/* WARNING: Removing unreachable block (ram,0x00097548) */
/* WARNING: Removing unreachable block (ram,0x00097682) */

uint UISliderProps::SetSelection(int param_1,undefined4 param_2)

{
  undefined1 auVar1 [16];
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  int extraout_r2;
  int extraout_r2_00;
  undefined1 *puVar14;
  undefined4 uVar15;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined4 extraout_s0;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 unaff_d13;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 auStack_2e4 [3];
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined1 *puStack_2cc;
  undefined4 ****ppppuStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 *puStack_274;
  undefined1 auStack_270 [16];
  int ***pppiStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 *puStack_20c;
  undefined4 *puStack_208;
  undefined8 uStack_204;
  undefined8 uStack_1fc;
  undefined8 uStack_1f4;
  undefined8 uStack_1ec;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined8 uStack_1d4;
  undefined8 uStack_1cc;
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
  undefined4 uStack_190;
  undefined *puStack_17c;
  int iStack_178;
  int ***pppiStack_174;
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
  int **ppiStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  uVar21 = CONCAT44(param_2,param_1);
  uVar4 = (undefined4)((ulonglong)in_d0 >> 0x20);
  iVar13 = *(int *)(param_1 + 0x44);
  if (iVar13 == 0) {
    uVar21 = func_0x00e899f0();
    iVar13 = extraout_r2;
    uVar4 = extraout_s1;
  }
  uVar15 = (undefined4)((ulonglong)uVar21 >> 0x20);
  uVar18 = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
  uVar18 = FloatVectorMult(uVar18,CONCAT44(uVar4,*(undefined4 *)(iVar13 + 0x70)),2,0x20);
  uVar4 = (undefined4)uVar18;
  *(undefined4 *)(iVar13 + 0x58) = uVar4;
  if (*(int *)((int)uVar21 + 0x3c) != 0) {
    func_0x00e97d5c(&iStack_18,0x1f);
    iVar13 = (*(code *)*puStack_14)(iStack_18,uVar15);
    uVar4 = extraout_s0;
    if (iVar13 != 0) {
      uVar3 = UIControl::set_Enable(iVar13,1,0);
      return uVar3;
    }
  }
  iVar13 = func_0x00e899f0(uVar4);
  uStack_1c = 0x970bb;
  ppiStack_28 = &piStack_20;
  if (*(int *)(iVar13 + 0x44) != 0) {
    return (uint)*(byte *)(*(int *)(iVar13 + 0x44) + 0x41);
  }
  piStack_20 = (int *)((int)register0x00000054 + -8);
  iStack_b8 = func_0x00e899f0(0);
  cVar2 = cRam0141c770;
  uStack_24 = 0x970d1;
  puStack_8c = auStack_100;
  iStack_98 = iRam0009733c + 0x9710a;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam00097340 | 1) + 0x9711c;
  pppiStack_94 = &ppiStack_28;
  func_0x00e0bfbc(auStack_b4);
  if (cVar2 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000290);
    *(undefined4 *)PTR_DAT_0127d160 = uVar4;
    cRam0141c770 = '\x01';
  }
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_d8 = 0;
  if (*(int *)(iStack_b8 + 0x40) == 0) {
    uStack_b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_d8,*(int *)(iStack_b8 + 0x40),*(undefined4 *)PTR_DAT_0127d2cc);
    puStack_f0 = (undefined4 *)PTR_DAT_0127d160;
    puStack_f4 = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      uStack_b0 = 5;
      iVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_d8,*puStack_f0);
      if (iVar13 != 1) break;
      uStack_b0 = 6;
      iVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_d8,*puStack_f4);
      if (iVar13 == 0) {
        uStack_b0 = 1;
        func_0x00e899f0();
        iVar13 = extraout_r2_00;
      }
      uStack_b0 = 2;
      iStack_ec = iVar13;
      iVar13 = UIControl::get_Visible(iVar13,0);
      if (iVar13 != 0) {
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
    iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar13 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
      uStack_b0 = 0xffffffff;
      UIPanelX::Draw(iStack_b8);
      uVar3 = func_0x00e0bfa4(auStack_b4);
      return uVar3;
    }
  }
  uStack_b0 = unaff_r6;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_b0 = 0xffffffff;
  iStack_19c = func_0x00e0bfa0();
  cVar2 = cRam0141c774;
  iStack_19c = iStack_19c << 5;
  uStack_104 = 0x9733d;
  puStack_16c = (undefined1 *)&uStack_210;
  iStack_178 = iRam000976f8 + 0x9737e;
  puStack_17c = PTR____gxx_personality_sj0_0127c070;
  iStack_170 = (uRam000976fc | 1) + 0x97390;
  pppiStack_174 = (int ***)&pppiStack_108;
  pppiStack_108 = &ppiStack_28;
  func_0x00e0bfbc(auStack_194);
  if (cVar2 == '\0') {
    uStack_190 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar4;
    uStack_190 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_190 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar4;
    uStack_190 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar4;
    uStack_190 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000290);
    *(undefined4 *)PTR_DAT_0127d160 = uVar4;
    cRam0141c774 = '\x01';
  }
  uStack_1c4 = 0;
  uStack_1c0 = 0;
  uStack_1bc = 0;
  uStack_1b8 = 0;
  uStack_1d4 = 0;
  uStack_1cc = 0;
  uStack_190 = 0xffffffff;
  UIPanelX::Destory(iStack_19c);
  if (*(int *)(iStack_19c + 0x3c) == 0) {
LAB_00097574:
    uStack_198 = 0;
    if (*(int *)(iStack_19c + 0x40) == 0) {
LAB_000976a4:
      uVar3 = func_0x00e0bfa4(auStack_194);
      return uVar3;
    }
    uStack_210 = 0;
    uStack_190 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_1d4,*(int *)(iStack_19c + 0x40),*(undefined4 *)PTR_DAT_0127d2cc);
    puStack_208 = (undefined4 *)PTR_DAT_0127d160;
    puStack_20c = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      uStack_190 = 7;
      iVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_1d4,*puStack_208);
      uVar4 = uStack_210;
      if (iVar13 != 1) break;
      uStack_190 = 8;
      iVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_1d4,*puStack_20c);
      if (iVar13 != 0) {
        uStack_190 = 5;
        func_0x00e97d5c(&uStack_1ac,7);
        uStack_190 = 6;
        (*(code *)*puStack_1a8)(uStack_1ac);
      }
    }
    uVar15 = 0xffffffff;
    uStack_204 = uStack_1d4;
    uStack_1fc = uStack_1cc;
    uStack_190 = 0xffffffff;
    iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar13 == 0) goto LAB_000976e6;
    uStack_190 = 0xffffffff;
    func_0x00e97d9c(&uStack_1a4,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_190 = 0xffffffff;
    (*(code *)*puStack_1a0)(uStack_1a4);
    if (*(int *)(iStack_19c + 0x40) != 0) {
      uStack_190 = 0xffffffff;
      func_0x00e97d5c(&uStack_1a4,0x17);
      uStack_190 = 0xffffffff;
      (*(code *)*puStack_1a0)(uStack_1a4);
      goto LAB_000976a4;
    }
LAB_000976c0:
    uStack_190 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_190 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_1e4,*(int *)(iStack_19c + 0x3c),*(undefined4 *)PTR_DAT_0127d2cc);
    uStack_1c4 = uStack_1e4;
    uStack_1c0 = uStack_1e0;
    uStack_1bc = uStack_1dc;
    uStack_1b8 = uStack_1d8;
    puStack_208 = (undefined4 *)PTR_DAT_0127d160;
    puStack_20c = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      uStack_190 = 3;
      iVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_1c4,*puStack_208);
      if (iVar13 != 1) break;
      uStack_190 = 4;
      iVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_1c4,*puStack_20c);
      if (iVar13 != 0) {
        uStack_190 = 1;
        func_0x00e97d5c(&uStack_1b4,7);
        uStack_190 = 2;
        (*(code *)*puStack_1b0)(uStack_1b4);
      }
    }
    uVar15 = 0x53;
    uStack_1f4 = CONCAT44(uStack_1c0,uStack_1c4);
    auVar1._8_4_ = uStack_1bc;
    auVar1._0_8_ = uStack_1f4;
    auVar1._12_4_ = uStack_1b8;
    uVar4 = 0xffffffff;
    uStack_1ec = auVar1._8_8_;
    uStack_190 = 0xffffffff;
    iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar13 != 0) {
      uStack_190 = 0xffffffff;
      func_0x00e97d9c(&uStack_1a4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_190 = 0xffffffff;
      (*(code *)*puStack_1a0)(uStack_1a4);
      if (*(int *)(iStack_19c + 0x3c) != 0) {
        uStack_190 = 0xffffffff;
        func_0x00e97d5c(&uStack_1a4,0x17);
        uStack_190 = 0xffffffff;
        (*(code *)*puStack_1a0)(uStack_1a4);
        goto LAB_00097574;
      }
      goto LAB_000976c0;
    }
  }
  uStack_190 = uVar4;
  func_0x00e899f0();
  uStack_190 = 0xffffffff;
  func_0x00085808(0);
  uStack_190 = 0xffffffff;
  func_0x00e0bfa0();
LAB_000976e6:
  uStack_190 = uVar15;
  func_0x00e899f0();
  uStack_190 = 0xffffffff;
  iVar13 = func_0x00085808(uVar4);
  uStack_214 = 0x976f9;
  puVar14 = auStack_270 + 0x20;
  uVar4 = 0;
  uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_288 = 0;
  uStack_284 = uVar15;
  uStack_280 = uVar16;
  uStack_27c = uVar17;
  pppiStack_218 = (int ***)&pppiStack_108;
  if (*(int *)(iVar13 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_278,0x17);
    (*(code *)*puStack_274)(uStack_278);
    if (*(int *)(iVar13 + 0x44) != 0) {
      func_0x00e97d5c(&uStack_278,6);
      (*(code *)*puStack_274)(uStack_278);
      iVar5 = *(int *)(iVar13 + 0x44);
      if (iVar5 != 0) {
        uStack_2c0 = 0;
        UnityEngine.Mathf::Clamp
                  (0,*(undefined4 *)(iVar5 + 0x58),*(undefined4 *)(iVar5 + 0x50),
                   *(undefined4 *)(iVar5 + 0x54));
        if (*(int *)(iVar13 + 0x44) != 0) {
          puVar14 = (undefined1 *)(iVar13 + 0x48);
          UnityEngine.Rect::get_x(puVar14,0);
          UnityEngine.Rect::get_width(puVar14,0);
          uVar6 = UnityEngine.Rect::get_y(puVar14,0);
          uVar7 = UnityEngine.Rect::get_height(puVar14,0);
          uVar21 = FloatVectorMult(CONCAT44(uVar7,uVar7),0x3f0000003f000000,2,0x20);
          if (*(int *)(iVar13 + 0x3c) != 0) {
            func_0x00e97d5c(&uStack_278,0x14);
            uVar8 = (*(code *)*puStack_274)(uStack_278);
            fVar12 = fRam00097998;
            uVar3 = uVar8;
            if (0 < (int)uVar8) {
              uVar18 = FloatVectorAdd(CONCAT44(uVar6,uVar6),uVar21,2);
              iVar5 = 0;
              uVar21 = unaff_d13;
              do {
                if (*(int *)(iVar13 + 0x3c) == 0) goto LAB_00097992;
                func_0x00e97d5c(&uStack_278,0x1f);
                iVar9 = (*(code *)*puStack_274)(uStack_278,iVar5);
                iVar10 = *(int *)(iVar13 + 0x44);
                if (iVar10 == 0) goto LAB_00097992;
                uVar7 = *(undefined4 *)(iVar10 + 0x70);
                uStack_2c0 = 0;
                uVar6 = UnityEngine.Mathf::Clamp
                                  (0,*(undefined4 *)(iVar10 + 0x58),*(undefined4 *)(iVar10 + 0x50),
                                   *(undefined4 *)(iVar10 + 0x54));
                uVar19 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
                uVar20 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar13 + 0x5c)),0,0,0,
                                   0x20);
                uVar21 = FloatVectorMult(uVar19,CONCAT44((int)((ulonglong)uVar21 >> 0x20),uVar7),2,
                                         0x20);
                uVar21 = FloatVectorSub(uVar18,uVar21,2,0x20);
                uVar21 = FloatVectorAdd(uVar21,CONCAT44(uVar6,uVar6),2);
                uVar20 = FloatVectorMult(uVar20,0x3f0000003f000000,2,0x20);
                uVar19 = FloatVectorSub(uVar21,uVar20,2,0x20);
                uVar21 = FloatVectorAdd(uVar20,uVar19,2);
                uVar21 = FloatVectorSub(uVar18,uVar21,2,0x20);
                fVar11 = (float)UnityEngine.Rect::get_height(puVar14,0);
                uVar21 = FloatVectorAbsolute(uVar21,4);
                if (iVar9 == 0) goto LAB_00097992;
                uVar21 = FloatVectorSub(0x3f8000003f800000,CONCAT44(fVar11,(float)uVar21 / fVar11),2
                                        ,0x20);
                UIControl::set_Visible(iVar9,1,0);
                uVar6 = UnityEngine.Rect::get_x(puVar14,0);
                uStack_29c = (undefined4)uVar19;
                uVar19 = FixedToFP(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar13 + 0x58)),0,0,0,
                                   0x20);
                uStack_2bc = 0;
                uVar20 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(iVar13 + 0x5c)),0,0,0,0x20);
                uStack_2c0 = (undefined4)uVar20;
                UnityEngine.Rect::_ctor(uStack_2c0,&uStack_288,uVar6,uStack_29c,(int)uVar19);
                fVar11 = (float)uVar21;
                if (fVar11 < fVar12) {
LAB_0009794e:
                  UIControl::set_Visible(iVar9,0,0);
                }
                else {
                  uStack_2bc = *(undefined4 *)(iVar13 + 0x48);
                  uStack_2b8 = *(undefined4 *)(iVar13 + 0x4c);
                  uStack_2b4 = *(undefined4 *)(iVar13 + 0x50);
                  uStack_2b0 = *(undefined4 *)(iVar13 + 0x54);
                  uStack_2c0 = uStack_27c;
                  iVar10 = IsRectIntersectsWithRect(uStack_27c,uStack_288,uStack_284,uStack_280);
                  if (iVar10 == 0) goto LAB_0009794e;
                  if (0.0 < fVar11) {
                    *(float *)(iVar9 + 0x60) = fVar11;
                    UISliderProps.UIPropsBoxIcon::SetSize(iVar9,fVar11);
                    uVar6 = UnityEngine.Rect::get_x(puVar14,0);
                    uVar19 = FixedToFP(CONCAT44(extraout_s1_02,*(undefined4 *)(iVar13 + 0x58)),0,0,0
                                       ,0x20);
                    uStack_2bc = 0;
                    uVar20 = FixedToFP(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar13 + 0x5c)),0,0,0
                                       ,0x20);
                    uStack_2c0 = (undefined4)uVar20;
                    uStack_298 = uVar4;
                    uStack_294 = uVar15;
                    uStack_290 = uVar16;
                    uStack_28c = uVar17;
                    UnityEngine.Rect::_ctor(uStack_2c0,&uStack_298,uVar6,uStack_29c,(int)uVar19);
                    uStack_2c0 = uStack_28c;
                    UISliderProps.UIPropsBoxIcon::set_Rect(iVar9,uStack_298,uStack_294,uStack_290);
                  }
                }
                uStack_2c0 = *(undefined4 *)(iVar13 + 0x54);
                UISliderProps.UIPropsBoxIcon::SetClip
                          (iVar9,*(undefined4 *)(iVar13 + 0x48),*(undefined4 *)(iVar13 + 0x4c),
                           *(undefined4 *)(iVar13 + 0x50));
                uVar3 = Sort(iVar13,iVar9);
                iVar5 = iVar5 + 1;
              } while (iVar5 < (int)uVar8);
            }
            return uVar3;
          }
        }
      }
    }
  }
LAB_00097992:
  func_0x00e899f0();
  auStack_2e4[0] = (undefined4)unaff_d13;
  uStack_2c4 = 0x97997;
  uStack_2d8 = uStack_2c0;
  uStack_2f4 = uStack_2bc;
  uStack_2f0 = uStack_2b8;
  uVar3 = 0;
  uStack_2ec = uStack_2b4;
  uStack_2e8 = uStack_2b0;
  uStack_2d4 = uVar4;
  uStack_2d0 = uVar15;
  puStack_2cc = puVar14;
  ppppuStack_2c8 = &pppiStack_218;
  fVar12 = (float)UnityEngine.Rect::get_xMin(auStack_2e4,0);
  fVar11 = (float)UnityEngine.Rect::get_xMax(&uStack_2f4,0);
  if (fVar12 < fVar11) {
    uVar3 = 0;
    fVar12 = (float)UnityEngine.Rect::get_xMax(auStack_2e4,0);
    fVar11 = (float)UnityEngine.Rect::get_xMin(&uStack_2f4,0);
    if (fVar11 < fVar12) {
      uVar3 = 0;
      fVar12 = (float)UnityEngine.Rect::get_yMin(auStack_2e4,0);
      fVar11 = (float)UnityEngine.Rect::get_yMax(&uStack_2f4,0);
      if (fVar12 < fVar11) {
        fVar12 = (float)UnityEngine.Rect::get_yMax(auStack_2e4,0);
        fVar11 = (float)UnityEngine.Rect::get_yMin(&uStack_2f4,0);
        if (fVar11 < fVar12) {
          uVar3 = 1;
        }
      }
    }
  }
  return uVar3;
}



// void UISliderProps__SetEnable (UISliderProps_o* __this, int32_t index, bool enable, const MethodInfo* method);
// RVA 0x93088

/* WARNING: Removing unreachable block (ram,0x00097548) */
/* WARNING: Removing unreachable block (ram,0x00097682) */

uint UISliderProps::SetEnable(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auVar1 [16];
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  int extraout_r2;
  undefined1 *puVar14;
  undefined4 uVar15;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 unaff_d13;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 auStack_2e4 [3];
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined1 *puStack_2cc;
  undefined4 ****ppppuStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 *puStack_274;
  undefined1 auStack_270 [16];
  int ***pppiStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 *puStack_20c;
  undefined4 *puStack_208;
  undefined8 uStack_204;
  undefined8 uStack_1fc;
  undefined8 uStack_1f4;
  undefined8 uStack_1ec;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined8 uStack_1d4;
  undefined8 uStack_1cc;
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
  undefined4 uStack_190;
  undefined *puStack_17c;
  int iStack_178;
  int ***pppiStack_174;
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
  int **ppiStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&iStack_18,0x1f);
    iVar3 = (*(code *)*puStack_14)(iStack_18,param_2);
    if (iVar3 != 0) {
      uVar4 = UIControl::set_Enable(iVar3,param_3,0);
      return uVar4;
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_1c = 0x970bb;
  ppiStack_28 = &piStack_20;
  if (*(int *)(iVar3 + 0x44) != 0) {
    return (uint)*(byte *)(*(int *)(iVar3 + 0x44) + 0x41);
  }
  piStack_20 = (int *)((int)register0x00000054 + -8);
  iStack_b8 = func_0x00e899f0(0);
  cVar2 = cRam0141c770;
  uStack_24 = 0x970d1;
  puStack_8c = auStack_100;
  iStack_98 = iRam0009733c + 0x9710a;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam00097340 | 1) + 0x9711c;
  pppiStack_94 = &ppiStack_28;
  func_0x00e0bfbc(auStack_b4);
  if (cVar2 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000290);
    *(undefined4 *)PTR_DAT_0127d160 = uVar5;
    cRam0141c770 = '\x01';
  }
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_d8 = 0;
  if (*(int *)(iStack_b8 + 0x40) == 0) {
    uStack_b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_d8,*(int *)(iStack_b8 + 0x40),*(undefined4 *)PTR_DAT_0127d2cc);
    puStack_f0 = (undefined4 *)PTR_DAT_0127d160;
    puStack_f4 = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      uStack_b0 = 5;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d8,*puStack_f0);
      if (iVar3 != 1) break;
      uStack_b0 = 6;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_d8,*puStack_f4);
      if (iVar3 == 0) {
        uStack_b0 = 1;
        func_0x00e899f0();
        iVar3 = extraout_r2;
      }
      uStack_b0 = 2;
      iStack_ec = iVar3;
      iVar3 = UIControl::get_Visible(iVar3,0);
      if (iVar3 != 0) {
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
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar3 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
      uStack_b0 = 0xffffffff;
      UIPanelX::Draw(iStack_b8);
      uVar4 = func_0x00e0bfa4(auStack_b4);
      return uVar4;
    }
  }
  uStack_b0 = unaff_r6;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_b0 = 0xffffffff;
  iStack_19c = func_0x00e0bfa0();
  cVar2 = cRam0141c774;
  iStack_19c = iStack_19c << 5;
  uStack_104 = 0x9733d;
  puStack_16c = (undefined1 *)&uStack_210;
  iStack_178 = iRam000976f8 + 0x9737e;
  puStack_17c = PTR____gxx_personality_sj0_0127c070;
  iStack_170 = (uRam000976fc | 1) + 0x97390;
  pppiStack_174 = (int ***)&pppiStack_108;
  pppiStack_108 = &ppiStack_28;
  func_0x00e0bfbc(auStack_194);
  if (cVar2 == '\0') {
    uStack_190 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar5;
    uStack_190 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_190 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar5;
    uStack_190 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar5;
    uStack_190 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000290);
    *(undefined4 *)PTR_DAT_0127d160 = uVar5;
    cRam0141c774 = '\x01';
  }
  uStack_1c4 = 0;
  uStack_1c0 = 0;
  uStack_1bc = 0;
  uStack_1b8 = 0;
  uStack_1d4 = 0;
  uStack_1cc = 0;
  uStack_190 = 0xffffffff;
  UIPanelX::Destory(iStack_19c);
  if (*(int *)(iStack_19c + 0x3c) == 0) {
LAB_00097574:
    uStack_198 = 0;
    if (*(int *)(iStack_19c + 0x40) == 0) {
LAB_000976a4:
      uVar4 = func_0x00e0bfa4(auStack_194);
      return uVar4;
    }
    uStack_210 = 0;
    uStack_190 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_1d4,*(int *)(iStack_19c + 0x40),*(undefined4 *)PTR_DAT_0127d2cc);
    puStack_208 = (undefined4 *)PTR_DAT_0127d160;
    puStack_20c = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      uStack_190 = 7;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1d4,*puStack_208);
      uVar5 = uStack_210;
      if (iVar3 != 1) break;
      uStack_190 = 8;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_1d4,*puStack_20c);
      if (iVar3 != 0) {
        uStack_190 = 5;
        func_0x00e97d5c(&uStack_1ac,7);
        uStack_190 = 6;
        (*(code *)*puStack_1a8)(uStack_1ac);
      }
    }
    uVar15 = 0xffffffff;
    uStack_204 = uStack_1d4;
    uStack_1fc = uStack_1cc;
    uStack_190 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar3 == 0) goto LAB_000976e6;
    uStack_190 = 0xffffffff;
    func_0x00e97d9c(&uStack_1a4,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_190 = 0xffffffff;
    (*(code *)*puStack_1a0)(uStack_1a4);
    if (*(int *)(iStack_19c + 0x40) != 0) {
      uStack_190 = 0xffffffff;
      func_0x00e97d5c(&uStack_1a4,0x17);
      uStack_190 = 0xffffffff;
      (*(code *)*puStack_1a0)(uStack_1a4);
      goto LAB_000976a4;
    }
LAB_000976c0:
    uStack_190 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_190 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_1e4,*(int *)(iStack_19c + 0x3c),*(undefined4 *)PTR_DAT_0127d2cc);
    uStack_1c4 = uStack_1e4;
    uStack_1c0 = uStack_1e0;
    uStack_1bc = uStack_1dc;
    uStack_1b8 = uStack_1d8;
    puStack_208 = (undefined4 *)PTR_DAT_0127d160;
    puStack_20c = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      uStack_190 = 3;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1c4,*puStack_208);
      if (iVar3 != 1) break;
      uStack_190 = 4;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_1c4,*puStack_20c);
      if (iVar3 != 0) {
        uStack_190 = 1;
        func_0x00e97d5c(&uStack_1b4,7);
        uStack_190 = 2;
        (*(code *)*puStack_1b0)(uStack_1b4);
      }
    }
    uVar15 = 0x53;
    uStack_1f4 = CONCAT44(uStack_1c0,uStack_1c4);
    auVar1._8_4_ = uStack_1bc;
    auVar1._0_8_ = uStack_1f4;
    auVar1._12_4_ = uStack_1b8;
    uVar5 = 0xffffffff;
    uStack_1ec = auVar1._8_8_;
    uStack_190 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar3 != 0) {
      uStack_190 = 0xffffffff;
      func_0x00e97d9c(&uStack_1a4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_190 = 0xffffffff;
      (*(code *)*puStack_1a0)(uStack_1a4);
      if (*(int *)(iStack_19c + 0x3c) != 0) {
        uStack_190 = 0xffffffff;
        func_0x00e97d5c(&uStack_1a4,0x17);
        uStack_190 = 0xffffffff;
        (*(code *)*puStack_1a0)(uStack_1a4);
        goto LAB_00097574;
      }
      goto LAB_000976c0;
    }
  }
  uStack_190 = uVar5;
  func_0x00e899f0();
  uStack_190 = 0xffffffff;
  func_0x00085808(0);
  uStack_190 = 0xffffffff;
  func_0x00e0bfa0();
LAB_000976e6:
  uStack_190 = uVar15;
  func_0x00e899f0();
  uStack_190 = 0xffffffff;
  iVar3 = func_0x00085808(uVar5);
  uStack_214 = 0x976f9;
  puVar14 = auStack_270 + 0x20;
  uVar5 = 0;
  uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_288 = 0;
  uStack_284 = uVar15;
  uStack_280 = uVar16;
  uStack_27c = uVar17;
  pppiStack_218 = (int ***)&pppiStack_108;
  if (*(int *)(iVar3 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_278,0x17);
    (*(code *)*puStack_274)(uStack_278);
    if (*(int *)(iVar3 + 0x44) != 0) {
      func_0x00e97d5c(&uStack_278,6);
      (*(code *)*puStack_274)(uStack_278);
      iVar6 = *(int *)(iVar3 + 0x44);
      if (iVar6 != 0) {
        uStack_2c0 = 0;
        UnityEngine.Mathf::Clamp
                  (0,*(undefined4 *)(iVar6 + 0x58),*(undefined4 *)(iVar6 + 0x50),
                   *(undefined4 *)(iVar6 + 0x54));
        if (*(int *)(iVar3 + 0x44) != 0) {
          puVar14 = (undefined1 *)(iVar3 + 0x48);
          UnityEngine.Rect::get_x(puVar14,0);
          UnityEngine.Rect::get_width(puVar14,0);
          uVar7 = UnityEngine.Rect::get_y(puVar14,0);
          uVar8 = UnityEngine.Rect::get_height(puVar14,0);
          uVar19 = FloatVectorMult(CONCAT44(uVar8,uVar8),0x3f0000003f000000,2,0x20);
          if (*(int *)(iVar3 + 0x3c) != 0) {
            func_0x00e97d5c(&uStack_278,0x14);
            uVar9 = (*(code *)*puStack_274)(uStack_278);
            fVar13 = fRam00097998;
            uVar4 = uVar9;
            if (0 < (int)uVar9) {
              uVar18 = FloatVectorAdd(CONCAT44(uVar7,uVar7),uVar19,2);
              iVar6 = 0;
              uVar19 = unaff_d13;
              do {
                if (*(int *)(iVar3 + 0x3c) == 0) goto LAB_00097992;
                func_0x00e97d5c(&uStack_278,0x1f);
                iVar10 = (*(code *)*puStack_274)(uStack_278,iVar6);
                iVar11 = *(int *)(iVar3 + 0x44);
                if (iVar11 == 0) goto LAB_00097992;
                uVar8 = *(undefined4 *)(iVar11 + 0x70);
                uStack_2c0 = 0;
                uVar7 = UnityEngine.Mathf::Clamp
                                  (0,*(undefined4 *)(iVar11 + 0x58),*(undefined4 *)(iVar11 + 0x50),
                                   *(undefined4 *)(iVar11 + 0x54));
                uVar20 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
                uVar21 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 0x5c)),0,0,0,0x20);
                uVar19 = FloatVectorMult(uVar20,CONCAT44((int)((ulonglong)uVar19 >> 0x20),uVar8),2,
                                         0x20);
                uVar19 = FloatVectorSub(uVar18,uVar19,2,0x20);
                uVar19 = FloatVectorAdd(uVar19,CONCAT44(uVar7,uVar7),2);
                uVar21 = FloatVectorMult(uVar21,0x3f0000003f000000,2,0x20);
                uVar20 = FloatVectorSub(uVar19,uVar21,2,0x20);
                uVar19 = FloatVectorAdd(uVar21,uVar20,2);
                uVar19 = FloatVectorSub(uVar18,uVar19,2,0x20);
                fVar12 = (float)UnityEngine.Rect::get_height(puVar14,0);
                uVar19 = FloatVectorAbsolute(uVar19,4);
                if (iVar10 == 0) goto LAB_00097992;
                uVar19 = FloatVectorSub(0x3f8000003f800000,CONCAT44(fVar12,(float)uVar19 / fVar12),2
                                        ,0x20);
                UIControl::set_Visible(iVar10,1,0);
                uVar7 = UnityEngine.Rect::get_x(puVar14,0);
                uStack_29c = (undefined4)uVar20;
                uVar20 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar3 + 0x58)),0,0,0,0x20
                                  );
                uStack_2bc = 0;
                uVar21 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(iVar3 + 0x5c)),0,0,0,0x20);
                uStack_2c0 = (undefined4)uVar21;
                UnityEngine.Rect::_ctor(uStack_2c0,&uStack_288,uVar7,uStack_29c,(int)uVar20);
                fVar12 = (float)uVar19;
                if (fVar12 < fVar13) {
LAB_0009794e:
                  UIControl::set_Visible(iVar10,0,0);
                }
                else {
                  uStack_2bc = *(undefined4 *)(iVar3 + 0x48);
                  uStack_2b8 = *(undefined4 *)(iVar3 + 0x4c);
                  uStack_2b4 = *(undefined4 *)(iVar3 + 0x50);
                  uStack_2b0 = *(undefined4 *)(iVar3 + 0x54);
                  uStack_2c0 = uStack_27c;
                  iVar11 = IsRectIntersectsWithRect(uStack_27c,uStack_288,uStack_284,uStack_280);
                  if (iVar11 == 0) goto LAB_0009794e;
                  if (0.0 < fVar12) {
                    *(float *)(iVar10 + 0x60) = fVar12;
                    UISliderProps.UIPropsBoxIcon::SetSize(iVar10,fVar12);
                    uVar7 = UnityEngine.Rect::get_x(puVar14,0);
                    uVar20 = FixedToFP(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar3 + 0x58)),0,0,0,
                                       0x20);
                    uStack_2bc = 0;
                    uVar21 = FixedToFP(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar3 + 0x5c)),0,0,0,
                                       0x20);
                    uStack_2c0 = (undefined4)uVar21;
                    uStack_298 = uVar5;
                    uStack_294 = uVar15;
                    uStack_290 = uVar16;
                    uStack_28c = uVar17;
                    UnityEngine.Rect::_ctor(uStack_2c0,&uStack_298,uVar7,uStack_29c,(int)uVar20);
                    uStack_2c0 = uStack_28c;
                    UISliderProps.UIPropsBoxIcon::set_Rect(iVar10,uStack_298,uStack_294,uStack_290);
                  }
                }
                uStack_2c0 = *(undefined4 *)(iVar3 + 0x54);
                UISliderProps.UIPropsBoxIcon::SetClip
                          (iVar10,*(undefined4 *)(iVar3 + 0x48),*(undefined4 *)(iVar3 + 0x4c),
                           *(undefined4 *)(iVar3 + 0x50));
                uVar4 = Sort(iVar3,iVar10);
                iVar6 = iVar6 + 1;
              } while (iVar6 < (int)uVar9);
            }
            return uVar4;
          }
        }
      }
    }
  }
LAB_00097992:
  func_0x00e899f0();
  auStack_2e4[0] = (undefined4)unaff_d13;
  uStack_2c4 = 0x97997;
  uStack_2d8 = uStack_2c0;
  uStack_2f4 = uStack_2bc;
  uStack_2f0 = uStack_2b8;
  uVar4 = 0;
  uStack_2ec = uStack_2b4;
  uStack_2e8 = uStack_2b0;
  uStack_2d4 = uVar5;
  uStack_2d0 = uVar15;
  puStack_2cc = puVar14;
  ppppuStack_2c8 = &pppiStack_218;
  fVar13 = (float)UnityEngine.Rect::get_xMin(auStack_2e4,0);
  fVar12 = (float)UnityEngine.Rect::get_xMax(&uStack_2f4,0);
  if (fVar13 < fVar12) {
    uVar4 = 0;
    fVar13 = (float)UnityEngine.Rect::get_xMax(auStack_2e4,0);
    fVar12 = (float)UnityEngine.Rect::get_xMin(&uStack_2f4,0);
    if (fVar12 < fVar13) {
      uVar4 = 0;
      fVar13 = (float)UnityEngine.Rect::get_yMin(auStack_2e4,0);
      fVar12 = (float)UnityEngine.Rect::get_yMax(&uStack_2f4,0);
      if (fVar13 < fVar12) {
        fVar13 = (float)UnityEngine.Rect::get_yMax(auStack_2e4,0);
        fVar12 = (float)UnityEngine.Rect::get_yMin(&uStack_2f4,0);
        if (fVar12 < fVar13) {
          uVar4 = 1;
        }
      }
    }
  }
  return uVar4;
}



// bool UISliderProps__GetScrollerState (UISliderProps_o* __this, const MethodInfo* method);
// RVA 0x930bc

/* WARNING: Removing unreachable block (ram,0x00097548) */
/* WARNING: Removing unreachable block (ram,0x00097682) */

uint UISliderProps::GetScrollerState(int param_1)

{
  undefined1 auVar1 [16];
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  int extraout_r2;
  undefined1 *puVar14;
  undefined4 uVar15;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 unaff_d13;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 auStack_2d4 [3];
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined1 *puStack_2bc;
  int ***pppiStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 *puStack_264;
  undefined1 auStack_260 [16];
  int ***pppiStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 *puStack_1fc;
  undefined4 *puStack_1f8;
  undefined8 uStack_1f4;
  undefined8 uStack_1ec;
  undefined8 uStack_1e4;
  undefined8 uStack_1dc;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined8 uStack_1c4;
  undefined8 uStack_1bc;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  int iStack_18c;
  undefined4 uStack_188;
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
  
  if (*(int *)(param_1 + 0x44) != 0) {
    return (uint)*(byte *)(*(int *)(param_1 + 0x44) + 0x41);
  }
  iStack_a8 = func_0x00e899f0(0);
  cVar2 = cRam0141c770;
  iStack_c = 0x970d1;
  puStack_7c = auStack_f0;
  iStack_88 = iRam0009733c + 0x9710a;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  iStack_80 = (uRam00097340 | 1) + 0x9711c;
  ppiStack_84 = &piStack_10;
  piStack_10 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_a4);
  if (cVar2 == '\0') {
    uStack_a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar3;
    uStack_a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_a0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar3;
    uStack_a0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar3;
    uStack_a0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000290);
    *(undefined4 *)PTR_DAT_0127d160 = uVar3;
    cRam0141c770 = '\x01';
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
              (&uStack_c8,*(int *)(iStack_a8 + 0x40),*(undefined4 *)PTR_DAT_0127d2cc);
    puStack_e0 = (undefined4 *)PTR_DAT_0127d160;
    puStack_e4 = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      uStack_a0 = 5;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c8,*puStack_e0);
      if (iVar4 != 1) break;
      uStack_a0 = 6;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_c8,*puStack_e4);
      if (iVar4 == 0) {
        uStack_a0 = 1;
        func_0x00e899f0();
        iVar4 = extraout_r2;
      }
      uStack_a0 = 2;
      iStack_dc = iVar4;
      iVar4 = UIControl::get_Visible(iVar4,0);
      if (iVar4 != 0) {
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
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar4 != 0) {
      uStack_a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_a0 = 0xffffffff;
      (*(code *)*puStack_ac)(uStack_b0);
      uStack_a0 = 0xffffffff;
      UIPanelX::Draw(iStack_a8);
      uVar5 = func_0x00e0bfa4(auStack_a4);
      return uVar5;
    }
  }
  uStack_a0 = unaff_r6;
  func_0x00e899f0();
  uStack_a0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_a0 = 0xffffffff;
  iStack_18c = func_0x00e0bfa0();
  cVar2 = cRam0141c774;
  iStack_18c = iStack_18c << 5;
  uStack_f4 = 0x9733d;
  puStack_15c = (undefined1 *)&uStack_200;
  iStack_168 = iRam000976f8 + 0x9737e;
  puStack_16c = PTR____gxx_personality_sj0_0127c070;
  iStack_160 = (uRam000976fc | 1) + 0x97390;
  pppiStack_164 = &ppiStack_f8;
  ppiStack_f8 = &piStack_10;
  func_0x00e0bfbc(auStack_184);
  if (cVar2 == '\0') {
    uStack_180 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar3;
    uStack_180 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_180 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar3;
    uStack_180 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar3;
    uStack_180 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000290);
    *(undefined4 *)PTR_DAT_0127d160 = uVar3;
    cRam0141c774 = '\x01';
  }
  uStack_1b4 = 0;
  uStack_1b0 = 0;
  uStack_1ac = 0;
  uStack_1a8 = 0;
  uStack_1c4 = 0;
  uStack_1bc = 0;
  uStack_180 = 0xffffffff;
  UIPanelX::Destory(iStack_18c);
  if (*(int *)(iStack_18c + 0x3c) == 0) {
LAB_00097574:
    uStack_188 = 0;
    if (*(int *)(iStack_18c + 0x40) == 0) {
LAB_000976a4:
      uVar5 = func_0x00e0bfa4(auStack_184);
      return uVar5;
    }
    uStack_200 = 0;
    uStack_180 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_1c4,*(int *)(iStack_18c + 0x40),*(undefined4 *)PTR_DAT_0127d2cc);
    puStack_1f8 = (undefined4 *)PTR_DAT_0127d160;
    puStack_1fc = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      uStack_180 = 7;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1c4,*puStack_1f8);
      uVar3 = uStack_200;
      if (iVar4 != 1) break;
      uStack_180 = 8;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_1c4,*puStack_1fc);
      if (iVar4 != 0) {
        uStack_180 = 5;
        func_0x00e97d5c(&uStack_19c,7);
        uStack_180 = 6;
        (*(code *)*puStack_198)(uStack_19c);
      }
    }
    uVar15 = 0xffffffff;
    uStack_1f4 = uStack_1c4;
    uStack_1ec = uStack_1bc;
    uStack_180 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar4 == 0) goto LAB_000976e6;
    uStack_180 = 0xffffffff;
    func_0x00e97d9c(&uStack_194,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_180 = 0xffffffff;
    (*(code *)*puStack_190)(uStack_194);
    if (*(int *)(iStack_18c + 0x40) != 0) {
      uStack_180 = 0xffffffff;
      func_0x00e97d5c(&uStack_194,0x17);
      uStack_180 = 0xffffffff;
      (*(code *)*puStack_190)(uStack_194);
      goto LAB_000976a4;
    }
LAB_000976c0:
    uStack_180 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_180 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_1d4,*(int *)(iStack_18c + 0x3c),*(undefined4 *)PTR_DAT_0127d2cc);
    uStack_1b4 = uStack_1d4;
    uStack_1b0 = uStack_1d0;
    uStack_1ac = uStack_1cc;
    uStack_1a8 = uStack_1c8;
    puStack_1f8 = (undefined4 *)PTR_DAT_0127d160;
    puStack_1fc = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      uStack_180 = 3;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1b4,*puStack_1f8);
      if (iVar4 != 1) break;
      uStack_180 = 4;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_1b4,*puStack_1fc);
      if (iVar4 != 0) {
        uStack_180 = 1;
        func_0x00e97d5c(&uStack_1a4,7);
        uStack_180 = 2;
        (*(code *)*puStack_1a0)(uStack_1a4);
      }
    }
    uVar15 = 0x53;
    uStack_1e4 = CONCAT44(uStack_1b0,uStack_1b4);
    auVar1._8_4_ = uStack_1ac;
    auVar1._0_8_ = uStack_1e4;
    auVar1._12_4_ = uStack_1a8;
    uVar3 = 0xffffffff;
    uStack_1dc = auVar1._8_8_;
    uStack_180 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar4 != 0) {
      uStack_180 = 0xffffffff;
      func_0x00e97d9c(&uStack_194,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_180 = 0xffffffff;
      (*(code *)*puStack_190)(uStack_194);
      if (*(int *)(iStack_18c + 0x3c) != 0) {
        uStack_180 = 0xffffffff;
        func_0x00e97d5c(&uStack_194,0x17);
        uStack_180 = 0xffffffff;
        (*(code *)*puStack_190)(uStack_194);
        goto LAB_00097574;
      }
      goto LAB_000976c0;
    }
  }
  uStack_180 = uVar3;
  func_0x00e899f0();
  uStack_180 = 0xffffffff;
  func_0x00085808(0);
  uStack_180 = 0xffffffff;
  func_0x00e0bfa0();
LAB_000976e6:
  uStack_180 = uVar15;
  func_0x00e899f0();
  uStack_180 = 0xffffffff;
  iVar4 = func_0x00085808(uVar3);
  uStack_204 = 0x976f9;
  puVar14 = auStack_260 + 0x20;
  uVar3 = 0;
  uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_278 = 0;
  uStack_274 = uVar15;
  uStack_270 = uVar16;
  uStack_26c = uVar17;
  pppiStack_208 = &ppiStack_f8;
  if (*(int *)(iVar4 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_268,0x17);
    (*(code *)*puStack_264)(uStack_268);
    if (*(int *)(iVar4 + 0x44) != 0) {
      func_0x00e97d5c(&uStack_268,6);
      (*(code *)*puStack_264)(uStack_268);
      iVar6 = *(int *)(iVar4 + 0x44);
      if (iVar6 != 0) {
        uStack_2b0 = 0;
        UnityEngine.Mathf::Clamp
                  (0,*(undefined4 *)(iVar6 + 0x58),*(undefined4 *)(iVar6 + 0x50),
                   *(undefined4 *)(iVar6 + 0x54));
        if (*(int *)(iVar4 + 0x44) != 0) {
          puVar14 = (undefined1 *)(iVar4 + 0x48);
          UnityEngine.Rect::get_x(puVar14,0);
          UnityEngine.Rect::get_width(puVar14,0);
          uVar7 = UnityEngine.Rect::get_y(puVar14,0);
          uVar8 = UnityEngine.Rect::get_height(puVar14,0);
          uVar19 = FloatVectorMult(CONCAT44(uVar8,uVar8),0x3f0000003f000000,2,0x20);
          if (*(int *)(iVar4 + 0x3c) != 0) {
            func_0x00e97d5c(&uStack_268,0x14);
            uVar9 = (*(code *)*puStack_264)(uStack_268);
            fVar13 = fRam00097998;
            uVar5 = uVar9;
            if (0 < (int)uVar9) {
              uVar18 = FloatVectorAdd(CONCAT44(uVar7,uVar7),uVar19,2);
              iVar6 = 0;
              uVar19 = unaff_d13;
              do {
                if (*(int *)(iVar4 + 0x3c) == 0) goto LAB_00097992;
                func_0x00e97d5c(&uStack_268,0x1f);
                iVar10 = (*(code *)*puStack_264)(uStack_268,iVar6);
                iVar11 = *(int *)(iVar4 + 0x44);
                if (iVar11 == 0) goto LAB_00097992;
                uVar8 = *(undefined4 *)(iVar11 + 0x70);
                uStack_2b0 = 0;
                uVar7 = UnityEngine.Mathf::Clamp
                                  (0,*(undefined4 *)(iVar11 + 0x58),*(undefined4 *)(iVar11 + 0x50),
                                   *(undefined4 *)(iVar11 + 0x54));
                uVar20 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
                uVar21 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 0x5c)),0,0,0,0x20);
                uVar19 = FloatVectorMult(uVar20,CONCAT44((int)((ulonglong)uVar19 >> 0x20),uVar8),2,
                                         0x20);
                uVar19 = FloatVectorSub(uVar18,uVar19,2,0x20);
                uVar19 = FloatVectorAdd(uVar19,CONCAT44(uVar7,uVar7),2);
                uVar21 = FloatVectorMult(uVar21,0x3f0000003f000000,2,0x20);
                uVar20 = FloatVectorSub(uVar19,uVar21,2,0x20);
                uVar19 = FloatVectorAdd(uVar21,uVar20,2);
                uVar19 = FloatVectorSub(uVar18,uVar19,2,0x20);
                fVar12 = (float)UnityEngine.Rect::get_height(puVar14,0);
                uVar19 = FloatVectorAbsolute(uVar19,4);
                if (iVar10 == 0) goto LAB_00097992;
                uVar19 = FloatVectorSub(0x3f8000003f800000,CONCAT44(fVar12,(float)uVar19 / fVar12),2
                                        ,0x20);
                UIControl::set_Visible(iVar10,1,0);
                uVar7 = UnityEngine.Rect::get_x(puVar14,0);
                uStack_28c = (undefined4)uVar20;
                uVar20 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar4 + 0x58)),0,0,0,0x20
                                  );
                uStack_2ac = 0;
                uVar21 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(iVar4 + 0x5c)),0,0,0,0x20);
                uStack_2b0 = (undefined4)uVar21;
                UnityEngine.Rect::_ctor(uStack_2b0,&uStack_278,uVar7,uStack_28c,(int)uVar20);
                fVar12 = (float)uVar19;
                if (fVar12 < fVar13) {
LAB_0009794e:
                  UIControl::set_Visible(iVar10,0,0);
                }
                else {
                  uStack_2ac = *(undefined4 *)(iVar4 + 0x48);
                  uStack_2a8 = *(undefined4 *)(iVar4 + 0x4c);
                  uStack_2a4 = *(undefined4 *)(iVar4 + 0x50);
                  uStack_2a0 = *(undefined4 *)(iVar4 + 0x54);
                  uStack_2b0 = uStack_26c;
                  iVar11 = IsRectIntersectsWithRect(uStack_26c,uStack_278,uStack_274,uStack_270);
                  if (iVar11 == 0) goto LAB_0009794e;
                  if (0.0 < fVar12) {
                    *(float *)(iVar10 + 0x60) = fVar12;
                    UISliderProps.UIPropsBoxIcon::SetSize(iVar10,fVar12);
                    uVar7 = UnityEngine.Rect::get_x(puVar14,0);
                    uVar20 = FixedToFP(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar4 + 0x58)),0,0,0,
                                       0x20);
                    uStack_2ac = 0;
                    uVar21 = FixedToFP(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar4 + 0x5c)),0,0,0,
                                       0x20);
                    uStack_2b0 = (undefined4)uVar21;
                    uStack_288 = uVar3;
                    uStack_284 = uVar15;
                    uStack_280 = uVar16;
                    uStack_27c = uVar17;
                    UnityEngine.Rect::_ctor(uStack_2b0,&uStack_288,uVar7,uStack_28c,(int)uVar20);
                    uStack_2b0 = uStack_27c;
                    UISliderProps.UIPropsBoxIcon::set_Rect(iVar10,uStack_288,uStack_284,uStack_280);
                  }
                }
                uStack_2b0 = *(undefined4 *)(iVar4 + 0x54);
                UISliderProps.UIPropsBoxIcon::SetClip
                          (iVar10,*(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x4c),
                           *(undefined4 *)(iVar4 + 0x50));
                uVar5 = Sort(iVar4,iVar10);
                iVar6 = iVar6 + 1;
              } while (iVar6 < (int)uVar9);
            }
            return uVar5;
          }
        }
      }
    }
  }
LAB_00097992:
  func_0x00e899f0();
  auStack_2d4[0] = (undefined4)unaff_d13;
  uStack_2b4 = 0x97997;
  uStack_2c8 = uStack_2b0;
  uStack_2e4 = uStack_2ac;
  uStack_2e0 = uStack_2a8;
  uVar5 = 0;
  uStack_2dc = uStack_2a4;
  uStack_2d8 = uStack_2a0;
  uStack_2c4 = uVar3;
  uStack_2c0 = uVar15;
  puStack_2bc = puVar14;
  pppiStack_2b8 = (int ***)&pppiStack_208;
  fVar13 = (float)UnityEngine.Rect::get_xMin(auStack_2d4,0);
  fVar12 = (float)UnityEngine.Rect::get_xMax(&uStack_2e4,0);
  if (fVar13 < fVar12) {
    uVar5 = 0;
    fVar13 = (float)UnityEngine.Rect::get_xMax(auStack_2d4,0);
    fVar12 = (float)UnityEngine.Rect::get_xMin(&uStack_2e4,0);
    if (fVar12 < fVar13) {
      uVar5 = 0;
      fVar13 = (float)UnityEngine.Rect::get_yMin(auStack_2d4,0);
      fVar12 = (float)UnityEngine.Rect::get_yMax(&uStack_2e4,0);
      if (fVar13 < fVar12) {
        fVar13 = (float)UnityEngine.Rect::get_yMax(auStack_2d4,0);
        fVar12 = (float)UnityEngine.Rect::get_yMin(&uStack_2e4,0);
        if (fVar12 < fVar13) {
          uVar5 = 1;
        }
      }
    }
  }
  return uVar5;
}



// void UISliderProps__Draw (UISliderProps_o* __this, const MethodInfo* method);
// RVA 0x930d0

/* WARNING: Removing unreachable block (ram,0x00097548) */
/* WARNING: Removing unreachable block (ram,0x00097682) */

int UISliderProps::Draw(int param_1)

{
  undefined1 auVar1 [16];
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  int extraout_r2;
  undefined1 *puVar12;
  undefined4 uVar13;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  int iVar14;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 unaff_d13;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 auStack_2c4 [3];
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined1 *puStack_2ac;
  undefined1 ***pppuStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 *puStack_254;
  undefined1 auStack_250 [16];
  undefined1 **ppuStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 *puStack_1ec;
  undefined4 *puStack_1e8;
  undefined8 uStack_1e4;
  undefined8 uStack_1dc;
  undefined8 uStack_1d4;
  undefined8 uStack_1cc;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined8 uStack_1b4;
  undefined8 uStack_1ac;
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
  undefined1 auStack_68 [24];
  
  cVar2 = cRam0141c770;
  puStack_6c = auStack_e0;
  iStack_78 = iRam0009733c + 0x9710a;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00097340 | 1) + 0x9711c;
  iStack_98 = param_1;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000290);
    *(undefined4 *)PTR_DAT_0127d160 = uVar3;
    cRam0141c770 = '\x01';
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
              (&uStack_b8,*(int *)(iStack_98 + 0x40),*(undefined4 *)PTR_DAT_0127d2cc);
    puStack_d0 = (undefined4 *)PTR_DAT_0127d160;
    puStack_d4 = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      uStack_90 = 5;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,*puStack_d0);
      if (iVar4 != 1) break;
      uStack_90 = 6;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_b8,*puStack_d4);
      if (iVar4 == 0) {
        uStack_90 = 1;
        func_0x00e899f0();
        iVar4 = extraout_r2;
      }
      uStack_90 = 2;
      iStack_cc = iVar4;
      iVar4 = UIControl::get_Visible(iVar4,0);
      if (iVar4 != 0) {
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
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      uStack_90 = 0xffffffff;
      UIPanelX::Draw(iStack_98);
      iVar4 = func_0x00e0bfa4(auStack_94);
      return iVar4;
    }
  }
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  iStack_17c = func_0x00e0bfa0();
  cVar2 = cRam0141c774;
  iStack_17c = iStack_17c << 5;
  uStack_e4 = 0x9733d;
  puStack_14c = (undefined1 *)&uStack_1f0;
  iStack_158 = iRam000976f8 + 0x9737e;
  puStack_15c = PTR____gxx_personality_sj0_0127c070;
  iStack_150 = (uRam000976fc | 1) + 0x97390;
  ppuStack_154 = &puStack_e8;
  puStack_e8 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_174);
  if (cVar2 == '\0') {
    uStack_170 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar3;
    uStack_170 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_170 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar3;
    uStack_170 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar3;
    uStack_170 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000290);
    *(undefined4 *)PTR_DAT_0127d160 = uVar3;
    cRam0141c774 = '\x01';
  }
  uStack_1a4 = 0;
  uStack_1a0 = 0;
  uStack_19c = 0;
  uStack_198 = 0;
  uStack_1b4 = 0;
  uStack_1ac = 0;
  uStack_170 = 0xffffffff;
  UIPanelX::Destory(iStack_17c);
  if (*(int *)(iStack_17c + 0x3c) == 0) {
LAB_00097574:
    uStack_178 = 0;
    if (*(int *)(iStack_17c + 0x40) == 0) {
LAB_000976a4:
      iVar4 = func_0x00e0bfa4(auStack_174);
      return iVar4;
    }
    uStack_1f0 = 0;
    uStack_170 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_1b4,*(int *)(iStack_17c + 0x40),*(undefined4 *)PTR_DAT_0127d2cc);
    puStack_1e8 = (undefined4 *)PTR_DAT_0127d160;
    puStack_1ec = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      uStack_170 = 7;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1b4,*puStack_1e8);
      uVar3 = uStack_1f0;
      if (iVar4 != 1) break;
      uStack_170 = 8;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_1b4,*puStack_1ec);
      if (iVar4 != 0) {
        uStack_170 = 5;
        func_0x00e97d5c(&uStack_18c,7);
        uStack_170 = 6;
        (*(code *)*puStack_188)(uStack_18c);
      }
    }
    uVar13 = 0xffffffff;
    uStack_1e4 = uStack_1b4;
    uStack_1dc = uStack_1ac;
    uStack_170 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar4 == 0) goto LAB_000976e6;
    uStack_170 = 0xffffffff;
    func_0x00e97d9c(&uStack_184,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_170 = 0xffffffff;
    (*(code *)*puStack_180)(uStack_184);
    if (*(int *)(iStack_17c + 0x40) != 0) {
      uStack_170 = 0xffffffff;
      func_0x00e97d5c(&uStack_184,0x17);
      uStack_170 = 0xffffffff;
      (*(code *)*puStack_180)(uStack_184);
      goto LAB_000976a4;
    }
LAB_000976c0:
    uStack_170 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_170 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_1c4,*(int *)(iStack_17c + 0x3c),*(undefined4 *)PTR_DAT_0127d2cc);
    uStack_1a4 = uStack_1c4;
    uStack_1a0 = uStack_1c0;
    uStack_19c = uStack_1bc;
    uStack_198 = uStack_1b8;
    puStack_1e8 = (undefined4 *)PTR_DAT_0127d160;
    puStack_1ec = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      uStack_170 = 3;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1a4,*puStack_1e8);
      if (iVar4 != 1) break;
      uStack_170 = 4;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_1a4,*puStack_1ec);
      if (iVar4 != 0) {
        uStack_170 = 1;
        func_0x00e97d5c(&uStack_194,7);
        uStack_170 = 2;
        (*(code *)*puStack_190)(uStack_194);
      }
    }
    uVar13 = 0x53;
    uStack_1d4 = CONCAT44(uStack_1a0,uStack_1a4);
    auVar1._8_4_ = uStack_19c;
    auVar1._0_8_ = uStack_1d4;
    auVar1._12_4_ = uStack_198;
    uVar3 = 0xffffffff;
    uStack_1cc = auVar1._8_8_;
    uStack_170 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar4 != 0) {
      uStack_170 = 0xffffffff;
      func_0x00e97d9c(&uStack_184,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_170 = 0xffffffff;
      (*(code *)*puStack_180)(uStack_184);
      if (*(int *)(iStack_17c + 0x3c) != 0) {
        uStack_170 = 0xffffffff;
        func_0x00e97d5c(&uStack_184,0x17);
        uStack_170 = 0xffffffff;
        (*(code *)*puStack_180)(uStack_184);
        goto LAB_00097574;
      }
      goto LAB_000976c0;
    }
  }
  uStack_170 = uVar3;
  func_0x00e899f0();
  uStack_170 = 0xffffffff;
  func_0x00085808(0);
  uStack_170 = 0xffffffff;
  func_0x00e0bfa0();
LAB_000976e6:
  uStack_170 = uVar13;
  func_0x00e899f0();
  uStack_170 = 0xffffffff;
  iVar4 = func_0x00085808(uVar3);
  uStack_1f4 = 0x976f9;
  puVar12 = auStack_250 + 0x20;
  uVar3 = 0;
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_268 = 0;
  uStack_264 = uVar13;
  uStack_260 = uVar15;
  uStack_25c = uVar16;
  ppuStack_1f8 = &puStack_e8;
  if (*(int *)(iVar4 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_258,0x17);
    (*(code *)*puStack_254)(uStack_258);
    if (*(int *)(iVar4 + 0x44) != 0) {
      func_0x00e97d5c(&uStack_258,6);
      (*(code *)*puStack_254)(uStack_258);
      iVar5 = *(int *)(iVar4 + 0x44);
      if (iVar5 != 0) {
        uStack_2a0 = 0;
        UnityEngine.Mathf::Clamp
                  (0,*(undefined4 *)(iVar5 + 0x58),*(undefined4 *)(iVar5 + 0x50),
                   *(undefined4 *)(iVar5 + 0x54));
        if (*(int *)(iVar4 + 0x44) != 0) {
          puVar12 = (undefined1 *)(iVar4 + 0x48);
          UnityEngine.Rect::get_x(puVar12,0);
          UnityEngine.Rect::get_width(puVar12,0);
          uVar6 = UnityEngine.Rect::get_y(puVar12,0);
          uVar7 = UnityEngine.Rect::get_height(puVar12,0);
          uVar18 = FloatVectorMult(CONCAT44(uVar7,uVar7),0x3f0000003f000000,2,0x20);
          if (*(int *)(iVar4 + 0x3c) != 0) {
            func_0x00e97d5c(&uStack_258,0x14);
            iVar8 = (*(code *)*puStack_254)(uStack_258);
            fVar11 = fRam00097998;
            iVar5 = iVar8;
            if (0 < iVar8) {
              uVar17 = FloatVectorAdd(CONCAT44(uVar6,uVar6),uVar18,2);
              iVar14 = 0;
              uVar18 = unaff_d13;
              do {
                if (*(int *)(iVar4 + 0x3c) == 0) goto LAB_00097992;
                func_0x00e97d5c(&uStack_258,0x1f);
                iVar5 = (*(code *)*puStack_254)(uStack_258,iVar14);
                iVar9 = *(int *)(iVar4 + 0x44);
                if (iVar9 == 0) goto LAB_00097992;
                uVar7 = *(undefined4 *)(iVar9 + 0x70);
                uStack_2a0 = 0;
                uVar6 = UnityEngine.Mathf::Clamp
                                  (0,*(undefined4 *)(iVar9 + 0x58),*(undefined4 *)(iVar9 + 0x50),
                                   *(undefined4 *)(iVar9 + 0x54));
                uVar19 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
                uVar20 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 0x5c)),0,0,0,0x20);
                uVar18 = FloatVectorMult(uVar19,CONCAT44((int)((ulonglong)uVar18 >> 0x20),uVar7),2,
                                         0x20);
                uVar18 = FloatVectorSub(uVar17,uVar18,2,0x20);
                uVar18 = FloatVectorAdd(uVar18,CONCAT44(uVar6,uVar6),2);
                uVar20 = FloatVectorMult(uVar20,0x3f0000003f000000,2,0x20);
                uVar19 = FloatVectorSub(uVar18,uVar20,2,0x20);
                uVar18 = FloatVectorAdd(uVar20,uVar19,2);
                uVar18 = FloatVectorSub(uVar17,uVar18,2,0x20);
                fVar10 = (float)UnityEngine.Rect::get_height(puVar12,0);
                uVar18 = FloatVectorAbsolute(uVar18,4);
                if (iVar5 == 0) goto LAB_00097992;
                uVar18 = FloatVectorSub(0x3f8000003f800000,CONCAT44(fVar10,(float)uVar18 / fVar10),2
                                        ,0x20);
                UIControl::set_Visible(iVar5,1,0);
                uVar6 = UnityEngine.Rect::get_x(puVar12,0);
                uStack_27c = (undefined4)uVar19;
                uVar19 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar4 + 0x58)),0,0,0,0x20
                                  );
                uStack_29c = 0;
                uVar20 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(iVar4 + 0x5c)),0,0,0,0x20);
                uStack_2a0 = (undefined4)uVar20;
                UnityEngine.Rect::_ctor(uStack_2a0,&uStack_268,uVar6,uStack_27c,(int)uVar19);
                fVar10 = (float)uVar18;
                if (fVar10 < fVar11) {
LAB_0009794e:
                  UIControl::set_Visible(iVar5,0,0);
                }
                else {
                  uStack_29c = *(undefined4 *)(iVar4 + 0x48);
                  uStack_298 = *(undefined4 *)(iVar4 + 0x4c);
                  uStack_294 = *(undefined4 *)(iVar4 + 0x50);
                  uStack_290 = *(undefined4 *)(iVar4 + 0x54);
                  uStack_2a0 = uStack_25c;
                  iVar9 = IsRectIntersectsWithRect(uStack_25c,uStack_268,uStack_264,uStack_260);
                  if (iVar9 == 0) goto LAB_0009794e;
                  if (0.0 < fVar10) {
                    *(float *)(iVar5 + 0x60) = fVar10;
                    UISliderProps.UIPropsBoxIcon::SetSize(iVar5,fVar10);
                    uVar6 = UnityEngine.Rect::get_x(puVar12,0);
                    uVar19 = FixedToFP(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar4 + 0x58)),0,0,0,
                                       0x20);
                    uStack_29c = 0;
                    uVar20 = FixedToFP(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar4 + 0x5c)),0,0,0,
                                       0x20);
                    uStack_2a0 = (undefined4)uVar20;
                    uStack_278 = uVar3;
                    uStack_274 = uVar13;
                    uStack_270 = uVar15;
                    uStack_26c = uVar16;
                    UnityEngine.Rect::_ctor(uStack_2a0,&uStack_278,uVar6,uStack_27c,(int)uVar19);
                    uStack_2a0 = uStack_26c;
                    UISliderProps.UIPropsBoxIcon::set_Rect(iVar5,uStack_278,uStack_274,uStack_270);
                  }
                }
                uStack_2a0 = *(undefined4 *)(iVar4 + 0x54);
                UISliderProps.UIPropsBoxIcon::SetClip
                          (iVar5,*(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x4c),
                           *(undefined4 *)(iVar4 + 0x50));
                iVar5 = Sort(iVar4,iVar5);
                iVar14 = iVar14 + 1;
              } while (iVar14 < iVar8);
            }
            return iVar5;
          }
        }
      }
    }
  }
LAB_00097992:
  func_0x00e899f0();
  auStack_2c4[0] = (undefined4)unaff_d13;
  uStack_2a4 = 0x97997;
  uStack_2b8 = uStack_2a0;
  uStack_2d4 = uStack_29c;
  uStack_2d0 = uStack_298;
  iVar4 = 0;
  uStack_2cc = uStack_294;
  uStack_2c8 = uStack_290;
  uStack_2b4 = uVar3;
  uStack_2b0 = uVar13;
  puStack_2ac = puVar12;
  pppuStack_2a8 = &ppuStack_1f8;
  fVar11 = (float)UnityEngine.Rect::get_xMin(auStack_2c4,0);
  fVar10 = (float)UnityEngine.Rect::get_xMax(&uStack_2d4,0);
  if (fVar11 < fVar10) {
    iVar4 = 0;
    fVar11 = (float)UnityEngine.Rect::get_xMax(auStack_2c4,0);
    fVar10 = (float)UnityEngine.Rect::get_xMin(&uStack_2d4,0);
    if (fVar10 < fVar11) {
      iVar4 = 0;
      fVar11 = (float)UnityEngine.Rect::get_yMin(auStack_2c4,0);
      fVar10 = (float)UnityEngine.Rect::get_yMax(&uStack_2d4,0);
      if (fVar11 < fVar10) {
        fVar11 = (float)UnityEngine.Rect::get_yMax(auStack_2c4,0);
        fVar10 = (float)UnityEngine.Rect::get_yMin(&uStack_2d4,0);
        if (fVar10 < fVar11) {
          iVar4 = 1;
        }
      }
    }
  }
  return iVar4;
}



// void UISliderProps__Destory (UISliderProps_o* __this, const MethodInfo* method);
// RVA 0x93344

/* WARNING: Removing unreachable block (ram,0x00097548) */
/* WARNING: Removing unreachable block (ram,0x00097682) */

int UISliderProps::Destory(int param_1)

{
  undefined1 *puVar1;
  undefined1 auVar2 [16];
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined8 unaff_d13;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 in_stack_000000a8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 auStack_1e4 [3];
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined1 *puStack_1cc;
  undefined1 **ppuStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  undefined1 auStack_170 [16];
  undefined1 *puStack_118;
  undefined4 uStack_114;
  int iStack_110;
  undefined4 *puStack_10c;
  undefined4 *puStack_108;
  undefined8 uStack_104;
  undefined8 uStack_fc;
  undefined8 uStack_f4;
  undefined8 uStack_ec;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined8 uStack_d4;
  undefined8 uStack_cc;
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
  int iStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [24];
  
  cVar3 = cRam0141c774;
  puVar1 = auStack_68 + 0x60;
  piStack_6c = &iStack_110;
  iStack_78 = iRam000976f8 + 0x9737e;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam000976fc | 1) + 0x97390;
  iStack_9c = param_1;
  puStack_74 = puVar1;
  func_0x00e0bfbc(auStack_94);
  if (cVar3 == '\0') {
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000290);
    *(undefined4 *)PTR_DAT_0127d160 = uVar4;
    cRam0141c774 = '\x01';
  }
  uStack_c4 = 0;
  uStack_c0 = 0;
  uStack_bc = 0;
  uStack_b8 = 0;
  uStack_d4 = 0;
  uStack_cc = 0;
  iStack_90 = 0xffffffff;
  UIPanelX::Destory(iStack_9c);
  if (*(int *)(iStack_9c + 0x3c) == 0) {
LAB_00097574:
    uStack_98 = 0;
    if (*(int *)(iStack_9c + 0x40) == 0) {
LAB_000976a4:
      iVar5 = func_0x00e0bfa4(auStack_94);
      return iVar5;
    }
    iStack_110 = 0;
    iStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_d4,*(int *)(iStack_9c + 0x40),*(undefined4 *)PTR_DAT_0127d2cc);
    puStack_108 = (undefined4 *)PTR_DAT_0127d160;
    puStack_10c = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      iStack_90 = 7;
      iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d4,*puStack_108);
      iVar5 = iStack_110;
      if (iVar6 != 1) break;
      iStack_90 = 8;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_d4,*puStack_10c);
      if (iVar5 != 0) {
        iStack_90 = 5;
        func_0x00e97d5c(&uStack_ac,7);
        iStack_90 = 6;
        (*(code *)*puStack_a8)(uStack_ac);
      }
    }
    uVar4 = 0xffffffff;
    uStack_104 = uStack_d4;
    uStack_fc = uStack_cc;
    iStack_90 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar6 == 0) goto LAB_000976e6;
    iStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
    iStack_90 = 0xffffffff;
    (*(code *)*puStack_a0)(uStack_a4);
    if (*(int *)(iStack_9c + 0x40) != 0) {
      iStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x17);
      iStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      goto LAB_000976a4;
    }
LAB_000976c0:
    iStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    iStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_e4,*(int *)(iStack_9c + 0x3c),*(undefined4 *)PTR_DAT_0127d2cc);
    uStack_c4 = uStack_e4;
    uStack_c0 = uStack_e0;
    uStack_bc = uStack_dc;
    uStack_b8 = uStack_d8;
    puStack_108 = (undefined4 *)PTR_DAT_0127d160;
    puStack_10c = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      iStack_90 = 3;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c4,*puStack_108);
      if (iVar5 != 1) break;
      iStack_90 = 4;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_c4,*puStack_10c);
      if (iVar5 != 0) {
        iStack_90 = 1;
        func_0x00e97d5c(&uStack_b4,7);
        iStack_90 = 2;
        (*(code *)*puStack_b0)(uStack_b4);
      }
    }
    uVar4 = 0x53;
    uStack_f4 = CONCAT44(uStack_c0,uStack_c4);
    auVar2._8_4_ = uStack_bc;
    auVar2._0_8_ = uStack_f4;
    auVar2._12_4_ = uStack_b8;
    iVar5 = -1;
    uStack_ec = auVar2._8_8_;
    iStack_90 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar6 != 0) {
      iStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      if (*(int *)(iStack_9c + 0x3c) != 0) {
        iStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a4,0x17);
        iStack_90 = 0xffffffff;
        (*(code *)*puStack_a0)(uStack_a4);
        goto LAB_00097574;
      }
      goto LAB_000976c0;
    }
  }
  iStack_90 = iVar5;
  func_0x00e899f0();
  iStack_90 = 0xffffffff;
  func_0x00085808(0);
  iStack_90 = 0xffffffff;
  func_0x00e0bfa0();
LAB_000976e6:
  iStack_90 = uVar4;
  func_0x00e899f0();
  iStack_90 = 0xffffffff;
  iVar5 = func_0x00085808(iVar5);
  uStack_114 = 0x976f9;
  puVar13 = auStack_170 + 0x20;
  uVar4 = 0;
  uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_188 = 0;
  uStack_184 = uVar15;
  uStack_180 = uVar16;
  uStack_17c = uVar17;
  puStack_118 = puVar1;
  if (*(int *)(iVar5 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_178,0x17);
    (*(code *)*puStack_174)(uStack_178);
    if (*(int *)(iVar5 + 0x44) != 0) {
      func_0x00e97d5c(&uStack_178,6);
      (*(code *)*puStack_174)(uStack_178);
      iVar6 = *(int *)(iVar5 + 0x44);
      if (iVar6 != 0) {
        uStack_1c0 = 0;
        UnityEngine.Mathf::Clamp
                  (0,*(undefined4 *)(iVar6 + 0x58),*(undefined4 *)(iVar6 + 0x50),
                   *(undefined4 *)(iVar6 + 0x54));
        if (*(int *)(iVar5 + 0x44) != 0) {
          puVar13 = (undefined1 *)(iVar5 + 0x48);
          UnityEngine.Rect::get_x(puVar13,0);
          UnityEngine.Rect::get_width(puVar13,0);
          uVar7 = UnityEngine.Rect::get_y(puVar13,0);
          uVar8 = UnityEngine.Rect::get_height(puVar13,0);
          uVar18 = FloatVectorMult(CONCAT44(uVar8,uVar8),0x3f0000003f000000,2,0x20);
          if (*(int *)(iVar5 + 0x3c) != 0) {
            func_0x00e97d5c(&uStack_178,0x14);
            iVar9 = (*(code *)*puStack_174)(uStack_178);
            fVar12 = fRam00097998;
            iVar6 = iVar9;
            if (0 < iVar9) {
              uVar18 = FloatVectorAdd(CONCAT44(uVar7,uVar7),uVar18,2);
              iVar14 = 0;
              do {
                if (*(int *)(iVar5 + 0x3c) == 0) goto LAB_00097992;
                func_0x00e97d5c(&uStack_178,0x1f);
                iVar6 = (*(code *)*puStack_174)(uStack_178,iVar14);
                iVar10 = *(int *)(iVar5 + 0x44);
                if (iVar10 == 0) goto LAB_00097992;
                uVar8 = *(undefined4 *)(iVar10 + 0x70);
                uStack_1c0 = 0;
                uVar7 = UnityEngine.Mathf::Clamp
                                  (0,*(undefined4 *)(iVar10 + 0x58),*(undefined4 *)(iVar10 + 0x50),
                                   *(undefined4 *)(iVar10 + 0x54));
                uVar19 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
                uVar21 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar5 + 0x5c)),0,0,0,0x20);
                uVar19 = FloatVectorMult(uVar19,CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),uVar8),
                                         2,0x20);
                uVar19 = FloatVectorSub(uVar18,uVar19,2,0x20);
                uVar19 = FloatVectorAdd(uVar19,CONCAT44(uVar7,uVar7),2);
                uVar20 = FloatVectorMult(uVar21,0x3f0000003f000000,2,0x20);
                uVar21 = FloatVectorSub(uVar19,uVar20,2,0x20);
                uVar19 = FloatVectorAdd(uVar20,uVar21,2);
                uVar19 = FloatVectorSub(uVar18,uVar19,2,0x20);
                fVar11 = (float)UnityEngine.Rect::get_height(puVar13,0);
                uVar19 = FloatVectorAbsolute(uVar19,4);
                if (iVar6 == 0) goto LAB_00097992;
                unaff_d13 = FloatVectorSub(0x3f8000003f800000,
                                           CONCAT44(fVar11,(float)uVar19 / fVar11),2,0x20);
                UIControl::set_Visible(iVar6,1,0);
                uVar7 = UnityEngine.Rect::get_x(puVar13,0);
                uStack_19c = (undefined4)uVar21;
                uVar19 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar5 + 0x58)),0,0,0,0x20
                                  );
                uStack_1bc = 0;
                uVar21 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(iVar5 + 0x5c)),0,0,0,0x20);
                uStack_1c0 = (undefined4)uVar21;
                UnityEngine.Rect::_ctor(uStack_1c0,&uStack_188,uVar7,uStack_19c,(int)uVar19);
                fVar11 = (float)unaff_d13;
                if (fVar11 < fVar12) {
LAB_0009794e:
                  UIControl::set_Visible(iVar6,0,0);
                }
                else {
                  uStack_1bc = *(undefined4 *)(iVar5 + 0x48);
                  uStack_1b8 = *(undefined4 *)(iVar5 + 0x4c);
                  uStack_1b4 = *(undefined4 *)(iVar5 + 0x50);
                  uStack_1b0 = *(undefined4 *)(iVar5 + 0x54);
                  uStack_1c0 = uStack_17c;
                  iVar10 = IsRectIntersectsWithRect(uStack_17c,uStack_188,uStack_184,uStack_180);
                  if (iVar10 == 0) goto LAB_0009794e;
                  if (0.0 < fVar11) {
                    *(float *)(iVar6 + 0x60) = fVar11;
                    UISliderProps.UIPropsBoxIcon::SetSize(iVar6,fVar11);
                    uVar7 = UnityEngine.Rect::get_x(puVar13,0);
                    uVar19 = FixedToFP(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar5 + 0x58)),0,0,0,
                                       0x20);
                    uStack_1bc = 0;
                    uVar21 = FixedToFP(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar5 + 0x5c)),0,0,0,
                                       0x20);
                    uStack_1c0 = (undefined4)uVar21;
                    uStack_198 = uVar4;
                    uStack_194 = uVar15;
                    uStack_190 = uVar16;
                    uStack_18c = uVar17;
                    UnityEngine.Rect::_ctor(uStack_1c0,&uStack_198,uVar7,uStack_19c,(int)uVar19);
                    uStack_1c0 = uStack_18c;
                    UISliderProps.UIPropsBoxIcon::set_Rect(iVar6,uStack_198,uStack_194,uStack_190);
                  }
                }
                uStack_1c0 = *(undefined4 *)(iVar5 + 0x54);
                UISliderProps.UIPropsBoxIcon::SetClip
                          (iVar6,*(undefined4 *)(iVar5 + 0x48),*(undefined4 *)(iVar5 + 0x4c),
                           *(undefined4 *)(iVar5 + 0x50));
                iVar6 = Sort(iVar5,iVar6);
                iVar14 = iVar14 + 1;
              } while (iVar14 < iVar9);
            }
            return iVar6;
          }
        }
      }
    }
  }
LAB_00097992:
  func_0x00e899f0();
  uStack_1c4 = 0x97997;
  auStack_1e4[0] = in_stack_000000a8;
  uStack_1d8 = uStack_1c0;
  uStack_1f4 = uStack_1bc;
  uStack_1f0 = uStack_1b8;
  iVar5 = 0;
  uStack_1ec = uStack_1b4;
  uStack_1e8 = uStack_1b0;
  uStack_1d4 = uVar4;
  uStack_1d0 = uVar15;
  puStack_1cc = puVar13;
  ppuStack_1c8 = &puStack_118;
  fVar12 = (float)UnityEngine.Rect::get_xMin(auStack_1e4,0);
  fVar11 = (float)UnityEngine.Rect::get_xMax(&uStack_1f4,0);
  if (fVar12 < fVar11) {
    iVar5 = 0;
    fVar12 = (float)UnityEngine.Rect::get_xMax(auStack_1e4,0);
    fVar11 = (float)UnityEngine.Rect::get_xMin(&uStack_1f4,0);
    if (fVar11 < fVar12) {
      iVar5 = 0;
      fVar12 = (float)UnityEngine.Rect::get_yMin(auStack_1e4,0);
      fVar11 = (float)UnityEngine.Rect::get_yMax(&uStack_1f4,0);
      if (fVar12 < fVar11) {
        fVar12 = (float)UnityEngine.Rect::get_yMax(auStack_1e4,0);
        fVar11 = (float)UnityEngine.Rect::get_yMin(&uStack_1f4,0);
        if (fVar11 < fVar12) {
          iVar5 = 1;
        }
      }
    }
  }
  return iVar5;
}



// void UISliderProps__Update (UISliderProps_o* __this, const MethodInfo* method);
// RVA 0x93700

int UISliderProps::Update(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 unaff_d13;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 in_stack_000001b8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 auStack_d4 [3];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 *puStack_bc;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined1 auStack_60 [16];
  
  puVar8 = auStack_60 + 0x20;
  uVar10 = 0;
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_78 = 0;
  uStack_74 = uVar11;
  uStack_70 = uVar12;
  uStack_6c = uVar13;
  if (*(int *)(param_1 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_68,0x17);
    (*(code *)*puStack_64)(uStack_68);
    if (*(int *)(param_1 + 0x44) != 0) {
      func_0x00e97d5c(&uStack_68,6);
      (*(code *)*puStack_64)(uStack_68);
      iVar1 = *(int *)(param_1 + 0x44);
      if (iVar1 != 0) {
        uStack_b0 = 0;
        UnityEngine.Mathf::Clamp
                  (0,*(undefined4 *)(iVar1 + 0x58),*(undefined4 *)(iVar1 + 0x50),
                   *(undefined4 *)(iVar1 + 0x54));
        if (*(int *)(param_1 + 0x44) != 0) {
          puVar8 = (undefined1 *)(param_1 + 0x48);
          UnityEngine.Rect::get_x(puVar8,0);
          UnityEngine.Rect::get_width(puVar8,0);
          uVar2 = UnityEngine.Rect::get_y(puVar8,0);
          uVar3 = UnityEngine.Rect::get_height(puVar8,0);
          uVar14 = FloatVectorMult(CONCAT44(uVar3,uVar3),0x3f0000003f000000,2,0x20);
          if (*(int *)(param_1 + 0x3c) != 0) {
            func_0x00e97d5c(&uStack_68,0x14);
            iVar4 = (*(code *)*puStack_64)(uStack_68);
            fVar7 = fRam00097998;
            iVar1 = iVar4;
            if (0 < iVar4) {
              uVar14 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar14,2);
              iVar9 = 0;
              do {
                if (*(int *)(param_1 + 0x3c) == 0) goto LAB_00097992;
                func_0x00e97d5c(&uStack_68,0x1f);
                iVar1 = (*(code *)*puStack_64)(uStack_68,iVar9);
                iVar5 = *(int *)(param_1 + 0x44);
                if (iVar5 == 0) goto LAB_00097992;
                uVar3 = *(undefined4 *)(iVar5 + 0x70);
                uStack_b0 = 0;
                uVar2 = UnityEngine.Mathf::Clamp
                                  (0,*(undefined4 *)(iVar5 + 0x58),*(undefined4 *)(iVar5 + 0x50),
                                   *(undefined4 *)(iVar5 + 0x54));
                uVar15 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
                uVar17 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x5c)),0,0,0,0x20)
                ;
                uVar15 = FloatVectorMult(uVar15,CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),uVar3),
                                         2,0x20);
                uVar15 = FloatVectorSub(uVar14,uVar15,2,0x20);
                uVar15 = FloatVectorAdd(uVar15,CONCAT44(uVar2,uVar2),2);
                uVar16 = FloatVectorMult(uVar17,0x3f0000003f000000,2,0x20);
                uVar17 = FloatVectorSub(uVar15,uVar16,2,0x20);
                uVar15 = FloatVectorAdd(uVar16,uVar17,2);
                uVar15 = FloatVectorSub(uVar14,uVar15,2,0x20);
                fVar6 = (float)UnityEngine.Rect::get_height(puVar8,0);
                uVar15 = FloatVectorAbsolute(uVar15,4);
                if (iVar1 == 0) goto LAB_00097992;
                unaff_d13 = FloatVectorSub(0x3f8000003f800000,CONCAT44(fVar6,(float)uVar15 / fVar6),
                                           2,0x20);
                UIControl::set_Visible(iVar1,1,0);
                uVar2 = UnityEngine.Rect::get_x(puVar8,0);
                uStack_8c = (undefined4)uVar17;
                uVar15 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x58)),0,0,0,
                                   0x20);
                uStack_ac = 0;
                uVar17 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x5c)),0,0,0,0x20)
                ;
                uStack_b0 = (undefined4)uVar17;
                UnityEngine.Rect::_ctor(uStack_b0,&uStack_78,uVar2,uStack_8c,(int)uVar15);
                fVar6 = (float)unaff_d13;
                if (fVar6 < fVar7) {
LAB_0009794e:
                  UIControl::set_Visible(iVar1,0,0);
                }
                else {
                  uStack_ac = *(undefined4 *)(param_1 + 0x48);
                  uStack_a8 = *(undefined4 *)(param_1 + 0x4c);
                  uStack_a4 = *(undefined4 *)(param_1 + 0x50);
                  uStack_a0 = *(undefined4 *)(param_1 + 0x54);
                  uStack_b0 = uStack_6c;
                  iVar5 = IsRectIntersectsWithRect(uStack_6c,uStack_78,uStack_74,uStack_70);
                  if (iVar5 == 0) goto LAB_0009794e;
                  if (0.0 < fVar6) {
                    *(float *)(iVar1 + 0x60) = fVar6;
                    UISliderProps.UIPropsBoxIcon::SetSize(iVar1,fVar6);
                    uVar2 = UnityEngine.Rect::get_x(puVar8,0);
                    uVar15 = FixedToFP(CONCAT44(extraout_s1_01,*(undefined4 *)(param_1 + 0x58)),0,0,
                                       0,0x20);
                    uStack_ac = 0;
                    uVar17 = FixedToFP(CONCAT44(extraout_s3_00,*(undefined4 *)(param_1 + 0x5c)),0,0,
                                       0,0x20);
                    uStack_b0 = (undefined4)uVar17;
                    uStack_88 = uVar10;
                    uStack_84 = uVar11;
                    uStack_80 = uVar12;
                    uStack_7c = uVar13;
                    UnityEngine.Rect::_ctor(uStack_b0,&uStack_88,uVar2,uStack_8c,(int)uVar15);
                    uStack_b0 = uStack_7c;
                    UISliderProps.UIPropsBoxIcon::set_Rect(iVar1,uStack_88,uStack_84,uStack_80);
                  }
                }
                uStack_b0 = *(undefined4 *)(param_1 + 0x54);
                UISliderProps.UIPropsBoxIcon::SetClip
                          (iVar1,*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),
                           *(undefined4 *)(param_1 + 0x50));
                iVar1 = Sort(param_1,iVar1);
                iVar9 = iVar9 + 1;
              } while (iVar9 < iVar4);
            }
            return iVar1;
          }
        }
      }
    }
  }
LAB_00097992:
  func_0x00e899f0();
  uStack_b4 = 0x97997;
  auStack_d4[0] = in_stack_000001b8;
  uStack_c8 = uStack_b0;
  uStack_e4 = uStack_ac;
  uStack_e0 = uStack_a8;
  iVar1 = 0;
  uStack_dc = uStack_a4;
  uStack_d8 = uStack_a0;
  uStack_c4 = uVar10;
  uStack_c0 = uVar11;
  puStack_bc = puVar8;
  puStack_b8 = auStack_60 + 0x58;
  fVar7 = (float)UnityEngine.Rect::get_xMin(auStack_d4,0);
  fVar6 = (float)UnityEngine.Rect::get_xMax(&uStack_e4,0);
  if (fVar7 < fVar6) {
    iVar1 = 0;
    fVar7 = (float)UnityEngine.Rect::get_xMax(auStack_d4,0);
    fVar6 = (float)UnityEngine.Rect::get_xMin(&uStack_e4,0);
    if (fVar6 < fVar7) {
      iVar1 = 0;
      fVar7 = (float)UnityEngine.Rect::get_yMin(auStack_d4,0);
      fVar6 = (float)UnityEngine.Rect::get_yMax(&uStack_e4,0);
      if (fVar7 < fVar6) {
        fVar7 = (float)UnityEngine.Rect::get_yMax(auStack_d4,0);
        fVar6 = (float)UnityEngine.Rect::get_yMin(&uStack_e4,0);
        if (fVar6 < fVar7) {
          iVar1 = 1;
        }
      }
    }
  }
  return iVar1;
}



// bool UISliderProps__IsRectIntersectsWithRect (UISliderProps_o* __this, UnityEngine_Rect_o r0, UnityEngine_Rect_o r1, const MethodInfo* method);
// RVA 0x9399c

undefined4
UISliderProps::IsRectIntersectsWithRect
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
          undefined4 param_9)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_18 = param_5;
  uStack_34 = param_6;
  uStack_30 = param_7;
  uVar3 = 0;
  uStack_2c = param_8;
  uStack_28 = param_9;
  uStack_24 = param_2;
  uStack_20 = param_3;
  uStack_1c = param_4;
  fVar1 = (float)UnityEngine.Rect::get_xMin(&uStack_24,0);
  fVar2 = (float)UnityEngine.Rect::get_xMax(&uStack_34,0);
  if (fVar1 < fVar2) {
    uVar3 = 0;
    fVar1 = (float)UnityEngine.Rect::get_xMax(&uStack_24,0);
    fVar2 = (float)UnityEngine.Rect::get_xMin(&uStack_34,0);
    if (fVar2 < fVar1) {
      uVar3 = 0;
      fVar1 = (float)UnityEngine.Rect::get_yMin(&uStack_24,0);
      fVar2 = (float)UnityEngine.Rect::get_yMax(&uStack_34,0);
      if (fVar1 < fVar2) {
        fVar1 = (float)UnityEngine.Rect::get_yMax(&uStack_24,0);
        fVar2 = (float)UnityEngine.Rect::get_yMin(&uStack_34,0);
        if (fVar2 < fVar1) {
          uVar3 = 1;
        }
      }
    }
  }
  return uVar3;
}



// bool UISliderProps__Sort (UISliderProps_o* __this, UISliderProps_UIPropsBoxIcon_o* icon, const MethodInfo* method);
// RVA 0x93a64

int UISliderProps::Sort(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int extraout_r2;
  int extraout_r2_00;
  int iVar6;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  code *pcVar7;
  uint uVar8;
  int unaff_r8;
  undefined4 uVar9;
  float fVar10;
  undefined8 unaff_d8;
  undefined8 uVar11;
  undefined4 uStack_244;
  undefined4 *puStack_240;
  undefined8 uStack_23c;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 *puStack_204;
  undefined4 *puStack_200;
  undefined4 *puStack_1fc;
  undefined4 *puStack_1f8;
  undefined4 *puStack_1f4;
  int iStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 *puStack_1c8;
  undefined4 uStack_1c4;
  undefined4 *puStack_1c0;
  int iStack_1bc;
  undefined1 auStack_1b8 [4];
  uint uStack_1b4;
  undefined *puStack_1a0;
  int iStack_19c;
  int ***pppiStack_198;
  int iStack_194;
  undefined1 *puStack_190;
  undefined4 uStack_184;
  int iStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  undefined4 *puStack_168;
  int iStack_164;
  undefined8 uStack_160;
  int **ppiStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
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
  undefined1 auStack_c4 [4];
  uint uStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  int **ppiStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  undefined8 uStack_90;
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
        return 1;
      }
    }
    else {
      iVar1 = extraout_r2;
      if (param_2 != 0) {
        iVar1 = *(int *)(param_1 + 0x40);
      }
      if (param_2 != 0 && iVar1 != 0) {
        fVar10 = *(float *)(param_2 + 0x60);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar10);
        func_0x00e97d5c(&iStack_30,0x14);
        iVar1 = (*(code *)*puStack_2c)(iStack_30);
        if (*(int *)(param_1 + 0x40) != 0) {
          func_0x00e97d5c(&iStack_30,0x1f);
          iVar2 = (*(code *)*puStack_2c)(iStack_30,0);
          iVar6 = extraout_r2_00;
          if (iVar2 != 0) {
            iVar6 = *(int *)(param_1 + 0x40);
          }
          if (iVar2 != 0 && iVar6 != 0) {
            if (fVar10 <= *(float *)(iVar2 + 0x60)) {
              func_0x00e97d5c(&iStack_30,0x1d);
              iVar1 = 0;
              pcVar7 = (code *)*puStack_2c;
              goto LAB_00097bc6;
            }
            iVar6 = iVar1 + -1;
            func_0x00e97d5c(&iStack_30,0x1f);
            iVar2 = (*(code *)*puStack_2c)(iStack_30,iVar6);
            unaff_r8 = iVar6;
            if (iVar2 != 0) {
              if (*(float *)(iVar2 + 0x60) <= fVar10) {
                if (*(int *)(param_1 + 0x40) != 0) {
                  func_0x00e97d5c(&iStack_30,0x1d);
                  pcVar7 = (code *)*puStack_2c;
                  goto LAB_00097bc6;
                }
              }
              else {
                if (iVar6 < 2) {
                  iVar1 = 0;
                }
                else {
                  iVar2 = 0;
                  do {
                    if (*(int *)(param_1 + 0x40) == 0) goto LAB_00097bd8;
                    iVar1 = unaff_r8 / 2;
                    func_0x00e97d5c(&iStack_30,0x1f);
                    iVar3 = (*(code *)*puStack_2c)(iStack_30,iVar1);
                    if (iVar3 == 0) goto LAB_00097bd8;
                    if (fVar10 == *(float *)(iVar3 + 0x60)) break;
                    if (NAN(fVar10) || NAN(*(float *)(iVar3 + 0x60))) {
                      iVar6 = iVar1;
                    }
                    else {
                      iVar2 = iVar1;
                    }
                    iVar1 = iVar2;
                    unaff_r8 = iVar1 + iVar6;
                    iVar2 = iVar1;
                  } while (1 < iVar6 - iVar1);
                }
                if (*(int *)(param_1 + 0x40) != 0) {
                  func_0x00e97d5c(&iStack_30,0x1d);
                  iVar1 = iVar1 + 1;
                  pcVar7 = (code *)*puStack_2c;
LAB_00097bc6:
                  (*pcVar7)(iStack_30,iVar1,param_2);
                  return 1;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00097bd8:
  uVar11 = func_0x00e899f0();
  uStack_f8 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uStack_34 = 0x97bdd;
  puStack_9c = (undefined1 *)&uStack_100;
  iStack_a8 = iRam00097e18 + 0x97c16;
  uVar8 = (uint)bRam0141c778;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam00097e1c | 1) + 0x97c2e;
  ppiStack_a4 = &piStack_38;
  uStack_90 = unaff_d8;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_c4);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar4;
    uStack_c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_c0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar4;
    uStack_c0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar4;
    uStack_c0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000290);
    *(undefined4 *)PTR_DAT_0127d160 = uVar4;
    bRam0141c778 = 1;
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  iVar1 = *(int *)((int)uVar11 + 0x3c);
  if (iVar1 == 0) {
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_dc,iVar1,*(undefined4 *)PTR_DAT_0127d2cc);
    puStack_f0 = (undefined4 *)PTR_DAT_0127d160;
    puStack_f4 = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      uStack_c0 = 3;
      iVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_dc,*puStack_f0);
      if (iVar1 != 1) break;
      uStack_c0 = 4;
      iVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_dc,*puStack_f4);
      if (iVar1 == 0) {
        uStack_c0 = 1;
        iVar1 = func_0x00e899f0();
      }
      uStack_c0 = 2;
      UIControl::set_Enable(iVar1,uStack_f8,0);
    }
    unaff_r8 = 0;
    uVar8 = 0xffffffff;
    uStack_ec = uStack_dc;
    uStack_e8 = uStack_d8;
    uStack_e4 = uStack_d4;
    uStack_e0 = uStack_d0;
    uStack_c0 = 0xffffffff;
    iVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar1 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_cc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_c8)(uStack_cc);
      iVar1 = func_0x00e0bfa4(auStack_c4);
      return iVar1;
    }
  }
  uStack_c0 = uVar8;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_c0 = 0xffffffff;
  uVar11 = func_0x00e0bfa0();
  uStack_184 = (undefined4)((ulonglong)uVar11 >> 0x20);
  iStack_1bc = (int)uVar11;
  iStack_180 = extraout_r2_01 << 0x1f;
  uStack_104 = 0x97e17;
  pppiStack_198 = &ppiStack_108;
  puStack_190 = (undefined1 *)&uStack_210;
  iVar1 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar4 = 0x141c77c;
  puStack_168 = puStack_f0;
  puStack_16c = puStack_f4;
  uStack_170 = uStack_f8;
  uStack_178 = uStack_100;
  uStack_174 = uStack_fc;
  uVar8 = (uint)bRam0141c77c;
  puStack_1a0 = PTR____gxx_personality_sj0_0127c070;
  iStack_19c = iRam000981c0 + 0x97e9e;
  iStack_194 = (uRam000981c4 | 1) + 0x97ea6;
  uStack_17c = extraout_r3;
  iStack_164 = iVar1;
  uStack_160 = unaff_d8;
  ppiStack_108 = &piStack_38;
  func_0x00e0bfbc(auStack_1b8);
  if (uVar8 == 0) {
    uStack_1b4 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar5;
    uStack_1b4 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_1b4 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar5;
    uStack_1b4 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar5;
    uStack_1b4 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000290);
    *(undefined4 *)PTR_DAT_0127d160 = uVar5;
    bRam0141c77c = 1;
  }
  uStack_1d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1dc = 0;
  if (*(int *)(iStack_1bc + 0x44) != 0) {
    if (*(char *)(*(int *)(iStack_1bc + 0x44) + 0x41) != '\0') goto LAB_000980cc;
    if (*(int *)(iStack_1bc + 0x3c) != 0) {
      uStack_1b4 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_1dc,*(int *)(iStack_1bc + 0x3c),*(undefined4 *)PTR_DAT_0127d2cc);
      puStack_1f4 = (undefined4 *)PTR_DAT_0127d160;
      puStack_1f8 = (undefined4 *)PTR_DAT_0127d1ac;
      do {
        do {
          uStack_1b4 = 5;
          iVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_1dc,*puStack_1f4);
          if (iVar1 != 1) goto LAB_00098168;
          uStack_1b4 = 6;
          iVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_1dc,*puStack_1f8);
          if (iVar1 == 0) {
            uStack_1b4 = 1;
            func_0x00e899f0();
            iVar1 = extraout_r2_02;
          }
          uStack_1b4 = 2;
          iStack_1f0 = iVar1;
          iVar1 = UIControl::get_Enable(iVar1,0);
        } while (iVar1 == 0);
        uStack_1b4 = 3;
        func_0x00e97d5c(&uStack_1cc,8,iStack_1f0);
        uStack_1b4 = 4;
        uStack_210 = uStack_178;
        uStack_20c = uStack_174;
        uStack_208 = uStack_170;
        puStack_204 = puStack_16c;
        puStack_200 = puStack_168;
        puStack_1fc = puStack_1c8;
        iVar1 = (*(code *)*puStack_1c8)(uStack_1cc,uStack_184,iStack_180,uStack_17c);
      } while (iVar1 == 0);
      iVar6 = 1;
      iVar2 = 0x81;
      while( true ) {
        uVar4 = 0;
        iVar1 = *(int *)PTR____stack_chk_guard_0127c00c;
        uVar8 = 0xffffffff;
        uStack_1ec = uStack_1dc;
        uStack_1e8 = uStack_1d8;
        uStack_1e4 = uStack_1d4;
        uStack_1e0 = uStack_1d0;
        uStack_1b4 = 0xffffffff;
        iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
        if (iVar3 == 0) break;
        uStack_1b4 = 0xffffffff;
        func_0x00e97d9c(&uStack_1c4,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_1b4 = 0xffffffff;
        (*(code *)*puStack_1c0)(uStack_1c4);
        if ((iVar2 == 100) || (iVar2 != 0x81)) {
LAB_000980cc:
          if (*(int *)(iStack_1bc + 0x44) == 0) goto LAB_00098198;
          uStack_1b4 = 0xffffffff;
          func_0x00e97d5c(&uStack_1c4,8);
          uStack_1b4 = 0xffffffff;
          uStack_210 = uStack_178;
          uStack_20c = uStack_174;
          uStack_208 = uStack_170;
          puStack_204 = puStack_16c;
          puStack_200 = puStack_168;
          puStack_1fc = puStack_1c0;
          (*(code *)*puStack_1c0)(uStack_1c4,uStack_184,iStack_180,uStack_17c);
          uStack_1b4 = 0xffffffff;
          uStack_210 = uStack_178;
          uStack_20c = uStack_174;
          uStack_208 = uStack_170;
          puStack_204 = puStack_16c;
          puStack_200 = puStack_168;
          iVar6 = UIPanelX::HandleInput(iStack_1bc,uStack_184,iStack_180,uStack_17c);
        }
        func_0x00e0bfa4(auStack_1b8);
        if (iVar1 == iStack_164) {
          return iVar6;
        }
        func_0x00e0bf54();
LAB_00098168:
        iVar2 = 100;
        iVar6 = 0;
      }
      goto LAB_000981a2;
    }
  }
LAB_00098198:
  uStack_1b4 = 0xffffffff;
  func_0x00e899f0();
LAB_000981a2:
  uStack_1b4 = uVar8;
  func_0x00e899f0();
  uStack_1b4 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_1b4 = 0xffffffff;
  uVar11 = func_0x00085808(uVar4);
  iVar6 = (int)((ulonglong)uVar11 >> 0x20);
  iVar1 = (int)uVar11;
  uStack_23c = unaff_d8;
  if (cRam0141c780 == '\0') {
    uVar4 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    cRam0141c780 = '\x01';
  }
  uVar4 = uStack_210;
  if (iVar6 == *(int *)(iVar1 + 0x44)) {
    if (extraout_r2_03 != 3) {
      return *(int *)(iVar1 + 0x44);
    }
    if (*(int *)(iVar1 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_244,0x14);
      uVar5 = (*(code *)*puStack_240)(uStack_244);
      uVar11 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
      uVar5 = func_0x00e0bf50(extraout_r3_00,(int)uVar11);
      if (*(int *)(iVar1 + 8) != 0) {
        uVar9 = func_0x00e97d9c(&uStack_244,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_240)(uVar9,uStack_244,iVar1,1,uVar5,uVar4,puStack_240);
        SetAllEnable(iVar1,0);
        uVar11 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
        iVar1 = SetEnable(iVar1,(int)uVar11,1);
        return iVar1;
      }
    }
  }
  else if (iVar6 != 0) {
    iVar2 = *(int *)(iVar1 + 8);
    uVar5 = UIControl::get_Id(iVar6,0);
    if (iVar2 != 0) {
      func_0x00e97d9c(&uStack_244,1,*(undefined4 *)PTR_DAT_0127d394,iVar2);
      uVar11 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
      iVar1 = (*(code *)*puStack_240)((int)uVar11,uStack_244,iVar1,0,(int)uVar11,uVar4,puStack_240);
      return iVar1;
    }
  }
  iVar1 = func_0x00e899f0();
  *(undefined4 *)(iVar1 + 0x54) = 0xffffffff;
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
  *(undefined4 *)(iVar1 + 0x34) = uVar4;
  UIControl::_ctor(iVar1,0);
  UIControl::set_Visible(iVar1,0,0);
  *(undefined1 *)(iVar1 + 0x21) = 0;
  return iVar1;
}



// void UISliderProps__SetAllEnable (UISliderProps_o* __this, bool enable, const MethodInfo* method);
// RVA 0x93bdc

int UISliderProps::SetAllEnable(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 unaff_r8;
  undefined8 uVar8;
  undefined4 uStack_214;
  undefined4 *puStack_210;
  int iStack_1e0;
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
  int iStack_150;
  undefined4 uStack_14c;
  int iStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 *puStack_13c;
  undefined4 *puStack_138;
  int iStack_134;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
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
  int *piStack_6c;
  undefined1 auStack_68 [8];
  
  piStack_6c = &iStack_d0;
  iStack_78 = iRam00097e18 + 0x97c16;
  uVar6 = (uint)bRam0141c778;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00097e1c | 1) + 0x97c2e;
  uStack_c8 = param_2;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000290);
    *(undefined4 *)PTR_DAT_0127d160 = uVar1;
    bRam0141c778 = 1;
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
              (&uStack_ac,*(int *)(param_1 + 0x3c),*(undefined4 *)PTR_DAT_0127d2cc);
    puStack_c0 = (undefined4 *)PTR_DAT_0127d160;
    puStack_c4 = (undefined4 *)PTR_DAT_0127d1ac;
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
    uVar6 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar2 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      iVar2 = func_0x00e0bfa4(auStack_94);
      return iVar2;
    }
  }
  uStack_90 = uVar6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  uVar8 = func_0x00e0bfa0();
  uStack_154 = (undefined4)((ulonglong)uVar8 >> 0x20);
  iStack_18c = (int)uVar8;
  iStack_150 = extraout_r2 << 0x1f;
  uStack_d4 = 0x97e17;
  ppuStack_168 = &puStack_d8;
  puStack_160 = (undefined1 *)&iStack_1e0;
  iVar2 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar1 = 0x141c77c;
  puStack_138 = puStack_c0;
  puStack_13c = puStack_c4;
  uStack_140 = uStack_c8;
  iStack_148 = iStack_d0;
  uStack_144 = uStack_cc;
  uVar6 = (uint)bRam0141c77c;
  puStack_170 = PTR____gxx_personality_sj0_0127c070;
  iStack_16c = iRam000981c0 + 0x97e9e;
  iStack_164 = (uRam000981c4 | 1) + 0x97ea6;
  uStack_14c = extraout_r3;
  iStack_134 = iVar2;
  puStack_d8 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_188);
  if (uVar6 == 0) {
    uStack_184 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar3;
    uStack_184 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_184 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar3;
    uStack_184 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar3;
    uStack_184 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000290);
    *(undefined4 *)PTR_DAT_0127d160 = uVar3;
    bRam0141c77c = 1;
  }
  uStack_1a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1ac = 0;
  if (*(int *)(iStack_18c + 0x44) != 0) {
    if (*(char *)(*(int *)(iStack_18c + 0x44) + 0x41) != '\0') goto LAB_000980cc;
    if (*(int *)(iStack_18c + 0x3c) != 0) {
      uStack_184 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_1ac,*(int *)(iStack_18c + 0x3c),*(undefined4 *)PTR_DAT_0127d2cc);
      puStack_1c4 = (undefined4 *)PTR_DAT_0127d160;
      puStack_1c8 = (undefined4 *)PTR_DAT_0127d1ac;
      do {
        do {
          uStack_184 = 5;
          iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_1ac,*puStack_1c4);
          if (iVar2 != 1) goto LAB_00098168;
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
        iStack_1e0 = iStack_148;
        uStack_1dc = uStack_144;
        uStack_1d8 = uStack_140;
        puStack_1d4 = puStack_13c;
        puStack_1d0 = puStack_138;
        puStack_1cc = puStack_198;
        iVar2 = (*(code *)*puStack_198)(uStack_19c,uStack_154,iStack_150,uStack_14c);
      } while (iVar2 == 0);
      iVar5 = 1;
      iVar7 = 0x81;
      while( true ) {
        uVar1 = 0;
        iVar2 = *(int *)PTR____stack_chk_guard_0127c00c;
        uVar6 = 0xffffffff;
        uStack_1bc = uStack_1ac;
        uStack_1b8 = uStack_1a8;
        uStack_1b4 = uStack_1a4;
        uStack_1b0 = uStack_1a0;
        uStack_184 = 0xffffffff;
        iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
        if (iVar4 == 0) break;
        uStack_184 = 0xffffffff;
        func_0x00e97d9c(&uStack_194,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_184 = 0xffffffff;
        (*(code *)*puStack_190)(uStack_194);
        if ((iVar7 == 100) || (iVar7 != 0x81)) {
LAB_000980cc:
          if (*(int *)(iStack_18c + 0x44) == 0) goto LAB_00098198;
          uStack_184 = 0xffffffff;
          func_0x00e97d5c(&uStack_194,8);
          uStack_184 = 0xffffffff;
          iStack_1e0 = iStack_148;
          uStack_1dc = uStack_144;
          uStack_1d8 = uStack_140;
          puStack_1d4 = puStack_13c;
          puStack_1d0 = puStack_138;
          puStack_1cc = puStack_190;
          (*(code *)*puStack_190)(uStack_194,uStack_154,iStack_150,uStack_14c);
          uStack_184 = 0xffffffff;
          iStack_1e0 = iStack_148;
          uStack_1dc = uStack_144;
          uStack_1d8 = uStack_140;
          puStack_1d4 = puStack_13c;
          puStack_1d0 = puStack_138;
          iVar5 = UIPanelX::HandleInput(iStack_18c,uStack_154,iStack_150,uStack_14c);
        }
        func_0x00e0bfa4(auStack_188);
        if (iVar2 == iStack_134) {
          return iVar5;
        }
        func_0x00e0bf54();
LAB_00098168:
        iVar7 = 100;
        iVar5 = 0;
      }
      goto LAB_000981a2;
    }
  }
LAB_00098198:
  uStack_184 = 0xffffffff;
  func_0x00e899f0();
LAB_000981a2:
  uStack_184 = uVar6;
  func_0x00e899f0();
  uStack_184 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_184 = 0xffffffff;
  uVar8 = func_0x00085808(uVar1);
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  iVar2 = (int)uVar8;
  if (cRam0141c780 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c780 = '\x01';
  }
  iVar7 = iStack_1e0;
  if (iVar5 == *(int *)(iVar2 + 0x44)) {
    if (extraout_r2_01 != 3) {
      return *(int *)(iVar2 + 0x44);
    }
    if (*(int *)(iVar2 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_214,0x14);
      uVar1 = (*(code *)*puStack_210)(uStack_214);
      uVar8 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
      uVar1 = func_0x00e0bf50(extraout_r3_00,(int)uVar8);
      if (*(int *)(iVar2 + 8) != 0) {
        uVar3 = func_0x00e97d9c(&uStack_214,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_210)(uVar3,uStack_214,iVar2,1,uVar1,iVar7,puStack_210);
        SetAllEnable(iVar2,0);
        uVar8 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
        iVar2 = SetEnable(iVar2,(int)uVar8,1);
        return iVar2;
      }
    }
  }
  else if (iVar5 != 0) {
    iVar4 = *(int *)(iVar2 + 8);
    uVar1 = UIControl::get_Id(iVar5,0);
    if (iVar4 != 0) {
      func_0x00e97d9c(&uStack_214,1,*(undefined4 *)PTR_DAT_0127d394,iVar4);
      uVar8 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
      iVar2 = (*(code *)*puStack_210)((int)uVar8,uStack_214,iVar2,0,(int)uVar8,iVar7,puStack_210);
      return iVar2;
    }
  }
  iVar2 = func_0x00e899f0();
  *(undefined4 *)(iVar2 + 0x54) = 0xffffffff;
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



// bool UISliderProps__HandleInput (UISliderProps_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x93e20

int UISliderProps::HandleInput
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
              undefined4 param_9)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r3;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined4 uStack_144;
  undefined4 *puStack_140;
  undefined4 uStack_110;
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
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  iStack_98 = (int)register0x00000054 + -8;
  puStack_90 = (undefined1 *)&uStack_110;
  iVar7 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar6 = 0x141c77c;
  uStack_68 = param_9;
  uStack_6c = param_8;
  uStack_70 = param_7;
  uStack_78 = param_5;
  uStack_74 = param_6;
  uVar3 = (uint)bRam0141c77c;
  puStack_a0 = PTR____gxx_personality_sj0_0127c070;
  iStack_9c = iRam000981c0 + 0x97e9e;
  iStack_94 = (uRam000981c4 | 1) + 0x97ea6;
  iStack_bc = param_1;
  uStack_84 = param_2;
  uStack_80 = param_3;
  uStack_7c = param_4;
  uStack_64 = iVar7;
  func_0x00e0bfbc(auStack_b8);
  if (uVar3 == 0) {
    uStack_b4 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar1;
    uStack_b4 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    uStack_b4 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar1;
    uStack_b4 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar1;
    uStack_b4 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000290);
    *(undefined4 *)PTR_DAT_0127d160 = uVar1;
    bRam0141c77c = 1;
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (*(int *)(iStack_bc + 0x44) != 0) {
    if (*(char *)(*(int *)(iStack_bc + 0x44) + 0x41) != '\0') goto LAB_000980cc;
    if (*(int *)(iStack_bc + 0x3c) != 0) {
      uStack_b4 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_dc,*(int *)(iStack_bc + 0x3c),*(undefined4 *)PTR_DAT_0127d2cc);
      puStack_f4 = (undefined4 *)PTR_DAT_0127d160;
      puStack_f8 = (undefined4 *)PTR_DAT_0127d1ac;
      do {
        do {
          uStack_b4 = 5;
          iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_dc,*puStack_f4);
          if (iVar7 != 1) goto LAB_00098168;
          uStack_b4 = 6;
          iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_dc,*puStack_f8);
          if (iVar7 == 0) {
            uStack_b4 = 1;
            func_0x00e899f0();
            iVar7 = extraout_r2;
          }
          uStack_b4 = 2;
          iStack_f0 = iVar7;
          iVar7 = UIControl::get_Enable(iVar7,0);
        } while (iVar7 == 0);
        uStack_b4 = 3;
        func_0x00e97d5c(&uStack_cc,8,iStack_f0);
        uStack_b4 = 4;
        uStack_110 = uStack_78;
        uStack_10c = uStack_74;
        uStack_108 = uStack_70;
        uStack_104 = uStack_6c;
        uStack_100 = uStack_68;
        puStack_fc = puStack_c8;
        iVar7 = (*(code *)*puStack_c8)(uStack_cc,uStack_84,uStack_80,uStack_7c);
      } while (iVar7 == 0);
      iVar4 = 1;
      iVar5 = 0x81;
      while( true ) {
        uVar6 = 0;
        iVar7 = *(int *)PTR____stack_chk_guard_0127c00c;
        uVar3 = 0xffffffff;
        uStack_ec = uStack_dc;
        uStack_e8 = uStack_d8;
        uStack_e4 = uStack_d4;
        uStack_e0 = uStack_d0;
        uStack_b4 = 0xffffffff;
        iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
        if (iVar2 == 0) break;
        uStack_b4 = 0xffffffff;
        func_0x00e97d9c(&uStack_c4,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_b4 = 0xffffffff;
        (*(code *)*puStack_c0)(uStack_c4);
        if ((iVar5 == 100) || (iVar5 != 0x81)) {
LAB_000980cc:
          if (*(int *)(iStack_bc + 0x44) == 0) goto LAB_00098198;
          uStack_b4 = 0xffffffff;
          func_0x00e97d5c(&uStack_c4,8);
          uStack_b4 = 0xffffffff;
          uStack_110 = uStack_78;
          uStack_10c = uStack_74;
          uStack_108 = uStack_70;
          uStack_104 = uStack_6c;
          uStack_100 = uStack_68;
          puStack_fc = puStack_c0;
          (*(code *)*puStack_c0)(uStack_c4,uStack_84,uStack_80,uStack_7c);
          uStack_b4 = 0xffffffff;
          uStack_110 = uStack_78;
          uStack_10c = uStack_74;
          uStack_108 = uStack_70;
          uStack_104 = uStack_6c;
          uStack_100 = uStack_68;
          iVar4 = UIPanelX::HandleInput(iStack_bc,uStack_84,uStack_80,uStack_7c);
        }
        func_0x00e0bfa4(auStack_b8);
        if (iVar7 == uStack_64) {
          return iVar4;
        }
        func_0x00e0bf54();
LAB_00098168:
        iVar5 = 100;
        iVar4 = 0;
      }
      goto LAB_000981a2;
    }
  }
LAB_00098198:
  uStack_b4 = 0xffffffff;
  func_0x00e899f0();
LAB_000981a2:
  uStack_b4 = uVar3;
  func_0x00e899f0();
  uStack_b4 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_b4 = 0xffffffff;
  uVar9 = func_0x00085808(uVar6);
  iVar4 = (int)((ulonglong)uVar9 >> 0x20);
  iVar7 = (int)uVar9;
  if (cRam0141c780 == '\0') {
    uVar6 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar6;
    cRam0141c780 = '\x01';
  }
  uVar6 = uStack_110;
  if (iVar4 == *(int *)(iVar7 + 0x44)) {
    if (extraout_r2_00 != 3) {
      return *(int *)(iVar7 + 0x44);
    }
    if (*(int *)(iVar7 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_144,0x14);
      uVar1 = (*(code *)*puStack_140)(uStack_144);
      uVar9 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
      uVar1 = func_0x00e0bf50(extraout_r3,(int)uVar9);
      if (*(int *)(iVar7 + 8) != 0) {
        uVar8 = func_0x00e97d9c(&uStack_144,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_140)(uVar8,uStack_144,iVar7,1,uVar1,uVar6,puStack_140);
        SetAllEnable(iVar7,0);
        uVar9 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
        iVar7 = SetEnable(iVar7,(int)uVar9,1);
        return iVar7;
      }
    }
  }
  else if (iVar4 != 0) {
    iVar5 = *(int *)(iVar7 + 8);
    uVar1 = UIControl::get_Id(iVar4,0);
    if (iVar5 != 0) {
      func_0x00e97d9c(&uStack_144,1,*(undefined4 *)PTR_DAT_0127d394,iVar5);
      uVar9 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
      iVar7 = (*(code *)*puStack_140)((int)uVar9,uStack_144,iVar7,0,(int)uVar9,uVar6,puStack_140);
      return iVar7;
    }
  }
  iVar7 = func_0x00e899f0();
  *(undefined4 *)(iVar7 + 0x54) = 0xffffffff;
  if (cRam0141c68c == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    cRam0141c68c = '\x01';
  }
  uVar6 = func_0x00e919f4(uVar6);
  System.Collections.ArrayList::_ctor(uVar6,0);
  *(undefined4 *)(iVar7 + 0x34) = uVar6;
  UIControl::_ctor(iVar7,0);
  UIControl::set_Visible(iVar7,0,0);
  *(undefined1 *)(iVar7 + 0x21) = 0;
  return iVar7;
}



// void UISliderProps__HandleEvent (UISliderProps_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x941c8

void UISliderProps::HandleEvent
               (int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  
  if (cRam0141c780 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c780 = '\x01';
  }
  if (param_2 == *(int *)(param_1 + 0x44)) {
    if (param_3 != 3) {
      return;
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_34,0x14);
      uVar1 = (*(code *)*puStack_30)(uStack_34);
      uVar4 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
      uVar1 = func_0x00e0bf50(param_4,(int)uVar4);
      if (*(int *)(param_1 + 8) != 0) {
        uVar3 = func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_30)(uVar3,uStack_34,param_1,1,uVar1,param_5,puStack_30);
        SetAllEnable(param_1,0);
        uVar4 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
        SetEnable(param_1,(int)uVar4,1);
        return;
      }
    }
  }
  else if (param_2 != 0) {
    iVar2 = *(int *)(param_1 + 8);
    uVar1 = UIControl::get_Id(param_2,0);
    if (iVar2 != 0) {
      func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394,iVar2);
      uVar4 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
      (*(code *)*puStack_30)((int)uVar4,uStack_34,param_1,0,(int)uVar4,param_5,puStack_30);
      return;
    }
  }
  iVar2 = func_0x00e899f0();
  *(undefined4 *)(iVar2 + 0x54) = 0xffffffff;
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



