// UIDialogButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIDialogButton___ctor (UIDialogButton_o* __this, int32_t buttonNum, const MethodInfo* method);
// RVA 0x276aa4

void UIDialogButton::_ctor(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (cRam0141ee34 == '\0') {
    uVar1 = func_0x00e8e7f8(0x3ba);
    *(undefined4 *)PTR_DAT_0127eff0 = uVar1;
    cRam0141ee34 = '\x01';
  }
  UIPanelX::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 0x40) = param_2;
  uVar1 = *(undefined4 *)PTR_DAT_0127eff0;
  func_0x00e87108(uVar1);
  uVar1 = func_0x00e860a0(uVar1,param_2);
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  return;
}



// void UIDialogButton__CreateButtons (UIDialogButton_o* __this, const MethodInfo* method);
// RVA 0x276c34

void UIDialogButton::CreateButtons(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int *piVar7;
  int iVar8;
  uint unaff_r8;
  undefined *puVar9;
  undefined8 uVar10;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 auStack_134 [3];
  uint uStack_128;
  uint uStack_124;
  undefined *puStack_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  undefined4 *puStack_110;
  undefined4 ****ppppuStack_10c;
  undefined4 uStack_108;
  uint uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  uint uStack_ec;
  int iStack_e8;
  int iStack_e4;
  undefined4 ****ppppuStack_e0;
  undefined4 uStack_dc;
  uint uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  int iStack_bc;
  int ***pppiStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  int iStack_94;
  int ***pppiStack_90;
  undefined4 uStack_8c;
  undefined *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined *puStack_74;
  undefined *puStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int **ppiStack_60;
  undefined4 uStack_5c;
  undefined *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined *puStack_44;
  undefined *puStack_40;
  int iStack_3c;
  int *piStack_38;
  int iStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ee38 == '\0') {
    uVar2 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar2;
    cRam0141ee38 = '\x01';
  }
  puVar9 = PTR_DAT_0127d3c8;
  if (0 < *(int *)(param_1 + 0x40)) {
    iVar8 = 4;
    do {
      piVar7 = *(int **)(param_1 + 0x3c);
      puVar3 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar9);
      UITextButton::_ctor(puVar3,0);
      if (piVar7 == (int *)0x0) {
LAB_0027ad08:
        func_0x00e899f0();
LAB_0027ad0c:
        func_0x00e89c8c();
        iVar4 = func_0x00237844();
        uStack_2c = 0x27ad15;
        puStack_40 = puVar9;
        iStack_3c = param_1;
        piStack_38 = piVar7;
        iStack_34 = iVar8;
        piStack_30 = (int *)((int)register0x00000054 + -8);
        if (*(int *)(iVar4 + 0x5c) != 0) {
          param_1 = 0;
          puStack_58 = (undefined *)0x0;
          UIImage::AddObject();
          iVar8 = *(int *)(iVar4 + 0x5c);
          if (iVar8 != 0) {
            UIImage::GetObjectRect(&uStack_50,iVar8,0);
            puStack_58 = puStack_44;
            uStack_54 = 0;
            UIImage::set_Rect(iVar8,uStack_50,uStack_4c,uStack_48);
            puVar9 = puStack_44;
            if (*(int *)(iVar4 + 0x5c) != 0) {
              UIControl::set_Visible(*(int *)(iVar4 + 0x5c),0,0);
              return;
            }
          }
        }
        iVar5 = func_0x00e899f0();
        uStack_5c = 0x27ad69;
        puStack_70 = puVar9;
        iStack_6c = param_1;
        iStack_68 = iVar4;
        iStack_64 = iVar8;
        ppiStack_60 = &piStack_30;
        if (*(int *)(iVar5 + 0x5c) != 0) {
          param_1 = 0;
          puStack_88 = (undefined *)0x0;
          UIImage::SetTexture();
          iVar8 = *(int *)(iVar5 + 0x5c);
          if (iVar8 != 0) {
            UIImage::GetObjectRect(&uStack_80,iVar8,0);
            puStack_88 = puStack_74;
            uStack_84 = 0;
            UIImage::set_Rect(iVar8,uStack_80,uStack_7c,uStack_78);
            puVar9 = puStack_74;
            if (*(int *)(iVar5 + 0x5c) != 0) {
              UIControl::set_Visible(*(int *)(iVar5 + 0x5c),0,0);
              return;
            }
          }
        }
        iVar4 = func_0x00e899f0();
        uStack_8c = 0x27adbd;
        iStack_98 = iVar5;
        iStack_94 = iVar8;
        pppiStack_90 = &ppiStack_60;
        if (*(int *)(iVar4 + 0x44) != 0) {
          iVar8 = 0;
          uStack_b0 = 0;
          UIImage::AddObject();
          iVar5 = *(int *)(iVar4 + 0x44);
          iVar4 = 0;
          if (iVar5 != 0) {
            UIImage::GetObjectRect(&uStack_a8,iVar5,0);
            uStack_b0 = uStack_9c;
            uStack_ac = 0;
            UIImage::set_Rect(iVar5,uStack_a8,uStack_a4,uStack_a0);
            return;
          }
        }
        iVar5 = func_0x00e899f0();
        uStack_b4 = 0x27adf7;
        iStack_c0 = iVar4;
        iStack_bc = iVar8;
        pppiStack_b8 = (int ***)&pppiStack_90;
        if (*(int *)(iVar5 + 0x44) != 0) {
          iVar8 = 0;
          uStack_d8 = 0;
          UIImage::AddObject();
          iVar4 = *(int *)(iVar5 + 0x44);
          iVar5 = 0;
          if (iVar4 != 0) {
            UIImage::GetObjectRect(&uStack_d0,iVar4,0);
            uStack_d8 = uStack_c4;
            uStack_d4 = 0;
            UIImage::set_Rect(iVar4,uStack_d0,uStack_cc,uStack_c8);
            return;
          }
        }
        iVar4 = func_0x00e899f0();
        uVar1 = uStack_d8;
        uStack_dc = 0x27ae33;
        uStack_ec = unaff_r8;
        iStack_e8 = iVar5;
        iStack_e4 = iVar8;
        ppppuStack_e0 = &pppiStack_b8;
        if (*(int *)(iVar4 + 0x44) != 0) {
          iVar8 = 0;
          uStack_104 = uStack_d8;
          uStack_100 = 0;
          UIImage::AddObject();
          iVar5 = *(int *)(iVar4 + 0x44);
          iVar4 = 0;
          unaff_r8 = uVar1;
          if (iVar5 != 0) {
            UIImage::GetObjectRect(&uStack_fc,iVar5,0);
            uStack_104 = uStack_f0;
            uStack_100 = 0;
            UIImage::set_Rect(iVar5,uStack_fc,uStack_f8,uStack_f4);
            return;
          }
        }
        uVar10 = func_0x00e899f0();
        uVar1 = uStack_104;
        uVar2 = (undefined4)((ulonglong)uVar10 >> 0x20);
        iVar5 = (int)uVar10;
        uStack_108 = 0x27ae7f;
        uStack_128 = uStack_104;
        auStack_134[0] = uVar2;
        uStack_124 = unaff_r8;
        puStack_120 = puVar9;
        iStack_11c = param_1;
        iStack_118 = iVar4;
        iStack_114 = iVar8;
        puStack_110 = puVar3;
        ppppuStack_10c = &ppppuStack_e0;
        if (*(int *)(iVar5 + 0x48) != 0) {
          UIImage::AddObject(*(int *)(iVar5 + 0x48),uStack_100,uStack_fc,uStack_f8,0);
          if (*(int *)(iVar5 + 0x48) != 0) {
            UIImage::set_Rect(*(int *)(iVar5 + 0x48),uVar2,extraout_r2,extraout_r3,uVar1,0);
            iVar8 = *(int *)(iVar5 + 0x48);
            uVar2 = UnityEngine.Rect::get_width(auStack_134,0);
            uVar6 = UnityEngine.Rect::get_height(auStack_134,0);
            uStack_138 = 0;
            uStack_13c = 0;
            UnityEngine.Vector2::_ctor(&uStack_13c,uVar2,uVar6,0);
            if (iVar8 != 0) {
              UIImage::SetSize(iVar8,uStack_13c,uStack_138,0);
              return;
            }
          }
        }
        iVar8 = func_0x00e899f0();
        if (*(int *)(iVar8 + 0x40) != 0) {
          SetButton();
        }
        return;
      }
      unaff_r8 = iVar8 - 4;
      if ((uint)piVar7[3] <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar3 != (undefined4 *)0x0) &&
         (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar3), iVar4 == 0))
      goto LAB_0027ad0c;
      piVar7[iVar8] = (int)puVar3;
      iVar4 = *(int *)(param_1 + 0x3c);
      piVar7 = (int *)0x0;
      if (iVar4 == 0) goto LAB_0027ad08;
      if (*(uint *)(iVar4 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = *(undefined4 *)(iVar4 + iVar8 * 4);
      func_0x00e97d5c(&iStack_28,0xf,param_1);
      (*(code *)*puStack_24)(iStack_28,uVar2);
      iVar4 = iVar8 + -3;
      iVar8 = iVar8 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x40));
  }
  UIPanelX::SetUIHandler(param_1,param_1,0);
  return;
}



// void UIDialogButton__SetButton (UIDialogButton_o* __this, int32_t buttonId, int32_t state, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x276f34

void UIDialogButton::SetButton
               (int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (*(int *)(param_1 + 0x40) <= (int)param_2) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(iVar1 + param_2 * 4 + 0x10);
    if (iVar1 != 0) {
      UIButtonBase::SetTexture(iVar1,param_3,param_4,param_5,param_6,0);
      iVar1 = *(int *)(param_1 + 0x3c);
      if (iVar1 != 0) {
        iVar2 = iVar1;
        if (*(uint *)(iVar1 + 0xc) <= param_2) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar2 = *(int *)(param_1 + 0x3c);
          if (iVar2 == 0) goto LAB_0027afda;
        }
        if (*(uint *)(iVar2 + 0xc) <= param_2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)(iVar2 + param_2 * 4 + 0x10);
        if (iVar2 != 0) {
          UIButtonBase::GetObjectRect(&uStack_2c,iVar2,0,0);
          iVar1 = *(int *)(iVar1 + param_2 * 4 + 0x10);
          if (iVar1 != 0) {
            UITextButton::set_Rect(iVar1,uStack_2c,uStack_28,uStack_24,uStack_20,0);
            return;
          }
        }
      }
    }
  }
LAB_0027afda:
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x40) != 0) {
    SetButton();
  }
  return;
}



// void UIDialogButton__SetButton (UIDialogButton_o* __this, int32_t buttonId, int32_t state, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x277008

void UIDialogButton::SetButton
               (int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (*(int *)(param_1 + 0x40) <= (int)param_2) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(iVar1 + param_2 * 4 + 0x10);
    if (iVar1 != 0) {
      UIButtonBase::SetTexture(iVar1,param_3,param_4,param_5,param_6,0);
      iVar1 = *(int *)(param_1 + 0x3c);
      if (iVar1 != 0) {
        iVar2 = iVar1;
        if (*(uint *)(iVar1 + 0xc) <= param_2) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar2 = *(int *)(param_1 + 0x3c);
          if (iVar2 == 0) goto LAB_0027b0ae;
        }
        if (*(uint *)(iVar2 + 0xc) <= param_2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)(iVar2 + param_2 * 4 + 0x10);
        if (iVar2 != 0) {
          UIButtonBase::GetObjectRect(&uStack_2c,iVar2,0,0);
          iVar1 = *(int *)(iVar1 + param_2 * 4 + 0x10);
          if (iVar1 != 0) {
            UITextButton::set_Rect(iVar1,uStack_2c,uStack_28,uStack_24,uStack_20,0);
            return;
          }
        }
      }
    }
  }
LAB_0027b0ae:
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x40) != 0) {
    AddButton();
  }
  return;
}



// void UIDialogButton__AddButton (UIDialogButton_o* __this, int32_t buttonId, int32_t state, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x2770dc

void UIDialogButton::AddButton
               (int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (*(int *)(param_1 + 0x40) <= (int)param_2) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(iVar1 + param_2 * 4 + 0x10);
    if (iVar1 != 0) {
      UIButtonBase::AddObject(iVar1,param_3,param_4,param_5,param_6,0);
      iVar1 = *(int *)(param_1 + 0x3c);
      if (iVar1 != 0) {
        iVar2 = iVar1;
        if (*(uint *)(iVar1 + 0xc) <= param_2) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar2 = *(int *)(param_1 + 0x3c);
          if (iVar2 == 0) goto LAB_0027b182;
        }
        if (*(uint *)(iVar2 + 0xc) <= param_2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)(iVar2 + param_2 * 4 + 0x10);
        if (iVar2 != 0) {
          UIButtonBase::GetObjectRect(&uStack_2c,iVar2,0,0);
          iVar1 = *(int *)(iVar1 + param_2 * 4 + 0x10);
          if (iVar1 != 0) {
            UITextButton::set_Rect(iVar1,uStack_2c,uStack_28,uStack_24,uStack_20,0);
            return;
          }
        }
      }
    }
  }
LAB_0027b182:
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x40) != 0) {
    AddButton();
  }
  return;
}



// void UIDialogButton__AddButton (UIDialogButton_o* __this, int32_t buttonId, int32_t state, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x2771b0

void UIDialogButton::AddButton
               (int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (*(int *)(param_1 + 0x40) <= (int)param_2) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(iVar1 + param_2 * 4 + 0x10);
    if (iVar1 != 0) {
      UIButtonBase::AddObject(iVar1,param_3,param_4,param_5,param_6,0);
      iVar1 = *(int *)(param_1 + 0x3c);
      if (iVar1 != 0) {
        iVar2 = iVar1;
        if (*(uint *)(iVar1 + 0xc) <= param_2) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar2 = *(int *)(param_1 + 0x3c);
          if (iVar2 == 0) goto LAB_0027b256;
        }
        if (*(uint *)(iVar2 + 0xc) <= param_2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)(iVar2 + param_2 * 4 + 0x10);
        if (iVar2 != 0) {
          UIButtonBase::GetObjectRect(&uStack_2c,iVar2,0,0);
          iVar1 = *(int *)(iVar1 + param_2 * 4 + 0x10);
          if (iVar1 != 0) {
            UITextButton::set_Rect(iVar1,uStack_2c,uStack_28,uStack_24,uStack_20,0);
            return;
          }
        }
      }
    }
  }
LAB_0027b256:
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x40) != 0) {
    AddButton();
  }
  return;
}



// void UIDialogButton__AddButton (UIDialogButton_o* __this, int32_t buttonId, UnitUI_o* ui, int32_t normalFrame, int32_t normalModule, int32_t pressedFrame, int32_t pressedModule, const MethodInfo* method);
// RVA 0x277288

