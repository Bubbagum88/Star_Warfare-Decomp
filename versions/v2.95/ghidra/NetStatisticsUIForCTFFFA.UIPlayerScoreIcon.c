// NetStatisticsUIForCTFFFA.UIPlayerScoreIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void NetStatisticsUIForCTFFFA_UIPlayerScoreIcon___ctor (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon_o* __this, const MethodInfo* method);
// RVA 0x247944

void NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if (cRam0141eb18 == '\0') {
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar2;
    cRam0141eb18 = '\x01';
  }
  UIPanelX::_ctor(param_1,0);
  puVar1 = PTR_DAT_0127d3a0;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x40) = uVar2;
  puVar1 = PTR_DAT_0127d3ac;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
  UINumeric::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x44) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x48) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x4c) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x50) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x58) = uVar2;
  return;
}



// void NetStatisticsUIForCTFFFA_UIPlayerScoreIcon__SetAlpha (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon_o* __this, float alpha, const MethodInfo* method);
// RVA 0x247a2c

void NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::SetAlpha(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  int iStack_dc;
  undefined1 ***pppuStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  int iStack_c8;
  undefined1 **ppuStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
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
  undefined1 auStack_30 [16];
  
  uVar4 = 0;
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar2 = *(int *)(param_1 + 0x3c);
  uStack_40 = 0;
  uStack_ac = 0;
  uStack_b0 = param_2;
  uStack_3c = uVar5;
  uStack_38 = uVar6;
  uStack_34 = uVar7;
  UnityEngine.Color::_ctor(&uStack_40,0x3f800000,0x3f800000,0x3f800000);
  if (iVar2 != 0) {
    uStack_b0 = uStack_34;
    uStack_ac = 0;
    uVar3 = UIImage::SetColor(iVar2,uStack_40,uStack_3c,uStack_38);
    iVar2 = *(int *)(param_1 + 0x54);
    uStack_ac = 0;
    uStack_b0 = param_2;
    uStack_50 = uVar4;
    uStack_4c = uVar5;
    uStack_48 = uVar6;
    uStack_44 = uVar7;
    UnityEngine.Color::_ctor(uVar3,&uStack_50,0x3f800000,0x3f800000,0x3f800000);
    if (iVar2 != 0) {
      uStack_b0 = uStack_44;
      uStack_ac = 0;
      uVar3 = UIImage::SetColor(iVar2,uStack_50,uStack_4c,uStack_48);
      iVar2 = *(int *)(param_1 + 0x44);
      uStack_ac = 0;
      uStack_b0 = param_2;
      uStack_60 = uVar4;
      uStack_5c = uVar5;
      uStack_58 = uVar6;
      uStack_54 = uVar7;
      UnityEngine.Color::_ctor(uVar3,&uStack_60,0x3f800000,0x3f800000,0x3f800000);
      if (iVar2 != 0) {
        uStack_b0 = uStack_54;
        uStack_ac = 0;
        uVar3 = UINumeric::SetColor(iVar2,uStack_60,uStack_5c,uStack_58);
        iVar2 = *(int *)(param_1 + 0x48);
        uStack_ac = 0;
        uStack_b0 = param_2;
        uStack_70 = uVar4;
        uStack_6c = uVar5;
        uStack_68 = uVar6;
        uStack_64 = uVar7;
        UnityEngine.Color::_ctor(uVar3,&uStack_70,0x3f800000,0x3f800000,0x3f800000);
        if (iVar2 != 0) {
          uStack_b0 = uStack_64;
          uStack_ac = 0;
          uVar3 = UINumeric::SetColor(iVar2,uStack_70,uStack_6c,uStack_68);
          iVar2 = *(int *)(param_1 + 0x4c);
          uStack_ac = 0;
          uStack_b0 = param_2;
          uStack_80 = uVar4;
          uStack_7c = uVar5;
          uStack_78 = uVar6;
          uStack_74 = uVar7;
          UnityEngine.Color::_ctor(uVar3,&uStack_80,0x3f800000,0x3f800000,0x3f800000);
          if (iVar2 != 0) {
            uStack_b0 = uStack_74;
            uStack_ac = 0;
            uVar3 = UINumeric::SetColor(iVar2,uStack_80,uStack_7c,uStack_78);
            iVar2 = *(int *)(param_1 + 0x50);
            uStack_ac = 0;
            uStack_b0 = param_2;
            uStack_90 = uVar4;
            uStack_8c = uVar5;
            uStack_88 = uVar6;
            uStack_84 = uVar7;
            UnityEngine.Color::_ctor(uVar3,&uStack_90,0x3f800000,0x3f800000,0x3f800000);
            if (iVar2 != 0) {
              uStack_b0 = uStack_84;
              uStack_ac = 0;
              uVar3 = UINumeric::SetColor(iVar2,uStack_90,uStack_8c,uStack_88);
              iVar2 = *(int *)(param_1 + 0x58);
              uStack_ac = 0;
              uStack_b0 = param_2;
              uStack_a0 = uVar4;
              uStack_9c = uVar5;
              uStack_98 = uVar6;
              uStack_94 = uVar7;
              UnityEngine.Color::_ctor(uVar3,&uStack_a0,0x3f800000,0x3f800000,0x3f800000);
              param_1 = 0;
              if (iVar2 != 0) {
                uStack_b0 = uStack_94;
                uStack_ac = 0;
                UINumeric::SetColor(iVar2,uStack_a0,uStack_9c,uStack_98);
                return;
              }
            }
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_b4 = 0x24bc0f;
  iStack_bc = param_1;
  puStack_b8 = auStack_30 + 0x28;
  if (*(int *)(iVar2 + 0x3c) != 0) {
    UIControl::SetParent(*(int *)(iVar2 + 0x3c),iVar2,0);
    if (*(int *)(iVar2 + 0x54) != 0) {
      UIControl::SetParent(*(int *)(iVar2 + 0x54),iVar2,0);
      if (*(int *)(iVar2 + 0x40) != 0) {
        UIControl::SetParent(*(int *)(iVar2 + 0x40),iVar2,0);
        if (*(int *)(iVar2 + 0x44) != 0) {
          UIControl::SetParent(*(int *)(iVar2 + 0x44),iVar2,0);
          if (*(int *)(iVar2 + 0x48) != 0) {
            UIControl::SetParent(*(int *)(iVar2 + 0x48),iVar2,0);
            if (*(int *)(iVar2 + 0x4c) != 0) {
              UIControl::SetParent(*(int *)(iVar2 + 0x4c),iVar2,0);
              if (*(int *)(iVar2 + 0x50) != 0) {
                UIControl::SetParent(*(int *)(iVar2 + 0x50),iVar2,0);
                if (*(int *)(iVar2 + 0x58) != 0) {
                  *(int *)(*(int *)(iVar2 + 0x58) + 8) = iVar2;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_c0 = 0x24bc81;
  iStack_c8 = iVar2;
  ppuStack_c4 = &puStack_b8;
  if (*(int *)(iVar1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_d0,5);
    (*(code *)*puStack_cc)(uStack_d0);
    if (*(int *)(iVar1 + 0x54) != 0) {
      func_0x00e97d5c(&uStack_d0,5);
      (*(code *)*puStack_cc)(uStack_d0);
      if (*(int *)(iVar1 + 0x40) != 0) {
        func_0x00e97d5c(&uStack_d0,5);
        (*(code *)*puStack_cc)(uStack_d0);
        if (*(int *)(iVar1 + 0x44) != 0) {
          func_0x00e97d5c(&uStack_d0,5);
          (*(code *)*puStack_cc)(uStack_d0);
          if (*(int *)(iVar1 + 0x48) != 0) {
            func_0x00e97d5c(&uStack_d0,5);
            (*(code *)*puStack_cc)(uStack_d0);
            if (*(int *)(iVar1 + 0x4c) != 0) {
              func_0x00e97d5c(&uStack_d0,5);
              (*(code *)*puStack_cc)(uStack_d0);
              if (*(int *)(iVar1 + 0x50) != 0) {
                func_0x00e97d5c(&uStack_d0,5);
                (*(code *)*puStack_cc)(uStack_d0);
                if (*(int *)(iVar1 + 0x58) != 0) {
                  func_0x00e97d5c(&uStack_d0,5);
                  (*(code *)*puStack_cc)(uStack_d0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_d4 = 0x24bd37;
  iStack_dc = iVar1;
  pppuStack_d8 = &ppuStack_c4;
  UIPanelX::Destory(iVar2,0);
  if (*(int *)(iVar2 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_e4,7);
    (*(code *)*puStack_e0)(uStack_e4);
  }
  if (*(int *)(iVar2 + 0x54) != 0) {
    func_0x00e97d5c(&uStack_e4,7);
    (*(code *)*puStack_e0)(uStack_e4);
  }
  if (*(int *)(iVar2 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_e4,7);
    (*(code *)*puStack_e0)(uStack_e4);
  }
  if (*(int *)(iVar2 + 0x44) != 0) {
    func_0x00e97d5c(&uStack_e4,7);
    (*(code *)*puStack_e0)(uStack_e4);
  }
  if (*(int *)(iVar2 + 0x48) != 0) {
    func_0x00e97d5c(&uStack_e4,7);
    (*(code *)*puStack_e0)(uStack_e4);
  }
  if (*(int *)(iVar2 + 0x4c) != 0) {
    func_0x00e97d5c(&uStack_e4,7);
    (*(code *)*puStack_e0)(uStack_e4);
  }
  if (*(int *)(iVar2 + 0x50) != 0) {
    func_0x00e97d5c(&uStack_e4,7);
    (*(code *)*puStack_e0)(uStack_e4);
  }
  if (*(int *)(iVar2 + 0x58) != 0) {
    func_0x00e97d5c(&uStack_e4,7);
    (*(code *)*puStack_e0)(uStack_e4);
  }
  return;
}



// void NetStatisticsUIForCTFFFA_UIPlayerScoreIcon__SetParentEx (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon_o* __this, const MethodInfo* method);
// RVA 0x247c10

void NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::SetParentEx(int param_1)

{
  int iVar1;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  int iStack_18;
  int *piStack_14;
  int iStack_10;
  
  piStack_14 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(param_1 + 0x3c) != 0) {
    UIControl::SetParent(*(int *)(param_1 + 0x3c),param_1,0);
    if (*(int *)(param_1 + 0x54) != 0) {
      UIControl::SetParent(*(int *)(param_1 + 0x54),param_1,0);
      if (*(int *)(param_1 + 0x40) != 0) {
        UIControl::SetParent(*(int *)(param_1 + 0x40),param_1,0);
        if (*(int *)(param_1 + 0x44) != 0) {
          UIControl::SetParent(*(int *)(param_1 + 0x44),param_1,0);
          if (*(int *)(param_1 + 0x48) != 0) {
            UIControl::SetParent(*(int *)(param_1 + 0x48),param_1,0);
            if (*(int *)(param_1 + 0x4c) != 0) {
              UIControl::SetParent(*(int *)(param_1 + 0x4c),param_1,0);
              if (*(int *)(param_1 + 0x50) != 0) {
                UIControl::SetParent(*(int *)(param_1 + 0x50),param_1,0);
                if (*(int *)(param_1 + 0x58) != 0) {
                  *(int *)(*(int *)(param_1 + 0x58) + 8) = param_1;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  iStack_2c = func_0x00e899f0();
  iStack_10 = 0x24bc81;
  ppiStack_28 = &piStack_14;
  iStack_18 = param_1;
  if (*(int *)(iStack_2c + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_20,5);
    (*(code *)*puStack_1c)(uStack_20);
    if (*(int *)(iStack_2c + 0x54) != 0) {
      func_0x00e97d5c(&uStack_20,5);
      (*(code *)*puStack_1c)(uStack_20);
      if (*(int *)(iStack_2c + 0x40) != 0) {
        func_0x00e97d5c(&uStack_20,5);
        (*(code *)*puStack_1c)(uStack_20);
        if (*(int *)(iStack_2c + 0x44) != 0) {
          func_0x00e97d5c(&uStack_20,5);
          (*(code *)*puStack_1c)(uStack_20);
          if (*(int *)(iStack_2c + 0x48) != 0) {
            func_0x00e97d5c(&uStack_20,5);
            (*(code *)*puStack_1c)(uStack_20);
            if (*(int *)(iStack_2c + 0x4c) != 0) {
              func_0x00e97d5c(&uStack_20,5);
              (*(code *)*puStack_1c)(uStack_20);
              if (*(int *)(iStack_2c + 0x50) != 0) {
                func_0x00e97d5c(&uStack_20,5);
                (*(code *)*puStack_1c)(uStack_20);
                if (*(int *)(iStack_2c + 0x58) != 0) {
                  func_0x00e97d5c(&uStack_20,5);
                  (*(code *)*puStack_1c)(uStack_20);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_24 = 0x24bd37;
  UIPanelX::Destory(iVar1,0);
  if (*(int *)(iVar1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_34,7);
    (*(code *)*puStack_30)(uStack_34);
  }
  if (*(int *)(iVar1 + 0x54) != 0) {
    func_0x00e97d5c(&uStack_34,7);
    (*(code *)*puStack_30)(uStack_34);
  }
  if (*(int *)(iVar1 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_34,7);
    (*(code *)*puStack_30)(uStack_34);
  }
  if (*(int *)(iVar1 + 0x44) != 0) {
    func_0x00e97d5c(&uStack_34,7);
    (*(code *)*puStack_30)(uStack_34);
  }
  if (*(int *)(iVar1 + 0x48) != 0) {
    func_0x00e97d5c(&uStack_34,7);
    (*(code *)*puStack_30)(uStack_34);
  }
  if (*(int *)(iVar1 + 0x4c) != 0) {
    func_0x00e97d5c(&uStack_34,7);
    (*(code *)*puStack_30)(uStack_34);
  }
  if (*(int *)(iVar1 + 0x50) != 0) {
    func_0x00e97d5c(&uStack_34,7);
    (*(code *)*puStack_30)(uStack_34);
  }
  if (*(int *)(iVar1 + 0x58) != 0) {
    func_0x00e97d5c(&uStack_34,7);
    (*(code *)*puStack_30)(uStack_34);
  }
  return;
}



// void NetStatisticsUIForCTFFFA_UIPlayerScoreIcon__Draw (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon_o* __this, const MethodInfo* method);
// RVA 0x247c80

void NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::Draw(int param_1)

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
    if (*(int *)(param_1 + 0x54) != 0) {
      func_0x00e97d5c(&uStack_14,5);
      (*(code *)*uStack_10)(uStack_14);
      if (*(int *)(param_1 + 0x40) != 0) {
        func_0x00e97d5c(&uStack_14,5);
        (*(code *)*uStack_10)(uStack_14);
        if (*(int *)(param_1 + 0x44) != 0) {
          func_0x00e97d5c(&uStack_14,5);
          (*(code *)*uStack_10)(uStack_14);
          if (*(int *)(param_1 + 0x48) != 0) {
            func_0x00e97d5c(&uStack_14,5);
            (*(code *)*uStack_10)(uStack_14);
            if (*(int *)(param_1 + 0x4c) != 0) {
              func_0x00e97d5c(&uStack_14,5);
              (*(code *)*uStack_10)(uStack_14);
              if (*(int *)(param_1 + 0x50) != 0) {
                func_0x00e97d5c(&uStack_14,5);
                (*(code *)*uStack_10)(uStack_14);
                if (*(int *)(param_1 + 0x58) != 0) {
                  func_0x00e97d5c(&uStack_14,5);
                  (*(code *)*uStack_10)(uStack_14);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_18 = 0x24bd37;
  iStack_20 = param_1;
  iStack_1c = (int)register0x00000054 + -8;
  UIPanelX::Destory(iVar1,0);
  if (*(int *)(iVar1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (*(int *)(iVar1 + 0x54) != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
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
  if (*(int *)(iVar1 + 0x58) != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  return;
}



// void NetStatisticsUIForCTFFFA_UIPlayerScoreIcon__Destory (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon_o* __this, const MethodInfo* method);
// RVA 0x247d38

void NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::Destory(int param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Destory(param_1,0);
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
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
  if (*(int *)(param_1 + 0x58) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}



