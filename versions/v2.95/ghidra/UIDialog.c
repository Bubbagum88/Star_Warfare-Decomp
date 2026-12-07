// UIDialog - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIDialog___ctor (UIDialog_o* __this, UIStateManager_o* stateMgr, int32_t buttonNum, const MethodInfo* method);
// RVA 0x241ec4

void UIDialog::_ctor(int param_1,undefined4 param_2,undefined4 param_3)

{
  UIPanelX::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  *(undefined4 *)(param_1 + 0x84) = param_3;
  return;
}



// void UIDialog__Create (UIDialog_o* __this, const MethodInfo* method);
// RVA 0x241edc

void UIDialog::Create(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam0141ee2c == '\0') {
    uVar2 = func_0x00e8e7f8(0x377);
    *(undefined4 *)PTR_DAT_0127ef6c = uVar2;
    uVar2 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar2;
    uVar2 = func_0x00e8e7f8(0x467);
    *(undefined4 *)PTR_DAT_0127f57c = uVar2;
    cRam0141ee2c = '\x01';
  }
  iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
  UIBlock::_ctor(iVar3,0);
  *(int *)(param_1 + 0x54) = iVar3;
  uVar2 = UnityEngine.Screen::get_width(0,0);
  uVar7 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
  uVar2 = UnityEngine.Screen::get_height(0,0);
  uVar6 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_44 = (undefined4)uVar6;
  UnityEngine.Rect::_ctor(uStack_44,&uStack_3c,0,0,(int)uVar7);
  iVar4 = 0;
  if (iVar3 != 0) {
    uStack_44 = uStack_30;
    uStack_40 = 0;
    UIControl::set_Rect(iVar3,uStack_3c,uStack_38,uStack_34);
    uVar2 = *(undefined4 *)(param_1 + 0x54);
    func_0x00e97d5c(&uStack_2c,0xf,param_1);
    (*(code *)*uStack_28)(uStack_2c,uVar2);
    iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
    UIScroller::_ctor(iVar4,0);
    *(int *)(param_1 + 0x58) = iVar4;
    if (iVar4 != 0) {
      UIScroller::set_NegativeDir(iVar4,0,0);
      if (*(int *)(param_1 + 0x58) != 0) {
        UIControl::SetParent(*(int *)(param_1 + 0x58),param_1,0);
        puVar1 = PTR_DAT_0127d3a0;
        uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(uVar2,0);
        *(undefined4 *)(param_1 + 0x5c) = uVar2;
        uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
        UIImage::_ctor(uVar2,0);
        *(undefined4 *)(param_1 + 0x44) = uVar2;
        uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
        UIImage::_ctor(uVar2,0);
        *(undefined4 *)(param_1 + 0x48) = uVar2;
        puVar1 = PTR_DAT_0127d224;
        uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
        FrUIText::_ctor(uVar2,0);
        *(undefined4 *)(param_1 + 0x4c) = uVar2;
        uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
        FrUIText::_ctor(uVar2,0);
        *(undefined4 *)(param_1 + 0x50) = uVar2;
        uVar2 = *(undefined4 *)(param_1 + 0x44);
        func_0x00e97d5c(&uStack_2c,0xf,param_1);
        (*(code *)*uStack_28)(uStack_2c,uVar2);
        uVar2 = *(undefined4 *)(param_1 + 0x48);
        func_0x00e97d5c(&uStack_2c,0xf,param_1);
        (*(code *)*uStack_28)(uStack_2c,uVar2);
        uVar2 = *(undefined4 *)(param_1 + 0x4c);
        func_0x00e97d5c(&uStack_2c,0xf,param_1);
        (*(code *)*uStack_28)(uStack_2c,uVar2);
        uVar2 = *(undefined4 *)(param_1 + 0x50);
        func_0x00e97d5c(&uStack_2c,0xf,param_1);
        (*(code *)*uStack_28)(uStack_2c,uVar2);
        uVar2 = *(undefined4 *)(param_1 + 0x5c);
        func_0x00e97d5c(&uStack_2c,0xf,param_1);
        (*(code *)*uStack_28)(uStack_2c,uVar2);
        uVar5 = *(undefined4 *)(param_1 + 0x84);
        uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f57c);
        UIDialogButton::_ctor(uVar2,uVar5);
        *(undefined4 *)(param_1 + 0x40) = uVar2;
        createButton(param_1);
        UIPanelX::SetUIHandler(param_1,param_1,0);
        return;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_48 = 0x24614f;
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_64 = 0;
  iStack_54 = param_1;
  iStack_50 = iVar4;
  iStack_4c = (int)register0x00000054 + -8;
  UnityEngine.Rect::_ctor(uStack_44,&uStack_64);
  *(undefined4 *)(iVar3 + 0x60) = uStack_64;
  *(undefined4 *)(iVar3 + 100) = uStack_60;
  *(undefined4 *)(iVar3 + 0x68) = uStack_5c;
  *(undefined4 *)(iVar3 + 0x6c) = uStack_58;
  return;
}



// void UIDialog__SetTextShowRect (UIDialog_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x242150

void UIDialog::SetTextShowRect(int param_1)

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
  *(undefined4 *)(param_1 + 0x60) = uStack_20;
  *(undefined4 *)(param_1 + 100) = uStack_1c;
  *(undefined4 *)(param_1 + 0x68) = uStack_18;
  *(undefined4 *)(param_1 + 0x6c) = uStack_14;
  return;
}



// void UIDialog__SetBlock (UIDialog_o* __this, bool enalbe, const MethodInfo* method);
// RVA 0x242188

void UIDialog::SetBlock(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 extraout_r1;
  
  iVar1 = *(int *)(param_1 + 0x54);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
    param_2 = extraout_r1;
  }
  *(undefined1 *)(iVar1 + 0x21) = param_2;
  return;
}



// UnityEngine_Rect_o UIDialog__GetTextShowRect (UIDialog_o* __this, const MethodInfo* method);
// RVA 0x243058

void UIDialog::GetTextShowRect(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x68);
  *param_1 = *(undefined8 *)(param_2 + 0x60);
  param_1[1] = uVar1;
  return;
}



// void UIDialog__SetText (UIDialog_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, float width, int32_t alignment, const MethodInfo* method);
// RVA 0x243fa4

void UIDialog::SetText(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                      int param_9)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 extraout_r1;
  undefined1 extraout_r2;
  int iVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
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
  
  puVar7 = (undefined4 *)(param_1 + 0x60);
  uStack_50 = *puVar7;
  uStack_4c = *(undefined4 *)(param_1 + 100);
  uStack_48 = *(undefined4 *)(param_1 + 0x68);
  uStack_44 = *(undefined4 *)(param_1 + 0x6c);
  if (*(int *)(param_1 + 0x4c) != 0) {
    FrUIText::set_AlignStyle(*(int *)(param_1 + 0x4c),param_9,0);
    if (*(int *)(param_1 + 0x4c) != 0) {
      FrUIText::Set(param_8,*(int *)(param_1 + 0x4c),param_2,param_3,param_4,param_5,param_6,param_7
                    ,param_8,0);
      if (*(int *)(param_1 + 0x4c) != 0) {
        fVar1 = (float)FrUIText::get_GetTextHeight(*(int *)(param_1 + 0x4c),0);
        fVar2 = (float)UnityEngine.Rect::get_height(&uStack_50,0);
        if (fVar2 <= fVar1) {
          *(undefined1 *)(param_1 + 0x80) = 1;
          if (param_9 == 3) {
            if (*(int *)(param_1 + 0x4c) == 0) goto LAB_002481ea;
            FrUIText::set_AlignStyle(*(int *)(param_1 + 0x4c),1,0);
          }
        }
        else {
          *(undefined1 *)(param_1 + 0x80) = 0;
        }
        if (*(int *)(param_1 + 0x4c) != 0) {
          FrUIText::set_Rect(*(int *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x60),
                             *(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x68),
                             *(undefined4 *)(param_1 + 0x6c),0);
          if (*(char *)(param_1 + 0x80) == '\0') {
            uVar3 = UnityEngine.Rect::get_height(puVar7,0);
            if ((*(int *)(param_1 + 0x4c) == 0) ||
               (iVar6 = FrUIText::get_Font(*(int *)(param_1 + 0x4c),0), iVar6 == 0))
            goto LAB_002481ea;
            uVar4 = FrFont::get_CellHeight(iVar6,0);
            if (*(int *)(param_1 + 0x4c) == 0) goto LAB_002481ea;
            uVar5 = FrUIText::get_LineSpacing(*(int *)(param_1 + 0x4c),0);
            uVar8 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
            uVar8 = FloatVectorAdd(uVar8,CONCAT44(uVar5,uVar5),2);
            SetScroller(param_1,0,uVar3,(int)uVar8);
            if (*(int *)(param_1 + 0x4c) == 0) goto LAB_002481ea;
            UIControlVisible::ClearClip(*(int *)(param_1 + 0x4c),0);
          }
          else {
            iVar6 = *(int *)(param_1 + 0x4c);
            uVar3 = UnityEngine.Rect::get_x(&uStack_50,0);
            uVar4 = UnityEngine.Rect::get_y(puVar7,0);
            uVar5 = UnityEngine.Rect::get_height(puVar7,0);
            uVar8 = FloatVectorAdd(CONCAT44(uVar4,uVar4),CONCAT44(uVar5,uVar5),2);
            uVar8 = FloatVectorSub(uVar8,CONCAT44(fVar1,fVar1),2,0x20);
            uVar4 = UnityEngine.Rect::get_width(&uStack_50,0);
            uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            uStack_60 = 0;
            UnityEngine.Rect::_ctor(&uStack_60,uVar3,(int)uVar8,uVar4,fVar1,0);
            if (iVar6 == 0) goto LAB_002481ea;
            FrUIText::set_Rect(iVar6,uStack_60,uStack_5c,uStack_58,uStack_54,0);
            uVar3 = UnityEngine.Rect::get_height(puVar7,0);
            if ((*(int *)(param_1 + 0x4c) == 0) ||
               (iVar6 = FrUIText::get_Font(*(int *)(param_1 + 0x4c),0), iVar6 == 0))
            goto LAB_002481ea;
            uVar4 = FrFont::get_CellHeight(iVar6,0);
            if (*(int *)(param_1 + 0x4c) == 0) goto LAB_002481ea;
            uVar5 = FrUIText::get_LineSpacing(*(int *)(param_1 + 0x4c),0);
            uVar9 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
            uVar8 = FloatVectorSub(CONCAT44(fVar1,fVar1),CONCAT44(uVar3,uVar3),2,0x20);
            uVar9 = FloatVectorAdd(uVar9,CONCAT44(uVar5,uVar5),2);
            SetScroller(param_1,0,(int)uVar8,(int)uVar9);
            if (*(int *)(param_1 + 0x58) == 0) goto LAB_002481ea;
            UIControl::set_Rect(*(int *)(param_1 + 0x58),uStack_50,uStack_4c,uStack_48,uStack_44,0);
          }
          if (*(int *)(param_1 + 0x4c) != 0) {
            FrUIText::get_Rect(&uStack_70,*(int *)(param_1 + 0x4c),0);
            *(undefined4 *)(param_1 + 0x70) = uStack_70;
            *(undefined4 *)(param_1 + 0x74) = uStack_6c;
            *(undefined4 *)(param_1 + 0x78) = uStack_68;
            *(undefined4 *)(param_1 + 0x7c) = uStack_64;
            return;
          }
        }
      }
    }
  }
LAB_002481ea:
  func_0x00e899f0();
  if (cRam0141edac == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar6 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar6;
    cRam0141edac = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)PTR_DAT_0127ccd8;
  }
  iVar6 = *(int *)(iVar6 + 0x50);
  *(undefined1 *)(iVar6 + 0x2b5) = extraout_r1;
  *(undefined1 *)(iVar6 + 0x2b4) = extraout_r2;
  return;
}



// void UIDialog___ctor (UIDialog_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x276a90

void UIDialog::_ctor(int param_1,undefined4 param_2)

{
  UIPanelX::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  return;
}



// void UIDialog__createButton (UIDialog_o* __this, const MethodInfo* method);
// RVA 0x276b00

void UIDialog::createButton(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar4;
  
  if (*(int *)(param_1 + 0x40) != 0) {
    UIDialogButton::CreateButtons();
    if (*(int *)(param_1 + 0x40) != 0) {
      UIControl::SetParent(*(int *)(param_1 + 0x40),param_1,0);
      if (*(int *)(param_1 + 0x40) != 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x40) + 0x20) = 1;
        return;
      }
    }
  }
  uVar4 = func_0x00e899f0();
  iVar1 = *(int *)((int)uVar4 + 0x58);
  if (iVar1 != 0) {
    UIScroller::set_Loop(iVar1,0,0);
    iVar1 = *(int *)((int)uVar4 + 0x58);
    if (iVar1 != 0) {
      UIScroller::SetScroller(extraout_r3,iVar1,1,(int)((ulonglong)uVar4 >> 0x20),extraout_r2);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x58) != 0) {
    UIControl::set_Rect();
    return;
  }
  uVar4 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar1 = *(int *)((int)uVar4 + 0x58);
  if (iVar1 == 0) {
    func_0x00e899f0();
  }
  uVar2 = UIScroller::get_Spacing(iVar1,0);
  uVar4 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
  uVar4 = FloatVectorMult(uVar4,CONCAT44(uVar2,uVar2),2,0x20);
  *(int *)(iVar1 + 0x58) = (int)uVar4;
  return;
}



// void UIDialog__SetScroller (UIDialog_o* __this, float min, float max, float spacing, const MethodInfo* method);
// RVA 0x276b30

void UIDialog::SetScroller(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    UIScroller::set_Loop(*(int *)(param_1 + 0x58),0,0);
    if (*(int *)(param_1 + 0x58) != 0) {
      UIScroller::SetScroller(param_4,*(int *)(param_1 + 0x58),1,param_2,param_3);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x58) != 0) {
    UIControl::set_Rect();
    return;
  }
  uVar4 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar1 = *(int *)((int)uVar4 + 0x58);
  if (iVar1 == 0) {
    func_0x00e899f0();
  }
  uVar2 = UIScroller::get_Spacing(iVar1,0);
  uVar4 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
  uVar4 = FloatVectorMult(uVar4,CONCAT44(uVar2,uVar2),2,0x20);
  *(int *)(iVar1 + 0x58) = (int)uVar4;
  return;
}



// void UIDialog__SetScrollerRect (UIDialog_o* __this, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x276b7c

void UIDialog::SetScrollerRect(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    UIControl::set_Rect();
    return;
  }
  uVar4 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar3 = *(int *)((int)uVar4 + 0x58);
  if (iVar3 == 0) {
    func_0x00e899f0();
  }
  uVar1 = UIScroller::get_Spacing(iVar3,0);
  uVar4 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
  uVar4 = FloatVectorMult(uVar4,CONCAT44(uVar1,uVar1),2,0x20);
  *(int *)(iVar3 + 0x58) = (int)uVar4;
  return;
}



// void UIDialog__SetSelection (UIDialog_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x276b9c

void UIDialog::SetSelection(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = *(int *)(param_1 + 0x58);
  if (iVar2 == 0) {
    func_0x00e899f0();
  }
  uVar1 = UIScroller::get_Spacing(iVar2,0);
  uVar3 = FixedToFP(CONCAT44(param_2,param_2),0,0,0,0x20);
  uVar3 = FloatVectorMult(uVar3,CONCAT44(uVar1,uVar1),2,0x20);
  *(int *)(iVar2 + 0x58) = (int)uVar3;
  return;
}



// void UIDialog__SetTipTextPosition (UIDialog_o* __this, UnityEngine_Rect_o pos, const MethodInfo* method);
// RVA 0x276bd4