void UIDialogButton::AddButton
               (int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (*(int *)(param_1 + 0x40) <= (int)param_2) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(iVar1 + param_2 * 4 + 0x10);
    if (iVar1 != 0) {
      UIButtonBase::AddObject(iVar1,0,param_3,param_4,param_5,0);
      iVar1 = *(int *)(param_1 + 0x3c);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) <= param_2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar1 + param_2 * 4 + 0x10);
        if (iVar1 != 0) {
          UIButtonBase::AddObject(iVar1,1,param_3,param_6,param_7,0);
          iVar1 = *(int *)(param_1 + 0x3c);
          if (iVar1 != 0) {
            iVar2 = iVar1;
            if (*(uint *)(iVar1 + 0xc) <= param_2) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar2 = *(int *)(param_1 + 0x3c);
              if (iVar2 == 0) goto LAB_0027b366;
            }
            if (*(uint *)(iVar2 + 0xc) <= param_2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar2 = *(int *)(iVar2 + param_2 * 4 + 0x10);
            if (iVar2 != 0) {
              UIButtonBase::GetObjectRect(&uStack_30,iVar2,0,0);
              iVar1 = *(int *)(iVar1 + param_2 * 4 + 0x10);
              if (iVar1 != 0) {
                UITextButton::set_Rect(iVar1,uStack_30,uStack_2c,uStack_28,uStack_24,0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0027b366:
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x40) != 0) {
    AddButton();
  }
  return;
}



// void UIDialogButton__AddButton (UIDialogButton_o* __this, int32_t buttonId, UnitUI_o* ui, int32_t normalFrame, int32_t normalModule, int32_t pressedFrame, int32_t pressedModule, int32_t disableFrame, int32_t disableModule, const MethodInfo* method);
// RVA 0x2773a0

void UIDialogButton::AddButton
               (int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (*(int *)(param_1 + 0x40) <= (int)param_2) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(iVar1 + param_2 * 4 + 0x10);
    if (iVar1 != 0) {
      UIButtonBase::AddObject(iVar1,0,param_3,param_4,param_5,0);
      iVar1 = *(int *)(param_1 + 0x3c);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) <= param_2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar1 + param_2 * 4 + 0x10);
        if (iVar1 != 0) {
          UIButtonBase::AddObject(iVar1,1,param_3,param_6,param_7,0);
          iVar1 = *(int *)(param_1 + 0x3c);
          if (iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) <= param_2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar1 = *(int *)(iVar1 + param_2 * 4 + 0x10);
            if (iVar1 != 0) {
              UIButtonBase::AddObject(iVar1,2,param_3,param_8,param_9,0);
              iVar1 = *(int *)(param_1 + 0x3c);
              if (iVar1 != 0) {
                iVar2 = iVar1;
                if (*(uint *)(iVar1 + 0xc) <= param_2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar2 = *(int *)(param_1 + 0x3c);
                  if (iVar2 == 0) goto LAB_0027b4b4;
                }
                if (*(uint *)(iVar2 + 0xc) <= param_2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar2 = *(int *)(iVar2 + param_2 * 4 + 0x10);
                if (iVar2 != 0) {
                  UIButtonBase::GetObjectRect(&uStack_30,iVar2,0,0);
                  iVar1 = *(int *)(iVar1 + param_2 * 4 + 0x10);
                  if (iVar1 != 0) {
                    UITextButton::set_Rect(iVar1,uStack_30,uStack_2c,uStack_28,uStack_24,0);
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
LAB_0027b4b4:
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x40) != 0) {
    SetButtonPosition();
  }
  return;
}



// void UIDialogButton__SetButtonPosition (UIDialogButton_o* __this, int32_t buttonId, UnityEngine_Rect_o pos, const MethodInfo* method);
// RVA 0x2774e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int UIDialogButton::SetButtonPosition
              (int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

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
  undefined4 extraout_r2;
  int *piVar18;
  int *piVar19;
  int iVar20;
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
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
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
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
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
  int iStack_124;
  int iStack_110;
  int iStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  int iStack_88;
  undefined4 *puStack_84;
  
  if (*(int *)(param_1 + 0x40) <= (int)param_2) {
    return param_1;
  }
  iVar20 = *(int *)(param_1 + 0x3c);
  if (iVar20 != 0) {
    if (*(uint *)(iVar20 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar20 = *(int *)(iVar20 + param_2 * 4 + 0x10);
    if (iVar20 != 0) {
      iVar20 = UITextButton::set_Rect(iVar20,param_3,param_4,param_5);
      return iVar20;
    }
  }
  uVar37 = func_0x00e899f0();
  uVar24 = (uint)((ulonglong)uVar37 >> 0x20);
  iVar20 = *(int *)((int)uVar37 + 0x40);
  if (iVar20 == 0) {
    return 0;
  }
  if (*(int *)(iVar20 + 0x40) <= (int)uVar24) {
    return iVar20;
  }
  iVar20 = *(int *)(iVar20 + 0x3c);
  if (iVar20 == 0) {
LAB_0027b574:
    iVar27 = func_0x00e899f0();
    iVar20 = 0;
    if (*(int *)(iVar27 + 0x40) != 0) {
      iVar20 = SetText();
    }
    return iVar20;
  }
  uVar7 = extraout_s1_15;
  uVar12 = extraout_s3_10;
  if (*(uint *)(iVar20 + 0xc) <= uVar24) {
    func_0x00e89b48();
    func_0x00e89944();
    uVar7 = extraout_s1_16;
    uVar12 = extraout_s3_11;
  }
  iVar20 = *(int *)(iVar20 + uVar24 * 4 + 0x10);
  if (iVar20 == 0) goto LAB_0027b574;
  iVar20 = *(int *)(iVar20 + 0x4c);
  uVar37 = CONCAT44(extraout_r2,iVar20);
  if (iVar20 == 0) {
    uVar37 = func_0x00e899f0(0,extraout_r2,0);
    uVar7 = extraout_s1;
    uVar12 = extraout_s3;
  }
  iVar20 = (int)((ulonglong)uVar37 >> 0x20);
  piVar6 = (int *)uVar37;
  piVar6[0xe] = iVar20;
  if (cRam0141cd48 == '\0') {
    uVar7 = func_0x00e8e7f8(0x14d,iVar20,0);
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
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_b8 = 0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  uStack_c8 = 0;
  uStack_c0 = 0;
  piVar6[0xd] = 0;
  iVar20 = *(int *)puVar5;
  iVar27 = piVar6[0x10];
  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar20 = *(int *)puVar5;
    uVar7 = extraout_s1_01;
    uVar12 = extraout_s3_01;
  }
  uVar37 = FloatVectorMult(CONCAT44(uVar12,**(undefined4 **)(iVar20 + 0x50)),
                           CONCAT44(uVar7,piVar6[0x1a]),2,0x20);
  uVar37 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),iVar27),uVar37,2,0x20);
  piVar6[0x10] = (int)uVar37;
  iVar20 = 0;
  if (piVar6[0xf] != 0) {
    iVar20 = piVar6[0xe];
  }
  if (piVar6[0xf] == 0 || iVar20 == 0) {
    return iVar20;
  }
  iVar20 = System.String::get_Length(iVar20,0);
  puVar2 = PTR_DAT_0127c98c;
  if (iVar20 < 1) {
    return iVar20;
  }
  iVar20 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(iVar20,0);
  iVar27 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.ArrayList::_ctor(iVar27,0);
  puVar3 = PTR_DAT_0127c63c;
  iVar21 = piVar6[0xe];
  uVar7 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar7);
  iVar8 = func_0x00e860a0(uVar7,1);
  uVar26 = (ulonglong)extraout_s0;
  piVar19 = piVar6;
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
          piVar19 = &iStack_88;
          if (iVar27 == 0) goto LAB_000f1012;
          uVar7 = *(undefined4 *)(iVar8 + 0x10 + uVar24 * 4);
          func_0x00e97d5c(&iStack_88,0x1e,iVar27);
          uVar7 = (*(code *)*puStack_84)(iStack_88,uVar7);
          uVar26 = CONCAT44(extraout_s1_06,uVar7);
          uVar7 = extraout_s3_05;
        }
      }
      else {
        if (iVar8 == 0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_000f0740);
        for (piVar18 = (int *)0x0; (int)piVar18 < *(int *)(iVar8 + 0xc);
            piVar18 = (int *)((int)piVar18 + 1)) {
          piVar9 = (int *)func_0x00e919f4(*(undefined4 *)puVar2);
          System.Collections.ArrayList::_ctor(piVar9,0);
          if (*(int **)(iVar8 + 0xc) <= piVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar7 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar7);
          iVar21 = func_0x00e860a0(uVar7,1);
          uVar26 = (ulonglong)extraout_s0_01;
          piVar19 = piVar18;
          if (iVar21 == 0) goto LAB_000f1012;
          if (*(int *)(iVar21 + 0xc) == 0) {
            func_0x00e89b48();
            uVar24 = func_0x00e89944();
            uVar26 = (ulonglong)uVar24;
          }
          *(undefined2 *)(iVar21 + 0x10) = 0x20;
          iVar10 = *(int *)(iVar8 + 0x10 + (int)piVar18 * 4);
          if (iVar10 == 0) goto LAB_000f1012;
          iVar21 = System.String::Split(iVar10,iVar21,0);
          uVar26 = (ulonglong)extraout_s0_02;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            uVar24 = func_0x00e97f1c();
            uVar26 = (ulonglong)uVar24;
          }
          if (iVar21 == 0) goto LAB_000f1012;
          iVar17 = iVar21 + 0x10;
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
            uVar7 = FrFont::GetTextWidth(iVar23,*(undefined4 *)(iVar17 + uVar24 * 4),piVar6[0x11]);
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
              uVar7 = System.String::Concat(0,iVar10,*(undefined4 *)(iVar17 + uVar24 * 4),0);
            }
            else {
              piVar19 = piVar6;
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
                func_0x00e97d5c(&iStack_88,0x1e,piVar9);
                (*(code *)*puStack_84)(iStack_88,uVar7);
              }
              if (*(uint *)(iVar21 + 0xc) <= uVar24) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar7 = *(undefined4 *)(iVar17 + uVar24 * 4);
              uVar37 = uVar28;
            }
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar10 = System.String::Concat(0,uVar7,*(undefined4 *)puVar4,0);
            uVar26 = (ulonglong)extraout_s0_04;
            piVar19 = piVar6;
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
          piVar19 = piVar9;
          if (iVar21 == 1) {
            if (piVar9 == (int *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&iStack_88,0x1e,piVar9);
            (*(code *)*puStack_84)(iStack_88,uVar7);
          }
          else if (piVar9 == (int *)0x0) goto LAB_000f1012;
          iVar21 = 0;
          while( true ) {
            func_0x00e97d5c(&iStack_88,0x17,piVar9);
            iVar10 = (*(code *)*puStack_84)(iStack_88);
            uVar26 = CONCAT44(extraout_s1_05,extraout_s0_06);
            if (iVar10 <= iVar21) break;
            func_0x00e97d5c(&iStack_88,0x15,piVar9);
            uVar7 = (*(code *)*puStack_84)(iStack_88,iVar21);
            uVar26 = (ulonglong)extraout_s0_07;
            if (iVar27 == 0) goto LAB_000f1012;
            func_0x00e97d5c(&iStack_88,0x1e,iVar27);
            (*(code *)*puStack_84)(iStack_88,uVar7);
            iVar21 = iVar21 + 1;
          }
          uVar7 = extraout_s3_04;
        }
      }
      piVar19 = piVar6;
      if (piVar6[0xf] != 0) {
        uVar37 = FixedToFP(CONCAT44(uVar7,*(undefined4 *)(piVar6[0xf] + 0x18)),0,0,0,0x20);
        uVar26 = CONCAT44((int)(uVar26 >> 0x20),piVar6[0x10]);
        if (iVar27 != 0) {
          uVar37 = FloatVectorAdd(uVar37,uVar26,2);
          func_0x00e97d5c(&iStack_88,0x17,iVar27);
          uVar7 = (*(code *)*puStack_84)(iStack_88);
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
              func_0x00e97d5c(&iStack_88,0x17,iVar27);
              iVar21 = (*(code *)*puStack_84)(iStack_88);
              uVar26 = (ulonglong)extraout_s0_08;
              if (iVar21 <= iVar8) break;
              iVar21 = iVar8 + 1;
              uVar28 = 0;
              uVar29 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
              iStack_100 = 0;
              uVar29 = FloatVectorMult(uVar37,uVar29,2,0x20);
              while( true ) {
                func_0x00e97d5c(&iStack_88,0x15,iVar27);
                uVar12 = (*(code *)*puStack_84)(iStack_88,iVar8);
                iVar10 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar2);
                uVar26 = (ulonglong)extraout_s0_09;
                if (iVar10 == 0) goto LAB_000f1012;
                uVar12 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar2);
                iVar10 = System.String::get_Length(uVar12,0);
                if (iVar10 <= iStack_100) break;
                func_0x00e97d5c(&iStack_88,0x15,iVar27);
                uVar12 = (*(code *)*puStack_84)(iStack_88,iVar8);
                iVar10 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar2);
                uVar26 = (ulonglong)extraout_s0_10;
                if (iVar10 == 0) goto LAB_000f1012;
                uVar12 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar2);
                iVar10 = System.String::get_Chars(uVar12,iStack_100,0);
                uVar26 = (ulonglong)extraout_s0_11;
                if (piVar6[0xf] == 0) goto LAB_000f1012;
                uVar12 = FrFont::getCharWidth(piVar6[0xf],iVar10);
                uVar26 = (ulonglong)extraout_s0_12;
                iVar17 = piVar6[0xf];
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),piVar6[0x1a]);
                if (iVar17 == 0) goto LAB_000f1012;
                iVar22 = *(int *)(iVar17 + 0x14);
                iVar23 = *(int *)(iVar17 + 0x18);
                iVar17 = func_0x00e919f4(*(undefined4 *)puVar3);
                UISpriteX::_ctor();
                iVar10 = ___divmodsi4(iVar10 + -0x20,uVar7,&iStack_fc);
                uVar26 = (ulonglong)extraout_s0_13;
                iVar23 = iVar23 * iVar10;
                iVar22 = iVar22 * iStack_fc;
                unaff_d10 = CONCAT44(iVar23,iVar23);
                if (iVar17 == 0) goto LAB_000f1012;
                *(undefined1 *)(iVar17 + 0x38) = 0;
                *(undefined1 *)(iVar17 + 0x24) = 1;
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
                uStack_cc = 0;
                uVar34 = FloatVectorMult(uVar29,uVar33,2,0x20);
                uStack_d0 = 0;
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
                uVar13 = UnityEngine.Vector2::_ctor(&uStack_d0,(int)uVar30,(int)uVar33,0);
                uVar26 = CONCAT44(extraout_s1_09,uVar13);
                *(undefined4 *)(iVar17 + 0x1c) = uStack_d0;
                *(undefined4 *)(iVar17 + 0x20) = uStack_cc;
                *(undefined1 *)(iVar17 + 100) = 1;
                if (*(char *)(iVar17 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar17 + 0x6c) = 1;
                }
                iVar10 = piVar6[0xf];
                if (iVar10 == 0) goto LAB_000f1012;
                uVar31 = FixedToFP(CONCAT44(extraout_s3_07,*(undefined4 *)(iVar10 + 0x18)),0,0,0,
                                   0x20);
                uVar30 = FixedToFP(CONCAT44(extraout_s1_09,*(undefined4 *)(iVar10 + 0x14)),0,0,0,
                                   0x20);
                uVar33 = CONCAT44(extraout_s1_09,**(undefined4 **)(*(int *)puVar5 + 0x50));
                uStack_d4 = 0;
                uVar31 = FloatVectorMult(uVar33,uVar31,2,0x20);
                uStack_d8 = 0;
                uVar33 = FloatVectorMult(uVar30,uVar33,2,0x20);
                uVar33 = FloatVectorMult(uVar33,CONCAT44(extraout_s3_07,piVar6[0x1a]),2,0x20);
                uVar30 = FloatVectorMult(CONCAT44(extraout_s3_07,piVar6[0x1a]),uVar31,2,0x20);
                uVar24 = UnityEngine.Vector2::_ctor(&uStack_d8,(int)uVar33,(int)uVar30,0);
                uVar26 = (ulonglong)uVar24;
                *(undefined4 *)(iVar17 + 0x14) = uStack_d8;
                *(undefined4 *)(iVar17 + 0x18) = uStack_d4;
                *(undefined1 *)(iVar17 + 100) = 1;
                if (*(char *)(iVar17 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar17 + 0x6c) = 1;
                }
                iVar10 = piVar6[0xf];
                if (iVar10 == 0) goto LAB_000f1012;
                uVar33 = FixedToFP(unaff_d10,0,0,0,0x20);
                *(undefined4 *)(iVar17 + 0x30) = *(undefined4 *)(iVar10 + 8);
                uVar31 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
                *(undefined1 *)(iVar17 + 0x6c) = 1;
                uVar32 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar10 + 0x14)),0,0,0,
                                   0x20);
                uStack_e8 = 0;
                uStack_e0 = 0;
                uVar30 = FixedToFP(CONCAT44(extraout_s7,*(undefined4 *)(iVar10 + 0x18)),0,0,0,0x20);
                uVar24 = UnityEngine.Rect::_ctor
                                   ((int)uVar30,&uStack_e8,(int)uVar31,(int)uVar33,(int)uVar32);
                *(undefined4 *)(iVar17 + 0x3c) = (undefined4)uStack_e8;
                *(undefined4 *)(iVar17 + 0x40) = uStack_e8._4_4_;
                *(undefined4 *)(iVar17 + 0x44) = (undefined4)uStack_e0;
                *(undefined4 *)(iVar17 + 0x48) = uStack_e0._4_4_;
                *(undefined1 *)(iVar17 + 0x6c) = 1;
                iVar10 = piVar6[0x12];
                iVar23 = piVar6[0x13];
                *(undefined8 *)(iVar17 + 0x58) = *(undefined8 *)(piVar6 + 0x14);
                *(int *)(iVar17 + 0x50) = iVar10;
                *(int *)(iVar17 + 0x54) = iVar23;
                if (*(char *)((int)piVar6 + 0x22) != '\0') {
                  uVar24 = UISpriteX::SetClip(iVar17,piVar6[9],piVar6[10],piVar6[0xb]);
                }
                uVar26 = (ulonglong)uVar24;
                if (iVar20 == 0) goto LAB_000f1012;
                uVar33 = FloatVectorMult(CONCAT44(uVar12,uVar12),unaff_d11,2,0x20);
                func_0x00e97d5c(&iStack_88,0x1e,iVar20);
                (*(code *)*puStack_84)(iStack_88,iVar17);
                uVar33 = FloatVectorAdd(uVar33,CONCAT44(extraout_s1_07,piVar6[0x11]),2);
                iStack_100 = iStack_100 + 1;
                uVar28 = FloatVectorAdd(uVar28,uVar33,2);
              }
              iVar8 = iVar21;
            }
            iVar8 = piVar6[0x19];
            if (iVar8 == 1 || iVar8 == 3) {
              uVar37 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uRam000f1028);
              iStack_124 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&iStack_88,0x17,iVar27);
                iVar21 = (*(code *)*puStack_84)(iStack_88);
                uVar26 = (ulonglong)extraout_s0_22;
                if (iVar21 <= iVar8) break;
                func_0x00e97d5c(&iStack_88,0x15,iVar27);
                uVar7 = (*(code *)*puStack_84)(iStack_88,iVar8);
                iVar21 = func_0x000e9ad4(uVar7,*(undefined4 *)puVar2);
                uVar26 = (ulonglong)extraout_s0_23;
                piVar19 = piVar6;
                if (piVar6[0xf] == 0) goto LAB_000f1012;
                uVar7 = FrFont::GetTextWidth(piVar6[0xf],iVar21,piVar6[0x11]);
                uStack_98 = *(undefined8 *)*pauVar11;
                uStack_90 = *(undefined8 *)(piVar6 + 6);
                uVar28 = FloatVectorMult(CONCAT44(uVar7,uVar7),CONCAT44(extraout_s1_11,piVar6[0x1a])
                                         ,2,0x20);
                uVar7 = UnityEngine.Rect::get_width(&uStack_98,0);
                uVar28 = FloatVectorSub(CONCAT44(uVar7,uVar7),uVar28,2,0x20);
                if (piVar6[0x19] == 3) {
                  uStack_a8 = SUB168(*pauVar11,0);
                  uStack_a0 = SUB168(*pauVar11,8);
                  uVar7 = UnityEngine.Rect::get_height(&uStack_a8,0);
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
                  uStack_b8 = *(undefined8 *)*pauVar11;
                  uStack_b0 = *(undefined8 *)(piVar6 + 6);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44((int)(uVar26 >> 0x20),piVar6[0x1a]),2,
                                           0x20);
                  uVar12 = UnityEngine.Rect::get_height(&uStack_b8,0);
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
                  iVar17 = System.String::get_Length(iVar21,0);
                  uVar26 = (ulonglong)extraout_s0_27;
                  if (iVar17 <= iVar10) break;
                  piVar19 = piVar6;
                  if (iVar20 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&iStack_88,0x15,iVar20);
                  iVar23 = iStack_124 + iVar10;
                  piVar18 = (int *)(*(code *)*puStack_84)(iStack_88,iVar23);
                  func_0x00e97d5c(&iStack_88,0x15,iVar20);
                  uVar7 = (*(code *)*puStack_84)(iStack_88,iVar23);
                  iVar17 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_28;
                  piVar19 = piVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  piVar19 = *(int **)(iVar17 + 0x1c);
                  func_0x00e97d5c(&iStack_88,0x15,iVar20);
                  uVar7 = (*(code *)*puStack_84)(iStack_88,iVar23);
                  iVar17 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_29;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uVar30 = FloatVectorAdd(uVar28,CONCAT44(piVar19,piVar19),2);
                  uVar33 = FloatVectorSub(CONCAT44(extraout_s1_14,*(undefined4 *)(iVar17 + 0x20)),
                                          uVar29,2,0x20);
                  uStack_ec = 0;
                  uStack_f0 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_f0,(int)uVar30,(int)uVar33,0);
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_30;
                  piVar19 = piVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  *(undefined4 *)(iVar17 + 0x1c) = uStack_f0;
                  *(undefined4 *)(iVar17 + 0x20) = uStack_ec;
                  *(undefined1 *)(iVar17 + 100) = 1;
                  if (*(char *)(iVar17 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar17 + 0x6c) = 1;
                  }
                  iVar10 = iVar10 + 1;
                }
                iVar21 = System.String::get_Length(iVar21,0);
                iVar8 = iVar8 + 1;
                iStack_124 = iStack_124 + iVar21;
              }
            }
            else if (iVar8 == 2) {
              iStack_110 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&iStack_88,0x17,iVar27);
                iVar21 = (*(code *)*puStack_84)(iStack_88);
                uVar26 = (ulonglong)extraout_s0_16;
                if (iVar21 <= iVar8) break;
                func_0x00e97d5c(&iStack_88,0x15,iVar27);
                uVar7 = (*(code *)*puStack_84)(iStack_88,iVar8);
                iVar21 = func_0x000e9ad4(uVar7,*(undefined4 *)puVar2);
                uVar26 = (ulonglong)extraout_s0_17;
                piVar19 = piVar6;
                if (piVar6[0xf] == 0) goto LAB_000f1012;
                uVar7 = FrFont::GetTextWidth(piVar6[0xf],iVar21,piVar6[0x11]);
                uStack_c8 = *(undefined8 *)*pauVar11;
                uStack_c0 = *(undefined8 *)(piVar6 + 6);
                uVar37 = FloatVectorMult(CONCAT44(uVar7,uVar7),CONCAT44(extraout_s1_10,piVar6[0x1a])
                                         ,2,0x20);
                uVar7 = UnityEngine.Rect::get_width(&uStack_c8,0);
                if (iVar21 == 0) goto LAB_000f101e;
                uVar37 = FloatVectorSub(CONCAT44(uVar7,uVar7),uVar37,2,0x20);
                iVar10 = 0;
                while( true ) {
                  iVar17 = System.String::get_Length(iVar21,0);
                  uVar26 = (ulonglong)extraout_s0_18;
                  if (iVar17 <= iVar10) break;
                  piVar19 = piVar6;
                  if (iVar20 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&iStack_88,0x15,iVar20);
                  iVar23 = iStack_110 + iVar10;
                  piVar18 = (int *)(*(code *)*puStack_84)(iStack_88,iVar23);
                  func_0x00e97d5c(&iStack_88,0x15,iVar20);
                  uVar7 = (*(code *)*puStack_84)(iStack_88,iVar23);
                  iVar17 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_19;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  piVar19 = *(int **)(iVar17 + 0x1c);
                  func_0x00e97d5c(&iStack_88,0x15,iVar20);
                  uVar7 = (*(code *)*puStack_84)(iStack_88,iVar23);
                  iVar17 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_20;
                  if (iVar17 == 0) goto LAB_000f1012;
                  uVar28 = FloatVectorAdd(uVar37,CONCAT44(piVar19,piVar19),2);
                  iVar17 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uStack_f4 = 0;
                  uStack_f8 = 0;
                  UnityEngine.Vector2::_ctor
                            (&uStack_f8,(int)uVar28,*(undefined4 *)(iVar17 + 0x20),0);
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_21;
                  piVar19 = piVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  *(undefined4 *)(iVar17 + 0x1c) = uStack_f8;
                  *(undefined4 *)(iVar17 + 0x20) = uStack_f4;
                  *(undefined1 *)(iVar17 + 100) = 1;
                  if (*(char *)(iVar17 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar17 + 0x6c) = 1;
                  }
                  iVar10 = iVar10 + 1;
                }
                iVar21 = System.String::get_Length(iVar21,0);
                iVar8 = iVar8 + 1;
                iStack_110 = iStack_110 + iVar21;
              }
            }
            piVar19 = piVar6;
            if (iVar20 != 0) {
              func_0x00e97d5c(&iStack_88,0x17,iVar20);
              uVar7 = (*(code *)*puStack_84)(iStack_88);
              uVar12 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar12);
              iVar27 = func_0x00e860a0(uVar12,uVar7);
              piVar6[0xd] = iVar27;
              puVar5 = PTR_DAT_0127d8b0;
              iVar27 = 4;
              do {
                func_0x00e97d5c(&iStack_88,0x17,iVar20);
                iVar8 = (*(code *)*puStack_84)(iStack_88);
                uVar24 = iVar27 - 4;
                if (iVar8 <= (int)uVar24) {
                  return iVar8;
                }
                piVar19 = (int *)piVar6[0xd];
                puVar16 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar5);
                UISpriteSet::_ctor();
                if (piVar19 == (int *)0x0) {
LAB_000f0ff8:
                  iVar20 = func_0x00e899f0();
                  return iVar20;
                }
                if ((uint)piVar19[3] <= uVar24) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((puVar16 != (undefined4 *)0x0) &&
                   (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar19 + 0x18),*puVar16), iVar8 == 0))
                goto LAB_000f1016;
                piVar19[iVar27] = (int)puVar16;
                iVar8 = piVar6[0xd];
                if (iVar8 == 0) goto LAB_000f0ff8;
                if (*(uint *)(iVar8 + 0xc) <= uVar24) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar8 = *(int *)(iVar8 + iVar27 * 4);
                if (iVar8 == 0) goto LAB_000f0ff8;
                iVar8 = *(int *)(iVar8 + 8);
                func_0x00e97d5c(&iStack_88,0x15,iVar20);
                uVar7 = (*(code *)*puStack_84)(iStack_88,uVar24);
                if (iVar8 == 0) goto LAB_000f0ff8;
                uVar7 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                func_0x00e97d5c(&iStack_88,0x1e,iVar8);
                (*(code *)*puStack_84)(iStack_88,uVar7);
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
  piVar6 = piVar19;
