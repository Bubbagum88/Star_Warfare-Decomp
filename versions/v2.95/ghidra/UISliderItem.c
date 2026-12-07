// UISliderItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UISliderItem___ctor (UISliderItem_o* __this, const MethodInfo* method);
// RVA 0x8dd48

void UISliderItem::_ctor(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam0141c718 == '\0') {
    uVar3 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x477);
    *(undefined4 *)PTR_DAT_0127d33c = uVar3;
    uVar3 = func_0x00e8e864(0x80000281);
    *(undefined4 *)PTR_DAT_0127d2fc = uVar3;
    cRam0141c718 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
  UIScroller::_ctor();
  *(undefined4 *)(param_1 + 0x3c) = uVar3;
  puVar2 = PTR_DAT_0127d33c;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d33c);
  puVar1 = PTR_DAT_0127d2fc;
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127d2fc);
  *(undefined4 *)(param_1 + 0x54) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)puVar1);
  *(undefined4 *)(param_1 + 0x58) = uVar3;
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



// void UISliderItem___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x8de14

void UISliderItem::_cctor(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141c71c == '\0') {
    uVar1 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar1;
    uVar1 = func_0x00e8e7f8(0x478);
    *(undefined4 *)PTR_DAT_0127d3b4 = uVar1;
    iVar2 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127d388 = *(int *)(iVar2 + 0x30) + 0x370;
    cRam0141c71c = '\x01';
  }
  uVar1 = *(undefined4 *)PTR_DAT_0127d124;
  func_0x00e87108(uVar1);
  uVar1 = func_0x00e86138(uVar1,2,4);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            (0,uVar1,*(undefined4 *)PTR_DAT_0127d388,0);
  **(undefined4 **)(*(int *)PTR_DAT_0127d3b4 + 0x50) = uVar1;
  return;
}



// void UISliderItem__CreateBG (UISliderItem_o* __this, UnitUI_o* ui, int32_t BGIndex, const MethodInfo* method);
// RVA 0x8debc

void UISliderItem::CreateBG(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined1 *puVar6;
  int iVar7;
  undefined4 extraout_s0;
  undefined8 uVar8;
  undefined4 extraout_s1;
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  undefined1 **ppuStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  int iStack_64;
  undefined1 *puStack_60;
  undefined1 *puStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [16];
  undefined1 auStack_3c [16];
  undefined8 uStack_2c;
  undefined8 uStack_24;
  
  puVar6 = (undefined1 *)0x141c720;
  if (cRam0141c720 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d3b4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x478);
    *(int *)PTR_DAT_0127d3b4 = iVar1;
    cRam0141c720 = '\x01';
  }
  auVar9 = (undefined1  [16])0x0;
  uStack_2c = 0;
  uStack_24 = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127d3b4;
  }
  piVar2 = (int *)**(int **)(iVar1 + 0x50);
  if (piVar2 != (int *)0x0 && param_2 != 0) {
    puVar6 = auStack_3c;
    iVar1 = *(int *)(piVar2[2] + 8) * param_3;
    uStack_54 = (uint)*(byte *)((int)piVar2 + (iVar1 + 1) * *(int *)(*piVar2 + 0x80) + 0x10);
    uStack_50 = 0;
    UnitUI::GetModulePositionRect
              (puVar6,param_2,0,
               *(undefined1 *)((int)piVar2 + iVar1 * *(int *)(*piVar2 + 0x80) + 0x10));
    uStack_2c = auStack_3c._0_8_;
    uStack_24 = auStack_3c._8_8_;
    uVar3 = UnityEngine.Rect::get_width(&uStack_2c,0);
    uVar10 = auStack_3c._8_8_;
    uVar8 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
    *(int *)(param_1 + 0x5c) = (int)uVar8;
    uVar3 = UnityEngine.Rect::get_height((int)uVar8,&uStack_2c,0);
    auVar9._0_8_ = CONCAT44(uVar3,uVar3);
    auVar9._8_8_ = uVar10;
    uVar8 = FPToFixed(auVar9._0_8_,0,0,3,0x20);
    *(int *)(param_1 + 0x60) = (int)uVar8;
    iVar1 = Res2DManager::GetInstance((int)uVar8,0,0);
    if (iVar1 != 0) {
      puVar6 = *(undefined1 **)(iVar1 + 0x1c);
    }
    if (iVar1 != 0 && puVar6 != (undefined1 *)0x0) {
      if (*(uint *)(puVar6 + 0xc) < 0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(puVar6 + 0x60) != 0) {
        uStack_54 = 0;
        uStack_50 = 0;
        UnitUI::GetModulePositionRect(auStack_4c,*(int *)(puVar6 + 0x60),0,0);
        uVar3 = UnityEngine.Rect::get_width(&uStack_2c,0);
        uVar8 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
        *(int *)(param_1 + 100) = (int)uVar8;
        uVar3 = UnityEngine.Rect::get_height((int)uVar8,&uStack_2c,0);
        uVar8 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
        *(int *)(param_1 + 0x68) = (int)uVar8;
        *(int *)(param_1 + 0x38) = param_1;
        UIControl::set_Visible((int)uVar8,param_1,1,0);
        UIControl::set_Enable(param_1,1,0);
        return;
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  iVar4 = (int)uVar8;
  uStack_58 = 0x9203b;
  iVar1 = iVar4;
  if (iVar5 != 0) {
    iVar1 = *(int *)(iVar5 + 0x3c);
  }
  iStack_64 = param_1;
  puStack_60 = puVar6;
  puStack_5c = auStack_3c + 0x34;
  if (iVar5 != 0 && iVar1 != 0) {
    UIControl::SetParent(iVar1,iVar4,0);
    if (*(int *)(iVar5 + 0x40) != 0) {
      UIControl::SetParent(*(int *)(iVar5 + 0x40),iVar4,0);
      if ((*(int *)(iVar5 + 0x44) != 0) &&
         (UIControl::SetParent(*(int *)(iVar5 + 0x44),iVar4,0), *(int *)(iVar4 + 0x54) != 0)) {
        func_0x00e97d5c(&uStack_6c,0x16);
        (*(code *)*puStack_68)(uStack_6c,iVar5);
        return;
      }
    }
  }
  uVar10 = func_0x00e899f0();
  iVar1 = (int)uVar10;
  uStack_70 = 0x9208f;
  iVar7 = *(int *)(iVar1 + 0x3c);
  iStack_84 = param_3;
  iStack_78 = param_2;
  ppuStack_74 = &puStack_5c;
  if (iVar7 != 0) {
    *(undefined1 *)(iVar7 + 0x74) = 1;
    *(undefined4 *)(iVar7 + 0x4c) = 1;
    *(undefined4 *)(iVar7 + 0x58) = 0;
    *(int *)(iVar7 + 0x50) = (int)((ulonglong)uVar10 >> 0x20);
    *(undefined4 *)(iVar7 + 0x54) = extraout_r2;
    *(undefined4 *)(iVar7 + 0x70) = extraout_r3;
    uStack_88 = 0;
    uStack_8c = 0;
    iStack_80 = iVar5;
    iStack_7c = iVar4;
    UnityEngine.Vector2::_ctor(extraout_r3,&uStack_8c,0x41200000,0x41200000,0);
    uVar8 = CONCAT44(iStack_80,iStack_7c);
    auVar9._0_8_ = CONCAT44(uStack_88,uStack_8c);
    *(ulonglong *)(iVar7 + 0x8c) = CONCAT44(uStack_88,uStack_8c);
    iVar4 = *(int *)(iVar1 + 0x3c);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 0x84) = 0x3c83126f;
      UIControl::set_Rect(iVar4,uStack_6c,puStack_68,iStack_64,puStack_60,0);
      uVar8 = CONCAT44(iStack_80,iStack_7c);
      if (*(int *)(iVar1 + 0x3c) != 0) {
        UIControl::SetParent(*(int *)(iVar1 + 0x3c),iVar1,0);
        return;
      }
    }
  }
  iStack_80 = (int)((ulonglong)uVar8 >> 0x20);
  iStack_7c = (int)uVar8;
  iVar1 = func_0x00e899f0();
  uVar8 = auVar9._0_8_;
  iVar4 = *(int *)(iVar1 + 0x3c);
  uVar3 = extraout_s0;
  if (iVar4 != 0) {
    uVar8 = CONCAT44(extraout_r1,extraout_r1);
    uVar3 = *(undefined4 *)(iVar4 + 0x70);
  }
  uVar8 = FixedToFP(uVar8,0,0,0,0x20);
  uVar8 = FloatVectorMult(uVar8,CONCAT44(extraout_s1,uVar3),2,0x20);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 0x58) = (int)uVar8;
    *(char *)(iVar1 + 0x50) = (char)extraout_r1;
    return;
  }
  uVar8 = func_0x00e899f0();
  iVar1 = (int)uVar8;
  *(int *)(iVar1 + 0x40) = (int)((ulonglong)uVar8 >> 0x20);
  *(undefined4 *)(iVar1 + 0x44) = extraout_r2_00;
  *(undefined4 *)(iVar1 + 0x48) = extraout_r3_00;
  *(undefined1 ****)(iVar1 + 0x4c) = &ppuStack_74;
  return;
}



// void UISliderItem__Add (UISliderItem_o* __this, UISliderItem_UIGunIcon_o* control, const MethodInfo* method);
// RVA 0x8e03c

