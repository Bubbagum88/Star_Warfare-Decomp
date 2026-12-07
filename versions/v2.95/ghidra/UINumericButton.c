// UINumericButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UINumericButton___ctor (UINumericButton_o* __this, const MethodInfo* method);
// RVA 0x860a0

void UINumericButton::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  undefined8 uVar5;
  
  if (cRam0141c67c == '\0') {
    uVar2 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar2;
    uVar2 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar2;
    cRam0141c67c = '\x01';
  }
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
  UINumeric::_ctor();
  *(undefined4 *)(param_1 + 0x4c) = uVar2;
  puVar1 = PTR_DAT_0127d3a8;
  iVar3 = *(int *)PTR_DAT_0127d3a8;
  uVar2 = extraout_r2;
  uVar4 = extraout_r3;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
    uVar2 = extraout_r2_00;
    uVar4 = extraout_r3_00;
  }
  uVar5 = (*(undefined8 **)(iVar3 + 0x50))[1];
  *(undefined8 *)(param_1 + 0x50) = **(undefined8 **)(iVar3 + 0x50);
  *(undefined8 *)(param_1 + 0x58) = uVar5;
  iVar3 = *(int *)(*(int *)puVar1 + 0x50);
  uVar5 = *(undefined8 *)(iVar3 + 0x18);
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(iVar3 + 0x10);
  *(undefined8 *)(param_1 + 0x68) = uVar5;
  UIControl::_ctor(param_1,0,uVar2,uVar4,unaff_r4,unaff_r5,unaff_r7,unaff_lr);
  *(undefined4 *)(param_1 + 0x34) = 0;
  UIControlVisible::CreateSprite(param_1,3);
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  return;
}



// void UINumericButton___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x8614c

void UINumericButton::_cctor(void)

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
  
  if (cRam0141c680 == '\0') {
    uVar2 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar2;
    cRam0141c680 = '\x01';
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
  puVar1 = PTR_DAT_0127d3a8;
  puVar3 = *(undefined8 **)(*(int *)PTR_DAT_0127d3a8 + 0x50);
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



// void UINumericButton__SetNumeric (UINumericButton_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* numeric, const MethodInfo* method);
// RVA 0x86220

void UINumericButton::SetNumeric(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (*(int *)(param_1 + 0x4c) != 0) {
    UINumeric::Set();
    iVar1 = *(int *)(param_1 + 0x4c);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x3c) = 1;
      UIClickButton::get_Rect(&uStack_20,param_1,0);
      UINumeric::set_Rect(iVar1,uStack_20,uStack_1c,uStack_18,uStack_14);
      if (*(int *)(param_1 + 0x4c) != 0) {
        UIControl::SetParent(*(int *)(param_1 + 0x4c),param_1,0);
        return;
      }
    }
  }
  uVar2 = func_0x00e899f0();
  UIClickButton::get_Rect((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0);
  return;
}



// UnityEngine_Rect_o UINumericButton__get_Rect (UINumericButton_o* __this, const MethodInfo* method);
// RVA 0x86264

void UINumericButton::get_Rect(undefined4 param_1,undefined4 param_2)

{
  UIClickButton::get_Rect(param_1,param_2,0);
  return;
}



// void UINumericButton__SetNumeric (UINumericButton_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* numeric, float spacingOffset, const MethodInfo* method);
// RVA 0x86270