LAB_000f1016:
  func_0x00e89c8c();
  func_0x000eea40();
LAB_000f101e:
  func_0x00e899f0();
LAB_000f1022:
  func_0x00e899f0();
  return *piVar6;
}



// void UIDialogButton__SetText (UIDialogButton_o* __this, int32_t buttonId, System_String_o* text, const MethodInfo* method);
// RVA 0x27753c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int UIDialogButton::SetText(int param_1,uint param_2,int param_3)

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
  int *piVar18;
  int *piVar19;
  int iVar20;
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
  if (*(int *)(param_1 + 0x40) <= (int)param_2) {
    return param_1;
  }
  iVar21 = *(int *)(param_1 + 0x3c);
  if (iVar21 == 0) {
LAB_0027b574:
    iVar27 = func_0x00e899f0();
    iVar21 = 0;
    if (*(int *)(iVar27 + 0x40) != 0) {
      iVar21 = SetText();
    }
    return iVar21;
  }
  if (*(uint *)(iVar21 + 0xc) <= param_2) {
    func_0x00e89b48();
    func_0x00e89944();
    uVar7 = extraout_s1_15;
    uVar12 = extraout_s3_10;
  }
  iVar21 = *(int *)(iVar21 + param_2 * 4 + 0x10);
  if (iVar21 == 0) goto LAB_0027b574;
  piVar6 = *(int **)(iVar21 + 0x4c);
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
  iVar21 = *(int *)puVar5;
  iVar27 = piVar6[0x10];
  if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar21 = *(int *)puVar5;
    uVar7 = extraout_s1_01;
    uVar12 = extraout_s3_01;
  }
  uVar37 = FloatVectorMult(CONCAT44(uVar12,**(undefined4 **)(iVar21 + 0x50)),
                           CONCAT44(uVar7,piVar6[0x1a]),2,0x20);
  uVar37 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),iVar27),uVar37,2,0x20);
  piVar6[0x10] = (int)uVar37;
  iVar21 = 0;
  if (piVar6[0xf] != 0) {
    iVar21 = piVar6[0xe];
  }
  if (piVar6[0xf] == 0 || iVar21 == 0) {
    return iVar21;
  }
  iVar21 = System.String::get_Length(iVar21,0);
  puVar2 = PTR_DAT_0127c98c;
  if (iVar21 < 1) {
    return iVar21;
  }
  iVar21 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(iVar21,0);
  iVar27 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.ArrayList::_ctor(iVar27,0);
  puVar3 = PTR_DAT_0127c63c;
  iVar20 = piVar6[0xe];
  uVar7 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar7);
  iVar8 = func_0x00e860a0(uVar7,1);
  uVar26 = (ulonglong)extraout_s0;
  piVar19 = piVar6;
  if (iVar8 != 0) {
    if (*(int *)(iVar8 + 0xc) == 0) {
      func_0x00e89b48();
      uVar24 = func_0x00e89944();
      uVar26 = (ulonglong)uVar24;
    }
    *(undefined2 *)(iVar8 + 0x10) = 10;
    if (iVar20 != 0) {
      iVar8 = System.String::Split(iVar20,iVar8,0);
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
          piVar19 = &iStack_68;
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
        for (piVar18 = (int *)0x0; (int)piVar18 < *(int *)(iVar8 + 0xc);
            piVar18 = (int *)((int)piVar18 + 1)) {
          piVar9 = (int *)func_0x00e919f4(*(undefined4 *)puVar2);
          System.Collections.ArrayList::_ctor(piVar9,0);
          if (*(int **)(iVar8 + 0xc) <= piVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar7 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar7);
          iVar20 = func_0x00e860a0(uVar7,1);
          uVar26 = (ulonglong)extraout_s0_01;
          piVar19 = piVar18;
          if (iVar20 == 0) goto LAB_000f1012;
          if (*(int *)(iVar20 + 0xc) == 0) {
            func_0x00e89b48();
            uVar24 = func_0x00e89944();
            uVar26 = (ulonglong)uVar24;
          }
          *(undefined2 *)(iVar20 + 0x10) = 0x20;
          iVar10 = *(int *)(iVar8 + 0x10 + (int)piVar18 * 4);
          if (iVar10 == 0) goto LAB_000f1012;
          iVar20 = System.String::Split(iVar10,iVar20,0);
          uVar26 = (ulonglong)extraout_s0_02;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            uVar24 = func_0x00e97f1c();
            uVar26 = (ulonglong)uVar24;
          }
          if (iVar20 == 0) goto LAB_000f1012;
          iVar17 = iVar20 + 0x10;
          uVar24 = 0;
          uVar37 = 0;
          iVar10 = **(int **)(*(int *)puVar1 + 0x50);
          while ((int)uVar24 < (int)*(uint *)(iVar20 + 0xc)) {
            iVar23 = piVar6[0xf];
            if (*(uint *)(iVar20 + 0xc) <= uVar24) {
              func_0x00e89b48();
              uVar25 = func_0x00e89944();
              uVar26 = (ulonglong)uVar25;
            }
            if (iVar23 == 0) goto LAB_000f1012;
            uVar7 = FrFont::GetTextWidth(iVar23,*(undefined4 *)(iVar17 + uVar24 * 4),piVar6[0x11]);
            uVar28 = FloatVectorMult(CONCAT44(uVar7,uVar7),CONCAT44(extraout_s3_03,piVar6[0x1a]),2,
                                     0x20);
            uVar26 = FloatVectorMult(CONCAT44(extraout_s1_04,piVar6[0x18]),unaff_d11,2,0x20);
            uVar37 = FloatVectorAdd(uVar37,uVar28,2);
            if ((float)uVar37 <= (float)uVar26) {
              if (*(uint *)(iVar20 + 0xc) <= uVar24) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar7 = System.String::Concat(0,iVar10,*(undefined4 *)(iVar17 + uVar24 * 4),0);
            }
            else {
              piVar19 = piVar6;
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
              if (*(uint *)(iVar20 + 0xc) <= uVar24) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar7 = *(undefined4 *)(iVar17 + uVar24 * 4);
              uVar37 = uVar28;
            }
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar10 = System.String::Concat(0,uVar7,*(undefined4 *)puVar4,0);
            uVar26 = (ulonglong)extraout_s0_04;
            piVar19 = piVar6;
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
          iVar20 = *(int *)puVar1;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar20 = *(int *)puVar1;
          }
          iVar20 = System.String::op_Inequality(0,**(undefined4 **)(iVar20 + 0x50),uVar7,0);
          uVar26 = (ulonglong)extraout_s0_05;
          piVar19 = piVar9;
          if (iVar20 == 1) {
            if (piVar9 == (int *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&iStack_68,0x1e,piVar9);
            (*(code *)*puStack_64)(iStack_68,uVar7);
          }
          else if (piVar9 == (int *)0x0) goto LAB_000f1012;
          iVar20 = 0;
          while( true ) {
            func_0x00e97d5c(&iStack_68,0x17,piVar9);
            iVar10 = (*(code *)*puStack_64)(iStack_68);
            uVar26 = CONCAT44(extraout_s1_05,extraout_s0_06);
            if (iVar10 <= iVar20) break;
            func_0x00e97d5c(&iStack_68,0x15,piVar9);
            uVar7 = (*(code *)*puStack_64)(iStack_68,iVar20);
            uVar26 = (ulonglong)extraout_s0_07;
            if (iVar27 == 0) goto LAB_000f1012;
            func_0x00e97d5c(&iStack_68,0x1e,iVar27);
            (*(code *)*puStack_64)(iStack_68,uVar7);
            iVar20 = iVar20 + 1;
          }
          uVar7 = extraout_s3_04;
        }
      }
      piVar19 = piVar6;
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
              iVar20 = (*(code *)*puStack_64)(iStack_68);
              uVar26 = (ulonglong)extraout_s0_08;
              if (iVar20 <= iVar8) break;
              iVar20 = iVar8 + 1;
              uVar28 = 0;
              uVar29 = FixedToFP(CONCAT44(iVar20,iVar20),0,0,0,0x20);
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
                iVar17 = piVar6[0xf];
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),piVar6[0x1a]);
                if (iVar17 == 0) goto LAB_000f1012;
                iVar22 = *(int *)(iVar17 + 0x14);
                iVar23 = *(int *)(iVar17 + 0x18);
                iVar17 = func_0x00e919f4(*(undefined4 *)puVar3);
                UISpriteX::_ctor();
                iVar10 = ___divmodsi4(iVar10 + -0x20,uVar7,&iStack_dc);
                uVar26 = (ulonglong)extraout_s0_13;
                iVar23 = iVar23 * iVar10;
                iVar22 = iVar22 * iStack_dc;
                unaff_d10 = CONCAT44(iVar23,iVar23);
                if (iVar17 == 0) goto LAB_000f1012;
                *(undefined1 *)(iVar17 + 0x38) = 0;
                *(undefined1 *)(iVar17 + 0x24) = 1;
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
                *(undefined4 *)(iVar17 + 0x1c) = uStack_b0;
                *(undefined4 *)(iVar17 + 0x20) = uStack_ac;
                *(undefined1 *)(iVar17 + 100) = 1;
                if (*(char *)(iVar17 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar17 + 0x6c) = 1;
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
                *(undefined4 *)(iVar17 + 0x14) = uStack_b8;
                *(undefined4 *)(iVar17 + 0x18) = uStack_b4;
                *(undefined1 *)(iVar17 + 100) = 1;
                if (*(char *)(iVar17 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar17 + 0x6c) = 1;
                }
                iVar10 = piVar6[0xf];
                if (iVar10 == 0) goto LAB_000f1012;
                uVar33 = FixedToFP(unaff_d10,0,0,0,0x20);
                *(undefined4 *)(iVar17 + 0x30) = *(undefined4 *)(iVar10 + 8);
                uVar31 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
                *(undefined1 *)(iVar17 + 0x6c) = 1;
                uVar32 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar10 + 0x14)),0,0,0,
                                   0x20);
                uStack_c8 = 0;
                uStack_c0 = 0;
                uVar30 = FixedToFP(CONCAT44(extraout_s7,*(undefined4 *)(iVar10 + 0x18)),0,0,0,0x20);
                uVar24 = UnityEngine.Rect::_ctor
                                   ((int)uVar30,&uStack_c8,(int)uVar31,(int)uVar33,(int)uVar32);
                *(undefined4 *)(iVar17 + 0x3c) = (undefined4)uStack_c8;
                *(undefined4 *)(iVar17 + 0x40) = uStack_c8._4_4_;
                *(undefined4 *)(iVar17 + 0x44) = (undefined4)uStack_c0;
                *(undefined4 *)(iVar17 + 0x48) = uStack_c0._4_4_;
                *(undefined1 *)(iVar17 + 0x6c) = 1;
                iVar10 = piVar6[0x12];
                iVar23 = piVar6[0x13];
                *(undefined8 *)(iVar17 + 0x58) = *(undefined8 *)(piVar6 + 0x14);
                *(int *)(iVar17 + 0x50) = iVar10;
                *(int *)(iVar17 + 0x54) = iVar23;
                if (*(char *)((int)piVar6 + 0x22) != '\0') {
                  uVar24 = UISpriteX::SetClip(iVar17,piVar6[9],piVar6[10],piVar6[0xb]);
                }
                uVar26 = (ulonglong)uVar24;
                if (iVar21 == 0) goto LAB_000f1012;
                uVar33 = FloatVectorMult(CONCAT44(uVar12,uVar12),unaff_d11,2,0x20);
                func_0x00e97d5c(&iStack_68,0x1e,iVar21);
                (*(code *)*puStack_64)(iStack_68,iVar17);
                uVar33 = FloatVectorAdd(uVar33,CONCAT44(extraout_s1_07,piVar6[0x11]),2);
                iStack_e0 = iStack_e0 + 1;
                uVar28 = FloatVectorAdd(uVar28,uVar33,2);
              }
              iVar8 = iVar20;
            }
            iVar8 = piVar6[0x19];
            if (iVar8 == 1 || iVar8 == 3) {
              uVar37 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uRam000f1028);
              iStack_104 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&iStack_68,0x17,iVar27);
                iVar20 = (*(code *)*puStack_64)(iStack_68);
                uVar26 = (ulonglong)extraout_s0_22;
                if (iVar20 <= iVar8) break;
                func_0x00e97d5c(&iStack_68,0x15,iVar27);
                uVar7 = (*(code *)*puStack_64)(iStack_68,iVar8);
                iVar20 = func_0x000e9ad4(uVar7,*(undefined4 *)puVar2);
                uVar26 = (ulonglong)extraout_s0_23;
                piVar19 = piVar6;
                if (piVar6[0xf] == 0) goto LAB_000f1012;
                uVar7 = FrFont::GetTextWidth(piVar6[0xf],iVar20,piVar6[0x11]);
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
                if (iVar20 == 0) goto LAB_000f1012;
                uVar28 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
                iVar10 = 0;
                while( true ) {
                  iVar17 = System.String::get_Length(iVar20,0);
                  uVar26 = (ulonglong)extraout_s0_27;
                  if (iVar17 <= iVar10) break;
                  piVar19 = piVar6;
                  if (iVar21 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&iStack_68,0x15,iVar21);
                  iVar23 = iStack_104 + iVar10;
                  piVar18 = (int *)(*(code *)*puStack_64)(iStack_68,iVar23);
                  func_0x00e97d5c(&iStack_68,0x15,iVar21);
                  uVar7 = (*(code *)*puStack_64)(iStack_68,iVar23);
                  iVar17 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_28;
                  piVar19 = piVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  piVar19 = *(int **)(iVar17 + 0x1c);
                  func_0x00e97d5c(&iStack_68,0x15,iVar21);
                  uVar7 = (*(code *)*puStack_64)(iStack_68,iVar23);
                  iVar17 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_29;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uVar30 = FloatVectorAdd(uVar28,CONCAT44(piVar19,piVar19),2);
                  uVar33 = FloatVectorSub(CONCAT44(extraout_s1_14,*(undefined4 *)(iVar17 + 0x20)),
                                          uVar29,2,0x20);
                  uStack_cc = 0;
                  uStack_d0 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_d0,(int)uVar30,(int)uVar33,0);
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_30;
                  piVar19 = piVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  *(undefined4 *)(iVar17 + 0x1c) = uStack_d0;
                  *(undefined4 *)(iVar17 + 0x20) = uStack_cc;
                  *(undefined1 *)(iVar17 + 100) = 1;
                  if (*(char *)(iVar17 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar17 + 0x6c) = 1;
                  }
                  iVar10 = iVar10 + 1;
                }
                iVar20 = System.String::get_Length(iVar20,0);
                iVar8 = iVar8 + 1;
                iStack_104 = iStack_104 + iVar20;
              }
            }
            else if (iVar8 == 2) {
              iStack_f0 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&iStack_68,0x17,iVar27);
                iVar20 = (*(code *)*puStack_64)(iStack_68);
                uVar26 = (ulonglong)extraout_s0_16;
                if (iVar20 <= iVar8) break;
                func_0x00e97d5c(&iStack_68,0x15,iVar27);
                uVar7 = (*(code *)*puStack_64)(iStack_68,iVar8);
                iVar20 = func_0x000e9ad4(uVar7,*(undefined4 *)puVar2);
                uVar26 = (ulonglong)extraout_s0_17;
                piVar19 = piVar6;
                if (piVar6[0xf] == 0) goto LAB_000f1012;
                uVar7 = FrFont::GetTextWidth(piVar6[0xf],iVar20,piVar6[0x11]);
                uStack_a8 = *(undefined8 *)*pauVar11;
                uStack_a0 = *(undefined8 *)(piVar6 + 6);
                uVar37 = FloatVectorMult(CONCAT44(uVar7,uVar7),CONCAT44(extraout_s1_10,piVar6[0x1a])
                                         ,2,0x20);
                uVar7 = UnityEngine.Rect::get_width(&uStack_a8,0);
                if (iVar20 == 0) goto LAB_000f101e;
                uVar37 = FloatVectorSub(CONCAT44(uVar7,uVar7),uVar37,2,0x20);
                iVar10 = 0;
                while( true ) {
                  iVar17 = System.String::get_Length(iVar20,0);
                  uVar26 = (ulonglong)extraout_s0_18;
                  if (iVar17 <= iVar10) break;
                  piVar19 = piVar6;
                  if (iVar21 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&iStack_68,0x15,iVar21);
                  iVar23 = iStack_f0 + iVar10;
                  piVar18 = (int *)(*(code *)*puStack_64)(iStack_68,iVar23);
                  func_0x00e97d5c(&iStack_68,0x15,iVar21);
                  uVar7 = (*(code *)*puStack_64)(iStack_68,iVar23);
                  iVar17 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_19;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  piVar19 = *(int **)(iVar17 + 0x1c);
                  func_0x00e97d5c(&iStack_68,0x15,iVar21);
                  uVar7 = (*(code *)*puStack_64)(iStack_68,iVar23);
                  iVar17 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_20;
                  if (iVar17 == 0) goto LAB_000f1012;
                  uVar28 = FloatVectorAdd(uVar37,CONCAT44(piVar19,piVar19),2);
                  iVar17 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uStack_d4 = 0;
                  uStack_d8 = 0;
                  UnityEngine.Vector2::_ctor
                            (&uStack_d8,(int)uVar28,*(undefined4 *)(iVar17 + 0x20),0);
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_21;
                  piVar19 = piVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  *(undefined4 *)(iVar17 + 0x1c) = uStack_d8;
                  *(undefined4 *)(iVar17 + 0x20) = uStack_d4;
                  *(undefined1 *)(iVar17 + 100) = 1;
                  if (*(char *)(iVar17 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar17 + 0x6c) = 1;
                  }
                  iVar10 = iVar10 + 1;
                }
                iVar20 = System.String::get_Length(iVar20,0);
                iVar8 = iVar8 + 1;
                iStack_f0 = iStack_f0 + iVar20;
              }
            }
            piVar19 = piVar6;
            if (iVar21 != 0) {
              func_0x00e97d5c(&iStack_68,0x17,iVar21);
              uVar7 = (*(code *)*puStack_64)(iStack_68);
              uVar12 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar12);
              iVar27 = func_0x00e860a0(uVar12,uVar7);
              piVar6[0xd] = iVar27;
              puVar5 = PTR_DAT_0127d8b0;
              iVar27 = 4;
              do {
                func_0x00e97d5c(&iStack_68,0x17,iVar21);
                iVar8 = (*(code *)*puStack_64)(iStack_68);
                uVar24 = iVar27 - 4;
                if (iVar8 <= (int)uVar24) {
                  return iVar8;
                }
                piVar19 = (int *)piVar6[0xd];
                puVar16 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar5);
                UISpriteSet::_ctor();
                if (piVar19 == (int *)0x0) {
LAB_000f0ff8:
                  iVar21 = func_0x00e899f0();
                  return iVar21;
                }
                if ((uint)piVar19[3] <= uVar24) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((puVar16 != (undefined4 *)0x0) &&
                   (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar19 + 0x18),*puVar16), iVar8 == 0))
                goto LAB_000f1016;
                piVar19[iVar27] = (int)puVar16;
                iVar8 = piVar6[0xd];
                if (iVar8 == 0) goto LAB_000f0ff8;
                if (*(uint *)(iVar8 + 0xc) <= uVar24) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar8 = *(int *)(iVar8 + iVar27 * 4);
                if (iVar8 == 0) goto LAB_000f0ff8;
                iVar8 = *(int *)(iVar8 + 8);
                func_0x00e97d5c(&iStack_68,0x15,iVar21);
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
  piVar6 = piVar19;