void UIDialog::SetTipTextPosition(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint unaff_r8;
  undefined *puVar10;
  undefined8 uVar11;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 auStack_184 [3];
  uint uStack_178;
  uint uStack_174;
  undefined *puStack_170;
  int iStack_16c;
  int iStack_168;
  int iStack_164;
  undefined4 *puStack_160;
  undefined4 ****ppppuStack_15c;
  undefined4 uStack_158;
  uint uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  uint uStack_13c;
  int iStack_138;
  int iStack_134;
  undefined4 ****ppppuStack_130;
  undefined4 uStack_12c;
  uint uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  int iStack_110;
  int iStack_10c;
  undefined4 ****ppppuStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  int iStack_e4;
  undefined4 ****ppppuStack_e0;
  undefined4 uStack_dc;
  undefined *puStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined *puStack_c4;
  undefined *puStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int ***pppiStack_b0;
  undefined4 uStack_ac;
  undefined *puStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined *puStack_94;
  undefined *puStack_90;
  int iStack_8c;
  int *piStack_88;
  int iStack_84;
  int ***pppiStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  int **ppiStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  iVar7 = *(int *)(param_1 + 0x50);
  UIControl::get_Rect(&uStack_20,param_1,0);
  if (iVar7 != 0) {
    uStack_28 = iStack_14;
    uStack_24 = 0;
    FrUIText::set_Rect(iVar7,uStack_20,uStack_1c,uStack_18);
    return;
  }
  iVar2 = func_0x00e899f0();
  uStack_2c = 0x27ac03;
  uStack_34 = 0;
  iVar8 = *(int *)(iVar2 + 0x4c);
  iStack_38 = iVar7;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  UIControl::get_Rect(&uStack_48,iVar2,0);
  if (iVar8 != 0) {
    uStack_50 = uStack_3c;
    uStack_4c = 0;
    FrUIText::set_Rect(iVar8,uStack_48,uStack_44,uStack_40);
    return;
  }
  iVar7 = func_0x00e899f0();
  uStack_54 = 0x27ac33;
  ppiStack_58 = &piStack_30;
  if (cRam0141ee38 == '\0') {
    uVar3 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar3;
    cRam0141ee38 = '\x01';
  }
  puVar10 = PTR_DAT_0127d3c8;
  if (0 < *(int *)(iVar7 + 0x40)) {
    iVar2 = 4;
    do {
      piVar9 = *(int **)(iVar7 + 0x3c);
      puVar4 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar10);
      UITextButton::_ctor(puVar4,0);
      if (piVar9 == (int *)0x0) {
LAB_0027ad08:
        func_0x00e899f0();
LAB_0027ad0c:
        func_0x00e89c8c();
        iVar8 = func_0x00237844();
        uStack_7c = 0x27ad15;
        puStack_90 = puVar10;
        iStack_8c = iVar7;
        piStack_88 = piVar9;
        iStack_84 = iVar2;
        pppiStack_80 = &ppiStack_58;
        if (*(int *)(iVar8 + 0x5c) != 0) {
          iVar7 = 0;
          puStack_a8 = (undefined *)0x0;
          UIImage::AddObject();
          iVar2 = *(int *)(iVar8 + 0x5c);
          if (iVar2 != 0) {
            UIImage::GetObjectRect(&uStack_a0,iVar2,0);
            puStack_a8 = puStack_94;
            uStack_a4 = 0;
            UIImage::set_Rect(iVar2,uStack_a0,uStack_9c,uStack_98);
            puVar10 = puStack_94;
            if (*(int *)(iVar8 + 0x5c) != 0) {
              UIControl::set_Visible(*(int *)(iVar8 + 0x5c),0,0);
              return;
            }
          }
        }
        iVar5 = func_0x00e899f0();
        uStack_ac = 0x27ad69;
        puStack_c0 = puVar10;
        iStack_bc = iVar7;
        iStack_b8 = iVar8;
        iStack_b4 = iVar2;
        pppiStack_b0 = (int ***)&pppiStack_80;
        if (*(int *)(iVar5 + 0x5c) != 0) {
          iVar7 = 0;
          puStack_d8 = (undefined *)0x0;
          UIImage::SetTexture();
          iVar2 = *(int *)(iVar5 + 0x5c);
          if (iVar2 != 0) {
            UIImage::GetObjectRect(&uStack_d0,iVar2,0);
            puStack_d8 = puStack_c4;
            uStack_d4 = 0;
            UIImage::set_Rect(iVar2,uStack_d0,uStack_cc,uStack_c8);
            puVar10 = puStack_c4;
            if (*(int *)(iVar5 + 0x5c) != 0) {
              UIControl::set_Visible(*(int *)(iVar5 + 0x5c),0,0);
              return;
            }
          }
        }
        iVar8 = func_0x00e899f0();
        uStack_dc = 0x27adbd;
        iStack_e8 = iVar5;
        iStack_e4 = iVar2;
        ppppuStack_e0 = &pppiStack_b0;
        if (*(int *)(iVar8 + 0x44) != 0) {
          iVar2 = 0;
          uStack_100 = 0;
          UIImage::AddObject();
          iVar5 = *(int *)(iVar8 + 0x44);
          iVar8 = 0;
          if (iVar5 != 0) {
            UIImage::GetObjectRect(&uStack_f8,iVar5,0);
            uStack_100 = uStack_ec;
            uStack_fc = 0;
            UIImage::set_Rect(iVar5,uStack_f8,uStack_f4,uStack_f0);
            return;
          }
        }
        iVar5 = func_0x00e899f0();
        uStack_104 = 0x27adf7;
        iStack_110 = iVar8;
        iStack_10c = iVar2;
        ppppuStack_108 = &ppppuStack_e0;
        if (*(int *)(iVar5 + 0x44) != 0) {
          iVar2 = 0;
          uStack_128 = 0;
          UIImage::AddObject();
          iVar8 = *(int *)(iVar5 + 0x44);
          iVar5 = 0;
          if (iVar8 != 0) {
            UIImage::GetObjectRect(&uStack_120,iVar8,0);
            uStack_128 = uStack_114;
            uStack_124 = 0;
            UIImage::set_Rect(iVar8,uStack_120,uStack_11c,uStack_118);
            return;
          }
        }
        iVar8 = func_0x00e899f0();
        uVar1 = uStack_128;
        uStack_12c = 0x27ae33;
        uStack_13c = unaff_r8;
        iStack_138 = iVar5;
        iStack_134 = iVar2;
        ppppuStack_130 = &ppppuStack_108;
        if (*(int *)(iVar8 + 0x44) != 0) {
          iVar2 = 0;
          uStack_154 = uStack_128;
          uStack_150 = 0;
          UIImage::AddObject();
          iVar5 = *(int *)(iVar8 + 0x44);
          iVar8 = 0;
          unaff_r8 = uVar1;
          if (iVar5 != 0) {
            UIImage::GetObjectRect(&uStack_14c,iVar5,0);
            uStack_154 = uStack_140;
            uStack_150 = 0;
            UIImage::set_Rect(iVar5,uStack_14c,uStack_148,uStack_144);
            return;
          }
        }
        uVar11 = func_0x00e899f0();
        uVar1 = uStack_154;
        uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
        iVar5 = (int)uVar11;
        uStack_158 = 0x27ae7f;
        uStack_178 = uStack_154;
        auStack_184[0] = uVar3;
        uStack_174 = unaff_r8;
        puStack_170 = puVar10;
        iStack_16c = iVar7;
        iStack_168 = iVar8;
        iStack_164 = iVar2;
        puStack_160 = puVar4;
        ppppuStack_15c = &ppppuStack_130;
        if (*(int *)(iVar5 + 0x48) != 0) {
          UIImage::AddObject(*(int *)(iVar5 + 0x48),uStack_150,uStack_14c,uStack_148,0);
          if (*(int *)(iVar5 + 0x48) != 0) {
            UIImage::set_Rect(*(int *)(iVar5 + 0x48),uVar3,extraout_r2,extraout_r3,uVar1,0);
            iVar7 = *(int *)(iVar5 + 0x48);
            uVar3 = UnityEngine.Rect::get_width(auStack_184,0);
            uVar6 = UnityEngine.Rect::get_height(auStack_184,0);
            uStack_188 = 0;
            uStack_18c = 0;
            UnityEngine.Vector2::_ctor(&uStack_18c,uVar3,uVar6,0);
            if (iVar7 != 0) {
              UIImage::SetSize(iVar7,uStack_18c,uStack_188,0);
              return;
            }
          }
        }
        iVar7 = func_0x00e899f0();
        if (*(int *)(iVar7 + 0x40) != 0) {
          UIDialogButton::SetButton();
        }
        return;
      }
      unaff_r8 = iVar2 - 4;
      if ((uint)piVar9[3] <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar4 != (undefined4 *)0x0) &&
         (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar4), iVar8 == 0))
      goto LAB_0027ad0c;
      piVar9[iVar2] = (int)puVar4;
      iVar8 = *(int *)(iVar7 + 0x3c);
      piVar9 = (int *)0x0;
      if (iVar8 == 0) goto LAB_0027ad08;
      if (*(uint *)(iVar8 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar3 = *(undefined4 *)(iVar8 + iVar2 * 4);
      func_0x00e97d5c(&uStack_78,0xf,iVar7);
      (*(code *)*puStack_74)(uStack_78,uVar3);
      iVar8 = iVar2 + -3;
      iVar2 = iVar2 + 1;
    } while (iVar8 < *(int *)(iVar7 + 0x40));
  }
  UIPanelX::SetUIHandler(iVar7,iVar7,0);
  return;
}



// void UIDialog__SetTextPosition (UIDialog_o* __this, UnityEngine_Rect_o pos, const MethodInfo* method);
// RVA 0x276c04

void UIDialog::SetTextPosition(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint unaff_r8;
  undefined *puVar10;
  undefined8 uVar11;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 auStack_15c [3];
  uint uStack_150;
  uint uStack_14c;
  undefined *puStack_148;
  int iStack_144;
  int iStack_140;
  int iStack_13c;
  undefined4 *puStack_138;
  undefined4 ****ppppuStack_134;
  undefined4 uStack_130;
  uint uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  uint uStack_114;
  int iStack_110;
  int iStack_10c;
  undefined4 ****ppppuStack_108;
  undefined4 uStack_104;
  uint uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  int iStack_e4;
  undefined4 ****ppppuStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  int iStack_bc;
  int ***pppiStack_b8;
  undefined4 uStack_b4;
  undefined *puStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int ***pppiStack_88;
  undefined4 uStack_84;
  undefined *puStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined *puStack_6c;
  undefined *puStack_68;
  int iStack_64;
  int *piStack_60;
  int iStack_5c;
  int **ppiStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  iVar7 = *(int *)(param_1 + 0x4c);
  UIControl::get_Rect(&uStack_20,param_1,0);
  if (iVar7 != 0) {
    uStack_28 = iStack_14;
    uStack_24 = 0;
    FrUIText::set_Rect(iVar7,uStack_20,uStack_1c,uStack_18);
    return;
  }
  iVar7 = func_0x00e899f0();
  uStack_2c = 0x27ac33;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ee38 == '\0') {
    uVar2 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar2;
    cRam0141ee38 = '\x01';
  }
  puVar10 = PTR_DAT_0127d3c8;
  if (0 < *(int *)(iVar7 + 0x40)) {
    iVar9 = 4;
    do {
      piVar8 = *(int **)(iVar7 + 0x3c);
      puVar3 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar10);
      UITextButton::_ctor(puVar3,0);
      if (piVar8 == (int *)0x0) {
LAB_0027ad08:
        func_0x00e899f0();
LAB_0027ad0c:
        func_0x00e89c8c();
        iVar4 = func_0x00237844();
        uStack_54 = 0x27ad15;
        puStack_68 = puVar10;
        iStack_64 = iVar7;
        piStack_60 = piVar8;
        iStack_5c = iVar9;
        ppiStack_58 = &piStack_30;
        if (*(int *)(iVar4 + 0x5c) != 0) {
          iVar7 = 0;
          puStack_80 = (undefined *)0x0;
          UIImage::AddObject();
          iVar9 = *(int *)(iVar4 + 0x5c);
          if (iVar9 != 0) {
            UIImage::GetObjectRect(&uStack_78,iVar9,0);
            puStack_80 = puStack_6c;
            uStack_7c = 0;
            UIImage::set_Rect(iVar9,uStack_78,uStack_74,uStack_70);
            puVar10 = puStack_6c;
            if (*(int *)(iVar4 + 0x5c) != 0) {
              UIControl::set_Visible(*(int *)(iVar4 + 0x5c),0,0);
              return;
            }
          }
        }
        iVar5 = func_0x00e899f0();
        uStack_84 = 0x27ad69;
        puStack_98 = puVar10;
        iStack_94 = iVar7;
        iStack_90 = iVar4;
        iStack_8c = iVar9;
        pppiStack_88 = &ppiStack_58;
        if (*(int *)(iVar5 + 0x5c) != 0) {
          iVar7 = 0;
          puStack_b0 = (undefined *)0x0;
          UIImage::SetTexture();
          iVar9 = *(int *)(iVar5 + 0x5c);
          if (iVar9 != 0) {
            UIImage::GetObjectRect(&uStack_a8,iVar9,0);
            puStack_b0 = puStack_9c;
            uStack_ac = 0;
            UIImage::set_Rect(iVar9,uStack_a8,uStack_a4,uStack_a0);
            puVar10 = puStack_9c;
            if (*(int *)(iVar5 + 0x5c) != 0) {
              UIControl::set_Visible(*(int *)(iVar5 + 0x5c),0,0);
              return;
            }
          }
        }
        iVar4 = func_0x00e899f0();
        uStack_b4 = 0x27adbd;
        iStack_c0 = iVar5;
        iStack_bc = iVar9;
        pppiStack_b8 = (int ***)&pppiStack_88;
        if (*(int *)(iVar4 + 0x44) != 0) {
          iVar9 = 0;
          uStack_d8 = 0;
          UIImage::AddObject();
          iVar5 = *(int *)(iVar4 + 0x44);
          iVar4 = 0;
          if (iVar5 != 0) {
            UIImage::GetObjectRect(&uStack_d0,iVar5,0);
            uStack_d8 = uStack_c4;
            uStack_d4 = 0;
            UIImage::set_Rect(iVar5,uStack_d0,uStack_cc,uStack_c8);
            return;
          }
        }
        iVar5 = func_0x00e899f0();
        uStack_dc = 0x27adf7;
        iStack_e8 = iVar4;
        iStack_e4 = iVar9;
        ppppuStack_e0 = &pppiStack_b8;
        if (*(int *)(iVar5 + 0x44) != 0) {
          iVar9 = 0;
          uStack_100 = 0;
          UIImage::AddObject();
          iVar4 = *(int *)(iVar5 + 0x44);
          iVar5 = 0;
          if (iVar4 != 0) {
            UIImage::GetObjectRect(&uStack_f8,iVar4,0);
            uStack_100 = uStack_ec;
            uStack_fc = 0;
            UIImage::set_Rect(iVar4,uStack_f8,uStack_f4,uStack_f0);
            return;
          }
        }
        iVar4 = func_0x00e899f0();
        uVar1 = uStack_100;
        uStack_104 = 0x27ae33;
        uStack_114 = unaff_r8;
        iStack_110 = iVar5;
        iStack_10c = iVar9;
        ppppuStack_108 = &ppppuStack_e0;
        if (*(int *)(iVar4 + 0x44) != 0) {
          iVar9 = 0;
          uStack_12c = uStack_100;
          uStack_128 = 0;
          UIImage::AddObject();
          iVar5 = *(int *)(iVar4 + 0x44);
          iVar4 = 0;
          unaff_r8 = uVar1;
          if (iVar5 != 0) {
            UIImage::GetObjectRect(&uStack_124,iVar5,0);
            uStack_12c = uStack_118;
            uStack_128 = 0;
            UIImage::set_Rect(iVar5,uStack_124,uStack_120,uStack_11c);
            return;
          }
        }
        uVar11 = func_0x00e899f0();
        uVar1 = uStack_12c;
        uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
        iVar5 = (int)uVar11;
        uStack_130 = 0x27ae7f;
        uStack_150 = uStack_12c;
        auStack_15c[0] = uVar2;
        uStack_14c = unaff_r8;
        puStack_148 = puVar10;
        iStack_144 = iVar7;
        iStack_140 = iVar4;
        iStack_13c = iVar9;
        puStack_138 = puVar3;
        ppppuStack_134 = &ppppuStack_108;
        if (*(int *)(iVar5 + 0x48) != 0) {
          UIImage::AddObject(*(int *)(iVar5 + 0x48),uStack_128,uStack_124,uStack_120,0);
          if (*(int *)(iVar5 + 0x48) != 0) {
            UIImage::set_Rect(*(int *)(iVar5 + 0x48),uVar2,extraout_r2,extraout_r3,uVar1,0);
            iVar7 = *(int *)(iVar5 + 0x48);
            uVar2 = UnityEngine.Rect::get_width(auStack_15c,0);
            uVar6 = UnityEngine.Rect::get_height(auStack_15c,0);
            uStack_160 = 0;
            uStack_164 = 0;
            UnityEngine.Vector2::_ctor(&uStack_164,uVar2,uVar6,0);
            if (iVar7 != 0) {
              UIImage::SetSize(iVar7,uStack_164,uStack_160,0);
              return;
            }
          }
        }
        iVar7 = func_0x00e899f0();
        if (*(int *)(iVar7 + 0x40) != 0) {
          UIDialogButton::SetButton();
        }
        return;
      }
      unaff_r8 = iVar9 - 4;
      if ((uint)piVar8[3] <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar3 != (undefined4 *)0x0) &&
         (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),*puVar3), iVar4 == 0))
      goto LAB_0027ad0c;
      piVar8[iVar9] = (int)puVar3;
      iVar4 = *(int *)(iVar7 + 0x3c);
      piVar8 = (int *)0x0;
      if (iVar4 == 0) goto LAB_0027ad08;
      if (*(uint *)(iVar4 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = *(undefined4 *)(iVar4 + iVar9 * 4);
      func_0x00e97d5c(&uStack_50,0xf,iVar7);
      (*(code *)*puStack_4c)(uStack_50,uVar2);
      iVar4 = iVar9 + -3;
      iVar9 = iVar9 + 1;
    } while (iVar4 < *(int *)(iVar7 + 0x40));
  }
  UIPanelX::SetUIHandler(iVar7,iVar7,0);
  return;
}



// void UIDialog__AddDisImage (UIDialog_o* __this, UnitUI_o* ui, int32_t frame, uint8_t module, const MethodInfo* method);
// RVA 0x276d14