void UINumericButton::SetNumeric(int param_1)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar1;
  undefined8 uVar2;
  undefined4 in_stack_00000000;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (*(int *)(param_1 + 0x4c) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x54) = in_stack_00000000;
    UINumeric::Set(in_stack_00000000);
    iVar1 = *(int *)(param_1 + 0x4c);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x3c) = 1;
      UIClickButton::get_Rect(&uStack_20,param_1,0);
      uStack_28 = uStack_14;
      UINumeric::set_Rect(iVar1,uStack_20,uStack_1c,uStack_18);
      if (*(int *)(param_1 + 0x4c) != 0) {
        UIControl::SetParent(*(int *)(param_1 + 0x4c),param_1,0);
        return;
      }
    }
  }
  uVar2 = func_0x00e899f0();
  iVar1 = (int)uVar2;
  *(int *)(iVar1 + 0x50) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(iVar1 + 0x54) = extraout_r2;
  *(undefined4 *)(iVar1 + 0x58) = extraout_r3;
  *(undefined4 *)(iVar1 + 0x5c) = uStack_28;
  *(undefined4 *)(iVar1 + 0x60) = uStack_24;
  *(undefined4 *)(iVar1 + 100) = uStack_20;
  *(undefined4 *)(iVar1 + 0x68) = uStack_1c;
  *(undefined4 *)(iVar1 + 0x6c) = uStack_18;
  return;
}



// void UINumericButton__SetTextColor (UINumericButton_o* __this, UnityEngine_Color_o normalColor, UnityEngine_Color_o pressedColor, const MethodInfo* method);
// RVA 0x862c0

void UINumericButton::SetTextColor
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9)

{
  *(undefined4 *)(param_1 + 0x50) = param_2;
  *(undefined4 *)(param_1 + 0x54) = param_3;
  *(undefined4 *)(param_1 + 0x58) = param_4;
  *(undefined4 *)(param_1 + 0x5c) = param_5;
  *(undefined4 *)(param_1 + 0x60) = param_6;
  *(undefined4 *)(param_1 + 100) = param_7;
  *(undefined4 *)(param_1 + 0x68) = param_8;
  *(undefined4 *)(param_1 + 0x6c) = param_9;
  return;
}



// void UINumericButton__SetNumRect (UINumericButton_o* __this, UnityEngine_Rect_o rect, const MethodInfo* method);
// RVA 0x862e8

void UINumericButton::SetNumRect(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined4 in_stack_00000000;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  int iStack_64;
  int ***pppiStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  int iStack_44;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *piStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  
  if (*(int *)(param_1 + 0x4c) != 0) {
    uStack_10 = in_stack_00000000;
    UINumeric::set_Rect();
    return;
  }
  uVar7 = func_0x00e899f0();
  uStack_14 = 0x8a307;
  iVar5 = *(int *)((int)uVar7 + 0x4c);
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 0x3c) = (int)((ulonglong)uVar7 >> 0x20);
    UIClickButton::get_Rect(&uStack_2c,(int)uVar7,0);
    uStack_34 = uStack_20;
    UINumeric::set_Rect(iVar5,uStack_2c,uStack_28,uStack_24);
    return;
  }
  iVar1 = func_0x00e899f0();
  uStack_38 = 0x8a337;
  iStack_44 = iVar5;
  ppiStack_3c = &piStack_18;
  UIButtonBase::Draw(iVar1,0);
  if (*(int *)(iVar1 + 0x38) == 0) {
    iVar2 = *(int *)(iVar1 + 0x4c);
    if (iVar2 == 0) goto LAB_0008a39e;
    uVar3 = *(undefined4 *)(iVar1 + 0x50);
    uVar4 = *(undefined4 *)(iVar1 + 0x54);
    uStack_58 = *(undefined4 *)(iVar1 + 0x58);
    iVar5 = *(int *)(iVar1 + 0x5c);
LAB_0008a372:
    uStack_50 = 0;
    iStack_54 = iVar5;
    UIControlVisible::SetSpriteColor(iVar2,0,uVar3,uVar4);
  }
  else {
    iVar5 = iVar1;
    if (*(int *)(iVar1 + 0x38) == 1) {
      iVar2 = *(int *)(iVar1 + 0x4c);
      if (iVar2 == 0) goto LAB_0008a39e;
      uVar3 = *(undefined4 *)(iVar1 + 0x60);
      uVar4 = *(undefined4 *)(iVar1 + 100);
      uStack_58 = *(undefined4 *)(iVar1 + 0x68);
      iVar5 = *(int *)(iVar1 + 0x6c);
      goto LAB_0008a372;
    }
  }
  piVar6 = (int *)(iVar1 + 0x4c);
  iVar1 = iVar5;
  if (*piVar6 != 0) {
    func_0x00e97d5c(&uStack_4c,5);
    (*(code *)*puStack_48)(uStack_4c);
    return;
  }