LAB_000f1016:
  func_0x00e89c8c();
  func_0x000eea40();
LAB_000f101e:
  func_0x00e899f0();
LAB_000f1022:
  func_0x00e899f0();
  return *piVar6;
}



// void UIDialogButton__SetText (UIDialogButton_o* __this, int32_t buttonId, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x2775a4

void UIDialogButton::SetText
               (int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 unaff_r8;
  
  if (*(int *)(param_1 + 0x40) <= (int)param_2) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(iVar1 + param_2 * 4 + 0x10);
    if (iVar1 != 0) {
      UITextButton::SetText(iVar1,param_3,param_4,param_5,param_6,param_7,param_8,0);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x40) != 0) {
    SetText(unaff_r8);
  }
  return;
}



// void UIDialogButton__SetText (UIDialogButton_o* __this, int32_t buttonId, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, float width, const MethodInfo* method);
// RVA 0x277634

void UIDialogButton::SetText
               (int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x40) <= (int)param_2) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(iVar1 + param_2 * 4 + 0x10);
    if (iVar1 != 0) {
      UITextButton::SetText(param_9,iVar1,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0)
      ;
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x40) != 0) {
    SetTextColor();
  }
  return;
}



// void UIDialogButton__SetTextColor (UIDialogButton_o* __this, int32_t buttonId, UnityEngine_Color_o normalColor, UnityEngine_Color_o pressedColor, const MethodInfo* method);
// RVA 0x2776d0

void UIDialogButton::SetTextColor
               (int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
               undefined4 param_10)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x40) <= (int)param_2) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(iVar1 + param_2 * 4 + 0x10);
    if (iVar1 != 0) {
      UITextButton::SetTextColor
                (iVar1,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,0);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x40) != 0) {
    SetTextRect();
  }
  return;
}



