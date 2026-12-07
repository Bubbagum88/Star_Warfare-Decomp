// UIComboBox.UIItemIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIComboBox_UIItemIcon___ctor (UIComboBox_UIItemIcon_o* __this, UIComboBox_o* combo, const MethodInfo* method);
// RVA 0x2733d4

void UIComboBox.UIItemIcon::_ctor(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141ee04 == '\0') {
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar2;
    cRam0141ee04 = '\x01';
  }
  UnityEngine.Vector2::get_zero(&uStack_1c,0,0);
  *(undefined4 *)(param_1 + 0x44) = uStack_1c;
  *(undefined4 *)(param_1 + 0x48) = uStack_18;
  UnityEngine.Vector2::get_zero(&uStack_24,0,0);
  *(undefined4 *)(param_1 + 0x4c) = uStack_24;
  *(undefined4 *)(param_1 + 0x50) = uStack_20;
  UnityEngine.Vector2::get_zero(&uStack_2c,0,0);
  *(undefined4 *)(param_1 + 0x58) = uStack_2c;
  *(undefined4 *)(param_1 + 0x5c) = uStack_28;
  UnityEngine.Vector2::get_zero(&uStack_34,0,0);
  *(undefined4 *)(param_1 + 0x60) = uStack_34;
  *(undefined4 *)(param_1 + 100) = uStack_30;
  *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
  UIPanelX::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 0x70) = param_2;
  puVar1 = PTR_DAT_0127d3a0;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x40) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  return;
}



// void UIComboBox_UIItemIcon__Draw (UIComboBox_UIItemIcon_o* __this, const MethodInfo* method);
// RVA 0x2734c4

void UIComboBox.UIItemIcon::Draw(int param_1)