void UIDialog::AddDisImage(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int unaff_r5;
  int iVar4;
  undefined4 unaff_r8;
  undefined4 unaff_r11;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 auStack_10c [3];
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f4;
  int iStack_f0;
  int iStack_ec;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int iStack_98;
  int iStack_94;
  int ***pppiStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  int iStack_6c;
  int **ppiStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  if (*(int *)(param_1 + 0x5c) != 0) {
    unaff_r11 = 0;
    uStack_30 = 0;
    UIImage::AddObject();
    unaff_r5 = *(int *)(param_1 + 0x5c);
    if (unaff_r5 != 0) {
      UIImage::GetObjectRect(&iStack_28,unaff_r5,0);
      uStack_30 = iStack_1c;
      uStack_2c = 0;
      UIImage::set_Rect(unaff_r5,iStack_28,uStack_24,uStack_20);
      if (*(int *)(param_1 + 0x5c) != 0) {
        UIControl::set_Visible(*(int *)(param_1 + 0x5c),0,0);
        return;
      }
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_34 = 0x27ad69;
  uVar5 = unaff_r11;
  uStack_44 = unaff_r11;
  iStack_40 = param_1;
  iStack_3c = unaff_r5;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar1 + 0x5c) != 0) {
    uVar5 = 0;
    uStack_60 = 0;
    UIImage::SetTexture();
    unaff_r5 = *(int *)(iVar1 + 0x5c);
    if (unaff_r5 != 0) {
      UIImage::GetObjectRect(&uStack_58,unaff_r5,0);
      uStack_60 = uStack_4c;
      uStack_5c = 0;
      UIImage::set_Rect(unaff_r5,uStack_58,uStack_54,uStack_50);
      if (*(int *)(iVar1 + 0x5c) != 0) {
        UIControl::set_Visible(*(int *)(iVar1 + 0x5c),0,0);
        return;
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_64 = 0x27adbd;
  iVar4 = unaff_r5;
  iStack_70 = iVar1;
  iStack_6c = unaff_r5;
  ppiStack_68 = &piStack_38;
  if (*(int *)(iVar2 + 0x44) != 0) {
    iVar4 = 0;
    uStack_88 = 0;
    UIImage::AddObject();
    iVar1 = *(int *)(iVar2 + 0x44);
    iVar2 = 0;
    if (iVar1 != 0) {
      UIImage::GetObjectRect(&uStack_80,iVar1,0);
      uStack_88 = uStack_74;
      uStack_84 = 0;
      UIImage::set_Rect(iVar1,uStack_80,uStack_7c,uStack_78);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_8c = 0x27adf7;
  iStack_98 = iVar2;
  iStack_94 = iVar4;
  pppiStack_90 = &ppiStack_68;
  if (*(int *)(iVar1 + 0x44) != 0) {
    iVar4 = 0;
    uStack_b0 = 0;
    UIImage::AddObject();
    iVar1 = *(int *)(iVar1 + 0x44);
    if (iVar1 != 0) {
      UIImage::GetObjectRect(&uStack_a8,iVar1,0);
      UIImage::set_Rect(iVar1,uStack_a8,uStack_a4,uStack_a0);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x44) != 0) {
    iVar4 = 0;
    uStack_dc = uStack_b0;
    uStack_d8 = 0;
    UIImage::AddObject();
    iVar2 = *(int *)(iVar1 + 0x44);
    iVar1 = 0;
    unaff_r8 = uStack_b0;
    if (iVar2 != 0) {
      UIImage::GetObjectRect(&uStack_d4,iVar2,0);
      UIImage::set_Rect(iVar2,uStack_d4,uStack_d0,uStack_cc);
      return;
    }
  }
  uVar6 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
  iVar2 = (int)uVar6;
  uStack_100 = uStack_dc;
  auStack_10c[0] = uVar3;
  uStack_fc = unaff_r8;
  uStack_f4 = uVar5;
  iStack_f0 = iVar1;
  iStack_ec = iVar4;
  if (*(int *)(iVar2 + 0x48) != 0) {
    UIImage::AddObject(*(int *)(iVar2 + 0x48),uStack_d8,uStack_d4,uStack_d0,0);
    if (*(int *)(iVar2 + 0x48) != 0) {
      UIImage::set_Rect(*(int *)(iVar2 + 0x48),uVar3,extraout_r2,extraout_r3,uStack_dc,0);
      iVar1 = *(int *)(iVar2 + 0x48);
      uVar5 = UnityEngine.Rect::get_width(auStack_10c,0);
      uVar3 = UnityEngine.Rect::get_height(auStack_10c,0);
      uStack_110 = 0;
      uStack_114 = 0;
      UnityEngine.Vector2::_ctor(&uStack_114,uVar5,uVar3,0);
      if (iVar1 != 0) {
        UIImage::SetSize(iVar1,uStack_114,uStack_110,0);
        return;
      }
    }
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x40) != 0) {
    UIDialogButton::SetButton();
  }
  return;
}



// void UIDialog__SetDisImage (UIDialog_o* __this, UnitUI_o* ui, int32_t frame, uint8_t module, const MethodInfo* method);
// RVA 0x276d68

void UIDialog::SetDisImage(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar4;
  int unaff_r5;
  int iVar5;
  undefined4 unaff_r8;
  undefined4 unaff_r11;
  undefined8 uVar6;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 auStack_dc [3];
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c4;
  int iStack_c0;
  int iStack_bc;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_68;
  int iStack_64;
  int **ppiStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  if (*(int *)(param_1 + 0x5c) != 0) {
    unaff_r11 = 0;
    uStack_30 = 0;
    UIImage::SetTexture();
    unaff_r5 = *(int *)(param_1 + 0x5c);
    if (unaff_r5 != 0) {
      UIImage::GetObjectRect(&iStack_28,unaff_r5,0);
      uStack_30 = iStack_1c;
      uStack_2c = 0;
      UIImage::set_Rect(unaff_r5,iStack_28,uStack_24,uStack_20);
      if (*(int *)(param_1 + 0x5c) != 0) {
        UIControl::set_Visible(*(int *)(param_1 + 0x5c),0,0);
        return;
      }
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_34 = 0x27adbd;
  iVar5 = unaff_r5;
  iStack_40 = param_1;
  iStack_3c = unaff_r5;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar1 + 0x44) != 0) {
    iVar5 = 0;
    uStack_58 = 0;
    UIImage::AddObject();
    iVar4 = *(int *)(iVar1 + 0x44);
    iVar1 = 0;
    if (iVar4 != 0) {
      UIImage::GetObjectRect(&uStack_50,iVar4,0);
      uStack_58 = uStack_44;
      uStack_54 = 0;
      UIImage::set_Rect(iVar4,uStack_50,uStack_4c,uStack_48);
      return;
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_5c = 0x27adf7;
  iStack_68 = iVar1;
  iStack_64 = iVar5;
  ppiStack_60 = &piStack_38;
  if (*(int *)(iVar4 + 0x44) != 0) {
    iVar5 = 0;
    uStack_80 = 0;
    UIImage::AddObject();
    iVar1 = *(int *)(iVar4 + 0x44);
    if (iVar1 != 0) {
      UIImage::GetObjectRect(&uStack_78,iVar1,0);
      UIImage::set_Rect(iVar1,uStack_78,uStack_74,uStack_70);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x44) != 0) {
    iVar5 = 0;
    uStack_ac = uStack_80;
    uStack_a8 = 0;
    UIImage::AddObject();
    iVar4 = *(int *)(iVar1 + 0x44);
    iVar1 = 0;
    unaff_r8 = uStack_80;
    if (iVar4 != 0) {
      UIImage::GetObjectRect(&uStack_a4,iVar4,0);
      UIImage::set_Rect(iVar4,uStack_a4,uStack_a0,uStack_9c);
      return;
    }
  }
  uVar6 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
  iVar4 = (int)uVar6;
  uStack_d0 = uStack_ac;
  auStack_dc[0] = uVar2;
  uStack_cc = unaff_r8;
  uStack_c4 = unaff_r11;
  iStack_c0 = iVar1;
  iStack_bc = iVar5;
  if (*(int *)(iVar4 + 0x48) != 0) {
    UIImage::AddObject(*(int *)(iVar4 + 0x48),uStack_a8,uStack_a4,uStack_a0,0);
    if (*(int *)(iVar4 + 0x48) != 0) {
      UIImage::set_Rect(*(int *)(iVar4 + 0x48),uVar2,extraout_r2,extraout_r3,uStack_ac,0);
      iVar1 = *(int *)(iVar4 + 0x48);
      uVar2 = UnityEngine.Rect::get_width(auStack_dc,0);
      uVar3 = UnityEngine.Rect::get_height(auStack_dc,0);
      uStack_e0 = 0;
      uStack_e4 = 0;
      UnityEngine.Vector2::_ctor(&uStack_e4,uVar2,uVar3,0);
      if (iVar1 != 0) {
        UIImage::SetSize(iVar1,uStack_e4,uStack_e0,0);
        return;
      }
    }
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x40) != 0) {
    UIDialogButton::SetButton();
  }
  return;
}



// void UIDialog__AddBGFrame (UIDialog_o* __this, UnitUI_o* ui, int32_t frame, uint8_t module, const MethodInfo* method);
// RVA 0x276dbc

void UIDialog::AddBGFrame(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar3;
  undefined4 unaff_r5;
  undefined4 unaff_r8;
  undefined8 uVar4;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 auStack_ac [3];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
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
  
  if (*(int *)(param_1 + 0x44) != 0) {
    unaff_r5 = 0;
    uStack_28 = 0;
    UIImage::AddObject();
    iVar3 = *(int *)(param_1 + 0x44);
    param_1 = 0;
    if (iVar3 != 0) {
      UIImage::GetObjectRect(&uStack_20,iVar3,0);
      uStack_28 = uStack_14;
      uStack_24 = 0;
      UIImage::set_Rect(iVar3,uStack_20,uStack_1c,uStack_18);
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_2c = 0x27adf7;
  iStack_38 = param_1;
  uStack_34 = unaff_r5;
  iStack_30 = (int)register0x00000054 + -8;
  if (*(int *)(iVar3 + 0x44) != 0) {
    uStack_50 = 0;
    UIImage::AddObject();
    iVar3 = *(int *)(iVar3 + 0x44);
    if (iVar3 != 0) {
      UIImage::GetObjectRect(&uStack_48,iVar3,0);
      UIImage::set_Rect(iVar3,uStack_48,uStack_44,uStack_40);
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  if (*(int *)(iVar3 + 0x44) != 0) {
    uStack_7c = uStack_50;
    uStack_78 = 0;
    UIImage::AddObject();
    iVar3 = *(int *)(iVar3 + 0x44);
    unaff_r8 = uStack_50;
    if (iVar3 != 0) {
      UIImage::GetObjectRect(&uStack_74,iVar3,0);
      UIImage::set_Rect(iVar3,uStack_74,uStack_70,uStack_6c);
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar3 = (int)uVar4;
  uStack_a0 = uStack_7c;
  auStack_ac[0] = uVar1;
  uStack_9c = unaff_r8;
  if (*(int *)(iVar3 + 0x48) != 0) {
    UIImage::AddObject(*(int *)(iVar3 + 0x48),uStack_78,uStack_74,uStack_70,0);
    if (*(int *)(iVar3 + 0x48) != 0) {
      UIImage::set_Rect(*(int *)(iVar3 + 0x48),uVar1,extraout_r2,extraout_r3,uStack_7c,0);
      iVar3 = *(int *)(iVar3 + 0x48);
      uVar1 = UnityEngine.Rect::get_width(auStack_ac,0);
      uVar2 = UnityEngine.Rect::get_height(auStack_ac,0);
      uStack_b0 = 0;
      uStack_b4 = 0;
      UnityEngine.Vector2::_ctor(&uStack_b4,uVar1,uVar2,0);
      if (iVar3 != 0) {
        UIImage::SetSize(iVar3,uStack_b4,uStack_b0,0);
        return;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  if (*(int *)(iVar3 + 0x40) != 0) {
    UIDialogButton::SetButton();
  }
  return;
}



// void UIDialog__AddBGFrame (UIDialog_o* __this, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x276df8

void UIDialog::AddBGFrame(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar3;
  undefined4 unaff_r8;
  undefined8 uVar4;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 auStack_84 [3];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (*(int *)(param_1 + 0x44) != 0) {
    uStack_28 = 0;
    UIImage::AddObject();
    iVar3 = *(int *)(param_1 + 0x44);
    if (iVar3 != 0) {
      UIImage::GetObjectRect(&uStack_20,iVar3,0);
      UIImage::set_Rect(iVar3,uStack_20,uStack_1c,uStack_18);
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  if (*(int *)(iVar3 + 0x44) != 0) {
    uStack_54 = uStack_28;
    uStack_50 = 0;
    UIImage::AddObject();
    iVar3 = *(int *)(iVar3 + 0x44);
    unaff_r8 = uStack_28;
    if (iVar3 != 0) {
      UIImage::GetObjectRect(&uStack_4c,iVar3,0);
      UIImage::set_Rect(iVar3,uStack_4c,uStack_48,uStack_44);
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar3 = (int)uVar4;
  uStack_78 = uStack_54;
  auStack_84[0] = uVar1;
  uStack_74 = unaff_r8;
  if (*(int *)(iVar3 + 0x48) != 0) {
    UIImage::AddObject(*(int *)(iVar3 + 0x48),uStack_50,uStack_4c,uStack_48,0);
    if (*(int *)(iVar3 + 0x48) != 0) {
      UIImage::set_Rect(*(int *)(iVar3 + 0x48),uVar1,extraout_r2,extraout_r3,uStack_54,0);
      iVar3 = *(int *)(iVar3 + 0x48);
      uVar1 = UnityEngine.Rect::get_width(auStack_84,0);
      uVar2 = UnityEngine.Rect::get_height(auStack_84,0);
      uStack_88 = 0;
      uStack_8c = 0;
      UnityEngine.Vector2::_ctor(&uStack_8c,uVar1,uVar2,0);
      if (iVar3 != 0) {
        UIImage::SetSize(iVar3,uStack_8c,uStack_88,0);
        return;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  if (*(int *)(iVar3 + 0x40) != 0) {
    UIDialogButton::SetButton();
  }
  return;
}



// void UIDialog__AddBGFrame (UIDialog_o* __this, UnitUI_o* ui, int32_t frame, uint8_t moduleBegin, uint8_t moduleCount, const MethodInfo* method);
// RVA 0x276e34

void UIDialog::AddBGFrame(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar3;
  undefined4 unaff_r8;
  undefined8 uVar4;
  undefined4 in_stack_00000000;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 auStack_5c [3];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(int *)(param_1 + 0x44) != 0) {
    uStack_2c = in_stack_00000000;
    uStack_28 = 0;
    UIImage::AddObject();
    iVar3 = *(int *)(param_1 + 0x44);
    unaff_r8 = in_stack_00000000;
    if (iVar3 != 0) {
      UIImage::GetObjectRect(&uStack_24,iVar3,0);
      UIImage::set_Rect(iVar3,uStack_24,uStack_20,uStack_1c);
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar3 = (int)uVar4;
  uStack_50 = uStack_2c;
  auStack_5c[0] = uVar1;
  uStack_4c = unaff_r8;
  if (*(int *)(iVar3 + 0x48) != 0) {
    UIImage::AddObject(*(int *)(iVar3 + 0x48),uStack_28,uStack_24,uStack_20,0);
    if (*(int *)(iVar3 + 0x48) != 0) {
      UIImage::set_Rect(*(int *)(iVar3 + 0x48),uVar1,extraout_r2,extraout_r3,uStack_2c,0);
      iVar3 = *(int *)(iVar3 + 0x48);
      uVar1 = UnityEngine.Rect::get_width(auStack_5c,0);
      uVar2 = UnityEngine.Rect::get_height(auStack_5c,0);
      uStack_60 = 0;
      uStack_64 = 0;
      UnityEngine.Vector2::_ctor(&uStack_64,uVar1,uVar2,0);
      if (iVar3 != 0) {
        UIImage::SetSize(iVar3,uStack_64,uStack_60,0);
        return;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  if (*(int *)(iVar3 + 0x40) != 0) {
    UIDialogButton::SetButton();
  }
  return;
}



// void UIDialog__AddBGImage (UIDialog_o* __this, UnityEngine_Rect_o rect, UnitUI_o* ui, int32_t frame, uint8_t module, const MethodInfo* method);
// RVA 0x276e80

void UIDialog::AddBGImage
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_24 = param_5;
  uStack_30 = param_2;
  uStack_2c = param_3;
  uStack_28 = param_4;
  if (*(int *)(param_1 + 0x48) != 0) {
    UIImage::AddObject(*(int *)(param_1 + 0x48),param_6,param_7,param_8,0);
    if (*(int *)(param_1 + 0x48) != 0) {
      UIImage::set_Rect(*(int *)(param_1 + 0x48),param_2,param_3,param_4,param_5,0);
      iVar3 = *(int *)(param_1 + 0x48);
      uVar1 = UnityEngine.Rect::get_width(&uStack_30,0);
      uVar2 = UnityEngine.Rect::get_height(&uStack_30,0);
      uStack_34 = 0;
      uStack_38 = 0;
      UnityEngine.Vector2::_ctor(&uStack_38,uVar1,uVar2,0);
      if (iVar3 != 0) {
        UIImage::SetSize(iVar3,uStack_38,uStack_34,0);
        return;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  if (*(int *)(iVar3 + 0x40) != 0) {
    UIDialogButton::SetButton();
  }
  return;
}



// void UIDialog__SetButton (UIDialog_o* __this, int32_t buttonId, int32_t state, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x276f0c

void UIDialog::SetButton(int param_1)

{
  if (*(int *)(param_1 + 0x40) != 0) {
    UIDialogButton::SetButton();
  }
  return;
}



// void UIDialog__SetButton (UIDialog_o* __this, int32_t buttonId, int32_t state, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x276fe0

void UIDialog::SetButton(int param_1)

{
  if (*(int *)(param_1 + 0x40) != 0) {
    UIDialogButton::SetButton();
  }
  return;
}



// void UIDialog__AddButton (UIDialog_o* __this, int32_t buttonId, int32_t state, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x2770b4

void UIDialog::AddButton(int param_1)

{
  if (*(int *)(param_1 + 0x40) != 0) {
    UIDialogButton::AddButton();
  }
  return;
}



// void UIDialog__AddButton (UIDialog_o* __this, int32_t buttonId, int32_t state, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x277188

void UIDialog::AddButton(int param_1)

{
  if (*(int *)(param_1 + 0x40) != 0) {
    UIDialogButton::AddButton();
  }
  return;
}



// void UIDialog__AddButton (UIDialog_o* __this, int32_t buttonId, UnitUI_o* ui, int32_t normalFrame, int32_t normalModule, int32_t pressedFrame, int32_t pressedModule, const MethodInfo* method);
// RVA 0x27725c

void UIDialog::AddButton(int param_1)

{
  if (*(int *)(param_1 + 0x40) != 0) {
    UIDialogButton::AddButton();
  }
  return;
}



// void UIDialog__AddButton (UIDialog_o* __this, int32_t buttonId, UnitUI_o* ui, int32_t normalFrame, int32_t normalModule, int32_t pressedFrame, int32_t pressedModule, int32_t disableFrame, int32_t disableModule, const MethodInfo* method);
// RVA 0x27736c

void UIDialog::AddButton(int param_1)

{
  if (*(int *)(param_1 + 0x40) != 0) {
    UIDialogButton::AddButton();
  }
  return;
}



// void UIDialog__SetButtonPosition (UIDialog_o* __this, int32_t buttonId, UnityEngine_Rect_o pos, const MethodInfo* method);
// RVA 0x2774b8

void UIDialog::SetButtonPosition(int param_1)

{
  if (*(int *)(param_1 + 0x40) != 0) {
    UIDialogButton::SetButtonPosition();
  }
  return;
}



// void UIDialog__SetButtonText (UIDialog_o* __this, int32_t buttonId, System_String_o* text, const MethodInfo* method);
// RVA 0x277530

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int UIDialog::SetButtonText(int param_1,uint param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined1 (*pauVar11) [16];
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  int iVar17;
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
  undefined8 in_d0;
  undefined4 extraout_s1_15;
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
  undefined8 in_d1;
  undefined4 extraout_s3_10;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s7;
  int iVar27;
  undefined8 unaff_d8;
  undefined8 uVar28;
  undefined8 unaff_d9;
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
  
  uVar12 = (undefined4)((ulonglong)in_d1 >> 0x20);
  uVar7 = (undefined4)((ulonglong)in_d0 >> 0x20);
  iVar17 = *(int *)(param_1 + 0x40);
  if (iVar17 == 0) {
    return 0;
  }
  if (*(int *)(iVar17 + 0x40) <= (int)param_2) {
    return iVar17;
  }
  iVar17 = *(int *)(iVar17 + 0x3c);
  if (iVar17 == 0) {
LAB_0027b574:
    iVar27 = func_0x00e899f0();
    iVar17 = 0;
    if (*(int *)(iVar27 + 0x40) != 0) {
      iVar17 = UIDialogButton::SetText();
    }
    return iVar17;
  }
  if (*(uint *)(iVar17 + 0xc) <= param_2) {
    func_0x00e89b48();
    func_0x00e89944();
    uVar7 = extraout_s1_15;
    uVar12 = extraout_s3_10;
  }
  iVar17 = *(int *)(iVar17 + param_2 * 4 + 0x10);
  if (iVar17 == 0) goto LAB_0027b574;
  piVar6 = *(int **)(iVar17 + 0x4c);
  if (piVar6 == (int *)0x0) {
    uVar37 = func_0x00e899f0(0,param_3,0);
    param_3 = (int)((ulonglong)uVar37 >> 0x20);
    piVar6 = (int *)uVar37;
    uVar7 = extraout_s1;
    uVar12 = extraout_s3;
  }
  piVar6[0xe] = param_3;
  if (cRam0141cd48 == '\0') {
    uVar7 = func_0x00e8e7f8(0x14d,param_3,0);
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
    uVar12 = extraout_s3_00;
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
  iVar17 = *(int *)puVar5;
  iVar27 = piVar6[0x10];
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar17 = *(int *)puVar5;
    uVar7 = extraout_s1_01;
    uVar12 = extraout_s3_01;
  }
  uVar37 = FloatVectorMult(CONCAT44(uVar12,**(undefined4 **)(iVar17 + 0x50)),
                           CONCAT44(uVar7,piVar6[0x1a]),2,0x20);
  uVar37 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),iVar27),uVar37,2,0x20);
  piVar6[0x10] = (int)uVar37;
  iVar17 = 0;
  if (piVar6[0xf] != 0) {
    iVar17 = piVar6[0xe];
  }
  if (piVar6[0xf] == 0 || iVar17 == 0) {
    return iVar17;
  }
  iVar17 = System.String::get_Length(iVar17,0);
  puVar2 = PTR_DAT_0127c98c;
  if (iVar17 < 1) {
    return iVar17;
  }
  iVar17 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(iVar17,0);
  iVar27 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.ArrayList::_ctor(iVar27,0);
  puVar3 = PTR_DAT_0127c63c;
  iVar21 = piVar6[0xe];
  uVar7 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar7);
  iVar8 = func_0x00e860a0(uVar7,1);
  uVar26 = (ulonglong)extraout_s0;
  piVar20 = piVar6;
  if (iVar8 != 0) {
    if (*(int *)(iVar8 + 0xc) == 0) {
      func_0x00e89b48();
      uVar24 = func_0x00e89944();
      uVar26 = (ulonglong)uVar24;
    }
    *(undefined2 *)(iVar8 + 0x10) = 10;
    if (iVar21 != 0) {
      iVar8 = System.String::Split(iVar21,iVar8,0);
      puVar4 = PTR_DAT_0127c930;
      puVar1 = PTR_DAT_0127c380;
      uVar26 = CONCAT44(extraout_s1_02,extraout_s0_00);
      uVar7 = extraout_s3_02;
      if ((char)piVar6[0x16] == '\0') {
        if (iVar8 == 0) goto LAB_000f1012;
        for (uVar24 = 0; (int)uVar24 < (int)*(uint *)(iVar8 + 0xc); uVar24 = uVar24 + 1) {
          if (*(uint *)(iVar8 + 0xc) <= uVar24) {
            func_0x00e89b48();
            uVar25 = func_0x00e89944();
            uVar26 = (ulonglong)uVar25;
          }
          piVar20 = &iStack_68;
          if (iVar27 == 0) goto LAB_000f1012;
          uVar7 = *(undefined4 *)(iVar8 + 0x10 + uVar24 * 4);
          func_0x00e97d5c(&iStack_68,0x1e,iVar27);
          uVar7 = (*(code *)*puStack_64)(iStack_68,uVar7);
          uVar26 = CONCAT44(extraout_s1_06,uVar7);
          uVar7 = extraout_s3_05;
        }
      }
      else {
        if (iVar8 == 0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_000f0740);
        for (piVar19 = (int *)0x0; (int)piVar19 < *(int *)(iVar8 + 0xc);
            piVar19 = (int *)((int)piVar19 + 1)) {
          piVar9 = (int *)func_0x00e919f4(*(undefined4 *)puVar2);
          System.Collections.ArrayList::_ctor(piVar9,0);
          if (*(int **)(iVar8 + 0xc) <= piVar19) {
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
          iVar10 = *(int *)(iVar8 + 0x10 + (int)piVar19 * 4);
          if (iVar10 == 0) goto LAB_000f1012;
          iVar21 = System.String::Split(iVar10,iVar21,0);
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
          iVar10 = **(int **)(*(int *)puVar1 + 0x50);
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
              uVar7 = System.String::Concat(0,iVar10,*(undefined4 *)(iVar18 + uVar24 * 4),0);
            }
            else {
              piVar20 = piVar6;
              if (iVar10 == 0) goto LAB_000f1012;
              uVar7 = System.String::Trim(iVar10,0);
              iVar10 = *(int *)puVar1;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *(int *)puVar1;
              }
              iVar10 = System.String::op_Inequality(0,**(undefined4 **)(iVar10 + 0x50),uVar7,0);
              uVar26 = (ulonglong)extraout_s0_03;
              if (iVar10 == 1) {
                if (piVar9 == (int *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&iStack_68,0x1e,piVar9);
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
            iVar10 = System.String::Concat(0,uVar7,*(undefined4 *)puVar4,0);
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
          if (iVar10 == 0) goto LAB_000f1012;
          uVar7 = System.String::Trim(iVar10,0);
          iVar21 = *(int *)puVar1;
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar21 = *(int *)puVar1;
          }
          iVar21 = System.String::op_Inequality(0,**(undefined4 **)(iVar21 + 0x50),uVar7,0);
          uVar26 = (ulonglong)extraout_s0_05;
          piVar20 = piVar9;
          if (iVar21 == 1) {
            if (piVar9 == (int *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&iStack_68,0x1e,piVar9);
            (*(code *)*puStack_64)(iStack_68,uVar7);
          }
          else if (piVar9 == (int *)0x0) goto LAB_000f1012;
          iVar21 = 0;
          while( true ) {
            func_0x00e97d5c(&iStack_68,0x17,piVar9);
            iVar10 = (*(code *)*puStack_64)(iStack_68);
            uVar26 = CONCAT44(extraout_s1_05,extraout_s0_06);
            if (iVar10 <= iVar21) break;
            func_0x00e97d5c(&iStack_68,0x15,piVar9);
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
          iVar8 = piVar6[0xf];
          if (iVar8 != 0) {
            uVar7 = ___divsi3(*(undefined4 *)(iVar8 + 0xc),*(undefined4 *)(iVar8 + 0x14));
            puVar3 = PTR_DAT_0127d8b4;
            puVar2 = PTR_DAT_0127c380;
            pauVar11 = (undefined1 (*) [16])(piVar6 + 4);
            iVar8 = 0;
            while( true ) {
              func_0x00e97d5c(&iStack_68,0x17,iVar27);
              iVar21 = (*(code *)*puStack_64)(iStack_68);
              uVar26 = (ulonglong)extraout_s0_08;
              if (iVar21 <= iVar8) break;
              iVar21 = iVar8 + 1;
              uVar28 = 0;
              uVar29 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
              iStack_e0 = 0;
              uVar29 = FloatVectorMult(uVar37,uVar29,2,0x20);
              while( true ) {
                func_0x00e97d5c(&iStack_68,0x15,iVar27);
                uVar12 = (*(code *)*puStack_64)(iStack_68,iVar8);
                iVar10 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar2);
                uVar26 = (ulonglong)extraout_s0_09;
                if (iVar10 == 0) goto LAB_000f1012;
                uVar12 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar2);
                iVar10 = System.String::get_Length(uVar12,0);
                if (iVar10 <= iStack_e0) break;
                func_0x00e97d5c(&iStack_68,0x15,iVar27);
                uVar12 = (*(code *)*puStack_64)(iStack_68,iVar8);
                iVar10 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar2);
                uVar26 = (ulonglong)extraout_s0_10;
                if (iVar10 == 0) goto LAB_000f1012;
                uVar12 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar2);
                iVar10 = System.String::get_Chars(uVar12,iStack_e0,0);
                uVar26 = (ulonglong)extraout_s0_11;
                if (piVar6[0xf] == 0) goto LAB_000f1012;
                uVar12 = FrFont::getCharWidth(piVar6[0xf],iVar10);
                uVar26 = (ulonglong)extraout_s0_12;
                iVar18 = piVar6[0xf];
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),piVar6[0x1a]);
                if (iVar18 == 0) goto LAB_000f1012;
                iVar22 = *(int *)(iVar18 + 0x14);
                iVar23 = *(int *)(iVar18 + 0x18);
                iVar18 = func_0x00e919f4(*(undefined4 *)puVar3);
                UISpriteX::_ctor();
                iVar10 = ___divmodsi4(iVar10 + -0x20,uVar7,&iStack_dc);
                uVar26 = (ulonglong)extraout_s0_13;
                iVar23 = iVar23 * iVar10;
                iVar22 = iVar22 * iStack_dc;
                unaff_d10 = CONCAT44(iVar23,iVar23);
                if (iVar18 == 0) goto LAB_000f1012;
                *(undefined1 *)(iVar18 + 0x38) = 0;
                *(undefined1 *)(iVar18 + 0x24) = 1;
                uVar13 = UnityEngine.Rect::get_x(pauVar11,0);
                uVar26 = (ulonglong)extraout_s0_14;
                if (piVar6[0xf] == 0) goto LAB_000f1012;
                iVar23 = *(int *)(piVar6[0xf] + 0x14);
                iVar10 = *(int *)puVar5;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar10 = *(int *)puVar5;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),piVar6[0x1a]);
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar10 + 0x50));
                uVar14 = UnityEngine.Rect::get_y(pauVar11,0);
                uVar15 = UnityEngine.Rect::get_height(pauVar11,0);
                uVar26 = CONCAT44(extraout_s1_08,extraout_s0_15);
                if (piVar6[0xf] == 0) goto LAB_000f1012;
                iVar23 = iVar23 / 2;
                uVar32 = FixedToFP(CONCAT44(iVar23,iVar23),0,0,0,0x20);
                uVar36 = FixedToFP(CONCAT44(extraout_s5,*(undefined4 *)(piVar6[0xf] + 0x18)),0,0,0,
                                   0x20);
                uVar30 = FloatVectorAdd(uVar28,CONCAT44(uVar13,uVar13),2);
                uVar33 = CONCAT44(extraout_s3_06,**(undefined4 **)(*(int *)puVar5 + 0x50));
                uVar31 = FloatVectorAdd(CONCAT44(uVar14,uVar14),CONCAT44(uVar15,uVar15),2);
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
                uVar13 = UnityEngine.Vector2::_ctor(&uStack_b0,(int)uVar30,(int)uVar33,0);
                uVar26 = CONCAT44(extraout_s1_09,uVar13);
                *(undefined4 *)(iVar18 + 0x1c) = uStack_b0;
                *(undefined4 *)(iVar18 + 0x20) = uStack_ac;
                *(undefined1 *)(iVar18 + 100) = 1;
                if (*(char *)(iVar18 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar18 + 0x6c) = 1;
                }
                iVar10 = piVar6[0xf];
                if (iVar10 == 0) goto LAB_000f1012;
                uVar31 = FixedToFP(CONCAT44(extraout_s3_07,*(undefined4 *)(iVar10 + 0x18)),0,0,0,
                                   0x20);
                uVar30 = FixedToFP(CONCAT44(extraout_s1_09,*(undefined4 *)(iVar10 + 0x14)),0,0,0,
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
                iVar10 = piVar6[0xf];
                if (iVar10 == 0) goto LAB_000f1012;
                uVar33 = FixedToFP(unaff_d10,0,0,0,0x20);
                *(undefined4 *)(iVar18 + 0x30) = *(undefined4 *)(iVar10 + 8);
                uVar31 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
                *(undefined1 *)(iVar18 + 0x6c) = 1;
                uVar32 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar10 + 0x14)),0,0,0,
                                   0x20);
                uStack_c8 = 0;
                uStack_c0 = 0;
                uVar30 = FixedToFP(CONCAT44(extraout_s7,*(undefined4 *)(iVar10 + 0x18)),0,0,0,0x20);
                uVar24 = UnityEngine.Rect::_ctor
                                   ((int)uVar30,&uStack_c8,(int)uVar31,(int)uVar33,(int)uVar32);
                *(undefined4 *)(iVar18 + 0x3c) = (undefined4)uStack_c8;
                *(undefined4 *)(iVar18 + 0x40) = uStack_c8._4_4_;
                *(undefined4 *)(iVar18 + 0x44) = (undefined4)uStack_c0;
                *(undefined4 *)(iVar18 + 0x48) = uStack_c0._4_4_;
                *(undefined1 *)(iVar18 + 0x6c) = 1;
                iVar10 = piVar6[0x12];
                iVar23 = piVar6[0x13];
                *(undefined8 *)(iVar18 + 0x58) = *(undefined8 *)(piVar6 + 0x14);
                *(int *)(iVar18 + 0x50) = iVar10;
                *(int *)(iVar18 + 0x54) = iVar23;
                if (*(char *)((int)piVar6 + 0x22) != '\0') {
                  uVar24 = UISpriteX::SetClip(iVar18,piVar6[9],piVar6[10],piVar6[0xb]);
                }
                uVar26 = (ulonglong)uVar24;
                if (iVar17 == 0) goto LAB_000f1012;
                uVar33 = FloatVectorMult(CONCAT44(uVar12,uVar12),unaff_d11,2,0x20);
                func_0x00e97d5c(&iStack_68,0x1e,iVar17);
                (*(code *)*puStack_64)(iStack_68,iVar18);
                uVar33 = FloatVectorAdd(uVar33,CONCAT44(extraout_s1_07,piVar6[0x11]),2);
                iStack_e0 = iStack_e0 + 1;
                uVar28 = FloatVectorAdd(uVar28,uVar33,2);
              }
              iVar8 = iVar21;
            }
            iVar8 = piVar6[0x19];
            if (iVar8 == 1 || iVar8 == 3) {
              uVar37 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uRam000f1028);
              iStack_104 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&iStack_68,0x17,iVar27);
                iVar21 = (*(code *)*puStack_64)(iStack_68);
                uVar26 = (ulonglong)extraout_s0_22;
                if (iVar21 <= iVar8) break;
                func_0x00e97d5c(&iStack_68,0x15,iVar27);
                uVar7 = (*(code *)*puStack_64)(iStack_68,iVar8);
                iVar21 = func_0x000e9ad4(uVar7,*(undefined4 *)puVar2);
                uVar26 = (ulonglong)extraout_s0_23;
                piVar20 = piVar6;
                if (piVar6[0xf] == 0) goto LAB_000f1012;
                uVar7 = FrFont::GetTextWidth(piVar6[0xf],iVar21,piVar6[0x11]);
                uStack_78 = *(undefined8 *)*pauVar11;
                uStack_70 = *(undefined8 *)(piVar6 + 6);
                uVar28 = FloatVectorMult(CONCAT44(uVar7,uVar7),CONCAT44(extraout_s1_11,piVar6[0x1a])
                                         ,2,0x20);
                uVar7 = UnityEngine.Rect::get_width(&uStack_78,0);
                uVar28 = FloatVectorSub(CONCAT44(uVar7,uVar7),uVar28,2,0x20);
                if (piVar6[0x19] == 3) {
                  uStack_88 = SUB168(*pauVar11,0);
                  uStack_80 = SUB168(*pauVar11,8);
                  uVar7 = UnityEngine.Rect::get_height(&uStack_88,0);
                  uVar26 = CONCAT44(extraout_s1_12,extraout_s0_25);
                  if (piVar6[0xf] == 0) goto LAB_000f1012;
                  uVar13 = *(undefined4 *)(piVar6[0xf] + 0x18);
                  iVar10 = *(int *)puVar5;
                  uVar12 = extraout_s3_08;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar26 = (ulonglong)extraout_s1_13 << 0x20;
                    iVar10 = *(int *)puVar5;
                    uVar12 = extraout_s3_09;
                  }
                  uVar29 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44(uVar12,**(undefined4 **)(iVar10 + 0x50)),
                                           2,0x20);
                  uStack_98 = *(undefined8 *)*pauVar11;
                  uStack_90 = *(undefined8 *)(piVar6 + 6);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44((int)(uVar26 >> 0x20),piVar6[0x1a]),2,
                                           0x20);
                  uVar12 = UnityEngine.Rect::get_height(&uStack_98,0);
                  uVar33 = FloatVectorSub(CONCAT44(uVar7,uVar7),uVar29,2,0x20);
                  uVar29 = FloatVectorMult(CONCAT44(uVar12,uVar12),uVar37,2,0x20);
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
                iVar10 = 0;
                while( true ) {
                  iVar18 = System.String::get_Length(iVar21,0);
                  uVar26 = (ulonglong)extraout_s0_27;
                  if (iVar18 <= iVar10) break;
                  piVar20 = piVar6;
                  if (iVar17 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&iStack_68,0x15,iVar17);
                  iVar23 = iStack_104 + iVar10;
                  piVar19 = (int *)(*(code *)*puStack_64)(iStack_68,iVar23);
                  func_0x00e97d5c(&iStack_68,0x15,iVar17);
                  uVar7 = (*(code *)*puStack_64)(iStack_68,iVar23);
                  iVar18 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_28;
                  piVar20 = piVar19;
                  if (iVar18 == 0) goto LAB_000f1012;
                  iVar18 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  piVar20 = *(int **)(iVar18 + 0x1c);
                  func_0x00e97d5c(&iStack_68,0x15,iVar17);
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
                  iVar10 = iVar10 + 1;
                }
                iVar21 = System.String::get_Length(iVar21,0);
                iVar8 = iVar8 + 1;
                iStack_104 = iStack_104 + iVar21;
              }
            }
            else if (iVar8 == 2) {
              iStack_f0 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&iStack_68,0x17,iVar27);
                iVar21 = (*(code *)*puStack_64)(iStack_68);
                uVar26 = (ulonglong)extraout_s0_16;
                if (iVar21 <= iVar8) break;
                func_0x00e97d5c(&iStack_68,0x15,iVar27);
                uVar7 = (*(code *)*puStack_64)(iStack_68,iVar8);
                iVar21 = func_0x000e9ad4(uVar7,*(undefined4 *)puVar2);
                uVar26 = (ulonglong)extraout_s0_17;
                piVar20 = piVar6;
                if (piVar6[0xf] == 0) goto LAB_000f1012;
                uVar7 = FrFont::GetTextWidth(piVar6[0xf],iVar21,piVar6[0x11]);
                uStack_a8 = *(undefined8 *)*pauVar11;
                uStack_a0 = *(undefined8 *)(piVar6 + 6);
                uVar37 = FloatVectorMult(CONCAT44(uVar7,uVar7),CONCAT44(extraout_s1_10,piVar6[0x1a])
                                         ,2,0x20);
                uVar7 = UnityEngine.Rect::get_width(&uStack_a8,0);
                if (iVar21 == 0) goto LAB_000f101e;
                uVar37 = FloatVectorSub(CONCAT44(uVar7,uVar7),uVar37,2,0x20);
                iVar10 = 0;
                while( true ) {
                  iVar18 = System.String::get_Length(iVar21,0);
                  uVar26 = (ulonglong)extraout_s0_18;
                  if (iVar18 <= iVar10) break;
                  piVar20 = piVar6;
                  if (iVar17 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&iStack_68,0x15,iVar17);
                  iVar23 = iStack_f0 + iVar10;
                  piVar19 = (int *)(*(code *)*puStack_64)(iStack_68,iVar23);
                  func_0x00e97d5c(&iStack_68,0x15,iVar17);
                  uVar7 = (*(code *)*puStack_64)(iStack_68,iVar23);
                  iVar18 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_19;
                  if (iVar18 == 0) goto LAB_000f1012;
                  iVar18 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  piVar20 = *(int **)(iVar18 + 0x1c);
                  func_0x00e97d5c(&iStack_68,0x15,iVar17);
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
                  iVar10 = iVar10 + 1;
                }
                iVar21 = System.String::get_Length(iVar21,0);
                iVar8 = iVar8 + 1;
                iStack_f0 = iStack_f0 + iVar21;
              }
            }
            piVar20 = piVar6;
            if (iVar17 != 0) {
              func_0x00e97d5c(&iStack_68,0x17,iVar17);
              uVar7 = (*(code *)*puStack_64)(iStack_68);
              uVar12 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar12);
              iVar27 = func_0x00e860a0(uVar12,uVar7);
              piVar6[0xd] = iVar27;
              puVar5 = PTR_DAT_0127d8b0;
              iVar27 = 4;
              do {
                func_0x00e97d5c(&iStack_68,0x17,iVar17);
                iVar8 = (*(code *)*puStack_64)(iStack_68);
                uVar24 = iVar27 - 4;
                if (iVar8 <= (int)uVar24) {
                  return iVar8;
                }
                piVar20 = (int *)piVar6[0xd];
                puVar16 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar5);
                UISpriteSet::_ctor();
                if (piVar20 == (int *)0x0) {
LAB_000f0ff8:
                  iVar17 = func_0x00e899f0();
                  return iVar17;
                }
                if ((uint)piVar20[3] <= uVar24) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((puVar16 != (undefined4 *)0x0) &&
                   (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),*puVar16), iVar8 == 0))
                goto LAB_000f1016;
                piVar20[iVar27] = (int)puVar16;
                iVar8 = piVar6[0xd];
                if (iVar8 == 0) goto LAB_000f0ff8;
                if (*(uint *)(iVar8 + 0xc) <= uVar24) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar8 = *(int *)(iVar8 + iVar27 * 4);
                if (iVar8 == 0) goto LAB_000f0ff8;
                iVar8 = *(int *)(iVar8 + 8);
                func_0x00e97d5c(&iStack_68,0x15,iVar17);
                uVar7 = (*(code *)*puStack_64)(iStack_68,uVar24);
                if (iVar8 == 0) goto LAB_000f0ff8;
                uVar7 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                func_0x00e97d5c(&iStack_68,0x1e,iVar8);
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



// void UIDialog__SetButtonText (UIDialog_o* __this, int32_t buttonId, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x277578

void UIDialog::SetButtonText(int param_1)

{
  if (*(int *)(param_1 + 0x40) != 0) {
    UIDialogButton::SetText();
  }
  return;
}



// void UIDialog__SetButtonText (UIDialog_o* __this, int32_t buttonId, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, float width, const MethodInfo* method);
// RVA 0x2775fc

void UIDialog::SetButtonText(int param_1)

{
  undefined4 in_stack_00000010;
  
  if (*(int *)(param_1 + 0x40) != 0) {
    UIDialogButton::SetText(in_stack_00000010);
  }
  return;
}



// void UIDialog__SetButtonTextColor (UIDialog_o* __this, int32_t buttonId, UnityEngine_Color_o normalColor, UnityEngine_Color_o pressedColor, const MethodInfo* method);
// RVA 0x277698

void UIDialog::SetButtonTextColor(int param_1)

{
  if (*(int *)(param_1 + 0x40) != 0) {
    UIDialogButton::SetTextColor();
  }
  return;
}



// void UIDialog__SetButtonTextRect (UIDialog_o* __this, int32_t buttonId, UnityEngine_Rect_o rect, const MethodInfo* method);
// RVA 0x277730

void UIDialog::SetButtonTextRect(int param_1)

{
  if (*(int *)(param_1 + 0x40) != 0) {
    UIDialogButton::SetTextRect();
  }
  return;
}



// void UIDialog__SetButtonTextFont (UIDialog_o* __this, int32_t buttonId, System_String_o* font, const MethodInfo* method);
// RVA 0x2777a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int UIDialog::SetButtonTextFont(int param_1,uint param_2,undefined4 param_3)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int *piVar7;
  undefined4 uVar8;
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
  int iVar19;
  longlong *plVar20;
  undefined4 uVar21;
  int iVar22;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int *piVar23;
  int *piVar24;
  int iVar25;
  longlong *plVar26;
  int iVar27;
  int iVar28;
  uint extraout_s0;
  uint uVar29;
  undefined4 extraout_s0_00;
  uint extraout_s0_01;
  uint extraout_s0_02;
  uint uVar30;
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
  undefined4 extraout_s0_31;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  ulonglong uVar31;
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
  undefined4 extraout_s1_15;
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
  undefined1 auVar39 [12];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 in_q4 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  int iStack_104;
  int iStack_f0;
  int iStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  longlong *plStack_d0;
  longlong *plStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  longlong lStack_90;
  undefined8 uStack_88;
  longlong lStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  iVar18 = *(int *)(param_1 + 0x40);
  if (iVar18 == 0) {
    return 0;
  }
  if (*(int *)(iVar18 + 0x40) <= (int)param_2) {
    return iVar18;
  }
  iVar18 = *(int *)(iVar18 + 0x3c);
  if (iVar18 == 0) {
LAB_0027b7ec:
    uVar48 = func_0x00e899f0();
    uVar29 = (uint)((ulonglong)uVar48 >> 0x20);
    iVar19 = *(int *)((int)uVar48 + 0x40);
    if (iVar19 == 0) {
      return 0;
    }
    if (*(int *)(iVar19 + 0x40) <= (int)uVar29) {
      return iVar19;
    }
    plVar26 = *(longlong **)(iVar19 + 0x3c);
    if (plVar26 != (longlong *)0x0) {
      if (*(uint *)((int)plVar26 + 0xc) <= uVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar19 = *(int *)((int)plVar26 + uVar29 * 4 + 0x10);
      if (iVar19 != 0) {
        iVar18 = *(int *)(iVar19 + 0x4c);
        uVar48 = CONCAT44(extraout_r2,iVar18);
        if (iVar18 == 0) {
          uVar48 = func_0x00e899f0(0,extraout_r2,0);
        }
        *(int *)((int)uVar48 + 100) = (int)((ulonglong)uVar48 >> 0x20);
        return (int)uVar48;
      }
    }
    uVar48 = func_0x00e899f0();
    iVar19 = (int)uVar48;
    uStack_70 = in_q4._0_8_;
    uStack_68 = in_q4._8_8_;
    uVar8 = 0;
    uVar29 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    plVar20 = &lStack_80;
    lStack_80 = (ulonglong)uVar29 << 0x20;
    uStack_78 = CONCAT44(uVar14,uVar13);
    uVar15 = extraout_r3;
    if (*(int *)(iVar19 + 0x44) != 0) {
      UIImage::get_Rect(&lStack_90,*(int *)(iVar19 + 0x44),0);
      lStack_80 = lStack_90;
      uStack_78 = uStack_88;
      plVar26 = *(longlong **)(iVar19 + 0x50);
      uVar16 = UnityEngine.Rect::get_width(plVar20,0);
      if (plVar26 != (longlong *)0x0) {
        uStack_b0 = 0;
        uStack_c0 = CONCAT44(param_2,param_3);
        iStack_b8 = iVar18;
        uStack_b4 = uVar16;
        FrUIText::Set(uVar16,plVar26,(int)((ulonglong)uVar48 >> 0x20),extraout_r2_00,extraout_r3);
        if ((*(int *)(iVar19 + 0x50) != 0) &&
           (iVar18 = FrUIText::get_Font(*(int *)(iVar19 + 0x50),0), iVar18 != 0)) {
          plVar20 = (longlong *)FrFont::get_CellHeight(iVar18,0);
          if (*(int *)(iVar19 + 0x50) != 0) {
            FrUIText::set_AlignStyle(*(int *)(iVar19 + 0x50),3,0);
            plVar26 = &lStack_80;
            iVar18 = *(int *)(iVar19 + 0x50);
            uVar15 = UnityEngine.Rect::get_x(plVar26,0);
            uVar16 = UnityEngine.Rect::get_y(plVar26,0);
            uVar21 = UnityEngine.Rect::get_height(plVar26,0);
            uVar31 = FixedToFP(CONCAT44(plVar20,plVar20),0,0,0,0x20);
            uVar48 = FloatVectorAdd(CONCAT44(uVar16,uVar16),CONCAT44(uVar21,uVar21),2);
            uVar48 = FloatVectorSub(uVar48,uVar31,2,0x20);
            uVar48 = FloatVectorAdd(uVar48,CONCAT44(extraout_s1_15,uRam0027b974),2);
            uVar16 = UnityEngine.Rect::get_width(plVar26,0);
            uStack_a0 = CONCAT44(uVar29,uVar8);
            uStack_98 = CONCAT44(uVar14,uVar13);
            uStack_c0 = uVar31 & 0xffffffff;
            UnityEngine.Rect::_ctor(extraout_s0_31,&uStack_a0,uVar15,(int)uVar48,uVar16);
            iVar19 = 0;
            if (iVar18 != 0) {
              uStack_c0 = uStack_98 >> 0x20;
              iVar18 = FrUIText::set_Rect(iVar18,(undefined4)uStack_a0,uStack_a0._4_4_,
                                          (undefined4)uStack_98);
              return iVar18;
            }
          }
        }
      }
    }
    uVar48 = func_0x00e899f0();
    *(int *)extraout_r2_01 = extraout_r2_01;
    *(int *)(extraout_r2_01 + 4) = iVar19;
    *(longlong **)(extraout_r2_01 + 8) = plVar26;
    uStack_c8 = CONCAT44(0x27b975,(int)register0x00000054 + -0x30);
    uStack_d8 = uVar15;
    iStack_d4 = iVar19;
    plStack_d0 = plVar20;
    plStack_cc = plVar26;
    UnityEngine.Rect::get_width((int)uVar48 + 0x60,0);
    iVar18 = SetText((int)uVar48,(int)((ulonglong)uVar48 >> 0x20),extraout_r2_01,extraout_r3_00);
    return iVar18;
  }
  if (*(uint *)(iVar18 + 0xc) <= param_2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar19 = *(int *)(iVar18 + param_2 * 4 + 0x10);
  if (iVar19 == 0) goto LAB_0027b7ec;
  piVar7 = *(int **)(iVar19 + 0x4c);
  if (piVar7 == (int *)0x0) {
    uVar48 = func_0x00e899f0(0,param_3,0);
    param_3 = (undefined4)((ulonglong)uVar48 >> 0x20);
    piVar7 = (int *)uVar48;
  }
  if (cRam0141cd40 == '\x01') {
    iVar18 = *(int *)PTR_DAT_0127db44;
  }
  else {
    iVar18 = func_0x00e8e7f8(0x14e,param_3,0);
    *(int *)PTR_DAT_0127db44 = iVar18;
    cRam0141cd40 = '\x01';
  }
  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar18 = mgrFont::Instance();
  if (iVar18 == 0) {
    iVar18 = func_0x00e899f0();
  }
  iVar18 = mgrFont::getFont(iVar18,param_3);
  auVar39 = in_q4._4_12_;
  piVar7[0xf] = iVar18;
  uVar8 = extraout_s1;
  uVar13 = extraout_s3;
  if (cRam0141cd48 == '\0') {
    uVar8 = func_0x00e8e7f8(0x14d);
    *(undefined4 *)PTR_DAT_0127d81c = uVar8;
    uVar8 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar8;
    uVar8 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar8;
    uVar8 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar8;
    uVar8 = func_0x00e8f1d0(0x8c);
    auVar39 = in_q4._4_12_;
    cRam0141cd48 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar8;
    uVar8 = extraout_s1_00;
    uVar13 = extraout_s3_00;
  }
  puVar6 = PTR_DAT_0127d81c;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  lStack_90 = 0;
  uStack_88 = 0;
  lStack_80 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  piVar7[0xd] = 0;
  iVar18 = *(int *)puVar6;
  auVar32._0_4_ = piVar7[0x10];
  auVar32._4_12_ = auVar39;
  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar18 = *(int *)puVar6;
    uVar8 = extraout_s1_01;
    uVar13 = extraout_s3_01;
  }
  uVar48 = FloatVectorMult(CONCAT44(uVar13,**(undefined4 **)(iVar18 + 0x50)),
                           CONCAT44(uVar8,piVar7[0x1a]),2,0x20);
  uVar48 = FloatVectorMult(auVar32._0_8_,uVar48,2,0x20);
  piVar7[0x10] = (int)uVar48;
  iVar18 = 0;
  if (piVar7[0xf] != 0) {
    iVar18 = piVar7[0xe];
  }
  if (piVar7[0xf] == 0 || iVar18 == 0) {
    return iVar18;
  }
  iVar18 = System.String::get_Length(iVar18,0);
  puVar3 = PTR_DAT_0127c98c;
  if (iVar18 < 1) {
    return iVar18;
  }
  iVar18 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(iVar18,0);
  iVar19 = func_0x00e919f4(*(undefined4 *)puVar3);
  System.Collections.ArrayList::_ctor(iVar19,0);
  puVar4 = PTR_DAT_0127c63c;
  iVar25 = piVar7[0xe];
  uVar8 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar8);
  iVar9 = func_0x00e860a0(uVar8,1);
  uVar31 = (ulonglong)extraout_s0;
  piVar24 = piVar7;
  if (iVar9 != 0) {
    if (*(int *)(iVar9 + 0xc) == 0) {
      func_0x00e89b48();
      uVar29 = func_0x00e89944();
      uVar31 = (ulonglong)uVar29;
    }
    *(undefined2 *)(iVar9 + 0x10) = 10;
    if (iVar25 != 0) {
      iVar9 = System.String::Split(iVar25,iVar9,0);
      puVar5 = PTR_DAT_0127c930;
      puVar2 = PTR_DAT_0127c380;
      uVar31 = CONCAT44(extraout_s1_02,extraout_s0_00);
      uVar8 = extraout_s3_02;
      if ((char)piVar7[0x16] == '\0') {
        if (iVar9 == 0) goto LAB_000f1012;
        for (uVar29 = 0; (int)uVar29 < (int)*(uint *)(iVar9 + 0xc); uVar29 = uVar29 + 1) {
          if (*(uint *)(iVar9 + 0xc) <= uVar29) {
            func_0x00e89b48();
            uVar30 = func_0x00e89944();
            uVar31 = (ulonglong)uVar30;
          }
          piVar24 = (int *)&uStack_68;
          if (iVar19 == 0) goto LAB_000f1012;
          uVar8 = *(undefined4 *)(iVar9 + 0x10 + uVar29 * 4);
          func_0x00e97d5c(&uStack_68,0x1e,iVar19);
          uVar8 = (*(code *)*uStack_68._4_4_)((int)uStack_68,uVar8);
          uVar31 = CONCAT44(extraout_s1_06,uVar8);
          uVar8 = extraout_s3_05;
        }
      }
      else {
        if (iVar9 == 0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_000f0740);
        for (piVar23 = (int *)0x0; (int)piVar23 < *(int *)(iVar9 + 0xc);
            piVar23 = (int *)((int)piVar23 + 1)) {
          piVar10 = (int *)func_0x00e919f4(*(undefined4 *)puVar3);
          System.Collections.ArrayList::_ctor(piVar10,0);
          if (*(int **)(iVar9 + 0xc) <= piVar23) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar8 = *(undefined4 *)puVar4;
          func_0x00e87108(uVar8);
          iVar25 = func_0x00e860a0(uVar8,1);
          uVar31 = (ulonglong)extraout_s0_01;
          piVar24 = piVar23;
          if (iVar25 == 0) goto LAB_000f1012;
          if (*(int *)(iVar25 + 0xc) == 0) {
            func_0x00e89b48();
            uVar29 = func_0x00e89944();
            uVar31 = (ulonglong)uVar29;
          }
          *(undefined2 *)(iVar25 + 0x10) = 0x20;
          iVar11 = *(int *)(iVar9 + 0x10 + (int)piVar23 * 4);
          if (iVar11 == 0) goto LAB_000f1012;
          iVar25 = System.String::Split(iVar11,iVar25,0);
          uVar31 = (ulonglong)extraout_s0_02;
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            uVar29 = func_0x00e97f1c();
            uVar31 = (ulonglong)uVar29;
          }
          if (iVar25 == 0) goto LAB_000f1012;
          iVar22 = iVar25 + 0x10;
          uVar29 = 0;
          auVar1._8_8_ = 0;
          auVar1._0_8_ = auVar32._8_8_;
          auVar32 = auVar1 << 0x40;
          iVar11 = **(int **)(*(int *)puVar2 + 0x50);
          while ((int)uVar29 < (int)*(uint *)(iVar25 + 0xc)) {
            iVar28 = piVar7[0xf];
            if (*(uint *)(iVar25 + 0xc) <= uVar29) {
              func_0x00e89b48();
              uVar30 = func_0x00e89944();
              uVar31 = (ulonglong)uVar30;
            }
            if (iVar28 == 0) goto LAB_000f1012;
            uVar8 = FrFont::GetTextWidth(iVar28,*(undefined4 *)(iVar22 + uVar29 * 4),piVar7[0x11]);
            auVar34._8_8_ =
                 FloatVectorMult(CONCAT44(uVar8,uVar8),CONCAT44(extraout_s3_03,piVar7[0x1a]),2,0x20)
            ;
            uVar31 = FloatVectorMult(CONCAT44(extraout_s1_04,piVar7[0x18]),unaff_d11,2,0x20);
            auVar34._0_8_ = FloatVectorAdd(auVar32._0_8_,auVar34._8_8_,2);
            if ((float)auVar34._0_8_ <= (float)uVar31) {
              if (*(uint *)(iVar25 + 0xc) <= uVar29) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar8 = System.String::Concat(0,iVar11,*(undefined4 *)(iVar22 + uVar29 * 4),0);
            }
            else {
              piVar24 = piVar7;
              if (iVar11 == 0) goto LAB_000f1012;
              uVar8 = System.String::Trim(iVar11,0);
              iVar11 = *(int *)puVar2;
              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar11 = *(int *)puVar2;
              }
              iVar11 = System.String::op_Inequality(0,**(undefined4 **)(iVar11 + 0x50),uVar8,0);
              uVar31 = (ulonglong)extraout_s0_03;
              if (iVar11 == 1) {
                if (piVar10 == (int *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&uStack_68,0x1e,piVar10);
                (*(code *)*uStack_68._4_4_)((int)uStack_68,uVar8);
              }
              if (*(uint *)(iVar25 + 0xc) <= uVar29) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              auVar34._0_8_ = auVar34._8_8_;
              uVar8 = *(undefined4 *)(iVar22 + uVar29 * 4);
            }
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar11 = System.String::Concat(0,uVar8,*(undefined4 *)puVar5,0);
            uVar31 = (ulonglong)extraout_s0_04;
            piVar24 = piVar7;
            if (piVar7[0xf] == 0) goto LAB_000f1012;
            auVar33._12_4_ = auVar34._12_4_;
            auVar33._0_8_ = auVar34._0_8_;
            auVar33._8_4_ = piVar7[0x11];
            uVar8 = FrFont::GetTextWidth(piVar7[0xf],*(undefined4 *)puVar5);
            uVar31 = CONCAT44(extraout_s1_03,piVar7[0x1a]);
            auVar32._8_8_ = auVar33._8_8_;
            uVar41 = FloatVectorAdd(auVar33._0_8_,auVar32._8_8_,2);
            uVar29 = uVar29 + 1;
            uVar48 = FloatVectorMult(CONCAT44(uVar8,uVar8),uVar31,2,0x20);
            auVar32._0_8_ = FloatVectorAdd(uVar41,uVar48,2);
          }
          if (iVar11 == 0) goto LAB_000f1012;
          uVar8 = System.String::Trim(iVar11,0);
          iVar25 = *(int *)puVar2;
          if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar25 = *(int *)puVar2;
          }
          iVar25 = System.String::op_Inequality(0,**(undefined4 **)(iVar25 + 0x50),uVar8,0);
          uVar31 = (ulonglong)extraout_s0_05;
          piVar24 = piVar10;
          if (iVar25 == 1) {
            if (piVar10 == (int *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStack_68,0x1e,piVar10);
            (*(code *)*uStack_68._4_4_)((int)uStack_68,uVar8);
          }
          else if (piVar10 == (int *)0x0) goto LAB_000f1012;
          iVar25 = 0;
          while( true ) {
            func_0x00e97d5c(&uStack_68,0x17,piVar10);
            iVar11 = (*(code *)*uStack_68._4_4_)((int)uStack_68);
            uVar31 = CONCAT44(extraout_s1_05,extraout_s0_06);
            if (iVar11 <= iVar25) break;
            func_0x00e97d5c(&uStack_68,0x15,piVar10);
            uVar8 = (*(code *)*uStack_68._4_4_)((int)uStack_68,iVar25);
            uVar31 = (ulonglong)extraout_s0_07;
            if (iVar19 == 0) goto LAB_000f1012;
            func_0x00e97d5c(&uStack_68,0x1e,iVar19);
            (*(code *)*uStack_68._4_4_)((int)uStack_68,uVar8);
            iVar25 = iVar25 + 1;
          }
          uVar8 = extraout_s3_04;
        }
      }
      piVar24 = piVar7;
      if (piVar7[0xf] != 0) {
        uVar48 = FixedToFP(CONCAT44(uVar8,*(undefined4 *)(piVar7[0xf] + 0x18)),0,0,0,0x20);
        uVar31 = CONCAT44((int)(uVar31 >> 0x20),piVar7[0x10]);
        if (iVar19 != 0) {
          auVar35._8_8_ = auVar32._8_8_;
          auVar35._0_8_ = FloatVectorAdd(uVar48,uVar31,2);
          auVar36 = auVar35;
          func_0x00e97d5c(&uStack_68,0x17,iVar19);
          uVar8 = (*(code *)*uStack_68._4_4_)((int)uStack_68);
          uVar48 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
          uVar31 = FloatVectorMult(auVar36._0_8_,uVar48,2,0x20);
          piVar7[0x17] = (int)uVar31;
          iVar9 = piVar7[0xf];
          if (iVar9 != 0) {
            uVar8 = ___divsi3(*(undefined4 *)(iVar9 + 0xc),*(undefined4 *)(iVar9 + 0x14));
            puVar4 = PTR_DAT_0127d8b4;
            puVar3 = PTR_DAT_0127c380;
            pauVar12 = (undefined1 (*) [16])(piVar7 + 4);
            iVar9 = 0;
            while( true ) {
              func_0x00e97d5c(&uStack_68,0x17,iVar19);
              iVar25 = (*(code *)*uStack_68._4_4_)((int)uStack_68);
              uVar31 = (ulonglong)extraout_s0_08;
              if (iVar25 <= iVar9) break;
              iVar25 = iVar9 + 1;
              uVar48 = 0;
              uVar41 = FixedToFP(CONCAT44(iVar25,iVar25),0,0,0,0x20);
              iStack_e0 = 0;
              uVar41 = FloatVectorMult(auVar35._0_8_,uVar41,2,0x20);
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x15,iVar19);
                uVar13 = (*(code *)*uStack_68._4_4_)((int)uStack_68,iVar9);
                iVar11 = func_0x000e9ad4(uVar13,*(undefined4 *)puVar3);
                uVar31 = (ulonglong)extraout_s0_09;
                if (iVar11 == 0) goto LAB_000f1012;
                uVar13 = func_0x000e9ad4(uVar13,*(undefined4 *)puVar3);
                iVar11 = System.String::get_Length(uVar13,0);
                if (iVar11 <= iStack_e0) break;
                func_0x00e97d5c(&uStack_68,0x15,iVar19);
                uVar13 = (*(code *)*uStack_68._4_4_)((int)uStack_68,iVar9);
                iVar11 = func_0x000e9ad4(uVar13,*(undefined4 *)puVar3);
                uVar31 = (ulonglong)extraout_s0_10;
                if (iVar11 == 0) goto LAB_000f1012;
                uVar13 = func_0x000e9ad4(uVar13,*(undefined4 *)puVar3);
                iVar11 = System.String::get_Chars(uVar13,iStack_e0,0);
                uVar31 = (ulonglong)extraout_s0_11;
                if (piVar7[0xf] == 0) goto LAB_000f1012;
                uVar13 = FrFont::getCharWidth(piVar7[0xf],iVar11);
                uVar31 = (ulonglong)extraout_s0_12;
                iVar22 = piVar7[0xf];
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),piVar7[0x1a]);
                if (iVar22 == 0) goto LAB_000f1012;
                iVar27 = *(int *)(iVar22 + 0x14);
                iVar28 = *(int *)(iVar22 + 0x18);
                iVar22 = func_0x00e919f4(*(undefined4 *)puVar4);
                UISpriteX::_ctor();
                iVar11 = ___divmodsi4(iVar11 + -0x20,uVar8,&iStack_dc);
                uVar31 = (ulonglong)extraout_s0_13;
                iVar28 = iVar28 * iVar11;
                iVar27 = iVar27 * iStack_dc;
                unaff_d10 = CONCAT44(iVar28,iVar28);
                auVar37._8_8_ = auVar36._8_8_;
                auVar37._4_4_ = iVar27;
                auVar37._0_4_ = iVar27;
                if (iVar22 == 0) goto LAB_000f1012;
                *(undefined1 *)(iVar22 + 0x38) = 0;
                *(undefined1 *)(iVar22 + 0x24) = 1;
                uVar14 = UnityEngine.Rect::get_x(pauVar12,0);
                uVar31 = (ulonglong)extraout_s0_14;
                if (piVar7[0xf] == 0) goto LAB_000f1012;
                iVar28 = *(int *)(piVar7[0xf] + 0x14);
                iVar11 = *(int *)puVar6;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar11 = *(int *)puVar6;
                }
                auVar38._12_4_ = auVar37._12_4_;
                auVar38._0_8_ = auVar37._0_8_;
                auVar38._8_4_ = piVar7[0x1a];
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar11 + 0x50));
                uVar15 = UnityEngine.Rect::get_y(pauVar12,0);
                uVar16 = UnityEngine.Rect::get_height(pauVar12,0);
                uVar31 = CONCAT44(extraout_s1_08,extraout_s0_15);
                if (piVar7[0xf] == 0) goto LAB_000f1012;
                iVar28 = iVar28 / 2;
                uVar43 = FixedToFP(CONCAT44(iVar28,iVar28),0,0,0,0x20);
                uVar47 = FixedToFP(CONCAT44(extraout_s5,*(undefined4 *)(piVar7[0xf] + 0x18)),0,0,0,
                                   0x20);
                uVar40 = FloatVectorAdd(uVar48,CONCAT44(uVar14,uVar14),2);
                uVar44 = CONCAT44(extraout_s3_06,**(undefined4 **)(*(int *)puVar6 + 0x50));
                uVar42 = FloatVectorAdd(CONCAT44(uVar15,uVar15),CONCAT44(uVar16,uVar16),2);
                uVar43 = FloatVectorMult(unaff_d12,uVar43,2,0x20);
                uStack_ac = 0;
                uVar45 = FloatVectorMult(uVar41,uVar44,2,0x20);
                uStack_b0 = 0;
                uVar46 = FloatVectorMult(uVar44,CONCAT44(extraout_s1_08,piVar7[0x1a]),2,0x20);
                uVar44 = FloatVectorMult(auVar38._8_8_,uVar43,2,0x20);
                uVar43 = FloatVectorMult(uVar45,CONCAT44(extraout_s1_08,piVar7[0x1a]),2,0x20);
                uVar45 = FloatVectorMult(uVar46,uVar47,2,0x20);
                uVar44 = FloatVectorAdd(uVar40,uVar44,2);
                uVar42 = FloatVectorSub(uVar42,uVar43,2,0x20);
                uVar44 = FPToFixed(uVar44,0,0,3,0x20);
                uVar43 = FloatVectorMult(uVar45,0x3f0000003f000000,2,0x20);
                uVar40 = FixedToFP(uVar44,0,0,0,0x20);
                uVar44 = FloatVectorAdd(uVar42,uVar43,2);
                uVar14 = UnityEngine.Vector2::_ctor(&uStack_b0,(int)uVar40,(int)uVar44,0);
                uVar31 = CONCAT44(extraout_s1_09,uVar14);
                *(undefined4 *)(iVar22 + 0x1c) = uStack_b0;
                *(undefined4 *)(iVar22 + 0x20) = uStack_ac;
                *(undefined1 *)(iVar22 + 100) = 1;
                if (*(char *)(iVar22 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar22 + 0x6c) = 1;
                }
                iVar11 = piVar7[0xf];
                if (iVar11 == 0) goto LAB_000f1012;
                uVar42 = FixedToFP(CONCAT44(extraout_s3_07,*(undefined4 *)(iVar11 + 0x18)),0,0,0,
                                   0x20);
                uVar40 = FixedToFP(CONCAT44(extraout_s1_09,*(undefined4 *)(iVar11 + 0x14)),0,0,0,
                                   0x20);
                uVar44 = CONCAT44(extraout_s1_09,**(undefined4 **)(*(int *)puVar6 + 0x50));
                uStack_b4 = 0;
                uVar42 = FloatVectorMult(uVar44,uVar42,2,0x20);
                iStack_b8 = 0;
                uVar44 = FloatVectorMult(uVar40,uVar44,2,0x20);
                uVar44 = FloatVectorMult(uVar44,CONCAT44(extraout_s3_07,piVar7[0x1a]),2,0x20);
                uVar40 = FloatVectorMult(CONCAT44(extraout_s3_07,piVar7[0x1a]),uVar42,2,0x20);
                uVar29 = UnityEngine.Vector2::_ctor(&iStack_b8,(int)uVar44,(int)uVar40,0);
                uVar31 = (ulonglong)uVar29;
                *(int *)(iVar22 + 0x14) = iStack_b8;
                *(undefined4 *)(iVar22 + 0x18) = uStack_b4;
                *(undefined1 *)(iVar22 + 100) = 1;
                if (*(char *)(iVar22 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar22 + 0x6c) = 1;
                }
                iVar11 = piVar7[0xf];
                if (iVar11 == 0) goto LAB_000f1012;
                uVar44 = FixedToFP(unaff_d10,0,0,0,0x20);
                *(undefined4 *)(iVar22 + 0x30) = *(undefined4 *)(iVar11 + 8);
                uVar42 = FixedToFP(auVar38._0_8_,0,0,0,0x20);
                *(undefined1 *)(iVar22 + 0x6c) = 1;
                uVar43 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar11 + 0x14)),0,0,0,
                                   0x20);
                uStack_c8 = 0;
                uStack_c0 = 0;
                uVar40 = FixedToFP(CONCAT44(extraout_s7,*(undefined4 *)(iVar11 + 0x18)),0,0,0,0x20);
                uVar29 = UnityEngine.Rect::_ctor
                                   ((int)uVar40,&uStack_c8,(int)uVar42,(int)uVar44,(int)uVar43);
                *(undefined4 *)(iVar22 + 0x3c) = (undefined4)uStack_c8;
                *(undefined4 *)(iVar22 + 0x40) = uStack_c8._4_4_;
                *(undefined4 *)(iVar22 + 0x44) = (undefined4)uStack_c0;
                *(undefined4 *)(iVar22 + 0x48) = uStack_c0._4_4_;
                *(undefined1 *)(iVar22 + 0x6c) = 1;
                iVar11 = piVar7[0x12];
                iVar28 = piVar7[0x13];
                *(undefined8 *)(iVar22 + 0x58) = *(undefined8 *)(piVar7 + 0x14);
                *(int *)(iVar22 + 0x50) = iVar11;
                *(int *)(iVar22 + 0x54) = iVar28;
                if (*(char *)((int)piVar7 + 0x22) != '\0') {
                  uVar29 = UISpriteX::SetClip(iVar22,piVar7[9],piVar7[10],piVar7[0xb]);
                }
                uVar31 = (ulonglong)uVar29;
                if (iVar18 == 0) goto LAB_000f1012;
                auVar36._8_8_ = auVar38._8_8_;
                auVar36._0_8_ = FloatVectorMult(CONCAT44(uVar13,uVar13),unaff_d11,2,0x20);
                func_0x00e97d5c(&uStack_68,0x1e,iVar18);
                (*(code *)*uStack_68._4_4_)((int)uStack_68,iVar22);
                uVar44 = FloatVectorAdd(auVar36._0_8_,CONCAT44(extraout_s1_07,piVar7[0x11]),2);
                iStack_e0 = iStack_e0 + 1;
                uVar48 = FloatVectorAdd(uVar48,uVar44,2);
              }
              iVar9 = iVar25;
            }
            iVar9 = piVar7[0x19];
            if (iVar9 == 1 || iVar9 == 3) {
              uVar48 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uRam000f1028);
              auVar32 = ZEXT816(0x3f0000003f000000);
              iStack_104 = 0;
              iVar9 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x17,iVar19);
                iVar25 = (*(code *)*uStack_68._4_4_)((int)uStack_68);
                uVar31 = (ulonglong)extraout_s0_22;
                if (iVar25 <= iVar9) break;
                func_0x00e97d5c(&uStack_68,0x15,iVar19);
                uVar8 = (*(code *)*uStack_68._4_4_)((int)uStack_68,iVar9);
                iVar25 = func_0x000e9ad4(uVar8,*(undefined4 *)puVar3);
                uVar31 = (ulonglong)extraout_s0_23;
                piVar24 = piVar7;
                if (piVar7[0xf] == 0) goto LAB_000f1012;
                uVar8 = FrFont::GetTextWidth(piVar7[0xf],iVar25,piVar7[0x11]);
                uStack_78 = *(undefined8 *)*pauVar12;
                uStack_70 = *(undefined8 *)(piVar7 + 6);
                uVar41 = FloatVectorMult(CONCAT44(uVar8,uVar8),CONCAT44(extraout_s1_11,piVar7[0x1a])
                                         ,2,0x20);
                uVar8 = UnityEngine.Rect::get_width(&uStack_78,0);
                uVar41 = FloatVectorSub(CONCAT44(uVar8,uVar8),uVar41,2,0x20);
                if (piVar7[0x19] == 3) {
                  uStack_88 = SUB168(*pauVar12,0);
                  lStack_80 = SUB168(*pauVar12,8);
                  uVar8 = UnityEngine.Rect::get_height(&uStack_88,0);
                  uVar31 = CONCAT44(extraout_s1_12,extraout_s0_25);
                  if (piVar7[0xf] == 0) goto LAB_000f1012;
                  uVar14 = *(undefined4 *)(piVar7[0xf] + 0x18);
                  iVar11 = *(int *)puVar6;
                  uVar13 = extraout_s3_08;
                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar31 = (ulonglong)extraout_s1_13 << 0x20;
                    iVar11 = *(int *)puVar6;
                    uVar13 = extraout_s3_09;
                  }
                  uVar44 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
                  uVar44 = FloatVectorMult(uVar44,CONCAT44(uVar13,**(undefined4 **)(iVar11 + 0x50)),
                                           2,0x20);
                  uStack_98 = *(ulonglong *)*pauVar12;
                  lStack_90 = *(longlong *)(piVar7 + 6);
                  uVar44 = FloatVectorMult(uVar44,CONCAT44((int)(uVar31 >> 0x20),piVar7[0x1a]),2,
                                           0x20);
                  uVar13 = UnityEngine.Rect::get_height(&uStack_98,0);
                  uVar40 = FloatVectorSub(CONCAT44(uVar8,uVar8),uVar44,2,0x20);
                  uVar44 = FloatVectorMult(CONCAT44(uVar13,uVar13),uVar48,2,0x20);
                  uVar44 = FloatVectorAdd(uVar40,uVar44,2);
                  uVar44 = FloatVectorMult(uVar44,auVar32._0_8_,2,0x20);
                  uVar29 = extraout_s0_26;
                }
                else {
                  uVar44 = auVar32._8_8_;
                  uVar29 = extraout_s0_24;
                }
                uVar31 = (ulonglong)uVar29;
                if (iVar25 == 0) goto LAB_000f1012;
                uVar41 = FloatVectorMult(uVar41,auVar32._0_8_,2,0x20);
                iVar11 = 0;
                while( true ) {
                  iVar22 = System.String::get_Length(iVar25,0);
                  uVar31 = (ulonglong)extraout_s0_27;
                  if (iVar22 <= iVar11) break;
                  piVar24 = piVar7;
                  if (iVar18 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_68,0x15,iVar18);
                  iVar28 = iStack_104 + iVar11;
                  piVar23 = (int *)(*(code *)*uStack_68._4_4_)((int)uStack_68,iVar28);
                  func_0x00e97d5c(&uStack_68,0x15,iVar18);
                  uVar8 = (*(code *)*uStack_68._4_4_)((int)uStack_68,iVar28);
                  iVar22 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  uVar31 = (ulonglong)extraout_s0_28;
                  piVar24 = piVar23;
                  if (iVar22 == 0) goto LAB_000f1012;
                  iVar22 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  piVar24 = *(int **)(iVar22 + 0x1c);
                  func_0x00e97d5c(&uStack_68,0x15,iVar18);
                  uVar8 = (*(code *)*uStack_68._4_4_)((int)uStack_68,iVar28);
                  iVar22 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  uVar31 = (ulonglong)extraout_s0_29;
                  if (iVar22 == 0) goto LAB_000f1012;
                  iVar22 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  uVar42 = FloatVectorAdd(uVar41,CONCAT44(piVar24,piVar24),2);
                  uVar40 = FloatVectorSub(CONCAT44(extraout_s1_14,*(undefined4 *)(iVar22 + 0x20)),
                                          uVar44,2,0x20);
                  plStack_cc = (longlong *)0x0;
                  plStack_d0 = (longlong *)0x0;
                  UnityEngine.Vector2::_ctor(&plStack_d0,(int)uVar42,(int)uVar40,0);
                  iVar22 = func_0x000ee34c(piVar23,*(undefined4 *)puVar4);
                  uVar31 = (ulonglong)extraout_s0_30;
                  piVar24 = piVar23;
                  if (iVar22 == 0) goto LAB_000f1012;
                  iVar22 = func_0x000ee34c(piVar23,*(undefined4 *)puVar4);
                  *(longlong **)(iVar22 + 0x1c) = plStack_d0;
                  *(longlong **)(iVar22 + 0x20) = plStack_cc;
                  *(undefined1 *)(iVar22 + 100) = 1;
                  if (*(char *)(iVar22 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar22 + 0x6c) = 1;
                  }
                  iVar11 = iVar11 + 1;
                }
                iVar25 = System.String::get_Length(iVar25,0);
                iVar9 = iVar9 + 1;
                iStack_104 = iStack_104 + iVar25;
              }
            }
            else if (iVar9 == 2) {
              iStack_f0 = 0;
              iVar9 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x17,iVar19);
                iVar25 = (*(code *)*uStack_68._4_4_)((int)uStack_68);
                uVar31 = (ulonglong)extraout_s0_16;
                if (iVar25 <= iVar9) break;
                func_0x00e97d5c(&uStack_68,0x15,iVar19);
                uVar8 = (*(code *)*uStack_68._4_4_)((int)uStack_68,iVar9);
                iVar25 = func_0x000e9ad4(uVar8,*(undefined4 *)puVar3);
                uVar31 = (ulonglong)extraout_s0_17;
                piVar24 = piVar7;
                if (piVar7[0xf] == 0) goto LAB_000f1012;
                uVar8 = FrFont::GetTextWidth(piVar7[0xf],iVar25,piVar7[0x11]);
                uStack_a8 = *(undefined8 *)*pauVar12;
                uStack_a0 = *(undefined8 *)(piVar7 + 6);
                uVar41 = auVar36._8_8_;
                uVar48 = FloatVectorMult(CONCAT44(uVar8,uVar8),CONCAT44(extraout_s1_10,piVar7[0x1a])
                                         ,2,0x20);
                uVar8 = UnityEngine.Rect::get_width(piVar7[0x1a],&uStack_a8,0);
                if (iVar25 == 0) goto LAB_000f101e;
                auVar36._0_8_ = FloatVectorSub(CONCAT44(uVar8,uVar8),uVar48,2,0x20);
                auVar36._8_8_ = uVar41;
                iVar11 = 0;
                while( true ) {
                  iVar22 = System.String::get_Length(iVar25,0);
                  uVar31 = (ulonglong)extraout_s0_18;
                  if (iVar22 <= iVar11) break;
                  piVar24 = piVar7;
                  if (iVar18 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_68,0x15,iVar18);
                  iVar28 = iStack_f0 + iVar11;
                  piVar23 = (int *)(*(code *)*uStack_68._4_4_)((int)uStack_68,iVar28);
                  func_0x00e97d5c(&uStack_68,0x15,iVar18);
                  uVar8 = (*(code *)*uStack_68._4_4_)((int)uStack_68,iVar28);
                  iVar22 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  uVar31 = (ulonglong)extraout_s0_19;
                  if (iVar22 == 0) goto LAB_000f1012;
                  iVar22 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  piVar24 = *(int **)(iVar22 + 0x1c);
                  func_0x00e97d5c(&uStack_68,0x15,iVar18);
                  uVar8 = (*(code *)*uStack_68._4_4_)((int)uStack_68,iVar28);
                  iVar22 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  uVar31 = (ulonglong)extraout_s0_20;
                  if (iVar22 == 0) goto LAB_000f1012;
                  auVar36._8_8_ = FloatVectorAdd(auVar36._0_8_,CONCAT44(piVar24,piVar24),2);
                  iVar22 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  iStack_d4 = 0;
                  uStack_d8 = 0;
                  UnityEngine.Vector2::_ctor
                            (&uStack_d8,auVar36._8_4_,*(undefined4 *)(iVar22 + 0x20),0);
                  iVar22 = func_0x000ee34c(piVar23,*(undefined4 *)puVar4);
                  uVar31 = (ulonglong)extraout_s0_21;
                  piVar24 = piVar23;
                  if (iVar22 == 0) goto LAB_000f1012;
                  iVar22 = func_0x000ee34c(piVar23,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar22 + 0x1c) = uStack_d8;
                  *(int *)(iVar22 + 0x20) = iStack_d4;
                  *(undefined1 *)(iVar22 + 100) = 1;
                  if (*(char *)(iVar22 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar22 + 0x6c) = 1;
                  }
                  iVar11 = iVar11 + 1;
                }
                iVar25 = System.String::get_Length(iVar25,0);
                iVar9 = iVar9 + 1;
                iStack_f0 = iStack_f0 + iVar25;
              }
            }
            piVar24 = piVar7;
            if (iVar18 != 0) {
              func_0x00e97d5c(&uStack_68,0x17,iVar18);
              uVar8 = (*(code *)*uStack_68._4_4_)((int)uStack_68);
              uVar13 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar13);
              iVar19 = func_0x00e860a0(uVar13,uVar8);
              piVar7[0xd] = iVar19;
              puVar6 = PTR_DAT_0127d8b0;
              iVar19 = 4;
              do {
                func_0x00e97d5c(&uStack_68,0x17,iVar18);
                iVar9 = (*(code *)*uStack_68._4_4_)((int)uStack_68);
                uVar29 = iVar19 - 4;
                if (iVar9 <= (int)uVar29) {
                  return iVar9;
                }
                piVar24 = (int *)piVar7[0xd];
                puVar17 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar6);
                UISpriteSet::_ctor();
                if (piVar24 == (int *)0x0) {
LAB_000f0ff8:
                  iVar18 = func_0x00e899f0();
                  return iVar18;
                }
                if ((uint)piVar24[3] <= uVar29) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((puVar17 != (undefined4 *)0x0) &&
                   (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar24 + 0x18),*puVar17), iVar9 == 0))
                goto LAB_000f1016;
                piVar24[iVar19] = (int)puVar17;
                iVar9 = piVar7[0xd];
                if (iVar9 == 0) goto LAB_000f0ff8;
                if (*(uint *)(iVar9 + 0xc) <= uVar29) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar9 = *(int *)(iVar9 + iVar19 * 4);
                if (iVar9 == 0) goto LAB_000f0ff8;
                iVar9 = *(int *)(iVar9 + 8);
                func_0x00e97d5c(&uStack_68,0x15,iVar18);
                uVar8 = (*(code *)*uStack_68._4_4_)((int)uStack_68,uVar29);
                if (iVar9 == 0) goto LAB_000f0ff8;
                uVar8 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                func_0x00e97d5c(&uStack_68,0x1e,iVar9);
                (*(code *)*uStack_68._4_4_)((int)uStack_68,uVar8);
                iVar19 = iVar19 + 1;
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_000f1012:
  func_0x00e899f0((int)uVar31);
  piVar7 = piVar24;