// void UIDialogButton__SetTextRect (UIDialogButton_o* __this, int32_t buttonId, UnityEngine_Rect_o rect, const MethodInfo* method);
// RVA 0x277758

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int UIDialogButton::SetTextRect
              (int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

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
  longlong *plVar19;
  undefined4 uVar20;
  int iVar21;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int *piVar22;
  int *piVar23;
  int iVar24;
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
  int iStack_124;
  int iStack_110;
  int iStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  longlong *plStack_f0;
  longlong *plStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  int iStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  longlong lStack_b0;
  undefined8 uStack_a8;
  longlong lStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_3e [2];
  
  if (*(int *)(param_1 + 0x40) <= (int)param_2) {
    return param_1;
  }
  iVar24 = *(int *)(param_1 + 0x3c);
  if (iVar24 != 0) {
    if (*(uint *)(iVar24 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar24 = *(int *)(iVar24 + param_2 * 4 + 0x10);
    if (iVar24 != 0) {
      iVar24 = UITextButton::SetTextRect(iVar24,param_3,param_4,param_5);
      return iVar24;
    }
  }
  uVar48 = func_0x00e899f0();
  uVar29 = (uint)((ulonglong)uVar48 >> 0x20);
  iVar24 = *(int *)((int)uVar48 + 0x40);
  if (iVar24 == 0) {
    return 0;
  }
  if (*(int *)(iVar24 + 0x40) <= (int)uVar29) {
    return iVar24;
  }
  iVar24 = *(int *)(iVar24 + 0x3c);
  if (iVar24 == 0) {
LAB_0027b7ec:
    uVar48 = func_0x00e899f0();
    uVar30 = (uint)((ulonglong)uVar48 >> 0x20);
    iVar18 = *(int *)((int)uVar48 + 0x40);
    if (iVar18 == 0) {
      return 0;
    }
    if (*(int *)(iVar18 + 0x40) <= (int)uVar30) {
      return iVar18;
    }
    plVar26 = *(longlong **)(iVar18 + 0x3c);
    if (plVar26 != (longlong *)0x0) {
      if (*(uint *)((int)plVar26 + 0xc) <= uVar30) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar18 = *(int *)((int)plVar26 + uVar30 * 4 + 0x10);
      if (iVar18 != 0) {
        iVar24 = *(int *)(iVar18 + 0x4c);
        uVar48 = CONCAT44(extraout_r2_00,iVar24);
        if (iVar24 == 0) {
          uVar48 = func_0x00e899f0(0,extraout_r2_00,0);
        }
        *(int *)((int)uVar48 + 100) = (int)((ulonglong)uVar48 >> 0x20);
        return (int)uVar48;
      }
    }
    uVar48 = func_0x00e899f0();
    iVar18 = (int)uVar48;
    uStack_90 = in_q4._0_8_;
    uStack_88 = in_q4._8_8_;
    uVar8 = 0;
    uVar30 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    plVar19 = &lStack_a0;
    lStack_a0 = (ulonglong)uVar30 << 0x20;
    uStack_98 = CONCAT44(uVar14,uVar13);
    uVar15 = extraout_r3;
    if (*(int *)(iVar18 + 0x44) != 0) {
      UIImage::get_Rect(&lStack_b0,*(int *)(iVar18 + 0x44),0);
      lStack_a0 = lStack_b0;
      uStack_98 = uStack_a8;
      plVar26 = *(longlong **)(iVar18 + 0x50);
      uVar16 = UnityEngine.Rect::get_width(plVar19,0);
      if (plVar26 != (longlong *)0x0) {
        uStack_d0 = 0;
        uStack_e0 = CONCAT44(uVar29,extraout_r2);
        iStack_d8 = iVar24;
        uStack_d4 = uVar16;
        FrUIText::Set(uVar16,plVar26,(int)((ulonglong)uVar48 >> 0x20),extraout_r2_01,extraout_r3);
        if ((*(int *)(iVar18 + 0x50) != 0) &&
           (iVar24 = FrUIText::get_Font(*(int *)(iVar18 + 0x50),0), iVar24 != 0)) {
          plVar19 = (longlong *)FrFont::get_CellHeight(iVar24,0);
          if (*(int *)(iVar18 + 0x50) != 0) {
            FrUIText::set_AlignStyle(*(int *)(iVar18 + 0x50),3,0);
            plVar26 = &lStack_a0;
            iVar24 = *(int *)(iVar18 + 0x50);
            uVar15 = UnityEngine.Rect::get_x(plVar26,0);
            uVar16 = UnityEngine.Rect::get_y(plVar26,0);
            uVar20 = UnityEngine.Rect::get_height(plVar26,0);
            uVar31 = FixedToFP(CONCAT44(plVar19,plVar19),0,0,0,0x20);
            uVar48 = FloatVectorAdd(CONCAT44(uVar16,uVar16),CONCAT44(uVar20,uVar20),2);
            uVar48 = FloatVectorSub(uVar48,uVar31,2,0x20);
            uVar48 = FloatVectorAdd(uVar48,CONCAT44(extraout_s1_15,uRam0027b974),2);
            uVar16 = UnityEngine.Rect::get_width(plVar26,0);
            uStack_c0 = CONCAT44(uVar30,uVar8);
            uStack_b8 = CONCAT44(uVar14,uVar13);
            uStack_e0 = uVar31 & 0xffffffff;
            UnityEngine.Rect::_ctor(extraout_s0_31,&uStack_c0,uVar15,(int)uVar48,uVar16);
            iVar18 = 0;
            if (iVar24 != 0) {
              uStack_e0 = uStack_b8 >> 0x20;
              iVar24 = FrUIText::set_Rect(iVar24,(undefined4)uStack_c0,uStack_c0._4_4_,
                                          (undefined4)uStack_b8);
              return iVar24;
            }
          }
        }
      }
    }
    uVar48 = func_0x00e899f0();
    *(int *)extraout_r2_02 = extraout_r2_02;
    *(int *)(extraout_r2_02 + 4) = iVar18;
    *(longlong **)(extraout_r2_02 + 8) = plVar26;
    uStack_e8 = CONCAT44(0x27b975,auStack_3e + -0x12);
    uStack_f8 = uVar15;
    iStack_f4 = iVar18;
    plStack_f0 = plVar19;
    plStack_ec = plVar26;
    UnityEngine.Rect::get_width((int)uVar48 + 0x60,0);
    iVar24 = UIDialog::SetText((int)uVar48,(int)((ulonglong)uVar48 >> 0x20),extraout_r2_02,
                               extraout_r3_00);
    return iVar24;
  }
  if (*(uint *)(iVar24 + 0xc) <= uVar29) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar18 = *(int *)(iVar24 + uVar29 * 4 + 0x10);
  if (iVar18 == 0) goto LAB_0027b7ec;
  iVar24 = *(int *)(iVar18 + 0x4c);
  uVar48 = CONCAT44(extraout_r2,iVar24);
  if (iVar24 == 0) {
    uVar48 = func_0x00e899f0(0,extraout_r2,0);
  }
  uVar8 = (undefined4)((ulonglong)uVar48 >> 0x20);
  piVar7 = (int *)uVar48;
  if (cRam0141cd40 == '\x01') {
    iVar24 = *(int *)PTR_DAT_0127db44;
  }
  else {
    iVar24 = func_0x00e8e7f8(0x14e,uVar8,0);
    *(int *)PTR_DAT_0127db44 = iVar24;
    cRam0141cd40 = '\x01';
  }
  if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar24 = mgrFont::Instance();
  if (iVar24 == 0) {
    iVar24 = func_0x00e899f0();
  }
  iVar24 = mgrFont::getFont(iVar24,uVar8);
  auVar39 = in_q4._4_12_;
  piVar7[0xf] = iVar24;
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
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_b8 = 0;
  lStack_b0 = 0;
  uStack_a8 = 0;
  lStack_a0 = 0;
  uStack_c8 = 0;
  uStack_c0 = 0;
  piVar7[0xd] = 0;
  iVar24 = *(int *)puVar6;
  auVar32._0_4_ = piVar7[0x10];
  auVar32._4_12_ = auVar39;
  if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar24 = *(int *)puVar6;
    uVar8 = extraout_s1_01;
    uVar13 = extraout_s3_01;
  }
  uVar48 = FloatVectorMult(CONCAT44(uVar13,**(undefined4 **)(iVar24 + 0x50)),
                           CONCAT44(uVar8,piVar7[0x1a]),2,0x20);
  uVar48 = FloatVectorMult(auVar32._0_8_,uVar48,2,0x20);
  piVar7[0x10] = (int)uVar48;
  iVar24 = 0;
  if (piVar7[0xf] != 0) {
    iVar24 = piVar7[0xe];
  }
  if (piVar7[0xf] == 0 || iVar24 == 0) {
    return iVar24;
  }
  iVar24 = System.String::get_Length(iVar24,0);
  puVar3 = PTR_DAT_0127c98c;
  if (iVar24 < 1) {
    return iVar24;
  }
  iVar24 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(iVar24,0);
  iVar18 = func_0x00e919f4(*(undefined4 *)puVar3);
  System.Collections.ArrayList::_ctor(iVar18,0);
  puVar4 = PTR_DAT_0127c63c;
  iVar25 = piVar7[0xe];
  uVar8 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar8);
  iVar9 = func_0x00e860a0(uVar8,1);
  uVar31 = (ulonglong)extraout_s0;
  piVar23 = piVar7;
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
          piVar23 = (int *)&uStack_88;
          if (iVar18 == 0) goto LAB_000f1012;
          uVar8 = *(undefined4 *)(iVar9 + 0x10 + uVar29 * 4);
          func_0x00e97d5c(&uStack_88,0x1e,iVar18);
          uVar8 = (*(code *)*uStack_88._4_4_)((int)uStack_88,uVar8);
          uVar31 = CONCAT44(extraout_s1_06,uVar8);
          uVar8 = extraout_s3_05;
        }
      }
      else {
        if (iVar9 == 0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_000f0740);
        for (piVar22 = (int *)0x0; (int)piVar22 < *(int *)(iVar9 + 0xc);
            piVar22 = (int *)((int)piVar22 + 1)) {
          piVar10 = (int *)func_0x00e919f4(*(undefined4 *)puVar3);
          System.Collections.ArrayList::_ctor(piVar10,0);
          if (*(int **)(iVar9 + 0xc) <= piVar22) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar8 = *(undefined4 *)puVar4;
          func_0x00e87108(uVar8);
          iVar25 = func_0x00e860a0(uVar8,1);
          uVar31 = (ulonglong)extraout_s0_01;
          piVar23 = piVar22;
          if (iVar25 == 0) goto LAB_000f1012;
          if (*(int *)(iVar25 + 0xc) == 0) {
            func_0x00e89b48();
            uVar29 = func_0x00e89944();
            uVar31 = (ulonglong)uVar29;
          }
          *(undefined2 *)(iVar25 + 0x10) = 0x20;
          iVar11 = *(int *)(iVar9 + 0x10 + (int)piVar22 * 4);
          if (iVar11 == 0) goto LAB_000f1012;
          iVar25 = System.String::Split(iVar11,iVar25,0);
          uVar31 = (ulonglong)extraout_s0_02;
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            uVar29 = func_0x00e97f1c();
            uVar31 = (ulonglong)uVar29;
          }
          if (iVar25 == 0) goto LAB_000f1012;
          iVar21 = iVar25 + 0x10;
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
            uVar8 = FrFont::GetTextWidth(iVar28,*(undefined4 *)(iVar21 + uVar29 * 4),piVar7[0x11]);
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
              uVar8 = System.String::Concat(0,iVar11,*(undefined4 *)(iVar21 + uVar29 * 4),0);
            }
            else {
              piVar23 = piVar7;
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
                func_0x00e97d5c(&uStack_88,0x1e,piVar10);
                (*(code *)*uStack_88._4_4_)((int)uStack_88,uVar8);
              }
              if (*(uint *)(iVar25 + 0xc) <= uVar29) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              auVar34._0_8_ = auVar34._8_8_;
              uVar8 = *(undefined4 *)(iVar21 + uVar29 * 4);
            }
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar11 = System.String::Concat(0,uVar8,*(undefined4 *)puVar5,0);
            uVar31 = (ulonglong)extraout_s0_04;
            piVar23 = piVar7;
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
          piVar23 = piVar10;
          if (iVar25 == 1) {
            if (piVar10 == (int *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStack_88,0x1e,piVar10);
            (*(code *)*uStack_88._4_4_)((int)uStack_88,uVar8);
          }
          else if (piVar10 == (int *)0x0) goto LAB_000f1012;
          iVar25 = 0;
          while( true ) {
            func_0x00e97d5c(&uStack_88,0x17,piVar10);
            iVar11 = (*(code *)*uStack_88._4_4_)((int)uStack_88);
            uVar31 = CONCAT44(extraout_s1_05,extraout_s0_06);
            if (iVar11 <= iVar25) break;
            func_0x00e97d5c(&uStack_88,0x15,piVar10);
            uVar8 = (*(code *)*uStack_88._4_4_)((int)uStack_88,iVar25);
            uVar31 = (ulonglong)extraout_s0_07;
            if (iVar18 == 0) goto LAB_000f1012;
            func_0x00e97d5c(&uStack_88,0x1e,iVar18);
            (*(code *)*uStack_88._4_4_)((int)uStack_88,uVar8);
            iVar25 = iVar25 + 1;
          }
          uVar8 = extraout_s3_04;
        }
      }
      piVar23 = piVar7;
      if (piVar7[0xf] != 0) {
        uVar48 = FixedToFP(CONCAT44(uVar8,*(undefined4 *)(piVar7[0xf] + 0x18)),0,0,0,0x20);
        uVar31 = CONCAT44((int)(uVar31 >> 0x20),piVar7[0x10]);
        if (iVar18 != 0) {
          auVar35._8_8_ = auVar32._8_8_;
          auVar35._0_8_ = FloatVectorAdd(uVar48,uVar31,2);
          auVar36 = auVar35;
          func_0x00e97d5c(&uStack_88,0x17,iVar18);
          uVar8 = (*(code *)*uStack_88._4_4_)((int)uStack_88);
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
              func_0x00e97d5c(&uStack_88,0x17,iVar18);
              iVar25 = (*(code *)*uStack_88._4_4_)((int)uStack_88);
              uVar31 = (ulonglong)extraout_s0_08;
              if (iVar25 <= iVar9) break;
              iVar25 = iVar9 + 1;
              uVar48 = 0;
              uVar41 = FixedToFP(CONCAT44(iVar25,iVar25),0,0,0,0x20);
              iStack_100 = 0;
              uVar41 = FloatVectorMult(auVar35._0_8_,uVar41,2,0x20);
              while( true ) {
                func_0x00e97d5c(&uStack_88,0x15,iVar18);
                uVar13 = (*(code *)*uStack_88._4_4_)((int)uStack_88,iVar9);
                iVar11 = func_0x000e9ad4(uVar13,*(undefined4 *)puVar3);
                uVar31 = (ulonglong)extraout_s0_09;
                if (iVar11 == 0) goto LAB_000f1012;
                uVar13 = func_0x000e9ad4(uVar13,*(undefined4 *)puVar3);
                iVar11 = System.String::get_Length(uVar13,0);
                if (iVar11 <= iStack_100) break;
                func_0x00e97d5c(&uStack_88,0x15,iVar18);
                uVar13 = (*(code *)*uStack_88._4_4_)((int)uStack_88,iVar9);
                iVar11 = func_0x000e9ad4(uVar13,*(undefined4 *)puVar3);
                uVar31 = (ulonglong)extraout_s0_10;
                if (iVar11 == 0) goto LAB_000f1012;
                uVar13 = func_0x000e9ad4(uVar13,*(undefined4 *)puVar3);
                iVar11 = System.String::get_Chars(uVar13,iStack_100,0);
                uVar31 = (ulonglong)extraout_s0_11;
                if (piVar7[0xf] == 0) goto LAB_000f1012;
                uVar13 = FrFont::getCharWidth(piVar7[0xf],iVar11);
                uVar31 = (ulonglong)extraout_s0_12;
                iVar21 = piVar7[0xf];
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),piVar7[0x1a]);
                if (iVar21 == 0) goto LAB_000f1012;
                iVar27 = *(int *)(iVar21 + 0x14);
                iVar28 = *(int *)(iVar21 + 0x18);
                iVar21 = func_0x00e919f4(*(undefined4 *)puVar4);
                UISpriteX::_ctor();
                iVar11 = ___divmodsi4(iVar11 + -0x20,uVar8,&iStack_fc);
                uVar31 = (ulonglong)extraout_s0_13;
                iVar28 = iVar28 * iVar11;
                iVar27 = iVar27 * iStack_fc;
                unaff_d10 = CONCAT44(iVar28,iVar28);
                auVar37._8_8_ = auVar36._8_8_;
                auVar37._4_4_ = iVar27;
                auVar37._0_4_ = iVar27;
                if (iVar21 == 0) goto LAB_000f1012;
                *(undefined1 *)(iVar21 + 0x38) = 0;
                *(undefined1 *)(iVar21 + 0x24) = 1;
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
                uStack_cc = 0;
                uVar45 = FloatVectorMult(uVar41,uVar44,2,0x20);
                uStack_d0 = 0;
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
                uVar14 = UnityEngine.Vector2::_ctor(&uStack_d0,(int)uVar40,(int)uVar44,0);
                uVar31 = CONCAT44(extraout_s1_09,uVar14);
                *(undefined4 *)(iVar21 + 0x1c) = uStack_d0;
                *(undefined4 *)(iVar21 + 0x20) = uStack_cc;
                *(undefined1 *)(iVar21 + 100) = 1;
                if (*(char *)(iVar21 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar21 + 0x6c) = 1;
                }
                iVar11 = piVar7[0xf];
                if (iVar11 == 0) goto LAB_000f1012;
                uVar42 = FixedToFP(CONCAT44(extraout_s3_07,*(undefined4 *)(iVar11 + 0x18)),0,0,0,
                                   0x20);
                uVar40 = FixedToFP(CONCAT44(extraout_s1_09,*(undefined4 *)(iVar11 + 0x14)),0,0,0,
                                   0x20);
                uVar44 = CONCAT44(extraout_s1_09,**(undefined4 **)(*(int *)puVar6 + 0x50));
                uStack_d4 = 0;
                uVar42 = FloatVectorMult(uVar44,uVar42,2,0x20);
                iStack_d8 = 0;
                uVar44 = FloatVectorMult(uVar40,uVar44,2,0x20);
                uVar44 = FloatVectorMult(uVar44,CONCAT44(extraout_s3_07,piVar7[0x1a]),2,0x20);
                uVar40 = FloatVectorMult(CONCAT44(extraout_s3_07,piVar7[0x1a]),uVar42,2,0x20);
                uVar29 = UnityEngine.Vector2::_ctor(&iStack_d8,(int)uVar44,(int)uVar40,0);
                uVar31 = (ulonglong)uVar29;
                *(int *)(iVar21 + 0x14) = iStack_d8;
                *(undefined4 *)(iVar21 + 0x18) = uStack_d4;
                *(undefined1 *)(iVar21 + 100) = 1;
                if (*(char *)(iVar21 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar21 + 0x6c) = 1;
                }
                iVar11 = piVar7[0xf];
                if (iVar11 == 0) goto LAB_000f1012;
                uVar44 = FixedToFP(unaff_d10,0,0,0,0x20);
                *(undefined4 *)(iVar21 + 0x30) = *(undefined4 *)(iVar11 + 8);
                uVar42 = FixedToFP(auVar38._0_8_,0,0,0,0x20);
                *(undefined1 *)(iVar21 + 0x6c) = 1;
                uVar43 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar11 + 0x14)),0,0,0,
                                   0x20);
                uStack_e8 = 0;
                uStack_e0 = 0;
                uVar40 = FixedToFP(CONCAT44(extraout_s7,*(undefined4 *)(iVar11 + 0x18)),0,0,0,0x20);
                uVar29 = UnityEngine.Rect::_ctor
                                   ((int)uVar40,&uStack_e8,(int)uVar42,(int)uVar44,(int)uVar43);
                *(undefined4 *)(iVar21 + 0x3c) = (undefined4)uStack_e8;
                *(undefined4 *)(iVar21 + 0x40) = uStack_e8._4_4_;
                *(undefined4 *)(iVar21 + 0x44) = (undefined4)uStack_e0;
                *(undefined4 *)(iVar21 + 0x48) = uStack_e0._4_4_;
                *(undefined1 *)(iVar21 + 0x6c) = 1;
                iVar11 = piVar7[0x12];
                iVar28 = piVar7[0x13];
                *(undefined8 *)(iVar21 + 0x58) = *(undefined8 *)(piVar7 + 0x14);
                *(int *)(iVar21 + 0x50) = iVar11;
                *(int *)(iVar21 + 0x54) = iVar28;
                if (*(char *)((int)piVar7 + 0x22) != '\0') {
                  uVar29 = UISpriteX::SetClip(iVar21,piVar7[9],piVar7[10],piVar7[0xb]);
                }
                uVar31 = (ulonglong)uVar29;
                if (iVar24 == 0) goto LAB_000f1012;
                auVar36._8_8_ = auVar38._8_8_;
                auVar36._0_8_ = FloatVectorMult(CONCAT44(uVar13,uVar13),unaff_d11,2,0x20);
                func_0x00e97d5c(&uStack_88,0x1e,iVar24);
                (*(code *)*uStack_88._4_4_)((int)uStack_88,iVar21);
                uVar44 = FloatVectorAdd(auVar36._0_8_,CONCAT44(extraout_s1_07,piVar7[0x11]),2);
                iStack_100 = iStack_100 + 1;
                uVar48 = FloatVectorAdd(uVar48,uVar44,2);
              }
              iVar9 = iVar25;
            }
            iVar9 = piVar7[0x19];
            if (iVar9 == 1 || iVar9 == 3) {
              uVar48 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uRam000f1028);
              auVar32 = ZEXT816(0x3f0000003f000000);
              iStack_124 = 0;
              iVar9 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_88,0x17,iVar18);
                iVar25 = (*(code *)*uStack_88._4_4_)((int)uStack_88);
                uVar31 = (ulonglong)extraout_s0_22;
                if (iVar25 <= iVar9) break;
                func_0x00e97d5c(&uStack_88,0x15,iVar18);
                uVar8 = (*(code *)*uStack_88._4_4_)((int)uStack_88,iVar9);
                iVar25 = func_0x000e9ad4(uVar8,*(undefined4 *)puVar3);
                uVar31 = (ulonglong)extraout_s0_23;
                piVar23 = piVar7;
                if (piVar7[0xf] == 0) goto LAB_000f1012;
                uVar8 = FrFont::GetTextWidth(piVar7[0xf],iVar25,piVar7[0x11]);
                uStack_98 = *(undefined8 *)*pauVar12;
                uStack_90 = *(undefined8 *)(piVar7 + 6);
                uVar41 = FloatVectorMult(CONCAT44(uVar8,uVar8),CONCAT44(extraout_s1_11,piVar7[0x1a])
                                         ,2,0x20);
                uVar8 = UnityEngine.Rect::get_width(&uStack_98,0);
                uVar41 = FloatVectorSub(CONCAT44(uVar8,uVar8),uVar41,2,0x20);
                if (piVar7[0x19] == 3) {
                  uStack_a8 = SUB168(*pauVar12,0);
                  lStack_a0 = SUB168(*pauVar12,8);
                  uVar8 = UnityEngine.Rect::get_height(&uStack_a8,0);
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
                  uStack_b8 = *(ulonglong *)*pauVar12;
                  lStack_b0 = *(longlong *)(piVar7 + 6);
                  uVar44 = FloatVectorMult(uVar44,CONCAT44((int)(uVar31 >> 0x20),piVar7[0x1a]),2,
                                           0x20);
                  uVar13 = UnityEngine.Rect::get_height(&uStack_b8,0);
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
                  iVar21 = System.String::get_Length(iVar25,0);
                  uVar31 = (ulonglong)extraout_s0_27;
                  if (iVar21 <= iVar11) break;
                  piVar23 = piVar7;
                  if (iVar24 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_88,0x15,iVar24);
                  iVar28 = iStack_124 + iVar11;
                  piVar22 = (int *)(*(code *)*uStack_88._4_4_)((int)uStack_88,iVar28);
                  func_0x00e97d5c(&uStack_88,0x15,iVar24);
                  uVar8 = (*(code *)*uStack_88._4_4_)((int)uStack_88,iVar28);
                  iVar21 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  uVar31 = (ulonglong)extraout_s0_28;
                  piVar23 = piVar22;
                  if (iVar21 == 0) goto LAB_000f1012;
                  iVar21 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  piVar23 = *(int **)(iVar21 + 0x1c);
                  func_0x00e97d5c(&uStack_88,0x15,iVar24);
                  uVar8 = (*(code *)*uStack_88._4_4_)((int)uStack_88,iVar28);
                  iVar21 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  uVar31 = (ulonglong)extraout_s0_29;
                  if (iVar21 == 0) goto LAB_000f1012;
                  iVar21 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  uVar42 = FloatVectorAdd(uVar41,CONCAT44(piVar23,piVar23),2);
                  uVar40 = FloatVectorSub(CONCAT44(extraout_s1_14,*(undefined4 *)(iVar21 + 0x20)),
                                          uVar44,2,0x20);
                  plStack_ec = (longlong *)0x0;
                  plStack_f0 = (longlong *)0x0;
                  UnityEngine.Vector2::_ctor(&plStack_f0,(int)uVar42,(int)uVar40,0);
                  iVar21 = func_0x000ee34c(piVar22,*(undefined4 *)puVar4);
                  uVar31 = (ulonglong)extraout_s0_30;
                  piVar23 = piVar22;
                  if (iVar21 == 0) goto LAB_000f1012;
                  iVar21 = func_0x000ee34c(piVar22,*(undefined4 *)puVar4);
                  *(longlong **)(iVar21 + 0x1c) = plStack_f0;
                  *(longlong **)(iVar21 + 0x20) = plStack_ec;
                  *(undefined1 *)(iVar21 + 100) = 1;
                  if (*(char *)(iVar21 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar21 + 0x6c) = 1;
                  }
                  iVar11 = iVar11 + 1;
                }
                iVar25 = System.String::get_Length(iVar25,0);
                iVar9 = iVar9 + 1;
                iStack_124 = iStack_124 + iVar25;
              }
            }
            else if (iVar9 == 2) {
              iStack_110 = 0;
              iVar9 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_88,0x17,iVar18);
                iVar25 = (*(code *)*uStack_88._4_4_)((int)uStack_88);
                uVar31 = (ulonglong)extraout_s0_16;
                if (iVar25 <= iVar9) break;
                func_0x00e97d5c(&uStack_88,0x15,iVar18);
                uVar8 = (*(code *)*uStack_88._4_4_)((int)uStack_88,iVar9);
                iVar25 = func_0x000e9ad4(uVar8,*(undefined4 *)puVar3);
                uVar31 = (ulonglong)extraout_s0_17;
                piVar23 = piVar7;
                if (piVar7[0xf] == 0) goto LAB_000f1012;
                uVar8 = FrFont::GetTextWidth(piVar7[0xf],iVar25,piVar7[0x11]);
                uStack_c8 = *(undefined8 *)*pauVar12;
                uStack_c0 = *(undefined8 *)(piVar7 + 6);
                uVar41 = auVar36._8_8_;
                uVar48 = FloatVectorMult(CONCAT44(uVar8,uVar8),CONCAT44(extraout_s1_10,piVar7[0x1a])
                                         ,2,0x20);
                uVar8 = UnityEngine.Rect::get_width(piVar7[0x1a],&uStack_c8,0);
                if (iVar25 == 0) goto LAB_000f101e;
                auVar36._0_8_ = FloatVectorSub(CONCAT44(uVar8,uVar8),uVar48,2,0x20);
                auVar36._8_8_ = uVar41;
                iVar11 = 0;
                while( true ) {
                  iVar21 = System.String::get_Length(iVar25,0);
                  uVar31 = (ulonglong)extraout_s0_18;
                  if (iVar21 <= iVar11) break;
                  piVar23 = piVar7;
                  if (iVar24 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_88,0x15,iVar24);
                  iVar28 = iStack_110 + iVar11;
                  piVar22 = (int *)(*(code *)*uStack_88._4_4_)((int)uStack_88,iVar28);
                  func_0x00e97d5c(&uStack_88,0x15,iVar24);
                  uVar8 = (*(code *)*uStack_88._4_4_)((int)uStack_88,iVar28);
                  iVar21 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  uVar31 = (ulonglong)extraout_s0_19;
                  if (iVar21 == 0) goto LAB_000f1012;
                  iVar21 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  piVar23 = *(int **)(iVar21 + 0x1c);
                  func_0x00e97d5c(&uStack_88,0x15,iVar24);
                  uVar8 = (*(code *)*uStack_88._4_4_)((int)uStack_88,iVar28);
                  iVar21 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  uVar31 = (ulonglong)extraout_s0_20;
                  if (iVar21 == 0) goto LAB_000f1012;
                  auVar36._8_8_ = FloatVectorAdd(auVar36._0_8_,CONCAT44(piVar23,piVar23),2);
                  iVar21 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  iStack_f4 = 0;
                  uStack_f8 = 0;
                  UnityEngine.Vector2::_ctor
                            (&uStack_f8,auVar36._8_4_,*(undefined4 *)(iVar21 + 0x20),0);
                  iVar21 = func_0x000ee34c(piVar22,*(undefined4 *)puVar4);
                  uVar31 = (ulonglong)extraout_s0_21;
                  piVar23 = piVar22;
                  if (iVar21 == 0) goto LAB_000f1012;
                  iVar21 = func_0x000ee34c(piVar22,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar21 + 0x1c) = uStack_f8;
                  *(int *)(iVar21 + 0x20) = iStack_f4;
                  *(undefined1 *)(iVar21 + 100) = 1;
                  if (*(char *)(iVar21 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar21 + 0x6c) = 1;
                  }
                  iVar11 = iVar11 + 1;
                }
                iVar25 = System.String::get_Length(iVar25,0);
                iVar9 = iVar9 + 1;
                iStack_110 = iStack_110 + iVar25;
              }
            }
            piVar23 = piVar7;
            if (iVar24 != 0) {
              func_0x00e97d5c(&uStack_88,0x17,iVar24);
              uVar8 = (*(code *)*uStack_88._4_4_)((int)uStack_88);
              uVar13 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar13);
              iVar18 = func_0x00e860a0(uVar13,uVar8);
              piVar7[0xd] = iVar18;
              puVar6 = PTR_DAT_0127d8b0;
              iVar18 = 4;
              do {
                func_0x00e97d5c(&uStack_88,0x17,iVar24);
                iVar9 = (*(code *)*uStack_88._4_4_)((int)uStack_88);
                uVar29 = iVar18 - 4;
                if (iVar9 <= (int)uVar29) {
                  return iVar9;
                }
                piVar23 = (int *)piVar7[0xd];
                puVar17 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar6);
                UISpriteSet::_ctor();
                if (piVar23 == (int *)0x0) {
LAB_000f0ff8:
                  iVar24 = func_0x00e899f0();
                  return iVar24;
                }
                if ((uint)piVar23[3] <= uVar29) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((puVar17 != (undefined4 *)0x0) &&
                   (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar23 + 0x18),*puVar17), iVar9 == 0))
                goto LAB_000f1016;
                piVar23[iVar18] = (int)puVar17;
                iVar9 = piVar7[0xd];
                if (iVar9 == 0) goto LAB_000f0ff8;
                if (*(uint *)(iVar9 + 0xc) <= uVar29) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar9 = *(int *)(iVar9 + iVar18 * 4);
                if (iVar9 == 0) goto LAB_000f0ff8;
                iVar9 = *(int *)(iVar9 + 8);
                func_0x00e97d5c(&uStack_88,0x15,iVar24);
                uVar8 = (*(code *)*uStack_88._4_4_)((int)uStack_88,uVar29);
                if (iVar9 == 0) goto LAB_000f0ff8;
                uVar8 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                func_0x00e97d5c(&uStack_88,0x1e,iVar9);
                (*(code *)*uStack_88._4_4_)((int)uStack_88,uVar8);
                iVar18 = iVar18 + 1;
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_000f1012:
  func_0x00e899f0((int)uVar31);
  piVar7 = piVar23;