{
  int iVar1;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*uStack_10)(uStack_14);
    if (*(int *)(param_1 + 0x40) != 0) {
      func_0x00e97d5c(&uStack_14,5);
      (*(code *)*uStack_10)(uStack_14);
      if (*(int *)(param_1 + 0x54) != 0) {
        func_0x00e97d5c(&uStack_14,5);
        (*(code *)*uStack_10)(uStack_14);
        return;
      }
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_18 = 0x277511;
  iStack_20 = param_1;
  iStack_1c = (int)register0x00000054 + -8;
  UIPanelX::Destory(iVar1,0);
  if (*(int *)(iVar1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (*(int *)(iVar1 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (*(int *)(iVar1 + 0x54) != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  return;
}



// void UIComboBox_UIItemIcon__Destory (UIComboBox_UIItemIcon_o* __this, const MethodInfo* method);
// RVA 0x273510

void UIComboBox.UIItemIcon::Destory(int param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Destory(param_1,0);
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}



// void UIComboBox_UIItemIcon__SetParentEx (UIComboBox_UIItemIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x273560

void UIComboBox.UIItemIcon::SetParentEx(int param_1,undefined4 param_2)

{
  undefined4 extraout_r3;
  undefined8 uVar1;
  undefined1 auStackY_98 [128];
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    UIControl::SetParent(*(int *)(param_1 + 0x3c),param_2,0);
    if (*(int *)(param_1 + 0x40) != 0) {
      UIControl::SetParent(*(int *)(param_1 + 0x40),param_2,0);
      if (*(int *)(param_1 + 0x54) != 0) {
        UIControl::SetParent(*(int *)(param_1 + 0x54),param_2,0);
        *(undefined4 *)(param_1 + 8) = param_2;
        return;
      }
    }
  }
  uVar1 = func_0x00e899f0();
  UIControl::get_Rect((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0,extraout_r3,auStackY_98 + 0x90,
                      0x27759f);
  return;
}



// UnityEngine_Rect_o UIComboBox_UIItemIcon__get_Rect (UIComboBox_UIItemIcon_o* __this, const MethodInfo* method);
// RVA 0x2735a0

void UIComboBox.UIItemIcon::get_Rect(undefined4 param_1,undefined4 param_2)

{
  UIControl::get_Rect(param_1,param_2,0);
  return;
}



// void UIComboBox_UIItemIcon__set_Rect (UIComboBox_UIItemIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x2735ac

int UIComboBox.UIItemIcon::set_Rect
              (int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int iVar9;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar10;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 uVar14;
  undefined1 in_q4 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined4 uVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  undefined8 unaff_d11;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c4;
  int *piStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int aiStack_98 [3];
  undefined4 uStack_8c;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  uStack_50 = in_q4._0_8_;
  uStack_48 = in_q4._8_8_;
  uStack_54 = param_5;
  aiStack_98[2] = param_5;
  uStack_8c = 0;
  uStack_60 = param_2;
  puStack_5c = param_3;
  uStack_58 = param_4;
  UIControl::set_Rect();
  if (*(int *)(param_1 + 0x3c) != 0) {
    aiStack_98[2] = param_5;
    uStack_8c = 0;
    UIImage::set_Rect(*(int *)(param_1 + 0x3c),param_2,param_3,param_4);
    param_3 = &uStack_60;
    iVar9 = *(int *)(param_1 + 0x40);
    uVar2 = UnityEngine.Rect::get_x(param_3,0);
    auVar11._8_8_ = in_q4._8_8_;
    auVar11._0_8_ =
         FloatVectorAdd(CONCAT44(uVar2,uVar2),CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x44)),
                        2);
    uVar2 = UnityEngine.Rect::get_y(*(undefined4 *)(param_1 + 0x44),param_3,0);
    auVar12._12_4_ = auVar11._12_4_;
    auVar12._0_8_ = auVar11._0_8_;
    auVar12._8_4_ = *(undefined4 *)(param_1 + 0x48);
    uVar3 = UnityEngine.Rect::get_width(param_3,0);
    auVar13._0_8_ = auVar12._0_8_;
    auVar13._8_8_ = FloatVectorAdd(CONCAT44(uVar2,uVar2),auVar12._8_8_,2);
    uVar16 = FloatVectorAdd(CONCAT44(uVar3,uVar3),
                            CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x4c)),2);
    uVar2 = UnityEngine.Rect::get_height(param_3,0);
    uStack_8c = 0;
    uVar10 = FloatVectorAdd(CONCAT44(uVar2,uVar2),
                            CONCAT44(extraout_s1_01,*(undefined4 *)(param_1 + 0x50)),2);
    uVar2 = 0;
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_70 = 0;
    aiStack_98[2] = (int)uVar10;
    uStack_6c = uVar3;
    uStack_68 = uVar14;
    uStack_64 = uVar15;
    UnityEngine.Rect::_ctor(aiStack_98[2],&uStack_70,auVar13._0_4_,auVar13._8_4_,(int)uVar16);
    uVar1 = uStack_64;
    param_4 = 0;
    if (iVar9 != 0) {
      aiStack_98[2] = uStack_64;
      uStack_8c = 0;
      FrUIText::set_Rect(iVar9,uStack_70,uStack_6c,uStack_68);
      param_3 = &uStack_60;
      iVar9 = *(int *)(param_1 + 0x54);
      uVar4 = UnityEngine.Rect::get_x(param_3,0);
      uVar16 = FloatVectorAdd(CONCAT44(uVar4,uVar4),
                              CONCAT44(extraout_s1_02,*(undefined4 *)(param_1 + 0x58)),2);
      uVar4 = UnityEngine.Rect::get_y(param_3,0);
      uVar17 = *(undefined4 *)(param_1 + 0x5c);
      uVar5 = UnityEngine.Rect::get_width(param_3,0);
      uVar18 = FloatVectorAdd(CONCAT44(uVar4,uVar4),
                              CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar17),2);
      uVar19 = FloatVectorAdd(CONCAT44(uVar5,uVar5),
                              CONCAT44(extraout_s1_03,*(undefined4 *)(param_1 + 0x60)),2);
      uVar4 = UnityEngine.Rect::get_height(param_3,0);
      uStack_8c = 0;
      uVar10 = FloatVectorAdd(CONCAT44(uVar4,uVar4),
                              CONCAT44(extraout_s1_04,*(undefined4 *)(param_1 + 100)),2);
      aiStack_98[2] = (int)uVar10;
      uStack_80 = uVar2;
      uStack_7c = uVar3;
      uStack_78 = uVar14;
      uStack_74 = uVar15;
      UnityEngine.Rect::_ctor(aiStack_98[2],&uStack_80,(int)uVar16,(int)uVar18,(int)uVar19);
      param_4 = 0;
      param_5 = uVar1;
      if (iVar9 != 0) {
        aiStack_98[2] = uStack_74;
        uStack_8c = 0;
        iVar9 = UIImage::set_Rect(iVar9,uStack_80,uStack_7c,uStack_78);
        return iVar9;
      }
    }
  }
  uVar10 = func_0x00e899f0();
  iVar9 = aiStack_98[2];
  uVar2 = (undefined4)((ulonglong)uVar10 >> 0x20);
  iVar6 = (int)uVar10;
  aiStack_98[1] = 0x27773f;
  iStack_a8 = 0;
  iStack_b0 = param_1;
  uStack_ac = param_5;
  uStack_a4 = param_2;
  uStack_a0 = param_4;
  puStack_9c = param_3;
  aiStack_98[0] = (int)register0x00000054 + -8;
  if (*(int *)(iVar6 + 0x3c) != 0) {
    uStack_b8 = aiStack_98[2];
    uStack_b4 = 0;
    UIControlVisible::SetClip(*(int *)(iVar6 + 0x3c),uVar2,extraout_r2,extraout_r3);
    param_5 = iVar9;
    if (*(int *)(iVar6 + 0x40) != 0) {
      uStack_b8 = iVar9;
      uStack_b4 = 0;
      UIControlVisible::SetClip(*(int *)(iVar6 + 0x40),uVar2,extraout_r2,extraout_r3);
      if (*(int *)(iVar6 + 0x54) != 0) {
        uStack_b8 = iVar9;
        uStack_b4 = 0;
        iVar9 = UIControlVisible::SetClip(*(int *)(iVar6 + 0x54),uVar2,extraout_r2,extraout_r3);
        return iVar9;
      }
    }
  }
  uVar16 = func_0x00e899f0();
  iVar9 = iStack_a8;
  iVar8 = (int)((ulonglong)uVar16 >> 0x20);
  iVar7 = (int)uVar16;
  uStack_bc = 0x2777a1;
  uStack_d0 = 0;
  uStack_d4 = param_5;
  piStack_c0 = aiStack_98;
  if (cRam0141ee08 == '\0') {
    iStack_cc = iVar6;
    uStack_c4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x150);
    uVar10 = CONCAT44(uStack_c4,iStack_cc);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141ee08 = '\x01';
  }
  uStack_c4 = (undefined4)((ulonglong)uVar10 >> 0x20);
  iStack_cc = (int)uVar10;
  if (iVar9 == 3) {
    if (iVar8 != *(int *)(iVar7 + 0x68)) {
      if (*(int *)(iVar7 + 0x70) == 0) goto LAB_002778ee;
      if (*(char *)(*(int *)(iVar7 + 0x70) + 0x44) != '\0') {
        return 0;
      }
    }
    func_0x00e97d5c(&uStack_e0,4,iVar7);
    iVar9 = (*(code *)*puStack_dc)(uStack_e0,extraout_r2_00,extraout_r3_00);
    uVar10 = CONCAT44(uStack_c4,iStack_cc);
    if (iVar9 == 1) {
      if (*(int *)(iVar7 + 8) != 0) {
        func_0x00e97d9c(&uStack_e0,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_dc)(uStack_e0,iVar7,2,0,0,puStack_dc);
        *(undefined4 *)(iVar7 + 0x68) = 0xffffffff;
        return 1;
      }
LAB_002778ee:
      uStack_c4 = (undefined4)((ulonglong)uVar10 >> 0x20);
      iStack_cc = (int)uVar10;
      iVar9 = func_0x00e899f0();
      if (cRam0141ee0c == '\0') {
        uVar2 = func_0x00e8e7f8(0x465);
        *(undefined4 *)PTR_DAT_0127f4c0 = uVar2;
        uVar2 = func_0x00e8e864(0x80000261);
        *(undefined4 *)PTR_DAT_0127f46c = uVar2;
        cRam0141ee0c = '\x01';
      }
      *(undefined4 *)(iVar9 + 0x3c) = 1;
      uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4c0);
      System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127f46c);
      *(undefined4 *)(iVar9 + 0x40) = uVar2;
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
      *(undefined4 *)(iVar9 + 0x34) = uVar2;
      UIControl::_ctor(iVar9,0);
      UIControl::set_Visible(iVar9,0,0);
      *(undefined1 *)(iVar9 + 0x21) = 0;
      return iVar9;
    }
  }
  else if (iVar9 == 1) {
    if (iVar8 != *(int *)(iVar7 + 0x68)) {
      if (*(int *)(iVar7 + 0x70) == 0) goto LAB_002778ee;
      if (*(char *)(*(int *)(iVar7 + 0x70) + 0x44) != '\0') {
        return 0;
      }
    }
    func_0x00e97d5c(&uStack_e0,4,iVar7);
    iVar9 = (*(code *)*puStack_dc)(uStack_e0,extraout_r2_00,extraout_r3_00);
    uVar10 = CONCAT44(uStack_c4,iStack_cc);
    if (iVar9 == 1) {
      if (*(int *)(iVar7 + 8) != 0) {
        func_0x00e97d9c(&uStack_e0,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_dc)(uStack_e0,iVar7,4,0,0,puStack_dc);
        return 1;
      }
      goto LAB_002778ee;
    }
  }
  else if (iVar9 == 0) {
    func_0x00e97d5c(&uStack_e0,4,iVar7);
    iVar9 = (*(code *)*puStack_dc)(uStack_e0,extraout_r2_00,extraout_r3_00);
    if (iVar9 == 1) {
      *(int *)(iVar7 + 0x68) = iVar8;
      return 1;
    }
  }
  return 0;
}