LAB_0008a39e:
  iVar5 = func_0x00e899f0();
  uStack_5c = 0x8a3a3;
  iStack_64 = iVar1;
  pppiStack_60 = &ppiStack_3c;
  UIButtonBase::Destory(iVar5,0);
  if (*(int *)(iVar5 + 0x4c) != 0) {
    func_0x00e97d5c(&uStack_6c,7);
    (*(code *)*puStack_68)(uStack_6c);
  }
  return;
}



// void UINumericButton__SetTextAlignment (UINumericButton_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x86308

void UINumericButton::SetTextAlignment(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  int iStack_54;
  int **ppiStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int iStack_34;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  
  iVar5 = *(int *)(param_1 + 0x4c);
  if (iVar5 != 0) {
    *(undefined4 *)(iVar5 + 0x3c) = param_2;
    UIClickButton::get_Rect(&uStack_1c,param_1,0);
    uStack_24 = iStack_10;
    UINumeric::set_Rect(iVar5,uStack_1c,uStack_18,uStack_14);
    return;
  }
  iVar1 = func_0x00e899f0();
  uStack_28 = 0x8a337;
  iStack_34 = iVar5;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  UIButtonBase::Draw(iVar1,0);
  if (*(int *)(iVar1 + 0x38) == 0) {
    iVar2 = *(int *)(iVar1 + 0x4c);
    if (iVar2 == 0) goto LAB_0008a39e;
    uVar3 = *(undefined4 *)(iVar1 + 0x50);
    uVar4 = *(undefined4 *)(iVar1 + 0x54);
    uStack_48 = *(undefined4 *)(iVar1 + 0x58);
    iVar5 = *(int *)(iVar1 + 0x5c);
LAB_0008a372:
    uStack_40 = 0;
    iStack_44 = iVar5;
    UIControlVisible::SetSpriteColor(iVar2,0,uVar3,uVar4);
  }
  else {
    iVar5 = iVar1;
    if (*(int *)(iVar1 + 0x38) == 1) {
      iVar2 = *(int *)(iVar1 + 0x4c);
      if (iVar2 == 0) goto LAB_0008a39e;
      uVar3 = *(undefined4 *)(iVar1 + 0x60);
      uVar4 = *(undefined4 *)(iVar1 + 100);
      uStack_48 = *(undefined4 *)(iVar1 + 0x68);
      iVar5 = *(int *)(iVar1 + 0x6c);
      goto LAB_0008a372;
    }
  }
  piVar6 = (int *)(iVar1 + 0x4c);
  iVar1 = iVar5;
  if (*piVar6 != 0) {
    func_0x00e97d5c(&uStack_3c,5);
    (*(code *)*puStack_38)(uStack_3c);
    return;
  }
LAB_0008a39e:
  iVar5 = func_0x00e899f0();
  uStack_4c = 0x8a3a3;
  iStack_54 = iVar1;
  ppiStack_50 = &piStack_2c;
  UIButtonBase::Destory(iVar5,0);
  if (*(int *)(iVar5 + 0x4c) != 0) {
    func_0x00e97d5c(&uStack_5c,7);
    (*(code *)*puStack_58)(uStack_5c);
  }
  return;
}



// void UINumericButton__Draw (UINumericButton_o* __this, const MethodInfo* method);
// RVA 0x86338

