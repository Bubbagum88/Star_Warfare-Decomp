// UIZoom - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIZoom___ctor (UIZoom_o* __this, const MethodInfo* method);
// RVA 0xfbb48

undefined4 UIZoom::_ctor(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int unaff_lr;
  undefined4 uVar10;
  undefined8 unaff_d8;
  undefined8 uVar11;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int iStack_90;
  uint uStack_8c;
  int **ppiStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141ce50 == '\0') {
    uVar1 = func_0x00e8e7f8(0x16f);
    *(undefined4 *)PTR_DAT_0127d878 = uVar1;
    cRam0141ce50 = '\x01';
  }
  UIControl::_ctor(param_1);
  uVar1 = *(undefined4 *)PTR_DAT_0127d878;
  func_0x00e87108(uVar1);
  iVar2 = func_0x00e860a0(uVar1,2);
  *(int *)(param_1 + 0x34) = iVar2;
  if (iVar2 != 0) {
    iVar7 = iVar2;
    if (*(int *)(iVar2 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar7 = *(int *)(param_1 + 0x34);
    }
    *(undefined4 *)(iVar2 + 0x10) = 0xffffffff;
    if (iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)(iVar7 + 0x1c) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0;
      *(undefined1 *)(param_1 + 0x40) = 0;
      return 0;
    }
  }
  uVar11 = func_0x00e899f0();
  iStack_70 = (int)((ulonglong)uVar11 >> 0x20);
  iVar2 = (int)uVar11;
  iStack_18 = 0xffbdf;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (cRam0141ce54 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ce54 = '\x01';
  }
  uStack_50 = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_5c = 0;
  iVar7 = iVar2;
  if (unaff_lr == 0) {
    func_0x00e97d5c(&uStack_4c,4,iVar2);
    iVar3 = (*(code *)*puStack_48)(uStack_4c,extraout_r2,extraout_r3);
    if (iVar3 != 1) {
      return 0;
    }
    iVar3 = *(int *)(iVar2 + 0x34);
    uVar4 = 0;
    if (iVar3 != 0) {
      uVar4 = *(uint *)(iVar2 + 0x38);
      if (uVar4 < *(uint *)(iVar3 + 0xc)) {
        *(int *)(iVar3 + uVar4 * 0xc + 0x10) = iStack_70;
      }
      else {
        func_0x00e89b48();
        func_0x00e89944();
        iVar5 = iVar3 + uVar4 * 0xc;
        iVar3 = *(int *)(iVar2 + 0x34);
        uVar4 = *(uint *)(iVar2 + 0x38);
        *(int *)(iVar5 + 0x10) = iStack_70;
        if (iVar3 == 0) goto LAB_000fffc4;
      }
      if (*(uint *)(iVar3 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar3 = iVar3 + uVar4 * 0xc;
      *(undefined4 *)(iVar3 + 0x14) = extraout_r2;
      *(undefined4 *)(iVar3 + 0x18) = extraout_r3;
      *(uint *)(iVar2 + 0x38) = (uint)(*(int *)(iVar2 + 0x38) == 0);
      iVar3 = *(int *)(iVar2 + 0x34);
      uVar4 = 0;
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar3 + 0x10) == -1) {
          return 0;
        }
        iVar3 = *(int *)(iVar2 + 0x34);
        uVar4 = 0;
        if (iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x1c) == -1) {
            return 0;
          }
          uVar4 = *(uint *)(iVar2 + 0x34);
          if (uVar4 != 0) {
            uVar8 = uVar4;
            if (*(int *)(uVar4 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = *(uint *)(iVar2 + 0x34);
              if (uVar8 == 0) goto LAB_000fffc4;
            }
            uVar1 = *(undefined4 *)(uVar4 + 0x14);
            uVar4 = *(uint *)(uVar4 + 0x18);
            if (*(uint *)(uVar8 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uStack_80 = *(undefined4 *)(uVar8 + 0x20);
            puStack_7c = *(undefined4 **)(uVar8 + 0x24);
            uVar9 = 0;
            uStack_78 = 0;
            UnityEngine.Vector2::op_Subtraction(&uStack_64,0,uVar1,uVar4);
            uStack_50 = uStack_60;
            uStack_54 = uStack_64;
            uVar1 = UnityEngine.Vector2::get_magnitude(&uStack_54,0);
            *(undefined4 *)(iVar2 + 0x3c) = uVar1;
            *(undefined1 *)(iVar2 + 0x40) = 1;
            if (*(int *)(iVar2 + 8) != 0) {
              func_0x00e97d9c(&uStack_4c,1,*(undefined4 *)PTR_DAT_0127d394);
              uVar1 = 0;
              uVar10 = 0;
              pcVar6 = (code *)*puStack_48;
              puStack_7c = puStack_48;
LAB_000fffa8:
              uStack_80 = 0;
              (*pcVar6)(uStack_4c,iVar2,uVar1,uVar10);
              return uVar9;
            }
          }
        }
      }
    }
  }
  else if (unaff_lr == 1) {
    iVar3 = *(int *)(iVar2 + 0x34);
    uVar4 = 0;
    iVar7 = 0x141ce54;
    if (iVar3 != 0) {
      if (*(int *)(iVar3 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar3 + 0x10) == -1) {
        return 0;
      }
      uVar4 = *(uint *)(iVar2 + 0x34);
      if (uVar4 != 0) {
        if (*(uint *)(uVar4 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(uVar4 + 0x1c) != -1) {
          func_0x00e97d5c(&uStack_4c,4,iVar2);
          iVar7 = (*(code *)*puStack_48)(uStack_4c,extraout_r2,extraout_r3);
          if (iVar7 == 1) {
            iVar3 = *(int *)(iVar2 + 0x34);
            iVar7 = iVar2;
            if (iVar3 != 0) {
              iVar5 = iVar3;
              if (*(int *)(iVar3 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                iVar5 = *(int *)(iVar2 + 0x34);
                uVar4 = 0;
                if (iVar5 == 0) goto LAB_000fffc4;
              }
              if (*(int *)(iVar3 + 0x10) == iStack_70) {
                if (*(uint *)(iVar5 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined4 *)(iVar5 + 0x14) = extraout_r2;
                *(undefined4 *)(iVar5 + 0x18) = extraout_r3;
              }
              else {
                if (*(uint *)(iVar5 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(int *)(iVar5 + 0x1c) != iStack_70) {
                  return 0;
                }
                iVar3 = *(int *)(iVar2 + 0x34);
                uVar4 = 0;
                if (iVar3 == 0) goto LAB_000fffc4;
                if (*(uint *)(iVar3 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined4 *)(iVar3 + 0x20) = extraout_r2;
                *(undefined4 *)(iVar3 + 0x24) = extraout_r3;
              }
              uVar4 = *(uint *)(iVar2 + 0x34);
              if (uVar4 != 0) {
                uVar8 = uVar4;
                if (*(int *)(uVar4 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar8 = *(uint *)(iVar2 + 0x34);
                  if (uVar8 == 0) goto LAB_000fffc4;
                }
                uVar1 = *(undefined4 *)(uVar4 + 0x14);
                uVar4 = *(uint *)(uVar4 + 0x18);
                if (*(uint *)(uVar8 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uStack_80 = *(undefined4 *)(uVar8 + 0x20);
                puStack_7c = *(undefined4 **)(uVar8 + 0x24);
                uStack_78 = 0;
                UnityEngine.Vector2::op_Subtraction(&uStack_6c,0,uVar1,uVar4);
                uStack_58 = uStack_68;
                uStack_5c = uStack_6c;
                uVar1 = UnityEngine.Vector2::get_magnitude(&uStack_5c,0);
                uVar10 = *(undefined4 *)(iVar2 + 0x3c);
                *(undefined4 *)(iVar2 + 0x3c) = uVar1;
                if (*(int *)(iVar2 + 8) != 0) {
                  uVar9 = 1;
                  func_0x00e97d9c(&uStack_4c,1,*(undefined4 *)PTR_DAT_0127d394);
                  uVar11 = FloatVectorSub(CONCAT44(uVar1,uVar1),
                                          CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar10),2,0x20
                                         );
                  uVar1 = 1;
                  pcVar6 = (code *)*puStack_48;
                  puStack_7c = puStack_48;
                  uVar10 = (undefined4)uVar11;
                  goto LAB_000fffa8;
                }
              }
            }
            goto LAB_000fffc4;
          }
        }
        return 0;
      }
    }
  }
  else {
    if (unaff_lr != 3) {
      return 0;
    }
    uVar4 = 0x10;
    uVar1 = 0;
    uVar8 = 0;
    puStack_74 = (undefined4 *)PTR_DAT_0127d394;
    while( true ) {
      iVar3 = *(int *)(iVar2 + 0x34);
      iVar7 = 0;
      if (iVar3 == 0) break;
      if (*(uint *)(iVar3 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar3 + uVar4) == iStack_70) {
        iVar3 = *(int *)(iVar2 + 0x34);
        iVar7 = iVar2;
        if (iVar3 == 0) break;
        if (*(uint *)(iVar3 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)(iVar3 + uVar4) = 0xffffffff;
        *(uint *)(iVar2 + 0x38) = uVar8;
        if (*(char *)(iVar2 + 0x40) != '\0') {
          *(undefined1 *)(iVar2 + 0x40) = 0;
          if (*(int *)(iVar2 + 8) == 0) break;
          uVar1 = 1;
          func_0x00e97d9c(&uStack_4c,1,*puStack_74);
          uStack_80 = 0;
          puStack_7c = puStack_48;
          (*(code *)*puStack_48)(uStack_4c,iVar2,2,0);
        }
      }
      uVar8 = uVar8 + 1;
      uVar4 = uVar4 + 0xc;
      if (1 < (int)uVar8) {
        return uVar1;
      }
    }
  }
LAB_000fffc4:
  iVar2 = func_0x00e899f0();
  uStack_84 = 0xfffc9;
  iStack_90 = iVar7;
  uStack_8c = uVar4;
  ppiStack_88 = &piStack_1c;
  UIControl::_ctor();
  *(undefined4 *)(iVar2 + 0x34) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x38) = 0;
  uStack_94 = 0;
  uStack_98 = 0;
  UnityEngine.Vector2::_ctor(&uStack_98,0,0,0);
  *(undefined4 *)(iVar2 + 0x40) = uStack_94;
  *(undefined4 *)(iVar2 + 0x3c) = uStack_98;
  *(undefined1 *)(iVar2 + 0x44) = 0;
  *(undefined4 *)(iVar2 + 0x48) = 0;
  return uStack_98;
}



// bool UIZoom__HandleInput (UIZoom_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0xfbbe0

undefined4 UIZoom::HandleInput(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined8 unaff_d8;
  int in_stack_00000010;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  uint uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  int iStack_5c;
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
  
  iStack_5c = param_2;
  if (cRam0141ce54 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ce54 = '\x01';
  }
  uStack_3c = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_48 = 0;
  iVar2 = param_1;
  if (in_stack_00000010 == 0) {
    func_0x00e97d5c(&uStack_38,4,param_1);
    iVar3 = (*(code *)*uStack_34)(uStack_38,param_3,param_4);
    if (iVar3 != 1) {
      return 0;
    }
    iVar3 = *(int *)(param_1 + 0x34);
    uVar4 = 0;
    if (iVar3 != 0) {
      uVar4 = *(uint *)(param_1 + 0x38);
      if (uVar4 < *(uint *)(iVar3 + 0xc)) {
        *(int *)(iVar3 + uVar4 * 0xc + 0x10) = iStack_5c;
      }
      else {
        func_0x00e89b48();
        func_0x00e89944();
        iVar5 = iVar3 + uVar4 * 0xc;
        iVar3 = *(int *)(param_1 + 0x34);
        uVar4 = *(uint *)(param_1 + 0x38);
        *(int *)(iVar5 + 0x10) = iStack_5c;
        if (iVar3 == 0) goto LAB_000fffc4;
      }
      if (*(uint *)(iVar3 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar3 = iVar3 + uVar4 * 0xc;
      *(undefined4 *)(iVar3 + 0x14) = param_3;
      *(undefined4 *)(iVar3 + 0x18) = param_4;
      *(uint *)(param_1 + 0x38) = (uint)(*(int *)(param_1 + 0x38) == 0);
      iVar3 = *(int *)(param_1 + 0x34);
      uVar4 = 0;
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar3 + 0x10) == -1) {
          return 0;
        }
        iVar3 = *(int *)(param_1 + 0x34);
        uVar4 = 0;
        if (iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x1c) == -1) {
            return 0;
          }
          uVar4 = *(uint *)(param_1 + 0x34);
          if (uVar4 != 0) {
            uVar7 = uVar4;
            if (*(int *)(uVar4 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar7 = *(uint *)(param_1 + 0x34);
              if (uVar7 == 0) goto LAB_000fffc4;
            }
            uVar1 = *(undefined4 *)(uVar4 + 0x14);
            uVar4 = *(uint *)(uVar4 + 0x18);
            if (*(uint *)(uVar7 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uStack_6c = *(undefined4 *)(uVar7 + 0x20);
            puStack_68 = *(undefined4 **)(uVar7 + 0x24);
            uVar8 = 0;
            uStack_64 = 0;
            UnityEngine.Vector2::op_Subtraction(&uStack_50,0,uVar1,uVar4);
            uStack_3c = uStack_4c;
            uStack_40 = uStack_50;
            uVar1 = UnityEngine.Vector2::get_magnitude(&uStack_40,0);
            *(undefined4 *)(param_1 + 0x3c) = uVar1;
            *(undefined1 *)(param_1 + 0x40) = 1;
            if (*(int *)(param_1 + 8) != 0) {
              func_0x00e97d9c(&uStack_38,1,*(undefined4 *)PTR_DAT_0127d394);
              uVar1 = 0;
              uVar10 = 0;
              pcVar6 = (code *)*uStack_34;
              puStack_68 = uStack_34;
LAB_000fffa8:
              uStack_6c = 0;
              (*pcVar6)(uStack_38,param_1,uVar1,uVar10);
              return uVar8;
            }
          }
        }
      }
    }
  }
  else if (in_stack_00000010 == 1) {
    iVar3 = *(int *)(param_1 + 0x34);
    uVar4 = 0;
    iVar2 = 0x141ce54;
    if (iVar3 != 0) {
      if (*(int *)(iVar3 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar3 + 0x10) == -1) {
        return 0;
      }
      uVar4 = *(uint *)(param_1 + 0x34);
      if (uVar4 != 0) {
        if (*(uint *)(uVar4 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(uVar4 + 0x1c) != -1) {
          func_0x00e97d5c(&uStack_38,4,param_1);
          iVar2 = (*(code *)*uStack_34)(uStack_38,param_3,param_4);
          if (iVar2 == 1) {
            iVar3 = *(int *)(param_1 + 0x34);
            iVar2 = param_1;
            if (iVar3 != 0) {
              iVar5 = iVar3;
              if (*(int *)(iVar3 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                iVar5 = *(int *)(param_1 + 0x34);
                uVar4 = 0;
                if (iVar5 == 0) goto LAB_000fffc4;
              }
              if (*(int *)(iVar3 + 0x10) == iStack_5c) {
                if (*(uint *)(iVar5 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined4 *)(iVar5 + 0x14) = param_3;
                *(undefined4 *)(iVar5 + 0x18) = param_4;
              }
              else {
                if (*(uint *)(iVar5 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(int *)(iVar5 + 0x1c) != iStack_5c) {
                  return 0;
                }
                iVar3 = *(int *)(param_1 + 0x34);
                uVar4 = 0;
                if (iVar3 == 0) goto LAB_000fffc4;
                if (*(uint *)(iVar3 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined4 *)(iVar3 + 0x20) = param_3;
                *(undefined4 *)(iVar3 + 0x24) = param_4;
              }
              uVar4 = *(uint *)(param_1 + 0x34);
              if (uVar4 != 0) {
                uVar7 = uVar4;
                if (*(int *)(uVar4 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar7 = *(uint *)(param_1 + 0x34);
                  if (uVar7 == 0) goto LAB_000fffc4;
                }
                uVar1 = *(undefined4 *)(uVar4 + 0x14);
                uVar4 = *(uint *)(uVar4 + 0x18);
                if (*(uint *)(uVar7 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uStack_6c = *(undefined4 *)(uVar7 + 0x20);
                puStack_68 = *(undefined4 **)(uVar7 + 0x24);
                uStack_64 = 0;
                UnityEngine.Vector2::op_Subtraction(&uStack_58,0,uVar1,uVar4);
                uStack_44 = uStack_54;
                uStack_48 = uStack_58;
                uVar1 = UnityEngine.Vector2::get_magnitude(&uStack_48,0);
                uVar10 = *(undefined4 *)(param_1 + 0x3c);
                *(undefined4 *)(param_1 + 0x3c) = uVar1;
                if (*(int *)(param_1 + 8) != 0) {
                  uVar8 = 1;
                  func_0x00e97d9c(&uStack_38,1,*(undefined4 *)PTR_DAT_0127d394);
                  uVar9 = FloatVectorSub(CONCAT44(uVar1,uVar1),
                                         CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar10),2,0x20)
                  ;
                  uVar1 = 1;
                  pcVar6 = (code *)*uStack_34;
                  puStack_68 = uStack_34;
                  uVar10 = (undefined4)uVar9;
                  goto LAB_000fffa8;
                }
              }
            }
            goto LAB_000fffc4;
          }
        }
        return 0;
      }
    }
  }
  else {
    if (in_stack_00000010 != 3) {
      return 0;
    }
    uVar4 = 0x10;
    uVar1 = 0;
    uVar7 = 0;
    puStack_60 = (undefined4 *)PTR_DAT_0127d394;
    while( true ) {
      iVar3 = *(int *)(param_1 + 0x34);
      iVar2 = 0;
      if (iVar3 == 0) break;
      if (*(uint *)(iVar3 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar3 + uVar4) == iStack_5c) {
        iVar3 = *(int *)(param_1 + 0x34);
        iVar2 = param_1;
        if (iVar3 == 0) break;
        if (*(uint *)(iVar3 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)(iVar3 + uVar4) = 0xffffffff;
        *(uint *)(param_1 + 0x38) = uVar7;
        if (*(char *)(param_1 + 0x40) != '\0') {
          *(undefined1 *)(param_1 + 0x40) = 0;
          if (*(int *)(param_1 + 8) == 0) break;
          uVar1 = 1;
          func_0x00e97d9c(&uStack_38,1,*puStack_60);
          uStack_6c = 0;
          puStack_68 = uStack_34;
          (*(code *)*uStack_34)(uStack_38,param_1,2,0);
        }
      }
      uVar7 = uVar7 + 1;
      uVar4 = uVar4 + 0xc;
      if (1 < (int)uVar7) {
        return uVar1;
      }
    }
  }
LAB_000fffc4:
  iVar3 = func_0x00e899f0();
  uStack_70 = 0xfffc9;
  iStack_7c = iVar2;
  uStack_78 = uVar4;
  iStack_74 = (int)register0x00000054 + -8;
  UIControl::_ctor();
  *(undefined4 *)(iVar3 + 0x34) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x38) = 0;
  uStack_80 = 0;
  uStack_84 = 0;
  UnityEngine.Vector2::_ctor(&uStack_84,0,0,0);
  *(undefined4 *)(iVar3 + 0x40) = uStack_80;
  *(undefined4 *)(iVar3 + 0x3c) = uStack_84;
  *(undefined1 *)(iVar3 + 0x44) = 0;
  *(undefined4 *)(iVar3 + 0x48) = 0;
  return uStack_84;
}