// void UIComboBox_UIItemIcon__SetClip (UIComboBox_UIItemIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x273740

int UIComboBox.UIItemIcon::SetClip
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r10;
  int unaff_r11;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar4 = unaff_r11;
  if (*(int *)(param_1 + 0x3c) != 0) {
    iVar4 = 0;
    uStack_28 = param_5;
    uStack_24 = 0;
    UIControlVisible::SetClip(*(int *)(param_1 + 0x3c),param_2,param_3,param_4);
    unaff_r10 = param_5;
    if (*(int *)(param_1 + 0x40) != 0) {
      uStack_28 = param_5;
      uStack_24 = 0;
      UIControlVisible::SetClip(*(int *)(param_1 + 0x40),param_2,param_3,param_4);
      if (*(int *)(param_1 + 0x54) != 0) {
        uStack_28 = param_5;
        uStack_24 = 0;
        iVar4 = UIControlVisible::SetClip(*(int *)(param_1 + 0x54),param_2,param_3,param_4);
        return iVar4;
      }
    }
  }
  uVar5 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  uStack_2c = 0x2777a1;
  uStack_48 = param_4;
  uStack_44 = unaff_r10;
  iStack_40 = iVar4;
  iStack_3c = param_1;
  uStack_38 = param_3;
  uStack_34 = param_2;
  iStack_30 = (int)register0x00000054 + -8;
  if (cRam0141ee08 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141ee08 = '\x01';
  }
  if (unaff_r11 == 3) {
    if (iVar3 != *(int *)(iVar1 + 0x68)) {
      if (*(int *)(iVar1 + 0x70) == 0) goto LAB_002778ee;
      if (*(char *)(*(int *)(iVar1 + 0x70) + 0x44) != '\0') {
        return 0;
      }
    }
    func_0x00e97d5c(&uStack_50,4,iVar1);
    iVar4 = (*(code *)*puStack_4c)(uStack_50,extraout_r2,extraout_r3);
    if (iVar4 == 1) {
      if (*(int *)(iVar1 + 8) != 0) {
        func_0x00e97d9c(&uStack_50,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_4c)(uStack_50,iVar1,2,0,0,puStack_4c);
        *(undefined4 *)(iVar1 + 0x68) = 0xffffffff;
        return 1;
      }
LAB_002778ee:
      iVar4 = func_0x00e899f0();
      if (cRam0141ee0c == '\0') {
        uVar2 = func_0x00e8e7f8(0x465);
        *(undefined4 *)PTR_DAT_0127f4c0 = uVar2;
        uVar2 = func_0x00e8e864(0x80000261);
        *(undefined4 *)PTR_DAT_0127f46c = uVar2;
        cRam0141ee0c = '\x01';
      }
      *(undefined4 *)(iVar4 + 0x3c) = 1;
      uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4c0);
      System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127f46c);
      *(undefined4 *)(iVar4 + 0x40) = uVar2;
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
      *(undefined4 *)(iVar4 + 0x34) = uVar2;
      UIControl::_ctor(iVar4,0);
      UIControl::set_Visible(iVar4,0,0);
      *(undefined1 *)(iVar4 + 0x21) = 0;
      return iVar4;
    }
  }
  else if (unaff_r11 == 1) {
    if (iVar3 != *(int *)(iVar1 + 0x68)) {
      if (*(int *)(iVar1 + 0x70) == 0) goto LAB_002778ee;
      if (*(char *)(*(int *)(iVar1 + 0x70) + 0x44) != '\0') {
        return 0;
      }
    }
    func_0x00e97d5c(&uStack_50,4,iVar1);
    iVar4 = (*(code *)*puStack_4c)(uStack_50,extraout_r2,extraout_r3);
    if (iVar4 == 1) {
      if (*(int *)(iVar1 + 8) != 0) {
        func_0x00e97d9c(&uStack_50,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_4c)(uStack_50,iVar1,4,0,0,puStack_4c);
        return 1;
      }
      goto LAB_002778ee;
    }
  }
  else if (unaff_r11 == 0) {
    func_0x00e97d5c(&uStack_50,4,iVar1);
    iVar4 = (*(code *)*puStack_4c)(uStack_50,extraout_r2,extraout_r3);
    if (iVar4 == 1) {
      *(int *)(iVar1 + 0x68) = iVar3;
      return 1;
    }
  }
  return 0;
}