LAB_000f1016:
  func_0x00e89c8c();
  func_0x000eea40();
LAB_000f101e:
  func_0x00e899f0();
LAB_000f1022:
  func_0x00e899f0();
  return *piVar7;
}



// void UIDialogButton__SetTextFont (UIDialogButton_o* __this, int32_t buttonId, System_String_o* font, const MethodInfo* method);
// RVA 0x2777b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int UIDialogButton::SetTextFont(int param_1,uint param_2,undefined4 param_3)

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
  longlong *plVar19;
  undefined4 uVar20;
  int iVar21;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int *piVar22;
  int *piVar23;
  int iVar24;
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
  
  if (*(int *)(param_1 + 0x40) <= (int)param_2) {
    return param_1;
  }
  iVar25 = *(int *)(param_1 + 0x3c);
  if (iVar25 == 0) {
LAB_0027b7ec:
    uVar48 = func_0x00e899f0();
    uVar29 = (uint)((ulonglong)uVar48 >> 0x20);
    iVar18 = *(int *)((int)uVar48 + 0x40);
    if (iVar18 == 0) {
      return 0;
    }
    if (*(int *)(iVar18 + 0x40) <= (int)uVar29) {
      return iVar18;
    }
    plVar26 = *(longlong **)(iVar18 + 0x3c);
    if (plVar26 != (longlong *)0x0) {
      if (*(uint *)((int)plVar26 + 0xc) <= uVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar18 = *(int *)((int)plVar26 + uVar29 * 4 + 0x10);
      if (iVar18 != 0) {
        iVar25 = *(int *)(iVar18 + 0x4c);
        uVar48 = CONCAT44(extraout_r2,iVar25);
        if (iVar25 == 0) {
          uVar48 = func_0x00e899f0(0,extraout_r2,0);
        }
        *(int *)((int)uVar48 + 100) = (int)((ulonglong)uVar48 >> 0x20);
        return (int)uVar48;
      }
    }
    uVar48 = func_0x00e899f0();
    iVar18 = (int)uVar48;
    uStack_70 = in_q4._0_8_;
    uStack_68 = in_q4._8_8_;
    uVar8 = 0;
    uVar29 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    plVar19 = &lStack_80;
    lStack_80 = (ulonglong)uVar29 << 0x20;
    uStack_78 = CONCAT44(uVar14,uVar13);
    uVar15 = extraout_r3;
    if (*(int *)(iVar18 + 0x44) != 0) {
      UIImage::get_Rect(&lStack_90,*(int *)(iVar18 + 0x44),0);
      lStack_80 = lStack_90;
      uStack_78 = uStack_88;
      plVar26 = *(longlong **)(iVar18 + 0x50);
      uVar16 = UnityEngine.Rect::get_width(plVar19,0);
      if (plVar26 != (longlong *)0x0) {
        uStack_b0 = 0;
        uStack_c0 = CONCAT44(param_2,param_3);
        iStack_b8 = iVar25;
        uStack_b4 = uVar16;
        FrUIText::Set(uVar16,plVar26,(int)((ulonglong)uVar48 >> 0x20),extraout_r2_00,extraout_r3);
        if ((*(int *)(iVar18 + 0x50) != 0) &&
           (iVar25 = FrUIText::get_Font(*(int *)(iVar18 + 0x50),0), iVar25 != 0)) {
          plVar19 = (longlong *)FrFont::get_CellHeight(iVar25,0);
          if (*(int *)(iVar18 + 0x50) != 0) {
            FrUIText::set_AlignStyle(*(int *)(iVar18 + 0x50),3,0);
            plVar26 = &lStack_80;
            iVar25 = *(int *)(iVar18 + 0x50);
            uVar15 = UnityEngine.Rect::get_x(plVar26,0);
            uVar16 = UnityEngine.Rect::get_y(plVar26,0);
            uVar20 = UnityEngine.Rect::get_height(plVar26,0);
            uVar31 = FixedToFP(CONCAT44(plVar19,plVar19),0,0,0,0x20);
            uVar48 = FloatVectorAdd(CONCAT44(uVar16,uVar16),CONCAT44(uVar20,uVar20),2);
            uVar48 = FloatVectorSub(uVar48,uVar31,2,0x20);
            uVar48 = FloatVectorAdd(uVar48,CONCAT44(extraout_s1_15,uRam0027b974),2);
            uVar16 = UnityEngine.Rect::get_width(plVar26,0);
            uStack_a0 = CONCAT44(uVar29,uVar8);
            uStack_98 = CONCAT44(uVar14,uVar13);
            uStack_c0 = uVar31 & 0xffffffff;
            UnityEngine.Rect::_ctor(extraout_s0_31,&uStack_a0,uVar15,(int)uVar48,uVar16);
            iVar18 = 0;
            if (iVar25 != 0) {
              uStack_c0 = uStack_98 >> 0x20;
              iVar25 = FrUIText::set_Rect(iVar25,(undefined4)uStack_a0,uStack_a0._4_4_,
                                          (undefined4)uStack_98);
              return iVar25;
            }
          }
        }
      }
    }
    uVar48 = func_0x00e899f0();
    *(int *)extraout_r2_01 = extraout_r2_01;
    *(int *)(extraout_r2_01 + 4) = iVar18;
    *(longlong **)(extraout_r2_01 + 8) = plVar26;
    uStack_c8 = CONCAT44(0x27b975,(int)register0x00000054 + -0x30);
    uStack_d8 = uVar15;
    iStack_d4 = iVar18;
    plStack_d0 = plVar19;
    plStack_cc = plVar26;
    UnityEngine.Rect::get_width((int)uVar48 + 0x60,0);
    iVar25 = UIDialog::SetText((int)uVar48,(int)((ulonglong)uVar48 >> 0x20),extraout_r2_01,
                               extraout_r3_00);
    return iVar25;
  }
  if (*(uint *)(iVar25 + 0xc) <= param_2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar18 = *(int *)(iVar25 + param_2 * 4 + 0x10);
  if (iVar18 == 0) goto LAB_0027b7ec;
  piVar7 = *(int **)(iVar18 + 0x4c);
  if (piVar7 == (int *)0x0) {
    uVar48 = func_0x00e899f0(0,param_3,0);
    param_3 = (undefined4)((ulonglong)uVar48 >> 0x20);
    piVar7 = (int *)uVar48;
  }
  if (cRam0141cd40 == '\x01') {
    iVar25 = *(int *)PTR_DAT_0127db44;
  }
  else {
    iVar25 = func_0x00e8e7f8(0x14e,param_3,0);
    *(int *)PTR_DAT_0127db44 = iVar25;
    cRam0141cd40 = '\x01';
  }
  if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar25 = mgrFont::Instance();
  if (iVar25 == 0) {
    iVar25 = func_0x00e899f0();
  }
  iVar25 = mgrFont::getFont(iVar25,param_3);
  auVar39 = in_q4._4_12_;
  piVar7[0xf] = iVar25;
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
  iVar25 = *(int *)puVar6;
  auVar32._0_4_ = piVar7[0x10];
  auVar32._4_12_ = auVar39;
  if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar25 = *(int *)puVar6;
    uVar8 = extraout_s1_01;
    uVar13 = extraout_s3_01;
  }
  uVar48 = FloatVectorMult(CONCAT44(uVar13,**(undefined4 **)(iVar25 + 0x50)),
                           CONCAT44(uVar8,piVar7[0x1a]),2,0x20);
  uVar48 = FloatVectorMult(auVar32._0_8_,uVar48,2,0x20);
  piVar7[0x10] = (int)uVar48;
  iVar25 = 0;
  if (piVar7[0xf] != 0) {
    iVar25 = piVar7[0xe];
  }
  if (piVar7[0xf] == 0 || iVar25 == 0) {
    return iVar25;
  }
  iVar25 = System.String::get_Length(iVar25,0);
  puVar3 = PTR_DAT_0127c98c;
  if (iVar25 < 1) {
    return iVar25;
  }
  iVar25 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(iVar25,0);
  iVar18 = func_0x00e919f4(*(undefined4 *)puVar3);
  System.Collections.ArrayList::_ctor(iVar18,0);
  puVar4 = PTR_DAT_0127c63c;
  iVar24 = piVar7[0xe];
  uVar8 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar8);
  iVar9 = func_0x00e860a0(uVar8,1);
  uVar31 = (ulonglong)extraout_s0;
  piVar23 = piVar7;
  if (iVar9 != 0) {
    if (*(int *)(iVar9 + 0xc) == 0) {
      func_0x00e89b48();
      uVar29 = func_0x00e89944();
      uVar31 = (ulonglong)uVar29;
    }
    *(undefined2 *)(iVar9 + 0x10) = 10;
    if (iVar24 != 0) {
      iVar9 = System.String::Split(iVar24,iVar9,0);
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
          piVar23 = (int *)&uStack_68;
          if (iVar18 == 0) goto LAB_000f1012;
          uVar8 = *(undefined4 *)(iVar9 + 0x10 + uVar29 * 4);
          func_0x00e97d5c(&uStack_68,0x1e,iVar18);
          uVar8 = (*(code *)*uStack_68._4_4_)((int)uStack_68,uVar8);
          uVar31 = CONCAT44(extraout_s1_06,uVar8);
          uVar8 = extraout_s3_05;
        }
      }
      else {
        if (iVar9 == 0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_000f0740);
        for (piVar22 = (int *)0x0; (int)piVar22 < *(int *)(iVar9 + 0xc);
            piVar22 = (int *)((int)piVar22 + 1)) {
          piVar10 = (int *)func_0x00e919f4(*(undefined4 *)puVar3);
          System.Collections.ArrayList::_ctor(piVar10,0);
          if (*(int **)(iVar9 + 0xc) <= piVar22) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar8 = *(undefined4 *)puVar4;
          func_0x00e87108(uVar8);
          iVar24 = func_0x00e860a0(uVar8,1);
          uVar31 = (ulonglong)extraout_s0_01;
          piVar23 = piVar22;
          if (iVar24 == 0) goto LAB_000f1012;
          if (*(int *)(iVar24 + 0xc) == 0) {
            func_0x00e89b48();
            uVar29 = func_0x00e89944();
            uVar31 = (ulonglong)uVar29;
          }
          *(undefined2 *)(iVar24 + 0x10) = 0x20;
          iVar11 = *(int *)(iVar9 + 0x10 + (int)piVar22 * 4);
          if (iVar11 == 0) goto LAB_000f1012;
          iVar24 = System.String::Split(iVar11,iVar24,0);
          uVar31 = (ulonglong)extraout_s0_02;
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            uVar29 = func_0x00e97f1c();
            uVar31 = (ulonglong)uVar29;
          }
          if (iVar24 == 0) goto LAB_000f1012;
          iVar21 = iVar24 + 0x10;
          uVar29 = 0;
          auVar1._8_8_ = 0;
          auVar1._0_8_ = auVar32._8_8_;
          auVar32 = auVar1 << 0x40;
          iVar11 = **(int **)(*(int *)puVar2 + 0x50);
          while ((int)uVar29 < (int)*(uint *)(iVar24 + 0xc)) {
            iVar28 = piVar7[0xf];
            if (*(uint *)(iVar24 + 0xc) <= uVar29) {
              func_0x00e89b48();
              uVar30 = func_0x00e89944();
              uVar31 = (ulonglong)uVar30;
            }
            if (iVar28 == 0) goto LAB_000f1012;
            uVar8 = FrFont::GetTextWidth(iVar28,*(undefined4 *)(iVar21 + uVar29 * 4),piVar7[0x11]);
            auVar34._8_8_ =
                 FloatVectorMult(CONCAT44(uVar8,uVar8),CONCAT44(extraout_s3_03,piVar7[0x1a]),2,0x20)
            ;
            uVar31 = FloatVectorMult(CONCAT44(extraout_s1_04,piVar7[0x18]),unaff_d11,2,0x20);
            auVar34._0_8_ = FloatVectorAdd(auVar32._0_8_,auVar34._8_8_,2);
            if ((float)auVar34._0_8_ <= (float)uVar31) {
              if (*(uint *)(iVar24 + 0xc) <= uVar29) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar8 = System.String::Concat(0,iVar11,*(undefined4 *)(iVar21 + uVar29 * 4),0);
            }
            else {
              piVar23 = piVar7;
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
              if (*(uint *)(iVar24 + 0xc) <= uVar29) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              auVar34._0_8_ = auVar34._8_8_;
              uVar8 = *(undefined4 *)(iVar21 + uVar29 * 4);
            }
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar11 = System.String::Concat(0,uVar8,*(undefined4 *)puVar5,0);
            uVar31 = (ulonglong)extraout_s0_04;
            piVar23 = piVar7;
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
          iVar24 = *(int *)puVar2;
          if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar24 = *(int *)puVar2;
          }
          iVar24 = System.String::op_Inequality(0,**(undefined4 **)(iVar24 + 0x50),uVar8,0);
          uVar31 = (ulonglong)extraout_s0_05;
          piVar23 = piVar10;
          if (iVar24 == 1) {
            if (piVar10 == (int *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStack_68,0x1e,piVar10);
            (*(code *)*uStack_68._4_4_)((int)uStack_68,uVar8);
          }
          else if (piVar10 == (int *)0x0) goto LAB_000f1012;
          iVar24 = 0;
          while( true ) {
            func_0x00e97d5c(&uStack_68,0x17,piVar10);
            iVar11 = (*(code *)*uStack_68._4_4_)((int)uStack_68);
            uVar31 = CONCAT44(extraout_s1_05,extraout_s0_06);
            if (iVar11 <= iVar24) break;
            func_0x00e97d5c(&uStack_68,0x15,piVar10);
            uVar8 = (*(code *)*uStack_68._4_4_)((int)uStack_68,iVar24);
            uVar31 = (ulonglong)extraout_s0_07;
            if (iVar18 == 0) goto LAB_000f1012;
            func_0x00e97d5c(&uStack_68,0x1e,iVar18);
            (*(code *)*uStack_68._4_4_)((int)uStack_68,uVar8);
            iVar24 = iVar24 + 1;
          }
          uVar8 = extraout_s3_04;
        }
      }
      piVar23 = piVar7;
      if (piVar7[0xf] != 0) {
        uVar48 = FixedToFP(CONCAT44(uVar8,*(undefined4 *)(piVar7[0xf] + 0x18)),0,0,0,0x20);
        uVar31 = CONCAT44((int)(uVar31 >> 0x20),piVar7[0x10]);
        if (iVar18 != 0) {
          auVar35._8_8_ = auVar32._8_8_;
          auVar35._0_8_ = FloatVectorAdd(uVar48,uVar31,2);
          auVar36 = auVar35;
          func_0x00e97d5c(&uStack_68,0x17,iVar18);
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
              func_0x00e97d5c(&uStack_68,0x17,iVar18);
              iVar24 = (*(code *)*uStack_68._4_4_)((int)uStack_68);
              uVar31 = (ulonglong)extraout_s0_08;
              if (iVar24 <= iVar9) break;
              iVar24 = iVar9 + 1;
              uVar48 = 0;
              uVar41 = FixedToFP(CONCAT44(iVar24,iVar24),0,0,0,0x20);
              iStack_e0 = 0;
              uVar41 = FloatVectorMult(auVar35._0_8_,uVar41,2,0x20);
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x15,iVar18);
                uVar13 = (*(code *)*uStack_68._4_4_)((int)uStack_68,iVar9);
                iVar11 = func_0x000e9ad4(uVar13,*(undefined4 *)puVar3);
                uVar31 = (ulonglong)extraout_s0_09;
                if (iVar11 == 0) goto LAB_000f1012;
                uVar13 = func_0x000e9ad4(uVar13,*(undefined4 *)puVar3);
                iVar11 = System.String::get_Length(uVar13,0);
                if (iVar11 <= iStack_e0) break;
                func_0x00e97d5c(&uStack_68,0x15,iVar18);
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
                iVar21 = piVar7[0xf];
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),piVar7[0x1a]);
                if (iVar21 == 0) goto LAB_000f1012;
                iVar27 = *(int *)(iVar21 + 0x14);
                iVar28 = *(int *)(iVar21 + 0x18);
                iVar21 = func_0x00e919f4(*(undefined4 *)puVar4);
                UISpriteX::_ctor();
                iVar11 = ___divmodsi4(iVar11 + -0x20,uVar8,&iStack_dc);
                uVar31 = (ulonglong)extraout_s0_13;
                iVar28 = iVar28 * iVar11;
                iVar27 = iVar27 * iStack_dc;
                unaff_d10 = CONCAT44(iVar28,iVar28);
                auVar37._8_8_ = auVar36._8_8_;
                auVar37._4_4_ = iVar27;
                auVar37._0_4_ = iVar27;
                if (iVar21 == 0) goto LAB_000f1012;
                *(undefined1 *)(iVar21 + 0x38) = 0;
                *(undefined1 *)(iVar21 + 0x24) = 1;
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
                *(undefined4 *)(iVar21 + 0x1c) = uStack_b0;
                *(undefined4 *)(iVar21 + 0x20) = uStack_ac;
                *(undefined1 *)(iVar21 + 100) = 1;
                if (*(char *)(iVar21 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar21 + 0x6c) = 1;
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
                *(int *)(iVar21 + 0x14) = iStack_b8;
                *(undefined4 *)(iVar21 + 0x18) = uStack_b4;
                *(undefined1 *)(iVar21 + 100) = 1;
                if (*(char *)(iVar21 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar21 + 0x6c) = 1;
                }
                iVar11 = piVar7[0xf];
                if (iVar11 == 0) goto LAB_000f1012;
                uVar44 = FixedToFP(unaff_d10,0,0,0,0x20);
                *(undefined4 *)(iVar21 + 0x30) = *(undefined4 *)(iVar11 + 8);
                uVar42 = FixedToFP(auVar38._0_8_,0,0,0,0x20);
                *(undefined1 *)(iVar21 + 0x6c) = 1;
                uVar43 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar11 + 0x14)),0,0,0,
                                   0x20);
                uStack_c8 = 0;
                uStack_c0 = 0;
                uVar40 = FixedToFP(CONCAT44(extraout_s7,*(undefined4 *)(iVar11 + 0x18)),0,0,0,0x20);
                uVar29 = UnityEngine.Rect::_ctor
                                   ((int)uVar40,&uStack_c8,(int)uVar42,(int)uVar44,(int)uVar43);
                *(undefined4 *)(iVar21 + 0x3c) = (undefined4)uStack_c8;
                *(undefined4 *)(iVar21 + 0x40) = uStack_c8._4_4_;
                *(undefined4 *)(iVar21 + 0x44) = (undefined4)uStack_c0;
                *(undefined4 *)(iVar21 + 0x48) = uStack_c0._4_4_;
                *(undefined1 *)(iVar21 + 0x6c) = 1;
                iVar11 = piVar7[0x12];
                iVar28 = piVar7[0x13];
                *(undefined8 *)(iVar21 + 0x58) = *(undefined8 *)(piVar7 + 0x14);
                *(int *)(iVar21 + 0x50) = iVar11;
                *(int *)(iVar21 + 0x54) = iVar28;
                if (*(char *)((int)piVar7 + 0x22) != '\0') {
                  uVar29 = UISpriteX::SetClip(iVar21,piVar7[9],piVar7[10],piVar7[0xb]);
                }
                uVar31 = (ulonglong)uVar29;
                if (iVar25 == 0) goto LAB_000f1012;
                auVar36._8_8_ = auVar38._8_8_;
                auVar36._0_8_ = FloatVectorMult(CONCAT44(uVar13,uVar13),unaff_d11,2,0x20);
                func_0x00e97d5c(&uStack_68,0x1e,iVar25);
                (*(code *)*uStack_68._4_4_)((int)uStack_68,iVar21);
                uVar44 = FloatVectorAdd(auVar36._0_8_,CONCAT44(extraout_s1_07,piVar7[0x11]),2);
                iStack_e0 = iStack_e0 + 1;
                uVar48 = FloatVectorAdd(uVar48,uVar44,2);
              }
              iVar9 = iVar24;
            }
            iVar9 = piVar7[0x19];
            if (iVar9 == 1 || iVar9 == 3) {
              uVar48 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uRam000f1028);
              auVar32 = ZEXT816(0x3f0000003f000000);
              iStack_104 = 0;
              iVar9 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x17,iVar18);
                iVar24 = (*(code *)*uStack_68._4_4_)((int)uStack_68);
                uVar31 = (ulonglong)extraout_s0_22;
                if (iVar24 <= iVar9) break;
                func_0x00e97d5c(&uStack_68,0x15,iVar18);
                uVar8 = (*(code *)*uStack_68._4_4_)((int)uStack_68,iVar9);
                iVar24 = func_0x000e9ad4(uVar8,*(undefined4 *)puVar3);
                uVar31 = (ulonglong)extraout_s0_23;
                piVar23 = piVar7;
                if (piVar7[0xf] == 0) goto LAB_000f1012;
                uVar8 = FrFont::GetTextWidth(piVar7[0xf],iVar24,piVar7[0x11]);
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
                if (iVar24 == 0) goto LAB_000f1012;
                uVar41 = FloatVectorMult(uVar41,auVar32._0_8_,2,0x20);
                iVar11 = 0;
                while( true ) {
                  iVar21 = System.String::get_Length(iVar24,0);
                  uVar31 = (ulonglong)extraout_s0_27;
                  if (iVar21 <= iVar11) break;
                  piVar23 = piVar7;
                  if (iVar25 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_68,0x15,iVar25);
                  iVar28 = iStack_104 + iVar11;
                  piVar22 = (int *)(*(code *)*uStack_68._4_4_)((int)uStack_68,iVar28);
                  func_0x00e97d5c(&uStack_68,0x15,iVar25);
                  uVar8 = (*(code *)*uStack_68._4_4_)((int)uStack_68,iVar28);
                  iVar21 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  uVar31 = (ulonglong)extraout_s0_28;
                  piVar23 = piVar22;
                  if (iVar21 == 0) goto LAB_000f1012;
                  iVar21 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  piVar23 = *(int **)(iVar21 + 0x1c);
                  func_0x00e97d5c(&uStack_68,0x15,iVar25);
                  uVar8 = (*(code *)*uStack_68._4_4_)((int)uStack_68,iVar28);
                  iVar21 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  uVar31 = (ulonglong)extraout_s0_29;
                  if (iVar21 == 0) goto LAB_000f1012;
                  iVar21 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  uVar42 = FloatVectorAdd(uVar41,CONCAT44(piVar23,piVar23),2);
                  uVar40 = FloatVectorSub(CONCAT44(extraout_s1_14,*(undefined4 *)(iVar21 + 0x20)),
                                          uVar44,2,0x20);
                  plStack_cc = (longlong *)0x0;
                  plStack_d0 = (longlong *)0x0;
                  UnityEngine.Vector2::_ctor(&plStack_d0,(int)uVar42,(int)uVar40,0);
                  iVar21 = func_0x000ee34c(piVar22,*(undefined4 *)puVar4);
                  uVar31 = (ulonglong)extraout_s0_30;
                  piVar23 = piVar22;
                  if (iVar21 == 0) goto LAB_000f1012;
                  iVar21 = func_0x000ee34c(piVar22,*(undefined4 *)puVar4);
                  *(longlong **)(iVar21 + 0x1c) = plStack_d0;
                  *(longlong **)(iVar21 + 0x20) = plStack_cc;
                  *(undefined1 *)(iVar21 + 100) = 1;
                  if (*(char *)(iVar21 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar21 + 0x6c) = 1;
                  }
                  iVar11 = iVar11 + 1;
                }
                iVar24 = System.String::get_Length(iVar24,0);
                iVar9 = iVar9 + 1;
                iStack_104 = iStack_104 + iVar24;
              }
            }
            else if (iVar9 == 2) {
              iStack_f0 = 0;
              iVar9 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x17,iVar18);
                iVar24 = (*(code *)*uStack_68._4_4_)((int)uStack_68);
                uVar31 = (ulonglong)extraout_s0_16;
                if (iVar24 <= iVar9) break;
                func_0x00e97d5c(&uStack_68,0x15,iVar18);
                uVar8 = (*(code *)*uStack_68._4_4_)((int)uStack_68,iVar9);
                iVar24 = func_0x000e9ad4(uVar8,*(undefined4 *)puVar3);
                uVar31 = (ulonglong)extraout_s0_17;
                piVar23 = piVar7;
                if (piVar7[0xf] == 0) goto LAB_000f1012;
                uVar8 = FrFont::GetTextWidth(piVar7[0xf],iVar24,piVar7[0x11]);
                uStack_a8 = *(undefined8 *)*pauVar12;
                uStack_a0 = *(undefined8 *)(piVar7 + 6);
                uVar41 = auVar36._8_8_;
                uVar48 = FloatVectorMult(CONCAT44(uVar8,uVar8),CONCAT44(extraout_s1_10,piVar7[0x1a])
                                         ,2,0x20);
                uVar8 = UnityEngine.Rect::get_width(piVar7[0x1a],&uStack_a8,0);
                if (iVar24 == 0) goto LAB_000f101e;
                auVar36._0_8_ = FloatVectorSub(CONCAT44(uVar8,uVar8),uVar48,2,0x20);
                auVar36._8_8_ = uVar41;
                iVar11 = 0;
                while( true ) {
                  iVar21 = System.String::get_Length(iVar24,0);
                  uVar31 = (ulonglong)extraout_s0_18;
                  if (iVar21 <= iVar11) break;
                  piVar23 = piVar7;
                  if (iVar25 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_68,0x15,iVar25);
                  iVar28 = iStack_f0 + iVar11;
                  piVar22 = (int *)(*(code *)*uStack_68._4_4_)((int)uStack_68,iVar28);
                  func_0x00e97d5c(&uStack_68,0x15,iVar25);
                  uVar8 = (*(code *)*uStack_68._4_4_)((int)uStack_68,iVar28);
                  iVar21 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  uVar31 = (ulonglong)extraout_s0_19;
                  if (iVar21 == 0) goto LAB_000f1012;
                  iVar21 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  piVar23 = *(int **)(iVar21 + 0x1c);
                  func_0x00e97d5c(&uStack_68,0x15,iVar25);
                  uVar8 = (*(code *)*uStack_68._4_4_)((int)uStack_68,iVar28);
                  iVar21 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  uVar31 = (ulonglong)extraout_s0_20;
                  if (iVar21 == 0) goto LAB_000f1012;
                  auVar36._8_8_ = FloatVectorAdd(auVar36._0_8_,CONCAT44(piVar23,piVar23),2);
                  iVar21 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  iStack_d4 = 0;
                  uStack_d8 = 0;
                  UnityEngine.Vector2::_ctor
                            (&uStack_d8,auVar36._8_4_,*(undefined4 *)(iVar21 + 0x20),0);
                  iVar21 = func_0x000ee34c(piVar22,*(undefined4 *)puVar4);
                  uVar31 = (ulonglong)extraout_s0_21;
                  piVar23 = piVar22;
                  if (iVar21 == 0) goto LAB_000f1012;
                  iVar21 = func_0x000ee34c(piVar22,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar21 + 0x1c) = uStack_d8;
                  *(int *)(iVar21 + 0x20) = iStack_d4;
                  *(undefined1 *)(iVar21 + 100) = 1;
                  if (*(char *)(iVar21 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar21 + 0x6c) = 1;
                  }
                  iVar11 = iVar11 + 1;
                }
                iVar24 = System.String::get_Length(iVar24,0);
                iVar9 = iVar9 + 1;
                iStack_f0 = iStack_f0 + iVar24;
              }
            }
            piVar23 = piVar7;
            if (iVar25 != 0) {
              func_0x00e97d5c(&uStack_68,0x17,iVar25);
              uVar8 = (*(code *)*uStack_68._4_4_)((int)uStack_68);
              uVar13 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar13);
              iVar18 = func_0x00e860a0(uVar13,uVar8);
              piVar7[0xd] = iVar18;
              puVar6 = PTR_DAT_0127d8b0;
              iVar18 = 4;
              do {
                func_0x00e97d5c(&uStack_68,0x17,iVar25);
                iVar9 = (*(code *)*uStack_68._4_4_)((int)uStack_68);
                uVar29 = iVar18 - 4;
                if (iVar9 <= (int)uVar29) {
                  return iVar9;
                }
                piVar23 = (int *)piVar7[0xd];
                puVar17 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar6);
                UISpriteSet::_ctor();
                if (piVar23 == (int *)0x0) {
LAB_000f0ff8:
                  iVar25 = func_0x00e899f0();
                  return iVar25;
                }
                if ((uint)piVar23[3] <= uVar29) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((puVar17 != (undefined4 *)0x0) &&
                   (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar23 + 0x18),*puVar17), iVar9 == 0))
                goto LAB_000f1016;
                piVar23[iVar18] = (int)puVar17;
                iVar9 = piVar7[0xd];
                if (iVar9 == 0) goto LAB_000f0ff8;
                if (*(uint *)(iVar9 + 0xc) <= uVar29) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar9 = *(int *)(iVar9 + iVar18 * 4);
                if (iVar9 == 0) goto LAB_000f0ff8;
                iVar9 = *(int *)(iVar9 + 8);
                func_0x00e97d5c(&uStack_68,0x15,iVar25);
                uVar8 = (*(code *)*uStack_68._4_4_)((int)uStack_68,uVar29);
                if (iVar9 == 0) goto LAB_000f0ff8;
                uVar8 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                func_0x00e97d5c(&uStack_68,0x1e,iVar9);
                (*(code *)*uStack_68._4_4_)((int)uStack_68,uVar8);
                iVar18 = iVar18 + 1;
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_000f1012:
  func_0x00e899f0((int)uVar31);
  piVar7 = piVar23;