void UINumericButton::Draw(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  UIButtonBase::Draw(param_1,0);
  if (*(int *)(param_1 + 0x38) == 0) {
    iVar1 = *(int *)(param_1 + 0x4c);
    if (iVar1 == 0) goto LAB_0008a39e;
    uVar2 = *(undefined4 *)(param_1 + 0x50);
    uVar3 = *(undefined4 *)(param_1 + 0x54);
    uStack_24 = *(undefined4 *)(param_1 + 0x58);
    iVar4 = *(int *)(param_1 + 0x5c);
LAB_0008a372:
    uStack_1c = 0;
    iStack_20 = iVar4;
    UIControlVisible::SetSpriteColor(iVar1,0,uVar2,uVar3);
  }
  else {
    iVar4 = param_1;
    if (*(int *)(param_1 + 0x38) == 1) {
      iVar1 = *(int *)(param_1 + 0x4c);
      if (iVar1 == 0) goto LAB_0008a39e;
      uVar2 = *(undefined4 *)(param_1 + 0x60);
      uVar3 = *(undefined4 *)(param_1 + 100);
      uStack_24 = *(undefined4 *)(param_1 + 0x68);
      iVar4 = *(int *)(param_1 + 0x6c);
      goto LAB_0008a372;
    }
  }
  piVar5 = (int *)(param_1 + 0x4c);
  param_1 = iVar4;
  if (*piVar5 != 0) {
    func_0x00e97d5c(&uStack_18,5);
    (*(code *)*uStack_14)(uStack_18);
    return;
  }
LAB_0008a39e:
  iVar4 = func_0x00e899f0();
  uStack_28 = 0x8a3a3;
  iStack_30 = param_1;
  iStack_2c = (int)register0x00000054 + -8;
  UIButtonBase::Destory(iVar4,0);
  if (*(int *)(iVar4 + 0x4c) != 0) {
    func_0x00e97d5c(&uStack_38,7);
    (*(code *)*puStack_34)(uStack_38);
  }
  return;
}



// void UINumericButton__Destory (UINumericButton_o* __this, const MethodInfo* method);
// RVA 0x863a4

void UINumericButton::Destory(int param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIButtonBase::Destory(param_1,0);
  if (*(int *)(param_1 + 0x4c) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}



// void UINumericButton__DrawSprite (UINumericButton_o* __this, UISpriteX_o* sprite, const MethodInfo* method);
// RVA 0x863cc

void UINumericButton::DrawSprite(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141c684 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c684 = '\x01';
  }
  if (*(int *)(param_1 + 8) != 0) {
    func_0x00e97d9c(&uStack_1c,0,*(undefined4 *)PTR_DAT_0127d394);
    (*(code *)*puStack_18)(uStack_1c,param_2);
    return;
  }
  uVar2 = func_0x00e899f0();
  if (cRam0141c688 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c688 = '\x01';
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



// void UINumericButton__SendEvent (UINumericButton_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x8642c

void UINumericButton::SendEvent
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141c688 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c688 = '\x01';
  }
  if (*(int *)(param_1 + 8) == 0) {
    func_0x00e899f0();
    return;
  }
  uVar1 = func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
  (*(code *)*puStack_28)(uVar1,uStack_2c,param_2,param_3,param_4,param_5,puStack_28);
  return;
}



// void UINumericButton__Add (UINumericButton_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0x864b0

void UINumericButton::Add(void)

{
  return;
}



