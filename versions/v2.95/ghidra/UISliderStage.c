// UISliderStage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UISliderStage___ctor (UISliderStage_o* __this, const MethodInfo* method);
// RVA 0x9444c

void UISliderStage::_ctor(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam0141c788 == '\0') {
    uVar3 = func_0x00e8e7f8(0x480);
    *(undefined4 *)PTR_DAT_0127d34c = uVar3;
    uVar3 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar3;
    uVar3 = func_0x00e8e864(0x80000291);
    *(undefined4 *)PTR_DAT_0127d30c = uVar3;
    cRam0141c788 = '\x01';
  }
  puVar2 = PTR_DAT_0127d34c;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d34c);
  puVar1 = PTR_DAT_0127d30c;
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127d30c);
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



// void UISliderStage___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x94518

void UISliderStage::_cctor(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar9;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  int iStack_c8;
  undefined *puStack_c4;
  int ***pppiStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  int iStack_b0;
  int **ppiStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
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
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141c78c == '\0') {
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3b2);
    *(undefined4 *)PTR_DAT_0127d3bc = uVar3;
    cRam0141c78c = '\x01';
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
    puVar2 = PTR_DAT_0127d3bc;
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
  uVar9 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar9 >> 0x20);
  iVar4 = (int)uVar9;
  iStack_18 = 0x985f3;
  ppiStack_ac = &piStack_1c;
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4c = 0;
  uStack_5c = 0;
  uStack_6c = 0;
  uStack_58 = uStack_68;
  uStack_54 = uStack_64;
  uStack_50 = uStack_60;
  uStack_48 = uStack_68;
  uStack_44 = uStack_64;
  uStack_40 = uStack_60;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (iVar8 != 0) {
    uStack_a4 = 2;
    uStack_a0 = 0;
    UnitUI::GetModulePositionRect(&uStack_7c,iVar8,0,0);
    uStack_4c = uStack_7c;
    uStack_48 = uStack_78;
    uStack_44 = uStack_74;
    uStack_40 = uStack_70;
    uVar3 = UnityEngine.Rect::get_width(&uStack_4c,0);
    uVar9 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
    *(int *)(iVar4 + 0x58) = (int)uVar9;
    uVar3 = UnityEngine.Rect::get_height((int)uVar9,&uStack_4c,0);
    uVar9 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
    *(int *)(iVar4 + 0x5c) = (int)uVar9;
    uStack_a4 = 0x1c;
    uStack_a0 = 0;
    UnitUI::GetModulePositionRect((int)uVar9,&uStack_8c,iVar8,0,0);
    uStack_5c = uStack_8c;
    uStack_58 = uStack_88;
    uStack_54 = uStack_84;
    uStack_50 = uStack_80;
    uVar3 = UnityEngine.Rect::get_width(&uStack_5c,0);
    uVar9 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
    *(int *)(iVar4 + 0x60) = (int)uVar9;
    uVar3 = UnityEngine.Rect::get_height((int)uVar9,&uStack_5c,0);
    uVar9 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
    *(int *)(iVar4 + 100) = (int)uVar9;
    uStack_a4 = 0x1f;
    uStack_a0 = 0;
    UnitUI::GetModulePositionRect((int)uVar9,&uStack_9c,iVar8,0,0);
    uStack_6c = uStack_9c;
    uStack_68 = uStack_98;
    uStack_64 = uStack_94;
    uStack_60 = uStack_90;
    uVar3 = UnityEngine.Rect::get_width(&uStack_6c,0);
    uVar9 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
    *(int *)(iVar4 + 0x68) = (int)uVar9;
    uVar3 = UnityEngine.Rect::get_height((int)uVar9,&uStack_6c,0);
    uVar9 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
    *(int *)(iVar4 + 0x6c) = (int)uVar9;
    uVar3 = UnityEngine.Rect::get_x((int)uVar9,&uStack_6c,0);
    uVar6 = UnityEngine.Rect::get_x(&uStack_4c,0);
    uVar7 = UnityEngine.Rect::get_width(&uStack_4c,0);
    uVar9 = FloatVectorMult(CONCAT44(uVar7,uVar7),0x3f0000003f000000,2,0x20);
    uVar9 = FloatVectorAdd(CONCAT44(uVar6,uVar6),uVar9,2);
    uVar9 = FloatVectorSub(CONCAT44(uVar3,uVar3),uVar9,2,0x20);
    *(int *)(iVar4 + 0x70) = (int)uVar9;
    uVar3 = UnityEngine.Rect::get_y((int)uVar9,&uStack_6c,0);
    uVar6 = UnityEngine.Rect::get_y(&uStack_4c,0);
    uVar7 = UnityEngine.Rect::get_height(&uStack_4c,0);
    uVar9 = FloatVectorMult(CONCAT44(uVar7,uVar7),0x3f0000003f000000,2,0x20);
    uVar9 = FloatVectorAdd(CONCAT44(uVar6,uVar6),uVar9,2);
    uVar9 = FloatVectorSub(CONCAT44(uVar3,uVar3),uVar9,2,0x20);
    *(int *)(iVar4 + 0x74) = (int)uVar9;
    *(int *)(iVar4 + 0x38) = iVar4;
    UIControl::set_Visible((int)uVar9,iVar4,1,0);
    UIControl::set_Enable(iVar4,1,0);
    return;
  }
  iVar8 = func_0x00e899f0();
  uStack_a8 = 0x987b3;
  iStack_b0 = iVar4;
  UIPanelX::Clear();
  if (*(int *)(iVar8 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_b8,0x17);
    (*(code *)*puStack_b4)(uStack_b8);
    if (*(int *)(iVar8 + 0x40) != 0) {
      func_0x00e97d5c(&uStack_b8,0x17);
      (*(code *)*puStack_b4)(uStack_b8);
      return;
    }
  }
  uVar9 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar9 >> 0x20);
  uStack_bc = 0x987f1;
  puStack_c4 = puVar1;
  iStack_c8 = iVar8;
  pppiStack_c0 = &ppiStack_ac;
  if (iVar4 != 0) {
    UISliderStage.UIStageIcon::SetParentEx(iVar4,(int)uVar9);
    if (*(int *)((int)uVar9 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_d0,0x16);
      (*(code *)*puStack_cc)(uStack_d0,iVar4);
      return;
    }
  }
  uVar9 = func_0x00e899f0();
  iVar4 = (int)uVar9;
  *(int *)(iVar4 + 0x48) = (int)((ulonglong)uVar9 >> 0x20);
  *(undefined4 *)(iVar4 + 0x4c) = extraout_r2;
  *(undefined4 *)(iVar4 + 0x50) = extraout_r3;
  *(undefined4 *)(iVar4 + 0x54) = uStack_d0;
  return;
}



// void UISliderStage__Create (UISliderStage_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x945f4

void UISliderStage::Create(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar6;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  int iStack_b4;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  int iStack_9c;
  int iStack_98;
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
  
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  uStack_48 = 0;
  uStack_58 = 0;
  uStack_44 = uStack_54;
  uStack_40 = uStack_50;
  uStack_3c = uStack_4c;
  uStack_34 = uStack_54;
  uStack_30 = uStack_50;
  uStack_2c = uStack_4c;
  if (param_2 != 0) {
    uStack_90 = 2;
    uStack_8c = 0;
    UnitUI::GetModulePositionRect(&uStack_68,param_2,0,0);
    uStack_38 = uStack_68;
    uStack_34 = uStack_64;
    uStack_30 = uStack_60;
    uStack_2c = uStack_5c;
    uVar1 = UnityEngine.Rect::get_width(&uStack_38,0);
    uVar6 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
    *(int *)(param_1 + 0x58) = (int)uVar6;
    uVar1 = UnityEngine.Rect::get_height((int)uVar6,&uStack_38,0);
    uVar6 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
    *(int *)(param_1 + 0x5c) = (int)uVar6;
    uStack_90 = 0x1c;
    uStack_8c = 0;
    UnitUI::GetModulePositionRect((int)uVar6,&uStack_78,param_2,0,0);
    uStack_48 = uStack_78;
    uStack_44 = uStack_74;
    uStack_40 = uStack_70;
    uStack_3c = uStack_6c;
    uVar1 = UnityEngine.Rect::get_width(&uStack_48,0);
    uVar6 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
    *(int *)(param_1 + 0x60) = (int)uVar6;
    uVar1 = UnityEngine.Rect::get_height((int)uVar6,&uStack_48,0);
    uVar6 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
    *(int *)(param_1 + 100) = (int)uVar6;
    uStack_90 = 0x1f;
    uStack_8c = 0;
    UnitUI::GetModulePositionRect((int)uVar6,&uStack_88,param_2,0,0);
    uStack_58 = uStack_88;
    uStack_54 = uStack_84;
    uStack_50 = uStack_80;
    uStack_4c = uStack_7c;
    uVar1 = UnityEngine.Rect::get_width(&uStack_58,0);
    uVar6 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
    *(int *)(param_1 + 0x68) = (int)uVar6;
    uVar1 = UnityEngine.Rect::get_height((int)uVar6,&uStack_58,0);
    uVar6 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
    *(int *)(param_1 + 0x6c) = (int)uVar6;
    uVar1 = UnityEngine.Rect::get_x((int)uVar6,&uStack_58,0);
    uVar2 = UnityEngine.Rect::get_x(&uStack_38,0);
    uVar3 = UnityEngine.Rect::get_width(&uStack_38,0);
    uVar6 = FloatVectorMult(CONCAT44(uVar3,uVar3),0x3f0000003f000000,2,0x20);
    uVar6 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar6,2);
    uVar6 = FloatVectorSub(CONCAT44(uVar1,uVar1),uVar6,2,0x20);
    *(int *)(param_1 + 0x70) = (int)uVar6;
    uVar1 = UnityEngine.Rect::get_y((int)uVar6,&uStack_58,0);
    uVar2 = UnityEngine.Rect::get_y(&uStack_38,0);
    uVar3 = UnityEngine.Rect::get_height(&uStack_38,0);
    uVar6 = FloatVectorMult(CONCAT44(uVar3,uVar3),0x3f0000003f000000,2,0x20);
    uVar6 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar6,2);
    uVar6 = FloatVectorSub(CONCAT44(uVar1,uVar1),uVar6,2,0x20);
    *(int *)(param_1 + 0x74) = (int)uVar6;
    *(int *)(param_1 + 0x38) = param_1;
    UIControl::set_Visible((int)uVar6,param_1,1,0);
    UIControl::set_Enable(param_1,1,0);
    return;
  }
  iVar4 = func_0x00e899f0();
  uStack_94 = 0x987b3;
  iStack_9c = param_1;
  iStack_98 = (int)register0x00000054 + -8;
  UIPanelX::Clear();
  if (*(int *)(iVar4 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_a4,0x17);
    (*(code *)*puStack_a0)(uStack_a4);
    if (*(int *)(iVar4 + 0x40) != 0) {
      func_0x00e97d5c(&uStack_a4,0x17);
      (*(code *)*puStack_a0)(uStack_a4);
      return;
    }
  }
  uVar6 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar6 >> 0x20);
  iStack_b4 = iVar4;
  if (iVar5 != 0) {
    UISliderStage.UIStageIcon::SetParentEx(iVar5,(int)uVar6);
    if (*(int *)((int)uVar6 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_bc,0x16);
      (*(code *)*puStack_b8)(uStack_bc,iVar5);
      return;
    }
  }
  uVar6 = func_0x00e899f0();
  iVar4 = (int)uVar6;
  *(int *)(iVar4 + 0x48) = (int)((ulonglong)uVar6 >> 0x20);
  *(undefined4 *)(iVar4 + 0x4c) = extraout_r2;
  *(undefined4 *)(iVar4 + 0x50) = extraout_r3;
  *(undefined4 *)(iVar4 + 0x54) = uStack_bc;
  return;
}