LAB_000f1016:
  func_0x00e89c8c();
  func_0x000eea40();
LAB_000f101e:
  func_0x00e899f0();
LAB_000f1022:
  func_0x00e899f0();
  return *piVar7;
}



// void UIDialogButton__SetTextAlignment (UIDialogButton_o* __this, int32_t buttonId, int32_t type, const MethodInfo* method);
// RVA 0x2777fc

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UIDialogButton::SetTextAlignment(int param_1,uint param_2,undefined4 param_3)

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
  
  if (*(int *)(param_1 + 0x40) <= (int)param_2) {
    return;
  }
  puVar7 = *(undefined1 **)(param_1 + 0x3c);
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
  UIDialog::SetText((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),extraout_r2_00,extraout_r3_00);
  return;
}



// void UIDialogButton___ctor (UIDialogButton_o* __this, const MethodInfo* method);
// RVA 0x277d14

void UIDialogButton::_ctor(int param_1)

{
  undefined4 uVar1;
  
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
  UIControl::set_Visible(param_1,0,0);
  *(undefined1 *)(param_1 + 0x21) = 0;
  return;
}



// void UIDialogButton__Destory (UIDialogButton_o* __this, const MethodInfo* method);
// RVA 0x277d1c

void UIDialogButton::Destory(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  UIPanelX::Destory(param_1,0);
  iVar2 = *(int *)(param_1 + 0x3c);
  if (iVar2 != 0) {
    uVar1 = 0;
    while( true ) {
      if ((int)*(uint *)(iVar2 + 0xc) <= (int)uVar1) break;
      if (*(uint *)(iVar2 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar2 + 0x10 + uVar1 * 4) != 0) {
        func_0x00e97d5c(&uStack_20,7);
        (*(code *)*puStack_1c)(uStack_20);
      }
      uVar1 = uVar1 + 1;
    }
  }
  return;
}