// void UINumericButton__set_Rect (UINumericButton_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x864b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * UINumericButton::set_Rect
                (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int iVar8;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auStack_160 [4];
  int iStack_15c;
  undefined1 auStack_158 [4];
  undefined1 auStack_154 [4];
  undefined4 uStack_150;
  undefined *puStack_13c;
  int iStack_138;
  int ***pppiStack_134;
  int iStack_130;
  undefined1 *puStack_12c;
  undefined8 uStack_120;
  int ***pppiStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int **ppiStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined8 uStack_84;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  
  iStack_34 = param_5;
  uStack_44 = 0;
  uStack_48 = 0;
  uStack_60 = param_5;
  uStack_5c = 0;
  uStack_40 = param_2;
  uStack_3c = param_3;
  uStack_38 = param_4;
  UIClickButton::set_Rect();
  uVar2 = UnityEngine.Rect::get_x(&uStack_40,0);
  uVar3 = UnityEngine.Rect::get_width(&uStack_40,0);
  uVar9 = 0x3f0000003f000000;
  uVar4 = UnityEngine.Rect::get_y(&uStack_40,0);
  uVar5 = UnityEngine.Rect::get_height(&uStack_40,0);
  uVar11 = FloatVectorMult(CONCAT44(uVar3,uVar3),0x3f0000003f000000,2,0x20);
  uVar10 = FloatVectorMult(CONCAT44(uVar5,uVar5),0x3f0000003f000000,2,0x20);
  uVar11 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar11,2);
  uVar10 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar10,2);
  UnityEngine.Vector2::_ctor(&uStack_48,(int)uVar11,(int)uVar10,0);
  uStack_60 = 0;
  UIControlVisible::SetSpritePosition(param_1,0,uStack_48,uStack_44);
  uStack_60 = 0;
  UIControlVisible::SetSpritePosition(param_1,1,uStack_48,uStack_44);
  uStack_60 = 0;
  UIControlVisible::SetSpritePosition(param_1,2,uStack_48,uStack_44);
  iVar8 = *(int *)(param_1 + 0x4c);
  UIClickButton::get_Rect(&iStack_58,param_1,0);
  if (iVar8 != 0) {
    uStack_60 = uStack_4c;
    piVar6 = (int *)UINumeric::set_Rect(iVar8,iStack_58,uStack_54,uStack_50);
    return piVar6;
  }
  uVar11 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
  iVar7 = (int)uVar11;
  uStack_64 = 0x8a5a1;
  uStack_78 = param_5;
  uStack_84 = 0x3f0000003f000000;
  uStack_98 = 0;
  uStack_7c = uVar2;
  iStack_74 = param_1;
  iStack_70 = iVar8;
  uStack_6c = uVar4;
  piStack_68 = (int *)((int)register0x00000054 + -8);
  UIButtonBase::SetSize(iVar7,0,uVar3,extraout_r2);
  uStack_98 = 0;
  UIButtonBase::SetSize(iVar7,1,uVar3,extraout_r2);
  iVar8 = *(int *)(iVar7 + 0x4c);
  if (iVar8 != 0) {
    uStack_88 = 0;
    uVar9 = CONCAT44(extraout_r3,extraout_r3);
    uStack_8c = 0;
    UnityEngine.Vector2::_ctor
              (&uStack_8c,*(undefined4 *)(iVar8 + 0x50),*(undefined4 *)(iVar8 + 0x58),0);
    uVar11 = FloatVectorMult(CONCAT44(extraout_s1,uStack_8c),uVar9,2,0x20);
    iVar8 = *(int *)(iVar7 + 0x4c);
    uVar10 = FloatVectorMult(CONCAT44(extraout_s3,uStack_88),uVar9,2,0x20);
    uStack_90 = 0;
    uStack_94 = 0;
    uVar11 = FPToFixed(uVar11,0,0,3,0x20);
    uVar10 = FPToFixed(uVar10,0,0,3,0x20);
    uVar11 = FixedToFP(uVar11,0,0,0,0x20);
    uVar10 = FixedToFP(uVar10,0,0,0,0x20);
    UnityEngine.Vector2::_ctor(&uStack_94,(int)uVar11,(int)uVar10,0);
    iVar7 = 0;
    if (iVar8 != 0) {
      uStack_98 = 0;
      piVar6 = (int *)UIControlVisible::SetSpriteSize(iVar8,0,uStack_94,uStack_90);
      return piVar6;
    }
  }
  uVar11 = func_0x00e899f0();
  uVar2 = uStack_98;
  uStack_9c = 0x8a651;
  uStack_b0 = 0;
  uStack_b4 = 0;
  uStack_c0 = uStack_98;
  uStack_bc = 0;
  iStack_ac = iVar7;
  uStack_a8 = uVar3;
  ppiStack_a0 = &piStack_68;
  UIButtonBase::SetClip();
  iVar8 = *(int *)((int)uVar11 + 0x4c);
  if (iVar8 != 0) {
    uStack_c0 = uVar2;
    uStack_bc = 0;
    piVar6 = (int *)UIControlVisible::SetClip
                              (iVar8,(int)((ulonglong)uVar11 >> 0x20),extraout_r2_00,extraout_r3_00)
    ;
    return piVar6;
  }
  uVar11 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar11 >> 0x20);
  piVar6 = (int *)uVar11;
  uStack_c4 = 0x8a691;
  pppiStack_134 = (int ***)&pppiStack_c8;
  puStack_12c = auStack_160;
  iStack_138 = _DAT_0008a7cc + 0x8a6c2;
  puStack_13c = PTR____gxx_personality_sj0_0127c070;
  iStack_130 = (_DAT_0008a7d0 | 1) + 0x8a6d6;
  uStack_120 = uVar9;
  pppiStack_c8 = &ppiStack_a0;
  func_0x00e0bfbc(auStack_154);
  if (piVar6 != (int *)0x0) {
    iVar7 = *piVar6;
    if (((uint)*(byte *)(iVar8 + 0xa8) <= (uint)*(byte *)(iVar7 + 0xa8)) &&
       (*(int *)(*(int *)(iVar7 + 0x58) + (uint)*(byte *)(iVar8 + 0xa8) * 4 + -4) == iVar8))
    goto LAB_0008a734;
    uStack_150 = 0xffffffff;
    func_0x00e89e94(&iStack_15c,*(undefined4 *)(iVar7 + 0x18),iVar8);
    uStack_150 = 1;
    func_0x00e89b0c(iStack_15c);
    uStack_150 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_15c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar6 = (int *)(iStack_15c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar8 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar8 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar8 < 1) {
        func_0x00e0c148((undefined *)(iStack_15c + -0xc),auStack_158);
      }
    }
  }
  piVar6 = (int *)0x0;