void UISliderItem::Add(int param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar2;
  undefined4 extraout_s0;
  undefined4 uVar3;
  undefined4 extraout_s1;
  undefined8 in_d16;
  undefined8 uVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  iVar1 = param_1;
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 0x3c);
  }
  if (param_2 != 0 && iVar1 != 0) {
    UIControl::SetParent(iVar1,param_1,0);
    if (*(int *)(param_2 + 0x40) != 0) {
      UIControl::SetParent(*(int *)(param_2 + 0x40),param_1,0);
      if ((*(int *)(param_2 + 0x44) != 0) &&
         (UIControl::SetParent(*(int *)(param_2 + 0x44),param_1,0), *(int *)(param_1 + 0x54) != 0))
      {
        func_0x00e97d5c(&iStack_18,0x16);
        (*(code *)*puStack_14)(iStack_18,param_2);
        return;
      }
    }
  }
  uVar4 = func_0x00e899f0();
  iVar1 = (int)uVar4;
  uStack_1c = 0x9208f;
  iVar2 = *(int *)(iVar1 + 0x3c);
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x74) = 1;
    *(undefined4 *)(iVar2 + 0x4c) = 1;
    *(undefined4 *)(iVar2 + 0x58) = 0;
    *(int *)(iVar2 + 0x50) = (int)((ulonglong)uVar4 >> 0x20);
    *(undefined4 *)(iVar2 + 0x54) = extraout_r2;
    *(undefined4 *)(iVar2 + 0x70) = extraout_r3;
    uStack_34 = 0;
    uStack_38 = 0;
    UnityEngine.Vector2::_ctor(extraout_r3,&uStack_38,0x41200000,0x41200000,0);
    in_d16 = CONCAT44(uStack_34,uStack_38);
    *(undefined8 *)(iVar2 + 0x8c) = in_d16;
    iVar2 = *(int *)(iVar1 + 0x3c);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x84) = 0x3c83126f;
      UIControl::set_Rect(iVar2,iStack_18,puStack_14,unaff_r4,unaff_r5,0);
      if (*(int *)(iVar1 + 0x3c) != 0) {
        UIControl::SetParent(*(int *)(iVar1 + 0x3c),iVar1,0);
        return;
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iVar2 = *(int *)(iVar1 + 0x3c);
  uVar3 = extraout_s0;
  if (iVar2 != 0) {
    in_d16 = CONCAT44(extraout_r1,extraout_r1);
    uVar3 = *(undefined4 *)(iVar2 + 0x70);
  }
  uVar4 = FixedToFP(in_d16,0,0,0,0x20);
  uVar4 = FloatVectorMult(uVar4,CONCAT44(extraout_s1,uVar3),2,0x20);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x58) = (int)uVar4;
    *(char *)(iVar1 + 0x50) = (char)extraout_r1;
    return;
  }
  uVar4 = func_0x00e899f0();
  iVar1 = (int)uVar4;
  *(int *)(iVar1 + 0x40) = (int)((ulonglong)uVar4 >> 0x20);
  *(undefined4 *)(iVar1 + 0x44) = extraout_r2_00;
  *(undefined4 *)(iVar1 + 0x48) = extraout_r3_00;
  *(int ***)(iVar1 + 0x4c) = &piStack_20;
  return;
}



// void UISliderItem__SetScroller (UISliderItem_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x8e090

void UISliderItem::SetScroller
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 extraout_r1;
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar2;
  undefined4 extraout_s0;
  undefined4 uVar3;
  undefined4 extraout_s1;
  undefined8 in_d16;
  undefined8 uVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = *(int *)(param_1 + 0x3c);
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x74) = 1;
    *(undefined4 *)(iVar2 + 0x4c) = 1;
    *(undefined4 *)(iVar2 + 0x58) = 0;
    *(undefined4 *)(iVar2 + 0x50) = param_2;
    *(undefined4 *)(iVar2 + 0x54) = param_3;
    *(undefined4 *)(iVar2 + 0x70) = param_4;
    uStack_1c = 0;
    uStack_20 = 0;
    UnityEngine.Vector2::_ctor(param_4,&uStack_20,0x41200000,0x41200000,0);
    in_d16 = CONCAT44(uStack_1c,uStack_20);
    *(undefined8 *)(iVar2 + 0x8c) = in_d16;
    iVar2 = *(int *)(param_1 + 0x3c);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x84) = 0x3c83126f;
      UIControl::set_Rect(iVar2,param_5,param_6,param_7,param_8,0);
      if (*(int *)(param_1 + 0x3c) != 0) {
        UIControl::SetParent(*(int *)(param_1 + 0x3c),param_1,0);
        return;
      }
    }
  }
  iVar2 = func_0x00e899f0();
  iVar1 = *(int *)(iVar2 + 0x3c);
  uVar3 = extraout_s0;
  if (iVar1 != 0) {
    in_d16 = CONCAT44(extraout_r1,extraout_r1);
    uVar3 = *(undefined4 *)(iVar1 + 0x70);
  }
  uVar4 = FixedToFP(in_d16,0,0,0,0x20);
  uVar4 = FloatVectorMult(uVar4,CONCAT44(extraout_s1,uVar3),2,0x20);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x58) = (int)uVar4;
    *(char *)(iVar2 + 0x50) = (char)extraout_r1;
    return;
  }
  uVar4 = func_0x00e899f0();
  iVar2 = (int)uVar4;
  *(int *)(iVar2 + 0x40) = (int)((ulonglong)uVar4 >> 0x20);
  *(undefined4 *)(iVar2 + 0x44) = extraout_r2;
  *(undefined4 *)(iVar2 + 0x48) = extraout_r3;
  *(int *)(iVar2 + 0x4c) = (int)register0x00000054 + -8;
  return;
}



// void UISliderItem__SetSelection (UISliderItem_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x8e120

void UISliderItem::SetSelection(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r7;
  undefined8 in_d0;
  undefined8 in_d16;
  undefined8 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 != 0) {
    in_d16 = CONCAT44(param_2,param_2);
    in_d0 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),*(undefined4 *)(iVar1 + 0x70));
  }
  uVar2 = FixedToFP(in_d16,0,0,0,0x20);
  uVar2 = FloatVectorMult(uVar2,in_d0,2,0x20);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x58) = (int)uVar2;
    *(char *)(param_1 + 0x50) = (char)param_2;
    return;
  }
  uVar2 = func_0x00e899f0();
  iVar1 = (int)uVar2;
  *(int *)(iVar1 + 0x40) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(iVar1 + 0x44) = extraout_r2;
  *(undefined4 *)(iVar1 + 0x48) = extraout_r3;
  *(undefined4 *)(iVar1 + 0x4c) = unaff_r7;
  return;
}



// void UISliderItem__SetClipRect (UISliderItem_o* __this, UnityEngine_Rect_o clip, const MethodInfo* method);
// RVA 0x8e150

void UISliderItem::SetClipRect
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  *(undefined4 *)(param_1 + 0x40) = param_2;
  *(undefined4 *)(param_1 + 0x44) = param_3;
  *(undefined4 *)(param_1 + 0x48) = param_4;
  *(undefined4 *)(param_1 + 0x4c) = param_5;
  return;
}



// void UISliderItem__Clear (UISliderItem_o* __this, const MethodInfo* method);
// RVA 0x8e160