// void UIDialogButton__SetEnable (UIDialogButton_o* __this, int32_t buttonId, bool enable, const MethodInfo* method);
// RVA 0x277d70

float UIDialogButton::SetEnable(float param_1,uint param_2,undefined1 param_3)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 extraout_r2;
  int iVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  float unaff_s16;
  ulonglong uVar8;
  undefined8 uVar9;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  
  if (*(int *)((int)param_1 + 0x40) <= (int)param_2) {
    return param_1;
  }
  iVar5 = *(int *)((int)param_1 + 0x3c);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    fVar1 = *(float *)(iVar5 + param_2 * 4 + 0x10);
    if (fVar1 != 0.0) {
      *(undefined1 *)((int)fVar1 + 0x21) = param_3;
      return fVar1;
    }
  }
  uVar9 = func_0x00e899f0();
  uVar6 = (uint)((ulonglong)uVar9 >> 0x20);
  fVar1 = (float)uVar9;
  if (*(int *)((int)fVar1 + 0x40) <= (int)uVar6) {
    return fVar1;
  }
  iVar5 = *(int *)((int)fVar1 + 0x3c);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) <= uVar6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    fVar1 = *(float *)(iVar5 + uVar6 * 4 + 0x10);
    if (fVar1 != 0.0) {
      *(undefined1 *)((int)fVar1 + 0x20) = extraout_r2;
      return fVar1;
    }
  }
  iVar5 = func_0x00e899f0();
  iVar5 = *(int *)(iVar5 + 0x3c);
  if (iVar5 == 0) {
LAB_0027be9a:
    func_0x00e899f0();
  }
  else {
    uVar8 = 0;
    uVar6 = 0;
    while( true ) {
      unaff_s16 = (float)uVar8;
      if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar6) break;
      if (*(uint *)(iVar5 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)(iVar5 + 0x10 + uVar6 * 4);
      if (iVar4 == 0) goto LAB_0027be9a;
      UIClickButton::get_Rect(auStack_88,iVar4,0);
      uVar2 = UnityEngine.Rect::get_y(auStack_68,0);
      UIClickButton::get_Rect(auStack_98,iVar4,0);
      uVar3 = UnityEngine.Rect::get_height(auStack_78,0);
      uVar6 = uVar6 + 1;
      uVar7 = FloatVectorAdd(CONCAT44(uVar2,uVar2),CONCAT44(uVar3,uVar3),2);
      if (unaff_s16 < (float)uVar7) {
        uVar8 = uVar7 & 0xffffffff;
      }
    }
  }
  return unaff_s16;
}



// void UIDialogButton__SetVisible (UIDialogButton_o* __this, int32_t buttonId, bool bVisible, const MethodInfo* method);
// RVA 0x277dac

float UIDialogButton::SetVisible(float param_1,uint param_2,undefined1 param_3)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  float unaff_s16;
  ulonglong uVar8;
  undefined1 auStack_84 [16];
  undefined1 auStack_74 [16];
  undefined1 auStack_64 [16];
  undefined1 auStack_54 [16];
  
  if (*(int *)((int)param_1 + 0x40) <= (int)param_2) {
    return param_1;
  }
  iVar5 = *(int *)((int)param_1 + 0x3c);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    fVar1 = *(float *)(iVar5 + param_2 * 4 + 0x10);
    if (fVar1 != 0.0) {
      *(undefined1 *)((int)fVar1 + 0x20) = param_3;
      return fVar1;
    }
  }
  iVar5 = func_0x00e899f0();
  iVar5 = *(int *)(iVar5 + 0x3c);
  if (iVar5 == 0) {
LAB_0027be9a:
    func_0x00e899f0();
  }
  else {
    uVar8 = 0;
    uVar6 = 0;
    while( true ) {
      unaff_s16 = (float)uVar8;
      if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar6) break;
      if (*(uint *)(iVar5 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)(iVar5 + 0x10 + uVar6 * 4);
      if (iVar4 == 0) goto LAB_0027be9a;
      UIClickButton::get_Rect(auStack_74,iVar4,0);
      uVar2 = UnityEngine.Rect::get_y(auStack_54,0);
      UIClickButton::get_Rect(auStack_84,iVar4,0);
      uVar3 = UnityEngine.Rect::get_height(auStack_64,0);
      uVar6 = uVar6 + 1;
      uVar7 = FloatVectorAdd(CONCAT44(uVar2,uVar2),CONCAT44(uVar3,uVar3),2);
      if (unaff_s16 < (float)uVar7) {
        uVar8 = uVar7 & 0xffffffff;
      }
    }
  }
  return unaff_s16;
}



// float UIDialogButton__GetButtonTop (UIDialogButton_o* __this, const MethodInfo* method);
// RVA 0x277de8

float UIDialogButton::GetButtonTop(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  float unaff_s16;
  ulonglong uVar7;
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
  
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  uStack_50 = 0;
  iVar3 = *(int *)(param_1 + 0x3c);
  uStack_3c = uStack_4c;
  uStack_38 = uStack_48;
  uStack_34 = uStack_44;
  if (iVar3 == 0) {
LAB_0027be9a:
    func_0x00e899f0();
  }
  else {
    uVar7 = 0;
    uVar5 = 0;
    while( true ) {
      unaff_s16 = (float)uVar7;
      if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar5) break;
      if (*(uint *)(iVar3 + 0xc) <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)(iVar3 + 0x10 + uVar5 * 4);
      if (iVar4 == 0) goto LAB_0027be9a;
      UIClickButton::get_Rect(&uStack_60,iVar4,0);
      uStack_40 = uStack_60;
      uStack_3c = uStack_5c;
      uStack_38 = uStack_58;
      uStack_34 = uStack_54;
      uVar1 = UnityEngine.Rect::get_y(&uStack_40,0);
      UIClickButton::get_Rect(&uStack_70,iVar4,0);
      uStack_50 = uStack_70;
      uStack_4c = uStack_6c;
      uStack_48 = uStack_68;
      uStack_44 = uStack_64;
      uVar2 = UnityEngine.Rect::get_height(&uStack_50,0);
      uVar5 = uVar5 + 1;
      uVar6 = FloatVectorAdd(CONCAT44(uVar1,uVar1),CONCAT44(uVar2,uVar2),2);
      if (unaff_s16 < (float)uVar6) {
        uVar7 = uVar6 & 0xffffffff;
      }
    }
  }
  return unaff_s16;
}



// void UIDialogButton__HandleEvent (UIDialogButton_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x277eb4

void UIDialogButton::HandleEvent
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141ee3c == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ee3c = '\x01';
  }
  if (0 < *(int *)(param_1 + 0x40)) {
    uVar2 = 0;
    do {
      iVar3 = *(int *)(param_1 + 0x3c);
      if (iVar3 == 0) {
LAB_0027bf62:
        func_0x00e899f0();
        return;
      }
      if (*(uint *)(iVar3 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (param_2 == *(int *)(iVar3 + uVar2 * 4 + 0x10)) {
        if (*(int *)(param_1 + 8) != 0) {
          uVar1 = func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_28)(uVar1,uStack_2c,param_1,uVar2 + 9,param_4,param_5,puStack_28);
          return;
        }
        goto LAB_0027bf62;
      }
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < *(int *)(param_1 + 0x40));
  }
  return;
}



