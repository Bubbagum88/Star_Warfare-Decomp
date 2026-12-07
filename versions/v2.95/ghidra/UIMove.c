// UIMove - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIMove___ctor (UIMove_o* __this, const MethodInfo* method);
// RVA 0xfb7b8

void UIMove::_ctor(int param_1)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  UIControl::_ctor();
  *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  uStack_14 = 0;
  uStack_18 = 0;
  UnityEngine.Vector2::_ctor(&uStack_18,0,0,0);
  *(undefined4 *)(param_1 + 0x38) = uStack_18;
  *(undefined4 *)(param_1 + 0x3c) = uStack_14;
  *(undefined1 *)(param_1 + 0x40) = 0;
  return;
}



// float UIMove__get_MinX (UIMove_o* __this, const MethodInfo* method);
// RVA 0xfb7ec

undefined4 UIMove::get_MinX(int param_1)

{
  return *(undefined4 *)(param_1 + 0x44);
}



// void UIMove__set_MinX (UIMove_o* __this, float value, const MethodInfo* method);
// RVA 0xfb7f0

void UIMove::set_MinX(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x44) = param_2;
  return;
}



// float UIMove__get_MinY (UIMove_o* __this, const MethodInfo* method);
// RVA 0xfb7f4

undefined4 UIMove::get_MinY(int param_1)

{
  return *(undefined4 *)(param_1 + 0x48);
}



// void UIMove__set_MinY (UIMove_o* __this, float value, const MethodInfo* method);
// RVA 0xfb7f8

void UIMove::set_MinY(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x48) = param_2;
  return;
}



// bool UIMove__HandleInput (UIMove_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0xfb7fc

/* WARNING: Type propagation algorithm not settling */