// void UISliderStage__Clear (UISliderStage_o* __this, const MethodInfo* method);
// RVA 0x947b4

void UISliderStage::Clear(int param_1)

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
    UISliderStage.UIStageIcon::SetParentEx(iVar1,(int)uVar2);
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



// void UISliderStage__Add (UISliderStage_o* __this, UISliderStage_UIStageIcon_o* stage, const MethodInfo* method);
// RVA 0x947f0

void UISliderStage::Add(int param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (param_2 != 0) {
    UISliderStage.UIStageIcon::SetParentEx(param_2,param_1);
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



// void UISliderStage__SetClipRect (UISliderStage_o* __this, UnityEngine_Rect_o clip, const MethodInfo* method);
// RVA 0x94824

void UISliderStage::SetClipRect
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  *(undefined4 *)(param_1 + 0x48) = param_2;
  *(undefined4 *)(param_1 + 0x4c) = param_3;
  *(undefined4 *)(param_1 + 0x50) = param_4;
  *(undefined4 *)(param_1 + 0x54) = param_5;
  return;
}



// void UISliderStage__SetScroller (UISliderStage_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x94834

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UISliderStage::SetScroller
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar6;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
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
  
  iVar2 = *(int *)(param_1 + 0x44);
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
    unaff_r8 = param_8;
    if (*(int *)(param_1 + 0x44) != 0) {
      *(int *)(*(int *)(param_1 + 0x44) + 8) = param_1;
      return;
    }
  }
  uVar6 = func_0x00e899f0();
  uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
  iVar2 = (int)uVar6;
  uStack_1c = 0x988ab;
  iVar3 = *(int *)(iVar2 + 0x44);
  uVar4 = extraout_s1;
  iStack_28 = param_1;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
    uVar4 = extraout_s1_00;
  }
  uVar6 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
  uVar6 = FloatVectorMult(uVar6,CONCAT44(uVar4,*(undefined4 *)(iVar3 + 0x70)),2,0x20);
  *(int *)(iVar3 + 0x58) = (int)uVar6;
  SetAllEnable((int)uVar6,iVar2,0);
  if (*(int *)(iVar2 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_30,0x1f);
    iVar2 = (*(code *)*puStack_2c)(uStack_30,uVar5);
    if (iVar2 != 0) {
      UIControl::set_Enable(iVar2,1,0);
      return;
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_34 = 0x98b63;
  pppiStack_40 = &ppiStack_38;
  if (*(int *)(iVar2 + 0x44) != 0) {
    return;
  }
  ppiStack_38 = &piStack_20;
  iStack_d8 = func_0x00e899f0(0);
  cVar1 = cRam0141c790;
  uStack_3c = 0x98b79;
  pppiStack_b4 = (int ***)&pppiStack_40;
  puStack_ac = (undefined1 *)&puStack_110;
  iStack_b8 = _DAT_00098dd8 + 0x98bb2;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  iStack_b0 = (_DAT_00098ddc | 1) + 0x98bc4;
  func_0x00e0bfbc(auStack_d4);
  if (cVar1 == '\0') {
    uStack_d0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x481);
    *(undefined4 *)PTR_DAT_0127d1fc = uVar4;
    uStack_d0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_d0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000292);
    *(undefined4 *)PTR_DAT_0127d2d0 = uVar4;
    uStack_d0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000293);
    *(undefined4 *)PTR_DAT_0127d1b0 = uVar4;
    uStack_d0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000294);
    *(undefined4 *)PTR_DAT_0127d164 = uVar4;
    cRam0141c790 = '\x01';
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
              (&uStack_f8,*(int *)(iStack_d8 + 0x40),*(undefined4 *)PTR_DAT_0127d2d0);
    puStack_110 = (undefined4 *)PTR_DAT_0127d164;
    puStack_10c = (undefined4 *)PTR_DAT_0127d1b0;
    while( true ) {
      uStack_d0 = 4;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_f8,*puStack_110);
      if (iVar2 != 1) break;
      uStack_d0 = 5;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_f8,*puStack_10c);
      if (iVar2 == 0) {
        uStack_d0 = 1;
        func_0x00e899f0();
      }
      uStack_d0 = 2;
      func_0x00e97d5c(&uStack_e8,5);
      uStack_d0 = 3;
      (*(code *)*puStack_e4)(uStack_e8);
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_108 = uStack_f8;
    uStack_104 = uStack_f4;
    uStack_100 = uStack_f0;
    uStack_fc = uStack_ec;
    uStack_d0 = 0xffffffff;
    iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1fc);
    if (iVar2 != 0) {
      uStack_d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_e0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_d0 = 0xffffffff;
      (*(code *)*puStack_dc)(uStack_e0);
      uStack_d0 = 0xffffffff;
      UIPanelX::Draw(iStack_d8);
      func_0x00e0bfa4(auStack_d4);
      return;
    }
  }
  uStack_d0 = unaff_r6;
  func_0x00e899f0();
  uStack_d0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_d0 = 0xffffffff;
  func_0x00e0bfa0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStage__SetSelection (UISliderStage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x948ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UISliderStage::SetSelection(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined8 uVar4;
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
  
  uVar3 = (undefined4)((ulonglong)in_d0 >> 0x20);
  iVar2 = *(int *)(param_1 + 0x44);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
    uVar3 = extraout_s1;
  }
  uVar4 = FixedToFP(CONCAT44(param_2,param_2),0,0,0,0x20);
  uVar4 = FloatVectorMult(uVar4,CONCAT44(uVar3,*(undefined4 *)(iVar2 + 0x70)),2,0x20);
  *(int *)(iVar2 + 0x58) = (int)uVar4;
  SetAllEnable((int)uVar4,param_1,0);
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&iStack_18,0x1f);
    iVar2 = (*(code *)*puStack_14)(iStack_18,param_2);
    if (iVar2 != 0) {
      UIControl::set_Enable(iVar2,1,0);
      return;
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_1c = 0x98b63;
  ppiStack_28 = &piStack_20;
  if (*(int *)(iVar2 + 0x44) != 0) {
    return;
  }
  piStack_20 = (int *)((int)register0x00000054 + -8);
  iStack_b8 = func_0x00e899f0(0);
  cVar1 = cRam0141c790;
  uStack_24 = 0x98b79;
  pppiStack_94 = &ppiStack_28;
  puStack_8c = (undefined1 *)&puStack_f0;
  iStack_98 = _DAT_00098dd8 + 0x98bb2;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (_DAT_00098ddc | 1) + 0x98bc4;
  func_0x00e0bfbc(auStack_b4);
  if (cVar1 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x481);
    *(undefined4 *)PTR_DAT_0127d1fc = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000292);
    *(undefined4 *)PTR_DAT_0127d2d0 = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000293);
    *(undefined4 *)PTR_DAT_0127d1b0 = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000294);
    *(undefined4 *)PTR_DAT_0127d164 = uVar3;
    cRam0141c790 = '\x01';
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
              (&uStack_d8,*(int *)(iStack_b8 + 0x40),*(undefined4 *)PTR_DAT_0127d2d0);
    puStack_f0 = (undefined4 *)PTR_DAT_0127d164;
    puStack_ec = (undefined4 *)PTR_DAT_0127d1b0;
    while( true ) {
      uStack_b0 = 4;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d8,*puStack_f0);
      if (iVar2 != 1) break;
      uStack_b0 = 5;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_d8,*puStack_ec);
      if (iVar2 == 0) {
        uStack_b0 = 1;
        func_0x00e899f0();
      }
      uStack_b0 = 2;
      func_0x00e97d5c(&uStack_c8,5);
      uStack_b0 = 3;
      (*(code *)*puStack_c4)(uStack_c8);
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_e8 = uStack_d8;
    uStack_e4 = uStack_d4;
    uStack_e0 = uStack_d0;
    uStack_dc = uStack_cc;
    uStack_b0 = 0xffffffff;
    iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1fc);
    if (iVar2 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
      uStack_b0 = 0xffffffff;
      UIPanelX::Draw(iStack_b8);
      func_0x00e0bfa4(auStack_b4);
      return;
    }
  }
  uStack_b0 = unaff_r6;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_b0 = 0xffffffff;
  func_0x00e0bfa0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStage__SetAllEnable (UISliderStage_o* __this, bool enable, const MethodInfo* method);