LAB_000f1016:
  func_0x00e89c8c();
  func_0x000eea40();
LAB_000f101e:
  func_0x00e899f0();
LAB_000f1022:
  func_0x00e899f0();
  return *piVar7;
}



// void UIDialog__SetButtonTextAlignment (UIDialog_o* __this, int32_t buttonId, int32_t type, const MethodInfo* method);
// RVA 0x2777f0

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UIDialog::SetButtonTextAlignment(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined1 *puVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [32];
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 == 0) {
    return;
  }
  if (*(int *)(iVar1 + 0x40) <= (int)param_2) {
    return;
  }
  puVar7 = *(undefined1 **)(iVar1 + 0x3c);
  if (puVar7 != (undefined1 *)0x0) {
    if (*(uint *)(puVar7 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(puVar7 + param_2 * 4 + 0x10) != 0) {
      iVar1 = *(int *)(*(int *)(puVar7 + param_2 * 4 + 0x10) + 0x4c);
      if (iVar1 == 0) {
        uVar12 = func_0x00e899f0(0,param_3,0);
        param_3 = (undefined4)((ulonglong)uVar12 >> 0x20);
        iVar1 = (int)uVar12;
      }
      *(undefined4 *)(iVar1 + 100) = param_3;
      return;
    }
  }
  uVar12 = func_0x00e899f0();
  iVar1 = (int)uVar12;
  uVar8 = 0;
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  if (*(int *)(iVar1 + 0x44) != 0) {
    UIImage::get_Rect(auStack_80,*(int *)(iVar1 + 0x44),0);
    puVar7 = *(undefined1 **)(iVar1 + 0x50);
    uVar2 = UnityEngine.Rect::get_width(auStack_70,0);
    if (puVar7 != (undefined1 *)0x0) {
      FrUIText::Set(uVar2,puVar7,(int)((ulonglong)uVar12 >> 0x20),extraout_r2,extraout_r3);
      if ((*(int *)(iVar1 + 0x50) != 0) &&
         (iVar3 = FrUIText::get_Font(*(int *)(iVar1 + 0x50),0), iVar3 != 0)) {
        uVar2 = FrFont::get_CellHeight(iVar3,0);
        if (*(int *)(iVar1 + 0x50) != 0) {
          FrUIText::set_AlignStyle(*(int *)(iVar1 + 0x50),3,0);
          puVar7 = auStack_70;
          iVar3 = *(int *)(iVar1 + 0x50);
          uVar4 = UnityEngine.Rect::get_x(puVar7,0);
          uVar5 = UnityEngine.Rect::get_y(puVar7,0);
          uVar6 = UnityEngine.Rect::get_height(puVar7,0);
          uVar12 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
          uVar11 = FloatVectorAdd(CONCAT44(uVar5,uVar5),CONCAT44(uVar6,uVar6),2);
          uVar12 = FloatVectorSub(uVar11,uVar12,2,0x20);
          uVar12 = FloatVectorAdd(uVar12,CONCAT44(extraout_s1,uRam0027b974),2);
          uVar2 = UnityEngine.Rect::get_width(puVar7,0);
          UnityEngine.Rect::_ctor(extraout_s0,auStack_90,uVar4,(int)uVar12,uVar2);
          iVar1 = 0;
          if (iVar3 != 0) {
            FrUIText::set_Rect(iVar3,uVar8,uVar9,uVar10);
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  *(int *)extraout_r2_00 = extraout_r2_00;
  *(int *)(extraout_r2_00 + 4) = iVar1;
  *(undefined1 **)(extraout_r2_00 + 8) = puVar7;
  UnityEngine.Rect::get_width((int)uVar12 + 0x60,0);
  SetText((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),extraout_r2_00,extraout_r3_00);
  return;
}



// void UIDialog__SetTipText (UIDialog_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, float width, const MethodInfo* method);
// RVA 0x277838

void UIDialog::SetTipText
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int extraout_r2;
  undefined4 extraout_r3;
  longlong *unaff_r6;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 in_stack_ffffff60;
  undefined4 in_stack_ffffff64;
  undefined4 in_stack_ffffff68;
  undefined4 uStack_80;
  uint uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  longlong lStack_70;
  undefined8 uStack_68;
  longlong lStack_60;
  undefined8 uStack_58;
  
  uVar6 = 0;
  uVar7 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_60 = (ulonglong)uVar7 << 0x20;
  uStack_58 = CONCAT44(uVar9,uVar8);
  if (*(int *)(param_1 + 0x44) != 0) {
    UIImage::get_Rect(&lStack_70,*(int *)(param_1 + 0x44),0);
    lStack_60 = lStack_70;
    uStack_58 = uStack_68;
    unaff_r6 = *(longlong **)(param_1 + 0x50);
    uVar1 = UnityEngine.Rect::get_width(&lStack_60,0);
    if (unaff_r6 != (longlong *)0x0) {
      FrUIText::Set(uVar1,unaff_r6,param_2,param_3,param_4,param_5,param_6,param_7,uVar1,0);
      in_stack_ffffff60 = param_5;
      in_stack_ffffff64 = param_6;
      in_stack_ffffff68 = param_7;
      if ((*(int *)(param_1 + 0x50) != 0) &&
         (iVar2 = FrUIText::get_Font(*(int *)(param_1 + 0x50),0), in_stack_ffffff60 = param_5,
         in_stack_ffffff64 = param_6, in_stack_ffffff68 = param_7, iVar2 != 0)) {
        uVar1 = FrFont::get_CellHeight(iVar2,0);
        in_stack_ffffff60 = param_5;
        in_stack_ffffff64 = param_6;
        in_stack_ffffff68 = param_7;
        if (*(int *)(param_1 + 0x50) != 0) {
          FrUIText::set_AlignStyle(*(int *)(param_1 + 0x50),3,0);
          unaff_r6 = &lStack_60;
          iVar2 = *(int *)(param_1 + 0x50);
          uVar3 = UnityEngine.Rect::get_x(unaff_r6,0);
          uVar4 = UnityEngine.Rect::get_y(unaff_r6,0);
          uVar5 = UnityEngine.Rect::get_height(unaff_r6,0);
          uVar10 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
          uVar11 = FloatVectorAdd(CONCAT44(uVar4,uVar4),CONCAT44(uVar5,uVar5),2);
          uVar11 = FloatVectorSub(uVar11,uVar10,2,0x20);
          uVar11 = FloatVectorAdd(uVar11,CONCAT44(extraout_s1,uRam0027b974),2);
          uVar1 = UnityEngine.Rect::get_width(unaff_r6,0);
          in_stack_ffffff64 = 0;
          in_stack_ffffff60 = (undefined4)uVar10;
          uStack_80 = uVar6;
          uStack_7c = uVar7;
          uStack_78 = uVar8;
          uStack_74 = uVar9;
          UnityEngine.Rect::_ctor
                    (extraout_s0,&uStack_80,uVar3,(int)uVar11,uVar1,in_stack_ffffff60,0);
          param_1 = 0;
          in_stack_ffffff68 = param_7;
          if (iVar2 != 0) {
            FrUIText::set_Rect(iVar2,uStack_80,uStack_7c,uStack_78,uStack_74,0);
            return;
          }
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  *(int *)extraout_r2 = extraout_r2;
  *(int *)(extraout_r2 + 4) = param_1;
  *(longlong **)(extraout_r2 + 8) = unaff_r6;
  uVar6 = UnityEngine.Rect::get_width((int)uVar10 + 0x60,0);
  SetText((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),extraout_r2,extraout_r3,in_stack_ffffff60,
          in_stack_ffffff64,in_stack_ffffff68,uVar6,3);
  return;
}



// void UIDialog__SetText (UIDialog_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x277978

void UIDialog::SetText(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Rect::get_width(param_1 + 0x60,0);
  SetText(param_1,param_2,param_3,param_4,param_5,param_6,param_7,uVar1,3);
  return;
}



// void UIDialog__SetText (UIDialog_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, int32_t alignment, const MethodInfo* method);
// RVA 0x2779bc

void UIDialog::SetText(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Rect::get_width(param_1 + 0x60,0);
  SetText(param_1,param_2,param_3,param_4,param_5,param_6,param_7,uVar1,param_8);
  return;
}



// void UIDialog__Draw (UIDialog_o* __this, const MethodInfo* method);
// RVA 0x277a04

void UIDialog::Draw(int param_1)

{
  int iVar1;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  UIPanelX::Draw(param_1,0);
  if (*(int *)(param_1 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*uStack_10)(uStack_14);
    return;
  }
  iVar1 = func_0x00e899f0();
  uStack_18 = 0x27ba2f;
  iStack_20 = param_1;
  iStack_1c = (int)register0x00000054 + -8;
  UIPanelX::Destory(iVar1,0);
  if (*(int *)(iVar1 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (*(int *)(iVar1 + 0x44) != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (*(int *)(iVar1 + 0x48) != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (*(int *)(iVar1 + 0x4c) != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (*(int *)(iVar1 + 0x50) != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  return;
}



// void UIDialog__Destory (UIDialog_o* __this, const MethodInfo* method);
// RVA 0x277a30

void UIDialog::Destory(int param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Destory(param_1,0);
  if (*(int *)(param_1 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}



// bool UIDialog__HandleInput (UIDialog_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x277aa8

int UIDialog::HandleInput
              (int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
              undefined4 param_6,undefined4 param_7,int param_8,undefined4 param_9)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  code *pcVar6;
  undefined4 uVar7;
  undefined8 unaff_d8;
  undefined8 uVar8;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined8 uStack_b4;
  undefined4 uStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int **ppiStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  int *piStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (*(char *)(param_1 + 0x80) == '\0') {
LAB_0027bafa:
    iStack_2c = param_1;
    if (*(int *)(param_1 + 0x40) != 0) {
      func_0x00e97d5c(&uStack_28,8);
      uStack_48 = param_5;
      uStack_44 = param_6;
      uStack_40 = param_7;
      iStack_3c = param_8;
      uStack_38 = param_9;
      puStack_34 = puStack_24;
      uStack_30 = param_2;
      iVar1 = (*(code *)*puStack_24)(uStack_28,param_2,param_3,param_4);
      if (iVar1 == 0) {
        uStack_48 = param_5;
        uStack_44 = param_6;
        uStack_40 = param_7;
        iStack_3c = param_8;
        uStack_38 = param_9;
        puStack_34 = (undefined4 *)0x0;
        iVar1 = UIPanelX::HandleInput(iStack_2c,uStack_30,param_3,param_4);
      }
      else {
        iVar1 = 1;
      }
      return iVar1;
    }
  }
  else if (*(int *)(param_1 + 0x58) != 0) {
    func_0x00e97d5c(&uStack_28,8);
    uStack_48 = param_5;
    uStack_44 = param_6;
    uStack_40 = param_7;
    iStack_3c = param_8;
    uStack_38 = param_9;
    puStack_34 = puStack_24;
    (*(code *)*puStack_24)(uStack_28,param_2,param_3,param_4);
    goto LAB_0027bafa;
  }
  iVar1 = func_0x00e899f0();
  uStack_4c = 0x27bb6f;
  if (*(char *)(iVar1 + 0x80) == '\0') {
    return 0;
  }
  piStack_50 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar1 + 0x58) != 0) {
    func_0x00e97d5c(&uStack_78,6);
    (*(code *)*puStack_74)(uStack_78);
    param_4 = iVar1 + 0x70;
    param_8 = *(int *)(iVar1 + 0x4c);
    param_6 = UnityEngine.Rect::get_x(param_4,0);
    uVar2 = UnityEngine.Rect::get_y(param_4,0);
    if (*(int *)(iVar1 + 0x58) != 0) {
      uVar3 = UIScroller::get_ScrollerPos(*(int *)(iVar1 + 0x58),0);
      unaff_d8 = FloatVectorAdd(CONCAT44(uVar2,uVar2),CONCAT44(uVar3,uVar3),2);
      param_1 = UnityEngine.Rect::get_width(param_4,0);
      uStack_90 = UnityEngine.Rect::get_height(param_4,0);
      uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_88 = 0;
      uStack_8c = 0;
      UnityEngine.Rect::_ctor(&uStack_88,param_6,(int)unaff_d8,param_1);
      if (param_8 != 0) {
        param_1 = 0;
        uStack_90 = uStack_7c;
        uStack_8c = 0;
        FrUIText::set_Rect(param_8,uStack_88,uStack_84,uStack_80);
        if (*(int *)(iVar1 + 0x4c) != 0) {
          uStack_90 = *(undefined4 *)(iVar1 + 0x6c);
          uStack_8c = 0;
          iVar1 = UIControlVisible::SetClip
                            (*(int *)(iVar1 + 0x4c),*(undefined4 *)(iVar1 + 0x60),
                             *(undefined4 *)(iVar1 + 100),*(undefined4 *)(iVar1 + 0x68));
          return iVar1;
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  iVar4 = (int)uVar8;
  uStack_94 = 0x27bc3b;
  uStack_b4 = unaff_d8;
  uStack_ac = param_6;
  iStack_a8 = param_8;
  iStack_a4 = iVar1;
  iStack_a0 = param_1;
  iStack_9c = param_4;
  ppiStack_98 = &piStack_50;
  if (cRam0141ee30 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141ee30 = '\x01';
  }
  uVar2 = uStack_90;
  iVar1 = *(int *)(iVar4 + 8);
  if (iVar5 == *(int *)(iVar4 + 0x58)) {
    if (iVar1 == 0) goto UIPanelX__ctor;
    uVar7 = func_0x00e97d9c(&uStack_bc,1,*(undefined4 *)PTR_DAT_0127d394,iVar1);
    pcVar6 = (code *)*puStack_b8;
    uVar3 = extraout_r3;
  }
  else {
    if ((iVar5 == 0) || (uVar3 = UIControl::get_Id(iVar5,0), iVar1 == 0)) {
UIPanelX__ctor:
      iVar1 = func_0x00e899f0();
      if (cRam0141c68c == '\x01') {
        uVar2 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar2 = func_0x00e8e7f8(0xd0,0);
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
    func_0x00e97d9c(&uStack_bc,1,*(undefined4 *)PTR_DAT_0127d394,iVar1);
    uVar8 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
    pcVar6 = (code *)*puStack_b8;
    uVar3 = (undefined4)uVar8;
    uVar7 = uVar3;
  }
  iVar1 = (*pcVar6)(uVar7,uStack_bc,iVar4,extraout_r2,uVar3,uVar2,puStack_b8);
  return iVar1;
}



// void UIDialog__Update (UIDialog_o* __this, const MethodInfo* method);
// RVA 0x277b70

void UIDialog::Update(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar5;
  undefined4 unaff_r5;
  int unaff_r6;
  code *pcVar6;
  undefined4 unaff_r8;
  int unaff_r10;
  undefined4 uVar7;
  undefined8 unaff_d8;
  undefined8 uVar8;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined8 uStack_6c;
  undefined4 uStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(char *)(param_1 + 0x80) == '\0') {
    return;
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    func_0x00e97d5c(&uStack_30,6);
    (*(code *)*uStack_2c)(uStack_30);
    unaff_r6 = param_1 + 0x70;
    unaff_r10 = *(int *)(param_1 + 0x4c);
    unaff_r8 = UnityEngine.Rect::get_x(unaff_r6,0);
    uVar1 = UnityEngine.Rect::get_y(unaff_r6,0);
    if (*(int *)(param_1 + 0x58) != 0) {
      uVar2 = UIScroller::get_ScrollerPos(*(int *)(param_1 + 0x58),0);
      unaff_d8 = FloatVectorAdd(CONCAT44(uVar1,uVar1),CONCAT44(uVar2,uVar2),2);
      unaff_r5 = UnityEngine.Rect::get_width(unaff_r6,0);
      uStack_48 = UnityEngine.Rect::get_height(unaff_r6,0);
      uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_40 = 0;
      uStack_44 = 0;
      UnityEngine.Rect::_ctor(&uStack_40,unaff_r8,(int)unaff_d8,unaff_r5);
      if (unaff_r10 != 0) {
        unaff_r5 = 0;
        uStack_48 = uStack_34;
        uStack_44 = 0;
        FrUIText::set_Rect(unaff_r10,uStack_40,uStack_3c,uStack_38);
        if (*(int *)(param_1 + 0x4c) != 0) {
          uStack_48 = *(undefined4 *)(param_1 + 0x6c);
          uStack_44 = 0;
          UIControlVisible::SetClip
                    (*(int *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x60),
                     *(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x68));
          return;
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar8 >> 0x20);
  iVar3 = (int)uVar8;
  uStack_4c = 0x27bc3b;
  uStack_6c = unaff_d8;
  uStack_64 = unaff_r8;
  iStack_60 = unaff_r10;
  iStack_5c = param_1;
  uStack_58 = unaff_r5;
  iStack_54 = unaff_r6;
  iStack_50 = (int)register0x00000054 + -8;
  if (cRam0141ee30 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ee30 = '\x01';
  }
  uVar1 = uStack_48;
  iVar5 = *(int *)(iVar3 + 8);
  if (iVar4 == *(int *)(iVar3 + 0x58)) {
    if (iVar5 == 0) goto UIPanelX__ctor;
    uVar7 = func_0x00e97d9c(&uStack_74,1,*(undefined4 *)PTR_DAT_0127d394,iVar5);
    pcVar6 = (code *)*puStack_70;
    uVar2 = extraout_r3;
  }
  else {
    if ((iVar4 == 0) || (uVar2 = UIControl::get_Id(iVar4,0), iVar5 == 0)) {
UIPanelX__ctor:
      iVar3 = func_0x00e899f0();
      if (cRam0141c68c == '\x01') {
        uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar1 = func_0x00e8e7f8(0xd0,0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar1;
        cRam0141c68c = '\x01';
      }
      uVar1 = func_0x00e919f4(uVar1);
      System.Collections.ArrayList::_ctor(uVar1,0);
      *(undefined4 *)(iVar3 + 0x34) = uVar1;
      UIControl::_ctor(iVar3,0);
      UIControl::set_Visible(iVar3,0,0);
      *(undefined1 *)(iVar3 + 0x21) = 0;
      return;
    }
    func_0x00e97d9c(&uStack_74,1,*(undefined4 *)PTR_DAT_0127d394,iVar5);
    uVar8 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
    pcVar6 = (code *)*puStack_70;
    uVar2 = (undefined4)uVar8;
    uVar7 = uVar2;
  }
  (*pcVar6)(uVar7,uStack_74,iVar3,extraout_r2,uVar2,uVar1,puStack_70);
  return;
}



// void UIDialog__HandleEvent (UIDialog_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x277c3c

void UIDialog::HandleEvent
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141ee30 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ee30 = '\x01';
  }
  iVar2 = *(int *)(param_1 + 8);
  if (param_2 == *(int *)(param_1 + 0x58)) {
    if (iVar2 == 0) goto UIPanelX__ctor;
    uVar1 = func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394,iVar2);
    pcVar3 = (code *)*puStack_28;
  }
  else {
    if ((param_2 == 0) || (uVar1 = UIControl::get_Id(param_2,0), iVar2 == 0)) {
UIPanelX__ctor:
      iVar2 = func_0x00e899f0();
      if (cRam0141c68c == '\x01') {
        uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar1 = func_0x00e8e7f8(0xd0,0);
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
    func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394,iVar2);
    uVar4 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
    pcVar3 = (code *)*puStack_28;
    param_4 = (undefined4)uVar4;
    uVar1 = param_4;
  }
  (*pcVar3)(uVar1,uStack_2c,param_1,param_3,param_4,param_5,puStack_28);
  return;
}