undefined4 UIMove::HandleInput(int param_1,undefined *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  code *pcVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined8 in_d1;
  undefined4 extraout_s3;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined8 unaff_d8;
  undefined8 uVar14;
  int in_stack_00000010;
  code *pcStack_118;
  undefined4 uStack_114;
  int iStack_110;
  uint uStack_10c;
  int **ppiStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  undefined4 uStack_f8;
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
  undefined8 uStack_c4;
  int *piStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  code *pcStack_90;
  undefined *puStack_8c;
  int iStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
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
  
  uVar11 = (undefined4)((ulonglong)in_d1 >> 0x20);
  uVar3 = (undefined4)((ulonglong)in_d0 >> 0x20);
  if (cRam0141ce4c == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141ce4c = '\x01';
    uVar3 = extraout_s1;
    uVar11 = extraout_s3;
  }
  if (in_stack_00000010 == 0) {
    func_0x00e97d5c(&uStack_38,4,param_1);
    iVar4 = (*(code *)*uStack_34)(uStack_38,param_3,param_4);
    pcVar6 = (code *)0x0;
    if (iVar4 != 1) {
      return 0;
    }
    *(undefined **)(param_1 + 0x34) = param_2;
    *(undefined4 *)(param_1 + 0x38) = param_3;
    *(undefined4 *)(param_1 + 0x3c) = param_4;
    *(undefined1 *)(param_1 + 0x40) = 0;
    uStack_3c = 0;
    uStack_40 = 0;
    UnityEngine.Vector2::_ctor(&uStack_40,param_3,param_4,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_80 = 0;
    UIConstant::GetReversePosForScreenAdaptived(&uStack_48,0,uStack_40,uStack_3c);
    if (*(int *)(param_1 + 8) != 0) {
      uVar3 = func_0x00e97d9c(&uStack_38,1,*(undefined4 *)PTR_DAT_0127d394);
      puStack_7c = uStack_34;
      uStack_80 = uStack_44;
      (*(code *)*uStack_34)(uVar3,uStack_38,param_1,0,uStack_48);
      return 0;
    }
  }
  else {
    if (param_2 != *(undefined **)(param_1 + 0x34)) {
      return 0;
    }
    pcVar6 = (code *)0x0;
    if (in_stack_00000010 == 3) {
      cVar1 = *(char *)(param_1 + 0x40);
      *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
      uStack_5c = 0;
      uStack_60 = 0;
      UnityEngine.Vector2::_ctor(&uStack_60,0,0,0);
      *(undefined4 *)(param_1 + 0x38) = uStack_60;
      *(undefined4 *)(param_1 + 0x3c) = uStack_5c;
      *(undefined1 *)(param_1 + 0x40) = 0;
      if (cVar1 == '\0') {
        return 0;
      }
      in_stack_00000010 = 0;
      uStack_64 = 0;
      uStack_68 = 0;
      UnityEngine.Vector2::_ctor(&uStack_68,param_3,param_4,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uStack_80 = 0;
      UIConstant::GetReversePosForScreenAdaptived(&uStack_70,0,uStack_68,uStack_64);
      if (*(int *)(param_1 + 8) != 0) {
        uVar3 = func_0x00e97d9c(&uStack_38,1,*(undefined4 *)PTR_DAT_0127d394);
        puStack_7c = uStack_34;
        uStack_80 = uStack_6c;
        (*(code *)*uStack_34)(uVar3,uStack_38,param_1,2,uStack_70);
        return 0;
      }
    }
    else {
      if (in_stack_00000010 != 1) {
        return 0;
      }
      uVar14 = FloatVectorSub(CONCAT44(param_3,param_3),
                              CONCAT44(uVar3,*(undefined4 *)(param_1 + 0x38)),2,0x20);
      unaff_d8 = FloatVectorSub(CONCAT44(param_4,param_4),
                                CONCAT44(uVar11,*(undefined4 *)(param_1 + 0x3c)),2,0x20);
      uVar3 = (undefined4)uVar14;
      if (*(char *)(param_1 + 0x40) == '\0') {
        uVar14 = FloatVectorNeg(uVar14,2,2);
        uVar12 = FloatVectorNeg(unaff_d8,2,2);
        if (((float)uVar14 <= *(float *)(param_1 + 0x44)) &&
           ((float)uVar12 <= *(float *)(param_1 + 0x48))) goto LAB_000ffb26;
        *(undefined4 *)(param_1 + 0x38) = param_3;
        *(undefined4 *)(param_1 + 0x3c) = param_4;
        *(undefined1 *)(param_1 + 0x40) = 1;
        if (*(int *)(param_1 + 8) != 0) {
          uVar13 = func_0x00e97d9c(&uStack_38,1,*(undefined4 *)PTR_DAT_0127d394);
          uVar11 = 1;
          pcVar6 = (code *)*uStack_34;
          puStack_7c = uStack_34;
          uStack_80 = (int)unaff_d8;
          goto LAB_000ffb24;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x38) = param_3;
        *(undefined4 *)(param_1 + 0x3c) = param_4;
        puVar2 = PTR_DAT_0127d394;
        if (*(int *)(param_1 + 8) != 0) {
          uVar11 = func_0x00e97d9c(&uStack_38,1,*(undefined4 *)PTR_DAT_0127d394);
          pcVar6 = (code *)*uStack_34;
          puStack_7c = uStack_34;
          uStack_80 = (int)unaff_d8;
          (*pcVar6)(uVar11,uStack_38,param_1,1,uVar3);
          in_stack_00000010 = 0;
          uStack_4c = 0;
          uStack_50 = 0;
          UnityEngine.Vector2::_ctor(&uStack_50,param_3,param_4,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uStack_80 = 0;
          UIConstant::GetReversePosForScreenAdaptived(&uStack_58,0,uStack_50,uStack_4c);
          param_2 = puVar2;
          if (*(int *)(param_1 + 8) != 0) {
            uVar13 = func_0x00e97d9c(&uStack_38,1,*(undefined4 *)puVar2);
            uVar11 = 3;
            pcVar6 = (code *)*uStack_34;
            puStack_7c = uStack_34;
            uStack_80 = uStack_54;
            uVar3 = uStack_58;
LAB_000ffb24:
            (*pcVar6)(uVar13,uStack_38,param_1,uVar11,uVar3);
LAB_000ffb26:
            if (*(char *)(param_1 + 0x40) == '\0') {
              return 0;
            }
            return 1;
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  iStack_84 = 0xffb49;
  iStack_94 = in_stack_00000010;
  pcStack_90 = pcVar6;
  puStack_8c = param_2;
  iStack_88 = (int)register0x00000054 + -8;
  if (cRam0141ce50 == '\0') {
    uVar3 = func_0x00e8e7f8(0x16f);
    *(undefined4 *)PTR_DAT_0127d878 = uVar3;
    cRam0141ce50 = '\x01';
  }
  UIControl::_ctor(iVar4);
  uVar3 = *(undefined4 *)PTR_DAT_0127d878;
  func_0x00e87108(uVar3);
  iVar5 = func_0x00e860a0(uVar3,2);
  *(int *)(iVar4 + 0x34) = iVar5;
  if (iVar5 != 0) {
    iVar9 = iVar5;
    if (*(int *)(iVar5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar9 = *(int *)(iVar4 + 0x34);
    }
    *(undefined4 *)(iVar5 + 0x10) = 0xffffffff;
    if (iVar9 != 0) {
      if (*(uint *)(iVar9 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)(iVar9 + 0x1c) = 0xffffffff;
      *(undefined4 *)(iVar4 + 0x38) = 0;
      *(undefined4 *)(iVar4 + 0x3c) = 0;
      *(undefined1 *)(iVar4 + 0x40) = 0;
      return 0;
    }
  }
  uVar14 = func_0x00e899f0();
  iVar4 = iStack_84;
  iStack_f0 = (int)((ulonglong)uVar14 >> 0x20);
  iVar5 = (int)uVar14;
  uStack_98 = 0xffbdf;
  uStack_c4 = unaff_d8;
  piStack_9c = &iStack_88;
  if (cRam0141ce54 == '\0') {
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141ce54 = '\x01';
  }
  uStack_d0 = 0;
  uStack_d8 = 0;
  uStack_d4 = 0;
  uStack_dc = 0;
  iVar9 = iVar5;
  if (iVar4 == 0) {
    func_0x00e97d5c(&uStack_cc,4,iVar5);
    iVar4 = (*(code *)*puStack_c8)(uStack_cc,extraout_r2,extraout_r3);
    if (iVar4 != 1) {
      return 0;
    }
    iVar4 = *(int *)(iVar5 + 0x34);
    uVar7 = 0;
    if (iVar4 != 0) {
      uVar7 = *(uint *)(iVar5 + 0x38);
      if (uVar7 < *(uint *)(iVar4 + 0xc)) {
        *(int *)(iVar4 + uVar7 * 0xc + 0x10) = iStack_f0;
      }
      else {
        func_0x00e89b48();
        func_0x00e89944();
        iVar8 = iVar4 + uVar7 * 0xc;
        iVar4 = *(int *)(iVar5 + 0x34);
        uVar7 = *(uint *)(iVar5 + 0x38);
        *(int *)(iVar8 + 0x10) = iStack_f0;
        if (iVar4 == 0) goto LAB_000fffc4;
      }
      if (*(uint *)(iVar4 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = iVar4 + uVar7 * 0xc;
      *(undefined4 *)(iVar4 + 0x14) = extraout_r2;
      *(undefined4 *)(iVar4 + 0x18) = extraout_r3;
      *(uint *)(iVar5 + 0x38) = (uint)(*(int *)(iVar5 + 0x38) == 0);
      iVar4 = *(int *)(iVar5 + 0x34);
      uVar7 = 0;
      if (iVar4 != 0) {
        if (*(int *)(iVar4 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar4 + 0x10) == -1) {
          return 0;
        }
        iVar4 = *(int *)(iVar5 + 0x34);
        uVar7 = 0;
        if (iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar4 + 0x1c) == -1) {
            return 0;
          }
          uVar7 = *(uint *)(iVar5 + 0x34);
          if (uVar7 != 0) {
            uVar10 = uVar7;
            if (*(int *)(uVar7 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar10 = *(uint *)(iVar5 + 0x34);
              if (uVar10 == 0) goto LAB_000fffc4;
            }
            uVar3 = *(undefined4 *)(uVar7 + 0x14);
            uVar7 = *(uint *)(uVar7 + 0x18);
            if (*(uint *)(uVar10 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uStack_100 = *(undefined4 *)(uVar10 + 0x20);
            puStack_fc = *(undefined4 **)(uVar10 + 0x24);
            uVar11 = 0;
            uStack_f8 = 0;
            UnityEngine.Vector2::op_Subtraction(&uStack_e4,0,uVar3,uVar7);
            uStack_d0 = uStack_e0;
            uStack_d4 = uStack_e4;
            uVar3 = UnityEngine.Vector2::get_magnitude(&uStack_d4,0);
            *(undefined4 *)(iVar5 + 0x3c) = uVar3;
            *(undefined1 *)(iVar5 + 0x40) = 1;
            if (*(int *)(iVar5 + 8) != 0) {
              func_0x00e97d9c(&uStack_cc,1,*(undefined4 *)PTR_DAT_0127d394);
              uVar3 = 0;
              uVar13 = 0;
              pcVar6 = (code *)*puStack_c8;
              puStack_fc = puStack_c8;
LAB_000fffa8:
              uStack_100 = 0;
              (*pcVar6)(uStack_cc,iVar5,uVar3,uVar13);
              return uVar11;
            }
          }
        }
      }
    }
  }
  else if (iVar4 == 1) {
    iVar4 = *(int *)(iVar5 + 0x34);
    uVar7 = 0;
    iVar9 = 0x141ce54;
    if (iVar4 != 0) {
      if (*(int *)(iVar4 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar4 + 0x10) == -1) {
        return 0;
      }
      uVar7 = *(uint *)(iVar5 + 0x34);
      if (uVar7 != 0) {
        if (*(uint *)(uVar7 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(uVar7 + 0x1c) != -1) {
          func_0x00e97d5c(&uStack_cc,4,iVar5);
          iVar4 = (*(code *)*puStack_c8)(uStack_cc,extraout_r2,extraout_r3);
          if (iVar4 == 1) {
            iVar4 = *(int *)(iVar5 + 0x34);
            iVar9 = iVar5;
            if (iVar4 != 0) {
              iVar8 = iVar4;
              if (*(int *)(iVar4 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                iVar8 = *(int *)(iVar5 + 0x34);
                uVar7 = 0;
                if (iVar8 == 0) goto LAB_000fffc4;
              }
              if (*(int *)(iVar4 + 0x10) == iStack_f0) {
                if (*(uint *)(iVar8 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined4 *)(iVar8 + 0x14) = extraout_r2;
                *(undefined4 *)(iVar8 + 0x18) = extraout_r3;
              }
              else {
                if (*(uint *)(iVar8 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(int *)(iVar8 + 0x1c) != iStack_f0) {
                  return 0;
                }
                iVar4 = *(int *)(iVar5 + 0x34);
                uVar7 = 0;
                if (iVar4 == 0) goto LAB_000fffc4;
                if (*(uint *)(iVar4 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined4 *)(iVar4 + 0x20) = extraout_r2;
                *(undefined4 *)(iVar4 + 0x24) = extraout_r3;
              }
              uVar7 = *(uint *)(iVar5 + 0x34);
              if (uVar7 != 0) {
                uVar10 = uVar7;
                if (*(int *)(uVar7 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar10 = *(uint *)(iVar5 + 0x34);
                  if (uVar10 == 0) goto LAB_000fffc4;
                }
                uVar3 = *(undefined4 *)(uVar7 + 0x14);
                uVar7 = *(uint *)(uVar7 + 0x18);
                if (*(uint *)(uVar10 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uStack_100 = *(undefined4 *)(uVar10 + 0x20);
                puStack_fc = *(undefined4 **)(uVar10 + 0x24);
                uStack_f8 = 0;
                UnityEngine.Vector2::op_Subtraction(&uStack_ec,0,uVar3,uVar7);
                uStack_d8 = uStack_e8;
                uStack_dc = uStack_ec;
                uVar3 = UnityEngine.Vector2::get_magnitude(&uStack_dc,0);
                uVar13 = *(undefined4 *)(iVar5 + 0x3c);
                *(undefined4 *)(iVar5 + 0x3c) = uVar3;
                if (*(int *)(iVar5 + 8) != 0) {
                  uVar11 = 1;
                  func_0x00e97d9c(&uStack_cc,1,*(undefined4 *)PTR_DAT_0127d394);
                  uVar14 = FloatVectorSub(CONCAT44(uVar3,uVar3),
                                          CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar13),2,0x20
                                         );
                  uVar3 = 1;
                  pcVar6 = (code *)*puStack_c8;
                  puStack_fc = puStack_c8;
                  uVar13 = (undefined4)uVar14;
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
    if (iVar4 != 3) {
      return 0;
    }
    uVar7 = 0x10;
    uVar3 = 0;
    uVar10 = 0;
    puStack_f4 = (undefined4 *)PTR_DAT_0127d394;
    while( true ) {
      iVar4 = *(int *)(iVar5 + 0x34);
      iVar9 = 0;
      if (iVar4 == 0) break;
      if (*(uint *)(iVar4 + 0xc) <= uVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar4 + uVar7) == iStack_f0) {
        iVar4 = *(int *)(iVar5 + 0x34);
        iVar9 = iVar5;
        if (iVar4 == 0) break;
        if (*(uint *)(iVar4 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)(iVar4 + uVar7) = 0xffffffff;
        *(uint *)(iVar5 + 0x38) = uVar10;
        if (*(char *)(iVar5 + 0x40) != '\0') {
          *(undefined1 *)(iVar5 + 0x40) = 0;
          if (*(int *)(iVar5 + 8) == 0) break;
          uVar3 = 1;
          func_0x00e97d9c(&uStack_cc,1,*puStack_f4);
          uStack_100 = 0;
          puStack_fc = puStack_c8;
          (*(code *)*puStack_c8)(uStack_cc,iVar5,2,0);
        }
      }
      uVar10 = uVar10 + 1;
      uVar7 = uVar7 + 0xc;
      if (1 < (int)uVar10) {
        return uVar3;
      }
    }
  }
LAB_000fffc4:
  iVar4 = func_0x00e899f0();
  uStack_104 = 0xfffc9;
  iStack_110 = iVar9;
  uStack_10c = uVar7;
  ppiStack_108 = &piStack_9c;
  UIControl::_ctor();
  *(undefined4 *)(iVar4 + 0x34) = 0xffffffff;
  *(undefined4 *)(iVar4 + 0x38) = 0;
  uStack_114 = 0;
  pcStack_118 = (code *)0x0;
  UnityEngine.Vector2::_ctor(&pcStack_118,0,0,0);
  *(undefined4 *)(iVar4 + 0x40) = uStack_114;
  *(code **)(iVar4 + 0x3c) = pcStack_118;
  *(undefined1 *)(iVar4 + 0x44) = 0;
  *(undefined4 *)(iVar4 + 0x48) = 0;
  return pcStack_118;
}