// bool UIComboBox_UIItemIcon__HandleInput (UIComboBox_UIItemIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x2737a0

int UIComboBox.UIItemIcon::HandleInput
              (int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int in_stack_00000010;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ee08 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ee08 = '\x01';
  }
  if (in_stack_00000010 == 3) {
    if (param_2 != *(int *)(param_1 + 0x68)) {
      if (*(int *)(param_1 + 0x70) == 0) goto LAB_002778ee;
      if (*(char *)(*(int *)(param_1 + 0x70) + 0x44) != '\0') {
        return 0;
      }
    }
    func_0x00e97d5c(&uStack_28,4,param_1);
    iVar2 = (*(code *)*puStack_24)(uStack_28,param_3,param_4);
    if (iVar2 == 1) {
      if (*(int *)(param_1 + 8) != 0) {
        func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_24)(uStack_28,param_1,2,0,0,puStack_24);
        *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
        return 1;
      }
LAB_002778ee:
      iVar2 = func_0x00e899f0();
      if (cRam0141ee0c == '\0') {
        uVar1 = func_0x00e8e7f8(0x465);
        *(undefined4 *)PTR_DAT_0127f4c0 = uVar1;
        uVar1 = func_0x00e8e864(0x80000261);
        *(undefined4 *)PTR_DAT_0127f46c = uVar1;
        cRam0141ee0c = '\x01';
      }
      *(undefined4 *)(iVar2 + 0x3c) = 1;
      uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4c0);
      System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127f46c);
      *(undefined4 *)(iVar2 + 0x40) = uVar1;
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
      return iVar2;
    }
  }
  else if (in_stack_00000010 == 1) {
    if (param_2 != *(int *)(param_1 + 0x68)) {
      if (*(int *)(param_1 + 0x70) == 0) goto LAB_002778ee;
      if (*(char *)(*(int *)(param_1 + 0x70) + 0x44) != '\0') {
        return 0;
      }
    }
    func_0x00e97d5c(&uStack_28,4,param_1);
    iVar2 = (*(code *)*puStack_24)(uStack_28,param_3,param_4);
    if (iVar2 == 1) {
      if (*(int *)(param_1 + 8) != 0) {
        func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_24)(uStack_28,param_1,4,0,0,puStack_24);
        return 1;
      }
      goto LAB_002778ee;
    }
  }
  else if (in_stack_00000010 == 0) {
    func_0x00e97d5c(&uStack_28,4,param_1);
    iVar2 = (*(code *)*puStack_24)(uStack_28,param_3,param_4);
    if (iVar2 == 1) {
      *(int *)(param_1 + 0x68) = param_2;
      return 1;
    }
  }
  return 0;
}