// RVA 0x948ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UISliderStage::SetAllEnable(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_r8;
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
  iStack_78 = _DAT_00098b28 + 0x98926;
  uVar3 = (uint)bRam0141c798;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_00098b2c | 1) + 0x9893e;
  uStack_c8 = param_2;
  func_0x00e0bfbc(auStack_94);
  if (uVar3 == 0) {
    uVar3 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0x481);
    *(undefined4 *)PTR_DAT_0127d1fc = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000292);
    *(undefined4 *)PTR_DAT_0127d2d0 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000293);
    *(undefined4 *)PTR_DAT_0127d1b0 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000294);
    *(undefined4 *)PTR_DAT_0127d164 = uVar1;
    bRam0141c798 = 1;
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
              (&uStack_ac,*(int *)(param_1 + 0x3c),*(undefined4 *)PTR_DAT_0127d2d0);
    puStack_c0 = (undefined4 *)PTR_DAT_0127d164;
    puStack_c4 = (undefined4 *)PTR_DAT_0127d1b0;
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
    uVar3 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1fc);
    if (iVar2 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  uStack_90 = uVar3;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStage__SetEnable (UISliderStage_o* __this, int32_t index, bool enable, const MethodInfo* method);
// RVA 0x94b30

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UISliderStage::SetEnable(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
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
    iVar2 = (*(code *)*puStack_14)(iStack_18,param_2);
    if (iVar2 != 0) {
      UIControl::set_Enable(iVar2,param_3,0);
      return;
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_1c = 0x98b63;
  ppiStack_28 = &piStack_20;
  if (*(int *)(iVar2 + 0x44) != 0) {
    return;
  }
  piStack_20 = (int *)((int)register0x00000054 + -8);
  iStack_b8 = func_0x00e899f0(0);
  cVar1 = cRam0141c790;
  uStack_24 = 0x98b79;
  pppiStack_94 = &ppiStack_28;
  puStack_8c = (undefined1 *)&puStack_f0;
  iStack_98 = _DAT_00098dd8 + 0x98bb2;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (_DAT_00098ddc | 1) + 0x98bc4;
  func_0x00e0bfbc(auStack_b4);
  if (cVar1 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x481);
    *(undefined4 *)PTR_DAT_0127d1fc = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000292);
    *(undefined4 *)PTR_DAT_0127d2d0 = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000293);
    *(undefined4 *)PTR_DAT_0127d1b0 = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000294);
    *(undefined4 *)PTR_DAT_0127d164 = uVar3;
    cRam0141c790 = '\x01';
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
              (&uStack_d8,*(int *)(iStack_b8 + 0x40),*(undefined4 *)PTR_DAT_0127d2d0);
    puStack_f0 = (undefined4 *)PTR_DAT_0127d164;
    puStack_ec = (undefined4 *)PTR_DAT_0127d1b0;
    while( true ) {
      uStack_b0 = 4;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d8,*puStack_f0);
      if (iVar2 != 1) break;
      uStack_b0 = 5;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_d8,*puStack_ec);
      if (iVar2 == 0) {
        uStack_b0 = 1;
        func_0x00e899f0();
      }
      uStack_b0 = 2;
      func_0x00e97d5c(&uStack_c8,5);
      uStack_b0 = 3;
      (*(code *)*puStack_c4)(uStack_c8);
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_e8 = uStack_d8;
    uStack_e4 = uStack_d4;
    uStack_e0 = uStack_d0;
    uStack_dc = uStack_cc;
    uStack_b0 = 0xffffffff;
    iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1fc);
    if (iVar2 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
      uStack_b0 = 0xffffffff;
      UIPanelX::Draw(iStack_b8);
      func_0x00e0bfa4(auStack_b4);
      return;
    }
  }
  uStack_b0 = unaff_r6;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_b0 = 0xffffffff;
  func_0x00e0bfa0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UISliderStage__GetScrollerState (UISliderStage_o* __this, const MethodInfo* method);
// RVA 0x94b64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UISliderStage::GetScrollerState(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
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
    return;
  }
  iStack_a8 = func_0x00e899f0(0);
  cVar1 = cRam0141c790;
  iStack_c = 0x98b79;
  ppiStack_84 = &piStack_10;
  puStack_7c = (undefined1 *)&puStack_e0;
  iStack_88 = _DAT_00098dd8 + 0x98bb2;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  iStack_80 = (_DAT_00098ddc | 1) + 0x98bc4;
  piStack_10 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_a4);
  if (cVar1 == '\0') {
    uStack_a0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x481);
    *(undefined4 *)PTR_DAT_0127d1fc = uVar2;
    uStack_a0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_a0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000292);
    *(undefined4 *)PTR_DAT_0127d2d0 = uVar2;
    uStack_a0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000293);
    *(undefined4 *)PTR_DAT_0127d1b0 = uVar2;
    uStack_a0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000294);
    *(undefined4 *)PTR_DAT_0127d164 = uVar2;
    cRam0141c790 = '\x01';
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
              (&uStack_c8,*(int *)(iStack_a8 + 0x40),*(undefined4 *)PTR_DAT_0127d2d0);
    puStack_e0 = (undefined4 *)PTR_DAT_0127d164;
    puStack_dc = (undefined4 *)PTR_DAT_0127d1b0;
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
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1fc);
    if (iVar3 != 0) {
      uStack_a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_a0 = 0xffffffff;
      (*(code *)*puStack_ac)(uStack_b0);
      uStack_a0 = 0xffffffff;
      UIPanelX::Draw(iStack_a8);
      func_0x00e0bfa4(auStack_a4);
      return;
    }
  }
  uStack_a0 = unaff_r6;
  func_0x00e899f0();
  uStack_a0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_a0 = 0xffffffff;
  func_0x00e0bfa0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStage__Draw (UISliderStage_o* __this, const MethodInfo* method);
