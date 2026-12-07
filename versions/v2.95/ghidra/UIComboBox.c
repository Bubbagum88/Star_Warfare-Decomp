// UIComboBox - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIComboBox___ctor (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x2738f4

void UIComboBox::_ctor(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam0141ee0c == '\0') {
    uVar1 = func_0x00e8e7f8(0x465);
    *(undefined4 *)PTR_DAT_0127f4c0 = uVar1;
    uVar1 = func_0x00e8e864(0x80000261);
    *(undefined4 *)PTR_DAT_0127f46c = uVar1;
    cRam0141ee0c = '\x01';
  }
  *(undefined4 *)(param_1 + 0x3c) = 1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4c0);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127f46c);
  *(undefined4 *)(param_1 + 0x40) = uVar1;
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
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  UIControl::_ctor(param_1,0);
  UIControl::set_Visible(param_1,0,0,extraout_r3,unaff_r4,unaff_r5,unaff_r7,unaff_lr);
  *(undefined1 *)(param_1 + 0x21) = 0;
  return;
}



// void UIComboBox__Create (UIComboBox_o* __this, UnitUI_o* ui, System_Byte_array* res, const MethodInfo* method);
// RVA 0x273978

void UIComboBox::Create(int param_1,int param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined1 extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int iVar4;
  int iVar5;
  int unaff_r11;
  int iVar6;
  undefined8 uVar7;
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_c8;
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
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ee10 == '\0') {
    uVar3 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar3;
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141ee10 = '\x01';
  }
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  *(int *)(param_1 + 0x6c) = param_3;
  if (param_3 != 0) {
    iVar4 = param_3;
    if (*(uint *)(param_3 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = *(int *)(param_1 + 0x6c);
      if (iVar4 == 0) goto LAB_00277e52;
    }
    if (*(uint *)(iVar4 + 0xc) < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (param_2 != 0) {
      UnitUI::GetModulePositionRect
                (&uStack_48,param_2,0,*(undefined1 *)(param_3 + 0x11),*(undefined1 *)(iVar4 + 0x13),
                 0);
      uStack_38 = uStack_48;
      uStack_34 = uStack_44;
      uStack_30 = uStack_40;
      uStack_2c = uStack_3c;
      uVar3 = UnityEngine.Rect::get_width(&uStack_38,0);
      uVar7 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
      *(int *)(param_1 + 0x54) = (int)uVar7;
      uVar3 = UnityEngine.Rect::get_height((int)uVar7,&uStack_38,0);
      puVar2 = PTR_DAT_0127ef98;
      uVar7 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
      *(int *)(param_1 + 0x58) = (int)uVar7;
      iVar4 = func_0x00e919f4((int)uVar7,*(undefined4 *)puVar2);
      UIComboBox.UIItemIcon::_ctor(iVar4,param_1);
      *(int *)(param_1 + 0x48) = iVar4;
      puVar1 = PTR_DAT_0127d3a0;
      uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
      UIImage::_ctor(uVar3,0);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0x3c) = uVar3;
        iVar4 = *(int *)(param_1 + 0x48);
        if (iVar4 != 0) {
          unaff_r11 = *(int *)(param_1 + 0x6c);
        }
        if (iVar4 != 0 && unaff_r11 != 0) {
          iVar4 = *(int *)(iVar4 + 0x3c);
          iVar5 = unaff_r11;
          if (*(uint *)(unaff_r11 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar5 = *(int *)(param_1 + 0x6c);
            if (iVar5 == 0) goto LAB_00277e52;
          }
          if (*(uint *)(iVar5 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (iVar4 != 0) {
            UIImage::AddObject(iVar4,param_2,*(undefined1 *)(unaff_r11 + 0x11),
                               *(undefined1 *)(iVar5 + 0x12),0);
            iVar5 = *(int *)(param_1 + 0x48);
            if (iVar5 != 0) {
              iVar4 = *(int *)(iVar5 + 0x3c);
            }
            if (iVar5 != 0 && iVar4 != 0) {
              UIImage::GetObjectRect(&uStack_58,iVar4,0);
              UIImage::set_Rect(iVar4,uStack_58,uStack_54,uStack_50,uStack_4c,0);
              iVar4 = *(int *)(param_1 + 0x48);
              uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
              UIImage::_ctor(uVar3,0);
              if (iVar4 != 0) {
                *(undefined4 *)(iVar4 + 0x54) = uVar3;
                iVar5 = *(int *)(param_1 + 0x48);
                iVar4 = extraout_r1_00;
                if (iVar5 != 0) {
                  puStack_d4 = (undefined4 *)puVar1;
                  iVar4 = *(int *)(iVar5 + 0x3c);
                }
                if (iVar5 != 0 && iVar4 != 0) {
                  iVar5 = *(int *)(iVar5 + 0x54);
                  UIImage::get_Rect(&uStack_68,iVar4,0);
                  if (iVar5 != 0) {
                    UIImage::set_Rect(iVar5,uStack_68,uStack_64,uStack_60,uStack_5c,0);
                    puVar1 = PTR_DAT_0127d224;
                    iVar4 = *(int *)(param_1 + 0x48);
                    uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
                    FrUIText::_ctor(uVar3,0);
                    if (iVar4 != 0) {
                      *(undefined4 *)(iVar4 + 0x40) = uVar3;
                      iVar5 = *(int *)(param_1 + 0x48);
                      iVar4 = extraout_r1_01;
                      if (iVar5 != 0) {
                        puStack_d8 = (undefined4 *)puVar1;
                        iVar4 = *(int *)(iVar5 + 0x3c);
                      }
                      if (iVar5 != 0 && iVar4 != 0) {
                        iVar5 = *(int *)(iVar5 + 0x40);
                        UIImage::get_Rect(&uStack_78,iVar4,0);
                        if (iVar5 != 0) {
                          FrUIText::set_Rect(iVar5,uStack_78,uStack_74,uStack_70,uStack_6c,0);
                          iVar5 = *(int *)(param_1 + 0x48);
                          iVar4 = extraout_r1_02;
                          if (iVar5 != 0) {
                            iVar4 = *(int *)(iVar5 + 0x3c);
                          }
                          if (iVar5 != 0 && iVar4 != 0) {
                            UIImage::get_Rect(&uStack_88,iVar4,0);
                            UIComboBox.UIItemIcon::set_Rect
                                      (iVar5,uStack_88,uStack_84,uStack_80,uStack_7c);
                            if (*(int *)(param_1 + 0x48) != 0) {
                              UIComboBox.UIItemIcon::SetParentEx(*(int *)(param_1 + 0x48),param_1);
                              if (*(int *)(param_1 + 0x48) != 0) {
                                UIControl::set_Enable(*(int *)(param_1 + 0x48),1,0);
                                iVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
                                UIComboBox.UIItemIcon::_ctor(iVar4,param_1);
                                *(int *)(param_1 + 0x4c) = iVar4;
                                uVar3 = func_0x00e919f4(*puStack_d4);
                                UIImage::_ctor(uVar3,0);
                                if (iVar4 != 0) {
                                  *(undefined4 *)(iVar4 + 0x3c) = uVar3;
                                  iVar5 = *(int *)(param_1 + 0x4c);
                                  if (iVar5 != 0) {
                                    iVar4 = *(int *)(param_1 + 0x6c);
                                  }
                                  if (iVar5 != 0 && iVar4 != 0) {
                                    iVar6 = *(int *)(iVar5 + 0x3c);
                                    iVar5 = iVar4;
                                    if (*(uint *)(iVar4 + 0xc) < 2) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                      iVar5 = *(int *)(param_1 + 0x6c);
                                      if (iVar5 == 0) goto LAB_00277e52;
                                    }
                                    if (*(uint *)(iVar5 + 0xc) < 7) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                    }
                                    if (iVar6 != 0) {
                                      UIImage::AddObject(iVar6,param_2,*(undefined1 *)(iVar4 + 0x11)
                                                         ,*(undefined1 *)(iVar5 + 0x16),0);
                                      if (*(int *)(param_1 + 0x4c) != 0) {
                                        iVar5 = *(int *)(param_1 + 0x48);
                                        iVar4 = 0;
                                        if (iVar5 != 0) {
                                          iVar4 = *(int *)(iVar5 + 0x3c);
                                        }
                                        if (iVar5 != 0 && iVar4 != 0) {
                                          iVar5 = *(int *)(*(int *)(param_1 + 0x4c) + 0x3c);
                                          UIImage::GetObjectRect(&uStack_98,iVar4,0);
                                          if (iVar5 != 0) {
                                            UIImage::set_Rect(iVar5,uStack_98,uStack_94,uStack_90,
                                                              uStack_8c,0);
                                            iVar4 = *(int *)(param_1 + 0x4c);
                                            uVar3 = func_0x00e919f4(*puStack_d4);
                                            UIImage::_ctor(uVar3,0);
                                            if (iVar4 != 0) {
                                              *(undefined4 *)(iVar4 + 0x54) = uVar3;
                                              iVar5 = *(int *)(param_1 + 0x4c);
                                              iVar4 = extraout_r1_03;
                                              if (iVar5 != 0) {
                                                iVar4 = *(int *)(iVar5 + 0x3c);
                                              }
                                              if (iVar5 != 0 && iVar4 != 0) {
                                                iVar5 = *(int *)(iVar5 + 0x54);
                                                UIImage::get_Rect(&uStack_a8,iVar4,0);
                                                if (iVar5 != 0) {
                                                  UIImage::set_Rect(iVar5,uStack_a8,uStack_a4,
                                                                    uStack_a0,uStack_9c,0);
                                                  iVar4 = *(int *)(param_1 + 0x4c);
                                                  uVar3 = func_0x00e919f4(*puStack_d8);
                                                  FrUIText::_ctor(uVar3,0);
                                                  if (iVar4 != 0) {
                                                    *(undefined4 *)(iVar4 + 0x40) = uVar3;
                                                    iVar5 = *(int *)(param_1 + 0x4c);
                                                    iVar4 = extraout_r1_04;
                                                    if (iVar5 != 0) {
                                                      iVar4 = *(int *)(iVar5 + 0x3c);
                                                    }
                                                    if (iVar5 != 0 && iVar4 != 0) {
                                                      iVar5 = *(int *)(iVar5 + 0x40);
                                                      UIImage::get_Rect(&uStack_b8,iVar4,0);
                                                      if (iVar5 != 0) {
                                                        FrUIText::set_Rect(iVar5,uStack_b8,uStack_b4
                                                                           ,uStack_b0,uStack_ac,0);
                                                        iVar5 = *(int *)(param_1 + 0x4c);
                                                        iVar4 = extraout_r1_05;
                                                        if (iVar5 != 0) {
                                                          iVar4 = *(int *)(iVar5 + 0x3c);
                                                        }
                                                        if (iVar5 != 0 && iVar4 != 0) {
                                                          UIImage::get_Rect(&uStack_c8,iVar4,0);
                                                          UIComboBox.UIItemIcon::set_Rect
                                                                    (iVar5,uStack_c8,uStack_c4,
                                                                     uStack_c0,uStack_bc);
                                                          puVar1 = PTR_DAT_0127ccd8;
                                                          if (*(int *)(param_1 + 0x4c) != 0) {
                                                            iVar5 = *(int *)(*(int *)(param_1 + 0x4c
                                                                                     ) + 0x40);
                                                            iVar4 = *(int *)PTR_DAT_0127ccd8;
                                                            if (((*(byte *)(iVar4 + 0xad) & 1) != 0)
                                                               && (*(int *)(iVar4 + 0x60) == 0)) {
                                                              func_0x00e97f1c();
                                                              iVar4 = *(int *)puVar1;
                                                            }
                                                            if (iVar5 != 0) {
                                                              iVar4 = *(int *)(iVar4 + 0x50);
                                                              FrUIText::SetColor(iVar5,*(undefined4
                                                                                         *)(iVar4 + 
                                                  0xcc),*(undefined4 *)(iVar4 + 0xd0),
                                                  *(undefined4 *)(iVar4 + 0xd4),
                                                  *(undefined4 *)(iVar4 + 0xd8),0);
                                                  if (*(int *)(param_1 + 0x4c) != 0) {
                                                    UIComboBox.UIItemIcon::SetParentEx
                                                              (*(int *)(param_1 + 0x4c),param_1);
                                                    if (*(int *)(param_1 + 0x4c) != 0) {
                                                      UIControl::set_Enable
                                                                (*(int *)(param_1 + 0x4c),0,0);
                                                      UIPanelX::SetUIHandler(param_1,param_1,0);
                                                      func_0x00e97d5c(&uStack_28,0xe,param_1);
                                                      (*(code *)*puStack_24)(uStack_28);
                                                      *(undefined1 *)(param_1 + 0x44) = 3;
                                                      return;
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00277e52:
  iVar4 = func_0x00e899f0();
  *(undefined1 *)(iVar4 + 0x44) = extraout_r1;
  return;
}



// void UIComboBox__SetState (UIComboBox_o* __this, uint8_t state, const MethodInfo* method);
// RVA 0x273e58

void UIComboBox::SetState(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x44) = param_2;
  return;
}



// void UIComboBox__SetClipRect (UIComboBox_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x273e60

void UIComboBox::SetClipRect(int param_1)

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
  *(undefined4 *)(param_1 + 0x5c) = uStack_20;
  *(undefined4 *)(param_1 + 0x60) = uStack_1c;
  *(undefined4 *)(param_1 + 100) = uStack_18;
  *(undefined4 *)(param_1 + 0x68) = uStack_14;
  return;
}



// void UIComboBox__Clear (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x273e98

void UIComboBox::Clear(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int extraout_r1;
  int extraout_r2;
  int iVar10;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  undefined *puVar11;
  int unaff_r6;
  undefined4 unaff_r10;
  int unaff_r11;
  int iVar12;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar13;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined *puStack_9c;
  int iStack_98;
  int iStack_94;
  int **ppiStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined *puStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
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
  undefined4 *puStack_34;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  
  if (*(int *)(param_1 + 0x40) != 0) {
    func_0x00e97d5c(&iStack_10,0x17);
    (*(code *)*puStack_c)(iStack_10);
    return;
  }
  uVar13 = func_0x00e899f0();
  uVar9 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iVar8 = (int)uVar13;
  uStack_14 = 0x277ebb;
  puVar11 = (undefined *)0x141ee14;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ee14 == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar4;
    cRam0141ee14 = '\x01';
  }
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 != 0) {
    puVar11 = *(undefined **)(iVar8 + 0x6c);
  }
  if (iVar5 != 0 && puVar11 != (undefined *)0x0) {
    unaff_r6 = *(int *)(iVar5 + 0x1c);
    if (*(int *)(puVar11 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (unaff_r6 != 0) {
      if (*(uint *)(unaff_r6 + 0xc) <= (uint)(byte)puVar11[0x10]) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = Res2DManager::GetInstance(0,0);
      if (iVar5 != 0) {
        puVar11 = *(undefined **)(iVar8 + 0x6c);
      }
      if (iVar5 != 0 && puVar11 != (undefined *)0x0) {
        iVar5 = *(int *)(iVar5 + 0x1c);
        if (*(uint *)(puVar11 + 0xc) < 6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r6 = 0;
        if (iVar5 != 0) {
          uVar6 = (uint)(byte)puVar11[0x15];
          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar6 = (uint)(byte)puVar11[0x15];
          }
          iVar5 = *(int *)(iVar5 + uVar6 * 4 + 0x10);
          *(char *)(iVar8 + 0x50) = (char)((ulonglong)uVar13 >> 0x20);
          unaff_r6 = iVar5;
          if (*(int *)(iVar8 + 0x40) != 0) {
            puVar11 = *(undefined **)(iVar8 + 0x48);
            func_0x00e97d5c(&uStack_38,0x1f);
            iVar7 = (*(code *)*puStack_34)(uStack_38,uVar9);
            if (iVar7 != 0) {
              iVar10 = extraout_r2;
              if (puVar11 != (undefined *)0x0) {
                uVar4 = *(undefined4 *)(iVar7 + 0x48);
                *(undefined4 *)(puVar11 + 0x44) = *(undefined4 *)(iVar7 + 0x44);
                *(undefined4 *)(puVar11 + 0x48) = uVar4;
                iVar10 = *(int *)(iVar8 + 0x40);
              }
              if (puVar11 != (undefined *)0x0 && iVar10 != 0) {
                puVar11 = *(undefined **)(iVar8 + 0x48);
                func_0x00e97d5c(&uStack_38,0x1f);
                iVar7 = (*(code *)*puStack_34)(uStack_38,uVar9);
                if (iVar7 != 0 && puVar11 != (undefined *)0x0) {
                  uVar4 = *(undefined4 *)(iVar7 + 0x50);
                  *(undefined4 *)(puVar11 + 0x4c) = *(undefined4 *)(iVar7 + 0x4c);
                  *(undefined4 *)(puVar11 + 0x50) = uVar4;
                  iVar10 = *(int *)(iVar8 + 0x48);
                  iVar7 = extraout_r2_00;
                  if (iVar10 != 0) {
                    iVar7 = *(int *)(iVar8 + 0x40);
                  }
                  if (iVar10 != 0 && iVar7 != 0) {
                    puVar11 = *(undefined **)(iVar10 + 0x40);
                    func_0x00e97d5c(&uStack_38,0x1f);
                    iVar10 = (*(code *)*puStack_34)(uStack_38,uVar9);
                    iVar7 = 0;
                    if (iVar10 != 0) {
                      iVar7 = *(int *)(iVar10 + 0x40);
                    }
                    if ((iVar10 != 0 && iVar7 != 0) &&
                       (uVar4 = FrUIText::get_AlignStyle(iVar7,0), puVar11 != (undefined *)0x0)) {
                      FrUIText::set_AlignStyle(puVar11,uVar4,0);
                      iVar10 = *(int *)(iVar8 + 0x48);
                      iVar7 = extraout_r2_01;
                      if (iVar10 != 0) {
                        iVar7 = *(int *)(iVar8 + 0x40);
                      }
                      if (iVar10 != 0 && iVar7 != 0) {
                        unaff_r11 = *(int *)(iVar10 + 0x40);
                        func_0x00e97d5c(&uStack_38,0x1f);
                        iVar10 = (*(code *)*puStack_34)(uStack_38,uVar9);
                        iVar7 = 0;
                        if (iVar10 != 0) {
                          iVar7 = *(int *)(iVar10 + 0x40);
                        }
                        if (iVar10 != 0 && iVar7 != 0) {
                          unaff_r10 = FrUIText::GetText(iVar7,0);
                          puVar11 = PTR_DAT_0127ccd8;
                          iVar7 = *(int *)PTR_DAT_0127ccd8;
                          uVar4 = extraout_s1;
                          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0))
                          {
                            func_0x00e97f1c();
                            iVar7 = *(int *)puVar11;
                            uVar4 = extraout_s1_00;
                          }
                          iStack_64 = iVar5;
                          if (unaff_r11 != 0) {
                            iVar5 = *(int *)(iVar7 + 0x50);
                            unaff_r6 = 0;
                            uVar13 = FixedToFP(CONCAT44(uVar4,*(undefined4 *)(iVar8 + 0x54)),0,0,0,
                                               0x20);
                            uStack_88 = *(undefined4 *)(iVar5 + 0xf8);
                            puVar11 = *(undefined **)(iVar5 + 0xfc);
                            uStack_80 = *(undefined4 *)(iVar5 + 0x100);
                            uStack_78 = 0;
                            uStack_7c = (undefined4)uVar13;
                            puStack_84 = puVar11;
                            FrUIText::Set(uStack_7c,unaff_r11,*(undefined4 *)PTR_DAT_0127d408,
                                          unaff_r10,*(undefined4 *)(iVar5 + 0xf4));
                            if (*(int *)(iVar8 + 0x40) != 0) {
                              func_0x00e97d5c(&uStack_38,0x1f);
                              iVar7 = (*(code *)*puStack_34)(uStack_38,uVar9);
                              iVar5 = 0;
                              if (iVar7 != 0) {
                                iVar5 = *(int *)(iVar7 + 0x54);
                              }
                              if (iVar7 != 0 && iVar5 != 0) {
                                puVar11 = (undefined *)UIImage::GetSpriteSet(iVar5,0);
                                iVar5 = extraout_r2_02;
                                if (puVar11 != (undefined *)0x0) {
                                  iVar5 = *(int *)(puVar11 + 8);
                                }
                                if (puVar11 != (undefined *)0x0 && iVar5 != 0) {
                                  func_0x00e97d5c(&uStack_38,0x17);
                                  uVar13 = (*(code *)*puStack_34)(uStack_38);
                                  iVar5 = (int)((ulonglong)uVar13 >> 0x20);
                                  if (0 < (int)uVar13) {
                                    if (*(int *)(puVar11 + 8) == 0) goto LAB_002782aa;
                                    func_0x00e97d5c(&uStack_38,0x15);
                                    uVar4 = (*(code *)*puStack_34)(uStack_38,0);
                                    uVar13 = func_0x00239d48(uVar4,*(undefined4 *)PTR_DAT_0127d8b4);
                                    iVar5 = (int)((ulonglong)uVar13 >> 0x20);
                                    puVar11 = (undefined *)uVar13;
                                    iVar7 = *(int *)(iVar8 + 0x48);
                                    if (iVar7 != 0) {
                                      iVar5 = *(int *)(iVar7 + 0x54);
                                    }
                                    if (iVar7 == 0 || iVar5 == 0) goto LAB_002782aa;
                                    UIImage::get_Rect(&uStack_48,iVar5,0);
                                    if (*(int *)(iVar8 + 0x48) == 0 || puVar11 == (undefined *)0x0)
                                    goto LAB_002782aa;
                                    unaff_r11 = 0;
                                    uStack_68 = uStack_48;
                                    uStack_6c = uStack_44;
                                    uStack_70 = uStack_40;
                                    uStack_74 = uStack_3c;
                                    unaff_r6 = *(int *)(*(int *)(iVar8 + 0x48) + 0x54);
                                    unaff_r10 = Sprite::get_FrameIdx(puVar11,0);
                                    uVar4 = Sprite::get_ModuleIdx(puVar11,0);
                                    if (unaff_r6 == 0) goto LAB_002782aa;
                                    uStack_88 = 0;
                                    UIImage::SetTexture(unaff_r6,iStack_64,unaff_r10,uVar4);
                                    if (*(int *)(iVar8 + 0x40) == 0) goto LAB_002782aa;
                                    func_0x00e97d5c(&uStack_38,0x1f);
                                    uVar13 = (*(code *)*puStack_34)(uStack_38,uVar9);
                                    iVar5 = (int)((ulonglong)uVar13 >> 0x20);
                                    iVar7 = (int)uVar13;
                                    if (iVar7 != 0) {
                                      iVar5 = *(int *)(iVar7 + 0x54);
                                    }
                                    if (iVar7 == 0 || iVar5 == 0) goto LAB_002782aa;
                                    UIImage::GetSize(&uStack_50,iVar5,0);
                                    iVar7 = *(int *)(iVar8 + 0x48);
                                    iVar5 = 0;
                                    if (iVar7 != 0) {
                                      iVar5 = *(int *)(iVar7 + 0x54);
                                    }
                                    if ((iVar7 == 0 || iVar5 == 0) ||
                                       (UIImage::SetSize(iVar5,uStack_50,uStack_4c,0),
                                       *(int *)(iVar8 + 0x40) == 0)) goto LAB_002782aa;
                                    puVar11 = *(undefined **)(iVar8 + 0x48);
                                    func_0x00e97d5c(&uStack_38,0x1f);
                                    iVar5 = (*(code *)*puStack_34)(uStack_38,uVar9);
                                    if (iVar5 == 0) goto LAB_002782aa;
                                    iVar7 = extraout_r2_03;
                                    if (puVar11 != (undefined *)0x0) {
                                      uVar4 = *(undefined4 *)(iVar5 + 0x5c);
                                      *(undefined4 *)(puVar11 + 0x58) =
                                           *(undefined4 *)(iVar5 + 0x58);
                                      *(undefined4 *)(puVar11 + 0x5c) = uVar4;
                                      iVar7 = *(int *)(iVar8 + 0x40);
                                    }
                                    if (puVar11 == (undefined *)0x0 || iVar7 == 0)
                                    goto LAB_002782aa;
                                    puVar11 = *(undefined **)(iVar8 + 0x48);
                                    func_0x00e97d5c(&uStack_38,0x1f);
                                    iVar5 = (*(code *)*puStack_34)(uStack_38,uVar9);
                                    if (iVar5 == 0 || puVar11 == (undefined *)0x0)
                                    goto LAB_002782aa;
                                    uVar4 = *(undefined4 *)(iVar5 + 100);
                                    *(undefined4 *)(puVar11 + 0x60) = *(undefined4 *)(iVar5 + 0x60);
                                    *(undefined4 *)(puVar11 + 100) = uVar4;
                                    iVar7 = *(int *)(iVar8 + 0x48);
                                    iVar5 = 0;
                                    if (iVar7 != 0) {
                                      iVar5 = *(int *)(iVar7 + 0x54);
                                    }
                                    if (iVar7 == 0 || iVar5 == 0) goto LAB_002782aa;
                                    uStack_88 = uStack_74;
                                    puStack_84 = (undefined *)0x0;
                                    UIImage::set_Rect(iVar5,uStack_68,uStack_6c,uStack_70);
                                    iVar5 = extraout_r1;
                                  }
                                  puVar11 = *(undefined **)(iVar8 + 0x48);
                                  if (puVar11 != (undefined *)0x0) {
                                    iVar5 = *(int *)(puVar11 + 0x3c);
                                  }
                                  if (puVar11 != (undefined *)0x0 && iVar5 != 0) {
                                    UIImage::get_Rect(&uStack_60,iVar5,0);
                                    uStack_88 = uStack_54;
                                    UIComboBox.UIItemIcon::set_Rect
                                              (puVar11,uStack_60,uStack_5c,uStack_58);
                                    ClearActiveItem(iVar8);
                                    SetActiveItem(iVar8,uVar9);
                                    return;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_002782aa:
  iVar5 = func_0x00e899f0();
  uStack_8c = 0x2782af;
  uStack_a8 = uVar9;
  uStack_a4 = unaff_r10;
  iStack_a0 = unaff_r11;
  puStack_9c = puVar11;
  iStack_98 = iVar8;
  iStack_94 = unaff_r6;
  ppiStack_90 = &piStack_18;
  iVar8 = Res2DManager::GetInstance(0,0);
  if (iVar8 != 0) {
    unaff_r6 = *(int *)(iVar5 + 0x6c);
  }
  if (iVar8 != 0 && unaff_r6 != 0) {
    iVar8 = *(int *)(iVar8 + 0x1c);
    if (*(int *)(unaff_r6 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (iVar8 != 0) {
      uVar6 = (uint)*(byte *)(unaff_r6 + 0x10);
      if (*(uint *)(iVar8 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar6 = (uint)*(byte *)(unaff_r6 + 0x10);
      }
      if (*(int *)(iVar5 + 0x40) != 0) {
        iVar7 = 0;
        uVar9 = *(undefined4 *)(iVar8 + uVar6 * 4 + 0x10);
        do {
          func_0x00e97d5c(&uStack_b0,0x14);
          iVar8 = (*(code *)*puStack_ac)(uStack_b0);
          if (iVar8 <= iVar7) {
            return;
          }
          if (*(int *)(iVar5 + 0x40) == 0) break;
          func_0x00e97d5c(&uStack_b0,0x1f);
          iVar8 = (*(code *)*puStack_ac)(uStack_b0,iVar7);
          if (iVar8 == 0) break;
          if (*(char *)(iVar8 + 0x6c) != '\0') {
            if (*(int *)(iVar5 + 0x40) == 0) break;
            func_0x00e97d5c(&uStack_b0,0x1f);
            iVar8 = (*(code *)*puStack_ac)(uStack_b0,iVar7);
            if ((iVar8 == 0) ||
               (UIControl::get_Rect(&uStack_c0,iVar8,0), uVar3 = uStack_b4, uVar2 = uStack_b8,
               uVar1 = uStack_bc, uVar4 = uStack_c0, *(int *)(iVar5 + 0x40) == 0)) break;
            func_0x00e97d5c(&uStack_b0,0x1f);
            iVar10 = (*(code *)*puStack_ac)(uStack_b0,iVar7);
            iVar8 = iVar5;
            if (iVar10 != 0) {
              iVar8 = *(int *)(iVar5 + 0x6c);
              unaff_r6 = iVar5;
            }
            iVar5 = unaff_r6;
            if (iVar10 == 0 || iVar8 == 0) break;
            iVar12 = *(int *)(iVar10 + 0x3c);
            iVar10 = iVar8;
            if (*(uint *)(iVar8 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar10 = *(int *)(iVar5 + 0x6c);
              if (iVar10 == 0) break;
            }
            if (*(uint *)(iVar10 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((iVar12 == 0) ||
               (UIImage::SetTexture(iVar12,uVar9,*(undefined1 *)(iVar8 + 0x11),
                                    *(undefined1 *)(iVar10 + 0x13),0), *(int *)(iVar5 + 0x40) == 0))
            break;
            func_0x00e97d5c(&uStack_b0,0x1f);
            iVar10 = (*(code *)*puStack_ac)(uStack_b0,iVar7);
            iVar8 = extraout_r2_04;
            if (iVar10 != 0) {
              *(undefined1 *)(iVar10 + 0x6c) = 0;
              iVar8 = *(int *)(iVar5 + 0x40);
            }
            if (iVar10 == 0 || iVar8 == 0) break;
            func_0x00e97d5c(&uStack_b0,0x1f);
            iVar8 = (*(code *)*puStack_ac)(uStack_b0,iVar7);
            if ((iVar8 == 0) ||
               (UIComboBox.UIItemIcon::set_Rect(iVar8,uVar4,uVar1,uVar2,uVar3),
               *(int *)(iVar5 + 0x40) == 0)) break;
            func_0x00e97d5c(&uStack_b0,0x1f);
            iVar8 = (*(code *)*puStack_ac)(uStack_b0,iVar7);
            if (iVar8 == 0) break;
            unaff_r6 = *(int *)(iVar5 + 0x68);
            UIComboBox.UIItemIcon::SetClip
                      (iVar8,*(undefined4 *)(iVar5 + 0x5c),*(undefined4 *)(iVar5 + 0x60),
                       *(undefined4 *)(iVar5 + 100),unaff_r6);
          }
          iVar7 = iVar7 + 1;
        } while (*(int *)(iVar5 + 0x40) != 0);
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void UIComboBox__SetSelection (UIComboBox_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x273ebc

void UIComboBox::SetSelection(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int extraout_r1;
  int extraout_r2;
  int iVar10;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  undefined *puVar11;
  int unaff_r6;
  undefined4 unaff_r10;
  int unaff_r11;
  int iVar12;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar13;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined *puStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined *puStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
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
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar11 = (undefined *)0x141ee14;
  if (cRam0141ee14 == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar5;
    uVar5 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar5;
    cRam0141ee14 = '\x01';
  }
  iVar6 = Res2DManager::GetInstance(0,0);
  if (iVar6 != 0) {
    puVar11 = *(undefined **)(param_1 + 0x6c);
  }
  if (iVar6 != 0 && puVar11 != (undefined *)0x0) {
    unaff_r6 = *(int *)(iVar6 + 0x1c);
    if (*(int *)(puVar11 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (unaff_r6 != 0) {
      if (*(uint *)(unaff_r6 + 0xc) <= (uint)(byte)puVar11[0x10]) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = Res2DManager::GetInstance(0,0);
      if (iVar6 != 0) {
        puVar11 = *(undefined **)(param_1 + 0x6c);
      }
      if (iVar6 != 0 && puVar11 != (undefined *)0x0) {
        iVar6 = *(int *)(iVar6 + 0x1c);
        if (*(uint *)(puVar11 + 0xc) < 6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r6 = 0;
        if (iVar6 != 0) {
          uVar7 = (uint)(byte)puVar11[0x15];
          if (*(uint *)(iVar6 + 0xc) <= uVar7) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar7 = (uint)(byte)puVar11[0x15];
          }
          iVar6 = *(int *)(iVar6 + uVar7 * 4 + 0x10);
          *(char *)(param_1 + 0x50) = (char)param_2;
          unaff_r6 = iVar6;
          if (*(int *)(param_1 + 0x40) != 0) {
            puVar11 = *(undefined **)(param_1 + 0x48);
            func_0x00e97d5c(&uStack_28,0x1f);
            iVar8 = (*(code *)*uStack_24)(uStack_28,param_2);
            if (iVar8 != 0) {
              iVar10 = extraout_r2;
              if (puVar11 != (undefined *)0x0) {
                uVar5 = *(undefined4 *)(iVar8 + 0x48);
                *(undefined4 *)(puVar11 + 0x44) = *(undefined4 *)(iVar8 + 0x44);
                *(undefined4 *)(puVar11 + 0x48) = uVar5;
                iVar10 = *(int *)(param_1 + 0x40);
              }
              if (puVar11 != (undefined *)0x0 && iVar10 != 0) {
                puVar11 = *(undefined **)(param_1 + 0x48);
                func_0x00e97d5c(&uStack_28,0x1f);
                iVar8 = (*(code *)*uStack_24)(uStack_28,param_2);
                if (iVar8 != 0 && puVar11 != (undefined *)0x0) {
                  uVar5 = *(undefined4 *)(iVar8 + 0x50);
                  *(undefined4 *)(puVar11 + 0x4c) = *(undefined4 *)(iVar8 + 0x4c);
                  *(undefined4 *)(puVar11 + 0x50) = uVar5;
                  iVar10 = *(int *)(param_1 + 0x48);
                  iVar8 = extraout_r2_00;
                  if (iVar10 != 0) {
                    iVar8 = *(int *)(param_1 + 0x40);
                  }
                  if (iVar10 != 0 && iVar8 != 0) {
                    puVar11 = *(undefined **)(iVar10 + 0x40);
                    func_0x00e97d5c(&uStack_28,0x1f);
                    iVar10 = (*(code *)*uStack_24)(uStack_28,param_2);
                    iVar8 = 0;
                    if (iVar10 != 0) {
                      iVar8 = *(int *)(iVar10 + 0x40);
                    }
                    if ((iVar10 != 0 && iVar8 != 0) &&
                       (uVar5 = FrUIText::get_AlignStyle(iVar8,0), puVar11 != (undefined *)0x0)) {
                      FrUIText::set_AlignStyle(puVar11,uVar5,0);
                      iVar10 = *(int *)(param_1 + 0x48);
                      iVar8 = extraout_r2_01;
                      if (iVar10 != 0) {
                        iVar8 = *(int *)(param_1 + 0x40);
                      }
                      if (iVar10 != 0 && iVar8 != 0) {
                        unaff_r11 = *(int *)(iVar10 + 0x40);
                        func_0x00e97d5c(&uStack_28,0x1f);
                        iVar10 = (*(code *)*uStack_24)(uStack_28,param_2);
                        iVar8 = 0;
                        if (iVar10 != 0) {
                          iVar8 = *(int *)(iVar10 + 0x40);
                        }
                        if (iVar10 != 0 && iVar8 != 0) {
                          unaff_r10 = FrUIText::GetText(iVar8,0);
                          puVar11 = PTR_DAT_0127ccd8;
                          iVar8 = *(int *)PTR_DAT_0127ccd8;
                          uVar5 = extraout_s1;
                          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0))
                          {
                            func_0x00e97f1c();
                            iVar8 = *(int *)puVar11;
                            uVar5 = extraout_s1_00;
                          }
                          iStack_54 = iVar6;
                          if (unaff_r11 != 0) {
                            iVar6 = *(int *)(iVar8 + 0x50);
                            unaff_r6 = 0;
                            uVar13 = FixedToFP(CONCAT44(uVar5,*(undefined4 *)(param_1 + 0x54)),0,0,0
                                               ,0x20);
                            uStack_78 = *(undefined4 *)(iVar6 + 0xf8);
                            puVar11 = *(undefined **)(iVar6 + 0xfc);
                            uStack_70 = *(undefined4 *)(iVar6 + 0x100);
                            uStack_68 = 0;
                            uStack_6c = (undefined4)uVar13;
                            puStack_74 = puVar11;
                            FrUIText::Set(uStack_6c,unaff_r11,*(undefined4 *)PTR_DAT_0127d408,
                                          unaff_r10,*(undefined4 *)(iVar6 + 0xf4));
                            if (*(int *)(param_1 + 0x40) != 0) {
                              func_0x00e97d5c(&uStack_28,0x1f);
                              iVar8 = (*(code *)*uStack_24)(uStack_28,param_2);
                              iVar6 = 0;
                              if (iVar8 != 0) {
                                iVar6 = *(int *)(iVar8 + 0x54);
                              }
                              if (iVar8 != 0 && iVar6 != 0) {
                                puVar11 = (undefined *)UIImage::GetSpriteSet(iVar6,0);
                                iVar6 = extraout_r2_02;
                                if (puVar11 != (undefined *)0x0) {
                                  iVar6 = *(int *)(puVar11 + 8);
                                }
                                if (puVar11 != (undefined *)0x0 && iVar6 != 0) {
                                  func_0x00e97d5c(&uStack_28,0x17);
                                  uVar13 = (*(code *)*uStack_24)(uStack_28);
                                  iVar6 = (int)((ulonglong)uVar13 >> 0x20);
                                  if (0 < (int)uVar13) {
                                    if (*(int *)(puVar11 + 8) == 0) goto LAB_002782aa;
                                    func_0x00e97d5c(&uStack_28,0x15);
                                    uVar5 = (*(code *)*uStack_24)(uStack_28,0);
                                    uVar13 = func_0x00239d48(uVar5,*(undefined4 *)PTR_DAT_0127d8b4);
                                    iVar6 = (int)((ulonglong)uVar13 >> 0x20);
                                    puVar11 = (undefined *)uVar13;
                                    iVar8 = *(int *)(param_1 + 0x48);
                                    if (iVar8 != 0) {
                                      iVar6 = *(int *)(iVar8 + 0x54);
                                    }
                                    if (iVar8 == 0 || iVar6 == 0) goto LAB_002782aa;
                                    UIImage::get_Rect(&uStack_38,iVar6,0);
                                    if (*(int *)(param_1 + 0x48) == 0 || puVar11 == (undefined *)0x0
                                       ) goto LAB_002782aa;
                                    unaff_r11 = 0;
                                    uStack_58 = uStack_38;
                                    uStack_5c = uStack_34;
                                    uStack_60 = uStack_30;
                                    uStack_64 = uStack_2c;
                                    unaff_r6 = *(int *)(*(int *)(param_1 + 0x48) + 0x54);
                                    unaff_r10 = Sprite::get_FrameIdx(puVar11,0);
                                    uVar5 = Sprite::get_ModuleIdx(puVar11,0);
                                    if (unaff_r6 == 0) goto LAB_002782aa;
                                    uStack_78 = 0;
                                    UIImage::SetTexture(unaff_r6,iStack_54,unaff_r10,uVar5);
                                    if (*(int *)(param_1 + 0x40) == 0) goto LAB_002782aa;
                                    func_0x00e97d5c(&uStack_28,0x1f);
                                    uVar13 = (*(code *)*uStack_24)(uStack_28,param_2);
                                    iVar6 = (int)((ulonglong)uVar13 >> 0x20);
                                    iVar8 = (int)uVar13;
                                    if (iVar8 != 0) {
                                      iVar6 = *(int *)(iVar8 + 0x54);
                                    }
                                    if (iVar8 == 0 || iVar6 == 0) goto LAB_002782aa;
                                    UIImage::GetSize(&uStack_40,iVar6,0);
                                    iVar8 = *(int *)(param_1 + 0x48);
                                    iVar6 = 0;
                                    if (iVar8 != 0) {
                                      iVar6 = *(int *)(iVar8 + 0x54);
                                    }
                                    if ((iVar8 == 0 || iVar6 == 0) ||
                                       (UIImage::SetSize(iVar6,uStack_40,uStack_3c,0),
                                       *(int *)(param_1 + 0x40) == 0)) goto LAB_002782aa;
                                    puVar11 = *(undefined **)(param_1 + 0x48);
                                    func_0x00e97d5c(&uStack_28,0x1f);
                                    iVar6 = (*(code *)*uStack_24)(uStack_28,param_2);
                                    if (iVar6 == 0) goto LAB_002782aa;
                                    iVar8 = extraout_r2_03;
                                    if (puVar11 != (undefined *)0x0) {
                                      uVar5 = *(undefined4 *)(iVar6 + 0x5c);
                                      *(undefined4 *)(puVar11 + 0x58) =
                                           *(undefined4 *)(iVar6 + 0x58);
                                      *(undefined4 *)(puVar11 + 0x5c) = uVar5;
                                      iVar8 = *(int *)(param_1 + 0x40);
                                    }
                                    if (puVar11 == (undefined *)0x0 || iVar8 == 0)
                                    goto LAB_002782aa;
                                    puVar11 = *(undefined **)(param_1 + 0x48);
                                    func_0x00e97d5c(&uStack_28,0x1f);
                                    iVar6 = (*(code *)*uStack_24)(uStack_28,param_2);
                                    if (iVar6 == 0 || puVar11 == (undefined *)0x0)
                                    goto LAB_002782aa;
                                    uVar5 = *(undefined4 *)(iVar6 + 100);
                                    *(undefined4 *)(puVar11 + 0x60) = *(undefined4 *)(iVar6 + 0x60);
                                    *(undefined4 *)(puVar11 + 100) = uVar5;
                                    iVar8 = *(int *)(param_1 + 0x48);
                                    iVar6 = 0;
                                    if (iVar8 != 0) {
                                      iVar6 = *(int *)(iVar8 + 0x54);
                                    }
                                    if (iVar8 == 0 || iVar6 == 0) goto LAB_002782aa;
                                    uStack_78 = uStack_64;
                                    puStack_74 = (undefined *)0x0;
                                    UIImage::set_Rect(iVar6,uStack_58,uStack_5c,uStack_60);
                                    iVar6 = extraout_r1;
                                  }
                                  puVar11 = *(undefined **)(param_1 + 0x48);
                                  if (puVar11 != (undefined *)0x0) {
                                    iVar6 = *(int *)(puVar11 + 0x3c);
                                  }
                                  if (puVar11 != (undefined *)0x0 && iVar6 != 0) {
                                    UIImage::get_Rect(&uStack_50,iVar6,0);
                                    uStack_78 = uStack_44;
                                    UIComboBox.UIItemIcon::set_Rect
                                              (puVar11,uStack_50,uStack_4c,uStack_48);
                                    ClearActiveItem(param_1);
                                    SetActiveItem(param_1,param_2);
                                    return;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_002782aa:
  iVar6 = func_0x00e899f0();
  uStack_7c = 0x2782af;
  uStack_98 = param_2;
  uStack_94 = unaff_r10;
  iStack_90 = unaff_r11;
  puStack_8c = puVar11;
  iStack_88 = param_1;
  iStack_84 = unaff_r6;
  iStack_80 = (int)register0x00000054 + -8;
  iVar8 = Res2DManager::GetInstance(0,0);
  if (iVar8 != 0) {
    unaff_r6 = *(int *)(iVar6 + 0x6c);
  }
  if (iVar8 != 0 && unaff_r6 != 0) {
    iVar8 = *(int *)(iVar8 + 0x1c);
    if (*(int *)(unaff_r6 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (iVar8 != 0) {
      uVar7 = (uint)*(byte *)(unaff_r6 + 0x10);
      if (*(uint *)(iVar8 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar7 = (uint)*(byte *)(unaff_r6 + 0x10);
      }
      if (*(int *)(iVar6 + 0x40) != 0) {
        iVar10 = 0;
        uVar5 = *(undefined4 *)(iVar8 + uVar7 * 4 + 0x10);
        do {
          func_0x00e97d5c(&uStack_a0,0x14);
          iVar8 = (*(code *)*puStack_9c)(uStack_a0);
          if (iVar8 <= iVar10) {
            return;
          }
          if (*(int *)(iVar6 + 0x40) == 0) break;
          func_0x00e97d5c(&uStack_a0,0x1f);
          iVar8 = (*(code *)*puStack_9c)(uStack_a0,iVar10);
          if (iVar8 == 0) break;
          if (*(char *)(iVar8 + 0x6c) != '\0') {
            if (*(int *)(iVar6 + 0x40) == 0) break;
            func_0x00e97d5c(&uStack_a0,0x1f);
            iVar8 = (*(code *)*puStack_9c)(uStack_a0,iVar10);
            if ((iVar8 == 0) ||
               (UIControl::get_Rect(&uStack_b0,iVar8,0), uVar4 = uStack_a4, uVar3 = uStack_a8,
               uVar2 = uStack_ac, uVar1 = uStack_b0, *(int *)(iVar6 + 0x40) == 0)) break;
            func_0x00e97d5c(&uStack_a0,0x1f);
            iVar9 = (*(code *)*puStack_9c)(uStack_a0,iVar10);
            iVar8 = iVar6;
            if (iVar9 != 0) {
              iVar8 = *(int *)(iVar6 + 0x6c);
              unaff_r6 = iVar6;
            }
            iVar6 = unaff_r6;
            if (iVar9 == 0 || iVar8 == 0) break;
            iVar12 = *(int *)(iVar9 + 0x3c);
            iVar9 = iVar8;
            if (*(uint *)(iVar8 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar9 = *(int *)(iVar6 + 0x6c);
              if (iVar9 == 0) break;
            }
            if (*(uint *)(iVar9 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((iVar12 == 0) ||
               (UIImage::SetTexture(iVar12,uVar5,*(undefined1 *)(iVar8 + 0x11),
                                    *(undefined1 *)(iVar9 + 0x13),0), *(int *)(iVar6 + 0x40) == 0))
            break;
            func_0x00e97d5c(&uStack_a0,0x1f);
            iVar9 = (*(code *)*puStack_9c)(uStack_a0,iVar10);
            iVar8 = extraout_r2_04;
            if (iVar9 != 0) {
              *(undefined1 *)(iVar9 + 0x6c) = 0;
              iVar8 = *(int *)(iVar6 + 0x40);
            }
            if (iVar9 == 0 || iVar8 == 0) break;
            func_0x00e97d5c(&uStack_a0,0x1f);
            iVar8 = (*(code *)*puStack_9c)(uStack_a0,iVar10);
            if ((iVar8 == 0) ||
               (UIComboBox.UIItemIcon::set_Rect(iVar8,uVar1,uVar2,uVar3,uVar4),
               *(int *)(iVar6 + 0x40) == 0)) break;
            func_0x00e97d5c(&uStack_a0,0x1f);
            iVar8 = (*(code *)*puStack_9c)(uStack_a0,iVar10);
            if (iVar8 == 0) break;
            unaff_r6 = *(int *)(iVar6 + 0x68);
            UIComboBox.UIItemIcon::SetClip
                      (iVar8,*(undefined4 *)(iVar6 + 0x5c),*(undefined4 *)(iVar6 + 0x60),
                       *(undefined4 *)(iVar6 + 100),unaff_r6);
          }
          iVar10 = iVar10 + 1;
        } while (*(int *)(iVar6 + 0x40) != 0);
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void UIComboBox__ClearActiveItem (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x2742b0

void UIComboBox::ClearActiveItem(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int extraout_r2;
  int iVar9;
  int unaff_r6;
  int iVar10;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 != 0) {
    unaff_r6 = *(int *)(param_1 + 0x6c);
  }
  if (iVar5 != 0 && unaff_r6 != 0) {
    iVar5 = *(int *)(iVar5 + 0x1c);
    if (*(int *)(unaff_r6 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (iVar5 != 0) {
      uVar6 = (uint)*(byte *)(unaff_r6 + 0x10);
      if (*(uint *)(iVar5 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar6 = (uint)*(byte *)(unaff_r6 + 0x10);
      }
      if (*(int *)(param_1 + 0x40) != 0) {
        iVar9 = 0;
        uVar7 = *(undefined4 *)(iVar5 + uVar6 * 4 + 0x10);
        do {
          func_0x00e97d5c(&uStack_28,0x14);
          iVar5 = (*(code *)*puStack_24)(uStack_28);
          if (iVar5 <= iVar9) {
            return;
          }
          if (*(int *)(param_1 + 0x40) == 0) break;
          func_0x00e97d5c(&uStack_28,0x1f);
          iVar5 = (*(code *)*puStack_24)(uStack_28,iVar9);
          if (iVar5 == 0) break;
          if (*(char *)(iVar5 + 0x6c) != '\0') {
            if (*(int *)(param_1 + 0x40) == 0) break;
            func_0x00e97d5c(&uStack_28,0x1f);
            iVar5 = (*(code *)*puStack_24)(uStack_28,iVar9);
            if ((iVar5 == 0) ||
               (UIControl::get_Rect(&uStack_38,iVar5,0), uVar4 = uStack_2c, uVar3 = uStack_30,
               uVar2 = uStack_34, uVar1 = uStack_38, *(int *)(param_1 + 0x40) == 0)) break;
            func_0x00e97d5c(&uStack_28,0x1f);
            iVar8 = (*(code *)*puStack_24)(uStack_28,iVar9);
            iVar5 = param_1;
            if (iVar8 != 0) {
              iVar5 = *(int *)(param_1 + 0x6c);
              unaff_r6 = param_1;
            }
            param_1 = unaff_r6;
            if (iVar8 == 0 || iVar5 == 0) break;
            iVar10 = *(int *)(iVar8 + 0x3c);
            iVar8 = iVar5;
            if (*(uint *)(iVar5 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar8 = *(int *)(param_1 + 0x6c);
              if (iVar8 == 0) break;
            }
            if (*(uint *)(iVar8 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((iVar10 == 0) ||
               (UIImage::SetTexture(iVar10,uVar7,*(undefined1 *)(iVar5 + 0x11),
                                    *(undefined1 *)(iVar8 + 0x13),0), *(int *)(param_1 + 0x40) == 0)
               ) break;
            func_0x00e97d5c(&uStack_28,0x1f);
            iVar8 = (*(code *)*puStack_24)(uStack_28,iVar9);
            iVar5 = extraout_r2;
            if (iVar8 != 0) {
              *(undefined1 *)(iVar8 + 0x6c) = 0;
              iVar5 = *(int *)(param_1 + 0x40);
            }
            if (iVar8 == 0 || iVar5 == 0) break;
            func_0x00e97d5c(&uStack_28,0x1f);
            iVar5 = (*(code *)*puStack_24)(uStack_28,iVar9);
            if ((iVar5 == 0) ||
               (UIComboBox.UIItemIcon::set_Rect(iVar5,uVar1,uVar2,uVar3,uVar4),
               *(int *)(param_1 + 0x40) == 0)) break;
            func_0x00e97d5c(&uStack_28,0x1f);
            iVar5 = (*(code *)*puStack_24)(uStack_28,iVar9);
            if (iVar5 == 0) break;
            unaff_r6 = *(int *)(param_1 + 0x68);
            UIComboBox.UIItemIcon::SetClip
                      (iVar5,*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60),
                       *(undefined4 *)(param_1 + 100),unaff_r6);
          }
          iVar9 = iVar9 + 1;
        } while (*(int *)(param_1 + 0x40) != 0);
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void UIComboBox__SetActiveItem (UIComboBox_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x274494

uint UIComboBox::SetActiveItem(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int extraout_r2;
  int unaff_r5;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  iVar1 = Res2DManager::GetInstance(0,0);
  if (iVar1 != 0) {
    unaff_r5 = *(int *)(param_1 + 0x6c);
  }
  if (iVar1 != 0 && unaff_r5 != 0) {
    iVar1 = *(int *)(iVar1 + 0x1c);
    if (*(int *)(unaff_r5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (iVar1 != 0) {
      uVar2 = (uint)*(byte *)(unaff_r5 + 0x10);
      if (*(uint *)(iVar1 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar2 = (uint)*(byte *)(unaff_r5 + 0x10);
      }
      if (*(int *)(param_1 + 0x40) != 0) {
        uVar3 = *(undefined4 *)(iVar1 + uVar2 * 4 + 0x10);
        func_0x00e97d5c(&uStack_28,0x1f);
        iVar1 = (*(code *)*puStack_24)(uStack_28,param_2);
        if ((iVar1 != 0) && (UIControl::get_Rect(&uStack_38,iVar1,0), *(int *)(param_1 + 0x40) != 0)
           ) {
          func_0x00e97d5c(&uStack_28,0x1f);
          iVar1 = (*(code *)*puStack_24)(uStack_28,param_2);
          if (iVar1 != 0) {
            unaff_r5 = *(int *)(param_1 + 0x6c);
          }
          if (iVar1 != 0 && unaff_r5 != 0) {
            iVar4 = *(int *)(iVar1 + 0x3c);
            iVar1 = unaff_r5;
            if (*(uint *)(unaff_r5 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar1 = *(int *)(param_1 + 0x6c);
              if (iVar1 == 0) goto LAB_002785fa;
            }
            if (*(uint *)(iVar1 + 0xc) < 5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((iVar4 != 0) &&
               (UIImage::SetTexture(iVar4,uVar3,*(undefined1 *)(unaff_r5 + 0x11),
                                    *(undefined1 *)(iVar1 + 0x14),0), *(int *)(param_1 + 0x40) != 0)
               ) {
              func_0x00e97d5c(&uStack_28,0x1f);
              iVar4 = (*(code *)*puStack_24)(uStack_28,param_2);
              iVar1 = extraout_r2;
              if (iVar4 != 0) {
                *(undefined1 *)(iVar4 + 0x6c) = 1;
                iVar1 = *(int *)(param_1 + 0x40);
              }
              if (iVar4 != 0 && iVar1 != 0) {
                func_0x00e97d5c(&uStack_28,0x1f);
                iVar1 = (*(code *)*puStack_24)(uStack_28,param_2);
                if ((iVar1 != 0) &&
                   (UIComboBox.UIItemIcon::set_Rect(iVar1,uStack_38,uStack_34,uStack_30,uStack_2c),
                   *(int *)(param_1 + 0x40) != 0)) {
                  func_0x00e97d5c(&uStack_28,0x1f);
                  iVar1 = (*(code *)*puStack_24)(uStack_28,param_2);
                  if (iVar1 != 0) {
                    uVar2 = UIComboBox.UIItemIcon::SetClip
                                      (iVar1,*(undefined4 *)(param_1 + 0x5c),
                                       *(undefined4 *)(param_1 + 0x60),
                                       *(undefined4 *)(param_1 + 100),
                                       *(undefined4 *)(param_1 + 0x68));
                    return uVar2;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_002785fa:
  iVar1 = func_0x00e899f0();
  return (uint)*(byte *)(iVar1 + 0x50);
}



// uint8_t UIComboBox__GetSelectIndex (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x274600

undefined1 UIComboBox::GetSelectIndex(int param_1)

{
  return *(undefined1 *)(param_1 + 0x50);
}



// void UIComboBox__SetComboBox (UIComboBox_o* __this, int32_t dir, const MethodInfo* method);
// RVA 0x274608

void UIComboBox::SetComboBox(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  return;
}



// void UIComboBox__Add (UIComboBox_o* __this, UIComboBox_UIItemIcon_o* control, const MethodInfo* method);
// RVA 0x27460c

void UIComboBox::Add(int param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (param_2 != 0) {
    UIComboBox.UIItemIcon::SetParentEx(param_2,param_1);
    if (*(int *)(param_1 + 0x40) != 0) {
      func_0x00e97d5c(&uStack_18,0x16);
      (*(code *)*puStack_14)(uStack_18,param_2);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  UIControl::set_Visible(iVar1,1,0);
  *(undefined1 *)(iVar1 + 0x21) = 1;
  return;
}



// void UIComboBox__Show (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x274640

void UIComboBox::Show(int param_1)

{
  UIControl::set_Visible(param_1,1,0);
  *(undefined1 *)(param_1 + 0x21) = 1;
  return;
}



// void UIComboBox__Hide (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x274648

void UIComboBox::Hide(int param_1)

{
  UIControl::set_Visible(param_1,0,0);
  *(undefined1 *)(param_1 + 0x21) = 0;
  return;
}



// void UIComboBox__Draw (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x274650

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint UIComboBox::Draw(int param_1)

{
  longlong lVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  longlong *plVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 *puVar13;
  longlong *plVar14;
  int extraout_r2;
  int extraout_r2_00;
  uint uVar15;
  undefined4 extraout_r2_01;
  int extraout_r3;
  undefined4 extraout_r3_00;
  int iVar16;
  undefined4 unaff_r6;
  code *pcVar17;
  undefined4 unaff_r8;
  undefined4 uVar18;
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
  undefined8 uVar19;
  undefined4 extraout_s1_10;
  undefined8 uVar20;
  undefined4 uVar21;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 uStack_a44;
  undefined4 *puStack_a40;
  undefined4 uStack_a3c;
  undefined4 uStack_a38;
  int iStack_a34;
  uint uStack_a30;
  int iStack_a2c;
  undefined1 ****ppppuStack_a28;
  undefined4 uStack_a24;
  undefined4 uStack_a20;
  undefined4 uStack_a1c;
  undefined4 uStack_a18;
  undefined4 uStack_a14;
  uint uStack_a10;
  undefined4 *puStack_a0c;
  undefined4 *puStack_a08;
  undefined4 *puStack_a04;
  undefined4 uStack_a00;
  undefined4 uStack_9fc;
  undefined4 uStack_9f8;
  undefined4 uStack_9f4;
  undefined4 uStack_9f0;
  undefined4 uStack_9ec;
  undefined4 uStack_9e8;
  undefined4 uStack_9e4;
  undefined4 uStack_9e0;
  undefined4 uStack_9dc;
  undefined4 uStack_9d8;
  undefined4 uStack_9d4;
  undefined4 *puStack_9d0;
  undefined4 uStack_9cc;
  undefined4 *puStack_9c8;
  undefined1 auStack_9c4 [4];
  int iStack_9c0;
  undefined *puStack_9ac;
  int iStack_9a8;
  undefined1 ****ppppuStack_9a4;
  int iStack_9a0;
  undefined1 *puStack_99c;
  undefined4 uStack_990;
  uint uStack_98c;
  undefined4 uStack_988;
  undefined4 uStack_984;
  undefined1 ***pppuStack_938;
  undefined4 uStack_934;
  undefined4 uStack_930;
  undefined4 uStack_92c;
  undefined4 uStack_928;
  undefined4 uStack_924;
  uint uStack_920;
  longlong *plStack_880;
  uint uStack_87c;
  undefined4 *puStack_878;
  undefined4 *puStack_874;
  int iStack_870;
  undefined4 uStack_86c;
  uint uStack_868;
  undefined4 uStack_864;
  undefined4 uStack_860;
  longlong lStack_85c;
  undefined8 uStack_854;
  undefined4 uStack_84c;
  uint uStack_848;
  undefined4 uStack_844;
  undefined4 uStack_840;
  undefined4 uStack_83c;
  uint uStack_838;
  undefined4 uStack_834;
  undefined4 uStack_830;
  undefined4 uStack_82c;
  uint uStack_828;
  undefined4 uStack_824;
  undefined4 uStack_820;
  undefined4 uStack_81c;
  uint uStack_818;
  undefined4 uStack_814;
  undefined4 uStack_810;
  longlong lStack_80c;
  undefined8 uStack_804;
  undefined4 uStack_7fc;
  uint uStack_7f8;
  undefined4 uStack_7f4;
  undefined4 uStack_7f0;
  undefined4 uStack_7ec;
  uint uStack_7e8;
  undefined4 uStack_7e4;
  undefined4 uStack_7e0;
  undefined4 uStack_7dc;
  uint uStack_7d8;
  undefined4 uStack_7d4;
  undefined4 uStack_7d0;
  undefined4 uStack_7cc;
  uint uStack_7c8;
  undefined4 uStack_7c4;
  undefined4 uStack_7c0;
  undefined4 uStack_7bc;
  uint uStack_7b8;
  undefined4 uStack_7b4;
  undefined4 uStack_7b0;
  longlong lStack_7ac;
  undefined8 uStack_7a4;
  undefined4 uStack_79c;
  uint uStack_798;
  undefined4 uStack_794;
  undefined4 uStack_790;
  undefined4 uStack_78c;
  uint uStack_788;
  undefined4 uStack_784;
  undefined4 uStack_780;
  undefined4 uStack_77c;
  uint uStack_778;
  undefined4 uStack_774;
  undefined4 uStack_770;
  undefined4 uStack_76c;
  uint uStack_768;
  undefined4 uStack_764;
  undefined4 uStack_760;
  longlong lStack_75c;
  undefined8 uStack_754;
  undefined4 uStack_74c;
  uint uStack_748;
  undefined4 uStack_744;
  undefined4 uStack_740;
  undefined4 uStack_73c;
  uint uStack_738;
  undefined4 uStack_734;
  undefined4 uStack_730;
  undefined4 uStack_72c;
  uint uStack_728;
  undefined4 uStack_724;
  undefined4 uStack_720;
  undefined4 uStack_71c;
  uint uStack_718;
  undefined4 uStack_714;
  undefined4 uStack_710;
  undefined4 uStack_70c;
  uint uStack_708;
  undefined4 uStack_704;
  undefined4 uStack_700;
  undefined4 uStack_6fc;
  uint uStack_6f8;
  undefined4 uStack_6f4;
  undefined4 uStack_6f0;
  longlong lStack_6ec;
  undefined8 uStack_6e4;
  undefined4 uStack_6dc;
  uint uStack_6d8;
  undefined4 uStack_6d4;
  undefined4 uStack_6d0;
  undefined4 uStack_6cc;
  uint uStack_6c8;
  undefined4 uStack_6c4;
  undefined4 uStack_6c0;
  undefined4 uStack_6bc;
  uint uStack_6b8;
  undefined4 uStack_6b4;
  undefined4 uStack_6b0;
  undefined4 uStack_6ac;
  uint uStack_6a8;
  undefined4 uStack_6a4;
  undefined4 uStack_6a0;
  longlong lStack_69c;
  undefined8 uStack_694;
  undefined4 uStack_68c;
  uint uStack_688;
  undefined4 uStack_684;
  undefined4 uStack_680;
  undefined4 uStack_67c;
  uint uStack_678;
  undefined4 uStack_674;
  undefined4 uStack_670;
  undefined4 uStack_66c;
  uint uStack_668;
  undefined4 uStack_664;
  undefined4 uStack_660;
  undefined4 uStack_65c;
  uint uStack_658;
  undefined4 uStack_654;
  undefined4 uStack_650;
  undefined4 uStack_64c;
  uint uStack_648;
  undefined4 uStack_644;
  undefined4 uStack_640;
  longlong lStack_63c;
  undefined8 uStack_634;
  undefined4 uStack_62c;
  uint uStack_628;
  undefined4 uStack_624;
  undefined4 uStack_620;
  undefined4 uStack_61c;
  uint uStack_618;
  undefined4 uStack_614;
  undefined4 uStack_610;
  undefined4 uStack_60c;
  uint uStack_608;
  undefined4 uStack_604;
  undefined4 uStack_600;
  undefined4 uStack_5fc;
  uint uStack_5f8;
  undefined4 uStack_5f4;
  undefined4 uStack_5f0;
  longlong lStack_5ec;
  undefined8 uStack_5e4;
  undefined4 uStack_5dc;
  uint uStack_5d8;
  undefined4 uStack_5d4;
  undefined4 uStack_5d0;
  undefined4 uStack_5cc;
  uint uStack_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  undefined4 uStack_5bc;
  uint uStack_5b8;
  undefined4 uStack_5b4;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  uint uStack_5a8;
  undefined4 uStack_5a4;
  undefined4 uStack_5a0;
  undefined4 uStack_59c;
  uint uStack_598;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  uint uStack_588;
  undefined4 uStack_584;
  undefined4 uStack_580;
  undefined4 uStack_57c;
  uint uStack_578;
  undefined4 uStack_574;
  undefined4 uStack_570;
  undefined4 uStack_56c;
  uint uStack_568;
  undefined4 uStack_564;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  uint uStack_558;
  undefined4 uStack_554;
  undefined4 uStack_550;
  undefined4 uStack_54c;
  uint uStack_548;
  undefined4 uStack_544;
  undefined4 uStack_540;
  undefined4 uStack_53c;
  uint uStack_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  uint uStack_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  uint uStack_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  longlong lStack_50c;
  undefined8 uStack_504;
  undefined4 uStack_4fc;
  uint uStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  uint uStack_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  uint uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  longlong lStack_4cc;
  undefined8 uStack_4c4;
  undefined4 uStack_4bc;
  uint uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  uint uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  uint uStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  uint uStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  longlong lStack_47c;
  undefined8 uStack_474;
  undefined4 uStack_46c;
  uint uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  uint uStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  uint uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  longlong lStack_43c;
  undefined8 uStack_434;
  undefined4 uStack_42c;
  uint uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  uint uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  uint uStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  uint uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  uint uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  longlong lStack_3dc;
  undefined8 uStack_3d4;
  undefined4 uStack_3cc;
  uint uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  uint uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  uint uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  longlong lStack_39c;
  undefined8 uStack_394;
  undefined4 uStack_38c;
  uint uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  uint uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  uint uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  uint uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  longlong lStack_34c;
  undefined8 uStack_344;
  undefined4 uStack_33c;
  uint uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  uint uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  uint uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  longlong lStack_30c;
  undefined8 uStack_304;
  undefined4 uStack_2fc;
  uint uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  uint uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  uint uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  uint uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  uint uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  uint uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  uint uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  uint uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  uint uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  uint uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  uint uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 *puStack_248;
  undefined1 auStack_244 [4];
  undefined4 uStack_240;
  undefined *puStack_22c;
  int iStack_228;
  undefined1 ***pppuStack_224;
  int iStack_220;
  undefined1 *puStack_21c;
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
  undefined1 auStack_68 [24];
  
  cVar2 = cRam0141ee18;
  puStack_6c = auStack_e0;
  iStack_78 = iRam002788f0 + 0x27868a;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam002788f4 | 1) + 0x27869c;
  iStack_98 = param_1;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x466);
    *(undefined4 *)PTR_DAT_0127f38c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000262);
    *(undefined4 *)PTR_DAT_0127f414 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000263);
    *(undefined4 *)PTR_DAT_0127f33c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000264);
    *(undefined4 *)PTR_DAT_0127f2ec = uVar4;
    cRam0141ee18 = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  uStack_90 = 0xffffffff;
  iVar5 = UIControl::get_Visible(iStack_98,0);
  if (iVar5 != 1) {
LAB_002788a4:
    uVar6 = __Unwind_SjLj_Unregister(auStack_94);
    return uVar6;
  }
  if (*(int *)(iStack_98 + 0x40) == 0) {
LAB_002788c8:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_b8,*(int *)(iStack_98 + 0x40),*(undefined4 *)PTR_DAT_0127f414);
    puStack_d0 = (undefined4 *)PTR_DAT_0127f2ec;
    puStack_d4 = (undefined4 *)PTR_DAT_0127f33c;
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
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f38c);
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      if (*(int *)(iStack_98 + 0x48) != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a0,5);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_9c)(uStack_a0);
        uStack_90 = 0xffffffff;
        UIPanelX::Draw(iStack_98,0);
        goto LAB_002788a4;
      }
      goto LAB_002788c8;
    }
  }
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00237844(unaff_r8);
  uStack_90 = 0xffffffff;
  iStack_178 = __Unwind_SjLj_Resume();
  cVar2 = cRam0141ee1c;
  uStack_e4 = 0x2788ef;
  puStack_14c = (undefined1 *)&puStack_1b0;
  iStack_158 = iRam00278ba0 + 0x278932;
  puStack_15c = PTR____gxx_personality_sj0_0127c070;
  iStack_150 = (uRam00278ba4 | 1) + 0x278944;
  ppuStack_154 = &puStack_e8;
  puStack_e8 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_174);
  if (cVar2 == '\0') {
    uStack_170 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x466);
    *(undefined4 *)PTR_DAT_0127f38c = uVar4;
    uStack_170 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_170 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000262);
    *(undefined4 *)PTR_DAT_0127f414 = uVar4;
    uStack_170 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000263);
    *(undefined4 *)PTR_DAT_0127f33c = uVar4;
    uStack_170 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000264);
    *(undefined4 *)PTR_DAT_0127f2ec = uVar4;
    cRam0141ee1c = '\x01';
  }
  uStack_194 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_190 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_18c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_198 = 0;
  uStack_170 = 0xffffffff;
  UIPanelX::Destory(iStack_178,0);
  if (*(int *)(iStack_178 + 0x40) == 0) {
LAB_00278b1a:
    if (*(int *)(iStack_178 + 0x48) != 0) {
      uStack_170 = 0xffffffff;
      func_0x00e97d5c(&uStack_180,7);
      uStack_170 = 0xffffffff;
      (*(code *)*puStack_17c)(uStack_180);
    }
    if (*(int *)(iStack_178 + 0x4c) != 0) {
      uStack_170 = 0xffffffff;
      func_0x00e97d5c(&uStack_180,7);
      uStack_170 = 0xffffffff;
      (*(code *)*puStack_17c)(uStack_180);
    }
    uVar6 = __Unwind_SjLj_Unregister(auStack_174);
    return uVar6;
  }
  uStack_170 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_198,*(int *)(iStack_178 + 0x40),*(undefined4 *)PTR_DAT_0127f414);
  puStack_1ac = (undefined4 *)PTR_DAT_0127f2ec;
  puStack_1b0 = (undefined4 *)PTR_DAT_0127f33c;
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
  uStack_1a8 = uStack_198;
  uStack_1a4 = uStack_194;
  uStack_1a0 = uStack_190;
  uStack_19c = uStack_18c;
  uStack_170 = 0xffffffff;
  iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f38c);
  if (iVar5 == 0) {
    uStack_170 = 0xffffffff;
    func_0x00e899f0();
    uStack_170 = 0xffffffff;
    func_0x00237844(0);
  }
  else {
    uStack_170 = 0xffffffff;
    func_0x00e97d9c(&uStack_180,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_170 = 0xffffffff;
    (*(code *)*puStack_17c)(uStack_180);
    if (*(int *)(iStack_178 + 0x40) != 0) {
      uStack_170 = 0xffffffff;
      func_0x00e97d5c(&uStack_180,0x17);
      uStack_170 = 0xffffffff;
      (*(code *)*puStack_17c)(uStack_180);
      goto LAB_00278b1a;
    }
  }
  uStack_170 = 0xffffffff;
  func_0x00e899f0();
  uStack_170 = 0xffffffff;
  plVar7 = (longlong *)__Unwind_SjLj_Resume();
  cVar2 = cRam0141ee20;
  uStack_1b4 = 0x278ba1;
  puStack_21c = (undefined1 *)&uStack_930;
  iStack_228 = _DAT_00279834 + 0x278be4;
  puStack_22c = PTR____gxx_personality_sj0_0127c070;
  iStack_220 = (_DAT_00279838 | 1) + 0x278c06;
  pppuStack_224 = &ppuStack_1b8;
  ppuStack_1b8 = &puStack_e8;
  __Unwind_SjLj_Register(auStack_244,iStack_220,extraout_r2_00 + 0x12);
  if (cVar2 == '\0') {
    uStack_240 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x466);
    *(undefined4 *)PTR_DAT_0127f38c = uVar4;
    uStack_240 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_240 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000262);
    *(undefined4 *)PTR_DAT_0127f414 = uVar4;
    uStack_240 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000263);
    *(undefined4 *)PTR_DAT_0127f33c = uVar4;
    uStack_240 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000264);
    *(undefined4 *)PTR_DAT_0127f2ec = uVar4;
    cRam0141ee20 = '\x01';
  }
  uVar4 = 0;
  uVar6 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar21 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_25c = 0;
  uStack_26c = 0;
  uStack_27c = 0;
  uStack_28c = 0;
  uStack_29c = 0;
  uStack_2ac = 0;
  uStack_2cc = 0;
  uStack_2dc = 0;
  uStack_2ec = 0;
  uStack_2fc = 0;
  lStack_30c = (ulonglong)uVar6 << 0x20;
  uStack_304 = CONCAT44(uVar18,uVar21);
  uStack_31c = 0;
  uStack_32c = 0;
  uStack_33c = 0;
  lStack_34c = (ulonglong)uVar6 << 0x20;
  uStack_344 = CONCAT44(uVar18,uVar21);
  uStack_35c = 0;
  uStack_36c = 0;
  uStack_37c = 0;
  uStack_38c = 0;
  lStack_39c = (ulonglong)uVar6 << 0x20;
  uStack_394 = CONCAT44(uVar18,uVar21);
  uStack_3ac = 0;
  uStack_3bc = 0;
  uStack_3cc = 0;
  lStack_3dc = (ulonglong)uVar6 << 0x20;
  uStack_3d4 = CONCAT44(uVar18,uVar21);
  uStack_3fc = 0;
  uStack_40c = 0;
  uStack_41c = 0;
  uStack_42c = 0;
  lStack_43c = (ulonglong)uVar6 << 0x20;
  uStack_434 = CONCAT44(uVar18,uVar21);
  uStack_44c = 0;
  uStack_45c = 0;
  uStack_46c = 0;
  lStack_47c = (ulonglong)uVar6 << 0x20;
  uStack_474 = CONCAT44(uVar18,uVar21);
  uStack_48c = 0;
  uStack_49c = 0;
  uStack_4ac = 0;
  uStack_4bc = 0;
  lStack_4cc = (ulonglong)uVar6 << 0x20;
  uStack_4c4 = CONCAT44(uVar18,uVar21);
  uStack_4dc = 0;
  uStack_4ec = 0;
  uStack_4fc = 0;
  uStack_2bc = 0;
  uStack_3ec = 0;
  lStack_50c = (ulonglong)uVar6 << 0x20;
  uStack_504 = CONCAT44(uVar18,uVar21);
  uVar10 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
  uVar11 = (undefined4)((ulonglong)unaff_d14 >> 0x20);
  uStack_4f8 = uVar6;
  uStack_4f4 = uVar21;
  uStack_4f0 = uVar18;
  uStack_4e8 = uVar6;
  uStack_4e4 = uVar21;
  uStack_4e0 = uVar18;
  uStack_4d8 = uVar6;
  uStack_4d4 = uVar21;
  uStack_4d0 = uVar18;
  uStack_4b8 = uVar6;
  uStack_4b4 = uVar21;
  uStack_4b0 = uVar18;
  uStack_4a8 = uVar6;
  uStack_4a4 = uVar21;
  uStack_4a0 = uVar18;
  uStack_498 = uVar6;
  uStack_494 = uVar21;
  uStack_490 = uVar18;
  uStack_488 = uVar6;
  uStack_484 = uVar21;
  uStack_480 = uVar18;
  uStack_468 = uVar6;
  uStack_464 = uVar21;
  uStack_460 = uVar18;
  uStack_458 = uVar6;
  uStack_454 = uVar21;
  uStack_450 = uVar18;
  uStack_448 = uVar6;
  uStack_444 = uVar21;
  uStack_440 = uVar18;
  uStack_428 = uVar6;
  uStack_424 = uVar21;
  uStack_420 = uVar18;
  uStack_418 = uVar6;
  uStack_414 = uVar21;
  uStack_410 = uVar18;
  uStack_408 = uVar6;
  uStack_404 = uVar21;
  uStack_400 = uVar18;
  uStack_3f8 = uVar6;
  uStack_3f4 = uVar21;
  uStack_3f0 = uVar18;
  uStack_3e8 = uVar6;
  uStack_3e4 = uVar21;
  uStack_3e0 = uVar18;
  uStack_3c8 = uVar6;
  uStack_3c4 = uVar21;
  uStack_3c0 = uVar18;
  uStack_3b8 = uVar6;
  uStack_3b4 = uVar21;
  uStack_3b0 = uVar18;
  uStack_3a8 = uVar6;
  uStack_3a4 = uVar21;
  uStack_3a0 = uVar18;
  uStack_388 = uVar6;
  uStack_384 = uVar21;
  uStack_380 = uVar18;
  uStack_378 = uVar6;
  uStack_374 = uVar21;
  uStack_370 = uVar18;
  uStack_368 = uVar6;
  uStack_364 = uVar21;
  uStack_360 = uVar18;
  uStack_358 = uVar6;
  uStack_354 = uVar21;
  uStack_350 = uVar18;
  uStack_338 = uVar6;
  uStack_334 = uVar21;
  uStack_330 = uVar18;
  uStack_328 = uVar6;
  uStack_324 = uVar21;
  uStack_320 = uVar18;
  uStack_318 = uVar6;
  uStack_314 = uVar21;
  uStack_310 = uVar18;
  uStack_2f8 = uVar6;
  uStack_2f4 = uVar21;
  uStack_2f0 = uVar18;
  uStack_2e8 = uVar6;
  uStack_2e4 = uVar21;
  uStack_2e0 = uVar18;
  uStack_2d8 = uVar6;
  uStack_2d4 = uVar21;
  uStack_2d0 = uVar18;
  uStack_2c8 = uVar6;
  uStack_2c4 = uVar21;
  uStack_2c0 = uVar18;
  uStack_2b8 = uVar6;
  uStack_2b4 = uVar21;
  uStack_2b0 = uVar18;
  uStack_2a8 = uVar6;
  uStack_2a4 = uVar21;
  uStack_2a0 = uVar18;
  uStack_298 = uVar6;
  uStack_294 = uVar21;
  uStack_290 = uVar18;
  uStack_288 = uVar6;
  uStack_284 = uVar21;
  uStack_280 = uVar18;
  uStack_278 = uVar6;
  uStack_274 = uVar21;
  uStack_270 = uVar18;
  uStack_268 = uVar6;
  uStack_264 = uVar21;
  uStack_260 = uVar18;
  uStack_258 = uVar6;
  uStack_254 = uVar21;
  uStack_250 = uVar18;
  plVar14 = plVar7;
  switch(*(undefined1 *)((int)plVar7 + 0x44)) {
  case 0:
    plStack_880 = plVar7;
    if ((int)plVar7[8] != 0) {
      uStack_240 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_25c,(int)plVar7[8],*(undefined4 *)PTR_DAT_0127f414);
      puStack_874 = (undefined4 *)PTR_DAT_0127f2ec;
      puStack_878 = (undefined4 *)PTR_DAT_0127f33c;
      while( true ) {
        uStack_240 = 5;
        iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_25c,*puStack_874);
        if (iVar5 != 1) break;
        uStack_240 = 6;
        iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_25c,*puStack_878);
        if (iVar5 == 0) {
          uStack_240 = 1;
          func_0x00e899f0();
          iVar5 = extraout_r3;
        }
        uStack_240 = 2;
        iStack_870 = iVar5;
        UIControl::set_Visible(iVar5,1,0);
        uStack_240 = 3;
        UIControl::set_Enable(iStack_870,1,0);
        uStack_930 = (undefined4)plStack_880[0xd];
        uStack_240 = 4;
        UIComboBox.UIItemIcon::SetClip
                  (iStack_870,*(undefined4 *)((int)plStack_880 + 0x5c),(int)plStack_880[0xc],
                   *(undefined4 *)((int)plStack_880 + 100));
      }
      uStack_51c = uStack_25c;
      uStack_518 = uStack_258;
      uStack_514 = uStack_254;
      uStack_510 = uStack_250;
      uStack_240 = 0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f38c);
      if (iVar5 != 0) {
        uStack_240 = 0xffffffff;
        func_0x00e97d9c(&uStack_24c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_240 = 0xffffffff;
        (*(code *)*puStack_248)(uStack_24c);
        goto LAB_0027a572;
      }
      uStack_240 = 0xffffffff;
      func_0x00e899f0();
      uStack_240 = 0xffffffff;
      func_0x00237844(0);
      uStack_240 = 0xffffffff;
      uVar19 = __Unwind_SjLj_Resume();
      cVar2 = cRam0141ee24;
      uStack_a00 = (undefined4)((ulonglong)uVar19 >> 0x20);
      iVar5 = (int)uVar19;
      uStack_934 = 0x27a5bd;
      puStack_99c = (undefined1 *)&uStack_a20;
      iStack_9a8 = iRam0027a8dc + 0x27a5fa;
      puStack_9ac = PTR____gxx_personality_sj0_0127c070;
      iStack_9a0 = (uRam0027a8e0 | 1) + 0x27a612;
      uStack_9fc = extraout_r2_01;
      uStack_9f8 = extraout_r3_00;
      ppppuStack_9a4 = &pppuStack_938;
      uStack_990 = uVar4;
      uStack_98c = uVar6;
      uStack_988 = uVar21;
      uStack_984 = uVar18;
      pppuStack_938 = &ppuStack_1b8;
      __Unwind_SjLj_Register(auStack_9c4);
      if (cVar2 == '\0') {
        iStack_9c0 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(0x466);
        *(undefined4 *)PTR_DAT_0127f38c = uVar4;
        iStack_9c0 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar4;
        iStack_9c0 = 0xffffffff;
        uVar4 = func_0x00e8e864(0x80000262);
        *(undefined4 *)PTR_DAT_0127f414 = uVar4;
        iStack_9c0 = 0xffffffff;
        uVar4 = func_0x00e8e864(0x80000263);
        *(undefined4 *)PTR_DAT_0127f33c = uVar4;
        iStack_9c0 = 0xffffffff;
        uVar4 = func_0x00e8e864(0x80000264);
        *(undefined4 *)PTR_DAT_0127f2ec = uVar4;
        cRam0141ee24 = '\x01';
      }
      uVar6 = uStack_920;
      uVar18 = uStack_924;
      uVar21 = uStack_928;
      uVar4 = uStack_92c;
      uStack_9e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_9dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_9d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_9e4 = 0;
      if (*(char *)(iVar5 + 0x44) == '\x03') {
        if (*(int *)(iVar5 + 0x48) == 0) goto LAB_0027a8b4;
        iStack_9c0 = 0xffffffff;
        func_0x00e97d5c(&uStack_9cc,8);
        iStack_9c0 = 0xffffffff;
        uStack_a20 = uStack_930;
        uStack_a1c = uStack_92c;
        uStack_a18 = uStack_928;
        uStack_a14 = uStack_924;
        uStack_a10 = uStack_920;
        puStack_a0c = puStack_9c8;
        iVar5 = (*(code *)*puStack_9c8)(uStack_9cc,uStack_a00,uStack_9fc,uStack_9f8);
        if (iVar5 != 0) {
LAB_0027a742:
          uVar6 = 1;
          goto LAB_0027a880;
        }
      }
      else if (*(char *)(iVar5 + 0x44) == '\0') {
        if (*(int *)(iVar5 + 0x48) == 0) {
LAB_0027a8b4:
          iStack_9c0 = 0xffffffff;
          func_0x00e899f0();
        }
        else {
          iStack_9c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_9cc,8);
          iStack_9c0 = 0xffffffff;
          uStack_a20 = uStack_930;
          uStack_a1c = uVar4;
          uStack_a18 = uVar21;
          uStack_a14 = uVar18;
          uStack_a10 = uVar6;
          puStack_a0c = puStack_9c8;
          iVar9 = (*(code *)*puStack_9c8)(uStack_9cc,uStack_a00,uStack_9fc,uStack_9f8);
          if (iVar9 != 0) goto LAB_0027a742;
          if (*(int *)(iVar5 + 0x40) == 0) goto LAB_0027a8b4;
          iStack_9c0 = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (&uStack_9e4,*(int *)(iVar5 + 0x40),*(undefined4 *)PTR_DAT_0127f414);
          puStack_a08 = (undefined4 *)PTR_DAT_0127f2ec;
          puStack_a04 = (undefined4 *)PTR_DAT_0127f33c;
          do {
            iStack_9c0 = 4;
            iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_9e4,*puStack_a08);
            if (iVar5 != 1) {
              iVar9 = 0x67;
              uVar6 = 0;
              goto LAB_0027a828;
            }
            iStack_9c0 = 5;
            iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_9e4,*puStack_a04);
            if (iVar5 == 0) {
              iStack_9c0 = 1;
              func_0x00e899f0();
            }
            iStack_9c0 = 2;
            func_0x00e97d5c(&uStack_9d4,8);
            iStack_9c0 = 3;
            uStack_a20 = uStack_930;
            uStack_a1c = uStack_92c;
            uStack_a18 = uStack_928;
            uStack_a14 = uStack_924;
            uStack_a10 = uStack_920;
            puStack_a0c = puStack_9d0;
            iVar5 = (*(code *)*puStack_9d0)(uStack_9d4,uStack_a00,uStack_9fc,uStack_9f8);
          } while (iVar5 == 0);
          uVar6 = 1;
          iVar9 = 0x8d;
LAB_0027a828:
          uVar18 = 0;
          iVar5 = -1;
          uStack_9f4 = uStack_9e4;
          uStack_9f0 = uStack_9e0;
          uStack_9ec = uStack_9dc;
          uStack_9e8 = uStack_9d8;
          iStack_9c0 = 0xffffffff;
          iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f38c);
          if (iVar12 != 0) {
            iStack_9c0 = 0xffffffff;
            func_0x00e97d9c(&uStack_9cc,0,*(undefined4 *)PTR_DAT_0127c314);
            iStack_9c0 = 0xffffffff;
            (*(code *)*puStack_9c8)(uStack_9cc);
            if ((iVar9 != 0x67) && (iVar9 == 0x8d)) goto LAB_0027a880;
            goto LAB_0027a87e;
          }
        }
        iStack_9c0 = iVar5;
        func_0x00e899f0();
        iStack_9c0 = 0xffffffff;
        __Unwind_SjLj_Resume();
        iStack_9c0 = 0xffffffff;
        uVar19 = func_0x00237844(uVar18);
        uVar15 = (uint)((ulonglong)uVar19 >> 0x20);
        iVar9 = (int)uVar19;
        iStack_a2c = (int)&pppuStack_938 * 8;
        iVar12 = iVar5 * 0x80;
        uStack_a24 = 0x27a8db;
        uStack_a38 = uVar21;
        uStack_a3c = uVar18;
        iStack_a34 = iVar5;
        uStack_a30 = uVar6;
        ppppuStack_a28 = &pppuStack_938;
        if (cRam0141ee28 == '\0') {
          uVar4 = func_0x00e8e7f8(0x150);
          *(undefined4 *)PTR_DAT_0127d394 = uVar4;
          cRam0141ee28 = '\x01';
        }
        if (uVar15 == *(uint *)(iVar9 + 0x48)) {
          uVar6 = (uint)*(byte *)(iVar9 + 0x44);
          if (uVar6 == 0) {
            *(undefined1 *)(iVar9 + 0x44) = 2;
            if (*(int *)(iVar9 + 8) == 0) goto LAB_0027aa8a;
            func_0x00e97d9c(&uStack_a44,1,*(undefined4 *)PTR_DAT_0127d394);
            pcVar17 = (code *)*puStack_a40;
            uVar4 = 0;
          }
          else {
            if (uVar6 != 3 || iVar12 != 2) {
              return uVar6;
            }
            *(undefined1 *)(iVar9 + 0x44) = 1;
            if (*(int *)(iVar9 + 8) == 0) goto LAB_0027aa8a;
            func_0x00e97d9c(&uStack_a44,1,*(undefined4 *)PTR_DAT_0127d394);
            pcVar17 = (code *)*puStack_a40;
            uVar4 = 1;
          }
          uVar6 = (*pcVar17)(uStack_a44,iVar9,uVar4,0,0,puStack_a40);
          return uVar6;
        }
        if (*(int *)(iVar9 + 0x40) != 0) {
          iVar5 = 0;
          do {
            func_0x00e97d5c(&uStack_a44,0x14);
            uVar6 = (*(code *)*puStack_a40)(uStack_a44);
            if ((int)uVar6 <= iVar5) {
              return uVar6;
            }
            if (*(int *)(iVar9 + 0x40) == 0) break;
            func_0x00e97d5c(&uStack_a44,0x1f);
            uVar6 = (*(code *)*puStack_a40)(uStack_a44,iVar5);
            if (uVar6 == uVar15) {
              if (iVar12 == 4) {
                if (*(int *)(iVar9 + 0x40) != 0) {
                  func_0x00e97d5c(&uStack_a44,0x1f);
                  iVar12 = (*(code *)*puStack_a40)(uStack_a44,iVar5);
                  if (iVar12 != 0) {
                    if (*(byte *)(iVar12 + 0x6c) == 0) {
                      ClearActiveItem(iVar9);
                      uVar6 = SetActiveItem(iVar9,iVar5);
                      return uVar6;
                    }
                    return (uint)*(byte *)(iVar12 + 0x6c);
                  }
                }
              }
              else {
                if (iVar12 != 2) {
                  return uVar6;
                }
                SetSelection(iVar9,iVar5);
                if (*(int *)(iVar9 + 8) != 0) {
                  func_0x00e97d9c(&uStack_a44,1,*(undefined4 *)PTR_DAT_0127d394);
                  uVar19 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
                  (*(code *)*puStack_a40)(uStack_a44,iVar9,3,(int)uVar19,0,puStack_a40);
                  *(undefined1 *)(iVar9 + 0x44) = 2;
                  return 2;
                }
              }
              break;
            }
            iVar5 = iVar5 + 1;
          } while (*(int *)(iVar9 + 0x40) != 0);
        }
LAB_0027aa8a:
        uVar19 = func_0x00e899f0();
        uVar6 = UIPanelX::_ctor((int)uVar19,0);
        *(int *)((int)uVar19 + 0x3c) = (int)((ulonglong)uVar19 >> 0x20);
        return uVar6;
      }
LAB_0027a87e:
      uVar6 = 0;
LAB_0027a880:
      __Unwind_SjLj_Unregister(auStack_9c4);
      return uVar6;
    }
    break;
  case 1:
    if ((int)plVar7[9] != 0) {
      uStack_240 = 0xffffffff;
      UIControl::get_Rect(&uStack_70c,(int)plVar7[9],0);
      uStack_3ec = uStack_70c;
      uStack_3e8 = uStack_708;
      uStack_3e4 = uStack_704;
      uStack_3e0 = uStack_700;
      uStack_240 = 0xffffffff;
      uVar8 = UnityEngine.Rect::get_y(&uStack_3ec,0);
      uVar19 = FixedToFP(CONCAT44(extraout_s1,(int)plVar7[0xb]),0,0,0,0x20);
      uVar19 = FloatVectorMult(uVar19,0x3f0000003f000000,2,0x20);
      if ((int)plVar7[8] != 0) {
        uVar19 = FloatVectorAdd(CONCAT44(uVar8,uVar8),uVar19,2);
        uVar24 = CONCAT44(uVar10,_UNK_00278ee8);
        uVar20 = CONCAT44(uVar11,_UNK_00278eec);
        uStack_87c = 1;
        iVar5 = 0;
        do {
          uStack_240 = 0xffffffff;
          func_0x00e97d5c(&uStack_24c,0x14);
          uStack_240 = 0xffffffff;
          iVar9 = (*(code *)*puStack_248)(uStack_24c);
          if (iVar9 <= iVar5) goto code_r0x0027a4be;
          plVar14 = plVar7;
          if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
          uStack_240 = 0xffffffff;
          func_0x00e97d5c(&uStack_24c,0x1f);
          uStack_240 = 0xffffffff;
          iVar9 = (*(code *)*puStack_248)(uStack_24c,iVar5);
          if (iVar9 == 0) goto code_r0x0027a4b2;
          uStack_240 = 0xffffffff;
          UIControl::set_Visible(iVar9,1,0);
          iVar9 = iVar5 + 1;
          iVar12 = (int)plVar7[0xb] * iVar9;
          uVar22 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
          if (*(int *)((int)plVar7 + 0x3c) == 0) {
            if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
            uStack_240 = 0xffffffff;
            func_0x00e97d5c(&uStack_24c,0x1f);
            uStack_240 = 0xffffffff;
            iVar12 = (*(code *)*puStack_248)(uStack_24c,iVar5);
            if (iVar12 == 0) goto code_r0x0027a4b2;
            uVar23 = FloatVectorAdd(uVar19,uVar22,2);
            uStack_240 = 0xffffffff;
            UIControl::get_Rect(&uStack_71c,iVar12,0);
            uStack_3fc = uStack_71c;
            uStack_3f8 = uStack_718;
            uStack_3f4 = uStack_714;
            uStack_3f0 = uStack_710;
            uStack_240 = 0xffffffff;
            uVar10 = UnityEngine.Rect::get_y(&uStack_3fc,0);
            uVar22 = FixedToFP(CONCAT44(extraout_s1_02,(int)plVar7[0xb]),0,0,0,0x20);
            uVar22 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
            uVar22 = FloatVectorAdd(CONCAT44(uVar10,uVar10),uVar22,2);
            if ((float)uVar22 < (float)uVar23) {
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              puStack_874 = (undefined4 *)(*(code *)*puStack_248)(uStack_24c,iVar5);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              iStack_870 = iVar9;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              iVar9 = (*(code *)*puStack_248)(uStack_24c,iVar5);
              if (iVar9 == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UIControl::get_Rect(&uStack_72c,iVar9,0);
              uStack_40c = uStack_72c;
              uStack_408 = uStack_728;
              uStack_404 = uStack_724;
              uStack_400 = uStack_720;
              uStack_240 = 0xffffffff;
              puVar13 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_40c,0);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              puStack_878 = puVar13;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              iVar9 = (*(code *)*puStack_248)(uStack_24c,iVar5);
              if (iVar9 == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UIControl::get_Rect(&uStack_73c,iVar9,0);
              uStack_41c = uStack_73c;
              uStack_418 = uStack_738;
              uStack_414 = uStack_734;
              uStack_410 = uStack_730;
              uStack_240 = 0xffffffff;
              plVar14 = (longlong *)UnityEngine.Rect::get_y(&uStack_41c,0);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              iVar9 = (*(code *)*puStack_248)(uStack_24c,iVar5);
              if (iVar9 == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UIControl::get_Rect(&uStack_74c,iVar9,0);
              uStack_42c = uStack_74c;
              uStack_428 = uStack_748;
              uStack_424 = uStack_744;
              uStack_420 = uStack_740;
              uStack_240 = 0xffffffff;
              uVar10 = UnityEngine.Rect::get_width(&uStack_42c,0);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              iVar9 = (*(code *)*puStack_248)(uStack_24c,iVar5);
              if (iVar9 == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UIControl::get_Rect(&lStack_75c,iVar9,0);
              uVar22 = FloatVectorAdd(CONCAT44(plVar14,plVar14),uVar24,2);
              lStack_43c = lStack_75c;
              uStack_434 = uStack_754;
              uStack_240 = 0xffffffff;
              uStack_930 = UnityEngine.Rect::get_height(&lStack_43c,0);
              uStack_240 = 0xffffffff;
              uStack_92c = 0;
              uStack_76c = uVar4;
              uStack_768 = uVar6;
              uStack_764 = uVar21;
              uStack_760 = uVar18;
              UnityEngine.Rect::_ctor(&uStack_76c,puStack_878,(int)uVar22,uVar10);
              plVar14 = &lStack_75c;
              if (puStack_874 == (undefined4 *)0x0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              uStack_930 = uStack_760;
              UIComboBox.UIItemIcon::set_Rect(puStack_874,uStack_76c,uStack_768,uStack_764);
              uStack_87c = 0;
              iVar9 = iStack_870;
            }
            plVar14 = plVar7;
            if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
            uStack_240 = 0xffffffff;
            func_0x00e97d5c(&uStack_24c,0x1f);
            uStack_240 = 0xffffffff;
            iVar12 = (*(code *)*puStack_248)(uStack_24c,iVar5);
            if (iVar12 == 0) goto code_r0x0027a4b2;
            uStack_240 = 0xffffffff;
            UIControl::get_Rect(&uStack_77c,iVar12,0);
            uStack_44c = uStack_77c;
            uStack_448 = uStack_778;
            uStack_444 = uStack_774;
            uStack_440 = uStack_770;
            uStack_240 = 0xffffffff;
            uVar10 = UnityEngine.Rect::get_y(&uStack_44c,0);
            uVar22 = FixedToFP(CONCAT44(extraout_s1_03,(int)plVar7[0xb]),0,0,0,0x20);
            uVar22 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
            uVar22 = FloatVectorAdd(CONCAT44(uVar10,uVar10),uVar22,2);
            if ((float)uVar23 <= (float)uVar22) {
              if ((int)plVar7[8] != 0) {
                uStack_240 = 0xffffffff;
                func_0x00e97d5c(&uStack_24c,0x1f);
                uStack_240 = 0xffffffff;
                puVar13 = (undefined4 *)(*(code *)*puStack_248)(uStack_24c,iVar5);
                if ((int)plVar7[8] != 0) {
                  uStack_240 = 0xffffffff;
                  puStack_874 = puVar13;
                  func_0x00e97d5c(&uStack_24c,0x1f);
                  uStack_240 = 0xffffffff;
                  iVar12 = (*(code *)*puStack_248)(uStack_24c,iVar5);
                  if (iVar12 != 0) {
                    uStack_240 = 0xffffffff;
                    iStack_870 = iVar9;
                    UIControl::get_Rect(&uStack_78c,iVar12,0);
                    uStack_45c = uStack_78c;
                    uStack_458 = uStack_788;
                    uStack_454 = uStack_784;
                    uStack_450 = uStack_780;
                    uStack_240 = 0xffffffff;
                    puVar13 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_45c,0);
                    if ((int)plVar7[8] != 0) {
                      lVar1 = plVar7[0xb];
                      uStack_240 = 0xffffffff;
                      func_0x00e97d5c(&uStack_24c,0x1f);
                      uStack_240 = 0xffffffff;
                      iVar9 = (*(code *)*puStack_248)(uStack_24c,iVar5);
                      if (iVar9 != 0) {
                        uStack_240 = 0xffffffff;
                        puStack_878 = puVar13;
                        UIControl::get_Rect(&uStack_79c,iVar9,0);
                        uStack_46c = uStack_79c;
                        uStack_468 = uStack_798;
                        uStack_464 = uStack_794;
                        uStack_460 = uStack_790;
                        uStack_240 = 0xffffffff;
                        plVar14 = (longlong *)UnityEngine.Rect::get_width(&uStack_46c,0);
                        if ((int)plVar7[8] != 0) {
                          uStack_240 = 0xffffffff;
                          func_0x00e97d5c(&uStack_24c,0x1f);
                          uStack_240 = 0xffffffff;
                          iVar5 = (*(code *)*puStack_248)(uStack_24c,iVar5);
                          if (iVar5 != 0) {
                            uStack_240 = 0xffffffff;
                            UIControl::get_Rect(&lStack_7ac,iVar5,0);
                            uVar22 = FixedToFP(CONCAT44((int)lVar1,(int)lVar1),0,0,0,0x20);
                            uVar22 = FloatVectorMult(uVar22,0xbf000000bf000000,2,0x20);
                            lStack_47c = lStack_7ac;
                            uStack_474 = uStack_7a4;
                            uVar22 = FloatVectorAdd(uVar23,uVar22,2);
                            uStack_240 = 0xffffffff;
                            uStack_930 = UnityEngine.Rect::get_height(&lStack_47c,0);
                            uStack_240 = 0xffffffff;
                            uStack_92c = 0;
                            uStack_7bc = uVar4;
                            uStack_7b8 = uVar6;
                            uStack_7b4 = uVar21;
                            uStack_7b0 = uVar18;
                            UnityEngine.Rect::_ctor(&uStack_7bc,puStack_878,(int)uVar22,plVar14);
                            if (puStack_874 != (undefined4 *)0x0) {
                              uStack_240 = 0xffffffff;
                              uStack_930 = uStack_7b0;
                              UIComboBox.UIItemIcon::set_Rect
                                        (puStack_874,uStack_7bc,uStack_7b8,uStack_7b4);
                              goto code_r0x00279820;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              goto code_r0x0027a4b2;
            }
          }
          else {
            if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
            uStack_240 = 0xffffffff;
            func_0x00e97d5c(&uStack_24c,0x1f);
            uStack_240 = 0xffffffff;
            iVar12 = (*(code *)*puStack_248)(uStack_24c,iVar5);
            if (iVar12 == 0) goto code_r0x0027a4b2;
            uVar23 = FloatVectorSub(uVar19,uVar22,2,0x20);
            uStack_240 = 0xffffffff;
            UIControl::get_Rect(&uStack_7cc,iVar12,0);
            uStack_48c = uStack_7cc;
            uStack_488 = uStack_7c8;
            uStack_484 = uStack_7c4;
            uStack_480 = uStack_7c0;
            uStack_240 = 0xffffffff;
            uVar10 = UnityEngine.Rect::get_y(&uStack_48c,0);
            uVar22 = FixedToFP(CONCAT44(extraout_s1_00,(int)plVar7[0xb]),0,0,0,0x20);
            uVar22 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
            uVar22 = FloatVectorAdd(CONCAT44(uVar10,uVar10),uVar22,2);
            if ((float)uVar23 < (float)uVar22) {
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              puVar13 = (undefined4 *)(*(code *)*puStack_248)(uStack_24c,iVar5);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              puStack_874 = puVar13;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              iVar12 = (*(code *)*puStack_248)(uStack_24c,iVar5);
              if (iVar12 == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              iStack_870 = iVar9;
              UIControl::get_Rect(&uStack_7dc,iVar12,0);
              uStack_49c = uStack_7dc;
              uStack_498 = uStack_7d8;
              uStack_494 = uStack_7d4;
              uStack_490 = uStack_7d0;
              uStack_240 = 0xffffffff;
              puVar13 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_49c,0);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              puStack_878 = puVar13;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              iVar9 = (*(code *)*puStack_248)(uStack_24c,iVar5);
              if (iVar9 == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UIControl::get_Rect(&uStack_7ec,iVar9,0);
              uStack_4ac = uStack_7ec;
              uStack_4a8 = uStack_7e8;
              uStack_4a4 = uStack_7e4;
              uStack_4a0 = uStack_7e0;
              uStack_240 = 0xffffffff;
              uVar10 = UnityEngine.Rect::get_y(&uStack_4ac,0);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              iVar9 = (*(code *)*puStack_248)(uStack_24c,iVar5);
              if (iVar9 == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UIControl::get_Rect(&uStack_7fc,iVar9,0);
              uStack_4bc = uStack_7fc;
              uStack_4b8 = uStack_7f8;
              uStack_4b4 = uStack_7f4;
              uStack_4b0 = uStack_7f0;
              uStack_240 = 0xffffffff;
              plVar14 = (longlong *)UnityEngine.Rect::get_width(&uStack_4bc,0);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              iVar9 = (*(code *)*puStack_248)(uStack_24c,iVar5);
              if (iVar9 == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UIControl::get_Rect(&lStack_80c,iVar9,0);
              uVar22 = FloatVectorAdd(CONCAT44(uVar10,uVar10),uVar20,2);
              lStack_4cc = lStack_80c;
              uStack_4c4 = uStack_804;
              uStack_240 = 0xffffffff;
              uStack_930 = UnityEngine.Rect::get_height(&lStack_4cc,0);
              uStack_240 = 0xffffffff;
              uStack_92c = 0;
              uStack_81c = uVar4;
              uStack_818 = uVar6;
              uStack_814 = uVar21;
              uStack_810 = uVar18;
              UnityEngine.Rect::_ctor(&uStack_81c,puStack_878,(int)uVar22,plVar14);
              if (puStack_874 == (undefined4 *)0x0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              uStack_930 = uStack_810;
              UIComboBox.UIItemIcon::set_Rect(puStack_874,uStack_81c,uStack_818,uStack_814);
              uStack_87c = 0;
              iVar9 = iStack_870;
            }
            plVar14 = plVar7;
            if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
            uStack_240 = 0xffffffff;
            func_0x00e97d5c(&uStack_24c,0x1f);
            uStack_240 = 0xffffffff;
            iVar12 = (*(code *)*puStack_248)(uStack_24c,iVar5);
            if (iVar12 == 0) goto code_r0x0027a4b2;
            uStack_240 = 0xffffffff;
            UIControl::get_Rect(&uStack_82c,iVar12,0);
            uStack_4dc = uStack_82c;
            uStack_4d8 = uStack_828;
            uStack_4d4 = uStack_824;
            uStack_4d0 = uStack_820;
            uStack_240 = 0xffffffff;
            uVar10 = UnityEngine.Rect::get_y(&uStack_4dc,0);
            uVar22 = FixedToFP(CONCAT44(extraout_s1_01,(int)plVar7[0xb]),0,0,0,0x20);
            uVar22 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
            uVar22 = FloatVectorAdd(CONCAT44(uVar10,uVar10),uVar22,2);
            if ((float)uVar22 <= (float)uVar23) {
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              puVar13 = (undefined4 *)(*(code *)*puStack_248)(uStack_24c,iVar5);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              puStack_874 = puVar13;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              iVar12 = (*(code *)*puStack_248)(uStack_24c,iVar5);
              if (iVar12 == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UIControl::get_Rect(&uStack_83c,iVar12,0);
              uStack_4ec = uStack_83c;
              uStack_4e8 = uStack_838;
              uStack_4e4 = uStack_834;
              uStack_4e0 = uStack_830;
              uStack_240 = 0xffffffff;
              puVar13 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_4ec,0);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              lVar1 = plVar7[0xb];
              uStack_240 = 0xffffffff;
              puStack_878 = puVar13;
              iStack_870 = iVar9;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              iVar9 = (*(code *)*puStack_248)(uStack_24c,iVar5);
              if (iVar9 == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UIControl::get_Rect(&uStack_84c,iVar9,0);
              uStack_4fc = uStack_84c;
              uStack_4f8 = uStack_848;
              uStack_4f4 = uStack_844;
              uStack_4f0 = uStack_840;
              uStack_240 = 0xffffffff;
              uVar10 = UnityEngine.Rect::get_width(&uStack_4fc,0);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              iVar5 = (*(code *)*puStack_248)(uStack_24c,iVar5);
              if (iVar5 == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UIControl::get_Rect(&lStack_85c,iVar5,0);
              uVar22 = FixedToFP(CONCAT44((int)lVar1,(int)lVar1),0,0,0,0x20);
              uVar22 = FloatVectorMult(uVar22,0xbf000000bf000000,2,0x20);
              lStack_50c = lStack_85c;
              uStack_504 = uStack_854;
              uVar22 = FloatVectorAdd(uVar23,uVar22,2);
              uStack_240 = 0xffffffff;
              uStack_930 = UnityEngine.Rect::get_height(&lStack_50c,0);
              uStack_240 = 0xffffffff;
              uStack_92c = 0;
              uStack_86c = uVar4;
              uStack_868 = uVar6;
              uStack_864 = uVar21;
              uStack_860 = uVar18;
              UnityEngine.Rect::_ctor(&uStack_86c,puStack_878,(int)uVar22,uVar10);
              plVar14 = &lStack_85c;
              if (puStack_874 == (undefined4 *)0x0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              uStack_930 = uStack_860;
              UIComboBox.UIItemIcon::set_Rect(puStack_874,uStack_86c,uStack_868,uStack_864);
code_r0x00279820:
              iVar9 = iStack_870;
            }
          }
          iVar5 = iVar9;
        } while ((int)plVar7[8] != 0);
      }
code_r0x0027a196:
      uStack_240 = 0xffffffff;
      func_0x00e899f0();
      goto code_r0x0027a19e;
    }
    break;
  case 2:
    if ((int)plVar7[9] != 0) {
      uStack_240 = 0xffffffff;
      UIControl::get_Rect(&uStack_59c,(int)plVar7[9],0);
      uStack_2bc = uStack_59c;
      uStack_2b8 = uStack_598;
      uStack_2b4 = uStack_594;
      uStack_2b0 = uStack_590;
      uStack_240 = 0xffffffff;
      uVar8 = UnityEngine.Rect::get_y(&uStack_2bc,0);
      uVar19 = FixedToFP(CONCAT44(extraout_s1_04,(int)plVar7[0xb]),0,0,0,0x20);
      uVar19 = FloatVectorMult(uVar19,0x3f0000003f000000,2,0x20);
      if ((int)plVar7[8] != 0) {
        uVar19 = FloatVectorAdd(CONCAT44(uVar8,uVar8),uVar19,2);
        uStack_87c = 1;
        uVar24 = CONCAT44(uVar10,_UNK_0027983c);
        uVar20 = CONCAT44(uVar11,_UNK_00279840);
        iVar5 = -1;
        iVar9 = 0;
        do {
          uStack_240 = 0xffffffff;
          func_0x00e97d5c(&uStack_24c,0x14);
          uStack_240 = 0xffffffff;
          iVar12 = (*(code *)*puStack_248)(uStack_24c);
          if (iVar12 <= iVar9) {
            if ((uStack_87c & 1) == 0) goto LAB_0027a572;
            uVar3 = 3;
            goto code_r0x0027a4d4;
          }
          plVar14 = plVar7;
          if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
          uStack_240 = 0xffffffff;
          func_0x00e97d5c(&uStack_24c,0x1f);
          uStack_240 = 0xffffffff;
          iVar12 = (*(code *)*puStack_248)(uStack_24c,iVar9);
          if (iVar12 == 0) goto code_r0x0027a4b2;
          uStack_240 = 0xffffffff;
          UIControl::set_Enable(iVar12,0,0);
          if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
          iVar16 = *(int *)((int)plVar7 + 0x3c);
          uStack_240 = 0xffffffff;
          func_0x00e97d5c(&uStack_24c,0x14);
          uStack_240 = 0xffffffff;
          iVar12 = (*(code *)*puStack_248)(uStack_24c);
          iVar12 = (int)plVar7[0xb] * (iVar12 + iVar5);
          uVar22 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
          if (iVar16 == 0) {
            if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
            uStack_240 = 0xffffffff;
            func_0x00e97d5c(&uStack_24c,0x1f);
            uStack_240 = 0xffffffff;
            iVar12 = (*(code *)*puStack_248)(uStack_24c,iVar9);
            if (iVar12 == 0) goto code_r0x0027a4b2;
            uVar23 = FloatVectorSub(uVar19,uVar22,2,0x20);
            uStack_240 = 0xffffffff;
            UIControl::get_Rect(&uStack_5ac,iVar12,0);
            uStack_2cc = uStack_5ac;
            uStack_2c8 = uStack_5a8;
            uStack_2c4 = uStack_5a4;
            uStack_2c0 = uStack_5a0;
            uStack_240 = 0xffffffff;
            uVar10 = UnityEngine.Rect::get_y(&uStack_2cc,0);
            uVar22 = FixedToFP(CONCAT44(extraout_s1_07,(int)plVar7[0xb]),0,0,0,0x20);
            uVar22 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
            uVar22 = FloatVectorAdd(CONCAT44(uVar10,uVar10),uVar22,2);
            if ((float)uVar23 < (float)uVar22) {
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              puVar13 = (undefined4 *)(*(code *)*puStack_248)(uStack_24c,iVar9);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              puStack_874 = puVar13;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              iVar12 = (*(code *)*puStack_248)(uStack_24c,iVar9);
              if (iVar12 == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UIControl::get_Rect(&uStack_5bc,iVar12,0);
              uStack_2dc = uStack_5bc;
              uStack_2d8 = uStack_5b8;
              uStack_2d4 = uStack_5b4;
              uStack_2d0 = uStack_5b0;
              uStack_240 = 0xffffffff;
              puVar13 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_2dc,0);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              puStack_878 = puVar13;
              iStack_870 = iVar5;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              iVar5 = (*(code *)*puStack_248)(uStack_24c,iVar9);
              if (iVar5 == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UIControl::get_Rect(&uStack_5cc,iVar5,0);
              uStack_2ec = uStack_5cc;
              uStack_2e8 = uStack_5c8;
              uStack_2e4 = uStack_5c4;
              uStack_2e0 = uStack_5c0;
              uStack_240 = 0xffffffff;
              uVar10 = UnityEngine.Rect::get_y(&uStack_2ec,0);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              iVar5 = (*(code *)*puStack_248)(uStack_24c,iVar9);
              if (iVar5 == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UIControl::get_Rect(&uStack_5dc,iVar5,0);
              uStack_2fc = uStack_5dc;
              uStack_2f8 = uStack_5d8;
              uStack_2f4 = uStack_5d4;
              uStack_2f0 = uStack_5d0;
              uStack_240 = 0xffffffff;
              plVar14 = (longlong *)UnityEngine.Rect::get_width(&uStack_2fc,0);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              iVar5 = (*(code *)*puStack_248)(uStack_24c,iVar9);
              if (iVar5 == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UIControl::get_Rect(&lStack_5ec,iVar5,0);
              uVar22 = FloatVectorAdd(CONCAT44(uVar10,uVar10),uVar24,2);
              lStack_30c = lStack_5ec;
              uStack_304 = uStack_5e4;
              uStack_240 = 0xffffffff;
              uStack_930 = UnityEngine.Rect::get_height(&lStack_30c,0);
              uStack_240 = 0xffffffff;
              uStack_92c = 0;
              uStack_5fc = uVar4;
              uStack_5f8 = uVar6;
              uStack_5f4 = uVar21;
              uStack_5f0 = uVar18;
              UnityEngine.Rect::_ctor(&uStack_5fc,puStack_878,(int)uVar22,plVar14);
              if (puStack_874 == (undefined4 *)0x0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              uStack_930 = uStack_5f0;
              UIComboBox.UIItemIcon::set_Rect(puStack_874,uStack_5fc,uStack_5f8,uStack_5f4);
              uStack_87c = 0;
              iVar5 = iStack_870;
            }
            plVar14 = plVar7;
            if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
            uStack_240 = 0xffffffff;
            func_0x00e97d5c(&uStack_24c,0x1f);
            uStack_240 = 0xffffffff;
            iVar12 = (*(code *)*puStack_248)(uStack_24c,iVar9);
            if (iVar12 == 0) goto code_r0x0027a4b2;
            uStack_240 = 0xffffffff;
            UIControl::get_Rect(&uStack_60c,iVar12,0);
            uStack_31c = uStack_60c;
            uStack_318 = uStack_608;
            uStack_314 = uStack_604;
            uStack_310 = uStack_600;
            uStack_240 = 0xffffffff;
            uVar10 = UnityEngine.Rect::get_y(&uStack_31c,0);
            uVar22 = FixedToFP(CONCAT44(extraout_s1_08,(int)plVar7[0xb]),0,0,0,0x20);
            uVar22 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
            uVar22 = FloatVectorAdd(CONCAT44(uVar10,uVar10),uVar22,2);
            if ((float)uVar22 <= (float)uVar23) {
              if ((int)plVar7[8] != 0) {
                uStack_240 = 0xffffffff;
                func_0x00e97d5c(&uStack_24c,0x1f);
                uStack_240 = 0xffffffff;
                puVar13 = (undefined4 *)(*(code *)*puStack_248)(uStack_24c,iVar9);
                if ((int)plVar7[8] != 0) {
                  uStack_240 = 0xffffffff;
                  puStack_874 = puVar13;
                  func_0x00e97d5c(&uStack_24c,0x1f);
                  uStack_240 = 0xffffffff;
                  iVar12 = (*(code *)*puStack_248)(uStack_24c,iVar9);
                  if (iVar12 != 0) {
                    uStack_240 = 0xffffffff;
                    iStack_870 = iVar5;
                    UIControl::get_Rect(&uStack_61c,iVar12,0);
                    uStack_32c = uStack_61c;
                    uStack_328 = uStack_618;
                    uStack_324 = uStack_614;
                    uStack_320 = uStack_610;
                    uStack_240 = 0xffffffff;
                    puVar13 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_32c,0);
                    if ((int)plVar7[8] != 0) {
                      lVar1 = plVar7[0xb];
                      uStack_240 = 0xffffffff;
                      puStack_878 = puVar13;
                      func_0x00e97d5c(&uStack_24c,0x1f);
                      uStack_240 = 0xffffffff;
                      iVar5 = (*(code *)*puStack_248)(uStack_24c,iVar9);
                      if (iVar5 != 0) {
                        uStack_240 = 0xffffffff;
                        UIControl::get_Rect(&uStack_62c,iVar5,0);
                        uStack_33c = uStack_62c;
                        uStack_338 = uStack_628;
                        uStack_334 = uStack_624;
                        uStack_330 = uStack_620;
                        uStack_240 = 0xffffffff;
                        uVar10 = UnityEngine.Rect::get_width(&uStack_33c,0);
                        if ((int)plVar7[8] != 0) {
                          uStack_240 = 0xffffffff;
                          func_0x00e97d5c(&uStack_24c,0x1f);
                          uStack_240 = 0xffffffff;
                          iVar5 = (*(code *)*puStack_248)(uStack_24c,iVar9);
                          if (iVar5 != 0) {
                            uStack_240 = 0xffffffff;
                            UIControl::get_Rect(&lStack_63c,iVar5,0);
                            uVar22 = FixedToFP(CONCAT44((int)lVar1,(int)lVar1),0,0,0,0x20);
                            uVar22 = FloatVectorMult(uVar22,0xbf000000bf000000,2,0x20);
                            lStack_34c = lStack_63c;
                            uStack_344 = uStack_634;
                            uVar22 = FloatVectorAdd(uVar23,uVar22,2);
                            uStack_240 = 0xffffffff;
                            uStack_930 = UnityEngine.Rect::get_height(&lStack_34c,0);
                            uStack_240 = 0xffffffff;
                            uStack_92c = 0;
                            uStack_64c = uVar4;
                            uStack_648 = uVar6;
                            uStack_644 = uVar21;
                            uStack_640 = uVar18;
                            UnityEngine.Rect::_ctor(&uStack_64c,puStack_878,(int)uVar22,uVar10);
                            if (puStack_874 != (undefined4 *)0x0) {
                              puVar13 = &uStack_64c;
                              goto code_r0x0027a172;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              goto code_r0x0027a4b2;
            }
          }
          else {
            if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
            uStack_240 = 0xffffffff;
            func_0x00e97d5c(&uStack_24c,0x1f);
            uStack_240 = 0xffffffff;
            iVar12 = (*(code *)*puStack_248)(uStack_24c,iVar9);
            if (iVar12 == 0) goto code_r0x0027a4b2;
            uVar23 = FloatVectorAdd(uVar19,uVar22,2);
            uStack_240 = 0xffffffff;
            UIControl::get_Rect(&uStack_65c,iVar12,0);
            uStack_35c = uStack_65c;
            uStack_358 = uStack_658;
            uStack_354 = uStack_654;
            uStack_350 = uStack_650;
            uStack_240 = 0xffffffff;
            uVar10 = UnityEngine.Rect::get_y(&uStack_35c,0);
            uVar22 = FixedToFP(CONCAT44(extraout_s1_05,(int)plVar7[0xb]),0,0,0,0x20);
            uVar22 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
            uVar22 = FloatVectorAdd(CONCAT44(uVar10,uVar10),uVar22,2);
            if ((float)uVar22 < (float)uVar23) {
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              puVar13 = (undefined4 *)(*(code *)*puStack_248)(uStack_24c,iVar9);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              puStack_874 = puVar13;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              iVar12 = (*(code *)*puStack_248)(uStack_24c,iVar9);
              if (iVar12 == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UIControl::get_Rect(&uStack_66c,iVar12,0);
              uStack_36c = uStack_66c;
              uStack_368 = uStack_668;
              uStack_364 = uStack_664;
              uStack_360 = uStack_660;
              uStack_240 = 0xffffffff;
              puVar13 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_36c,0);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              puStack_878 = puVar13;
              iStack_870 = iVar5;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              iVar5 = (*(code *)*puStack_248)(uStack_24c,iVar9);
              if (iVar5 == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UIControl::get_Rect(&uStack_67c,iVar5,0);
              uStack_37c = uStack_67c;
              uStack_378 = uStack_678;
              uStack_374 = uStack_674;
              uStack_370 = uStack_670;
              uStack_240 = 0xffffffff;
              uVar10 = UnityEngine.Rect::get_y(&uStack_37c,0);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              iVar5 = (*(code *)*puStack_248)(uStack_24c,iVar9);
              if (iVar5 == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UIControl::get_Rect(&uStack_68c,iVar5,0);
              uStack_38c = uStack_68c;
              uStack_388 = uStack_688;
              uStack_384 = uStack_684;
              uStack_380 = uStack_680;
              uStack_240 = 0xffffffff;
              plVar14 = (longlong *)UnityEngine.Rect::get_width(&uStack_38c,0);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              iVar5 = (*(code *)*puStack_248)(uStack_24c,iVar9);
              if (iVar5 == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UIControl::get_Rect(&lStack_69c,iVar5,0);
              uVar22 = FloatVectorAdd(CONCAT44(uVar10,uVar10),uVar20,2);
              lStack_39c = lStack_69c;
              uStack_394 = uStack_694;
              uStack_240 = 0xffffffff;
              uStack_930 = UnityEngine.Rect::get_height(&lStack_39c,0);
              uStack_240 = 0xffffffff;
              uStack_92c = 0;
              uStack_6ac = uVar4;
              uStack_6a8 = uVar6;
              uStack_6a4 = uVar21;
              uStack_6a0 = uVar18;
              UnityEngine.Rect::_ctor(&uStack_6ac,puStack_878,(int)uVar22,plVar14);
              if (puStack_874 == (undefined4 *)0x0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              uStack_930 = uStack_6a0;
              UIComboBox.UIItemIcon::set_Rect(puStack_874,uStack_6ac,uStack_6a8,uStack_6a4);
              uStack_87c = 0;
              iVar5 = iStack_870;
            }
            plVar14 = plVar7;
            if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
            uStack_240 = 0xffffffff;
            func_0x00e97d5c(&uStack_24c,0x1f);
            uStack_240 = 0xffffffff;
            iVar12 = (*(code *)*puStack_248)(uStack_24c,iVar9);
            if (iVar12 == 0) goto code_r0x0027a4b2;
            uStack_240 = 0xffffffff;
            UIControl::get_Rect(&uStack_6bc,iVar12,0);
            uStack_3ac = uStack_6bc;
            uStack_3a8 = uStack_6b8;
            uStack_3a4 = uStack_6b4;
            uStack_3a0 = uStack_6b0;
            uStack_240 = 0xffffffff;
            uVar10 = UnityEngine.Rect::get_y(&uStack_3ac,0);
            uVar22 = FixedToFP(CONCAT44(extraout_s1_06,(int)plVar7[0xb]),0,0,0,0x20);
            uVar22 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
            uVar22 = FloatVectorAdd(CONCAT44(uVar10,uVar10),uVar22,2);
            if ((float)uVar23 <= (float)uVar22) {
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              puStack_874 = (undefined4 *)(*(code *)*puStack_248)(uStack_24c,iVar9);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              iVar12 = (*(code *)*puStack_248)(uStack_24c,iVar9);
              if (iVar12 == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UIControl::get_Rect(&uStack_6cc,iVar12,0);
              uStack_3bc = uStack_6cc;
              uStack_3b8 = uStack_6c8;
              uStack_3b4 = uStack_6c4;
              uStack_3b0 = uStack_6c0;
              uStack_240 = 0xffffffff;
              puStack_878 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_3bc,0);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              lVar1 = plVar7[0xb];
              uStack_240 = 0xffffffff;
              iStack_870 = iVar5;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              iVar5 = (*(code *)*puStack_248)(uStack_24c,iVar9);
              if (iVar5 == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UIControl::get_Rect(&uStack_6dc,iVar5,0);
              uStack_3cc = uStack_6dc;
              uStack_3c8 = uStack_6d8;
              uStack_3c4 = uStack_6d4;
              uStack_3c0 = uStack_6d0;
              uStack_240 = 0xffffffff;
              uVar10 = UnityEngine.Rect::get_width(&uStack_3cc,0);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              iVar5 = (*(code *)*puStack_248)(uStack_24c,iVar9);
              if (iVar5 == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UIControl::get_Rect(&lStack_6ec,iVar5,0);
              uVar22 = FixedToFP(CONCAT44((int)lVar1,(int)lVar1),0,0,0,0x20);
              uVar22 = FloatVectorMult(uVar22,0xbf000000bf000000,2,0x20);
              lStack_3dc = lStack_6ec;
              uStack_3d4 = uStack_6e4;
              uVar22 = FloatVectorAdd(uVar23,uVar22,2);
              uStack_240 = 0xffffffff;
              uStack_930 = UnityEngine.Rect::get_height(&lStack_3dc,0);
              uStack_240 = 0xffffffff;
              uStack_92c = 0;
              uStack_6fc = uVar4;
              uStack_6f8 = uVar6;
              uStack_6f4 = uVar21;
              uStack_6f0 = uVar18;
              UnityEngine.Rect::_ctor(&uStack_6fc,puStack_878,(int)uVar22,uVar10);
              if (puStack_874 == (undefined4 *)0x0) goto code_r0x0027a4b2;
              puVar13 = &uStack_6fc;
code_r0x0027a172:
              uStack_930 = puVar13[3];
              uStack_240 = 0xffffffff;
              UIComboBox.UIItemIcon::set_Rect(puStack_874,*puVar13,puVar13[1],puVar13[2]);
              iVar5 = iStack_870;
            }
          }
          iVar5 = iVar5 + -1;
          iVar9 = iVar9 + 1;
        } while ((int)plVar7[8] != 0);
      }
      goto code_r0x0027a196;
    }
    break;
  case 3:
code_r0x0027a19e:
    plVar14 = plVar7;
    if ((int)plVar7[8] != 0) {
      iStack_870 = -1;
      iVar5 = 0;
      do {
        uStack_240 = 0xffffffff;
        func_0x00e97d5c(&uStack_24c,0x14);
        uStack_240 = 0xffffffff;
        iVar9 = (*(code *)*puStack_248)(uStack_24c);
        if (iVar9 <= iVar5) goto LAB_0027a572;
        plVar14 = plVar7;
        if ((int)plVar7[8] == 0) break;
        iVar16 = *(int *)((int)plVar7 + 0x3c);
        uStack_240 = 0xffffffff;
        func_0x00e97d5c(&uStack_24c,0x1f);
        uStack_240 = 0xffffffff;
        iVar9 = (*(code *)*puStack_248)(uStack_24c,iVar5);
        iVar12 = (int)plVar7[9];
        if (iVar12 == 0) break;
        if (iVar16 == 0) {
          uStack_240 = 0xffffffff;
          UIControl::get_Rect(&uStack_52c,iVar12,0);
          uStack_26c = uStack_52c;
          uStack_268 = uStack_528;
          uStack_264 = uStack_524;
          uStack_260 = uStack_520;
          uStack_240 = 0xffffffff;
          puVar13 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_26c,0);
          if ((int)plVar7[9] == 0) break;
          uStack_240 = 0xffffffff;
          puStack_874 = puVar13;
          UIControl::get_Rect(&uStack_53c,(int)plVar7[9],0);
          uStack_27c = uStack_53c;
          uStack_278 = uStack_538;
          uStack_274 = uStack_534;
          uStack_270 = uStack_530;
          uStack_240 = 0xffffffff;
          plVar14 = (longlong *)UnityEngine.Rect::get_y(&uStack_27c,0);
          if ((int)plVar7[9] == 0) break;
          uStack_240 = 0xffffffff;
          UIControl::get_Rect(&uStack_54c,(int)plVar7[9],0);
          uStack_28c = uStack_54c;
          uStack_288 = uStack_548;
          uStack_284 = uStack_544;
          uStack_280 = uStack_540;
          uStack_240 = 0xffffffff;
          uVar10 = UnityEngine.Rect::get_height(&uStack_28c,0);
          if ((int)plVar7[8] == 0) break;
          uStack_240 = 0xffffffff;
          func_0x00e97d5c(&uStack_24c,0x14);
          uStack_240 = 0xffffffff;
          iVar12 = (*(code *)*puStack_248)(uStack_24c);
          uVar24 = FloatVectorAdd(CONCAT44(plVar14,plVar14),CONCAT44(uVar10,uVar10),2);
          iVar16 = (int)plVar7[0xb];
          uVar19 = FixedToFP(CONCAT44(extraout_s1_10,*(undefined4 *)((int)plVar7 + 0x54)),0,0,0,0x20
                            );
          iVar12 = iVar16 * (iVar12 + iStack_870 + 1);
          uStack_240 = 0xffffffff;
          uVar20 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
          uStack_92c = 0;
          uVar20 = FloatVectorSub(uVar24,uVar20,2,0x20);
          uVar24 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
          uStack_930 = (undefined4)uVar24;
          uStack_55c = uVar4;
          uStack_558 = uVar6;
          uStack_554 = uVar21;
          uStack_550 = uVar18;
          UnityEngine.Rect::_ctor(uStack_930,&uStack_55c,puStack_874,(int)uVar20,(int)uVar19);
          plVar14 = plVar7;
          if (iVar9 == 0) break;
          uStack_930 = uStack_550;
          uVar10 = uStack_55c;
          uVar15 = uStack_558;
          uVar11 = uStack_554;
        }
        else {
          uStack_240 = 0xffffffff;
          UIControl::get_Rect(&uStack_56c,iVar12,0);
          uStack_29c = uStack_56c;
          uStack_298 = uStack_568;
          uStack_294 = uStack_564;
          uStack_290 = uStack_560;
          uStack_240 = 0xffffffff;
          uVar10 = UnityEngine.Rect::get_x(&uStack_29c,0);
          if ((int)plVar7[9] == 0) break;
          uStack_240 = 0xffffffff;
          UIControl::get_Rect(&uStack_57c,(int)plVar7[9],0);
          uStack_2ac = uStack_57c;
          uStack_2a8 = uStack_578;
          uStack_2a4 = uStack_574;
          uStack_2a0 = uStack_570;
          uStack_240 = 0xffffffff;
          uVar11 = UnityEngine.Rect::get_y(&uStack_2ac,0);
          if ((int)plVar7[8] == 0) break;
          uStack_240 = 0xffffffff;
          func_0x00e97d5c(&uStack_24c,0x14);
          uStack_240 = 0xffffffff;
          iVar12 = (*(code *)*puStack_248)(uStack_24c);
          iVar16 = (int)plVar7[0xb];
          iVar12 = iVar16 * (iVar12 + iStack_870);
          uVar19 = FixedToFP(CONCAT44(extraout_s1_09,*(undefined4 *)((int)plVar7 + 0x54)),0,0,0,0x20
                            );
          uStack_240 = 0xffffffff;
          uVar24 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
          uStack_92c = 0;
          uVar20 = FloatVectorAdd(CONCAT44(uVar11,uVar11),uVar24,2);
          uVar24 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
          uStack_930 = (undefined4)uVar24;
          uStack_58c = uVar4;
          uStack_588 = uVar6;
          uStack_584 = uVar21;
          uStack_580 = uVar18;
          UnityEngine.Rect::_ctor(uStack_930,&uStack_58c,uVar10,(int)uVar20,(int)uVar19);
          if (iVar9 == 0) break;
          uStack_930 = uStack_580;
          uVar10 = uStack_58c;
          uVar15 = uStack_588;
          uVar11 = uStack_584;
        }
        uStack_240 = 0xffffffff;
        UIComboBox.UIItemIcon::set_Rect(iVar9,uVar10,uVar15,uVar11);
        plVar14 = plVar7;
        if ((int)plVar7[8] == 0) break;
        uStack_240 = 0xffffffff;
        func_0x00e97d5c(&uStack_24c,0x1f);
        uStack_240 = 0xffffffff;
        iVar9 = (*(code *)*puStack_248)(uStack_24c,iVar5);
        if (iVar9 == 0) break;
        uStack_930 = (undefined4)plVar7[0xd];
        uStack_240 = 0xffffffff;
        UIComboBox.UIItemIcon::SetClip
                  (iVar9,*(undefined4 *)((int)plVar7 + 0x5c),(int)plVar7[0xc],
                   *(undefined4 *)((int)plVar7 + 100));
        if ((int)plVar7[8] == 0) break;
        uStack_240 = 0xffffffff;
        func_0x00e97d5c(&uStack_24c,0x1f);
        uStack_240 = 0xffffffff;
        iVar9 = (*(code *)*puStack_248)(uStack_24c,iVar5);
        if (iVar9 == 0) break;
        uStack_240 = 0xffffffff;
        UIControl::set_Visible(iVar9,0,0);
        if ((int)plVar7[8] == 0) break;
        uStack_240 = 0xffffffff;
        func_0x00e97d5c(&uStack_24c,0x1f);
        uStack_240 = 0xffffffff;
        iVar9 = (*(code *)*puStack_248)(uStack_24c,iVar5);
        if (iVar9 == 0) break;
        uStack_240 = 0xffffffff;
        UIControl::set_Enable(iVar9,0,0);
        iVar5 = iVar5 + 1;
        iStack_870 = iStack_870 + -1;
      } while ((int)plVar7[8] != 0);
    }
    break;
  default:
    goto LAB_0027a572;
  }
code_r0x0027a4b2:
  uStack_240 = 0xffffffff;
  func_0x00e899f0();
  plVar7 = plVar14;
code_r0x0027a4be:
  if ((uStack_87c & 1) != 0) {
    uVar3 = 0;
code_r0x0027a4d4:
    *(undefined1 *)((int)plVar7 + 0x44) = uVar3;
  }
LAB_0027a572:
  uVar6 = __Unwind_SjLj_Unregister(auStack_244);
  return uVar6;
}



// void UIComboBox__Destory (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x2748f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint UIComboBox::Destory(int param_1)

{
  longlong lVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  longlong *plVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 *puVar13;
  longlong *plVar14;
  int extraout_r2;
  uint uVar15;
  undefined4 extraout_r2_00;
  int extraout_r3;
  undefined4 extraout_r3_00;
  int iVar16;
  code *pcVar17;
  undefined4 uVar18;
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
  undefined8 uVar19;
  undefined4 extraout_s1_10;
  undefined8 uVar20;
  undefined4 uVar21;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 uStack_964;
  undefined4 *puStack_960;
  undefined4 uStack_95c;
  undefined4 uStack_958;
  int iStack_954;
  uint uStack_950;
  int iStack_94c;
  undefined1 ***pppuStack_948;
  undefined4 uStack_944;
  undefined4 uStack_940;
  undefined4 uStack_93c;
  undefined4 uStack_938;
  undefined4 uStack_934;
  uint uStack_930;
  undefined4 *puStack_92c;
  undefined4 *puStack_928;
  undefined4 *puStack_924;
  undefined4 uStack_920;
  undefined4 uStack_91c;
  undefined4 uStack_918;
  undefined4 uStack_914;
  undefined4 uStack_910;
  undefined4 uStack_90c;
  undefined4 uStack_908;
  undefined4 uStack_904;
  undefined4 uStack_900;
  undefined4 uStack_8fc;
  undefined4 uStack_8f8;
  undefined4 uStack_8f4;
  undefined4 *puStack_8f0;
  undefined4 uStack_8ec;
  undefined4 *puStack_8e8;
  undefined1 auStack_8e4 [4];
  int iStack_8e0;
  undefined *puStack_8cc;
  int iStack_8c8;
  undefined1 ***pppuStack_8c4;
  int iStack_8c0;
  undefined1 *puStack_8bc;
  undefined4 uStack_8b0;
  uint uStack_8ac;
  undefined4 uStack_8a8;
  undefined4 uStack_8a4;
  undefined1 **ppuStack_858;
  undefined4 uStack_854;
  undefined4 uStack_850;
  undefined4 uStack_84c;
  undefined4 uStack_848;
  undefined4 uStack_844;
  uint uStack_840;
  longlong *plStack_7a0;
  uint uStack_79c;
  undefined4 *puStack_798;
  undefined4 *puStack_794;
  int iStack_790;
  undefined4 uStack_78c;
  uint uStack_788;
  undefined4 uStack_784;
  undefined4 uStack_780;
  longlong lStack_77c;
  undefined8 uStack_774;
  undefined4 uStack_76c;
  uint uStack_768;
  undefined4 uStack_764;
  undefined4 uStack_760;
  undefined4 uStack_75c;
  uint uStack_758;
  undefined4 uStack_754;
  undefined4 uStack_750;
  undefined4 uStack_74c;
  uint uStack_748;
  undefined4 uStack_744;
  undefined4 uStack_740;
  undefined4 uStack_73c;
  uint uStack_738;
  undefined4 uStack_734;
  undefined4 uStack_730;
  longlong lStack_72c;
  undefined8 uStack_724;
  undefined4 uStack_71c;
  uint uStack_718;
  undefined4 uStack_714;
  undefined4 uStack_710;
  undefined4 uStack_70c;
  uint uStack_708;
  undefined4 uStack_704;
  undefined4 uStack_700;
  undefined4 uStack_6fc;
  uint uStack_6f8;
  undefined4 uStack_6f4;
  undefined4 uStack_6f0;
  undefined4 uStack_6ec;
  uint uStack_6e8;
  undefined4 uStack_6e4;
  undefined4 uStack_6e0;
  undefined4 uStack_6dc;
  uint uStack_6d8;
  undefined4 uStack_6d4;
  undefined4 uStack_6d0;
  longlong lStack_6cc;
  undefined8 uStack_6c4;
  undefined4 uStack_6bc;
  uint uStack_6b8;
  undefined4 uStack_6b4;
  undefined4 uStack_6b0;
  undefined4 uStack_6ac;
  uint uStack_6a8;
  undefined4 uStack_6a4;
  undefined4 uStack_6a0;
  undefined4 uStack_69c;
  uint uStack_698;
  undefined4 uStack_694;
  undefined4 uStack_690;
  undefined4 uStack_68c;
  uint uStack_688;
  undefined4 uStack_684;
  undefined4 uStack_680;
  longlong lStack_67c;
  undefined8 uStack_674;
  undefined4 uStack_66c;
  uint uStack_668;
  undefined4 uStack_664;
  undefined4 uStack_660;
  undefined4 uStack_65c;
  uint uStack_658;
  undefined4 uStack_654;
  undefined4 uStack_650;
  undefined4 uStack_64c;
  uint uStack_648;
  undefined4 uStack_644;
  undefined4 uStack_640;
  undefined4 uStack_63c;
  uint uStack_638;
  undefined4 uStack_634;
  undefined4 uStack_630;
  undefined4 uStack_62c;
  uint uStack_628;
  undefined4 uStack_624;
  undefined4 uStack_620;
  undefined4 uStack_61c;
  uint uStack_618;
  undefined4 uStack_614;
  undefined4 uStack_610;
  longlong lStack_60c;
  undefined8 uStack_604;
  undefined4 uStack_5fc;
  uint uStack_5f8;
  undefined4 uStack_5f4;
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  uint uStack_5e8;
  undefined4 uStack_5e4;
  undefined4 uStack_5e0;
  undefined4 uStack_5dc;
  uint uStack_5d8;
  undefined4 uStack_5d4;
  undefined4 uStack_5d0;
  undefined4 uStack_5cc;
  uint uStack_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  longlong lStack_5bc;
  undefined8 uStack_5b4;
  undefined4 uStack_5ac;
  uint uStack_5a8;
  undefined4 uStack_5a4;
  undefined4 uStack_5a0;
  undefined4 uStack_59c;
  uint uStack_598;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  uint uStack_588;
  undefined4 uStack_584;
  undefined4 uStack_580;
  undefined4 uStack_57c;
  uint uStack_578;
  undefined4 uStack_574;
  undefined4 uStack_570;
  undefined4 uStack_56c;
  uint uStack_568;
  undefined4 uStack_564;
  undefined4 uStack_560;
  longlong lStack_55c;
  undefined8 uStack_554;
  undefined4 uStack_54c;
  uint uStack_548;
  undefined4 uStack_544;
  undefined4 uStack_540;
  undefined4 uStack_53c;
  uint uStack_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  uint uStack_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  uint uStack_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  longlong lStack_50c;
  undefined8 uStack_504;
  undefined4 uStack_4fc;
  uint uStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  uint uStack_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  uint uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  uint uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  uint uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  uint uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  uint uStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  uint uStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  uint uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  uint uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  uint uStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  uint uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  uint uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  longlong lStack_42c;
  undefined8 uStack_424;
  undefined4 uStack_41c;
  uint uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  uint uStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  uint uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  longlong lStack_3ec;
  undefined8 uStack_3e4;
  undefined4 uStack_3dc;
  uint uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  uint uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  uint uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  uint uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  longlong lStack_39c;
  undefined8 uStack_394;
  undefined4 uStack_38c;
  uint uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  uint uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  uint uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  longlong lStack_35c;
  undefined8 uStack_354;
  undefined4 uStack_34c;
  uint uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  uint uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  uint uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  uint uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  uint uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  longlong lStack_2fc;
  undefined8 uStack_2f4;
  undefined4 uStack_2ec;
  uint uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  uint uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  uint uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  longlong lStack_2bc;
  undefined8 uStack_2b4;
  undefined4 uStack_2ac;
  uint uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  uint uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  uint uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  uint uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  longlong lStack_26c;
  undefined8 uStack_264;
  undefined4 uStack_25c;
  uint uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  uint uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  uint uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  longlong lStack_22c;
  undefined8 uStack_224;
  undefined4 uStack_21c;
  uint uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  uint uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  uint uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  uint uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  uint uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  uint uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  uint uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  uint uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  uint uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  uint uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  uint uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 *puStack_168;
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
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
  
  cVar2 = cRam0141ee1c;
  puStack_6c = (undefined1 *)&puStack_d0;
  iStack_78 = iRam00278ba0 + 0x278932;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00278ba4 | 1) + 0x278944;
  iStack_98 = param_1;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x466);
    *(undefined4 *)PTR_DAT_0127f38c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000262);
    *(undefined4 *)PTR_DAT_0127f414 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000263);
    *(undefined4 *)PTR_DAT_0127f33c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000264);
    *(undefined4 *)PTR_DAT_0127f2ec = uVar4;
    cRam0141ee1c = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  uStack_90 = 0xffffffff;
  UIPanelX::Destory(iStack_98,0);
  if (*(int *)(iStack_98 + 0x40) == 0) {
LAB_00278b1a:
    if (*(int *)(iStack_98 + 0x48) != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,7);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
    if (*(int *)(iStack_98 + 0x4c) != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,7);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
    uVar6 = __Unwind_SjLj_Unregister(auStack_94);
    return uVar6;
  }
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_b8,*(int *)(iStack_98 + 0x40),*(undefined4 *)PTR_DAT_0127f414);
  puStack_cc = (undefined4 *)PTR_DAT_0127f2ec;
  puStack_d0 = (undefined4 *)PTR_DAT_0127f33c;
  while( true ) {
    uStack_90 = 3;
    iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_b8,*puStack_cc);
    if (iVar5 != 1) break;
    uStack_90 = 4;
    iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                      (&uStack_b8,*puStack_d0);
    if (iVar5 != 0) {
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
  iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f38c);
  if (iVar5 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x00237844(0);
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    if (*(int *)(iStack_98 + 0x40) != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,0x17);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      goto LAB_00278b1a;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  plVar7 = (longlong *)__Unwind_SjLj_Resume();
  cVar2 = cRam0141ee20;
  uStack_d4 = 0x278ba1;
  puStack_13c = (undefined1 *)&uStack_850;
  iStack_148 = _DAT_00279834 + 0x278be4;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  iStack_140 = (_DAT_00279838 | 1) + 0x278c06;
  ppuStack_144 = &puStack_d8;
  puStack_d8 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_164,iStack_140,extraout_r2 + 0x12);
  if (cVar2 == '\0') {
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x466);
    *(undefined4 *)PTR_DAT_0127f38c = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000262);
    *(undefined4 *)PTR_DAT_0127f414 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000263);
    *(undefined4 *)PTR_DAT_0127f33c = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000264);
    *(undefined4 *)PTR_DAT_0127f2ec = uVar4;
    cRam0141ee20 = '\x01';
  }
  uVar4 = 0;
  uVar6 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar21 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_17c = 0;
  uStack_18c = 0;
  uStack_19c = 0;
  uStack_1ac = 0;
  uStack_1bc = 0;
  uStack_1cc = 0;
  uStack_1ec = 0;
  uStack_1fc = 0;
  uStack_20c = 0;
  uStack_21c = 0;
  lStack_22c = (ulonglong)uVar6 << 0x20;
  uStack_224 = CONCAT44(uVar18,uVar21);
  uStack_23c = 0;
  uStack_24c = 0;
  uStack_25c = 0;
  lStack_26c = (ulonglong)uVar6 << 0x20;
  uStack_264 = CONCAT44(uVar18,uVar21);
  uStack_27c = 0;
  uStack_28c = 0;
  uStack_29c = 0;
  uStack_2ac = 0;
  lStack_2bc = (ulonglong)uVar6 << 0x20;
  uStack_2b4 = CONCAT44(uVar18,uVar21);
  uStack_2cc = 0;
  uStack_2dc = 0;
  uStack_2ec = 0;
  lStack_2fc = (ulonglong)uVar6 << 0x20;
  uStack_2f4 = CONCAT44(uVar18,uVar21);
  uStack_31c = 0;
  uStack_32c = 0;
  uStack_33c = 0;
  uStack_34c = 0;
  lStack_35c = (ulonglong)uVar6 << 0x20;
  uStack_354 = CONCAT44(uVar18,uVar21);
  uStack_36c = 0;
  uStack_37c = 0;
  uStack_38c = 0;
  lStack_39c = (ulonglong)uVar6 << 0x20;
  uStack_394 = CONCAT44(uVar18,uVar21);
  uStack_3ac = 0;
  uStack_3bc = 0;
  uStack_3cc = 0;
  uStack_3dc = 0;
  lStack_3ec = (ulonglong)uVar6 << 0x20;
  uStack_3e4 = CONCAT44(uVar18,uVar21);
  uStack_3fc = 0;
  uStack_40c = 0;
  uStack_41c = 0;
  uStack_1dc = 0;
  uStack_30c = 0;
  lStack_42c = (ulonglong)uVar6 << 0x20;
  uStack_424 = CONCAT44(uVar18,uVar21);
  uVar10 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
  uVar11 = (undefined4)((ulonglong)unaff_d14 >> 0x20);
  uStack_418 = uVar6;
  uStack_414 = uVar21;
  uStack_410 = uVar18;
  uStack_408 = uVar6;
  uStack_404 = uVar21;
  uStack_400 = uVar18;
  uStack_3f8 = uVar6;
  uStack_3f4 = uVar21;
  uStack_3f0 = uVar18;
  uStack_3d8 = uVar6;
  uStack_3d4 = uVar21;
  uStack_3d0 = uVar18;
  uStack_3c8 = uVar6;
  uStack_3c4 = uVar21;
  uStack_3c0 = uVar18;
  uStack_3b8 = uVar6;
  uStack_3b4 = uVar21;
  uStack_3b0 = uVar18;
  uStack_3a8 = uVar6;
  uStack_3a4 = uVar21;
  uStack_3a0 = uVar18;
  uStack_388 = uVar6;
  uStack_384 = uVar21;
  uStack_380 = uVar18;
  uStack_378 = uVar6;
  uStack_374 = uVar21;
  uStack_370 = uVar18;
  uStack_368 = uVar6;
  uStack_364 = uVar21;
  uStack_360 = uVar18;
  uStack_348 = uVar6;
  uStack_344 = uVar21;
  uStack_340 = uVar18;
  uStack_338 = uVar6;
  uStack_334 = uVar21;
  uStack_330 = uVar18;
  uStack_328 = uVar6;
  uStack_324 = uVar21;
  uStack_320 = uVar18;
  uStack_318 = uVar6;
  uStack_314 = uVar21;
  uStack_310 = uVar18;
  uStack_308 = uVar6;
  uStack_304 = uVar21;
  uStack_300 = uVar18;
  uStack_2e8 = uVar6;
  uStack_2e4 = uVar21;
  uStack_2e0 = uVar18;
  uStack_2d8 = uVar6;
  uStack_2d4 = uVar21;
  uStack_2d0 = uVar18;
  uStack_2c8 = uVar6;
  uStack_2c4 = uVar21;
  uStack_2c0 = uVar18;
  uStack_2a8 = uVar6;
  uStack_2a4 = uVar21;
  uStack_2a0 = uVar18;
  uStack_298 = uVar6;
  uStack_294 = uVar21;
  uStack_290 = uVar18;
  uStack_288 = uVar6;
  uStack_284 = uVar21;
  uStack_280 = uVar18;
  uStack_278 = uVar6;
  uStack_274 = uVar21;
  uStack_270 = uVar18;
  uStack_258 = uVar6;
  uStack_254 = uVar21;
  uStack_250 = uVar18;
  uStack_248 = uVar6;
  uStack_244 = uVar21;
  uStack_240 = uVar18;
  uStack_238 = uVar6;
  uStack_234 = uVar21;
  uStack_230 = uVar18;
  uStack_218 = uVar6;
  uStack_214 = uVar21;
  uStack_210 = uVar18;
  uStack_208 = uVar6;
  uStack_204 = uVar21;
  uStack_200 = uVar18;
  uStack_1f8 = uVar6;
  uStack_1f4 = uVar21;
  uStack_1f0 = uVar18;
  uStack_1e8 = uVar6;
  uStack_1e4 = uVar21;
  uStack_1e0 = uVar18;
  uStack_1d8 = uVar6;
  uStack_1d4 = uVar21;
  uStack_1d0 = uVar18;
  uStack_1c8 = uVar6;
  uStack_1c4 = uVar21;
  uStack_1c0 = uVar18;
  uStack_1b8 = uVar6;
  uStack_1b4 = uVar21;
  uStack_1b0 = uVar18;
  uStack_1a8 = uVar6;
  uStack_1a4 = uVar21;
  uStack_1a0 = uVar18;
  uStack_198 = uVar6;
  uStack_194 = uVar21;
  uStack_190 = uVar18;
  uStack_188 = uVar6;
  uStack_184 = uVar21;
  uStack_180 = uVar18;
  uStack_178 = uVar6;
  uStack_174 = uVar21;
  uStack_170 = uVar18;
  plVar14 = plVar7;
  switch(*(undefined1 *)((int)plVar7 + 0x44)) {
  case 0:
    plStack_7a0 = plVar7;
    if ((int)plVar7[8] != 0) {
      uStack_160 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_17c,(int)plVar7[8],*(undefined4 *)PTR_DAT_0127f414);
      puStack_794 = (undefined4 *)PTR_DAT_0127f2ec;
      puStack_798 = (undefined4 *)PTR_DAT_0127f33c;
      while( true ) {
        uStack_160 = 5;
        iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_17c,*puStack_794);
        if (iVar5 != 1) break;
        uStack_160 = 6;
        iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_17c,*puStack_798);
        if (iVar5 == 0) {
          uStack_160 = 1;
          func_0x00e899f0();
          iVar5 = extraout_r3;
        }
        uStack_160 = 2;
        iStack_790 = iVar5;
        UIControl::set_Visible(iVar5,1,0);
        uStack_160 = 3;
        UIControl::set_Enable(iStack_790,1,0);
        uStack_850 = (undefined4)plStack_7a0[0xd];
        uStack_160 = 4;
        UIComboBox.UIItemIcon::SetClip
                  (iStack_790,*(undefined4 *)((int)plStack_7a0 + 0x5c),(int)plStack_7a0[0xc],
                   *(undefined4 *)((int)plStack_7a0 + 100));
      }
      uStack_43c = uStack_17c;
      uStack_438 = uStack_178;
      uStack_434 = uStack_174;
      uStack_430 = uStack_170;
      uStack_160 = 0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f38c);
      if (iVar5 != 0) {
        uStack_160 = 0xffffffff;
        func_0x00e97d9c(&uStack_16c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_160 = 0xffffffff;
        (*(code *)*puStack_168)(uStack_16c);
        goto LAB_0027a572;
      }
      uStack_160 = 0xffffffff;
      func_0x00e899f0();
      uStack_160 = 0xffffffff;
      func_0x00237844(0);
      uStack_160 = 0xffffffff;
      uVar19 = __Unwind_SjLj_Resume();
      cVar2 = cRam0141ee24;
      uStack_920 = (undefined4)((ulonglong)uVar19 >> 0x20);
      iVar5 = (int)uVar19;
      uStack_854 = 0x27a5bd;
      puStack_8bc = (undefined1 *)&uStack_940;
      iStack_8c8 = iRam0027a8dc + 0x27a5fa;
      puStack_8cc = PTR____gxx_personality_sj0_0127c070;
      iStack_8c0 = (uRam0027a8e0 | 1) + 0x27a612;
      uStack_91c = extraout_r2_00;
      uStack_918 = extraout_r3_00;
      pppuStack_8c4 = &ppuStack_858;
      uStack_8b0 = uVar4;
      uStack_8ac = uVar6;
      uStack_8a8 = uVar21;
      uStack_8a4 = uVar18;
      ppuStack_858 = &puStack_d8;
      __Unwind_SjLj_Register(auStack_8e4);
      if (cVar2 == '\0') {
        iStack_8e0 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(0x466);
        *(undefined4 *)PTR_DAT_0127f38c = uVar4;
        iStack_8e0 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar4;
        iStack_8e0 = 0xffffffff;
        uVar4 = func_0x00e8e864(0x80000262);
        *(undefined4 *)PTR_DAT_0127f414 = uVar4;
        iStack_8e0 = 0xffffffff;
        uVar4 = func_0x00e8e864(0x80000263);
        *(undefined4 *)PTR_DAT_0127f33c = uVar4;
        iStack_8e0 = 0xffffffff;
        uVar4 = func_0x00e8e864(0x80000264);
        *(undefined4 *)PTR_DAT_0127f2ec = uVar4;
        cRam0141ee24 = '\x01';
      }
      uVar6 = uStack_840;
      uVar18 = uStack_844;
      uVar21 = uStack_848;
      uVar4 = uStack_84c;
      uStack_900 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_8fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_8f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_904 = 0;
      if (*(char *)(iVar5 + 0x44) == '\x03') {
        if (*(int *)(iVar5 + 0x48) == 0) goto LAB_0027a8b4;
        iStack_8e0 = 0xffffffff;
        func_0x00e97d5c(&uStack_8ec,8);
        iStack_8e0 = 0xffffffff;
        uStack_940 = uStack_850;
        uStack_93c = uStack_84c;
        uStack_938 = uStack_848;
        uStack_934 = uStack_844;
        uStack_930 = uStack_840;
        puStack_92c = puStack_8e8;
        iVar5 = (*(code *)*puStack_8e8)(uStack_8ec,uStack_920,uStack_91c,uStack_918);
        if (iVar5 != 0) {
LAB_0027a742:
          uVar6 = 1;
          goto LAB_0027a880;
        }
      }
      else if (*(char *)(iVar5 + 0x44) == '\0') {
        if (*(int *)(iVar5 + 0x48) == 0) {
LAB_0027a8b4:
          iStack_8e0 = 0xffffffff;
          func_0x00e899f0();
        }
        else {
          iStack_8e0 = 0xffffffff;
          func_0x00e97d5c(&uStack_8ec,8);
          iStack_8e0 = 0xffffffff;
          uStack_940 = uStack_850;
          uStack_93c = uVar4;
          uStack_938 = uVar21;
          uStack_934 = uVar18;
          uStack_930 = uVar6;
          puStack_92c = puStack_8e8;
          iVar9 = (*(code *)*puStack_8e8)(uStack_8ec,uStack_920,uStack_91c,uStack_918);
          if (iVar9 != 0) goto LAB_0027a742;
          if (*(int *)(iVar5 + 0x40) == 0) goto LAB_0027a8b4;
          iStack_8e0 = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (&uStack_904,*(int *)(iVar5 + 0x40),*(undefined4 *)PTR_DAT_0127f414);
          puStack_928 = (undefined4 *)PTR_DAT_0127f2ec;
          puStack_924 = (undefined4 *)PTR_DAT_0127f33c;
          do {
            iStack_8e0 = 4;
            iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_904,*puStack_928);
            if (iVar5 != 1) {
              iVar9 = 0x67;
              uVar6 = 0;
              goto LAB_0027a828;
            }
            iStack_8e0 = 5;
            iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_904,*puStack_924);
            if (iVar5 == 0) {
              iStack_8e0 = 1;
              func_0x00e899f0();
            }
            iStack_8e0 = 2;
            func_0x00e97d5c(&uStack_8f4,8);
            iStack_8e0 = 3;
            uStack_940 = uStack_850;
            uStack_93c = uStack_84c;
            uStack_938 = uStack_848;
            uStack_934 = uStack_844;
            uStack_930 = uStack_840;
            puStack_92c = puStack_8f0;
            iVar5 = (*(code *)*puStack_8f0)(uStack_8f4,uStack_920,uStack_91c,uStack_918);
          } while (iVar5 == 0);
          uVar6 = 1;
          iVar9 = 0x8d;
LAB_0027a828:
          uVar18 = 0;
          iVar5 = -1;
          uStack_914 = uStack_904;
          uStack_910 = uStack_900;
          uStack_90c = uStack_8fc;
          uStack_908 = uStack_8f8;
          iStack_8e0 = 0xffffffff;
          iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f38c);
          if (iVar12 != 0) {
            iStack_8e0 = 0xffffffff;
            func_0x00e97d9c(&uStack_8ec,0,*(undefined4 *)PTR_DAT_0127c314);
            iStack_8e0 = 0xffffffff;
            (*(code *)*puStack_8e8)(uStack_8ec);
            if ((iVar9 != 0x67) && (iVar9 == 0x8d)) goto LAB_0027a880;
            goto LAB_0027a87e;
          }
        }
        iStack_8e0 = iVar5;
        func_0x00e899f0();
        iStack_8e0 = 0xffffffff;
        __Unwind_SjLj_Resume();
        iStack_8e0 = 0xffffffff;
        uVar19 = func_0x00237844(uVar18);
        uVar15 = (uint)((ulonglong)uVar19 >> 0x20);
        iVar9 = (int)uVar19;
        iStack_94c = (int)&ppuStack_858 * 8;
        iVar12 = iVar5 * 0x80;
        uStack_944 = 0x27a8db;
        uStack_958 = uVar21;
        uStack_95c = uVar18;
        iStack_954 = iVar5;
        uStack_950 = uVar6;
        pppuStack_948 = &ppuStack_858;
        if (cRam0141ee28 == '\0') {
          uVar4 = func_0x00e8e7f8(0x150);
          *(undefined4 *)PTR_DAT_0127d394 = uVar4;
          cRam0141ee28 = '\x01';
        }
        if (uVar15 == *(uint *)(iVar9 + 0x48)) {
          uVar6 = (uint)*(byte *)(iVar9 + 0x44);
          if (uVar6 == 0) {
            *(undefined1 *)(iVar9 + 0x44) = 2;
            if (*(int *)(iVar9 + 8) == 0) goto LAB_0027aa8a;
            func_0x00e97d9c(&uStack_964,1,*(undefined4 *)PTR_DAT_0127d394);
            pcVar17 = (code *)*puStack_960;
            uVar4 = 0;
          }
          else {
            if (uVar6 != 3 || iVar12 != 2) {
              return uVar6;
            }
            *(undefined1 *)(iVar9 + 0x44) = 1;
            if (*(int *)(iVar9 + 8) == 0) goto LAB_0027aa8a;
            func_0x00e97d9c(&uStack_964,1,*(undefined4 *)PTR_DAT_0127d394);
            pcVar17 = (code *)*puStack_960;
            uVar4 = 1;
          }
          uVar6 = (*pcVar17)(uStack_964,iVar9,uVar4,0,0,puStack_960);
          return uVar6;
        }
        if (*(int *)(iVar9 + 0x40) != 0) {
          iVar5 = 0;
          do {
            func_0x00e97d5c(&uStack_964,0x14);
            uVar6 = (*(code *)*puStack_960)(uStack_964);
            if ((int)uVar6 <= iVar5) {
              return uVar6;
            }
            if (*(int *)(iVar9 + 0x40) == 0) break;
            func_0x00e97d5c(&uStack_964,0x1f);
            uVar6 = (*(code *)*puStack_960)(uStack_964,iVar5);
            if (uVar6 == uVar15) {
              if (iVar12 == 4) {
                if (*(int *)(iVar9 + 0x40) != 0) {
                  func_0x00e97d5c(&uStack_964,0x1f);
                  iVar12 = (*(code *)*puStack_960)(uStack_964,iVar5);
                  if (iVar12 != 0) {
                    if (*(byte *)(iVar12 + 0x6c) == 0) {
                      ClearActiveItem(iVar9);
                      uVar6 = SetActiveItem(iVar9,iVar5);
                      return uVar6;
                    }
                    return (uint)*(byte *)(iVar12 + 0x6c);
                  }
                }
              }
              else {
                if (iVar12 != 2) {
                  return uVar6;
                }
                SetSelection(iVar9,iVar5);
                if (*(int *)(iVar9 + 8) != 0) {
                  func_0x00e97d9c(&uStack_964,1,*(undefined4 *)PTR_DAT_0127d394);
                  uVar19 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
                  (*(code *)*puStack_960)(uStack_964,iVar9,3,(int)uVar19,0,puStack_960);
                  *(undefined1 *)(iVar9 + 0x44) = 2;
                  return 2;
                }
              }
              break;
            }
            iVar5 = iVar5 + 1;
          } while (*(int *)(iVar9 + 0x40) != 0);
        }
LAB_0027aa8a:
        uVar19 = func_0x00e899f0();
        uVar6 = UIPanelX::_ctor((int)uVar19,0);
        *(int *)((int)uVar19 + 0x3c) = (int)((ulonglong)uVar19 >> 0x20);
        return uVar6;
      }
LAB_0027a87e:
      uVar6 = 0;
LAB_0027a880:
      __Unwind_SjLj_Unregister(auStack_8e4);
      return uVar6;
    }
    break;
  case 1:
    if ((int)plVar7[9] != 0) {
      uStack_160 = 0xffffffff;
      UIControl::get_Rect(&uStack_62c,(int)plVar7[9],0);
      uStack_30c = uStack_62c;
      uStack_308 = uStack_628;
      uStack_304 = uStack_624;
      uStack_300 = uStack_620;
      uStack_160 = 0xffffffff;
      uVar8 = UnityEngine.Rect::get_y(&uStack_30c,0);
      uVar19 = FixedToFP(CONCAT44(extraout_s1,(int)plVar7[0xb]),0,0,0,0x20);
      uVar19 = FloatVectorMult(uVar19,0x3f0000003f000000,2,0x20);
      if ((int)plVar7[8] != 0) {
        uVar19 = FloatVectorAdd(CONCAT44(uVar8,uVar8),uVar19,2);
        uVar24 = CONCAT44(uVar10,_UNK_00278ee8);
        uVar20 = CONCAT44(uVar11,_UNK_00278eec);
        uStack_79c = 1;
        iVar5 = 0;
        do {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_16c,0x14);
          uStack_160 = 0xffffffff;
          iVar9 = (*(code *)*puStack_168)(uStack_16c);
          if (iVar9 <= iVar5) goto code_r0x0027a4be;
          plVar14 = plVar7;
          if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_16c,0x1f);
          uStack_160 = 0xffffffff;
          iVar9 = (*(code *)*puStack_168)(uStack_16c,iVar5);
          if (iVar9 == 0) goto code_r0x0027a4b2;
          uStack_160 = 0xffffffff;
          UIControl::set_Visible(iVar9,1,0);
          iVar9 = iVar5 + 1;
          iVar12 = (int)plVar7[0xb] * iVar9;
          uVar22 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
          if (*(int *)((int)plVar7 + 0x3c) == 0) {
            if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
            uStack_160 = 0xffffffff;
            func_0x00e97d5c(&uStack_16c,0x1f);
            uStack_160 = 0xffffffff;
            iVar12 = (*(code *)*puStack_168)(uStack_16c,iVar5);
            if (iVar12 == 0) goto code_r0x0027a4b2;
            uVar23 = FloatVectorAdd(uVar19,uVar22,2);
            uStack_160 = 0xffffffff;
            UIControl::get_Rect(&uStack_63c,iVar12,0);
            uStack_31c = uStack_63c;
            uStack_318 = uStack_638;
            uStack_314 = uStack_634;
            uStack_310 = uStack_630;
            uStack_160 = 0xffffffff;
            uVar10 = UnityEngine.Rect::get_y(&uStack_31c,0);
            uVar22 = FixedToFP(CONCAT44(extraout_s1_02,(int)plVar7[0xb]),0,0,0,0x20);
            uVar22 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
            uVar22 = FloatVectorAdd(CONCAT44(uVar10,uVar10),uVar22,2);
            if ((float)uVar22 < (float)uVar23) {
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              puStack_794 = (undefined4 *)(*(code *)*puStack_168)(uStack_16c,iVar5);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              iStack_790 = iVar9;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              iVar9 = (*(code *)*puStack_168)(uStack_16c,iVar5);
              if (iVar9 == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UIControl::get_Rect(&uStack_64c,iVar9,0);
              uStack_32c = uStack_64c;
              uStack_328 = uStack_648;
              uStack_324 = uStack_644;
              uStack_320 = uStack_640;
              uStack_160 = 0xffffffff;
              puVar13 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_32c,0);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              puStack_798 = puVar13;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              iVar9 = (*(code *)*puStack_168)(uStack_16c,iVar5);
              if (iVar9 == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UIControl::get_Rect(&uStack_65c,iVar9,0);
              uStack_33c = uStack_65c;
              uStack_338 = uStack_658;
              uStack_334 = uStack_654;
              uStack_330 = uStack_650;
              uStack_160 = 0xffffffff;
              plVar14 = (longlong *)UnityEngine.Rect::get_y(&uStack_33c,0);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              iVar9 = (*(code *)*puStack_168)(uStack_16c,iVar5);
              if (iVar9 == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UIControl::get_Rect(&uStack_66c,iVar9,0);
              uStack_34c = uStack_66c;
              uStack_348 = uStack_668;
              uStack_344 = uStack_664;
              uStack_340 = uStack_660;
              uStack_160 = 0xffffffff;
              uVar10 = UnityEngine.Rect::get_width(&uStack_34c,0);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              iVar9 = (*(code *)*puStack_168)(uStack_16c,iVar5);
              if (iVar9 == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UIControl::get_Rect(&lStack_67c,iVar9,0);
              uVar22 = FloatVectorAdd(CONCAT44(plVar14,plVar14),uVar24,2);
              lStack_35c = lStack_67c;
              uStack_354 = uStack_674;
              uStack_160 = 0xffffffff;
              uStack_850 = UnityEngine.Rect::get_height(&lStack_35c,0);
              uStack_160 = 0xffffffff;
              uStack_84c = 0;
              uStack_68c = uVar4;
              uStack_688 = uVar6;
              uStack_684 = uVar21;
              uStack_680 = uVar18;
              UnityEngine.Rect::_ctor(&uStack_68c,puStack_798,(int)uVar22,uVar10);
              plVar14 = &lStack_67c;
              if (puStack_794 == (undefined4 *)0x0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              uStack_850 = uStack_680;
              UIComboBox.UIItemIcon::set_Rect(puStack_794,uStack_68c,uStack_688,uStack_684);
              uStack_79c = 0;
              iVar9 = iStack_790;
            }
            plVar14 = plVar7;
            if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
            uStack_160 = 0xffffffff;
            func_0x00e97d5c(&uStack_16c,0x1f);
            uStack_160 = 0xffffffff;
            iVar12 = (*(code *)*puStack_168)(uStack_16c,iVar5);
            if (iVar12 == 0) goto code_r0x0027a4b2;
            uStack_160 = 0xffffffff;
            UIControl::get_Rect(&uStack_69c,iVar12,0);
            uStack_36c = uStack_69c;
            uStack_368 = uStack_698;
            uStack_364 = uStack_694;
            uStack_360 = uStack_690;
            uStack_160 = 0xffffffff;
            uVar10 = UnityEngine.Rect::get_y(&uStack_36c,0);
            uVar22 = FixedToFP(CONCAT44(extraout_s1_03,(int)plVar7[0xb]),0,0,0,0x20);
            uVar22 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
            uVar22 = FloatVectorAdd(CONCAT44(uVar10,uVar10),uVar22,2);
            if ((float)uVar23 <= (float)uVar22) {
              if ((int)plVar7[8] != 0) {
                uStack_160 = 0xffffffff;
                func_0x00e97d5c(&uStack_16c,0x1f);
                uStack_160 = 0xffffffff;
                puVar13 = (undefined4 *)(*(code *)*puStack_168)(uStack_16c,iVar5);
                if ((int)plVar7[8] != 0) {
                  uStack_160 = 0xffffffff;
                  puStack_794 = puVar13;
                  func_0x00e97d5c(&uStack_16c,0x1f);
                  uStack_160 = 0xffffffff;
                  iVar12 = (*(code *)*puStack_168)(uStack_16c,iVar5);
                  if (iVar12 != 0) {
                    uStack_160 = 0xffffffff;
                    iStack_790 = iVar9;
                    UIControl::get_Rect(&uStack_6ac,iVar12,0);
                    uStack_37c = uStack_6ac;
                    uStack_378 = uStack_6a8;
                    uStack_374 = uStack_6a4;
                    uStack_370 = uStack_6a0;
                    uStack_160 = 0xffffffff;
                    puVar13 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_37c,0);
                    if ((int)plVar7[8] != 0) {
                      lVar1 = plVar7[0xb];
                      uStack_160 = 0xffffffff;
                      func_0x00e97d5c(&uStack_16c,0x1f);
                      uStack_160 = 0xffffffff;
                      iVar9 = (*(code *)*puStack_168)(uStack_16c,iVar5);
                      if (iVar9 != 0) {
                        uStack_160 = 0xffffffff;
                        puStack_798 = puVar13;
                        UIControl::get_Rect(&uStack_6bc,iVar9,0);
                        uStack_38c = uStack_6bc;
                        uStack_388 = uStack_6b8;
                        uStack_384 = uStack_6b4;
                        uStack_380 = uStack_6b0;
                        uStack_160 = 0xffffffff;
                        plVar14 = (longlong *)UnityEngine.Rect::get_width(&uStack_38c,0);
                        if ((int)plVar7[8] != 0) {
                          uStack_160 = 0xffffffff;
                          func_0x00e97d5c(&uStack_16c,0x1f);
                          uStack_160 = 0xffffffff;
                          iVar5 = (*(code *)*puStack_168)(uStack_16c,iVar5);
                          if (iVar5 != 0) {
                            uStack_160 = 0xffffffff;
                            UIControl::get_Rect(&lStack_6cc,iVar5,0);
                            uVar22 = FixedToFP(CONCAT44((int)lVar1,(int)lVar1),0,0,0,0x20);
                            uVar22 = FloatVectorMult(uVar22,0xbf000000bf000000,2,0x20);
                            lStack_39c = lStack_6cc;
                            uStack_394 = uStack_6c4;
                            uVar22 = FloatVectorAdd(uVar23,uVar22,2);
                            uStack_160 = 0xffffffff;
                            uStack_850 = UnityEngine.Rect::get_height(&lStack_39c,0);
                            uStack_160 = 0xffffffff;
                            uStack_84c = 0;
                            uStack_6dc = uVar4;
                            uStack_6d8 = uVar6;
                            uStack_6d4 = uVar21;
                            uStack_6d0 = uVar18;
                            UnityEngine.Rect::_ctor(&uStack_6dc,puStack_798,(int)uVar22,plVar14);
                            if (puStack_794 != (undefined4 *)0x0) {
                              uStack_160 = 0xffffffff;
                              uStack_850 = uStack_6d0;
                              UIComboBox.UIItemIcon::set_Rect
                                        (puStack_794,uStack_6dc,uStack_6d8,uStack_6d4);
                              goto code_r0x00279820;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              goto code_r0x0027a4b2;
            }
          }
          else {
            if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
            uStack_160 = 0xffffffff;
            func_0x00e97d5c(&uStack_16c,0x1f);
            uStack_160 = 0xffffffff;
            iVar12 = (*(code *)*puStack_168)(uStack_16c,iVar5);
            if (iVar12 == 0) goto code_r0x0027a4b2;
            uVar23 = FloatVectorSub(uVar19,uVar22,2,0x20);
            uStack_160 = 0xffffffff;
            UIControl::get_Rect(&uStack_6ec,iVar12,0);
            uStack_3ac = uStack_6ec;
            uStack_3a8 = uStack_6e8;
            uStack_3a4 = uStack_6e4;
            uStack_3a0 = uStack_6e0;
            uStack_160 = 0xffffffff;
            uVar10 = UnityEngine.Rect::get_y(&uStack_3ac,0);
            uVar22 = FixedToFP(CONCAT44(extraout_s1_00,(int)plVar7[0xb]),0,0,0,0x20);
            uVar22 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
            uVar22 = FloatVectorAdd(CONCAT44(uVar10,uVar10),uVar22,2);
            if ((float)uVar23 < (float)uVar22) {
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              puVar13 = (undefined4 *)(*(code *)*puStack_168)(uStack_16c,iVar5);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              puStack_794 = puVar13;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              iVar12 = (*(code *)*puStack_168)(uStack_16c,iVar5);
              if (iVar12 == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              iStack_790 = iVar9;
              UIControl::get_Rect(&uStack_6fc,iVar12,0);
              uStack_3bc = uStack_6fc;
              uStack_3b8 = uStack_6f8;
              uStack_3b4 = uStack_6f4;
              uStack_3b0 = uStack_6f0;
              uStack_160 = 0xffffffff;
              puVar13 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_3bc,0);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              puStack_798 = puVar13;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              iVar9 = (*(code *)*puStack_168)(uStack_16c,iVar5);
              if (iVar9 == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UIControl::get_Rect(&uStack_70c,iVar9,0);
              uStack_3cc = uStack_70c;
              uStack_3c8 = uStack_708;
              uStack_3c4 = uStack_704;
              uStack_3c0 = uStack_700;
              uStack_160 = 0xffffffff;
              uVar10 = UnityEngine.Rect::get_y(&uStack_3cc,0);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              iVar9 = (*(code *)*puStack_168)(uStack_16c,iVar5);
              if (iVar9 == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UIControl::get_Rect(&uStack_71c,iVar9,0);
              uStack_3dc = uStack_71c;
              uStack_3d8 = uStack_718;
              uStack_3d4 = uStack_714;
              uStack_3d0 = uStack_710;
              uStack_160 = 0xffffffff;
              plVar14 = (longlong *)UnityEngine.Rect::get_width(&uStack_3dc,0);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              iVar9 = (*(code *)*puStack_168)(uStack_16c,iVar5);
              if (iVar9 == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UIControl::get_Rect(&lStack_72c,iVar9,0);
              uVar22 = FloatVectorAdd(CONCAT44(uVar10,uVar10),uVar20,2);
              lStack_3ec = lStack_72c;
              uStack_3e4 = uStack_724;
              uStack_160 = 0xffffffff;
              uStack_850 = UnityEngine.Rect::get_height(&lStack_3ec,0);
              uStack_160 = 0xffffffff;
              uStack_84c = 0;
              uStack_73c = uVar4;
              uStack_738 = uVar6;
              uStack_734 = uVar21;
              uStack_730 = uVar18;
              UnityEngine.Rect::_ctor(&uStack_73c,puStack_798,(int)uVar22,plVar14);
              if (puStack_794 == (undefined4 *)0x0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              uStack_850 = uStack_730;
              UIComboBox.UIItemIcon::set_Rect(puStack_794,uStack_73c,uStack_738,uStack_734);
              uStack_79c = 0;
              iVar9 = iStack_790;
            }
            plVar14 = plVar7;
            if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
            uStack_160 = 0xffffffff;
            func_0x00e97d5c(&uStack_16c,0x1f);
            uStack_160 = 0xffffffff;
            iVar12 = (*(code *)*puStack_168)(uStack_16c,iVar5);
            if (iVar12 == 0) goto code_r0x0027a4b2;
            uStack_160 = 0xffffffff;
            UIControl::get_Rect(&uStack_74c,iVar12,0);
            uStack_3fc = uStack_74c;
            uStack_3f8 = uStack_748;
            uStack_3f4 = uStack_744;
            uStack_3f0 = uStack_740;
            uStack_160 = 0xffffffff;
            uVar10 = UnityEngine.Rect::get_y(&uStack_3fc,0);
            uVar22 = FixedToFP(CONCAT44(extraout_s1_01,(int)plVar7[0xb]),0,0,0,0x20);
            uVar22 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
            uVar22 = FloatVectorAdd(CONCAT44(uVar10,uVar10),uVar22,2);
            if ((float)uVar22 <= (float)uVar23) {
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              puVar13 = (undefined4 *)(*(code *)*puStack_168)(uStack_16c,iVar5);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              puStack_794 = puVar13;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              iVar12 = (*(code *)*puStack_168)(uStack_16c,iVar5);
              if (iVar12 == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UIControl::get_Rect(&uStack_75c,iVar12,0);
              uStack_40c = uStack_75c;
              uStack_408 = uStack_758;
              uStack_404 = uStack_754;
              uStack_400 = uStack_750;
              uStack_160 = 0xffffffff;
              puVar13 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_40c,0);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              lVar1 = plVar7[0xb];
              uStack_160 = 0xffffffff;
              puStack_798 = puVar13;
              iStack_790 = iVar9;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              iVar9 = (*(code *)*puStack_168)(uStack_16c,iVar5);
              if (iVar9 == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UIControl::get_Rect(&uStack_76c,iVar9,0);
              uStack_41c = uStack_76c;
              uStack_418 = uStack_768;
              uStack_414 = uStack_764;
              uStack_410 = uStack_760;
              uStack_160 = 0xffffffff;
              uVar10 = UnityEngine.Rect::get_width(&uStack_41c,0);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              iVar5 = (*(code *)*puStack_168)(uStack_16c,iVar5);
              if (iVar5 == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UIControl::get_Rect(&lStack_77c,iVar5,0);
              uVar22 = FixedToFP(CONCAT44((int)lVar1,(int)lVar1),0,0,0,0x20);
              uVar22 = FloatVectorMult(uVar22,0xbf000000bf000000,2,0x20);
              lStack_42c = lStack_77c;
              uStack_424 = uStack_774;
              uVar22 = FloatVectorAdd(uVar23,uVar22,2);
              uStack_160 = 0xffffffff;
              uStack_850 = UnityEngine.Rect::get_height(&lStack_42c,0);
              uStack_160 = 0xffffffff;
              uStack_84c = 0;
              uStack_78c = uVar4;
              uStack_788 = uVar6;
              uStack_784 = uVar21;
              uStack_780 = uVar18;
              UnityEngine.Rect::_ctor(&uStack_78c,puStack_798,(int)uVar22,uVar10);
              plVar14 = &lStack_77c;
              if (puStack_794 == (undefined4 *)0x0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              uStack_850 = uStack_780;
              UIComboBox.UIItemIcon::set_Rect(puStack_794,uStack_78c,uStack_788,uStack_784);
code_r0x00279820:
              iVar9 = iStack_790;
            }
          }
          iVar5 = iVar9;
        } while ((int)plVar7[8] != 0);
      }
code_r0x0027a196:
      uStack_160 = 0xffffffff;
      func_0x00e899f0();
      goto code_r0x0027a19e;
    }
    break;
  case 2:
    if ((int)plVar7[9] != 0) {
      uStack_160 = 0xffffffff;
      UIControl::get_Rect(&uStack_4bc,(int)plVar7[9],0);
      uStack_1dc = uStack_4bc;
      uStack_1d8 = uStack_4b8;
      uStack_1d4 = uStack_4b4;
      uStack_1d0 = uStack_4b0;
      uStack_160 = 0xffffffff;
      uVar8 = UnityEngine.Rect::get_y(&uStack_1dc,0);
      uVar19 = FixedToFP(CONCAT44(extraout_s1_04,(int)plVar7[0xb]),0,0,0,0x20);
      uVar19 = FloatVectorMult(uVar19,0x3f0000003f000000,2,0x20);
      if ((int)plVar7[8] != 0) {
        uVar19 = FloatVectorAdd(CONCAT44(uVar8,uVar8),uVar19,2);
        uStack_79c = 1;
        uVar24 = CONCAT44(uVar10,_UNK_0027983c);
        uVar20 = CONCAT44(uVar11,_UNK_00279840);
        iVar5 = -1;
        iVar9 = 0;
        do {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_16c,0x14);
          uStack_160 = 0xffffffff;
          iVar12 = (*(code *)*puStack_168)(uStack_16c);
          if (iVar12 <= iVar9) {
            if ((uStack_79c & 1) == 0) goto LAB_0027a572;
            uVar3 = 3;
            goto code_r0x0027a4d4;
          }
          plVar14 = plVar7;
          if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_16c,0x1f);
          uStack_160 = 0xffffffff;
          iVar12 = (*(code *)*puStack_168)(uStack_16c,iVar9);
          if (iVar12 == 0) goto code_r0x0027a4b2;
          uStack_160 = 0xffffffff;
          UIControl::set_Enable(iVar12,0,0);
          if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
          iVar16 = *(int *)((int)plVar7 + 0x3c);
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_16c,0x14);
          uStack_160 = 0xffffffff;
          iVar12 = (*(code *)*puStack_168)(uStack_16c);
          iVar12 = (int)plVar7[0xb] * (iVar12 + iVar5);
          uVar22 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
          if (iVar16 == 0) {
            if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
            uStack_160 = 0xffffffff;
            func_0x00e97d5c(&uStack_16c,0x1f);
            uStack_160 = 0xffffffff;
            iVar12 = (*(code *)*puStack_168)(uStack_16c,iVar9);
            if (iVar12 == 0) goto code_r0x0027a4b2;
            uVar23 = FloatVectorSub(uVar19,uVar22,2,0x20);
            uStack_160 = 0xffffffff;
            UIControl::get_Rect(&uStack_4cc,iVar12,0);
            uStack_1ec = uStack_4cc;
            uStack_1e8 = uStack_4c8;
            uStack_1e4 = uStack_4c4;
            uStack_1e0 = uStack_4c0;
            uStack_160 = 0xffffffff;
            uVar10 = UnityEngine.Rect::get_y(&uStack_1ec,0);
            uVar22 = FixedToFP(CONCAT44(extraout_s1_07,(int)plVar7[0xb]),0,0,0,0x20);
            uVar22 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
            uVar22 = FloatVectorAdd(CONCAT44(uVar10,uVar10),uVar22,2);
            if ((float)uVar23 < (float)uVar22) {
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              puVar13 = (undefined4 *)(*(code *)*puStack_168)(uStack_16c,iVar9);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              puStack_794 = puVar13;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              iVar12 = (*(code *)*puStack_168)(uStack_16c,iVar9);
              if (iVar12 == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UIControl::get_Rect(&uStack_4dc,iVar12,0);
              uStack_1fc = uStack_4dc;
              uStack_1f8 = uStack_4d8;
              uStack_1f4 = uStack_4d4;
              uStack_1f0 = uStack_4d0;
              uStack_160 = 0xffffffff;
              puVar13 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_1fc,0);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              puStack_798 = puVar13;
              iStack_790 = iVar5;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              iVar5 = (*(code *)*puStack_168)(uStack_16c,iVar9);
              if (iVar5 == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UIControl::get_Rect(&uStack_4ec,iVar5,0);
              uStack_20c = uStack_4ec;
              uStack_208 = uStack_4e8;
              uStack_204 = uStack_4e4;
              uStack_200 = uStack_4e0;
              uStack_160 = 0xffffffff;
              uVar10 = UnityEngine.Rect::get_y(&uStack_20c,0);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              iVar5 = (*(code *)*puStack_168)(uStack_16c,iVar9);
              if (iVar5 == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UIControl::get_Rect(&uStack_4fc,iVar5,0);
              uStack_21c = uStack_4fc;
              uStack_218 = uStack_4f8;
              uStack_214 = uStack_4f4;
              uStack_210 = uStack_4f0;
              uStack_160 = 0xffffffff;
              plVar14 = (longlong *)UnityEngine.Rect::get_width(&uStack_21c,0);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              iVar5 = (*(code *)*puStack_168)(uStack_16c,iVar9);
              if (iVar5 == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UIControl::get_Rect(&lStack_50c,iVar5,0);
              uVar22 = FloatVectorAdd(CONCAT44(uVar10,uVar10),uVar24,2);
              lStack_22c = lStack_50c;
              uStack_224 = uStack_504;
              uStack_160 = 0xffffffff;
              uStack_850 = UnityEngine.Rect::get_height(&lStack_22c,0);
              uStack_160 = 0xffffffff;
              uStack_84c = 0;
              uStack_51c = uVar4;
              uStack_518 = uVar6;
              uStack_514 = uVar21;
              uStack_510 = uVar18;
              UnityEngine.Rect::_ctor(&uStack_51c,puStack_798,(int)uVar22,plVar14);
              if (puStack_794 == (undefined4 *)0x0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              uStack_850 = uStack_510;
              UIComboBox.UIItemIcon::set_Rect(puStack_794,uStack_51c,uStack_518,uStack_514);
              uStack_79c = 0;
              iVar5 = iStack_790;
            }
            plVar14 = plVar7;
            if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
            uStack_160 = 0xffffffff;
            func_0x00e97d5c(&uStack_16c,0x1f);
            uStack_160 = 0xffffffff;
            iVar12 = (*(code *)*puStack_168)(uStack_16c,iVar9);
            if (iVar12 == 0) goto code_r0x0027a4b2;
            uStack_160 = 0xffffffff;
            UIControl::get_Rect(&uStack_52c,iVar12,0);
            uStack_23c = uStack_52c;
            uStack_238 = uStack_528;
            uStack_234 = uStack_524;
            uStack_230 = uStack_520;
            uStack_160 = 0xffffffff;
            uVar10 = UnityEngine.Rect::get_y(&uStack_23c,0);
            uVar22 = FixedToFP(CONCAT44(extraout_s1_08,(int)plVar7[0xb]),0,0,0,0x20);
            uVar22 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
            uVar22 = FloatVectorAdd(CONCAT44(uVar10,uVar10),uVar22,2);
            if ((float)uVar22 <= (float)uVar23) {
              if ((int)plVar7[8] != 0) {
                uStack_160 = 0xffffffff;
                func_0x00e97d5c(&uStack_16c,0x1f);
                uStack_160 = 0xffffffff;
                puVar13 = (undefined4 *)(*(code *)*puStack_168)(uStack_16c,iVar9);
                if ((int)plVar7[8] != 0) {
                  uStack_160 = 0xffffffff;
                  puStack_794 = puVar13;
                  func_0x00e97d5c(&uStack_16c,0x1f);
                  uStack_160 = 0xffffffff;
                  iVar12 = (*(code *)*puStack_168)(uStack_16c,iVar9);
                  if (iVar12 != 0) {
                    uStack_160 = 0xffffffff;
                    iStack_790 = iVar5;
                    UIControl::get_Rect(&uStack_53c,iVar12,0);
                    uStack_24c = uStack_53c;
                    uStack_248 = uStack_538;
                    uStack_244 = uStack_534;
                    uStack_240 = uStack_530;
                    uStack_160 = 0xffffffff;
                    puVar13 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_24c,0);
                    if ((int)plVar7[8] != 0) {
                      lVar1 = plVar7[0xb];
                      uStack_160 = 0xffffffff;
                      puStack_798 = puVar13;
                      func_0x00e97d5c(&uStack_16c,0x1f);
                      uStack_160 = 0xffffffff;
                      iVar5 = (*(code *)*puStack_168)(uStack_16c,iVar9);
                      if (iVar5 != 0) {
                        uStack_160 = 0xffffffff;
                        UIControl::get_Rect(&uStack_54c,iVar5,0);
                        uStack_25c = uStack_54c;
                        uStack_258 = uStack_548;
                        uStack_254 = uStack_544;
                        uStack_250 = uStack_540;
                        uStack_160 = 0xffffffff;
                        uVar10 = UnityEngine.Rect::get_width(&uStack_25c,0);
                        if ((int)plVar7[8] != 0) {
                          uStack_160 = 0xffffffff;
                          func_0x00e97d5c(&uStack_16c,0x1f);
                          uStack_160 = 0xffffffff;
                          iVar5 = (*(code *)*puStack_168)(uStack_16c,iVar9);
                          if (iVar5 != 0) {
                            uStack_160 = 0xffffffff;
                            UIControl::get_Rect(&lStack_55c,iVar5,0);
                            uVar22 = FixedToFP(CONCAT44((int)lVar1,(int)lVar1),0,0,0,0x20);
                            uVar22 = FloatVectorMult(uVar22,0xbf000000bf000000,2,0x20);
                            lStack_26c = lStack_55c;
                            uStack_264 = uStack_554;
                            uVar22 = FloatVectorAdd(uVar23,uVar22,2);
                            uStack_160 = 0xffffffff;
                            uStack_850 = UnityEngine.Rect::get_height(&lStack_26c,0);
                            uStack_160 = 0xffffffff;
                            uStack_84c = 0;
                            uStack_56c = uVar4;
                            uStack_568 = uVar6;
                            uStack_564 = uVar21;
                            uStack_560 = uVar18;
                            UnityEngine.Rect::_ctor(&uStack_56c,puStack_798,(int)uVar22,uVar10);
                            if (puStack_794 != (undefined4 *)0x0) {
                              puVar13 = &uStack_56c;
                              goto code_r0x0027a172;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              goto code_r0x0027a4b2;
            }
          }
          else {
            if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
            uStack_160 = 0xffffffff;
            func_0x00e97d5c(&uStack_16c,0x1f);
            uStack_160 = 0xffffffff;
            iVar12 = (*(code *)*puStack_168)(uStack_16c,iVar9);
            if (iVar12 == 0) goto code_r0x0027a4b2;
            uVar23 = FloatVectorAdd(uVar19,uVar22,2);
            uStack_160 = 0xffffffff;
            UIControl::get_Rect(&uStack_57c,iVar12,0);
            uStack_27c = uStack_57c;
            uStack_278 = uStack_578;
            uStack_274 = uStack_574;
            uStack_270 = uStack_570;
            uStack_160 = 0xffffffff;
            uVar10 = UnityEngine.Rect::get_y(&uStack_27c,0);
            uVar22 = FixedToFP(CONCAT44(extraout_s1_05,(int)plVar7[0xb]),0,0,0,0x20);
            uVar22 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
            uVar22 = FloatVectorAdd(CONCAT44(uVar10,uVar10),uVar22,2);
            if ((float)uVar22 < (float)uVar23) {
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              puVar13 = (undefined4 *)(*(code *)*puStack_168)(uStack_16c,iVar9);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              puStack_794 = puVar13;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              iVar12 = (*(code *)*puStack_168)(uStack_16c,iVar9);
              if (iVar12 == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UIControl::get_Rect(&uStack_58c,iVar12,0);
              uStack_28c = uStack_58c;
              uStack_288 = uStack_588;
              uStack_284 = uStack_584;
              uStack_280 = uStack_580;
              uStack_160 = 0xffffffff;
              puVar13 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_28c,0);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              puStack_798 = puVar13;
              iStack_790 = iVar5;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              iVar5 = (*(code *)*puStack_168)(uStack_16c,iVar9);
              if (iVar5 == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UIControl::get_Rect(&uStack_59c,iVar5,0);
              uStack_29c = uStack_59c;
              uStack_298 = uStack_598;
              uStack_294 = uStack_594;
              uStack_290 = uStack_590;
              uStack_160 = 0xffffffff;
              uVar10 = UnityEngine.Rect::get_y(&uStack_29c,0);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              iVar5 = (*(code *)*puStack_168)(uStack_16c,iVar9);
              if (iVar5 == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UIControl::get_Rect(&uStack_5ac,iVar5,0);
              uStack_2ac = uStack_5ac;
              uStack_2a8 = uStack_5a8;
              uStack_2a4 = uStack_5a4;
              uStack_2a0 = uStack_5a0;
              uStack_160 = 0xffffffff;
              plVar14 = (longlong *)UnityEngine.Rect::get_width(&uStack_2ac,0);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              iVar5 = (*(code *)*puStack_168)(uStack_16c,iVar9);
              if (iVar5 == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UIControl::get_Rect(&lStack_5bc,iVar5,0);
              uVar22 = FloatVectorAdd(CONCAT44(uVar10,uVar10),uVar20,2);
              lStack_2bc = lStack_5bc;
              uStack_2b4 = uStack_5b4;
              uStack_160 = 0xffffffff;
              uStack_850 = UnityEngine.Rect::get_height(&lStack_2bc,0);
              uStack_160 = 0xffffffff;
              uStack_84c = 0;
              uStack_5cc = uVar4;
              uStack_5c8 = uVar6;
              uStack_5c4 = uVar21;
              uStack_5c0 = uVar18;
              UnityEngine.Rect::_ctor(&uStack_5cc,puStack_798,(int)uVar22,plVar14);
              if (puStack_794 == (undefined4 *)0x0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              uStack_850 = uStack_5c0;
              UIComboBox.UIItemIcon::set_Rect(puStack_794,uStack_5cc,uStack_5c8,uStack_5c4);
              uStack_79c = 0;
              iVar5 = iStack_790;
            }
            plVar14 = plVar7;
            if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
            uStack_160 = 0xffffffff;
            func_0x00e97d5c(&uStack_16c,0x1f);
            uStack_160 = 0xffffffff;
            iVar12 = (*(code *)*puStack_168)(uStack_16c,iVar9);
            if (iVar12 == 0) goto code_r0x0027a4b2;
            uStack_160 = 0xffffffff;
            UIControl::get_Rect(&uStack_5dc,iVar12,0);
            uStack_2cc = uStack_5dc;
            uStack_2c8 = uStack_5d8;
            uStack_2c4 = uStack_5d4;
            uStack_2c0 = uStack_5d0;
            uStack_160 = 0xffffffff;
            uVar10 = UnityEngine.Rect::get_y(&uStack_2cc,0);
            uVar22 = FixedToFP(CONCAT44(extraout_s1_06,(int)plVar7[0xb]),0,0,0,0x20);
            uVar22 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
            uVar22 = FloatVectorAdd(CONCAT44(uVar10,uVar10),uVar22,2);
            if ((float)uVar23 <= (float)uVar22) {
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              puStack_794 = (undefined4 *)(*(code *)*puStack_168)(uStack_16c,iVar9);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              iVar12 = (*(code *)*puStack_168)(uStack_16c,iVar9);
              if (iVar12 == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UIControl::get_Rect(&uStack_5ec,iVar12,0);
              uStack_2dc = uStack_5ec;
              uStack_2d8 = uStack_5e8;
              uStack_2d4 = uStack_5e4;
              uStack_2d0 = uStack_5e0;
              uStack_160 = 0xffffffff;
              puStack_798 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_2dc,0);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              lVar1 = plVar7[0xb];
              uStack_160 = 0xffffffff;
              iStack_790 = iVar5;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              iVar5 = (*(code *)*puStack_168)(uStack_16c,iVar9);
              if (iVar5 == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UIControl::get_Rect(&uStack_5fc,iVar5,0);
              uStack_2ec = uStack_5fc;
              uStack_2e8 = uStack_5f8;
              uStack_2e4 = uStack_5f4;
              uStack_2e0 = uStack_5f0;
              uStack_160 = 0xffffffff;
              uVar10 = UnityEngine.Rect::get_width(&uStack_2ec,0);
              if ((int)plVar7[8] == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              iVar5 = (*(code *)*puStack_168)(uStack_16c,iVar9);
              if (iVar5 == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UIControl::get_Rect(&lStack_60c,iVar5,0);
              uVar22 = FixedToFP(CONCAT44((int)lVar1,(int)lVar1),0,0,0,0x20);
              uVar22 = FloatVectorMult(uVar22,0xbf000000bf000000,2,0x20);
              lStack_2fc = lStack_60c;
              uStack_2f4 = uStack_604;
              uVar22 = FloatVectorAdd(uVar23,uVar22,2);
              uStack_160 = 0xffffffff;
              uStack_850 = UnityEngine.Rect::get_height(&lStack_2fc,0);
              uStack_160 = 0xffffffff;
              uStack_84c = 0;
              uStack_61c = uVar4;
              uStack_618 = uVar6;
              uStack_614 = uVar21;
              uStack_610 = uVar18;
              UnityEngine.Rect::_ctor(&uStack_61c,puStack_798,(int)uVar22,uVar10);
              if (puStack_794 == (undefined4 *)0x0) goto code_r0x0027a4b2;
              puVar13 = &uStack_61c;
code_r0x0027a172:
              uStack_850 = puVar13[3];
              uStack_160 = 0xffffffff;
              UIComboBox.UIItemIcon::set_Rect(puStack_794,*puVar13,puVar13[1],puVar13[2]);
              iVar5 = iStack_790;
            }
          }
          iVar5 = iVar5 + -1;
          iVar9 = iVar9 + 1;
        } while ((int)plVar7[8] != 0);
      }
      goto code_r0x0027a196;
    }
    break;
  case 3:
code_r0x0027a19e:
    plVar14 = plVar7;
    if ((int)plVar7[8] != 0) {
      iStack_790 = -1;
      iVar5 = 0;
      do {
        uStack_160 = 0xffffffff;
        func_0x00e97d5c(&uStack_16c,0x14);
        uStack_160 = 0xffffffff;
        iVar9 = (*(code *)*puStack_168)(uStack_16c);
        if (iVar9 <= iVar5) goto LAB_0027a572;
        plVar14 = plVar7;
        if ((int)plVar7[8] == 0) break;
        iVar16 = *(int *)((int)plVar7 + 0x3c);
        uStack_160 = 0xffffffff;
        func_0x00e97d5c(&uStack_16c,0x1f);
        uStack_160 = 0xffffffff;
        iVar9 = (*(code *)*puStack_168)(uStack_16c,iVar5);
        iVar12 = (int)plVar7[9];
        if (iVar12 == 0) break;
        if (iVar16 == 0) {
          uStack_160 = 0xffffffff;
          UIControl::get_Rect(&uStack_44c,iVar12,0);
          uStack_18c = uStack_44c;
          uStack_188 = uStack_448;
          uStack_184 = uStack_444;
          uStack_180 = uStack_440;
          uStack_160 = 0xffffffff;
          puVar13 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_18c,0);
          if ((int)plVar7[9] == 0) break;
          uStack_160 = 0xffffffff;
          puStack_794 = puVar13;
          UIControl::get_Rect(&uStack_45c,(int)plVar7[9],0);
          uStack_19c = uStack_45c;
          uStack_198 = uStack_458;
          uStack_194 = uStack_454;
          uStack_190 = uStack_450;
          uStack_160 = 0xffffffff;
          plVar14 = (longlong *)UnityEngine.Rect::get_y(&uStack_19c,0);
          if ((int)plVar7[9] == 0) break;
          uStack_160 = 0xffffffff;
          UIControl::get_Rect(&uStack_46c,(int)plVar7[9],0);
          uStack_1ac = uStack_46c;
          uStack_1a8 = uStack_468;
          uStack_1a4 = uStack_464;
          uStack_1a0 = uStack_460;
          uStack_160 = 0xffffffff;
          uVar10 = UnityEngine.Rect::get_height(&uStack_1ac,0);
          if ((int)plVar7[8] == 0) break;
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_16c,0x14);
          uStack_160 = 0xffffffff;
          iVar12 = (*(code *)*puStack_168)(uStack_16c);
          uVar24 = FloatVectorAdd(CONCAT44(plVar14,plVar14),CONCAT44(uVar10,uVar10),2);
          iVar16 = (int)plVar7[0xb];
          uVar19 = FixedToFP(CONCAT44(extraout_s1_10,*(undefined4 *)((int)plVar7 + 0x54)),0,0,0,0x20
                            );
          iVar12 = iVar16 * (iVar12 + iStack_790 + 1);
          uStack_160 = 0xffffffff;
          uVar20 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
          uStack_84c = 0;
          uVar20 = FloatVectorSub(uVar24,uVar20,2,0x20);
          uVar24 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
          uStack_850 = (undefined4)uVar24;
          uStack_47c = uVar4;
          uStack_478 = uVar6;
          uStack_474 = uVar21;
          uStack_470 = uVar18;
          UnityEngine.Rect::_ctor(uStack_850,&uStack_47c,puStack_794,(int)uVar20,(int)uVar19);
          plVar14 = plVar7;
          if (iVar9 == 0) break;
          uStack_850 = uStack_470;
          uVar10 = uStack_47c;
          uVar15 = uStack_478;
          uVar11 = uStack_474;
        }
        else {
          uStack_160 = 0xffffffff;
          UIControl::get_Rect(&uStack_48c,iVar12,0);
          uStack_1bc = uStack_48c;
          uStack_1b8 = uStack_488;
          uStack_1b4 = uStack_484;
          uStack_1b0 = uStack_480;
          uStack_160 = 0xffffffff;
          uVar10 = UnityEngine.Rect::get_x(&uStack_1bc,0);
          if ((int)plVar7[9] == 0) break;
          uStack_160 = 0xffffffff;
          UIControl::get_Rect(&uStack_49c,(int)plVar7[9],0);
          uStack_1cc = uStack_49c;
          uStack_1c8 = uStack_498;
          uStack_1c4 = uStack_494;
          uStack_1c0 = uStack_490;
          uStack_160 = 0xffffffff;
          uVar11 = UnityEngine.Rect::get_y(&uStack_1cc,0);
          if ((int)plVar7[8] == 0) break;
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_16c,0x14);
          uStack_160 = 0xffffffff;
          iVar12 = (*(code *)*puStack_168)(uStack_16c);
          iVar16 = (int)plVar7[0xb];
          iVar12 = iVar16 * (iVar12 + iStack_790);
          uVar19 = FixedToFP(CONCAT44(extraout_s1_09,*(undefined4 *)((int)plVar7 + 0x54)),0,0,0,0x20
                            );
          uStack_160 = 0xffffffff;
          uVar24 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
          uStack_84c = 0;
          uVar20 = FloatVectorAdd(CONCAT44(uVar11,uVar11),uVar24,2);
          uVar24 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
          uStack_850 = (undefined4)uVar24;
          uStack_4ac = uVar4;
          uStack_4a8 = uVar6;
          uStack_4a4 = uVar21;
          uStack_4a0 = uVar18;
          UnityEngine.Rect::_ctor(uStack_850,&uStack_4ac,uVar10,(int)uVar20,(int)uVar19);
          if (iVar9 == 0) break;
          uStack_850 = uStack_4a0;
          uVar10 = uStack_4ac;
          uVar15 = uStack_4a8;
          uVar11 = uStack_4a4;
        }
        uStack_160 = 0xffffffff;
        UIComboBox.UIItemIcon::set_Rect(iVar9,uVar10,uVar15,uVar11);
        plVar14 = plVar7;
        if ((int)plVar7[8] == 0) break;
        uStack_160 = 0xffffffff;
        func_0x00e97d5c(&uStack_16c,0x1f);
        uStack_160 = 0xffffffff;
        iVar9 = (*(code *)*puStack_168)(uStack_16c,iVar5);
        if (iVar9 == 0) break;
        uStack_850 = (undefined4)plVar7[0xd];
        uStack_160 = 0xffffffff;
        UIComboBox.UIItemIcon::SetClip
                  (iVar9,*(undefined4 *)((int)plVar7 + 0x5c),(int)plVar7[0xc],
                   *(undefined4 *)((int)plVar7 + 100));
        if ((int)plVar7[8] == 0) break;
        uStack_160 = 0xffffffff;
        func_0x00e97d5c(&uStack_16c,0x1f);
        uStack_160 = 0xffffffff;
        iVar9 = (*(code *)*puStack_168)(uStack_16c,iVar5);
        if (iVar9 == 0) break;
        uStack_160 = 0xffffffff;
        UIControl::set_Visible(iVar9,0,0);
        if ((int)plVar7[8] == 0) break;
        uStack_160 = 0xffffffff;
        func_0x00e97d5c(&uStack_16c,0x1f);
        uStack_160 = 0xffffffff;
        iVar9 = (*(code *)*puStack_168)(uStack_16c,iVar5);
        if (iVar9 == 0) break;
        uStack_160 = 0xffffffff;
        UIControl::set_Enable(iVar9,0,0);
        iVar5 = iVar5 + 1;
        iStack_790 = iStack_790 + -1;
      } while ((int)plVar7[8] != 0);
    }
    break;
  default:
    goto LAB_0027a572;
  }
code_r0x0027a4b2:
  uStack_160 = 0xffffffff;
  func_0x00e899f0();
  plVar7 = plVar14;
code_r0x0027a4be:
  if ((uStack_79c & 1) != 0) {
    uVar3 = 0;
code_r0x0027a4d4:
    *(undefined1 *)((int)plVar7 + 0x44) = uVar3;
  }
LAB_0027a572:
  uVar6 = __Unwind_SjLj_Unregister(auStack_164);
  return uVar6;
}



// void UIComboBox__Update (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x274ba8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint UIComboBox::Update(longlong *param_1)

{
  longlong lVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  longlong *plVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined4 extraout_r2;
  int extraout_r3;
  undefined4 extraout_r3_00;
  int iVar15;
  code *pcVar16;
  int iVar17;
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
  undefined8 uVar18;
  undefined4 extraout_s1_10;
  undefined8 uVar19;
  undefined4 uVar20;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined4 uStack_894;
  undefined4 *puStack_890;
  undefined4 uStack_88c;
  undefined4 uStack_888;
  int iStack_884;
  uint uStack_880;
  int iStack_87c;
  undefined1 **ppuStack_878;
  undefined4 uStack_874;
  int iStack_870;
  undefined4 uStack_86c;
  undefined4 uStack_868;
  undefined4 uStack_864;
  uint uStack_860;
  undefined4 *puStack_85c;
  undefined4 *puStack_858;
  undefined4 *puStack_854;
  undefined4 uStack_850;
  undefined4 uStack_84c;
  undefined4 uStack_848;
  undefined4 uStack_844;
  undefined4 uStack_840;
  undefined4 uStack_83c;
  undefined4 uStack_838;
  undefined4 uStack_834;
  undefined4 uStack_830;
  undefined4 uStack_82c;
  undefined4 uStack_828;
  undefined4 uStack_824;
  undefined4 *puStack_820;
  undefined4 uStack_81c;
  undefined4 *puStack_818;
  undefined1 auStack_814 [4];
  int iStack_810;
  undefined *puStack_7fc;
  int iStack_7f8;
  undefined1 **ppuStack_7f4;
  int iStack_7f0;
  undefined1 *puStack_7ec;
  undefined4 uStack_7e0;
  uint uStack_7dc;
  undefined4 uStack_7d8;
  int iStack_7d4;
  undefined1 *puStack_788;
  undefined4 uStack_784;
  int iStack_780;
  undefined4 uStack_77c;
  undefined4 uStack_778;
  undefined4 uStack_774;
  uint uStack_770;
  longlong *plStack_6d0;
  uint uStack_6cc;
  undefined4 *puStack_6c8;
  undefined4 *puStack_6c4;
  int iStack_6c0;
  undefined4 uStack_6bc;
  uint uStack_6b8;
  undefined4 uStack_6b4;
  int iStack_6b0;
  longlong lStack_6ac;
  undefined8 uStack_6a4;
  undefined4 uStack_69c;
  uint uStack_698;
  undefined4 uStack_694;
  int iStack_690;
  undefined4 uStack_68c;
  uint uStack_688;
  undefined4 uStack_684;
  int iStack_680;
  undefined4 uStack_67c;
  uint uStack_678;
  undefined4 uStack_674;
  int iStack_670;
  undefined4 uStack_66c;
  uint uStack_668;
  undefined4 uStack_664;
  int iStack_660;
  longlong lStack_65c;
  undefined8 uStack_654;
  undefined4 uStack_64c;
  uint uStack_648;
  undefined4 uStack_644;
  int iStack_640;
  undefined4 uStack_63c;
  uint uStack_638;
  undefined4 uStack_634;
  int iStack_630;
  undefined4 uStack_62c;
  uint uStack_628;
  undefined4 uStack_624;
  int iStack_620;
  undefined4 uStack_61c;
  uint uStack_618;
  undefined4 uStack_614;
  int iStack_610;
  undefined4 uStack_60c;
  uint uStack_608;
  undefined4 uStack_604;
  int iStack_600;
  longlong lStack_5fc;
  undefined8 uStack_5f4;
  undefined4 uStack_5ec;
  uint uStack_5e8;
  undefined4 uStack_5e4;
  int iStack_5e0;
  undefined4 uStack_5dc;
  uint uStack_5d8;
  undefined4 uStack_5d4;
  int iStack_5d0;
  undefined4 uStack_5cc;
  uint uStack_5c8;
  undefined4 uStack_5c4;
  int iStack_5c0;
  undefined4 uStack_5bc;
  uint uStack_5b8;
  undefined4 uStack_5b4;
  int iStack_5b0;
  longlong lStack_5ac;
  undefined8 uStack_5a4;
  undefined4 uStack_59c;
  uint uStack_598;
  undefined4 uStack_594;
  int iStack_590;
  undefined4 uStack_58c;
  uint uStack_588;
  undefined4 uStack_584;
  int iStack_580;
  undefined4 uStack_57c;
  uint uStack_578;
  undefined4 uStack_574;
  int iStack_570;
  undefined4 uStack_56c;
  uint uStack_568;
  undefined4 uStack_564;
  int iStack_560;
  undefined4 uStack_55c;
  uint uStack_558;
  undefined4 uStack_554;
  int iStack_550;
  undefined4 uStack_54c;
  uint uStack_548;
  undefined4 uStack_544;
  int iStack_540;
  longlong lStack_53c;
  undefined8 uStack_534;
  undefined4 uStack_52c;
  uint uStack_528;
  undefined4 uStack_524;
  int iStack_520;
  undefined4 uStack_51c;
  uint uStack_518;
  undefined4 uStack_514;
  int iStack_510;
  undefined4 uStack_50c;
  uint uStack_508;
  undefined4 uStack_504;
  int iStack_500;
  undefined4 uStack_4fc;
  uint uStack_4f8;
  undefined4 uStack_4f4;
  int iStack_4f0;
  longlong lStack_4ec;
  undefined8 uStack_4e4;
  undefined4 uStack_4dc;
  uint uStack_4d8;
  undefined4 uStack_4d4;
  int iStack_4d0;
  undefined4 uStack_4cc;
  uint uStack_4c8;
  undefined4 uStack_4c4;
  int iStack_4c0;
  undefined4 uStack_4bc;
  uint uStack_4b8;
  undefined4 uStack_4b4;
  int iStack_4b0;
  undefined4 uStack_4ac;
  uint uStack_4a8;
  undefined4 uStack_4a4;
  int iStack_4a0;
  undefined4 uStack_49c;
  uint uStack_498;
  undefined4 uStack_494;
  int iStack_490;
  longlong lStack_48c;
  undefined8 uStack_484;
  undefined4 uStack_47c;
  uint uStack_478;
  undefined4 uStack_474;
  int iStack_470;
  undefined4 uStack_46c;
  uint uStack_468;
  undefined4 uStack_464;
  int iStack_460;
  undefined4 uStack_45c;
  uint uStack_458;
  undefined4 uStack_454;
  int iStack_450;
  undefined4 uStack_44c;
  uint uStack_448;
  undefined4 uStack_444;
  int iStack_440;
  longlong lStack_43c;
  undefined8 uStack_434;
  undefined4 uStack_42c;
  uint uStack_428;
  undefined4 uStack_424;
  int iStack_420;
  undefined4 uStack_41c;
  uint uStack_418;
  undefined4 uStack_414;
  int iStack_410;
  undefined4 uStack_40c;
  uint uStack_408;
  undefined4 uStack_404;
  int iStack_400;
  undefined4 uStack_3fc;
  uint uStack_3f8;
  undefined4 uStack_3f4;
  int iStack_3f0;
  undefined4 uStack_3ec;
  uint uStack_3e8;
  undefined4 uStack_3e4;
  int iStack_3e0;
  undefined4 uStack_3dc;
  uint uStack_3d8;
  undefined4 uStack_3d4;
  int iStack_3d0;
  undefined4 uStack_3cc;
  uint uStack_3c8;
  undefined4 uStack_3c4;
  int iStack_3c0;
  undefined4 uStack_3bc;
  uint uStack_3b8;
  undefined4 uStack_3b4;
  int iStack_3b0;
  undefined4 uStack_3ac;
  uint uStack_3a8;
  undefined4 uStack_3a4;
  int iStack_3a0;
  undefined4 uStack_39c;
  uint uStack_398;
  undefined4 uStack_394;
  int iStack_390;
  undefined4 uStack_38c;
  uint uStack_388;
  undefined4 uStack_384;
  int iStack_380;
  undefined4 uStack_37c;
  uint uStack_378;
  undefined4 uStack_374;
  int iStack_370;
  undefined4 uStack_36c;
  uint uStack_368;
  undefined4 uStack_364;
  int iStack_360;
  longlong lStack_35c;
  undefined8 uStack_354;
  undefined4 uStack_34c;
  uint uStack_348;
  undefined4 uStack_344;
  int iStack_340;
  undefined4 uStack_33c;
  uint uStack_338;
  undefined4 uStack_334;
  int iStack_330;
  undefined4 uStack_32c;
  uint uStack_328;
  undefined4 uStack_324;
  int iStack_320;
  longlong lStack_31c;
  undefined8 uStack_314;
  undefined4 uStack_30c;
  uint uStack_308;
  undefined4 uStack_304;
  int iStack_300;
  undefined4 uStack_2fc;
  uint uStack_2f8;
  undefined4 uStack_2f4;
  int iStack_2f0;
  undefined4 uStack_2ec;
  uint uStack_2e8;
  undefined4 uStack_2e4;
  int iStack_2e0;
  undefined4 uStack_2dc;
  uint uStack_2d8;
  undefined4 uStack_2d4;
  int iStack_2d0;
  longlong lStack_2cc;
  undefined8 uStack_2c4;
  undefined4 uStack_2bc;
  uint uStack_2b8;
  undefined4 uStack_2b4;
  int iStack_2b0;
  undefined4 uStack_2ac;
  uint uStack_2a8;
  undefined4 uStack_2a4;
  int iStack_2a0;
  undefined4 uStack_29c;
  uint uStack_298;
  undefined4 uStack_294;
  int iStack_290;
  longlong lStack_28c;
  undefined8 uStack_284;
  undefined4 uStack_27c;
  uint uStack_278;
  undefined4 uStack_274;
  int iStack_270;
  undefined4 uStack_26c;
  uint uStack_268;
  undefined4 uStack_264;
  int iStack_260;
  undefined4 uStack_25c;
  uint uStack_258;
  undefined4 uStack_254;
  int iStack_250;
  undefined4 uStack_24c;
  uint uStack_248;
  undefined4 uStack_244;
  int iStack_240;
  undefined4 uStack_23c;
  uint uStack_238;
  undefined4 uStack_234;
  int iStack_230;
  longlong lStack_22c;
  undefined8 uStack_224;
  undefined4 uStack_21c;
  uint uStack_218;
  undefined4 uStack_214;
  int iStack_210;
  undefined4 uStack_20c;
  uint uStack_208;
  undefined4 uStack_204;
  int iStack_200;
  undefined4 uStack_1fc;
  uint uStack_1f8;
  undefined4 uStack_1f4;
  int iStack_1f0;
  longlong lStack_1ec;
  undefined8 uStack_1e4;
  undefined4 uStack_1dc;
  uint uStack_1d8;
  undefined4 uStack_1d4;
  int iStack_1d0;
  undefined4 uStack_1cc;
  uint uStack_1c8;
  undefined4 uStack_1c4;
  int iStack_1c0;
  undefined4 uStack_1bc;
  uint uStack_1b8;
  undefined4 uStack_1b4;
  int iStack_1b0;
  undefined4 uStack_1ac;
  uint uStack_1a8;
  undefined4 uStack_1a4;
  int iStack_1a0;
  longlong lStack_19c;
  undefined8 uStack_194;
  undefined4 uStack_18c;
  uint uStack_188;
  undefined4 uStack_184;
  int iStack_180;
  undefined4 uStack_17c;
  uint uStack_178;
  undefined4 uStack_174;
  int iStack_170;
  undefined4 uStack_16c;
  uint uStack_168;
  undefined4 uStack_164;
  int iStack_160;
  longlong lStack_15c;
  undefined8 uStack_154;
  undefined4 uStack_14c;
  uint uStack_148;
  undefined4 uStack_144;
  int iStack_140;
  undefined4 uStack_13c;
  uint uStack_138;
  undefined4 uStack_134;
  int iStack_130;
  undefined4 uStack_12c;
  uint uStack_128;
  undefined4 uStack_124;
  int iStack_120;
  undefined4 uStack_11c;
  uint uStack_118;
  undefined4 uStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  uint uStack_108;
  undefined4 uStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  uint uStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  undefined4 uStack_ec;
  uint uStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  uint uStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  uint uStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  uint uStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  uint uStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [24];
  
  cVar2 = cRam0141ee20;
  piStack_6c = &iStack_780;
  iStack_78 = _DAT_00279834 + 0x278be4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_00279838 | 1) + 0x278c06;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x466);
    *(undefined4 *)PTR_DAT_0127f38c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000262);
    *(undefined4 *)PTR_DAT_0127f414 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000263);
    *(undefined4 *)PTR_DAT_0127f33c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000264);
    *(undefined4 *)PTR_DAT_0127f2ec = uVar4;
    cRam0141ee20 = '\x01';
  }
  uVar4 = 0;
  uVar12 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar13 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  uStack_bc = 0;
  uStack_cc = 0;
  uStack_dc = 0;
  uStack_ec = 0;
  uStack_fc = 0;
  uStack_11c = 0;
  uStack_12c = 0;
  uStack_13c = 0;
  uStack_14c = 0;
  lStack_15c = (ulonglong)uVar12 << 0x20;
  uStack_154 = CONCAT44(iVar13,uVar20);
  uStack_16c = 0;
  uStack_17c = 0;
  uStack_18c = 0;
  lStack_19c = (ulonglong)uVar12 << 0x20;
  uStack_194 = CONCAT44(iVar13,uVar20);
  uStack_1ac = 0;
  uStack_1bc = 0;
  uStack_1cc = 0;
  uStack_1dc = 0;
  lStack_1ec = (ulonglong)uVar12 << 0x20;
  uStack_1e4 = CONCAT44(iVar13,uVar20);
  uStack_1fc = 0;
  uStack_20c = 0;
  uStack_21c = 0;
  lStack_22c = (ulonglong)uVar12 << 0x20;
  uStack_224 = CONCAT44(iVar13,uVar20);
  uStack_24c = 0;
  uStack_25c = 0;
  uStack_26c = 0;
  uStack_27c = 0;
  lStack_28c = (ulonglong)uVar12 << 0x20;
  uStack_284 = CONCAT44(iVar13,uVar20);
  uStack_29c = 0;
  uStack_2ac = 0;
  uStack_2bc = 0;
  lStack_2cc = (ulonglong)uVar12 << 0x20;
  uStack_2c4 = CONCAT44(iVar13,uVar20);
  uStack_2dc = 0;
  uStack_2ec = 0;
  uStack_2fc = 0;
  uStack_30c = 0;
  lStack_31c = (ulonglong)uVar12 << 0x20;
  uStack_314 = CONCAT44(iVar13,uVar20);
  uStack_32c = 0;
  uStack_33c = 0;
  uStack_34c = 0;
  uStack_10c = 0;
  uStack_23c = 0;
  lStack_35c = (ulonglong)uVar12 << 0x20;
  uStack_354 = CONCAT44(iVar13,uVar20);
  uVar7 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
  uVar8 = (undefined4)((ulonglong)unaff_d14 >> 0x20);
  uStack_348 = uVar12;
  uStack_344 = uVar20;
  iStack_340 = iVar13;
  uStack_338 = uVar12;
  uStack_334 = uVar20;
  iStack_330 = iVar13;
  uStack_328 = uVar12;
  uStack_324 = uVar20;
  iStack_320 = iVar13;
  uStack_308 = uVar12;
  uStack_304 = uVar20;
  iStack_300 = iVar13;
  uStack_2f8 = uVar12;
  uStack_2f4 = uVar20;
  iStack_2f0 = iVar13;
  uStack_2e8 = uVar12;
  uStack_2e4 = uVar20;
  iStack_2e0 = iVar13;
  uStack_2d8 = uVar12;
  uStack_2d4 = uVar20;
  iStack_2d0 = iVar13;
  uStack_2b8 = uVar12;
  uStack_2b4 = uVar20;
  iStack_2b0 = iVar13;
  uStack_2a8 = uVar12;
  uStack_2a4 = uVar20;
  iStack_2a0 = iVar13;
  uStack_298 = uVar12;
  uStack_294 = uVar20;
  iStack_290 = iVar13;
  uStack_278 = uVar12;
  uStack_274 = uVar20;
  iStack_270 = iVar13;
  uStack_268 = uVar12;
  uStack_264 = uVar20;
  iStack_260 = iVar13;
  uStack_258 = uVar12;
  uStack_254 = uVar20;
  iStack_250 = iVar13;
  uStack_248 = uVar12;
  uStack_244 = uVar20;
  iStack_240 = iVar13;
  uStack_238 = uVar12;
  uStack_234 = uVar20;
  iStack_230 = iVar13;
  uStack_218 = uVar12;
  uStack_214 = uVar20;
  iStack_210 = iVar13;
  uStack_208 = uVar12;
  uStack_204 = uVar20;
  iStack_200 = iVar13;
  uStack_1f8 = uVar12;
  uStack_1f4 = uVar20;
  iStack_1f0 = iVar13;
  uStack_1d8 = uVar12;
  uStack_1d4 = uVar20;
  iStack_1d0 = iVar13;
  uStack_1c8 = uVar12;
  uStack_1c4 = uVar20;
  iStack_1c0 = iVar13;
  uStack_1b8 = uVar12;
  uStack_1b4 = uVar20;
  iStack_1b0 = iVar13;
  uStack_1a8 = uVar12;
  uStack_1a4 = uVar20;
  iStack_1a0 = iVar13;
  uStack_188 = uVar12;
  uStack_184 = uVar20;
  iStack_180 = iVar13;
  uStack_178 = uVar12;
  uStack_174 = uVar20;
  iStack_170 = iVar13;
  uStack_168 = uVar12;
  uStack_164 = uVar20;
  iStack_160 = iVar13;
  uStack_148 = uVar12;
  uStack_144 = uVar20;
  iStack_140 = iVar13;
  uStack_138 = uVar12;
  uStack_134 = uVar20;
  iStack_130 = iVar13;
  uStack_128 = uVar12;
  uStack_124 = uVar20;
  iStack_120 = iVar13;
  uStack_118 = uVar12;
  uStack_114 = uVar20;
  iStack_110 = iVar13;
  uStack_108 = uVar12;
  uStack_104 = uVar20;
  iStack_100 = iVar13;
  uStack_f8 = uVar12;
  uStack_f4 = uVar20;
  iStack_f0 = iVar13;
  uStack_e8 = uVar12;
  uStack_e4 = uVar20;
  iStack_e0 = iVar13;
  uStack_d8 = uVar12;
  uStack_d4 = uVar20;
  iStack_d0 = iVar13;
  uStack_c8 = uVar12;
  uStack_c4 = uVar20;
  iStack_c0 = iVar13;
  uStack_b8 = uVar12;
  uStack_b4 = uVar20;
  iStack_b0 = iVar13;
  uStack_a8 = uVar12;
  uStack_a4 = uVar20;
  iStack_a0 = iVar13;
  plVar11 = param_1;
  switch(*(undefined1 *)((int)param_1 + 0x44)) {
  case 0:
    plStack_6d0 = param_1;
    if ((int)param_1[8] != 0) {
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_ac,(int)param_1[8],*(undefined4 *)PTR_DAT_0127f414);
      puStack_6c4 = (undefined4 *)PTR_DAT_0127f2ec;
      puStack_6c8 = (undefined4 *)PTR_DAT_0127f33c;
      while( true ) {
        uStack_90 = 5;
        iVar17 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           (&uStack_ac,*puStack_6c4);
        if (iVar17 != 1) break;
        uStack_90 = 6;
        iVar17 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_ac,*puStack_6c8);
        if (iVar17 == 0) {
          uStack_90 = 1;
          func_0x00e899f0();
          iVar17 = extraout_r3;
        }
        uStack_90 = 2;
        iStack_6c0 = iVar17;
        UIControl::set_Visible(iVar17,1,0);
        uStack_90 = 3;
        UIControl::set_Enable(iStack_6c0,1,0);
        iStack_780 = (int)plStack_6d0[0xd];
        uStack_90 = 4;
        UIComboBox.UIItemIcon::SetClip
                  (iStack_6c0,*(undefined4 *)((int)plStack_6d0 + 0x5c),(int)plStack_6d0[0xc],
                   *(undefined4 *)((int)plStack_6d0 + 100));
      }
      uStack_36c = uStack_ac;
      uStack_368 = uStack_a8;
      uStack_364 = uStack_a4;
      iStack_360 = iStack_a0;
      uStack_90 = 0xffffffff;
      iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f38c);
      if (iVar17 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_98)(uStack_9c);
        goto LAB_0027a572;
      }
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      func_0x00237844(0);
      uStack_90 = 0xffffffff;
      uVar18 = __Unwind_SjLj_Resume();
      cVar2 = cRam0141ee24;
      uStack_850 = (undefined4)((ulonglong)uVar18 >> 0x20);
      iVar17 = (int)uVar18;
      uStack_784 = 0x27a5bd;
      puStack_7ec = (undefined1 *)&iStack_870;
      iStack_7f8 = iRam0027a8dc + 0x27a5fa;
      puStack_7fc = PTR____gxx_personality_sj0_0127c070;
      iStack_7f0 = (uRam0027a8e0 | 1) + 0x27a612;
      uStack_84c = extraout_r2;
      uStack_848 = extraout_r3_00;
      ppuStack_7f4 = &puStack_788;
      uStack_7e0 = uVar4;
      uStack_7dc = uVar12;
      uStack_7d8 = uVar20;
      iStack_7d4 = iVar13;
      puStack_788 = auStack_68 + 0x60;
      __Unwind_SjLj_Register(auStack_814);
      if (cVar2 == '\0') {
        iStack_810 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(0x466);
        *(undefined4 *)PTR_DAT_0127f38c = uVar4;
        iStack_810 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar4;
        iStack_810 = 0xffffffff;
        uVar4 = func_0x00e8e864(0x80000262);
        *(undefined4 *)PTR_DAT_0127f414 = uVar4;
        iStack_810 = 0xffffffff;
        uVar4 = func_0x00e8e864(0x80000263);
        *(undefined4 *)PTR_DAT_0127f33c = uVar4;
        iStack_810 = 0xffffffff;
        uVar4 = func_0x00e8e864(0x80000264);
        *(undefined4 *)PTR_DAT_0127f2ec = uVar4;
        cRam0141ee24 = '\x01';
      }
      uVar12 = uStack_770;
      uVar7 = uStack_774;
      uVar20 = uStack_778;
      uVar4 = uStack_77c;
      uStack_830 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_82c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_828 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_834 = 0;
      if (*(char *)(iVar17 + 0x44) == '\x03') {
        if (*(int *)(iVar17 + 0x48) == 0) goto LAB_0027a8b4;
        iStack_810 = 0xffffffff;
        func_0x00e97d5c(&uStack_81c,8);
        iStack_810 = 0xffffffff;
        iStack_870 = iStack_780;
        uStack_86c = uStack_77c;
        uStack_868 = uStack_778;
        uStack_864 = uStack_774;
        uStack_860 = uStack_770;
        puStack_85c = puStack_818;
        iVar13 = (*(code *)*puStack_818)(uStack_81c,uStack_850,uStack_84c,uStack_848);
        if (iVar13 != 0) {
LAB_0027a742:
          uVar12 = 1;
          goto LAB_0027a880;
        }
      }
      else if (*(char *)(iVar17 + 0x44) == '\0') {
        if (*(int *)(iVar17 + 0x48) == 0) {
LAB_0027a8b4:
          iStack_810 = 0xffffffff;
          func_0x00e899f0();
        }
        else {
          iStack_810 = 0xffffffff;
          func_0x00e97d5c(&uStack_81c,8);
          iStack_810 = 0xffffffff;
          iStack_870 = iStack_780;
          uStack_86c = uVar4;
          uStack_868 = uVar20;
          uStack_864 = uVar7;
          uStack_860 = uVar12;
          puStack_85c = puStack_818;
          iVar13 = (*(code *)*puStack_818)(uStack_81c,uStack_850,uStack_84c,uStack_848);
          if (iVar13 != 0) goto LAB_0027a742;
          if (*(int *)(iVar17 + 0x40) == 0) goto LAB_0027a8b4;
          iStack_810 = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (&uStack_834,*(int *)(iVar17 + 0x40),*(undefined4 *)PTR_DAT_0127f414);
          puStack_858 = (undefined4 *)PTR_DAT_0127f2ec;
          puStack_854 = (undefined4 *)PTR_DAT_0127f33c;
          do {
            iStack_810 = 4;
            iVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                               (&uStack_834,*puStack_858);
            if (iVar13 != 1) {
              iVar13 = 0x67;
              uVar12 = 0;
              goto LAB_0027a828;
            }
            iStack_810 = 5;
            iVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                               (&uStack_834,*puStack_854);
            if (iVar13 == 0) {
              iStack_810 = 1;
              func_0x00e899f0();
            }
            iStack_810 = 2;
            func_0x00e97d5c(&uStack_824,8);
            iStack_810 = 3;
            iStack_870 = iStack_780;
            uStack_86c = uStack_77c;
            uStack_868 = uStack_778;
            uStack_864 = uStack_774;
            uStack_860 = uStack_770;
            puStack_85c = puStack_820;
            iVar13 = (*(code *)*puStack_820)(uStack_824,uStack_850,uStack_84c,uStack_848);
          } while (iVar13 == 0);
          uVar12 = 1;
          iVar13 = 0x8d;
LAB_0027a828:
          uVar7 = 0;
          iVar17 = -1;
          uStack_844 = uStack_834;
          uStack_840 = uStack_830;
          uStack_83c = uStack_82c;
          uStack_838 = uStack_828;
          iStack_810 = 0xffffffff;
          iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f38c);
          if (iVar6 != 0) {
            iStack_810 = 0xffffffff;
            func_0x00e97d9c(&uStack_81c,0,*(undefined4 *)PTR_DAT_0127c314);
            iStack_810 = 0xffffffff;
            (*(code *)*puStack_818)(uStack_81c);
            if ((iVar13 != 0x67) && (iVar13 == 0x8d)) goto LAB_0027a880;
            goto LAB_0027a87e;
          }
        }
        iStack_810 = iVar17;
        func_0x00e899f0();
        iStack_810 = 0xffffffff;
        __Unwind_SjLj_Resume();
        iStack_810 = 0xffffffff;
        uVar18 = func_0x00237844(uVar7);
        uVar14 = (uint)((ulonglong)uVar18 >> 0x20);
        iVar13 = (int)uVar18;
        iStack_87c = (int)&puStack_788 * 8;
        iVar6 = iVar17 * 0x80;
        uStack_874 = 0x27a8db;
        uStack_888 = uVar20;
        uStack_88c = uVar7;
        iStack_884 = iVar17;
        uStack_880 = uVar12;
        ppuStack_878 = &puStack_788;
        if (cRam0141ee28 == '\0') {
          uVar4 = func_0x00e8e7f8(0x150);
          *(undefined4 *)PTR_DAT_0127d394 = uVar4;
          cRam0141ee28 = '\x01';
        }
        if (uVar14 == *(uint *)(iVar13 + 0x48)) {
          uVar12 = (uint)*(byte *)(iVar13 + 0x44);
          if (uVar12 == 0) {
            *(undefined1 *)(iVar13 + 0x44) = 2;
            if (*(int *)(iVar13 + 8) == 0) goto LAB_0027aa8a;
            func_0x00e97d9c(&uStack_894,1,*(undefined4 *)PTR_DAT_0127d394);
            pcVar16 = (code *)*puStack_890;
            uVar4 = 0;
          }
          else {
            if (uVar12 != 3 || iVar6 != 2) {
              return uVar12;
            }
            *(undefined1 *)(iVar13 + 0x44) = 1;
            if (*(int *)(iVar13 + 8) == 0) goto LAB_0027aa8a;
            func_0x00e97d9c(&uStack_894,1,*(undefined4 *)PTR_DAT_0127d394);
            pcVar16 = (code *)*puStack_890;
            uVar4 = 1;
          }
          uVar12 = (*pcVar16)(uStack_894,iVar13,uVar4,0,0,puStack_890);
          return uVar12;
        }
        if (*(int *)(iVar13 + 0x40) != 0) {
          iVar17 = 0;
          do {
            func_0x00e97d5c(&uStack_894,0x14);
            uVar12 = (*(code *)*puStack_890)(uStack_894);
            if ((int)uVar12 <= iVar17) {
              return uVar12;
            }
            if (*(int *)(iVar13 + 0x40) == 0) break;
            func_0x00e97d5c(&uStack_894,0x1f);
            uVar12 = (*(code *)*puStack_890)(uStack_894,iVar17);
            if (uVar12 == uVar14) {
              if (iVar6 == 4) {
                if (*(int *)(iVar13 + 0x40) != 0) {
                  func_0x00e97d5c(&uStack_894,0x1f);
                  iVar6 = (*(code *)*puStack_890)(uStack_894,iVar17);
                  if (iVar6 != 0) {
                    if (*(byte *)(iVar6 + 0x6c) == 0) {
                      ClearActiveItem(iVar13);
                      uVar12 = SetActiveItem(iVar13,iVar17);
                      return uVar12;
                    }
                    return (uint)*(byte *)(iVar6 + 0x6c);
                  }
                }
              }
              else {
                if (iVar6 != 2) {
                  return uVar12;
                }
                SetSelection(iVar13,iVar17);
                if (*(int *)(iVar13 + 8) != 0) {
                  func_0x00e97d9c(&uStack_894,1,*(undefined4 *)PTR_DAT_0127d394);
                  uVar18 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
                  (*(code *)*puStack_890)(uStack_894,iVar13,3,(int)uVar18,0,puStack_890);
                  *(undefined1 *)(iVar13 + 0x44) = 2;
                  return 2;
                }
              }
              break;
            }
            iVar17 = iVar17 + 1;
          } while (*(int *)(iVar13 + 0x40) != 0);
        }
LAB_0027aa8a:
        uVar18 = func_0x00e899f0();
        uVar12 = UIPanelX::_ctor((int)uVar18,0);
        *(int *)((int)uVar18 + 0x3c) = (int)((ulonglong)uVar18 >> 0x20);
        return uVar12;
      }
LAB_0027a87e:
      uVar12 = 0;
LAB_0027a880:
      __Unwind_SjLj_Unregister(auStack_814);
      return uVar12;
    }
    break;
  case 1:
    if ((int)param_1[9] != 0) {
      uStack_90 = 0xffffffff;
      UIControl::get_Rect(&uStack_55c,(int)param_1[9],0);
      uStack_23c = uStack_55c;
      uStack_238 = uStack_558;
      uStack_234 = uStack_554;
      iStack_230 = iStack_550;
      uStack_90 = 0xffffffff;
      uVar5 = UnityEngine.Rect::get_y(&uStack_23c,0);
      uVar18 = FixedToFP(CONCAT44(extraout_s1,(int)param_1[0xb]),0,0,0,0x20);
      uVar18 = FloatVectorMult(uVar18,0x3f0000003f000000,2,0x20);
      if ((int)param_1[8] != 0) {
        uVar18 = FloatVectorAdd(CONCAT44(uVar5,uVar5),uVar18,2);
        uVar23 = CONCAT44(uVar7,_UNK_00278ee8);
        uVar19 = CONCAT44(uVar8,_UNK_00278eec);
        uStack_6cc = 1;
        iVar17 = 0;
        do {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_9c,0x14);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_98)(uStack_9c);
          if (iVar6 <= iVar17) goto code_r0x0027a4be;
          plVar11 = param_1;
          if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_9c,0x1f);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_98)(uStack_9c,iVar17);
          if (iVar6 == 0) goto code_r0x0027a4b2;
          uStack_90 = 0xffffffff;
          UIControl::set_Visible(iVar6,1,0);
          iVar6 = iVar17 + 1;
          iVar9 = (int)param_1[0xb] * iVar6;
          uVar21 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
          if (*(int *)((int)param_1 + 0x3c) == 0) {
            if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
            uStack_90 = 0xffffffff;
            func_0x00e97d5c(&uStack_9c,0x1f);
            uStack_90 = 0xffffffff;
            iVar9 = (*(code *)*puStack_98)(uStack_9c,iVar17);
            if (iVar9 == 0) goto code_r0x0027a4b2;
            uVar22 = FloatVectorAdd(uVar18,uVar21,2);
            uStack_90 = 0xffffffff;
            UIControl::get_Rect(&uStack_56c,iVar9,0);
            uStack_24c = uStack_56c;
            uStack_248 = uStack_568;
            uStack_244 = uStack_564;
            iStack_240 = iStack_560;
            uStack_90 = 0xffffffff;
            uVar7 = UnityEngine.Rect::get_y(&uStack_24c,0);
            uVar21 = FixedToFP(CONCAT44(extraout_s1_02,(int)param_1[0xb]),0,0,0,0x20);
            uVar21 = FloatVectorMult(uVar21,0x3f0000003f000000,2,0x20);
            uVar21 = FloatVectorAdd(CONCAT44(uVar7,uVar7),uVar21,2);
            if ((float)uVar21 < (float)uVar22) {
              if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              puStack_6c4 = (undefined4 *)(*(code *)*puStack_98)(uStack_9c,iVar17);
              if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              iStack_6c0 = iVar6;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              iVar6 = (*(code *)*puStack_98)(uStack_9c,iVar17);
              if (iVar6 == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UIControl::get_Rect(&uStack_57c,iVar6,0);
              uStack_25c = uStack_57c;
              uStack_258 = uStack_578;
              uStack_254 = uStack_574;
              iStack_250 = iStack_570;
              uStack_90 = 0xffffffff;
              puVar10 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_25c,0);
              if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              puStack_6c8 = puVar10;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              iVar6 = (*(code *)*puStack_98)(uStack_9c,iVar17);
              if (iVar6 == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UIControl::get_Rect(&uStack_58c,iVar6,0);
              uStack_26c = uStack_58c;
              uStack_268 = uStack_588;
              uStack_264 = uStack_584;
              iStack_260 = iStack_580;
              uStack_90 = 0xffffffff;
              plVar11 = (longlong *)UnityEngine.Rect::get_y(&uStack_26c,0);
              if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              iVar6 = (*(code *)*puStack_98)(uStack_9c,iVar17);
              if (iVar6 == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UIControl::get_Rect(&uStack_59c,iVar6,0);
              uStack_27c = uStack_59c;
              uStack_278 = uStack_598;
              uStack_274 = uStack_594;
              iStack_270 = iStack_590;
              uStack_90 = 0xffffffff;
              uVar7 = UnityEngine.Rect::get_width(&uStack_27c,0);
              if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              iVar6 = (*(code *)*puStack_98)(uStack_9c,iVar17);
              if (iVar6 == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UIControl::get_Rect(&lStack_5ac,iVar6,0);
              uVar21 = FloatVectorAdd(CONCAT44(plVar11,plVar11),uVar23,2);
              lStack_28c = lStack_5ac;
              uStack_284 = uStack_5a4;
              uStack_90 = 0xffffffff;
              iStack_780 = UnityEngine.Rect::get_height(&lStack_28c,0);
              uStack_90 = 0xffffffff;
              uStack_77c = 0;
              uStack_5bc = uVar4;
              uStack_5b8 = uVar12;
              uStack_5b4 = uVar20;
              iStack_5b0 = iVar13;
              UnityEngine.Rect::_ctor(&uStack_5bc,puStack_6c8,(int)uVar21,uVar7);
              plVar11 = &lStack_5ac;
              if (puStack_6c4 == (undefined4 *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              iStack_780 = iStack_5b0;
              UIComboBox.UIItemIcon::set_Rect(puStack_6c4,uStack_5bc,uStack_5b8,uStack_5b4);
              uStack_6cc = 0;
              iVar6 = iStack_6c0;
            }
            plVar11 = param_1;
            if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
            uStack_90 = 0xffffffff;
            func_0x00e97d5c(&uStack_9c,0x1f);
            uStack_90 = 0xffffffff;
            iVar9 = (*(code *)*puStack_98)(uStack_9c,iVar17);
            if (iVar9 == 0) goto code_r0x0027a4b2;
            uStack_90 = 0xffffffff;
            UIControl::get_Rect(&uStack_5cc,iVar9,0);
            uStack_29c = uStack_5cc;
            uStack_298 = uStack_5c8;
            uStack_294 = uStack_5c4;
            iStack_290 = iStack_5c0;
            uStack_90 = 0xffffffff;
            uVar7 = UnityEngine.Rect::get_y(&uStack_29c,0);
            uVar21 = FixedToFP(CONCAT44(extraout_s1_03,(int)param_1[0xb]),0,0,0,0x20);
            uVar21 = FloatVectorMult(uVar21,0x3f0000003f000000,2,0x20);
            uVar21 = FloatVectorAdd(CONCAT44(uVar7,uVar7),uVar21,2);
            if ((float)uVar22 <= (float)uVar21) {
              if ((int)param_1[8] != 0) {
                uStack_90 = 0xffffffff;
                func_0x00e97d5c(&uStack_9c,0x1f);
                uStack_90 = 0xffffffff;
                puVar10 = (undefined4 *)(*(code *)*puStack_98)(uStack_9c,iVar17);
                if ((int)param_1[8] != 0) {
                  uStack_90 = 0xffffffff;
                  puStack_6c4 = puVar10;
                  func_0x00e97d5c(&uStack_9c,0x1f);
                  uStack_90 = 0xffffffff;
                  iVar9 = (*(code *)*puStack_98)(uStack_9c,iVar17);
                  if (iVar9 != 0) {
                    uStack_90 = 0xffffffff;
                    iStack_6c0 = iVar6;
                    UIControl::get_Rect(&uStack_5dc,iVar9,0);
                    uStack_2ac = uStack_5dc;
                    uStack_2a8 = uStack_5d8;
                    uStack_2a4 = uStack_5d4;
                    iStack_2a0 = iStack_5d0;
                    uStack_90 = 0xffffffff;
                    puVar10 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_2ac,0);
                    if ((int)param_1[8] != 0) {
                      lVar1 = param_1[0xb];
                      uStack_90 = 0xffffffff;
                      func_0x00e97d5c(&uStack_9c,0x1f);
                      uStack_90 = 0xffffffff;
                      iVar6 = (*(code *)*puStack_98)(uStack_9c,iVar17);
                      if (iVar6 != 0) {
                        uStack_90 = 0xffffffff;
                        puStack_6c8 = puVar10;
                        UIControl::get_Rect(&uStack_5ec,iVar6,0);
                        uStack_2bc = uStack_5ec;
                        uStack_2b8 = uStack_5e8;
                        uStack_2b4 = uStack_5e4;
                        iStack_2b0 = iStack_5e0;
                        uStack_90 = 0xffffffff;
                        plVar11 = (longlong *)UnityEngine.Rect::get_width(&uStack_2bc,0);
                        if ((int)param_1[8] != 0) {
                          uStack_90 = 0xffffffff;
                          func_0x00e97d5c(&uStack_9c,0x1f);
                          uStack_90 = 0xffffffff;
                          iVar17 = (*(code *)*puStack_98)(uStack_9c,iVar17);
                          if (iVar17 != 0) {
                            uStack_90 = 0xffffffff;
                            UIControl::get_Rect(&lStack_5fc,iVar17,0);
                            uVar21 = FixedToFP(CONCAT44((int)lVar1,(int)lVar1),0,0,0,0x20);
                            uVar21 = FloatVectorMult(uVar21,0xbf000000bf000000,2,0x20);
                            lStack_2cc = lStack_5fc;
                            uStack_2c4 = uStack_5f4;
                            uVar21 = FloatVectorAdd(uVar22,uVar21,2);
                            uStack_90 = 0xffffffff;
                            iStack_780 = UnityEngine.Rect::get_height(&lStack_2cc,0);
                            uStack_90 = 0xffffffff;
                            uStack_77c = 0;
                            uStack_60c = uVar4;
                            uStack_608 = uVar12;
                            uStack_604 = uVar20;
                            iStack_600 = iVar13;
                            UnityEngine.Rect::_ctor(&uStack_60c,puStack_6c8,(int)uVar21,plVar11);
                            if (puStack_6c4 != (undefined4 *)0x0) {
                              uStack_90 = 0xffffffff;
                              iStack_780 = iStack_600;
                              UIComboBox.UIItemIcon::set_Rect
                                        (puStack_6c4,uStack_60c,uStack_608,uStack_604);
                              goto code_r0x00279820;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              goto code_r0x0027a4b2;
            }
          }
          else {
            if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
            uStack_90 = 0xffffffff;
            func_0x00e97d5c(&uStack_9c,0x1f);
            uStack_90 = 0xffffffff;
            iVar9 = (*(code *)*puStack_98)(uStack_9c,iVar17);
            if (iVar9 == 0) goto code_r0x0027a4b2;
            uVar22 = FloatVectorSub(uVar18,uVar21,2,0x20);
            uStack_90 = 0xffffffff;
            UIControl::get_Rect(&uStack_61c,iVar9,0);
            uStack_2dc = uStack_61c;
            uStack_2d8 = uStack_618;
            uStack_2d4 = uStack_614;
            iStack_2d0 = iStack_610;
            uStack_90 = 0xffffffff;
            uVar7 = UnityEngine.Rect::get_y(&uStack_2dc,0);
            uVar21 = FixedToFP(CONCAT44(extraout_s1_00,(int)param_1[0xb]),0,0,0,0x20);
            uVar21 = FloatVectorMult(uVar21,0x3f0000003f000000,2,0x20);
            uVar21 = FloatVectorAdd(CONCAT44(uVar7,uVar7),uVar21,2);
            if ((float)uVar22 < (float)uVar21) {
              if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              puVar10 = (undefined4 *)(*(code *)*puStack_98)(uStack_9c,iVar17);
              if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              puStack_6c4 = puVar10;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              iVar9 = (*(code *)*puStack_98)(uStack_9c,iVar17);
              if (iVar9 == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              iStack_6c0 = iVar6;
              UIControl::get_Rect(&uStack_62c,iVar9,0);
              uStack_2ec = uStack_62c;
              uStack_2e8 = uStack_628;
              uStack_2e4 = uStack_624;
              iStack_2e0 = iStack_620;
              uStack_90 = 0xffffffff;
              puVar10 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_2ec,0);
              if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              puStack_6c8 = puVar10;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              iVar6 = (*(code *)*puStack_98)(uStack_9c,iVar17);
              if (iVar6 == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UIControl::get_Rect(&uStack_63c,iVar6,0);
              uStack_2fc = uStack_63c;
              uStack_2f8 = uStack_638;
              uStack_2f4 = uStack_634;
              iStack_2f0 = iStack_630;
              uStack_90 = 0xffffffff;
              uVar7 = UnityEngine.Rect::get_y(&uStack_2fc,0);
              if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              iVar6 = (*(code *)*puStack_98)(uStack_9c,iVar17);
              if (iVar6 == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UIControl::get_Rect(&uStack_64c,iVar6,0);
              uStack_30c = uStack_64c;
              uStack_308 = uStack_648;
              uStack_304 = uStack_644;
              iStack_300 = iStack_640;
              uStack_90 = 0xffffffff;
              plVar11 = (longlong *)UnityEngine.Rect::get_width(&uStack_30c,0);
              if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              iVar6 = (*(code *)*puStack_98)(uStack_9c,iVar17);
              if (iVar6 == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UIControl::get_Rect(&lStack_65c,iVar6,0);
              uVar21 = FloatVectorAdd(CONCAT44(uVar7,uVar7),uVar19,2);
              lStack_31c = lStack_65c;
              uStack_314 = uStack_654;
              uStack_90 = 0xffffffff;
              iStack_780 = UnityEngine.Rect::get_height(&lStack_31c,0);
              uStack_90 = 0xffffffff;
              uStack_77c = 0;
              uStack_66c = uVar4;
              uStack_668 = uVar12;
              uStack_664 = uVar20;
              iStack_660 = iVar13;
              UnityEngine.Rect::_ctor(&uStack_66c,puStack_6c8,(int)uVar21,plVar11);
              if (puStack_6c4 == (undefined4 *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              iStack_780 = iStack_660;
              UIComboBox.UIItemIcon::set_Rect(puStack_6c4,uStack_66c,uStack_668,uStack_664);
              uStack_6cc = 0;
              iVar6 = iStack_6c0;
            }
            plVar11 = param_1;
            if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
            uStack_90 = 0xffffffff;
            func_0x00e97d5c(&uStack_9c,0x1f);
            uStack_90 = 0xffffffff;
            iVar9 = (*(code *)*puStack_98)(uStack_9c,iVar17);
            if (iVar9 == 0) goto code_r0x0027a4b2;
            uStack_90 = 0xffffffff;
            UIControl::get_Rect(&uStack_67c,iVar9,0);
            uStack_32c = uStack_67c;
            uStack_328 = uStack_678;
            uStack_324 = uStack_674;
            iStack_320 = iStack_670;
            uStack_90 = 0xffffffff;
            uVar7 = UnityEngine.Rect::get_y(&uStack_32c,0);
            uVar21 = FixedToFP(CONCAT44(extraout_s1_01,(int)param_1[0xb]),0,0,0,0x20);
            uVar21 = FloatVectorMult(uVar21,0x3f0000003f000000,2,0x20);
            uVar21 = FloatVectorAdd(CONCAT44(uVar7,uVar7),uVar21,2);
            if ((float)uVar21 <= (float)uVar22) {
              if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              puVar10 = (undefined4 *)(*(code *)*puStack_98)(uStack_9c,iVar17);
              if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              puStack_6c4 = puVar10;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              iVar9 = (*(code *)*puStack_98)(uStack_9c,iVar17);
              if (iVar9 == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UIControl::get_Rect(&uStack_68c,iVar9,0);
              uStack_33c = uStack_68c;
              uStack_338 = uStack_688;
              uStack_334 = uStack_684;
              iStack_330 = iStack_680;
              uStack_90 = 0xffffffff;
              puVar10 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_33c,0);
              if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
              lVar1 = param_1[0xb];
              uStack_90 = 0xffffffff;
              puStack_6c8 = puVar10;
              iStack_6c0 = iVar6;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              iVar6 = (*(code *)*puStack_98)(uStack_9c,iVar17);
              if (iVar6 == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UIControl::get_Rect(&uStack_69c,iVar6,0);
              uStack_34c = uStack_69c;
              uStack_348 = uStack_698;
              uStack_344 = uStack_694;
              iStack_340 = iStack_690;
              uStack_90 = 0xffffffff;
              uVar7 = UnityEngine.Rect::get_width(&uStack_34c,0);
              if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              iVar17 = (*(code *)*puStack_98)(uStack_9c,iVar17);
              if (iVar17 == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UIControl::get_Rect(&lStack_6ac,iVar17,0);
              uVar21 = FixedToFP(CONCAT44((int)lVar1,(int)lVar1),0,0,0,0x20);
              uVar21 = FloatVectorMult(uVar21,0xbf000000bf000000,2,0x20);
              lStack_35c = lStack_6ac;
              uStack_354 = uStack_6a4;
              uVar21 = FloatVectorAdd(uVar22,uVar21,2);
              uStack_90 = 0xffffffff;
              iStack_780 = UnityEngine.Rect::get_height(&lStack_35c,0);
              uStack_90 = 0xffffffff;
              uStack_77c = 0;
              uStack_6bc = uVar4;
              uStack_6b8 = uVar12;
              uStack_6b4 = uVar20;
              iStack_6b0 = iVar13;
              UnityEngine.Rect::_ctor(&uStack_6bc,puStack_6c8,(int)uVar21,uVar7);
              plVar11 = &lStack_6ac;
              if (puStack_6c4 == (undefined4 *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              iStack_780 = iStack_6b0;
              UIComboBox.UIItemIcon::set_Rect(puStack_6c4,uStack_6bc,uStack_6b8,uStack_6b4);
code_r0x00279820:
              iVar6 = iStack_6c0;
            }
          }
          iVar17 = iVar6;
        } while ((int)param_1[8] != 0);
      }
code_r0x0027a196:
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      goto code_r0x0027a19e;
    }
    break;
  case 2:
    if ((int)param_1[9] != 0) {
      uStack_90 = 0xffffffff;
      UIControl::get_Rect(&uStack_3ec,(int)param_1[9],0);
      uStack_10c = uStack_3ec;
      uStack_108 = uStack_3e8;
      uStack_104 = uStack_3e4;
      iStack_100 = iStack_3e0;
      uStack_90 = 0xffffffff;
      uVar5 = UnityEngine.Rect::get_y(&uStack_10c,0);
      uVar18 = FixedToFP(CONCAT44(extraout_s1_04,(int)param_1[0xb]),0,0,0,0x20);
      uVar18 = FloatVectorMult(uVar18,0x3f0000003f000000,2,0x20);
      if ((int)param_1[8] != 0) {
        uVar18 = FloatVectorAdd(CONCAT44(uVar5,uVar5),uVar18,2);
        uStack_6cc = 1;
        uVar23 = CONCAT44(uVar7,_UNK_0027983c);
        uVar19 = CONCAT44(uVar8,_UNK_00279840);
        iVar17 = -1;
        iVar6 = 0;
        do {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_9c,0x14);
          uStack_90 = 0xffffffff;
          iVar9 = (*(code *)*puStack_98)(uStack_9c);
          if (iVar9 <= iVar6) {
            if ((uStack_6cc & 1) == 0) goto LAB_0027a572;
            uVar3 = 3;
            goto code_r0x0027a4d4;
          }
          plVar11 = param_1;
          if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_9c,0x1f);
          uStack_90 = 0xffffffff;
          iVar9 = (*(code *)*puStack_98)(uStack_9c,iVar6);
          if (iVar9 == 0) goto code_r0x0027a4b2;
          uStack_90 = 0xffffffff;
          UIControl::set_Enable(iVar9,0,0);
          if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
          iVar15 = *(int *)((int)param_1 + 0x3c);
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_9c,0x14);
          uStack_90 = 0xffffffff;
          iVar9 = (*(code *)*puStack_98)(uStack_9c);
          iVar9 = (int)param_1[0xb] * (iVar9 + iVar17);
          uVar21 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
          if (iVar15 == 0) {
            if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
            uStack_90 = 0xffffffff;
            func_0x00e97d5c(&uStack_9c,0x1f);
            uStack_90 = 0xffffffff;
            iVar9 = (*(code *)*puStack_98)(uStack_9c,iVar6);
            if (iVar9 == 0) goto code_r0x0027a4b2;
            uVar22 = FloatVectorSub(uVar18,uVar21,2,0x20);
            uStack_90 = 0xffffffff;
            UIControl::get_Rect(&uStack_3fc,iVar9,0);
            uStack_11c = uStack_3fc;
            uStack_118 = uStack_3f8;
            uStack_114 = uStack_3f4;
            iStack_110 = iStack_3f0;
            uStack_90 = 0xffffffff;
            uVar7 = UnityEngine.Rect::get_y(&uStack_11c,0);
            uVar21 = FixedToFP(CONCAT44(extraout_s1_07,(int)param_1[0xb]),0,0,0,0x20);
            uVar21 = FloatVectorMult(uVar21,0x3f0000003f000000,2,0x20);
            uVar21 = FloatVectorAdd(CONCAT44(uVar7,uVar7),uVar21,2);
            if ((float)uVar22 < (float)uVar21) {
              if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              puVar10 = (undefined4 *)(*(code *)*puStack_98)(uStack_9c,iVar6);
              if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              puStack_6c4 = puVar10;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              iVar9 = (*(code *)*puStack_98)(uStack_9c,iVar6);
              if (iVar9 == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UIControl::get_Rect(&uStack_40c,iVar9,0);
              uStack_12c = uStack_40c;
              uStack_128 = uStack_408;
              uStack_124 = uStack_404;
              iStack_120 = iStack_400;
              uStack_90 = 0xffffffff;
              puVar10 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_12c,0);
              if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              puStack_6c8 = puVar10;
              iStack_6c0 = iVar17;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              iVar17 = (*(code *)*puStack_98)(uStack_9c,iVar6);
              if (iVar17 == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UIControl::get_Rect(&uStack_41c,iVar17,0);
              uStack_13c = uStack_41c;
              uStack_138 = uStack_418;
              uStack_134 = uStack_414;
              iStack_130 = iStack_410;
              uStack_90 = 0xffffffff;
              uVar7 = UnityEngine.Rect::get_y(&uStack_13c,0);
              if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              iVar17 = (*(code *)*puStack_98)(uStack_9c,iVar6);
              if (iVar17 == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UIControl::get_Rect(&uStack_42c,iVar17,0);
              uStack_14c = uStack_42c;
              uStack_148 = uStack_428;
              uStack_144 = uStack_424;
              iStack_140 = iStack_420;
              uStack_90 = 0xffffffff;
              plVar11 = (longlong *)UnityEngine.Rect::get_width(&uStack_14c,0);
              if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              iVar17 = (*(code *)*puStack_98)(uStack_9c,iVar6);
              if (iVar17 == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UIControl::get_Rect(&lStack_43c,iVar17,0);
              uVar21 = FloatVectorAdd(CONCAT44(uVar7,uVar7),uVar23,2);
              lStack_15c = lStack_43c;
              uStack_154 = uStack_434;
              uStack_90 = 0xffffffff;
              iStack_780 = UnityEngine.Rect::get_height(&lStack_15c,0);
              uStack_90 = 0xffffffff;
              uStack_77c = 0;
              uStack_44c = uVar4;
              uStack_448 = uVar12;
              uStack_444 = uVar20;
              iStack_440 = iVar13;
              UnityEngine.Rect::_ctor(&uStack_44c,puStack_6c8,(int)uVar21,plVar11);
              if (puStack_6c4 == (undefined4 *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              iStack_780 = iStack_440;
              UIComboBox.UIItemIcon::set_Rect(puStack_6c4,uStack_44c,uStack_448,uStack_444);
              uStack_6cc = 0;
              iVar17 = iStack_6c0;
            }
            plVar11 = param_1;
            if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
            uStack_90 = 0xffffffff;
            func_0x00e97d5c(&uStack_9c,0x1f);
            uStack_90 = 0xffffffff;
            iVar9 = (*(code *)*puStack_98)(uStack_9c,iVar6);
            if (iVar9 == 0) goto code_r0x0027a4b2;
            uStack_90 = 0xffffffff;
            UIControl::get_Rect(&uStack_45c,iVar9,0);
            uStack_16c = uStack_45c;
            uStack_168 = uStack_458;
            uStack_164 = uStack_454;
            iStack_160 = iStack_450;
            uStack_90 = 0xffffffff;
            uVar7 = UnityEngine.Rect::get_y(&uStack_16c,0);
            uVar21 = FixedToFP(CONCAT44(extraout_s1_08,(int)param_1[0xb]),0,0,0,0x20);
            uVar21 = FloatVectorMult(uVar21,0x3f0000003f000000,2,0x20);
            uVar21 = FloatVectorAdd(CONCAT44(uVar7,uVar7),uVar21,2);
            if ((float)uVar21 <= (float)uVar22) {
              if ((int)param_1[8] != 0) {
                uStack_90 = 0xffffffff;
                func_0x00e97d5c(&uStack_9c,0x1f);
                uStack_90 = 0xffffffff;
                puVar10 = (undefined4 *)(*(code *)*puStack_98)(uStack_9c,iVar6);
                if ((int)param_1[8] != 0) {
                  uStack_90 = 0xffffffff;
                  puStack_6c4 = puVar10;
                  func_0x00e97d5c(&uStack_9c,0x1f);
                  uStack_90 = 0xffffffff;
                  iVar9 = (*(code *)*puStack_98)(uStack_9c,iVar6);
                  if (iVar9 != 0) {
                    uStack_90 = 0xffffffff;
                    iStack_6c0 = iVar17;
                    UIControl::get_Rect(&uStack_46c,iVar9,0);
                    uStack_17c = uStack_46c;
                    uStack_178 = uStack_468;
                    uStack_174 = uStack_464;
                    iStack_170 = iStack_460;
                    uStack_90 = 0xffffffff;
                    puVar10 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_17c,0);
                    if ((int)param_1[8] != 0) {
                      lVar1 = param_1[0xb];
                      uStack_90 = 0xffffffff;
                      puStack_6c8 = puVar10;
                      func_0x00e97d5c(&uStack_9c,0x1f);
                      uStack_90 = 0xffffffff;
                      iVar17 = (*(code *)*puStack_98)(uStack_9c,iVar6);
                      if (iVar17 != 0) {
                        uStack_90 = 0xffffffff;
                        UIControl::get_Rect(&uStack_47c,iVar17,0);
                        uStack_18c = uStack_47c;
                        uStack_188 = uStack_478;
                        uStack_184 = uStack_474;
                        iStack_180 = iStack_470;
                        uStack_90 = 0xffffffff;
                        uVar7 = UnityEngine.Rect::get_width(&uStack_18c,0);
                        if ((int)param_1[8] != 0) {
                          uStack_90 = 0xffffffff;
                          func_0x00e97d5c(&uStack_9c,0x1f);
                          uStack_90 = 0xffffffff;
                          iVar17 = (*(code *)*puStack_98)(uStack_9c,iVar6);
                          if (iVar17 != 0) {
                            uStack_90 = 0xffffffff;
                            UIControl::get_Rect(&lStack_48c,iVar17,0);
                            uVar21 = FixedToFP(CONCAT44((int)lVar1,(int)lVar1),0,0,0,0x20);
                            uVar21 = FloatVectorMult(uVar21,0xbf000000bf000000,2,0x20);
                            lStack_19c = lStack_48c;
                            uStack_194 = uStack_484;
                            uVar21 = FloatVectorAdd(uVar22,uVar21,2);
                            uStack_90 = 0xffffffff;
                            iStack_780 = UnityEngine.Rect::get_height(&lStack_19c,0);
                            uStack_90 = 0xffffffff;
                            uStack_77c = 0;
                            uStack_49c = uVar4;
                            uStack_498 = uVar12;
                            uStack_494 = uVar20;
                            iStack_490 = iVar13;
                            UnityEngine.Rect::_ctor(&uStack_49c,puStack_6c8,(int)uVar21,uVar7);
                            if (puStack_6c4 != (undefined4 *)0x0) {
                              puVar10 = &uStack_49c;
                              goto code_r0x0027a172;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              goto code_r0x0027a4b2;
            }
          }
          else {
            if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
            uStack_90 = 0xffffffff;
            func_0x00e97d5c(&uStack_9c,0x1f);
            uStack_90 = 0xffffffff;
            iVar9 = (*(code *)*puStack_98)(uStack_9c,iVar6);
            if (iVar9 == 0) goto code_r0x0027a4b2;
            uVar22 = FloatVectorAdd(uVar18,uVar21,2);
            uStack_90 = 0xffffffff;
            UIControl::get_Rect(&uStack_4ac,iVar9,0);
            uStack_1ac = uStack_4ac;
            uStack_1a8 = uStack_4a8;
            uStack_1a4 = uStack_4a4;
            iStack_1a0 = iStack_4a0;
            uStack_90 = 0xffffffff;
            uVar7 = UnityEngine.Rect::get_y(&uStack_1ac,0);
            uVar21 = FixedToFP(CONCAT44(extraout_s1_05,(int)param_1[0xb]),0,0,0,0x20);
            uVar21 = FloatVectorMult(uVar21,0x3f0000003f000000,2,0x20);
            uVar21 = FloatVectorAdd(CONCAT44(uVar7,uVar7),uVar21,2);
            if ((float)uVar21 < (float)uVar22) {
              if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              puVar10 = (undefined4 *)(*(code *)*puStack_98)(uStack_9c,iVar6);
              if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              puStack_6c4 = puVar10;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              iVar9 = (*(code *)*puStack_98)(uStack_9c,iVar6);
              if (iVar9 == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UIControl::get_Rect(&uStack_4bc,iVar9,0);
              uStack_1bc = uStack_4bc;
              uStack_1b8 = uStack_4b8;
              uStack_1b4 = uStack_4b4;
              iStack_1b0 = iStack_4b0;
              uStack_90 = 0xffffffff;
              puVar10 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_1bc,0);
              if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              puStack_6c8 = puVar10;
              iStack_6c0 = iVar17;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              iVar17 = (*(code *)*puStack_98)(uStack_9c,iVar6);
              if (iVar17 == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UIControl::get_Rect(&uStack_4cc,iVar17,0);
              uStack_1cc = uStack_4cc;
              uStack_1c8 = uStack_4c8;
              uStack_1c4 = uStack_4c4;
              iStack_1c0 = iStack_4c0;
              uStack_90 = 0xffffffff;
              uVar7 = UnityEngine.Rect::get_y(&uStack_1cc,0);
              if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              iVar17 = (*(code *)*puStack_98)(uStack_9c,iVar6);
              if (iVar17 == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UIControl::get_Rect(&uStack_4dc,iVar17,0);
              uStack_1dc = uStack_4dc;
              uStack_1d8 = uStack_4d8;
              uStack_1d4 = uStack_4d4;
              iStack_1d0 = iStack_4d0;
              uStack_90 = 0xffffffff;
              plVar11 = (longlong *)UnityEngine.Rect::get_width(&uStack_1dc,0);
              if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              iVar17 = (*(code *)*puStack_98)(uStack_9c,iVar6);
              if (iVar17 == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UIControl::get_Rect(&lStack_4ec,iVar17,0);
              uVar21 = FloatVectorAdd(CONCAT44(uVar7,uVar7),uVar19,2);
              lStack_1ec = lStack_4ec;
              uStack_1e4 = uStack_4e4;
              uStack_90 = 0xffffffff;
              iStack_780 = UnityEngine.Rect::get_height(&lStack_1ec,0);
              uStack_90 = 0xffffffff;
              uStack_77c = 0;
              uStack_4fc = uVar4;
              uStack_4f8 = uVar12;
              uStack_4f4 = uVar20;
              iStack_4f0 = iVar13;
              UnityEngine.Rect::_ctor(&uStack_4fc,puStack_6c8,(int)uVar21,plVar11);
              if (puStack_6c4 == (undefined4 *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              iStack_780 = iStack_4f0;
              UIComboBox.UIItemIcon::set_Rect(puStack_6c4,uStack_4fc,uStack_4f8,uStack_4f4);
              uStack_6cc = 0;
              iVar17 = iStack_6c0;
            }
            plVar11 = param_1;
            if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
            uStack_90 = 0xffffffff;
            func_0x00e97d5c(&uStack_9c,0x1f);
            uStack_90 = 0xffffffff;
            iVar9 = (*(code *)*puStack_98)(uStack_9c,iVar6);
            if (iVar9 == 0) goto code_r0x0027a4b2;
            uStack_90 = 0xffffffff;
            UIControl::get_Rect(&uStack_50c,iVar9,0);
            uStack_1fc = uStack_50c;
            uStack_1f8 = uStack_508;
            uStack_1f4 = uStack_504;
            iStack_1f0 = iStack_500;
            uStack_90 = 0xffffffff;
            uVar7 = UnityEngine.Rect::get_y(&uStack_1fc,0);
            uVar21 = FixedToFP(CONCAT44(extraout_s1_06,(int)param_1[0xb]),0,0,0,0x20);
            uVar21 = FloatVectorMult(uVar21,0x3f0000003f000000,2,0x20);
            uVar21 = FloatVectorAdd(CONCAT44(uVar7,uVar7),uVar21,2);
            if ((float)uVar22 <= (float)uVar21) {
              if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              puStack_6c4 = (undefined4 *)(*(code *)*puStack_98)(uStack_9c,iVar6);
              if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              iVar9 = (*(code *)*puStack_98)(uStack_9c,iVar6);
              if (iVar9 == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UIControl::get_Rect(&uStack_51c,iVar9,0);
              uStack_20c = uStack_51c;
              uStack_208 = uStack_518;
              uStack_204 = uStack_514;
              iStack_200 = iStack_510;
              uStack_90 = 0xffffffff;
              puStack_6c8 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_20c,0);
              if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
              lVar1 = param_1[0xb];
              uStack_90 = 0xffffffff;
              iStack_6c0 = iVar17;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              iVar17 = (*(code *)*puStack_98)(uStack_9c,iVar6);
              if (iVar17 == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UIControl::get_Rect(&uStack_52c,iVar17,0);
              uStack_21c = uStack_52c;
              uStack_218 = uStack_528;
              uStack_214 = uStack_524;
              iStack_210 = iStack_520;
              uStack_90 = 0xffffffff;
              uVar7 = UnityEngine.Rect::get_width(&uStack_21c,0);
              if ((int)param_1[8] == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              iVar17 = (*(code *)*puStack_98)(uStack_9c,iVar6);
              if (iVar17 == 0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UIControl::get_Rect(&lStack_53c,iVar17,0);
              uVar21 = FixedToFP(CONCAT44((int)lVar1,(int)lVar1),0,0,0,0x20);
              uVar21 = FloatVectorMult(uVar21,0xbf000000bf000000,2,0x20);
              lStack_22c = lStack_53c;
              uStack_224 = uStack_534;
              uVar21 = FloatVectorAdd(uVar22,uVar21,2);
              uStack_90 = 0xffffffff;
              iStack_780 = UnityEngine.Rect::get_height(&lStack_22c,0);
              uStack_90 = 0xffffffff;
              uStack_77c = 0;
              uStack_54c = uVar4;
              uStack_548 = uVar12;
              uStack_544 = uVar20;
              iStack_540 = iVar13;
              UnityEngine.Rect::_ctor(&uStack_54c,puStack_6c8,(int)uVar21,uVar7);
              if (puStack_6c4 == (undefined4 *)0x0) goto code_r0x0027a4b2;
              puVar10 = &uStack_54c;
code_r0x0027a172:
              iStack_780 = puVar10[3];
              uStack_90 = 0xffffffff;
              UIComboBox.UIItemIcon::set_Rect(puStack_6c4,*puVar10,puVar10[1],puVar10[2]);
              iVar17 = iStack_6c0;
            }
          }
          iVar17 = iVar17 + -1;
          iVar6 = iVar6 + 1;
        } while ((int)param_1[8] != 0);
      }
      goto code_r0x0027a196;
    }
    break;
  case 3:
code_r0x0027a19e:
    plVar11 = param_1;
    if ((int)param_1[8] != 0) {
      iStack_6c0 = -1;
      iVar17 = 0;
      do {
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_9c,0x14);
        uStack_90 = 0xffffffff;
        iVar6 = (*(code *)*puStack_98)(uStack_9c);
        if (iVar6 <= iVar17) goto LAB_0027a572;
        plVar11 = param_1;
        if ((int)param_1[8] == 0) break;
        iVar15 = *(int *)((int)param_1 + 0x3c);
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_9c,0x1f);
        uStack_90 = 0xffffffff;
        iVar6 = (*(code *)*puStack_98)(uStack_9c,iVar17);
        iVar9 = (int)param_1[9];
        if (iVar9 == 0) break;
        if (iVar15 == 0) {
          uStack_90 = 0xffffffff;
          UIControl::get_Rect(&uStack_37c,iVar9,0);
          uStack_bc = uStack_37c;
          uStack_b8 = uStack_378;
          uStack_b4 = uStack_374;
          iStack_b0 = iStack_370;
          uStack_90 = 0xffffffff;
          puVar10 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_bc,0);
          if ((int)param_1[9] == 0) break;
          uStack_90 = 0xffffffff;
          puStack_6c4 = puVar10;
          UIControl::get_Rect(&uStack_38c,(int)param_1[9],0);
          uStack_cc = uStack_38c;
          uStack_c8 = uStack_388;
          uStack_c4 = uStack_384;
          iStack_c0 = iStack_380;
          uStack_90 = 0xffffffff;
          plVar11 = (longlong *)UnityEngine.Rect::get_y(&uStack_cc,0);
          if ((int)param_1[9] == 0) break;
          uStack_90 = 0xffffffff;
          UIControl::get_Rect(&uStack_39c,(int)param_1[9],0);
          uStack_dc = uStack_39c;
          uStack_d8 = uStack_398;
          uStack_d4 = uStack_394;
          iStack_d0 = iStack_390;
          uStack_90 = 0xffffffff;
          uVar7 = UnityEngine.Rect::get_height(&uStack_dc,0);
          if ((int)param_1[8] == 0) break;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_9c,0x14);
          uStack_90 = 0xffffffff;
          iVar9 = (*(code *)*puStack_98)(uStack_9c);
          uVar23 = FloatVectorAdd(CONCAT44(plVar11,plVar11),CONCAT44(uVar7,uVar7),2);
          iVar15 = (int)param_1[0xb];
          uVar18 = FixedToFP(CONCAT44(extraout_s1_10,*(undefined4 *)((int)param_1 + 0x54)),0,0,0,
                             0x20);
          iVar9 = iVar15 * (iVar9 + iStack_6c0 + 1);
          uStack_90 = 0xffffffff;
          uVar19 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
          uStack_77c = 0;
          uVar19 = FloatVectorSub(uVar23,uVar19,2,0x20);
          uVar23 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
          iStack_780 = (int)uVar23;
          uStack_3ac = uVar4;
          uStack_3a8 = uVar12;
          uStack_3a4 = uVar20;
          iStack_3a0 = iVar13;
          UnityEngine.Rect::_ctor(iStack_780,&uStack_3ac,puStack_6c4,(int)uVar19,(int)uVar18);
          plVar11 = param_1;
          if (iVar6 == 0) break;
          iStack_780 = iStack_3a0;
          uVar7 = uStack_3ac;
          uVar14 = uStack_3a8;
          uVar8 = uStack_3a4;
        }
        else {
          uStack_90 = 0xffffffff;
          UIControl::get_Rect(&uStack_3bc,iVar9,0);
          uStack_ec = uStack_3bc;
          uStack_e8 = uStack_3b8;
          uStack_e4 = uStack_3b4;
          iStack_e0 = iStack_3b0;
          uStack_90 = 0xffffffff;
          uVar7 = UnityEngine.Rect::get_x(&uStack_ec,0);
          if ((int)param_1[9] == 0) break;
          uStack_90 = 0xffffffff;
          UIControl::get_Rect(&uStack_3cc,(int)param_1[9],0);
          uStack_fc = uStack_3cc;
          uStack_f8 = uStack_3c8;
          uStack_f4 = uStack_3c4;
          iStack_f0 = iStack_3c0;
          uStack_90 = 0xffffffff;
          uVar8 = UnityEngine.Rect::get_y(&uStack_fc,0);
          if ((int)param_1[8] == 0) break;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_9c,0x14);
          uStack_90 = 0xffffffff;
          iVar9 = (*(code *)*puStack_98)(uStack_9c);
          iVar15 = (int)param_1[0xb];
          iVar9 = iVar15 * (iVar9 + iStack_6c0);
          uVar18 = FixedToFP(CONCAT44(extraout_s1_09,*(undefined4 *)((int)param_1 + 0x54)),0,0,0,
                             0x20);
          uStack_90 = 0xffffffff;
          uVar23 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
          uStack_77c = 0;
          uVar19 = FloatVectorAdd(CONCAT44(uVar8,uVar8),uVar23,2);
          uVar23 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
          iStack_780 = (int)uVar23;
          uStack_3dc = uVar4;
          uStack_3d8 = uVar12;
          uStack_3d4 = uVar20;
          iStack_3d0 = iVar13;
          UnityEngine.Rect::_ctor(iStack_780,&uStack_3dc,uVar7,(int)uVar19,(int)uVar18);
          if (iVar6 == 0) break;
          iStack_780 = iStack_3d0;
          uVar7 = uStack_3dc;
          uVar14 = uStack_3d8;
          uVar8 = uStack_3d4;
        }
        uStack_90 = 0xffffffff;
        UIComboBox.UIItemIcon::set_Rect(iVar6,uVar7,uVar14,uVar8);
        plVar11 = param_1;
        if ((int)param_1[8] == 0) break;
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_9c,0x1f);
        uStack_90 = 0xffffffff;
        iVar6 = (*(code *)*puStack_98)(uStack_9c,iVar17);
        if (iVar6 == 0) break;
        iStack_780 = (int)param_1[0xd];
        uStack_90 = 0xffffffff;
        UIComboBox.UIItemIcon::SetClip
                  (iVar6,*(undefined4 *)((int)param_1 + 0x5c),(int)param_1[0xc],
                   *(undefined4 *)((int)param_1 + 100));
        if ((int)param_1[8] == 0) break;
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_9c,0x1f);
        uStack_90 = 0xffffffff;
        iVar6 = (*(code *)*puStack_98)(uStack_9c,iVar17);
        if (iVar6 == 0) break;
        uStack_90 = 0xffffffff;
        UIControl::set_Visible(iVar6,0,0);
        if ((int)param_1[8] == 0) break;
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_9c,0x1f);
        uStack_90 = 0xffffffff;
        iVar6 = (*(code *)*puStack_98)(uStack_9c,iVar17);
        if (iVar6 == 0) break;
        uStack_90 = 0xffffffff;
        UIControl::set_Enable(iVar6,0,0);
        iVar17 = iVar17 + 1;
        iStack_6c0 = iStack_6c0 + -1;
      } while ((int)param_1[8] != 0);
    }
    break;
  default:
    goto LAB_0027a572;
  }
code_r0x0027a4b2:
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  param_1 = plVar11;
code_r0x0027a4be:
  if ((uStack_6cc & 1) != 0) {
    uVar3 = 0;
code_r0x0027a4d4:
    *(undefined1 *)((int)param_1 + 0x44) = uVar3;
  }
LAB_0027a572:
  uVar12 = __Unwind_SjLj_Unregister(auStack_94);
  return uVar12;
}



// bool UIComboBox__HandleInput (UIComboBox_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x2765bc

uint UIComboBox::HandleInput
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               uint param_9)

{
  undefined1 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  undefined8 uVar10;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  uint uStack_100;
  int iStack_fc;
  undefined1 *puStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  uint uStack_e0;
  undefined4 *puStack_dc;
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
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
  int iStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141ee24;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_f0;
  iStack_78 = iRam0027a8dc + 0x27a5fa;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0027a8e0 | 1) + 0x27a612;
  uStack_d0 = param_2;
  uStack_cc = param_3;
  uStack_c8 = param_4;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x466);
    *(undefined4 *)PTR_DAT_0127f38c = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000262);
    *(undefined4 *)PTR_DAT_0127f414 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000263);
    *(undefined4 *)PTR_DAT_0127f33c = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000264);
    *(undefined4 *)PTR_DAT_0127f2ec = uVar3;
    cRam0141ee24 = '\x01';
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b4 = 0;
  if (*(char *)(param_1 + 0x44) == '\x03') {
    if (*(int *)(param_1 + 0x48) == 0) goto LAB_0027a8b4;
    iStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_9c,8);
    iStack_90 = 0xffffffff;
    uStack_f0 = param_5;
    uStack_ec = param_6;
    uStack_e8 = param_7;
    uStack_e4 = param_8;
    uStack_e0 = param_9;
    puStack_dc = puStack_98;
    iVar4 = (*(code *)*puStack_98)(uStack_9c,uStack_d0,uStack_cc,uStack_c8);
    if (iVar4 != 0) {
LAB_0027a742:
      param_9 = 1;
      goto LAB_0027a880;
    }
  }
  else if (*(char *)(param_1 + 0x44) == '\0') {
    if (*(int *)(param_1 + 0x48) == 0) {
LAB_0027a8b4:
      iStack_90 = 0xffffffff;
      func_0x00e899f0();
    }
    else {
      iStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_9c,8);
      iStack_90 = 0xffffffff;
      uStack_f0 = param_5;
      uStack_ec = param_6;
      uStack_e8 = param_7;
      uStack_e4 = param_8;
      uStack_e0 = param_9;
      puStack_dc = puStack_98;
      iVar4 = (*(code *)*puStack_98)(uStack_9c,uStack_d0,uStack_cc,uStack_c8);
      if (iVar4 != 0) goto LAB_0027a742;
      if (*(int *)(param_1 + 0x40) == 0) goto LAB_0027a8b4;
      iStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_b4,*(int *)(param_1 + 0x40),*(undefined4 *)PTR_DAT_0127f414);
      puStack_d8 = (undefined4 *)PTR_DAT_0127f2ec;
      puStack_d4 = (undefined4 *)PTR_DAT_0127f33c;
      do {
        iStack_90 = 4;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_b4,*puStack_d8);
        if (iVar4 != 1) {
          iVar4 = 0x67;
          param_9 = 0;
          goto LAB_0027a828;
        }
        iStack_90 = 5;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_b4,*puStack_d4);
        if (iVar4 == 0) {
          iStack_90 = 1;
          func_0x00e899f0();
        }
        iStack_90 = 2;
        func_0x00e97d5c(&uStack_a4,8);
        iStack_90 = 3;
        uStack_f0 = param_5;
        uStack_ec = param_6;
        uStack_e8 = param_7;
        uStack_e4 = param_8;
        uStack_e0 = param_9;
        puStack_dc = puStack_a0;
        iVar4 = (*(code *)*puStack_a0)(uStack_a4,uStack_d0,uStack_cc,uStack_c8);
      } while (iVar4 == 0);
      param_9 = 1;
      iVar4 = 0x8d;
LAB_0027a828:
      param_8 = 0;
      param_1 = -1;
      uStack_c4 = uStack_b4;
      uStack_c0 = uStack_b0;
      uStack_bc = uStack_ac;
      uStack_b8 = uStack_a8;
      iStack_90 = 0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f38c);
      if (iVar7 != 0) {
        iStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
        iStack_90 = 0xffffffff;
        (*(code *)*puStack_98)(uStack_9c);
        if ((iVar4 != 0x67) && (iVar4 == 0x8d)) goto LAB_0027a880;
        goto LAB_0027a87e;
      }
    }
    iStack_90 = param_1;
    func_0x00e899f0();
    iStack_90 = 0xffffffff;
    __Unwind_SjLj_Resume();
    iStack_90 = 0xffffffff;
    uVar10 = func_0x00237844(param_8);
    uVar6 = (uint)((ulonglong)uVar10 >> 0x20);
    iVar4 = (int)uVar10;
    iStack_fc = (int)puVar1 * 8;
    iVar7 = param_1 * 0x80;
    uStack_f4 = 0x27a8db;
    uStack_108 = param_7;
    uStack_10c = param_8;
    iStack_104 = param_1;
    uStack_100 = param_9;
    puStack_f8 = puVar1;
    if (cRam0141ee28 == '\0') {
      uVar3 = func_0x00e8e7f8(0x150);
      *(undefined4 *)PTR_DAT_0127d394 = uVar3;
      cRam0141ee28 = '\x01';
    }
    if (uVar6 == *(uint *)(iVar4 + 0x48)) {
      uVar6 = (uint)*(byte *)(iVar4 + 0x44);
      if (uVar6 == 0) {
        *(undefined1 *)(iVar4 + 0x44) = 2;
        if (*(int *)(iVar4 + 8) == 0) goto LAB_0027aa8a;
        func_0x00e97d9c(&uStack_114,1,*(undefined4 *)PTR_DAT_0127d394);
        pcVar9 = (code *)*puStack_110;
        uVar3 = 0;
      }
      else {
        if (uVar6 != 3 || iVar7 != 2) {
          return uVar6;
        }
        *(undefined1 *)(iVar4 + 0x44) = 1;
        if (*(int *)(iVar4 + 8) == 0) goto LAB_0027aa8a;
        func_0x00e97d9c(&uStack_114,1,*(undefined4 *)PTR_DAT_0127d394);
        pcVar9 = (code *)*puStack_110;
        uVar3 = 1;
      }
      uVar6 = (*pcVar9)(uStack_114,iVar4,uVar3,0,0,puStack_110);
      return uVar6;
    }
    if (*(int *)(iVar4 + 0x40) != 0) {
      iVar8 = 0;
      do {
        func_0x00e97d5c(&uStack_114,0x14);
        uVar5 = (*(code *)*puStack_110)(uStack_114);
        if ((int)uVar5 <= iVar8) {
          return uVar5;
        }
        if (*(int *)(iVar4 + 0x40) == 0) break;
        func_0x00e97d5c(&uStack_114,0x1f);
        uVar5 = (*(code *)*puStack_110)(uStack_114,iVar8);
        if (uVar5 == uVar6) {
          if (iVar7 == 4) {
            if (*(int *)(iVar4 + 0x40) != 0) {
              func_0x00e97d5c(&uStack_114,0x1f);
              iVar7 = (*(code *)*puStack_110)(uStack_114,iVar8);
              if (iVar7 != 0) {
                if (*(byte *)(iVar7 + 0x6c) == 0) {
                  ClearActiveItem(iVar4);
                  uVar6 = SetActiveItem(iVar4,iVar8);
                  return uVar6;
                }
                return (uint)*(byte *)(iVar7 + 0x6c);
              }
            }
          }
          else {
            if (iVar7 != 2) {
              return uVar5;
            }
            SetSelection(iVar4,iVar8);
            if (*(int *)(iVar4 + 8) != 0) {
              func_0x00e97d9c(&uStack_114,1,*(undefined4 *)PTR_DAT_0127d394);
              uVar10 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
              (*(code *)*puStack_110)(uStack_114,iVar4,3,(int)uVar10,0,puStack_110);
              *(undefined1 *)(iVar4 + 0x44) = 2;
              return 2;
            }
          }
          break;
        }
        iVar8 = iVar8 + 1;
      } while (*(int *)(iVar4 + 0x40) != 0);
    }
LAB_0027aa8a:
    uVar10 = func_0x00e899f0();
    uVar6 = UIPanelX::_ctor((int)uVar10,0);
    *(int *)((int)uVar10 + 0x3c) = (int)((ulonglong)uVar10 >> 0x20);
    return uVar6;
  }
LAB_0027a87e:
  param_9 = 0;
LAB_0027a880:
  __Unwind_SjLj_Unregister(auStack_94);
  return param_9;
}



// void UIComboBox__HandleEvent (UIComboBox_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x2768e4

void UIComboBox::HandleEvent(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141ee28 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ee28 = '\x01';
  }
  if (param_2 == *(int *)(param_1 + 0x48)) {
    if (*(char *)(param_1 + 0x44) == '\0') {
      *(undefined1 *)(param_1 + 0x44) = 2;
      if (*(int *)(param_1 + 8) == 0) goto LAB_0027aa8a;
      func_0x00e97d9c(&uStack_24,1,*(undefined4 *)PTR_DAT_0127d394);
      pcVar4 = (code *)*puStack_20;
      uVar1 = 0;
    }
    else {
      if (*(char *)(param_1 + 0x44) != '\x03' || param_3 != 2) {
        return;
      }
      *(undefined1 *)(param_1 + 0x44) = 1;
      if (*(int *)(param_1 + 8) == 0) goto LAB_0027aa8a;
      func_0x00e97d9c(&uStack_24,1,*(undefined4 *)PTR_DAT_0127d394);
      pcVar4 = (code *)*puStack_20;
      uVar1 = 1;
    }
    (*pcVar4)(uStack_24,param_1,uVar1,0,0,puStack_20);
    return;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    iVar3 = 0;
    do {
      func_0x00e97d5c(&uStack_24,0x14);
      iVar2 = (*(code *)*puStack_20)(uStack_24);
      if (iVar2 <= iVar3) {
        return;
      }
      if (*(int *)(param_1 + 0x40) == 0) break;
      func_0x00e97d5c(&uStack_24,0x1f);
      iVar2 = (*(code *)*puStack_20)(uStack_24,iVar3);
      if (iVar2 == param_2) {
        if (param_3 == 4) {
          if (*(int *)(param_1 + 0x40) != 0) {
            func_0x00e97d5c(&uStack_24,0x1f);
            iVar2 = (*(code *)*puStack_20)(uStack_24,iVar3);
            if (iVar2 != 0) {
              if (*(char *)(iVar2 + 0x6c) == '\0') {
                ClearActiveItem(param_1);
                SetActiveItem(param_1,iVar3);
                return;
              }
              return;
            }
          }
        }
        else {
          if (param_3 != 2) {
            return;
          }
          SetSelection(param_1,iVar3);
          if (*(int *)(param_1 + 8) != 0) {
            func_0x00e97d9c(&uStack_24,1,*(undefined4 *)PTR_DAT_0127d394);
            uVar5 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
            (*(code *)*puStack_20)(uStack_24,param_1,3,(int)uVar5,0,puStack_20);
            *(undefined1 *)(param_1 + 0x44) = 2;
            return;
          }
        }
        break;
      }
      iVar3 = iVar3 + 1;
    } while (*(int *)(param_1 + 0x40) != 0);
  }
LAB_0027aa8a:
  uVar5 = func_0x00e899f0();
  UIPanelX::_ctor((int)uVar5,0);
  *(int *)((int)uVar5 + 0x3c) = (int)((ulonglong)uVar5 >> 0x20);
  return;
}