LAB_0008a734:
  func_0x00e0bfa4(auStack_154);
  return piVar6;
}



// void UINumericButton__SetAllSize (UINumericButton_o* __this, UnityEngine_Vector2_o size, float zoom, const MethodInfo* method);
// RVA 0x865a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * UINumericButton::SetAllSize
                (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auStack_100 [4];
  int iStack_fc;
  undefined1 auStack_f8 [4];
  undefined1 auStack_f4 [4];
  undefined4 uStack_f0;
  undefined *puStack_dc;
  int iStack_d8;
  int ***pppiStack_d4;
  int iStack_d0;
  undefined1 *puStack_cc;
  undefined8 uStack_c0;
  int **ppiStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  
  uStack_38 = 0;
  UIButtonBase::SetSize(param_1,0,param_2,param_3);
  uStack_38 = 0;
  UIButtonBase::SetSize(param_1,1,param_2,param_3);
  iVar3 = *(int *)(param_1 + 0x4c);
  if (iVar3 != 0) {
    iStack_28 = 0;
    unaff_d8 = CONCAT44(param_4,param_4);
    iStack_2c = 0;
    UnityEngine.Vector2::_ctor
              (&iStack_2c,*(undefined4 *)(iVar3 + 0x50),*(undefined4 *)(iVar3 + 0x58),0);
    uVar6 = FloatVectorMult(CONCAT44(extraout_s1,iStack_2c),unaff_d8,2,0x20);
    iVar3 = *(int *)(param_1 + 0x4c);
    uVar7 = FloatVectorMult(CONCAT44(extraout_s3,iStack_28),unaff_d8,2,0x20);
    uStack_30 = 0;
    iStack_34 = 0;
    uVar6 = FPToFixed(uVar6,0,0,3,0x20);
    uVar7 = FPToFixed(uVar7,0,0,3,0x20);
    uVar6 = FixedToFP(uVar6,0,0,0,0x20);
    uVar7 = FixedToFP(uVar7,0,0,0,0x20);
    UnityEngine.Vector2::_ctor(&iStack_34,(int)uVar6,(int)uVar7,0);
    if (iVar3 != 0) {
      uStack_38 = 0;
      piVar4 = (int *)UIControlVisible::SetSpriteSize(iVar3,0,iStack_34,uStack_30);
      return piVar4;
    }
  }
  uVar6 = func_0x00e899f0();
  uVar2 = uStack_38;
  uStack_3c = 0x8a651;
  uStack_54 = 0;
  uStack_60 = uStack_38;
  uStack_5c = 0;
  uStack_58 = param_4;
  piStack_40 = (int *)((int)register0x00000054 + -8);
  UIButtonBase::SetClip();
  iVar3 = *(int *)((int)uVar6 + 0x4c);
  if (iVar3 != 0) {
    uStack_60 = uVar2;
    uStack_5c = 0;
    piVar4 = (int *)UIControlVisible::SetClip
                              (iVar3,(int)((ulonglong)uVar6 >> 0x20),extraout_r2,extraout_r3);
    return piVar4;
  }
  uVar6 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar6 >> 0x20);
  piVar4 = (int *)uVar6;
  uStack_64 = 0x8a691;
  pppiStack_d4 = &ppiStack_68;
  puStack_cc = auStack_100;
  iStack_d8 = _DAT_0008a7cc + 0x8a6c2;
  puStack_dc = PTR____gxx_personality_sj0_0127c070;
  iStack_d0 = (_DAT_0008a7d0 | 1) + 0x8a6d6;
  uStack_c0 = unaff_d8;
  ppiStack_68 = &piStack_40;
  func_0x00e0bfbc(auStack_f4);
  if (piVar4 != (int *)0x0) {
    iVar5 = *piVar4;
    if (((uint)*(byte *)(iVar3 + 0xa8) <= (uint)*(byte *)(iVar5 + 0xa8)) &&
       (*(int *)(*(int *)(iVar5 + 0x58) + (uint)*(byte *)(iVar3 + 0xa8) * 4 + -4) == iVar3))
    goto LAB_0008a734;
    uStack_f0 = 0xffffffff;
    func_0x00e89e94(&iStack_fc,*(undefined4 *)(iVar5 + 0x18),iVar3);
    uStack_f0 = 1;
    func_0x00e89b0c(iStack_fc);
    uStack_f0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_fc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar4 = (int *)(iStack_fc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 < 1) {
        func_0x00e0c148((undefined *)(iStack_fc + -0xc),auStack_f8);
      }
    }
  }
  piVar4 = (int *)0x0;