// RVA 0x94b78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UISliderStage::Draw(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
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
  
  cVar1 = cRam0141c790;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_d0;
  iStack_78 = _DAT_00098dd8 + 0x98bb2;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_00098ddc | 1) + 0x98bc4;
  iStack_98 = param_1;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x481);
    *(undefined4 *)PTR_DAT_0127d1fc = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000292);
    *(undefined4 *)PTR_DAT_0127d2d0 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000293);
    *(undefined4 *)PTR_DAT_0127d1b0 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000294);
    *(undefined4 *)PTR_DAT_0127d164 = uVar2;
    cRam0141c790 = '\x01';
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
              (&uStack_b8,*(int *)(iStack_98 + 0x40),*(undefined4 *)PTR_DAT_0127d2d0);
    puStack_d0 = (undefined4 *)PTR_DAT_0127d164;
    puStack_cc = (undefined4 *)PTR_DAT_0127d1b0;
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
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1fc);
    if (iVar3 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      uStack_90 = 0xffffffff;
      UIPanelX::Draw(iStack_98);
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStage__Destory (UISliderStage_o* __this, const MethodInfo* method);
// RVA 0x94de0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00098fe4) */
/* WARNING: Removing unreachable block (ram,0x0009911e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UISliderStage::Destory(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_110;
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
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141c794;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_110;
  iStack_78 = _DAT_00099194 + 0x98e1a;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_00099198 | 1) + 0x98e2c;
  iStack_9c = param_1;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x481);
    *(undefined4 *)PTR_DAT_0127d1fc = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000292);
    *(undefined4 *)PTR_DAT_0127d2d0 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000293);
    *(undefined4 *)PTR_DAT_0127d1b0 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000294);
    *(undefined4 *)PTR_DAT_0127d164 = uVar2;
    cRam0141c794 = '\x01';
  }
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_c4 = 0;
  uStack_d4 = 0;
  uStack_90 = 0xffffffff;
  uStack_c0 = uStack_d0;
  uStack_bc = uStack_cc;
  uStack_b8 = uStack_c8;
  UIPanelX::Destory(iStack_9c);
  if (*(int *)(iStack_9c + 0x3c) == 0) {
LAB_00099010:
    uStack_98 = 0;
    if (*(int *)(iStack_9c + 0x40) == 0) {
LAB_00099140:
      func_0x00e0bfa4(auStack_94);
      return;
    }
    uStack_110 = 0;
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_d4,*(int *)(iStack_9c + 0x40),*(undefined4 *)PTR_DAT_0127d2d0);
    puStack_108 = (undefined4 *)PTR_DAT_0127d164;
    puStack_10c = (undefined4 *)PTR_DAT_0127d1b0;
    while( true ) {
      uStack_90 = 7;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d4,*puStack_108);
      uVar2 = uStack_110;
      if (iVar3 != 1) break;
      uStack_90 = 8;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_d4,*puStack_10c);
      if (iVar3 != 0) {
        uStack_90 = 5;
        func_0x00e97d5c(&uStack_ac,7);
        uStack_90 = 6;
        (*(code *)*puStack_a8)(uStack_ac);
      }
    }
    uVar4 = 0xffffffff;
    uStack_104 = uStack_d4;
    uStack_100 = uStack_d0;
    uStack_fc = uStack_cc;
    uStack_f8 = uStack_c8;
    uStack_90 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1fc);
    if (iVar3 == 0) goto LAB_00099182;
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_a0)(uStack_a4);
    if (*(int *)(iStack_9c + 0x40) != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x17);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      goto LAB_00099140;
    }
LAB_0009915c:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_e4,*(int *)(iStack_9c + 0x3c),*(undefined4 *)PTR_DAT_0127d2d0);
    uStack_c4 = uStack_e4;
    uStack_c0 = uStack_e0;
    uStack_bc = uStack_dc;
    uStack_b8 = uStack_d8;
    puStack_108 = (undefined4 *)PTR_DAT_0127d164;
    puStack_10c = (undefined4 *)PTR_DAT_0127d1b0;
    while( true ) {
      uStack_90 = 3;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c4,*puStack_108);
      if (iVar3 != 1) break;
      uStack_90 = 4;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_c4,*puStack_10c);
      if (iVar3 != 0) {
        uStack_90 = 1;
        func_0x00e97d5c(&uStack_b4,7);
        uStack_90 = 2;
        (*(code *)*puStack_b0)(uStack_b4);
      }
    }
    uVar4 = 0x53;
    uVar2 = 0xffffffff;
    uStack_f4 = uStack_c4;
    uStack_f0 = uStack_c0;
    uStack_ec = uStack_bc;
    uStack_e8 = uStack_b8;
    uStack_90 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1fc);
    if (iVar3 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      if (*(int *)(iStack_9c + 0x3c) != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a4,0x17);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_a0)(uStack_a4);
        goto LAB_00099010;
      }
      goto LAB_0009915c;
    }
  }
  uStack_90 = uVar2;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(0);
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
LAB_00099182:
  uStack_90 = uVar4;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(uVar2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStage__Update (UISliderStage_o* __this, const MethodInfo* method);
// RVA 0x951a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int UISliderStage::Update(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  float fVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r3;
  int *piVar10;
  uint uVar11;
  int *unaff_r5;
  int unaff_r6;
  code *pcVar12;
  int *unaff_r8;
  int *piVar13;
  int *unaff_r10;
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
  ulonglong uVar14;
  undefined4 extraout_s1_10;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  ulonglong uVar15;
  undefined4 extraout_s3_05;
  undefined4 uVar16;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined4 uVar17;
  undefined4 uVar18;
  int *piVar19;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  uint uStack_3b0;
  undefined4 *puStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  int *piStack_3a0;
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
  int **ppiStack_338;
  int iStack_334;
  undefined1 *puStack_330;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  uint uStack_318;
  undefined4 *puStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  int *piStack_308;
  int iStack_304;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  int *piStack_2e4;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  int *piStack_2c0;
  int iStack_2b8;
  int *piStack_2b4;
  int *piStack_2b0;
  int *piStack_2ac;
  int *piStack_2a8;
  undefined4 uStack_2a4;
  uint uStack_2a0;
  undefined4 *puStack_29c;
  undefined8 uStack_298;
  int *piStack_290;
  int *piStack_28c;
  int *piStack_288;
  int *piStack_284;
  int *piStack_280;
  int *piStack_27c;
  int aiStack_278 [2];
  int *piStack_270;
  int *piStack_26c;
  undefined4 uStack_268;
  int *piStack_224;
  int *piStack_220;
  int iStack_21c;
  undefined8 uStack_218;
  float fStack_210;
  undefined4 uStack_20c;
  int *piStack_208;
  int iStack_204;
  undefined8 uStack_200;
  int *piStack_1f4;
  int iStack_1f0;
  int iStack_1ec;
  undefined1 auStack_1e8 [8];
  undefined4 uStack_1e0;
  undefined1 auStack_1d8 [4];
  undefined4 uStack_1d4;
  undefined4 auStack_1c8 [4];
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  int *piStack_1ac;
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
  undefined4 uStack_180;
  int *piStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  int *piStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  int *piStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  int *piStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  int *piStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  piVar10 = (int *)((int)register0x00000054 + -0x40);
  uVar8 = 0;
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piVar19 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_78 = 0;
  uStack_88 = 0;
  uStack_98 = 0;
  uStack_a8 = 0;
  uStack_b8 = 0;
  uStack_c8 = 0;
  uStack_d8 = 0;
  uStack_e8 = 0;
  uStack_f8 = 0;
  piStack_224 = param_1;
  uStack_f4 = uVar17;
  uStack_f0 = uVar18;
  piStack_ec = piVar19;
  uStack_e4 = uVar17;
  uStack_e0 = uVar18;
  piStack_dc = piVar19;
  uStack_d4 = uVar17;
  uStack_d0 = uVar18;
  piStack_cc = piVar19;
  uStack_c4 = uVar17;
  uStack_c0 = uVar18;
  piStack_bc = piVar19;
  uStack_b4 = uVar17;
  uStack_b0 = uVar18;
  piStack_ac = piVar19;
  uStack_a4 = uVar17;
  uStack_a0 = uVar18;
  piStack_9c = piVar19;
  uStack_94 = uVar17;
  uStack_90 = uVar18;
  piStack_8c = piVar19;
  uStack_84 = uVar17;
  uStack_80 = uVar18;
  piStack_7c = piVar19;
  uStack_74 = uVar17;
  uStack_70 = uVar18;
  piStack_6c = piVar19;
  if (param_1[0x10] != 0) {
    func_0x00e97d5c(&uStack_68,0x17);
    (*(code *)*puStack_64)(uStack_68);
    if (param_1[0x11] != 0) {
      func_0x00e97d5c(&uStack_68,6);
      (*(code *)*puStack_64)(uStack_68);
      iVar1 = param_1[0x11];
      if (iVar1 != 0) {
        piStack_270 = (int *)0x0;
        UnityEngine.Mathf::Clamp
                  (0,*(undefined4 *)(iVar1 + 0x58),*(undefined4 *)(iVar1 + 0x50),
                   *(undefined4 *)(iVar1 + 0x54));
        if (param_1[0x11] != 0) {
          piVar10 = param_1 + 0x12;
          piStack_220 = piVar10;
          unaff_r5 = (int *)UnityEngine.Rect::get_x(piVar10,0);
          uVar2 = UnityEngine.Rect::get_width(piVar10,0);
          UnityEngine.Rect::get_y(piVar10,0);
          UnityEngine.Rect::get_height(piVar10,0);
          unaff_d8 = CONCAT44(unaff_r5,unaff_r5);
          unaff_d12 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x3f0000003f000000,2,0x20);
          if (param_1[0xf] != 0) {
            func_0x00e97d5c(&uStack_68,0x14);
            iStack_21c = (*(code *)*puStack_64)(uStack_68);
            if (0 < iStack_21c) {
              uStack_200 = FloatVectorAdd(unaff_d8,unaff_d12,2);
              unaff_d9 = 0x3f0000003f000000;
              iVar1 = 0;
              unaff_d12 = 0x3f8000003f800000;
              uStack_218 = FixedToFP(CONCAT44(iStack_21c,iStack_21c),0,0,0,0x20);
              do {
                if (param_1[0xf] == 0) goto LAB_000998d0;
                func_0x00e97d5c(&uStack_68,0x1f);
                piVar3 = (int *)(*(code *)*puStack_64)(uStack_68,iVar1);
                iVar4 = 0;
                if (piVar3 != (int *)0x0) {
                  iVar4 = param_1[0x11];
                }
                unaff_r5 = piVar3;
                if (piVar3 == (int *)0x0 || iVar4 == 0) goto LAB_000998d0;
                iStack_1ec = piVar3[0xf];
                piVar13 = (int *)piVar3[0x11];
                iStack_1f0 = piVar3[0x12];
                uVar16 = *(undefined4 *)(iVar4 + 0x70);
                piStack_270 = (int *)0x0;
                uVar2 = UnityEngine.Mathf::Clamp
                                  (0,*(undefined4 *)(iVar4 + 0x58),*(undefined4 *)(iVar4 + 0x50),
                                   *(undefined4 *)(iVar4 + 0x54));
                piVar6 = piStack_220;
                uVar20 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
                uVar20 = FloatVectorMult(uVar20,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar16),
                                         2,0x20);
                unaff_d8 = FixedToFP(CONCAT44(extraout_s1,param_1[0x16]),0,0,0,0x20);
                uVar20 = FloatVectorAdd(uStack_200,uVar20,2);
                uVar20 = FloatVectorSub(uVar20,CONCAT44(uVar2,uVar2),2,0x20);
                uVar21 = FloatVectorMult(unaff_d8,0xbf000000bf000000,2,0x20);
                unaff_d13 = FloatVectorAdd(uVar20,uVar21,2);
                fVar5 = (float)UnityEngine.Rect::get_x(piStack_220,0);
                uVar20 = FloatVectorAdd(unaff_d8,unaff_d13,2);
                piVar10 = piVar6;
                unaff_r8 = piVar13;
                if (fVar5 <= (float)uVar20) {
                  unaff_r5 = (int *)param_1[0x16];
                  piStack_1f4 = piVar3;
                  uVar2 = UnityEngine.Rect::get_x(piVar6,0);
                  if (param_1[0x11] == 0) goto LAB_000998d0;
                  uVar20 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                  uVar22 = FloatVectorMult(uStack_218,
                                           CONCAT44(extraout_s1_01,
                                                    *(undefined4 *)(param_1[0x11] + 0x70)),2,0x20);
                  uVar21 = FloatVectorAdd(unaff_d13,uVar20,2);
                  uVar20 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar22,2);
                  if ((float)uVar20 < (float)uVar21) {
                    unaff_r5 = (int *)param_1[0x16];
                    uVar2 = UnityEngine.Rect::get_x(piVar6,0);
                    if (param_1[0x11] == 0) goto LAB_000998d0;
                    uVar20 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                    uVar21 = FloatVectorMult(uStack_218,
                                             CONCAT44(extraout_s1_02,
                                                      *(undefined4 *)(param_1[0x11] + 0x70)),2,0x20)
                    ;
                    unaff_d14 = FloatVectorAdd(unaff_d13,uVar20,2);
                    unaff_d8 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar21,2);
                    uVar2 = UnityEngine.Rect::get_x(piVar6,0);
                    uVar21 = FloatVectorSub(unaff_d14,unaff_d8,2,0x20);
                    uVar20 = FixedToFP(CONCAT44(extraout_s1_03,param_1[0x16]),0,0,0,0x20);
                    uVar20 = FloatVectorSub(CONCAT44(uVar2,uVar2),uVar20,2,0x20);
                    unaff_d13 = FloatVectorAdd(uVar21,uVar20,2);
                  }
                }
                else {
                  uVar2 = UnityEngine.Rect::get_x(piVar6,0);
                  if (param_1[0x11] == 0) goto LAB_000998d0;
                  unaff_d8 = CONCAT44(uVar2,uVar2);
                  unaff_d14 = FloatVectorMult(uStack_218,
                                              CONCAT44(extraout_s1_00,
                                                       *(undefined4 *)(param_1[0x11] + 0x70)),2,0x20
                                             );
                  piStack_1f4 = piVar3;
                  uVar2 = UnityEngine.Rect::get_x(piVar6,0);
                  uVar21 = FloatVectorAdd(unaff_d8,unaff_d14,2);
                  uVar20 = FloatVectorSub(CONCAT44(uVar2,uVar2),unaff_d13,2,0x20);
                  unaff_d13 = FloatVectorSub(uVar21,uVar20,2,0x20);
                }
                unaff_r8 = piVar6;
                unaff_r10 = param_1;
                iStack_204 = iVar1;
                if (piVar13 == (int *)0x0) goto LAB_000998d0;
                UIClickButton::get_Rect(&uStack_108,piVar13,0);
                uStack_78 = uStack_108;
                uStack_74 = uStack_104;
                uStack_70 = uStack_100;
                piStack_6c = piStack_fc;
                uVar2 = UnityEngine.Rect::get_y(&uStack_78,0);
                unaff_r5 = (int *)unaff_d13;
                uVar20 = FixedToFP(CONCAT44(extraout_s1_04,param_1[0x16]),0,0,0,0x20);
                piStack_26c = (int *)0x0;
                uVar21 = FixedToFP(CONCAT44(extraout_s3,param_1[0x17]),0,0,0,0x20);
                piStack_270 = (int *)uVar21;
                uStack_118 = uVar8;
                uStack_114 = uVar17;
                uStack_110 = uVar18;
                piStack_10c = piVar19;
                UnityEngine.Rect::_ctor(piStack_270,&uStack_118,unaff_r5,uVar2,(int)uVar20);
                piStack_270 = piStack_10c;
                piStack_26c = (int *)0x0;
                UIClickButton::set_Rect(piVar13,uStack_118,uStack_114,uStack_110);
                uVar2 = UnityEngine.Rect::get_y(&uStack_78,0);
                uVar20 = FixedToFP(CONCAT44(extraout_s1_05,param_1[0x16]),0,0,0,0x20);
                piStack_26c = (int *)0x0;
                uVar21 = FixedToFP(CONCAT44(extraout_s3_00,param_1[0x17]),0,0,0,0x20);
                piStack_270 = (int *)uVar21;
                uStack_128 = uVar8;
                uStack_124 = uVar17;
                uStack_120 = uVar18;
                piStack_11c = piVar19;
                UnityEngine.Rect::_ctor(piStack_270,&uStack_128,unaff_r5,uVar2,(int)uVar20);
                piVar10 = (int *)0x0;
                param_1 = piVar13;
                if (iStack_1ec == 0) goto LAB_000998d0;
                piStack_270 = piStack_11c;
                piStack_26c = (int *)0x0;
                UIImage::set_Rect(iStack_1ec,uStack_128,uStack_124,uStack_120);
                UIClickButton::get_Rect(&uStack_138,piVar13,0);
                uStack_a8 = uStack_138;
                uStack_a4 = uStack_134;
                uStack_a0 = uStack_130;
                piStack_9c = piStack_12c;
                piStack_208 = (int *)UnityEngine.Rect::get_x(&uStack_a8,0);
                UIClickButton::get_Rect(&uStack_148,piVar13,0);
                uStack_b8 = uStack_148;
                uStack_b4 = uStack_144;
                uStack_b0 = uStack_140;
                piStack_ac = piStack_13c;
                unaff_r10 = (int *)UnityEngine.Rect::get_width(&uStack_b8,0);
                fStack_210 = (float)UnityEngine.Rect::get_width(piVar6,0);
                UIClickButton::get_Rect(&uStack_158,piVar13,0);
                uStack_c8 = uStack_158;
                uStack_c4 = uStack_154;
                uStack_c0 = uStack_150;
                piStack_bc = piStack_14c;
                uStack_20c = UnityEngine.Rect::get_x(&uStack_c8,0);
                UIClickButton::get_Rect(&uStack_168,piVar13,0);
                uStack_d8 = uStack_168;
                uStack_d4 = uStack_164;
                uStack_d0 = uStack_160;
                piStack_cc = piStack_15c;
                unaff_r8 = (int *)UnityEngine.Rect::get_width(&uStack_d8,0);
                UIClickButton::get_Rect(&uStack_178,piVar13,0);
                uStack_e8 = uStack_178;
                uStack_e4 = uStack_174;
                uStack_e0 = uStack_170;
                piStack_dc = piStack_16c;
                uVar2 = UnityEngine.Rect::get_y(&uStack_e8,0);
                UIClickButton::get_Rect(&uStack_188,piVar13,0);
                uVar20 = FloatVectorMult(CONCAT44(unaff_r10,unaff_r10),0x3f0000003f000000,2,0x20);
                uVar20 = FloatVectorAdd(CONCAT44(piStack_208,piStack_208),uVar20,2);
                uVar20 = FloatVectorSub(uStack_200,uVar20,2,0x20);
                uVar20 = FloatVectorAbsolute(uVar20,4);
                uStack_f8 = uStack_188;
                uStack_f4 = uStack_184;
                uStack_f0 = uStack_180;
                piStack_ec = piStack_17c;
                unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),(float)uVar20 / fStack_210);
                uVar16 = UnityEngine.Rect::get_height(&uStack_f8,0);
                unaff_d15 = FloatVectorSub(0x3f8000003f800000,unaff_d8,2,0x20);
                uVar21 = FloatVectorMult(CONCAT44(unaff_r8,unaff_r8),0x3f0000003f000000,2,0x20);
                uVar20 = FloatVectorMult(CONCAT44(uVar16,uVar16),0x3f0000003f000000,2,0x20);
                unaff_d14 = FloatVectorAdd(CONCAT44(uStack_20c,uStack_20c),uVar21,2);
                unaff_d13 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar20,2);
                if ((double)(float)unaff_d15 < dRam000998d8) {
                  unaff_d15 = CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),uRam000998e0);
                }
                if ((float)unaff_d15 <= 0.0) {
                  unaff_r5 = piStack_1f4;
                  param_1 = piStack_224;
                  piStack_208 = piVar13;
                }
                else {
                  unaff_d15 = FloatVectorMin(0x3f8000003f800000,unaff_d15,2,0x20);
                  piStack_270 = (int *)0x3f800000;
                  piStack_26c = (int *)0x0;
                  uVar2 = (undefined4)unaff_d15;
                  UnityEngine.Color::_ctor(&uStack_88,uVar2,uVar2,uVar2);
                  piStack_270 = (int *)uStack_80;
                  piStack_26c = piStack_7c;
                  uStack_268 = 0;
                  UIButtonBase::SetColor(piVar13,0,uStack_88,uStack_84);
                  param_1 = piStack_224;
                  uVar20 = FixedToFP(CONCAT44(extraout_s1_06,piStack_224[0x16]),0,0,0,0x20);
                  uStack_18c = 0;
                  uVar21 = FixedToFP(CONCAT44(extraout_s3_01,piStack_224[0x17]),0,0,0,0x20);
                  uStack_190 = 0;
                  uVar20 = FloatVectorMult(unaff_d15,uVar20,2,0x20);
                  uVar21 = FloatVectorMult(unaff_d15,uVar21,2,0x20);
                  UnityEngine.Vector2::_ctor(&uStack_190,(int)uVar20,(int)uVar21,0);
                  piStack_270 = (int *)0x0;
                  UIButtonBase::SetSize(piVar13,0,uStack_190,uStack_18c);
                  uVar20 = FixedToFP(CONCAT44(extraout_s1_07,param_1[0x16]),0,0,0,0x20);
                  uStack_194 = 0;
                  uVar21 = FixedToFP(CONCAT44(extraout_s3_02,param_1[0x17]),0,0,0,0x20);
                  uStack_198 = 0;
                  uVar20 = FloatVectorMult(unaff_d15,uVar20,2,0x20);
                  uVar21 = FloatVectorMult(unaff_d15,uVar21,2,0x20);
                  UnityEngine.Vector2::_ctor(&uStack_198,(int)uVar20,(int)uVar21,0);
                  piStack_270 = (int *)0x0;
                  piStack_208 = piVar13;
                  UIButtonBase::SetSize(piVar13,1,uStack_198,uStack_194);
                  iVar1 = iStack_1ec;
                  unaff_r5 = piStack_1f4;
                  uVar2 = extraout_s1_08;
                  uVar16 = extraout_s3_03;
                  if ((char)piStack_1f4[0x10] != '\0') {
                    uVar20 = FixedToFP(CONCAT44(extraout_s1_08,param_1[0x18]),0,0,0,0x20);
                    uStack_19c = 0;
                    uVar21 = FixedToFP(CONCAT44(extraout_s3_03,param_1[0x19]),0,0,0,0x20);
                    uStack_1a0 = 0;
                    uVar20 = FloatVectorMult(unaff_d15,uVar20,2,0x20);
                    uVar21 = FloatVectorMult(unaff_d15,uVar21,2,0x20);
                    uVar20 = FPToFixed(uVar20,0,0,3,0x20);
                    uVar21 = FPToFixed(uVar21,0,0,3,0x20);
                    uVar20 = FixedToFP(uVar20,0,0,0,0x20);
                    uVar21 = FixedToFP(uVar21,0,0,0,0x20);
                    UnityEngine.Vector2::_ctor(&uStack_1a0,(int)uVar20,(int)uVar21,0);
                    UIImage::SetSize(iVar1,uStack_1a0,uStack_19c,0);
                    uVar2 = extraout_s1_09;
                    uVar16 = extraout_s3_04;
                  }
                  if ((char)unaff_r5[0x13] != '\0') {
                    uVar20 = FixedToFP(CONCAT44(uVar2,param_1[0x1a]),0,0,0,0x20);
                    uStack_1a4 = 0;
                    uVar21 = FixedToFP(CONCAT44(uVar16,param_1[0x1b]),0,0,0,0x20);
                    uStack_1a8 = 0;
                    uVar20 = FloatVectorMult(unaff_d15,uVar20,2,0x20);
                    uVar21 = FloatVectorMult(unaff_d15,uVar21,2,0x20);
                    uVar20 = FPToFixed(uVar20,0,0,3,0x20);
                    uVar21 = FPToFixed(uVar21,0,0,3,0x20);
                    uVar20 = FixedToFP(uVar20,0,0,0,0x20);
                    unaff_d8 = FixedToFP(uVar21,0,0,0,0x20);
                    unaff_r8 = (int *)uVar20;
                    UnityEngine.Vector2::_ctor(&uStack_1a8,unaff_r8,(int)unaff_d8,0);
                    iVar1 = iStack_1f0;
                    piVar10 = (int *)0x0;
                    if (iStack_1f0 == 0) goto LAB_000998d0;
                    uVar14 = FPToFixed(unaff_d14,0,0,3,0x20);
                    uVar15 = FPToFixed(unaff_d13,0,0,3,0x20);
                    UIImage::SetSize(iStack_1f0,uStack_1a8,uStack_1a4,0);
                    uVar20 = FixedToFP((uVar14 << 0x20) + (uVar14 & 0xffffffff),0,0,0,0x20);
                    uVar22 = FloatVectorMult(unaff_d15,CONCAT44(extraout_s1_10,param_1[0x1c]),2,0x20
                                            );
                    uVar21 = FixedToFP((uVar15 << 0x20) + (uVar15 & 0xffffffff),0,0,0,0x20);
                    uVar23 = FloatVectorMult(unaff_d15,CONCAT44(extraout_s3_05,param_1[0x1d]),2,0x20
                                            );
                    piStack_26c = (int *)0x0;
                    uVar20 = FloatVectorAdd(uVar20,uVar22,2);
                    uVar21 = FloatVectorAdd(uVar21,uVar23,2);
                    piStack_270 = (int *)(int)unaff_d8;
                    uStack_1b8 = uVar8;
                    uStack_1b4 = uVar17;
                    uStack_1b0 = uVar18;
                    piStack_1ac = piVar19;
                    UnityEngine.Rect::_ctor
                              ((int)uVar20,&uStack_1b8,(int)uVar20,(int)uVar21,unaff_r8);
                    piStack_270 = piStack_1ac;
                    piStack_26c = (int *)0x0;
                    UIImage::set_Rect(iVar1,uStack_1b8,uStack_1b4,uStack_1b0);
                    unaff_r5 = piStack_1f4;
                  }
                }
                unaff_r10 = piStack_208;
                if ((char)unaff_r5[0x10] != '\0') {
                  UnityEngine.Color::get_gray(auStack_1c8,0,0);
                  uVar16 = auStack_1c8[0];
                  UnityEngine.Color::get_gray(auStack_1d8,0,0);
                  uVar2 = uStack_1d4;
                  UnityEngine.Color::get_gray(auStack_1e8,0,0);
                  piStack_270 = (int *)0x3f800000;
                  piStack_26c = (int *)0x0;
                  UnityEngine.Color::_ctor(&uStack_98,uVar16,uVar2,uStack_1e0);
                  piStack_270 = (int *)uStack_90;
                  piStack_26c = piStack_8c;
                  uStack_268 = 0;
                  UIButtonBase::SetColor(unaff_r10,0,uStack_98,uStack_94);
                  unaff_r8 = unaff_r5;
                }
                piStack_270 = (int *)param_1[0x15];
                piStack_26c = (int *)0x0;
                UIButtonBase::SetClip(unaff_r10,param_1[0x12],param_1[0x13],param_1[0x14]);
                piStack_270 = (int *)param_1[0x15];
                piStack_26c = (int *)0x0;
                UIControlVisible::SetClip(iStack_1ec,param_1[0x12],param_1[0x13],param_1[0x14]);
                piVar10 = (int *)0x0;
                if (iStack_1f0 == 0) goto LAB_000998d0;
                piVar10 = (int *)param_1[0x15];
                piStack_26c = (int *)0x0;
                piStack_270 = piVar10;
                uVar2 = UIControlVisible::SetClip
                                  (iStack_1f0,param_1[0x12],param_1[0x13],param_1[0x14]);
                unaff_r5[0x14] = (int)unaff_d15;
                Sort(uVar2,param_1,unaff_r5);
                iVar1 = iStack_204 + 1;
              } while (iVar1 < iStack_21c);
            }
            return iStack_21c;
          }
        }
      }
    }
  }
LAB_000998d0:
  func_0x00e899f0();
  iVar1 = *piVar10;
  aiStack_278[0] = piVar10[4];
  piVar6 = piVar10 + 5;
  piVar3 = (int *)(piVar10[3] + -0x4c);
  aiStack_278[1] = 0x998d5;
  uStack_298 = unaff_d8;
  piStack_290 = unaff_r8;
  piStack_28c = unaff_r10;
  piStack_288 = param_1;
  piStack_284 = piVar6;
  piStack_280 = unaff_r5;
  piStack_27c = piVar3;
  if (*(int *)(iVar1 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_2a0,0x14,*(int *)(iVar1 + 0x40),piVar10[2]);
    iVar4 = (*(code *)*puStack_29c)(uStack_2a0);
    if (iVar4 == 0) {
      if (*(int *)(iVar1 + 0x40) != 0) {
        func_0x00e97d5c(&uStack_2a0,0x16);
        (*(code *)*puStack_29c)(uStack_2a0,unaff_r6);
        return 1;
      }
    }
    else {
      iVar4 = extraout_r2;
      if (unaff_r6 != 0) {
        iVar4 = *(int *)(iVar1 + 0x40);
      }
      if (unaff_r6 != 0 && iVar4 != 0) {
        fVar5 = *(float *)(unaff_r6 + 0x50);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar5);
        func_0x00e97d5c(&uStack_2a0,0x14);
        piVar6 = (int *)(*(code *)*puStack_29c)(uStack_2a0);
        if (*(int *)(iVar1 + 0x40) != 0) {
          func_0x00e97d5c(&uStack_2a0,0x1f);
          iVar7 = (*(code *)*puStack_29c)(uStack_2a0,0);
          iVar4 = extraout_r2_00;
          if (iVar7 != 0) {
            iVar4 = *(int *)(iVar1 + 0x40);
          }
          if (iVar7 != 0 && iVar4 != 0) {
            if (fVar5 <= *(float *)(iVar7 + 0x50)) {
              func_0x00e97d5c(&uStack_2a0,0x1d);
              piVar6 = (int *)0x0;
              pcVar12 = (code *)*puStack_29c;
              goto LAB_00099a46;
            }
            unaff_r8 = (int *)((int)piVar6 + -1);
            func_0x00e97d5c(&uStack_2a0,0x1f);
            iVar4 = (*(code *)*puStack_29c)(uStack_2a0,unaff_r8);
            if (iVar4 != 0) {
              if (*(float *)(iVar4 + 0x50) <= fVar5) {
                if (*(int *)(iVar1 + 0x40) != 0) {
                  func_0x00e97d5c(&uStack_2a0,0x1d);
                  pcVar12 = (code *)*puStack_29c;
                  goto LAB_00099a46;
                }
              }
              else {
                if ((int)unaff_r8 < 2) {
                  piVar6 = (int *)0x0;
                }
                else {
                  unaff_r5 = (int *)0x0;
                  piVar3 = unaff_r8;
                  do {
                    if (*(int *)(iVar1 + 0x40) == 0) goto LAB_00099a58;
                    piVar6 = (int *)((int)unaff_r8 / 2);
                    func_0x00e97d5c(&uStack_2a0,0x1f);
                    iVar4 = (*(code *)*puStack_29c)(uStack_2a0,piVar6);
                    if (iVar4 == 0) goto LAB_00099a58;
                    if (fVar5 == *(float *)(iVar4 + 0x50)) break;
                    if (NAN(fVar5) || NAN(*(float *)(iVar4 + 0x50))) {
                      piVar3 = piVar6;
                    }
                    else {
                      unaff_r5 = piVar6;
                    }
                    piVar6 = unaff_r5;
                    unaff_r8 = (int *)((int)piVar6 + (int)piVar3);
                    unaff_r5 = piVar6;
                  } while (1 < (int)piVar3 - (int)piVar6);
                }
                if (*(int *)(iVar1 + 0x40) != 0) {
                  func_0x00e97d5c(&uStack_2a0,0x1d);
                  piVar6 = (int *)((int)piVar6 + 1);
                  pcVar12 = (code *)*puStack_29c;
LAB_00099a46:
                  (*pcVar12)(uStack_2a0,piVar6,unaff_r6);
                  return 1;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00099a58:
  uVar20 = func_0x00e899f0();
  uStack_324 = (undefined4)((ulonglong)uVar20 >> 0x20);
  iStack_35c = (int)uVar20;
  uStack_2a4 = 0x99a5d;
  ppiStack_338 = &piStack_2a8;
  puStack_330 = (undefined1 *)&uStack_3b0;
  iVar4 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar2 = 0x141c79c;
  piStack_308 = piStack_290;
  uStack_30c = uStack_298._4_4_;
  uStack_310 = (undefined4)uStack_298;
  uStack_318 = uStack_2a0;
  puStack_314 = puStack_29c;
  uVar11 = (uint)bRam0141c79c;
  puStack_340 = PTR____gxx_personality_sj0_0127c070;
  iStack_33c = _DAT_00099e0c + 0x99ada;
  iStack_334 = (_DAT_00099e10 | 1) + 0x99ae2;
  uStack_320 = extraout_r2_01;
  uStack_31c = extraout_r3;
  iStack_304 = iVar4;
  uStack_300 = unaff_d8;
  uStack_2f8 = unaff_d9;
  uStack_2f0 = uVar8;
  uStack_2ec = uVar17;
  uStack_2e8 = uVar18;
  piStack_2e4 = piVar19;
  uStack_2e0 = unaff_d12;
  uStack_2d8 = unaff_d13;
  uStack_2d0 = unaff_d14;
  uStack_2c8 = unaff_d15;
  piStack_2c0 = unaff_r8;
  iStack_2b8 = iVar1;
  piStack_2b4 = piVar6;
  piStack_2b0 = unaff_r5;
  piStack_2ac = piVar3;
  piStack_2a8 = aiStack_278;
  func_0x00e0bfbc(auStack_358);
  if (uVar11 == 0) {
    uStack_354 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x481);
    *(undefined4 *)PTR_DAT_0127d1fc = uVar8;
    uStack_354 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_354 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000292);
    *(undefined4 *)PTR_DAT_0127d2d0 = uVar8;
    uStack_354 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000293);
    *(undefined4 *)PTR_DAT_0127d1b0 = uVar8;
    uStack_354 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000294);
    *(undefined4 *)PTR_DAT_0127d164 = uVar8;
    bRam0141c79c = 1;
  }
  uStack_378 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_374 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_370 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_37c = 0;
  if (*(int *)(iStack_35c + 0x44) == 0) {
LAB_00099ddc:
    uStack_354 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar2 = 0xffffffff;
    uStack_354 = 0xffffffff;
    func_0x00e97d5c(&uStack_364,8);
    uVar11 = uStack_318;
    uStack_354 = 0xffffffff;
    uStack_3b0 = uStack_318;
    puStack_3ac = puStack_314;
    uStack_3a8 = uStack_310;
    uStack_3a4 = uStack_30c;
    piStack_3a0 = piStack_308;
    puStack_39c = puStack_360;
    (*(code *)*puStack_360)(uStack_364,uStack_324,uStack_320,uStack_31c);
    if (*(int *)(iStack_35c + 0x44) != 0) {
      if (*(char *)(*(int *)(iStack_35c + 0x44) + 0x41) != '\0') goto LAB_00099d4e;
      if (*(int *)(iStack_35c + 0x3c) != 0) {
        uStack_354 = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_37c,*(int *)(iStack_35c + 0x3c),*(undefined4 *)PTR_DAT_0127d2d0);
        puStack_394 = (undefined4 *)PTR_DAT_0127d164;
        puStack_398 = (undefined4 *)PTR_DAT_0127d1b0;
        do {
          do {
            uStack_354 = 5;
            iVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_37c,*puStack_394);
            if (iVar1 != 1) goto LAB_00099dac;
            uStack_354 = 6;
            iVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_37c,*puStack_398);
            if (iVar1 == 0) {
              uStack_354 = 1;
              func_0x00e899f0();
              iVar1 = extraout_r2_02;
            }
            uStack_354 = 2;
            iStack_390 = iVar1;
            iVar1 = UIControl::get_Enable(iVar1,0);
          } while (iVar1 == 0);
          uStack_354 = 3;
          func_0x00e97d5c(&uStack_36c,8,iStack_390);
          uStack_354 = 4;
          uStack_3b0 = uStack_318;
          puStack_3ac = puStack_314;
          uStack_3a8 = uStack_310;
          uStack_3a4 = uStack_30c;
          piStack_3a0 = piStack_308;
          puStack_39c = puStack_368;
          iVar1 = (*(code *)*puStack_368)(uStack_36c,uStack_324,uStack_320,uStack_31c);
        } while (iVar1 == 0);
        iVar1 = 1;
        iVar7 = 0x81;
        while( true ) {
          uVar2 = 0;
          iVar4 = *(int *)PTR____stack_chk_guard_0127c00c;
          uVar11 = 0xffffffff;
          uStack_38c = uStack_37c;
          uStack_388 = uStack_378;
          uStack_384 = uStack_374;
          uStack_380 = uStack_370;
          uStack_354 = 0xffffffff;
          iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1fc);
          if (iVar9 == 0) break;
          uStack_354 = 0xffffffff;
          func_0x00e97d9c(&uStack_364,0,*(undefined4 *)PTR_DAT_0127c314);
          uStack_354 = 0xffffffff;
          (*(code *)*puStack_360)(uStack_364);
          if ((iVar7 == 0x71) || (iVar7 != 0x81)) {
LAB_00099d4e:
            uStack_354 = 0xffffffff;
            uStack_3b0 = uStack_318;
            puStack_3ac = puStack_314;
            uStack_3a8 = uStack_310;
            uStack_3a4 = uStack_30c;
            piStack_3a0 = piStack_308;
            iVar1 = UIPanelX::HandleInput(iStack_35c,uStack_324,uStack_320,uStack_31c);
          }
          func_0x00e0bfa4(auStack_358);
          if (iVar4 == iStack_304) {
            return iVar1;
          }
          func_0x00e0bf54();
LAB_00099dac:
          iVar7 = 0x71;
          iVar1 = 0;
        }
        goto LAB_00099dee;
      }
      goto LAB_00099ddc;
    }
  }
  uStack_354 = uVar2;
  func_0x00e899f0();
LAB_00099dee:
  uStack_354 = uVar11;
  func_0x00e899f0();
  uStack_354 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_354 = 0xffffffff;
  func_0x00085808(uVar2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UISliderStage__Sort (UISliderStage_o* __this, UISliderStage_UIStageIcon_o* icon, const MethodInfo* method);
// RVA 0x958e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 UISliderStage::Sort(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_r2;
  int extraout_r2_00;
  int iVar5;
  undefined4 extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r3;
  uint uVar6;
  code *pcVar7;
  undefined4 unaff_r8;
  undefined4 uVar8;
  float fVar9;
  undefined8 unaff_d8;
  undefined8 uVar10;
  undefined8 uVar11;
  uint uStack_140;
  undefined4 *puStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 *puStack_12c;
  undefined4 *puStack_128;
  undefined4 *puStack_124;
  int iStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  int iStack_ec;
  undefined1 auStack_e8 [4];
  uint uStack_e4;
  undefined *puStack_d0;
  int iStack_cc;
  int **ppiStack_c8;
  int iStack_c4;
  undefined1 *puStack_c0;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  uint uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined8 uStack_90;
  int *piStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 *puStack_2c;
  
  uVar4 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  uVar10 = unaff_d8;
  if (*(int *)(param_1 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_30,0x14);
    iVar1 = (*(code *)*puStack_2c)(uStack_30);
    if (iVar1 == 0) {
      if (*(int *)(param_1 + 0x40) != 0) {
        func_0x00e97d5c(&uStack_30,0x16);
        (*(code *)*puStack_2c)(uStack_30,param_2);
        return 1;
      }
    }
    else {
      iVar1 = extraout_r2;
      if (param_2 != 0) {
        iVar1 = *(int *)(param_1 + 0x40);
      }
      if (param_2 != 0 && iVar1 != 0) {
        fVar9 = *(float *)(param_2 + 0x50);
        uVar10 = CONCAT44(uVar4,fVar9);
        func_0x00e97d5c(&uStack_30,0x14);
        iVar1 = (*(code *)*puStack_2c)(uStack_30);
        if (*(int *)(param_1 + 0x40) != 0) {
          func_0x00e97d5c(&uStack_30,0x1f);
          iVar2 = (*(code *)*puStack_2c)(uStack_30,0);
          iVar5 = extraout_r2_00;
          if (iVar2 != 0) {
            iVar5 = *(int *)(param_1 + 0x40);
          }
          if (iVar2 != 0 && iVar5 != 0) {
            if (fVar9 <= *(float *)(iVar2 + 0x50)) {
              func_0x00e97d5c(&uStack_30,0x1d);
              iVar1 = 0;
              pcVar7 = (code *)*puStack_2c;
              goto LAB_00099a46;
            }
            iVar5 = iVar1 + -1;
            func_0x00e97d5c(&uStack_30,0x1f);
            iVar2 = (*(code *)*puStack_2c)(uStack_30,iVar5);
            if (iVar2 != 0) {
              if (*(float *)(iVar2 + 0x50) <= fVar9) {
                if (*(int *)(param_1 + 0x40) != 0) {
                  func_0x00e97d5c(&uStack_30,0x1d);
                  pcVar7 = (code *)*puStack_2c;
                  goto LAB_00099a46;
                }
              }
              else {
                if (iVar5 < 2) {
                  iVar1 = 0;
                }
                else {
                  iVar2 = 0;
                  iVar3 = iVar5;
                  do {
                    if (*(int *)(param_1 + 0x40) == 0) goto LAB_00099a58;
                    iVar1 = iVar3 / 2;
                    func_0x00e97d5c(&uStack_30,0x1f);
                    iVar3 = (*(code *)*puStack_2c)(uStack_30,iVar1);
                    if (iVar3 == 0) goto LAB_00099a58;
                    if (fVar9 == *(float *)(iVar3 + 0x50)) break;
                    if (NAN(fVar9) || NAN(*(float *)(iVar3 + 0x50))) {
                      iVar5 = iVar1;
                    }
                    else {
                      iVar2 = iVar1;
                    }
                    iVar1 = iVar2;
                    iVar3 = iVar1 + iVar5;
                    iVar2 = iVar1;
                  } while (1 < iVar5 - iVar1);
                }
                if (*(int *)(param_1 + 0x40) != 0) {
                  func_0x00e97d5c(&uStack_30,0x1d);
                  iVar1 = iVar1 + 1;
                  pcVar7 = (code *)*puStack_2c;
LAB_00099a46:
                  (*pcVar7)(uStack_30,iVar1,param_2);
                  return 1;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00099a58:
  uVar11 = func_0x00e899f0();
  uStack_b4 = (undefined4)((ulonglong)uVar11 >> 0x20);
  iStack_ec = (int)uVar11;
  uStack_34 = 0x99a5d;
  ppiStack_c8 = &piStack_38;
  puStack_c0 = (undefined1 *)&uStack_140;
  uStack_a0 = (undefined4)unaff_d8;
  iVar1 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar8 = 0x141c79c;
  uStack_a8 = uStack_30;
  puStack_a4 = puStack_2c;
  uVar6 = (uint)bRam0141c79c;
  puStack_d0 = PTR____gxx_personality_sj0_0127c070;
  iStack_cc = _DAT_00099e0c + 0x99ada;
  iStack_c4 = (_DAT_00099e10 | 1) + 0x99ae2;
  uStack_b0 = extraout_r2_01;
  uStack_ac = extraout_r3;
  uStack_9c = uVar4;
  uStack_98 = unaff_r8;
  iStack_94 = iVar1;
  uStack_90 = uVar10;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_e8);
  if (uVar6 == 0) {
    uStack_e4 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x481);
    *(undefined4 *)PTR_DAT_0127d1fc = uVar4;
    uStack_e4 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_e4 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000292);
    *(undefined4 *)PTR_DAT_0127d2d0 = uVar4;
    uStack_e4 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000293);
    *(undefined4 *)PTR_DAT_0127d1b0 = uVar4;
    uStack_e4 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000294);
    *(undefined4 *)PTR_DAT_0127d164 = uVar4;
    bRam0141c79c = 1;
  }
  uStack_108 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_104 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_10c = 0;
  if (*(int *)(iStack_ec + 0x44) == 0) {
LAB_00099ddc:
    uStack_e4 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar8 = 0xffffffff;
    uStack_e4 = 0xffffffff;
    func_0x00e97d5c(&uStack_f4,8);
    uVar6 = uStack_a8;
    uStack_e4 = 0xffffffff;
    uStack_140 = uStack_a8;
    puStack_13c = puStack_a4;
    uStack_138 = uStack_a0;
    uStack_134 = uStack_9c;
    uStack_130 = uStack_98;
    puStack_12c = puStack_f0;
    (*(code *)*puStack_f0)(uStack_f4,uStack_b4,uStack_b0,uStack_ac);
    if (*(int *)(iStack_ec + 0x44) != 0) {
      if (*(char *)(*(int *)(iStack_ec + 0x44) + 0x41) != '\0') goto LAB_00099d4e;
      if (*(int *)(iStack_ec + 0x3c) != 0) {
        uStack_e4 = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_10c,*(int *)(iStack_ec + 0x3c),*(undefined4 *)PTR_DAT_0127d2d0);
        puStack_124 = (undefined4 *)PTR_DAT_0127d164;
        puStack_128 = (undefined4 *)PTR_DAT_0127d1b0;
        do {
          do {
            uStack_e4 = 5;
            iVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_10c,*puStack_124);
            if (iVar1 != 1) goto LAB_00099dac;
            uStack_e4 = 6;
            iVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_10c,*puStack_128);
            if (iVar1 == 0) {
              uStack_e4 = 1;
              func_0x00e899f0();
              iVar1 = extraout_r2_02;
            }
            uStack_e4 = 2;
            iStack_120 = iVar1;
            iVar1 = UIControl::get_Enable(iVar1,0);
          } while (iVar1 == 0);
          uStack_e4 = 3;
          func_0x00e97d5c(&uStack_fc,8,iStack_120);
          uStack_e4 = 4;
          uStack_140 = uStack_a8;
          puStack_13c = puStack_a4;
          uStack_138 = uStack_a0;
          uStack_134 = uStack_9c;
          uStack_130 = uStack_98;
          puStack_12c = puStack_f8;
          iVar1 = (*(code *)*puStack_f8)(uStack_fc,uStack_b4,uStack_b0,uStack_ac);
        } while (iVar1 == 0);
        uVar4 = 1;
        iVar5 = 0x81;
        while( true ) {
          uVar8 = 0;
          iVar1 = *(int *)PTR____stack_chk_guard_0127c00c;
          uVar6 = 0xffffffff;
          uStack_11c = uStack_10c;
          uStack_118 = uStack_108;
          uStack_114 = uStack_104;
          uStack_110 = uStack_100;
          uStack_e4 = 0xffffffff;
          iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1fc);
          if (iVar2 == 0) break;
          uStack_e4 = 0xffffffff;
          func_0x00e97d9c(&uStack_f4,0,*(undefined4 *)PTR_DAT_0127c314);
          uStack_e4 = 0xffffffff;
          (*(code *)*puStack_f0)(uStack_f4);
          if ((iVar5 == 0x71) || (iVar5 != 0x81)) {
LAB_00099d4e:
            uStack_e4 = 0xffffffff;
            uStack_140 = uStack_a8;
            puStack_13c = puStack_a4;
            uStack_138 = uStack_a0;
            uStack_134 = uStack_9c;
            uStack_130 = uStack_98;
            uVar4 = UIPanelX::HandleInput(iStack_ec,uStack_b4,uStack_b0,uStack_ac);
          }
          func_0x00e0bfa4(auStack_e8);
          if (iVar1 == iStack_94) {
            return uVar4;
          }
          func_0x00e0bf54();
LAB_00099dac:
          iVar5 = 0x71;
          uVar4 = 0;
        }
        goto LAB_00099dee;
      }
      goto LAB_00099ddc;
    }
  }
  uStack_e4 = uVar8;
  func_0x00e899f0();
LAB_00099dee:
  uStack_e4 = uVar6;
  func_0x00e899f0();
  uStack_e4 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_e4 = 0xffffffff;
  func_0x00085808(uVar8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UISliderStage__HandleInput (UISliderStage_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x95a5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
UISliderStage::HandleInput
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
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
  iVar6 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar5 = 0x141c79c;
  uStack_68 = param_9;
  uStack_6c = param_8;
  uStack_70 = param_7;
  uStack_78 = param_5;
  uStack_74 = param_6;
  uVar3 = (uint)bRam0141c79c;
  puStack_a0 = PTR____gxx_personality_sj0_0127c070;
  iStack_9c = _DAT_00099e0c + 0x99ada;
  iStack_94 = (_DAT_00099e10 | 1) + 0x99ae2;
  iStack_bc = param_1;
  uStack_84 = param_2;
  uStack_80 = param_3;
  uStack_7c = param_4;
  uStack_64 = iVar6;
  func_0x00e0bfbc(auStack_b8);
  if (uVar3 == 0) {
    uStack_b4 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0x481);
    *(undefined4 *)PTR_DAT_0127d1fc = uVar1;
    uStack_b4 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    uStack_b4 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000292);
    *(undefined4 *)PTR_DAT_0127d2d0 = uVar1;
    uStack_b4 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000293);
    *(undefined4 *)PTR_DAT_0127d1b0 = uVar1;
    uStack_b4 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000294);
    *(undefined4 *)PTR_DAT_0127d164 = uVar1;
    bRam0141c79c = 1;
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (*(int *)(iStack_bc + 0x44) == 0) {
LAB_00099ddc:
    uStack_b4 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar5 = 0xffffffff;
    uStack_b4 = 0xffffffff;
    func_0x00e97d5c(&uStack_c4,8);
    uVar3 = uStack_78;
    uStack_b4 = 0xffffffff;
    uStack_110 = uStack_78;
    uStack_10c = uStack_74;
    uStack_108 = uStack_70;
    uStack_104 = uStack_6c;
    uStack_100 = uStack_68;
    puStack_fc = puStack_c0;
    (*(code *)*puStack_c0)(uStack_c4,uStack_84,uStack_80,uStack_7c);
    if (*(int *)(iStack_bc + 0x44) != 0) {
      if (*(char *)(*(int *)(iStack_bc + 0x44) + 0x41) != '\0') goto LAB_00099d4e;
      if (*(int *)(iStack_bc + 0x3c) != 0) {
        uStack_b4 = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_dc,*(int *)(iStack_bc + 0x3c),*(undefined4 *)PTR_DAT_0127d2d0);
        puStack_f4 = (undefined4 *)PTR_DAT_0127d164;
        puStack_f8 = (undefined4 *)PTR_DAT_0127d1b0;
        do {
          do {
            uStack_b4 = 5;
            iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_dc,*puStack_f4);
            if (iVar6 != 1) goto LAB_00099dac;
            uStack_b4 = 6;
            iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_dc,*puStack_f8);
            if (iVar6 == 0) {
              uStack_b4 = 1;
              func_0x00e899f0();
              iVar6 = extraout_r2;
            }
            uStack_b4 = 2;
            iStack_f0 = iVar6;
            iVar6 = UIControl::get_Enable(iVar6,0);
          } while (iVar6 == 0);
          uStack_b4 = 3;
          func_0x00e97d5c(&uStack_cc,8,iStack_f0);
          uStack_b4 = 4;
          uStack_110 = uStack_78;
          uStack_10c = uStack_74;
          uStack_108 = uStack_70;
          uStack_104 = uStack_6c;
          uStack_100 = uStack_68;
          puStack_fc = puStack_c8;
          iVar6 = (*(code *)*puStack_c8)(uStack_cc,uStack_84,uStack_80,uStack_7c);
        } while (iVar6 == 0);
        uVar1 = 1;
        iVar4 = 0x81;
        while( true ) {
          uVar5 = 0;
          iVar6 = *(int *)PTR____stack_chk_guard_0127c00c;
          uVar3 = 0xffffffff;
          uStack_ec = uStack_dc;
          uStack_e8 = uStack_d8;
          uStack_e4 = uStack_d4;
          uStack_e0 = uStack_d0;
          uStack_b4 = 0xffffffff;
          iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1fc);
          if (iVar2 == 0) break;
          uStack_b4 = 0xffffffff;
          func_0x00e97d9c(&uStack_c4,0,*(undefined4 *)PTR_DAT_0127c314);
          uStack_b4 = 0xffffffff;
          (*(code *)*puStack_c0)(uStack_c4);
          if ((iVar4 == 0x71) || (iVar4 != 0x81)) {
LAB_00099d4e:
            uStack_b4 = 0xffffffff;
            uStack_110 = uStack_78;
            uStack_10c = uStack_74;
            uStack_108 = uStack_70;
            uStack_104 = uStack_6c;
            uStack_100 = uStack_68;
            uVar1 = UIPanelX::HandleInput(iStack_bc,uStack_84,uStack_80,uStack_7c);
          }
          func_0x00e0bfa4(auStack_b8);
          if (iVar6 == uStack_64) {
            return uVar1;
          }
          func_0x00e0bf54();
LAB_00099dac:
          iVar4 = 0x71;
          uVar1 = 0;
        }
        goto LAB_00099dee;
      }
      goto LAB_00099ddc;
    }
  }
  uStack_b4 = uVar5;
  func_0x00e899f0();
LAB_00099dee:
  uStack_b4 = uVar3;
  func_0x00e899f0();
  uStack_b4 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_b4 = 0xffffffff;
  func_0x00085808(uVar5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStage__HandleEvent (UISliderStage_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x95e14

void UISliderStage::HandleEvent
               (int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  
  if (cRam0141c7a0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c7a0 = '\x01';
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