void UISliderItem::Clear(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  int iStack_28;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Clear();
  if (*(int *)(param_1 + 0x54) != 0) {
    func_0x00e97d5c(&uStack_14,0x17);
    (*(code *)*puStack_10)(uStack_14);
    if (*(int *)(param_1 + 0x58) != 0) {
      func_0x00e97d5c(&uStack_14,0x17);
      (*(code *)*puStack_10)(uStack_14);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  iStack_28 = param_1;
  if (*(int *)(iVar1 + 0x58) != 0) {
    iVar3 = 0;
    do {
      func_0x00e97d5c(&uStack_30,0x14);
      iVar2 = (*(code *)*puStack_2c)(uStack_30);
      if (iVar2 <= iVar3) goto LAB_0009221a;
      if (*(char *)(iVar1 + 0x78) == '\0') {
        if (*(int *)(iVar1 + 0x58) == 0) break;
        func_0x00e97d5c(&uStack_30,0x14);
        iVar2 = (*(code *)*puStack_2c)(uStack_30);
        if (iVar3 == iVar2 + -1) goto LAB_000921e4;
      }
      else {
LAB_000921e4:
        if (*(int *)(iVar1 + 0x58) == 0) break;
        func_0x00e97d5c(&uStack_30,0x1f);
        iVar2 = (*(code *)*puStack_2c)(uStack_30,iVar3);
        if (iVar2 == 0) break;
        func_0x00e97d5c(&uStack_30,5);
        (*(code *)*puStack_2c)(uStack_30);
      }
      iVar3 = iVar3 + 1;
    } while (*(int *)(iVar1 + 0x58) != 0);
  }
  func_0x00e899f0();
LAB_0009221a:
  UIPanelX::Draw(iVar1);
  return;
}



// void UISliderItem__Draw (UISliderItem_o* __this, const MethodInfo* method);
// RVA 0x8e19c

void UISliderItem::Draw(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    iVar2 = 0;
    do {
      func_0x00e97d5c(&uStack_1c,0x14);
      iVar1 = (*(code *)*puStack_18)(uStack_1c);
      if (iVar1 <= iVar2) goto LAB_0009221a;
      if (*(char *)(param_1 + 0x78) == '\0') {
        if (*(int *)(param_1 + 0x58) == 0) break;
        func_0x00e97d5c(&uStack_1c,0x14);
        iVar1 = (*(code *)*puStack_18)(uStack_1c);
        if (iVar2 == iVar1 + -1) goto LAB_000921e4;
      }
      else {
LAB_000921e4:
        if (*(int *)(param_1 + 0x58) == 0) break;
        func_0x00e97d5c(&uStack_1c,0x1f);
        iVar1 = (*(code *)*puStack_18)(uStack_1c,iVar2);
        if (iVar1 == 0) break;
        func_0x00e97d5c(&uStack_1c,5);
        (*(code *)*puStack_18)(uStack_1c);
      }
      iVar2 = iVar2 + 1;
    } while (*(int *)(param_1 + 0x58) != 0);
  }
  func_0x00e899f0();
LAB_0009221a:
  UIPanelX::Draw(param_1);
  return;
}



// void UISliderItem__Destory (UISliderItem_o* __this, const MethodInfo* method);
// RVA 0x8e224

/* WARNING: Removing unreachable block (ram,0x00092428) */
/* WARNING: Removing unreachable block (ram,0x00092562) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int UISliderItem::Destory(int param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 extraout_r2;
  int extraout_r3;
  int iVar13;
  int iVar14;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  uint extraout_s1_01;
  undefined4 extraout_s1_02;
  longlong lVar15;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined8 uVar16;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  ulonglong uVar17;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s5;
  undefined8 unaff_d9;
  undefined8 uVar18;
  undefined8 unaff_d11;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  double dVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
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
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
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
  undefined4 uStack_208;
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
  undefined8 uStack_1dc;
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
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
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
  int iStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141c724;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_110;
  iStack_78 = iRam000925d8 + 0x9225e;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam000925dc | 1) + 0x92270;
  iStack_9c = param_1;
  func_0x00e0bfbc(auStack_94);
  if (cVar2 == '\0') {
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x479);
    *(undefined4 *)PTR_DAT_0127d1ec = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000282);
    *(undefined4 *)PTR_DAT_0127d2c0 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000283);
    *(undefined4 *)PTR_DAT_0127d1a0 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000284);
    *(undefined4 *)PTR_DAT_0127d154 = uVar3;
    cRam0141c724 = '\x01';
  }
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_c4 = 0;
  uStack_d4 = 0;
  iStack_90 = 0xffffffff;
  uStack_c0 = uStack_d0;
  uStack_bc = uStack_cc;
  uStack_b8 = uStack_c8;
  UIPanelX::Destory(iStack_9c);
  if (*(int *)(iStack_9c + 0x54) == 0) {
LAB_00092454:
    uStack_98 = 0;
    if (*(int *)(iStack_9c + 0x58) == 0) {
LAB_00092584:
      iVar4 = func_0x00e0bfa4(auStack_94);
      return iVar4;
    }
    uStack_110 = 0;
    iStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_d4,*(int *)(iStack_9c + 0x58),*(undefined4 *)PTR_DAT_0127d2c0);
    puStack_108 = (undefined4 *)PTR_DAT_0127d154;
    puStack_10c = (undefined4 *)PTR_DAT_0127d1a0;
    while( true ) {
      iStack_90 = 7;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d4,*puStack_108);
      uVar3 = uStack_110;
      if (iVar4 != 1) break;
      iStack_90 = 8;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_d4,*puStack_10c);
      if (iVar4 != 0) {
        iStack_90 = 5;
        func_0x00e97d5c(&uStack_ac,7);
        iStack_90 = 6;
        (*(code *)*puStack_a8)(uStack_ac);
      }
    }
    iVar13 = -1;
    uStack_104 = uStack_d4;
    uStack_100 = uStack_d0;
    uStack_fc = uStack_cc;
    uStack_f8 = uStack_c8;
    iStack_90 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1ec);
    if (iVar4 == 0) goto LAB_000925c6;
    iStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
    iStack_90 = 0xffffffff;
    (*(code *)*puStack_a0)(uStack_a4);
    if (*(int *)(iStack_9c + 0x58) != 0) {
      iStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x17);
      iStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      goto LAB_00092584;
    }
LAB_000925a0:
    iStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    iStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_e4,*(int *)(iStack_9c + 0x54),*(undefined4 *)PTR_DAT_0127d2c0);
    uStack_c4 = uStack_e4;
    uStack_c0 = uStack_e0;
    uStack_bc = uStack_dc;
    uStack_b8 = uStack_d8;
    puStack_108 = (undefined4 *)PTR_DAT_0127d154;
    puStack_10c = (undefined4 *)PTR_DAT_0127d1a0;
    while( true ) {
      iStack_90 = 3;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c4,*puStack_108);
      if (iVar4 != 1) break;
      iStack_90 = 4;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_c4,*puStack_10c);
      if (iVar4 != 0) {
        iStack_90 = 1;
        func_0x00e97d5c(&uStack_b4,7);
        iStack_90 = 2;
        (*(code *)*puStack_b0)(uStack_b4);
      }
    }
    iVar13 = 0x53;
    uVar3 = 0xffffffff;
    uStack_f4 = uStack_c4;
    uStack_f0 = uStack_c0;
    uStack_ec = uStack_bc;
    uStack_e8 = uStack_b8;
    iStack_90 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1ec);
    if (iVar4 != 0) {
      iStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      if (*(int *)(iStack_9c + 0x54) != 0) {
        iStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a4,0x17);
        iStack_90 = 0xffffffff;
        (*(code *)*puStack_a0)(uStack_a4);
        goto LAB_00092454;
      }
      goto LAB_000925a0;
    }
  }
  iStack_90 = uVar3;
  func_0x00e899f0();
  iStack_90 = 0xffffffff;
  func_0x00085808(0);
  iStack_90 = 0xffffffff;
  func_0x00e0bfa0();
LAB_000925c6:
  iStack_90 = iVar13;
  func_0x00e899f0();
  iStack_90 = 0xffffffff;
  uVar26 = func_0x00085808(uVar3);
  iVar4 = (int)uVar26;
  *(undefined4 *)(extraout_r3 + 8) = extraout_r2;
  if (cRam0141c728 == '\0') {
    uVar3 = func_0x00e8e7f8(10,(int)((ulonglong)uVar26 >> 0x20),iVar13 << 9);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    uVar3 = func_0x00e8e7f8(0xf3);
    *(undefined4 *)PTR_DAT_0127cb6c = uVar3;
    cRam0141c728 = '\x01';
  }
  uStack_1cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_17c = 0;
  uStack_180 = 0;
  uStack_190 = 0;
  uStack_1a0 = 0;
  uStack_1b0 = 0;
  uStack_1c0 = 0;
  uStack_1d0 = 0;
  uStack_1bc = uStack_1cc;
  uStack_1b8 = uStack_1c8;
  uStack_1b4 = uStack_1c4;
  uStack_1ac = uStack_1cc;
  uStack_1a8 = uStack_1c8;
  uStack_1a4 = uStack_1c4;
  uStack_19c = uStack_1cc;
  uStack_198 = uStack_1c8;
  uStack_194 = uStack_1c4;
  uStack_18c = uStack_1cc;
  uStack_188 = uStack_1c8;
  uStack_184 = uStack_1c4;
  if (*(int *)(iVar4 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_178,6);
    (*(code *)*puStack_174)(uStack_178);
    if (*(int *)(iVar4 + 0x3c) != 0) {
      iVar13 = *(int *)PTR_DAT_0127c1ec;
      if (*(char *)(*(int *)(iVar4 + 0x3c) + 0x41) == '\0') {
        if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        System.DateTime::get_Now(&uStack_1e8,0,0);
        System.DateTime::op_Subtraction
                  (&uStack_1f0,0,uStack_1e8,uStack_1e4,uStack_1e0,*(undefined4 *)(iVar4 + 0x6c),
                   *(undefined4 *)(iVar4 + 0x70),*(undefined4 *)(iVar4 + 0x74),0);
        uStack_17c = uStack_1ec;
        uStack_180 = uStack_1f0;
        dVar24 = (double)System.TimeSpan::get_TotalSeconds(&uStack_180,0);
        if (5.0 < dVar24) {
          *(undefined1 *)(iVar4 + 0x78) = 0;
        }
      }
      else {
        if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        System.DateTime::get_Now(&uStack_1dc,0,0);
        *(undefined4 *)(iVar4 + 0x74) = uStack_1d4;
        *(undefined8 *)(iVar4 + 0x6c) = uStack_1dc;
        *(undefined1 *)(iVar4 + 0x78) = 1;
      }
      if (*(int *)(iVar4 + 0x58) != 0) {
        func_0x00e97d5c(&uStack_178,0x17);
        (*(code *)*puStack_174)(uStack_178);
        iVar13 = *(int *)(iVar4 + 0x3c);
        if ((iVar13 != 0) &&
           (UnityEngine.Mathf::Clamp
                      (0,*(undefined4 *)(iVar13 + 0x58),*(undefined4 *)(iVar13 + 0x50),
                       *(undefined4 *)(iVar13 + 0x54),0), *(int *)(iVar4 + 0x3c) != 0)) {
          iVar13 = iVar4 + 0x40;
          UnityEngine.Rect::get_x(iVar13,0);
          UnityEngine.Rect::get_width(iVar13,0);
          uVar3 = UnityEngine.Rect::get_y(iVar13,0);
          uVar5 = UnityEngine.Rect::get_height(iVar13,0);
          uVar26 = FloatVectorMult(CONCAT44(uVar5,uVar5),0x3f0000003f000000,2,0x20);
          if (*(int *)(iVar4 + 0x54) != 0) {
            func_0x00e97d5c(&uStack_178,0x14);
            iVar6 = (*(code *)*puStack_174)(uStack_178);
            puVar1 = PTR_DAT_0127cb6c;
            if (0 < iVar6) {
              uVar18 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar26,2);
              uVar26 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),_UNK_000928b4);
              iVar14 = 0;
              uVar21 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
              do {
                if (*(int *)(iVar4 + 0x54) == 0) goto LAB_00092e58;
                func_0x00e97d5c(&uStack_178,0x1f);
                iVar7 = (*(code *)*puStack_174)(uStack_178,iVar14);
                iVar8 = *(int *)(iVar4 + 0x3c);
                if (iVar8 == 0) goto LAB_00092e58;
                uVar5 = *(undefined4 *)(iVar8 + 0x70);
                uVar3 = UnityEngine.Mathf::Clamp
                                  (0,*(undefined4 *)(iVar8 + 0x58),*(undefined4 *)(iVar8 + 0x50),
                                   *(undefined4 *)(iVar8 + 0x54),0);
                uVar22 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
                uVar19 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 0x60)),0,0,0,0x20);
                uVar22 = FloatVectorMult(uVar22,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar5),
                                         2,0x20);
                uVar22 = FloatVectorAdd(uVar18,uVar22,2);
                uVar22 = FloatVectorSub(uVar22,CONCAT44(uVar3,uVar3),2,0x20);
                uVar25 = FloatVectorMult(uVar19,0xbf000000bf000000,2,0x20);
                uVar22 = FloatVectorAdd(uVar22,uVar25,2);
                fVar9 = (float)UnityEngine.Rect::get_y(iVar13,0);
                uVar19 = FloatVectorAdd(uVar19,uVar22,2);
                if (fVar9 <= (float)uVar19) {
                  uVar5 = *(undefined4 *)(iVar4 + 0x60);
                  uVar3 = UnityEngine.Rect::get_y(iVar13,0);
                  if (*(int *)(iVar4 + 0x3c) == 0) goto LAB_00092e58;
                  uVar19 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
                  uVar25 = FloatVectorMult(uVar21,CONCAT44(extraout_s1_02,
                                                           *(undefined4 *)
                                                            (*(int *)(iVar4 + 0x3c) + 0x70)),2,0x20)
                  ;
                  uVar19 = FloatVectorAdd(uVar22,uVar19,2);
                  lVar15 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar25,2);
                  if ((float)lVar15 < (float)uVar19) {
                    uVar5 = *(undefined4 *)(iVar4 + 0x60);
                    uVar3 = UnityEngine.Rect::get_y(iVar13,0);
                    if (*(int *)(iVar4 + 0x3c) == 0) goto LAB_00092e58;
                    uVar19 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
                    uVar25 = FloatVectorMult(uVar21,CONCAT44(extraout_s1_03,
                                                             *(undefined4 *)
                                                              (*(int *)(iVar4 + 0x3c) + 0x70)),2,
                                             0x20);
                    uVar22 = FloatVectorAdd(uVar22,uVar19,2);
                    uVar19 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar25,2);
                    uVar3 = UnityEngine.Rect::get_y(iVar13,0);
                    lVar15 = CONCAT44(extraout_s1_04,*(undefined4 *)(iVar4 + 0x60));
                    uVar22 = FloatVectorSub(uVar22,uVar19,2,0x20);
                    uVar19 = FixedToFP(lVar15,0,0,0,0x20);
                    uVar19 = FloatVectorSub(CONCAT44(uVar3,uVar3),uVar19,2,0x20);
                    uVar22 = FloatVectorAdd(uVar22,uVar19,2);
                  }
                }
                else {
                  uVar3 = UnityEngine.Rect::get_y(iVar13,0);
                  if (*(int *)(iVar4 + 0x3c) == 0) goto LAB_00092e58;
                  uVar19 = FloatVectorMult(uVar21,CONCAT44(extraout_s1_00,
                                                           *(undefined4 *)
                                                            (*(int *)(iVar4 + 0x3c) + 0x70)),2,0x20)
                  ;
                  uVar5 = UnityEngine.Rect::get_y(iVar13,0);
                  lVar15 = (ulonglong)extraout_s1_01 << 0x20;
                  uVar25 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar19,2);
                  uVar19 = FloatVectorSub(CONCAT44(uVar5,uVar5),uVar22,2,0x20);
                  uVar22 = FloatVectorSub(uVar25,uVar19,2,0x20);
                }
                uVar19 = FixedToFP(CONCAT44((int)((ulonglong)lVar15 >> 0x20),
                                            *(undefined4 *)(iVar4 + 0x60)),0,0,0,0x20);
                uVar19 = FloatVectorMult(uVar19,0x3f0000003f000000,2,0x20);
                uVar19 = FloatVectorAdd(uVar22,uVar19,2);
                uVar19 = FloatVectorSub(uVar18,uVar19,2,0x20);
                fVar9 = (float)UnityEngine.Rect::get_height(iVar13,0);
                uVar19 = FloatVectorAbsolute(uVar19,4);
                uVar25 = FixedToFP(CONCAT44(extraout_s5,*(undefined4 *)(iVar4 + 0x60)),0,0,0,0x20);
                uVar23 = FloatVectorSub(0x3f8000003f800000,CONCAT44(fVar9,(float)uVar19 / fVar9),2,
                                        0x20);
                uVar23 = FloatVectorMax(uVar26,uVar23,2,0x20);
                uVar19 = FixedToFP(CONCAT44((int)((ulonglong)uVar19 >> 0x20),
                                            *(undefined4 *)(iVar4 + 0x5c)),0,0,0,0x20);
                if (iVar7 == 0) goto LAB_00092e58;
                uVar20 = FloatVectorMult(uVar19,uVar23,2,0x20);
                iVar8 = *(int *)(iVar7 + 0x3c);
                uVar3 = UnityEngine.Rect::get_x(iVar13,0);
                uVar5 = UnityEngine.Rect::get_width(iVar13,0);
                uVar19 = FloatVectorAdd(CONCAT44(uVar3,uVar3),CONCAT44(uVar5,uVar5),2);
                uVar19 = FloatVectorSub(uVar19,uVar20,2,0x20);
                uStack_1fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                uStack_1f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                uStack_1f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                uStack_200 = 0;
                uVar16 = FixedToFP(CONCAT44((int)((ulonglong)uVar19 >> 0x20),
                                            *(undefined4 *)(iVar4 + 0x60)),0,0,0,0x20);
                UnityEngine.Rect::_ctor
                          ((int)uVar16,&uStack_200,(int)uVar19,(int)uVar22,(int)uVar20,(int)uVar16,0
                          );
                if (iVar8 == 0) goto LAB_00092e58;
                unaff_d11 = FloatVectorMult(uVar25,uVar23,2,0x20);
                UIImage::set_Rect(iVar8,uStack_200,uStack_1fc,uStack_1f8,uStack_1f4,0);
                iVar8 = *(int *)(iVar7 + 0x3c);
                uStack_204 = 0;
                uStack_208 = 0;
                UnityEngine.Vector2::_ctor(&uStack_208,(int)uVar20,(int)unaff_d11,0);
                if (iVar8 == 0) goto LAB_00092e58;
                UIImage::SetSize(iVar8,uStack_208,uStack_204,0);
                uVar3 = (undefined4)uVar23;
                uStack_214 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                uStack_210 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                uStack_20c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                iVar8 = *(int *)(iVar7 + 0x3c);
                uStack_218 = 0;
                UnityEngine.Color::_ctor(&uStack_218,uVar3,uVar3,uVar3,uVar3,0);
                if (iVar8 == 0) goto LAB_00092e58;
                UIImage::SetColor(iVar8,uStack_218,uStack_214,uStack_210,uStack_20c,0);
                if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_00092e58;
                iVar8 = *(int *)(iVar7 + 0x40);
                UIImage::get_Rect(&uStack_228,*(int *)(iVar7 + 0x3c),0);
                if (iVar8 == 0) goto LAB_00092e58;
                UIImage::set_Rect(iVar8,uStack_228,uStack_224,uStack_220,uStack_21c,0);
                uVar19 = FixedToFP(CONCAT44(extraout_s1_05,*(undefined4 *)(iVar4 + 100)),0,0,0,0x20)
                ;
                iVar8 = *(int *)(iVar7 + 0x40);
                uVar22 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(iVar4 + 0x68)),0,0,0,0x20);
                uStack_22c = 0;
                uStack_230 = 0;
                uVar19 = FloatVectorMult(uVar23,uVar19,2,0x20);
                uVar22 = FloatVectorMult(uVar23,uVar22,2,0x20);
                UnityEngine.Vector2::_ctor(&uStack_230,(int)uVar19,(int)uVar22,0);
                if (iVar8 == 0) goto LAB_00092e58;
                uVar5 = UIImage::SetSize(iVar8,uStack_230,uStack_22c,0);
                uStack_23c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                uStack_238 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                uStack_234 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                iVar8 = *(int *)(iVar7 + 0x40);
                uStack_240 = 0;
                UnityEngine.Color::_ctor(uVar5,&uStack_240,uVar3,uVar3,uVar3,uVar3,0);
                if (iVar8 == 0) goto LAB_00092e58;
                uVar5 = UIImage::SetColor(iVar8,uStack_240,uStack_23c,uStack_238,uStack_234,0);
                *(undefined4 *)(iVar7 + 0x4c) = uVar3;
                if (*(char *)(iVar7 + 0x48) != '\0') {
                  if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_00092e58;
                  iVar8 = *(int *)(iVar7 + 0x44);
                  UIImage::get_Rect(&uStack_250,*(int *)(iVar7 + 0x3c),0);
                  if (iVar8 == 0) goto LAB_00092e58;
                  UIImage::set_Rect(iVar8,uStack_250,uStack_24c,uStack_248,uStack_244,0);
                  uVar19 = FixedToFP(CONCAT44(extraout_s1_06,*(undefined4 *)(iVar4 + 100)),0,0,0,
                                     0x20);
                  iVar8 = *(int *)(iVar7 + 0x44);
                  uVar22 = FixedToFP(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar4 + 0x68)),0,0,0,
                                     0x20);
                  uStack_254 = 0;
                  uStack_258 = 0;
                  uVar19 = FloatVectorMult(uVar23,uVar19,2,0x20);
                  uVar22 = FloatVectorMult(uVar23,uVar22,2,0x20);
                  UnityEngine.Vector2::_ctor(&uStack_258,(int)uVar19,(int)uVar22,0);
                  if (iVar8 == 0) goto LAB_00092e58;
                  uVar5 = UIImage::SetSize(iVar8,uStack_258,uStack_254,0);
                  uStack_264 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                  uStack_260 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                  uStack_25c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                  iVar8 = *(int *)(iVar7 + 0x44);
                  uStack_268 = 0;
                  UnityEngine.Color::_ctor(uVar5,&uStack_268,uVar3,uVar3,uVar3,uVar3,0);
                  if (iVar8 == 0) goto LAB_00092e58;
                  UIImage::SetColor(iVar8,uStack_268,uStack_264,uStack_260,uStack_25c,0);
                  uVar19 = func_0x0008a690(*(undefined4 *)(iVar7 + 0x50),*(undefined4 *)puVar1);
                  iVar8 = (int)((ulonglong)uVar19 >> 0x20);
                  iVar10 = (int)uVar19;
                  if (iVar10 != 0) {
                    iVar8 = *(int *)(iVar7 + 0x44);
                  }
                  if (iVar10 == 0 || iVar8 == 0) goto LAB_00092e58;
                  uVar3 = *(undefined4 *)(iVar10 + 0x120);
                  UIControl::set_Visible(iVar8,1,0);
                  uVar19 = FixedToFP(CONCAT44(extraout_s1_07,*(undefined4 *)(iVar4 + 100)),0,0,0,
                                     0x20);
                  uVar19 = FloatVectorMult(uVar23,uVar19,2,0x20);
                  uVar16 = FPToFixed(uVar19,0,0,3,0x20);
                  uVar19 = FixedToFP(CONCAT44(extraout_s3_01,*(undefined4 *)(iVar4 + 0x68)),0,0,0,
                                     0x20);
                  uVar22 = FixedToFP(uVar16,0,0,0,0x20);
                  uVar23 = FloatVectorMult(uVar23,uVar19,2,0x20);
                  uVar19 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar3),
                                           uVar22,2,0x20);
                  fVar9 = (float)uVar19 / fRam00092e5c;
                  if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_00092e58;
                  UIImage::get_Rect(&uStack_278,*(int *)(iVar7 + 0x3c),0);
                  uStack_1a0 = uStack_278;
                  uStack_19c = uStack_274;
                  uStack_198 = uStack_270;
                  uStack_194 = uStack_26c;
                  uVar3 = UnityEngine.Rect::get_x(&uStack_1a0,0);
                  if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_00092e58;
                  UIImage::get_Rect(&uStack_288,*(int *)(iVar7 + 0x3c),0);
                  uStack_1b0 = uStack_288;
                  uStack_1ac = uStack_284;
                  uStack_1a8 = uStack_280;
                  uStack_1a4 = uStack_27c;
                  uVar5 = UnityEngine.Rect::get_width(&uStack_1b0,0);
                  if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_00092e58;
                  UIImage::get_Rect(&uStack_298,*(int *)(iVar7 + 0x3c),0);
                  uStack_1c0 = uStack_298;
                  uStack_1bc = uStack_294;
                  uStack_1b8 = uStack_290;
                  uStack_1b4 = uStack_28c;
                  uVar11 = UnityEngine.Rect::get_y(&uStack_1c0,0);
                  if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_00092e58;
                  uVar17 = FPToFixed(uVar23,0,0,3,0x20);
                  uVar19 = FPToFixed(CONCAT44((int)((ulonglong)uVar25 >> 0x20),fVar9),0,0,3,0x20);
                  UIImage::get_Rect(&uStack_2a8,*(int *)(iVar7 + 0x3c),0);
                  uVar25 = FloatVectorMult(CONCAT44(uVar5,uVar5),0x3f0000003f000000,2,0x20);
                  uStack_1d0 = uStack_2a8;
                  uStack_1cc = uStack_2a4;
                  uStack_1c8 = uStack_2a0;
                  uStack_1c4 = uStack_29c;
                  uVar5 = UnityEngine.Rect::get_height(&uStack_1d0,0);
                  iVar8 = (int)uVar16 - (int)uVar19;
                  uVar19 = FixedToFP((uVar17 << 0x20) + (uVar17 & 0xffffffff),0,0,0,0x20);
                  uVar23 = FloatVectorMult(CONCAT44(uVar5,uVar5),0x3f0000003f000000,2,0x20);
                  uVar22 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
                  uVar25 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar25,2);
                  uVar16 = FloatVectorMult(uVar19,0x3f0000003f000000,2,0x20);
                  uVar23 = FloatVectorAdd(CONCAT44(uVar11,uVar11),uVar23,2);
                  uVar22 = FloatVectorSub(uVar25,uVar22,2,0x20);
                  uVar25 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
                  uVar23 = FloatVectorSub(uVar23,uVar16,2,0x20);
                  UnityEngine.Rect::_ctor
                            ((int)uVar19,&uStack_190,(int)uVar22,(int)uVar23,(int)uVar25,(int)uVar19
                             ,0);
                  uVar3 = UnityEngine.Rect::get_xMin(iVar13,0);
                  uVar5 = UnityEngine.Rect::get_xMin(&uStack_190,0);
                  uVar3 = UnityEngine.Mathf::Max(0,uVar3,uVar5,0);
                  uVar5 = UnityEngine.Rect::get_xMax(iVar13,0);
                  uVar11 = UnityEngine.Rect::get_xMax(&uStack_190,0);
                  uVar5 = UnityEngine.Mathf::Min(0,uVar5,uVar11,0);
                  unaff_d11 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(uVar3,uVar3),2,0x20);
                  uVar5 = UnityEngine.Rect::get_yMin(iVar13,0);
                  uVar11 = UnityEngine.Rect::get_yMin(&uStack_190,0);
                  uVar5 = UnityEngine.Mathf::Max(0,uVar5,uVar11,0);
                  uVar11 = UnityEngine.Rect::get_yMax(iVar13,0);
                  uVar12 = UnityEngine.Rect::get_yMax(&uStack_190,0);
                  uVar11 = UnityEngine.Mathf::Min(0,uVar11,uVar12,0);
                  uVar19 = FloatVectorSub(CONCAT44(uVar11,uVar11),CONCAT44(uVar5,uVar5),2,0x20);
                  uStack_2b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                  uStack_2b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                  uStack_2ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                  iVar8 = *(int *)(iVar7 + 0x44);
                  uStack_2b8 = 0;
                  UnityEngine.Rect::_ctor
                            ((int)uVar19,&uStack_2b8,uVar3,uVar5,(int)unaff_d11,(int)uVar19,0);
                  if (iVar8 == 0) goto LAB_00092e58;
                  uVar5 = UIControlVisible::SetClip
                                    (iVar8,uStack_2b8,uStack_2b4,uStack_2b0,uStack_2ac,0);
                }
                UISliderItem.UIGunIcon::SetClip
                          (uVar5,iVar7,*(undefined4 *)(iVar4 + 0x40),*(undefined4 *)(iVar4 + 0x44),
                           *(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x4c));
                Sort(iVar4,iVar7);
                iVar14 = iVar14 + 1;
              } while (iVar14 < iVar6);
            }
            return iVar6;
          }
        }
      }
    }
  }
LAB_00092e58:
  iVar4 = func_0x00e899f0();
  return *(int *)(iVar4 + 0x120);
}



// void UISliderItem__Update (UISliderItem_o* __this, const MethodInfo* method);
// RVA 0x8e5e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int UISliderItem::Update(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  uint extraout_s1_01;
  undefined4 extraout_s1_02;
  longlong lVar13;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined8 uVar14;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  ulonglong uVar15;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s5;
  undefined8 unaff_d9;
  undefined8 uVar16;
  undefined8 unaff_d11;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  double dVar23;
  undefined8 uVar24;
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
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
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
  undefined8 uStack_cc;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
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
  undefined4 *puStack_64;
  
  if (cRam0141c728 == '\0') {
    uVar2 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar2;
    uVar2 = func_0x00e8e7f8(0xf3);
    *(undefined4 *)PTR_DAT_0127cb6c = uVar2;
    cRam0141c728 = '\x01';
  }
  uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_6c = 0;
  uStack_70 = 0;
  uStack_80 = 0;
  uStack_90 = 0;
  uStack_a0 = 0;
  uStack_b0 = 0;
  uStack_c0 = 0;
  uStack_ac = uStack_bc;
  uStack_a8 = uStack_b8;
  uStack_a4 = uStack_b4;
  uStack_9c = uStack_bc;
  uStack_98 = uStack_b8;
  uStack_94 = uStack_b4;
  uStack_8c = uStack_bc;
  uStack_88 = uStack_b8;
  uStack_84 = uStack_b4;
  uStack_7c = uStack_bc;
  uStack_78 = uStack_b8;
  uStack_74 = uStack_b4;
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_68,6);
    (*(code *)*puStack_64)(uStack_68);
    if (*(int *)(param_1 + 0x3c) != 0) {
      iVar3 = *(int *)PTR_DAT_0127c1ec;
      if (*(char *)(*(int *)(param_1 + 0x3c) + 0x41) == '\0') {
        if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        System.DateTime::get_Now(&uStack_d8,0,0);
        System.DateTime::op_Subtraction
                  (&uStack_e0,0,uStack_d8,uStack_d4,uStack_d0,*(undefined4 *)(param_1 + 0x6c),
                   *(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x74),0);
        uStack_6c = uStack_dc;
        uStack_70 = uStack_e0;
        dVar23 = (double)System.TimeSpan::get_TotalSeconds(&uStack_70,0);
        if (5.0 < dVar23) {
          *(undefined1 *)(param_1 + 0x78) = 0;
        }
      }
      else {
        if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        System.DateTime::get_Now(&uStack_cc,0,0);
        *(undefined4 *)(param_1 + 0x74) = uStack_c4;
        *(undefined8 *)(param_1 + 0x6c) = uStack_cc;
        *(undefined1 *)(param_1 + 0x78) = 1;
      }
      if (*(int *)(param_1 + 0x58) != 0) {
        func_0x00e97d5c(&uStack_68,0x17);
        (*(code *)*puStack_64)(uStack_68);
        iVar3 = *(int *)(param_1 + 0x3c);
        if ((iVar3 != 0) &&
           (UnityEngine.Mathf::Clamp
                      (0,*(undefined4 *)(iVar3 + 0x58),*(undefined4 *)(iVar3 + 0x50),
                       *(undefined4 *)(iVar3 + 0x54),0), *(int *)(param_1 + 0x3c) != 0)) {
          iVar3 = param_1 + 0x40;
          UnityEngine.Rect::get_x(iVar3,0);
          UnityEngine.Rect::get_width(iVar3,0);
          uVar2 = UnityEngine.Rect::get_y(iVar3,0);
          uVar4 = UnityEngine.Rect::get_height(iVar3,0);
          uVar17 = FloatVectorMult(CONCAT44(uVar4,uVar4),0x3f0000003f000000,2,0x20);
          if (*(int *)(param_1 + 0x54) != 0) {
            func_0x00e97d5c(&uStack_68,0x14);
            iVar5 = (*(code *)*puStack_64)(uStack_68);
            puVar1 = PTR_DAT_0127cb6c;
            if (0 < iVar5) {
              uVar16 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar17,2);
              uVar17 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),_UNK_000928b4);
              iVar12 = 0;
              uVar20 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
              do {
                if (*(int *)(param_1 + 0x54) == 0) goto LAB_00092e58;
                func_0x00e97d5c(&uStack_68,0x1f);
                iVar6 = (*(code *)*puStack_64)(uStack_68,iVar12);
                iVar7 = *(int *)(param_1 + 0x3c);
                if (iVar7 == 0) goto LAB_00092e58;
                uVar4 = *(undefined4 *)(iVar7 + 0x70);
                uVar2 = UnityEngine.Mathf::Clamp
                                  (0,*(undefined4 *)(iVar7 + 0x58),*(undefined4 *)(iVar7 + 0x50),
                                   *(undefined4 *)(iVar7 + 0x54),0);
                uVar21 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
                uVar18 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x60)),0,0,0,0x20)
                ;
                uVar21 = FloatVectorMult(uVar21,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar4),
                                         2,0x20);
                uVar21 = FloatVectorAdd(uVar16,uVar21,2);
                uVar21 = FloatVectorSub(uVar21,CONCAT44(uVar2,uVar2),2,0x20);
                uVar24 = FloatVectorMult(uVar18,0xbf000000bf000000,2,0x20);
                uVar21 = FloatVectorAdd(uVar21,uVar24,2);
                fVar8 = (float)UnityEngine.Rect::get_y(iVar3,0);
                uVar18 = FloatVectorAdd(uVar18,uVar21,2);
                if (fVar8 <= (float)uVar18) {
                  uVar4 = *(undefined4 *)(param_1 + 0x60);
                  uVar2 = UnityEngine.Rect::get_y(iVar3,0);
                  if (*(int *)(param_1 + 0x3c) == 0) goto LAB_00092e58;
                  uVar18 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
                  uVar24 = FloatVectorMult(uVar20,CONCAT44(extraout_s1_02,
                                                           *(undefined4 *)
                                                            (*(int *)(param_1 + 0x3c) + 0x70)),2,
                                           0x20);
                  uVar18 = FloatVectorAdd(uVar21,uVar18,2);
                  lVar13 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar24,2);
                  if ((float)lVar13 < (float)uVar18) {
                    uVar4 = *(undefined4 *)(param_1 + 0x60);
                    uVar2 = UnityEngine.Rect::get_y(iVar3,0);
                    if (*(int *)(param_1 + 0x3c) == 0) goto LAB_00092e58;
                    uVar18 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
                    uVar24 = FloatVectorMult(uVar20,CONCAT44(extraout_s1_03,
                                                             *(undefined4 *)
                                                              (*(int *)(param_1 + 0x3c) + 0x70)),2,
                                             0x20);
                    uVar21 = FloatVectorAdd(uVar21,uVar18,2);
                    uVar18 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar24,2);
                    uVar2 = UnityEngine.Rect::get_y(iVar3,0);
                    lVar13 = CONCAT44(extraout_s1_04,*(undefined4 *)(param_1 + 0x60));
                    uVar21 = FloatVectorSub(uVar21,uVar18,2,0x20);
                    uVar18 = FixedToFP(lVar13,0,0,0,0x20);
                    uVar18 = FloatVectorSub(CONCAT44(uVar2,uVar2),uVar18,2,0x20);
                    uVar21 = FloatVectorAdd(uVar21,uVar18,2);
                  }
                }
                else {
                  uVar2 = UnityEngine.Rect::get_y(iVar3,0);
                  if (*(int *)(param_1 + 0x3c) == 0) goto LAB_00092e58;
                  uVar18 = FloatVectorMult(uVar20,CONCAT44(extraout_s1_00,
                                                           *(undefined4 *)
                                                            (*(int *)(param_1 + 0x3c) + 0x70)),2,
                                           0x20);
                  uVar4 = UnityEngine.Rect::get_y(iVar3,0);
                  lVar13 = (ulonglong)extraout_s1_01 << 0x20;
                  uVar24 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar18,2);
                  uVar18 = FloatVectorSub(CONCAT44(uVar4,uVar4),uVar21,2,0x20);
                  uVar21 = FloatVectorSub(uVar24,uVar18,2,0x20);
                }
                uVar18 = FixedToFP(CONCAT44((int)((ulonglong)lVar13 >> 0x20),
                                            *(undefined4 *)(param_1 + 0x60)),0,0,0,0x20);
                uVar18 = FloatVectorMult(uVar18,0x3f0000003f000000,2,0x20);
                uVar18 = FloatVectorAdd(uVar21,uVar18,2);
                uVar18 = FloatVectorSub(uVar16,uVar18,2,0x20);
                fVar8 = (float)UnityEngine.Rect::get_height(iVar3,0);
                uVar18 = FloatVectorAbsolute(uVar18,4);
                uVar24 = FixedToFP(CONCAT44(extraout_s5,*(undefined4 *)(param_1 + 0x60)),0,0,0,0x20)
                ;
                uVar22 = FloatVectorSub(0x3f8000003f800000,CONCAT44(fVar8,(float)uVar18 / fVar8),2,
                                        0x20);
                uVar22 = FloatVectorMax(uVar17,uVar22,2,0x20);
                uVar18 = FixedToFP(CONCAT44((int)((ulonglong)uVar18 >> 0x20),
                                            *(undefined4 *)(param_1 + 0x5c)),0,0,0,0x20);
                if (iVar6 == 0) goto LAB_00092e58;
                uVar19 = FloatVectorMult(uVar18,uVar22,2,0x20);
                iVar7 = *(int *)(iVar6 + 0x3c);
                uVar2 = UnityEngine.Rect::get_x(iVar3,0);
                uVar4 = UnityEngine.Rect::get_width(iVar3,0);
                uVar18 = FloatVectorAdd(CONCAT44(uVar2,uVar2),CONCAT44(uVar4,uVar4),2);
                uVar18 = FloatVectorSub(uVar18,uVar19,2,0x20);
                uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                uStack_f0 = 0;
                uVar14 = FixedToFP(CONCAT44((int)((ulonglong)uVar18 >> 0x20),
                                            *(undefined4 *)(param_1 + 0x60)),0,0,0,0x20);
                UnityEngine.Rect::_ctor
                          ((int)uVar14,&uStack_f0,(int)uVar18,(int)uVar21,(int)uVar19,(int)uVar14,0)
                ;
                if (iVar7 == 0) goto LAB_00092e58;
                unaff_d11 = FloatVectorMult(uVar24,uVar22,2,0x20);
                UIImage::set_Rect(iVar7,uStack_f0,uStack_ec,uStack_e8,uStack_e4,0);
                iVar7 = *(int *)(iVar6 + 0x3c);
                uStack_f4 = 0;
                uStack_f8 = 0;
                UnityEngine.Vector2::_ctor(&uStack_f8,(int)uVar19,(int)unaff_d11,0);
                if (iVar7 == 0) goto LAB_00092e58;
                UIImage::SetSize(iVar7,uStack_f8,uStack_f4,0);
                uVar2 = (undefined4)uVar22;
                uStack_104 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                iVar7 = *(int *)(iVar6 + 0x3c);
                uStack_108 = 0;
                UnityEngine.Color::_ctor(&uStack_108,uVar2,uVar2,uVar2,uVar2,0);
                if (iVar7 == 0) goto LAB_00092e58;
                UIImage::SetColor(iVar7,uStack_108,uStack_104,uStack_100,uStack_fc,0);
                if (*(int *)(iVar6 + 0x3c) == 0) goto LAB_00092e58;
                iVar7 = *(int *)(iVar6 + 0x40);
                UIImage::get_Rect(&uStack_118,*(int *)(iVar6 + 0x3c),0);
                if (iVar7 == 0) goto LAB_00092e58;
                UIImage::set_Rect(iVar7,uStack_118,uStack_114,uStack_110,uStack_10c,0);
                uVar18 = FixedToFP(CONCAT44(extraout_s1_05,*(undefined4 *)(param_1 + 100)),0,0,0,
                                   0x20);
                iVar7 = *(int *)(iVar6 + 0x40);
                uVar21 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x68)),0,0,0,0x20)
                ;
                uStack_11c = 0;
                uStack_120 = 0;
                uVar18 = FloatVectorMult(uVar22,uVar18,2,0x20);
                uVar21 = FloatVectorMult(uVar22,uVar21,2,0x20);
                UnityEngine.Vector2::_ctor(&uStack_120,(int)uVar18,(int)uVar21,0);
                if (iVar7 == 0) goto LAB_00092e58;
                uVar4 = UIImage::SetSize(iVar7,uStack_120,uStack_11c,0);
                uStack_12c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                uStack_128 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                uStack_124 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                iVar7 = *(int *)(iVar6 + 0x40);
                uStack_130 = 0;
                UnityEngine.Color::_ctor(uVar4,&uStack_130,uVar2,uVar2,uVar2,uVar2,0);
                if (iVar7 == 0) goto LAB_00092e58;
                uVar4 = UIImage::SetColor(iVar7,uStack_130,uStack_12c,uStack_128,uStack_124,0);
                *(undefined4 *)(iVar6 + 0x4c) = uVar2;
                if (*(char *)(iVar6 + 0x48) != '\0') {
                  if (*(int *)(iVar6 + 0x3c) == 0) goto LAB_00092e58;
                  iVar7 = *(int *)(iVar6 + 0x44);
                  UIImage::get_Rect(&uStack_140,*(int *)(iVar6 + 0x3c),0);
                  if (iVar7 == 0) goto LAB_00092e58;
                  UIImage::set_Rect(iVar7,uStack_140,uStack_13c,uStack_138,uStack_134,0);
                  uVar18 = FixedToFP(CONCAT44(extraout_s1_06,*(undefined4 *)(param_1 + 100)),0,0,0,
                                     0x20);
                  iVar7 = *(int *)(iVar6 + 0x44);
                  uVar21 = FixedToFP(CONCAT44(extraout_s3_00,*(undefined4 *)(param_1 + 0x68)),0,0,0,
                                     0x20);
                  uStack_144 = 0;
                  uStack_148 = 0;
                  uVar18 = FloatVectorMult(uVar22,uVar18,2,0x20);
                  uVar21 = FloatVectorMult(uVar22,uVar21,2,0x20);
                  UnityEngine.Vector2::_ctor(&uStack_148,(int)uVar18,(int)uVar21,0);
                  if (iVar7 == 0) goto LAB_00092e58;
                  uVar4 = UIImage::SetSize(iVar7,uStack_148,uStack_144,0);
                  uStack_154 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                  uStack_150 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                  uStack_14c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                  iVar7 = *(int *)(iVar6 + 0x44);
                  uStack_158 = 0;
                  UnityEngine.Color::_ctor(uVar4,&uStack_158,uVar2,uVar2,uVar2,uVar2,0);
                  if (iVar7 == 0) goto LAB_00092e58;
                  UIImage::SetColor(iVar7,uStack_158,uStack_154,uStack_150,uStack_14c,0);
                  uVar18 = func_0x0008a690(*(undefined4 *)(iVar6 + 0x50),*(undefined4 *)puVar1);
                  iVar7 = (int)((ulonglong)uVar18 >> 0x20);
                  iVar9 = (int)uVar18;
                  if (iVar9 != 0) {
                    iVar7 = *(int *)(iVar6 + 0x44);
                  }
                  if (iVar9 == 0 || iVar7 == 0) goto LAB_00092e58;
                  uVar2 = *(undefined4 *)(iVar9 + 0x120);
                  UIControl::set_Visible(iVar7,1,0);
                  uVar18 = FixedToFP(CONCAT44(extraout_s1_07,*(undefined4 *)(param_1 + 100)),0,0,0,
                                     0x20);
                  uVar18 = FloatVectorMult(uVar22,uVar18,2,0x20);
                  uVar14 = FPToFixed(uVar18,0,0,3,0x20);
                  uVar18 = FixedToFP(CONCAT44(extraout_s3_01,*(undefined4 *)(param_1 + 0x68)),0,0,0,
                                     0x20);
                  uVar21 = FixedToFP(uVar14,0,0,0,0x20);
                  uVar22 = FloatVectorMult(uVar22,uVar18,2,0x20);
                  uVar18 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar2),
                                           uVar21,2,0x20);
                  fVar8 = (float)uVar18 / fRam00092e5c;
                  if (*(int *)(iVar6 + 0x3c) == 0) goto LAB_00092e58;
                  UIImage::get_Rect(&uStack_168,*(int *)(iVar6 + 0x3c),0);
                  uStack_90 = uStack_168;
                  uStack_8c = uStack_164;
                  uStack_88 = uStack_160;
                  uStack_84 = uStack_15c;
                  uVar2 = UnityEngine.Rect::get_x(&uStack_90,0);
                  if (*(int *)(iVar6 + 0x3c) == 0) goto LAB_00092e58;
                  UIImage::get_Rect(&uStack_178,*(int *)(iVar6 + 0x3c),0);
                  uStack_a0 = uStack_178;
                  uStack_9c = uStack_174;
                  uStack_98 = uStack_170;
                  uStack_94 = uStack_16c;
                  uVar4 = UnityEngine.Rect::get_width(&uStack_a0,0);
                  if (*(int *)(iVar6 + 0x3c) == 0) goto LAB_00092e58;
                  UIImage::get_Rect(&uStack_188,*(int *)(iVar6 + 0x3c),0);
                  uStack_b0 = uStack_188;
                  uStack_ac = uStack_184;
                  uStack_a8 = uStack_180;
                  uStack_a4 = uStack_17c;
                  uVar10 = UnityEngine.Rect::get_y(&uStack_b0,0);
                  if (*(int *)(iVar6 + 0x3c) == 0) goto LAB_00092e58;
                  uVar15 = FPToFixed(uVar22,0,0,3,0x20);
                  uVar18 = FPToFixed(CONCAT44((int)((ulonglong)uVar24 >> 0x20),fVar8),0,0,3,0x20);
                  UIImage::get_Rect(&uStack_198,*(int *)(iVar6 + 0x3c),0);
                  uVar24 = FloatVectorMult(CONCAT44(uVar4,uVar4),0x3f0000003f000000,2,0x20);
                  uStack_c0 = uStack_198;
                  uStack_bc = uStack_194;
                  uStack_b8 = uStack_190;
                  uStack_b4 = uStack_18c;
                  uVar4 = UnityEngine.Rect::get_height(&uStack_c0,0);
                  iVar7 = (int)uVar14 - (int)uVar18;
                  uVar18 = FixedToFP((uVar15 << 0x20) + (uVar15 & 0xffffffff),0,0,0,0x20);
                  uVar22 = FloatVectorMult(CONCAT44(uVar4,uVar4),0x3f0000003f000000,2,0x20);
                  uVar21 = FloatVectorMult(uVar21,0x3f0000003f000000,2,0x20);
                  uVar24 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar24,2);
                  uVar14 = FloatVectorMult(uVar18,0x3f0000003f000000,2,0x20);
                  uVar22 = FloatVectorAdd(CONCAT44(uVar10,uVar10),uVar22,2);
                  uVar21 = FloatVectorSub(uVar24,uVar21,2,0x20);
                  uVar24 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                  uVar22 = FloatVectorSub(uVar22,uVar14,2,0x20);
                  UnityEngine.Rect::_ctor
                            ((int)uVar18,&uStack_80,(int)uVar21,(int)uVar22,(int)uVar24,(int)uVar18,
                             0);
                  uVar2 = UnityEngine.Rect::get_xMin(iVar3,0);
                  uVar4 = UnityEngine.Rect::get_xMin(&uStack_80,0);
                  uVar2 = UnityEngine.Mathf::Max(0,uVar2,uVar4,0);
                  uVar4 = UnityEngine.Rect::get_xMax(iVar3,0);
                  uVar10 = UnityEngine.Rect::get_xMax(&uStack_80,0);
                  uVar4 = UnityEngine.Mathf::Min(0,uVar4,uVar10,0);
                  unaff_d11 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar2,uVar2),2,0x20);
                  uVar4 = UnityEngine.Rect::get_yMin(iVar3,0);
                  uVar10 = UnityEngine.Rect::get_yMin(&uStack_80,0);
                  uVar4 = UnityEngine.Mathf::Max(0,uVar4,uVar10,0);
                  uVar10 = UnityEngine.Rect::get_yMax(iVar3,0);
                  uVar11 = UnityEngine.Rect::get_yMax(&uStack_80,0);
                  uVar10 = UnityEngine.Mathf::Min(0,uVar10,uVar11,0);
                  uVar18 = FloatVectorSub(CONCAT44(uVar10,uVar10),CONCAT44(uVar4,uVar4),2,0x20);
                  uStack_1a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                  uStack_1a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                  uStack_19c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                  iVar7 = *(int *)(iVar6 + 0x44);
                  uStack_1a8 = 0;
                  UnityEngine.Rect::_ctor
                            ((int)uVar18,&uStack_1a8,uVar2,uVar4,(int)unaff_d11,(int)uVar18,0);
                  if (iVar7 == 0) goto LAB_00092e58;
                  uVar4 = UIControlVisible::SetClip
                                    (iVar7,uStack_1a8,uStack_1a4,uStack_1a0,uStack_19c,0);
                }
                UISliderItem.UIGunIcon::SetClip
                          (uVar4,iVar6,*(undefined4 *)(param_1 + 0x40),
                           *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),
                           *(undefined4 *)(param_1 + 0x4c));
                Sort(param_1,iVar6);
                iVar12 = iVar12 + 1;
              } while (iVar12 < iVar5);
            }
            return iVar5;
          }
        }
      }
    }
  }
LAB_00092e58:
  iVar3 = func_0x00e899f0();
  return *(int *)(iVar3 + 0x120);
}



// bool UISliderItem__Sort (UISliderItem_o* __this, UISliderItem_UIGunIcon_o* icon, const MethodInfo* method);
// RVA 0x8ee68

int UISliderItem::Sort(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r2_02;
  undefined4 uVar5;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  code *pcVar6;
  int unaff_r8;
  undefined4 uVar7;
  undefined8 uVar8;
  float fVar9;
  undefined8 unaff_d8;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined8 uStack_94;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  int **ppiStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 *puStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  
  uVar4 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  uVar8 = unaff_d8;
  if (*(int *)(param_1 + 0x58) != 0) {
    func_0x00e97d5c(&iStack_30,0x14);
    iVar2 = (*(code *)*puStack_2c)(iStack_30);
    if (iVar2 == 0) {
      if (*(int *)(param_1 + 0x58) != 0) {
        func_0x00e97d5c(&iStack_30,0x16);
        (*(code *)*puStack_2c)(iStack_30,param_2);
        return 1;
      }
    }
    else {
      iVar2 = extraout_r2;
      if (param_2 != 0) {
        iVar2 = *(int *)(param_1 + 0x58);
      }
      if (param_2 != 0 && iVar2 != 0) {
        fVar9 = *(float *)(param_2 + 0x4c);
        uVar8 = CONCAT44(uVar4,fVar9);
        func_0x00e97d5c(&iStack_30,0x14);
        unaff_r4 = (*(code *)*puStack_2c)(iStack_30);
        if (*(int *)(param_1 + 0x58) != 0) {
          func_0x00e97d5c(&iStack_30,0x1f);
          iVar3 = (*(code *)*puStack_2c)(iStack_30,0);
          iVar2 = extraout_r2_00;
          if (iVar3 != 0) {
            iVar2 = *(int *)(param_1 + 0x58);
          }
          if (iVar3 != 0 && iVar2 != 0) {
            if (fVar9 <= *(float *)(iVar3 + 0x4c)) {
              func_0x00e97d5c(&iStack_30,0x1d);
              unaff_r4 = 0;
              pcVar6 = (code *)*puStack_2c;
              goto LAB_00092fca;
            }
            unaff_r8 = unaff_r4 + -1;
            func_0x00e97d5c(&iStack_30,0x1f);
            iVar2 = (*(code *)*puStack_2c)(iStack_30,unaff_r8);
            if (iVar2 != 0) {
              if (*(float *)(iVar2 + 0x4c) <= fVar9) {
                if (*(int *)(param_1 + 0x58) != 0) {
                  func_0x00e97d5c(&iStack_30,0x1d);
                  pcVar6 = (code *)*puStack_2c;
                  goto LAB_00092fca;
                }
              }
              else {
                if (unaff_r8 < 2) {
                  unaff_r4 = 0;
                }
                else {
                  unaff_r5 = 0;
                  unaff_r6 = unaff_r8;
                  do {
                    if (*(int *)(param_1 + 0x58) == 0) goto LAB_00092fdc;
                    unaff_r4 = unaff_r8 / 2;
                    func_0x00e97d5c(&iStack_30,0x1f);
                    iVar2 = (*(code *)*puStack_2c)(iStack_30,unaff_r4);
                    if (iVar2 == 0) goto LAB_00092fdc;
                    if (fVar9 == *(float *)(iVar2 + 0x4c)) break;
                    if (NAN(fVar9) || NAN(*(float *)(iVar2 + 0x4c))) {
                      unaff_r6 = unaff_r4;
                    }
                    else {
                      unaff_r5 = unaff_r4;
                    }
                    unaff_r4 = unaff_r5;
                    unaff_r8 = unaff_r4 + unaff_r6;
                    unaff_r5 = unaff_r4;
                  } while (1 < unaff_r6 - unaff_r4);
                }
                if (*(int *)(param_1 + 0x58) != 0) {
                  func_0x00e97d5c(&iStack_30,0x1d);
                  unaff_r4 = unaff_r4 + 1;
                  pcVar6 = (code *)*puStack_2c;
LAB_00092fca:
                  (*pcVar6)(iStack_30,unaff_r4,param_2);
                  return 1;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00092fdc:
  uVar10 = func_0x00e899f0();
  uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
  iVar2 = (int)uVar10;
  uStack_34 = 0x92fe1;
  iStack_50 = unaff_r8;
  iStack_4c = param_2;
  iStack_48 = param_1;
  iStack_44 = unaff_r4;
  iStack_40 = unaff_r5;
  iStack_3c = unaff_r6;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar2 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_58,8);
    iStack_70 = iStack_30;
    puStack_6c = puStack_2c;
    puStack_5c = puStack_54;
    uStack_68 = (int)unaff_d8;
    uStack_64 = uVar4;
    (*(code *)*puStack_54)(uStack_58,uVar7,extraout_r2_01,extraout_r3);
    iStack_70 = iStack_30;
    puStack_6c = puStack_2c;
    uStack_68 = (int)unaff_d8;
    uStack_64 = uVar4;
    iVar2 = UIPanelX::HandleInput(iVar2,uVar7,extraout_r2_01,extraout_r3);
    return iVar2;
  }
  uVar11 = func_0x00e899f0();
  iVar3 = (int)uVar11;
  uStack_74 = 0x93053;
  uStack_94 = uVar8;
  iStack_88 = param_2;
  iStack_80 = unaff_r5;
  ppiStack_78 = &piStack_38;
  if (cRam0141c72c == '\0') {
    iStack_84 = iVar2;
    uStack_7c = uVar7;
    uVar4 = func_0x00e8e7f8(0x150);
    uVar10 = CONCAT44(uStack_7c,iStack_84);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    cRam0141c72c = '\x01';
  }
  uStack_7c = (undefined4)((ulonglong)uVar10 >> 0x20);
  iStack_84 = (int)uVar10;
  iVar2 = *(int *)(iVar3 + 0x3c);
  if ((int)((ulonglong)uVar11 >> 0x20) == iVar2) {
    if (extraout_r2_02 == 4) {
      if (*(int *)(iVar3 + 8) == 0) goto UIPanelX__ctor;
      bVar1 = *(byte *)(iVar3 + 0x50);
      func_0x00e97d9c(&uStack_9c,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar8 = FixedToFP((ulonglong)CONCAT14(bVar1,(uint)bVar1),0,1,0,0x20);
      uVar5 = 0;
      pcVar6 = (code *)*puStack_98;
      uVar4 = (undefined4)uVar8;
      uVar7 = uVar4;
    }
    else {
      if (extraout_r2_02 != 3) {
        return iVar2;
      }
      if (*(int *)(iVar3 + 0x54) == 0) {
UIPanelX__ctor:
        uStack_7c = (undefined4)((ulonglong)uVar10 >> 0x20);
        iStack_84 = (int)uVar10;
        iVar2 = func_0x00e899f0();
        *(undefined4 *)(iVar2 + 0x4c) = 0xffffffff;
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
        *(undefined4 *)(iVar2 + 0x34) = uVar4;
        UIControl::_ctor(iVar2,0);
        UIControl::set_Visible(iVar2,0,0);
        *(undefined1 *)(iVar2 + 0x21) = 0;
        return iVar2;
      }
      func_0x00e97d5c(&uStack_9c,0x14);
      uVar4 = (*(code *)*puStack_98)(uStack_9c);
      uVar8 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
      uVar4 = func_0x00e0bf50(extraout_r3_00,(int)uVar8);
      uVar10 = CONCAT44(uStack_7c,iStack_84);
      uVar8 = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
      *(char *)(iVar3 + 0x50) = (char)uVar8;
      if (*(int *)(iVar3 + 8) == 0) goto UIPanelX__ctor;
      uVar7 = func_0x00e97d9c(&uStack_9c,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar5 = 1;
      pcVar6 = (code *)*puStack_98;
    }
    iVar2 = (*pcVar6)(uVar7,uStack_9c,iVar3,uVar5,uVar4,iStack_70,puStack_98);
  }
  return iVar2;
}



// bool UISliderItem__HandleInput (UISliderItem_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x8efe0

void UISliderItem::HandleInput(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r2;
  undefined4 uVar4;
  undefined4 extraout_r3;
  code *pcVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_40;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_28,8);
    (*(code *)*puStack_24)(uStack_28,param_2,param_3,param_4);
    UIPanelX::HandleInput(param_1,param_2,param_3,param_4);
    return;
  }
  uVar7 = func_0x00e899f0();
  iVar3 = (int)uVar7;
  if (cRam0141c72c == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c72c = '\x01';
  }
  if ((int)((ulonglong)uVar7 >> 0x20) == *(int *)(iVar3 + 0x3c)) {
    if (extraout_r2 == 4) {
      if (*(int *)(iVar3 + 8) == 0) goto UIPanelX__ctor;
      bVar1 = *(byte *)(iVar3 + 0x50);
      func_0x00e97d9c(&uStack_6c,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar7 = FixedToFP((ulonglong)CONCAT14(bVar1,(uint)bVar1),0,1,0,0x20);
      uVar4 = 0;
      pcVar5 = (code *)*puStack_68;
      uVar2 = (undefined4)uVar7;
      uVar6 = uVar2;
    }
    else {
      if (extraout_r2 != 3) {
        return;
      }
      if (*(int *)(iVar3 + 0x54) == 0) {
UIPanelX__ctor:
        iVar3 = func_0x00e899f0();
        *(undefined4 *)(iVar3 + 0x4c) = 0xffffffff;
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
        *(undefined4 *)(iVar3 + 0x34) = uVar2;
        UIControl::_ctor(iVar3,0);
        UIControl::set_Visible(iVar3,0,0);
        *(undefined1 *)(iVar3 + 0x21) = 0;
        return;
      }
      func_0x00e97d5c(&uStack_6c,0x14);
      uVar2 = (*(code *)*puStack_68)(uStack_6c);
      uVar7 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
      uVar2 = func_0x00e0bf50(extraout_r3,(int)uVar7);
      uVar7 = FPToFixed(CONCAT44(uVar2,uVar2),0,0,3,0x20);
      *(char *)(iVar3 + 0x50) = (char)uVar7;
      if (*(int *)(iVar3 + 8) == 0) goto UIPanelX__ctor;
      uVar6 = func_0x00e97d9c(&uStack_6c,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar4 = 1;
      pcVar5 = (code *)*puStack_68;
    }
    (*pcVar5)(uVar6,uStack_6c,iVar3,uVar4,uVar2,uStack_40,puStack_68);
  }
  return;
}



// void UISliderItem__HandleEvent (UISliderItem_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x8f054

void UISliderItem::HandleEvent
               (int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141c72c == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c72c = '\x01';
  }
  if (param_2 == *(int *)(param_1 + 0x3c)) {
    if (param_3 == 4) {
      if (*(int *)(param_1 + 8) == 0) goto UIPanelX__ctor;
      bVar1 = *(byte *)(param_1 + 0x50);
      func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar7 = FixedToFP((ulonglong)CONCAT14(bVar1,(uint)bVar1),0,1,0,0x20);
      uVar4 = 0;
      pcVar5 = (code *)*puStack_28;
      uVar2 = (undefined4)uVar7;
      uVar6 = uVar2;
    }
    else {
      if (param_3 != 3) {
        return;
      }
      if (*(int *)(param_1 + 0x54) == 0) {
UIPanelX__ctor:
        iVar3 = func_0x00e899f0();
        *(undefined4 *)(iVar3 + 0x4c) = 0xffffffff;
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
        *(undefined4 *)(iVar3 + 0x34) = uVar2;
        UIControl::_ctor(iVar3,0);
        UIControl::set_Visible(iVar3,0,0);
        *(undefined1 *)(iVar3 + 0x21) = 0;
        return;
      }
      func_0x00e97d5c(&uStack_2c,0x14);
      uVar2 = (*(code *)*puStack_28)(uStack_2c);
      uVar7 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
      uVar2 = func_0x00e0bf50(param_4,(int)uVar7);
      uVar7 = FPToFixed(CONCAT44(uVar2,uVar2),0,0,3,0x20);
      *(char *)(param_1 + 0x50) = (char)uVar7;
      if (*(int *)(param_1 + 8) == 0) goto UIPanelX__ctor;
      uVar6 = func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar4 = 1;
      pcVar5 = (code *)*puStack_28;
    }
    (*pcVar5)(uVar6,uStack_2c,param_1,uVar4,uVar2,param_5,puStack_28);
  }
  return;
}