LAB_0008a734:
  func_0x00e0bfa4(auStack_f4);
  return piVar4;
}



// void UINumericButton__SetClip (UINumericButton_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x86650

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * UINumericButton::SetClip
                (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 auStack_d0 [4];
  int iStack_cc;
  undefined1 auStack_c8 [4];
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  int **ppiStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  uStack_28 = param_5;
  iStack_24 = 0;
  UIButtonBase::SetClip();
  if (*(int *)(param_1 + 0x4c) != 0) {
    uStack_28 = param_5;
    iStack_24 = 0;
    piVar2 = (int *)UIControlVisible::SetClip(*(int *)(param_1 + 0x4c),param_2,param_3,param_4);
    return piVar2;
  }
  uVar5 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  piVar2 = (int *)uVar5;
  uStack_2c = 0x8a691;
  ppiStack_a4 = &piStack_30;
  puStack_9c = auStack_d0;
  iStack_a8 = _DAT_0008a7cc + 0x8a6c2;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (_DAT_0008a7d0 | 1) + 0x8a6d6;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_c4);
  if (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    if (((uint)*(byte *)(iVar4 + 0xa8) <= (uint)*(byte *)(iVar3 + 0xa8)) &&
       (*(int *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(iVar4 + 0xa8) * 4 + -4) == iVar4))
    goto LAB_0008a734;
    uStack_c0 = 0xffffffff;
    func_0x00e89e94(&iStack_cc,*(undefined4 *)(iVar3 + 0x18),iVar4);
    uStack_c0 = 1;
    func_0x00e89b0c(iStack_cc);
    uStack_c0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_cc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar2 = (int *)(iStack_cc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 < 1) {
        func_0x00e0c148((undefined *)(iStack_cc + -0xc),auStack_c8);
      }
    }
  }
  piVar2 = (int *)0x0;
LAB_0008a734:
  func_0x00e0bfa4(auStack_c4);
  return piVar2;
}



