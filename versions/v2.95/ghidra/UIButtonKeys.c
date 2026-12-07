// UIButtonKeys - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIButtonKeys___ctor (UIButtonKeys_o* __this, const MethodInfo* method);
// RVA 0x2a4f4

void UIButtonKeys::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void UIButtonKeys__Start (UIButtonKeys_o* __this, const MethodInfo* method);
// RVA 0x2a4fc

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * UIButtonKeys::Start(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  uint uVar8;
  float fVar9;
  undefined4 *puVar10;
  uint extraout_r1;
  int extraout_r1_00;
  undefined *extraout_r1_01;
  undefined1 *puVar11;
  int extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined *extraout_r2;
  undefined4 *extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined *puVar12;
  undefined8 *puVar13;
  undefined4 unaff_r8;
  undefined4 *puVar14;
  uint uVar15;
  undefined8 *puVar16;
  undefined8 unaff_d8;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  float fStack_1f4;
  float fStack_1f0;
  undefined4 *puStack_1e8;
  undefined *puStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined8 *puStack_1d8;
  undefined4 *******pppppppuStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  int iStack_1bc;
  undefined4 *puStack_1b8;
  undefined4 *******pppppppuStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined8 *puStack_1a0;
  undefined8 *puStack_19c;
  undefined8 *puStack_198;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  undefined4 *puStack_18c;
  undefined4 *puStack_188;
  undefined4 *puStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  int iStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  int iStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  float fStack_140;
  float fStack_13c;
  undefined4 uStack_134;
  undefined4 *puStack_130;
  undefined8 uStack_12c;
  undefined4 *******pppppppuStack_104;
  undefined4 uStack_100;
  undefined8 *puVar22;
  int ******ppppppiStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 ******ppppppuStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined *puStack_cc;
  undefined1 *****pppppuStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined *puStack_b4;
  int iStack_b0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  undefined1 ****ppppuStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  uint uStack_84;
  undefined *puStack_80;
  undefined *puStack_7c;
  int iStack_74;
  undefined1 ***pppuStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 *puStack_64;
  int iStack_60;
  int iStack_5c;
  undefined *puStack_58;
  undefined1 **ppuStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  
  if (cRam0141bde0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    cRam0141bde0 = '\x01';
  }
  puVar7 = PTR_DAT_0127c7fc;
  if (*(char *)(param_1 + 0x10) == '\0') {
    return (undefined *)0x0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar1 = UICamera::get_selectedObject(0,0);
  iVar2 = UnityEngine.Object::op_Equality(0,uVar1,0,0);
  if (iVar2 == 0) {
    iVar2 = *(int *)puVar7;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar1 = UICamera::get_selectedObject(0,0);
    iVar2 = *(int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      iVar2 = func_0x00e97f1c();
    }
    puVar3 = (undefined *)NGUITools::GetActive(iVar2,uVar1);
    if (puVar3 != (undefined *)0x0) {
      return puVar3;
    }
  }
  uVar1 = UnityEngine.Component::get_gameObject(param_1,0);
  iVar2 = *(int *)puVar7;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141c1a8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x38,uVar1,0);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar4;
    uVar4 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x74);
    *(undefined4 *)PTR_DAT_0127c8d0 = uVar4;
    cRam0141c1a8 = '\x01';
  }
  puVar7 = PTR_DAT_0127c7fc;
  iVar2 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)puVar7;
  }
  puVar3 = (undefined *)
           UnityEngine.Object::op_Inequality
                     (0,*(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x60),uVar1,0);
  if (puVar3 == (undefined *)0x1) {
    iVar2 = *(int *)puVar7;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar7;
    }
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x60),0,0);
    if (iVar2 == 1) {
      iVar2 = *(int *)puVar7;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar7;
      }
      iVar2 = *(int *)(*(int *)(iVar2 + 0x50) + 0x60);
      if (iVar2 == 0) goto LAB_0004a92c;
      uVar4 = UnityEngine.GameObject::get_layer(iVar2,0);
      iVar2 = UICamera::FindCameraForLayer(uVar4,uVar4);
      iVar5 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
      if (iVar5 == 1) {
        iVar5 = *(int *)puVar7;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar7;
        }
        *(int *)(*(int *)(iVar5 + 0x50) + 0x3c) = iVar2;
        if (iVar2 == 0) goto LAB_0004a92c;
        *(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 0x40) = *(undefined4 *)(iVar2 + 0x5c);
        unaff_r8 = *(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 0x60);
        auStack_1c[0] = 0;
        uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_1c);
        UICamera::Notify(uVar4,unaff_r8,*(undefined4 *)PTR_DAT_0127c8d0,uVar4);
        if ((*(char *)(iVar2 + 0x15) != '\0') || (*(char *)(iVar2 + 0x14) != '\0')) {
          iVar2 = *(int *)puVar7;
          if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar2 = *(int *)puVar7;
          }
          UICamera::Highlight(*(int *)(iVar2 + 0x50),*(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x60),
                              0);
        }
        iVar2 = *(int *)puVar7;
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar2 = *(int *)puVar7;
        }
        *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x3c) = 0;
      }
    }
    iVar2 = *(int *)puVar7;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar7;
    }
    *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x60) = uVar1;
    puVar3 = (undefined *)
             UnityEngine.Object::op_Inequality
                       (0,*(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 0x60),0,0);
    if (puVar3 == (undefined *)0x1) {
      iVar2 = *(int *)puVar7;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar7;
      }
      iVar2 = *(int *)(*(int *)(iVar2 + 0x50) + 0x60);
      if (iVar2 == 0) {
LAB_0004a92c:
        func_0x00e899f0();
        uStack_28 = 0x4a931;
        iVar2 = 0x141c1c4;
        uStack_44 = unaff_r8;
        puStack_2c = auStack_1c + 0x14;
        if (cRam0141c1c4 == '\0') {
          uVar1 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
          cRam0141c1c4 = '\x01';
        }
        puVar3 = PTR_DAT_0127c7fc;
        iVar5 = 0;
        uVar15 = 1 << (extraout_r1 & 0x1f);
        while( true ) {
          iVar6 = *(int *)puVar3;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar3;
          }
          if (*(int *)(*(int *)(iVar6 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(&uStack_4c,0x14);
          iVar6 = (*(code *)*puStack_48)(uStack_4c);
          if (iVar6 <= iVar5) {
            return (undefined *)0x0;
          }
          iVar6 = *(int *)puVar3;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar3;
          }
          if (*(int *)(*(int *)(iVar6 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(&uStack_4c,0x1f);
          puVar7 = (undefined *)(*(code *)*puStack_48)(uStack_4c,iVar5);
          if (puVar7 == (undefined *)0x0) break;
          iVar2 = UICamera::get_cachedCamera(puVar7);
          iVar6 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
          if (iVar6 == 1) {
            if (iVar2 == 0) break;
            uVar8 = UnityEngine.Camera::get_cullingMask(iVar2,0);
            if ((uVar8 & uVar15) != 0) {
              return puVar7;
            }
          }
          iVar5 = iVar5 + 1;
        }
        func_0x00e899f0();
        uStack_50 = 0x4aa29;
        puVar12 = (undefined *)0x141c1dc;
        puStack_64 = (undefined1 *)&uStack_4c;
        iStack_60 = iVar5;
        iStack_5c = iVar2;
        puStack_58 = puVar7;
        ppuStack_54 = &puStack_2c;
        if (cRam0141c1dc == '\0') {
          puStack_64 = (undefined1 *)&uStack_4c;
          uVar1 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
          cRam0141c1dc = '\x01';
        }
        puVar7 = (undefined *)UnityEngine.Object::op_Inequality(0,extraout_r1_00,0,0);
        if (puVar7 != (undefined *)0x1) {
          return puVar7;
        }
        if (extraout_r1_00 != 0) {
          uStack_68 = 0;
          UnityEngine.GameObject::SendMessage(extraout_r1_00,extraout_r2,extraout_r3,1);
          puVar12 = PTR_DAT_0127c7fc;
          iVar2 = *(int *)PTR_DAT_0127c7fc;
          if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar2 = *(int *)puVar12;
          }
          puVar7 = (undefined *)
                   UnityEngine.Object::op_Inequality
                             (0,*(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x50),0,0);
          if (puVar7 != (undefined *)0x1) {
            return puVar7;
          }
          iVar2 = *(int *)puVar12;
          if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar2 = *(int *)puVar12;
          }
          puVar7 = (undefined *)
                   UnityEngine.Object::op_Inequality
                             (0,*(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x50),extraout_r1_00,0);
          if (puVar7 != (undefined *)0x1) {
            return puVar7;
          }
          iVar2 = *(int *)puVar12;
          if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar2 = *(int *)puVar12;
          }
          iVar2 = *(int *)(*(int *)(iVar2 + 0x50) + 0x50);
          if (iVar2 != 0) {
            uStack_68 = 0;
            puVar7 = (undefined *)
                     UnityEngine.GameObject::SendMessage(iVar2,extraout_r2,extraout_r3,1);
            return puVar7;
          }
        }
        func_0x00e899f0();
        uStack_6c = 0x4ab15;
        puStack_80 = puVar3;
        iVar2 = 0x141c1d8;
        uStack_84 = uVar15;
        puStack_7c = puVar12;
        iStack_74 = extraout_r1_00;
        pppuStack_70 = &ppuStack_54;
        if (cRam0141c1d8 == '\0') {
          uVar1 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
          uVar1 = func_0x00e8e7f8(2);
          *(undefined4 *)PTR_DAT_0127c1e8 = uVar1;
          uVar1 = func_0x00e8e7f8(0xa0);
          *(undefined4 *)PTR_DAT_0127cb54 = uVar1;
          uVar1 = func_0x00e8f1d0(0x72);
          *(undefined4 *)PTR_DAT_0127c8c8 = uVar1;
          cRam0141c1d8 = '\x01';
        }
        puVar7 = (undefined *)UnityEngine.Object::op_Inequality(0,extraout_r1_01,0,0);
        puVar13 = (undefined8 *)PTR_DAT_0127c7fc;
        if (puVar7 != (undefined *)0x1) {
          return puVar7;
        }
        iVar5 = *(int *)PTR_DAT_0127c7fc;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar13;
        }
        puVar7 = extraout_r2;
        if (*(int *)(*(int *)(iVar5 + 0x50) + 0x5c) != 0) {
          func_0x00e97d5c(&uStack_90,0x14);
          puVar3 = (undefined *)(*(code *)*puStack_8c)(uStack_90);
          puVar7 = puVar3;
          if (0 < (int)puVar3) {
            do {
              iVar5 = *(int *)puVar13;
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar5 = *(int *)puVar13;
              }
              if (*(int *)(*(int *)(iVar5 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
              puVar7 = puVar7 + -1;
              func_0x00e97d5c(&uStack_90,0x1f);
              iVar2 = (*(code *)*puStack_8c)(uStack_90,puVar7);
              if ((iVar2 == 0) ||
                 (iVar5 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar2 + 8),0,0),
                 iVar5 == 1)) {
                iVar5 = *(int *)puVar13;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar5 = *(int *)puVar13;
                }
                if (*(int *)(*(int *)(iVar5 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
                func_0x00e97d5c(&uStack_90,0x1e);
                puVar3 = (undefined *)(*(code *)*puStack_8c)(uStack_90,puVar7);
              }
              else {
                puVar3 = (undefined *)
                         UnityEngine.Object::op_Equality
                                   (0,*(undefined4 *)(iVar2 + 8),extraout_r1_01,0);
                if (puVar3 == (undefined *)0x1) {
                  if (extraout_r2_00 == (undefined4 *)0x1) {
                    puVar7 = (undefined *)(*(int *)(iVar2 + 0xc) + 1);
                    *(undefined **)(iVar2 + 0xc) = puVar7;
                    return puVar7;
                  }
                  puVar3 = (undefined *)(*(int *)(iVar2 + 0xc) + -1);
                  *(undefined **)(iVar2 + 0xc) = puVar3;
                  if (0 < (int)puVar3) {
                    return puVar3;
                  }
                  iVar5 = *(int *)puVar13;
                  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar5 = *(int *)puVar13;
                  }
                  if (*(int *)(*(int *)(iVar5 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
                  func_0x00e97d5c(&uStack_90,0x1a);
                  (*(code *)*puStack_8c)(uStack_90,iVar2);
                  auStack_94[0] = 0;
                  puVar11 = auStack_94;
                  uVar1 = *(undefined4 *)PTR_DAT_0127c1e8;
                  goto LAB_0004acde;
                }
              }
            } while (0 < (int)puVar7);
          }
          if (extraout_r2_00 != (undefined4 *)0x1) {
            return puVar3;
          }
          iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb54);
          System.Object::_ctor(iVar2,0);
          if (iVar2 != 0) {
            *(undefined **)(iVar2 + 8) = extraout_r1_01;
            *(undefined4 *)(iVar2 + 0xc) = 1;
            iVar5 = *(int *)puVar13;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar13;
            }
            if (*(int *)(*(int *)(iVar5 + 0x50) + 0x5c) != 0) {
              func_0x00e97d5c(&uStack_90,0x16);
              (*(code *)*puStack_8c)(uStack_90,iVar2);
              auStack_98[0] = 1;
              puVar11 = auStack_98;
              uVar1 = *(undefined4 *)PTR_DAT_0127c1e8;
LAB_0004acde:
              uVar1 = func_0x00e91990(uVar1,puVar11);
              puVar7 = (undefined *)
                       UICamera::Notify(uVar1,extraout_r1_01,*(undefined4 *)PTR_DAT_0127c8c8,uVar1);
              return puVar7;
            }
          }
        }
LAB_0004ad5c:
        func_0x00e899f0();
        uStack_a0 = 0x4ad61;
        puStack_a8 = (undefined *)puVar13;
        puVar3 = (undefined *)0x141c1ac;
        puStack_b4 = extraout_r1_01;
        iStack_b0 = iVar2;
        puStack_ac = puVar7;
        ppppuStack_a4 = &pppuStack_70;
        if (cRam0141c1ac == '\x01') {
          iVar2 = *(int *)PTR_DAT_0127c7fc;
        }
        else {
          iVar2 = func_0x00e8e7f8(0x38);
          *(int *)PTR_DAT_0127c7fc = iVar2;
          cRam0141c1ac = '\x01';
        }
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar2 = *(int *)PTR_DAT_0127c7fc;
        }
        puVar14 = extraout_r2_00;
        puVar7 = extraout_r1_01;
        if (*(int *)(*(int *)(iVar2 + 0x50) + 0x74) != 0) {
          func_0x00e97d5c(&uStack_c0,10);
          puVar3 = (undefined *)(*(code *)*puStack_bc)(uStack_c0);
          puVar7 = PTR_DAT_0127c7fc;
          puVar13 = (undefined8 *)0x0;
          puVar14 = (undefined4 *)&UNK_0000ffff;
          while( true ) {
            iVar2 = *(int *)puVar7;
            if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar2 = *(int *)puVar7;
            }
            iVar5 = *(int *)(iVar2 + 0x50);
            iVar6 = *(int *)(iVar5 + 100);
            if (iVar6 == 0) goto LAB_0004ae9e;
            if (*(int *)(iVar6 + 0xc) <= (int)puVar13) break;
            if (((*(ushort *)(iVar2 + 0xac) & 0x100) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)(*(int *)(*(int *)puVar7 + 0x50) + 100);
            }
            if (iVar6 == 0) goto LAB_0004ae9e;
            if (*(undefined8 **)(iVar6 + 0xc) <= puVar13) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar2 = *(int *)(iVar6 + (int)puVar13 * 4 + 0x10);
            if (iVar2 == 0) goto LAB_0004ae9e;
            iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x28),0,0);
            puVar13 = (undefined8 *)((int)puVar13 + 1);
            if (iVar2 != 0) {
              puVar3 = puVar3 + 1;
            }
          }
          if (((*(ushort *)(iVar2 + 0xac) & 0x100) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)(*(int *)puVar7 + 0x50);
          }
          if (*(int *)(iVar5 + 0x6c) != 0) {
            iVar2 = UnityEngine.Object::op_Inequality
                              (0,*(undefined4 *)(*(int *)(iVar5 + 0x6c) + 0x28),0,0);
            if (iVar2 != 0) {
              puVar3 = puVar3 + 1;
            }
            return puVar3;
          }
        }
LAB_0004ae9e:
        func_0x00e899f0();
        uStack_c4 = 0x4aea3;
        puStack_cc = puVar3;
        pppppuStack_c8 = &ppppuStack_a4;
        if (cRam0141c1b0 == '\x01') {
          iVar2 = *(int *)PTR_DAT_0127c7fc;
        }
        else {
          iVar2 = func_0x00e8e7f8(0x38);
          *(int *)PTR_DAT_0127c7fc = iVar2;
          cRam0141c1b0 = '\x01';
        }
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar2 = *(int *)PTR_DAT_0127c7fc;
        }
        if (*(int *)(*(int *)(iVar2 + 0x50) + 0x5c) != 0) {
          func_0x00e97d5c(&uStack_d4,0x17);
          puVar7 = (undefined *)(*(code *)*puStack_d0)(uStack_d4);
          return puVar7;
        }
        func_0x00e899f0();
        uStack_d8 = 0x4af21;
        uStack_e0 = 0x141c1b0;
        ppppppuStack_dc = &pppppuStack_c8;
        if (cRam0141c1b4 == '\x01') {
          iVar2 = *(int *)PTR_DAT_0127c7fc;
        }
        else {
          iVar2 = func_0x00e8e7f8(0x38);
          *(int *)PTR_DAT_0127c7fc = iVar2;
          cRam0141c1b4 = '\x01';
        }
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar2 = UICamera::get_eventHandler();
        iVar5 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
        if (iVar5 != 1) {
          return (undefined *)0x0;
        }
        if (iVar2 != 0) {
          iVar5 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar2 + 0x5c),0,0);
          if (iVar5 == 0) {
            return *(undefined **)(iVar2 + 0x5c);
          }
          puVar7 = (undefined *)UnityEngine.Component::get_camera(iVar2,0);
          *(undefined **)(iVar2 + 0x5c) = puVar7;
          return puVar7;
        }
        func_0x00e899f0();
        uStack_e4 = 0x4af9d;
        uVar17 = unaff_d8;
        ppppppiStack_e8 = (int ******)&ppppppuStack_dc;
        if ((((extraout_r1_02 != 0) &&
             (iVar2 = UICamera::get_cachedCamera(extraout_r1_02), iVar2 != 0)) &&
            (puVar13 = (undefined8 *)UnityEngine.Camera::get_depth(iVar2,0), extraout_r2_01 != 0))
           && (iVar2 = UICamera::get_cachedCamera(extraout_r2_01), iVar2 != 0)) {
          uVar17 = CONCAT44(puVar13,puVar13);
          fVar9 = (float)UnityEngine.Camera::get_depth(iVar2,0);
          if ((float)puVar13 < fVar9) {
            return (undefined *)0x1;
          }
          iVar2 = UICamera::get_cachedCamera(extraout_r1_02);
          if (iVar2 != 0) {
            puVar13 = (undefined8 *)UnityEngine.Camera::get_depth(iVar2,0);
            iVar2 = UICamera::get_cachedCamera(extraout_r2_01);
            if (iVar2 != 0) {
              fVar9 = (float)UnityEngine.Camera::get_depth(iVar2,0);
              if (fVar9 < (float)puVar13) {
                return (undefined *)0xffffffff;
              }
              return (undefined *)0x0;
            }
          }
        }
        func_0x00e899f0();
        uStack_100 = 0x4b027;
        uStack_16c = extraout_r1_03;
        uStack_168 = extraout_r2_02;
        uStack_164 = extraout_r3_00;
        uStack_12c = uVar17;
        pppppppuStack_104 = &ppppppiStack_e8;
        if (cRam0141c1bc == '\0') {
          uVar1 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
          uVar1 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
          uVar1 = func_0x00e8e7f8(0xa7);
          *(undefined4 *)PTR_DAT_0127ca60 = uVar1;
          uVar1 = func_0x00e8e864(0xd7);
          *(undefined4 *)PTR_DAT_0127ccd4 = uVar1;
          uVar1 = func_0x00e8e864(0x800000d8);
          *(undefined4 *)PTR_DAT_0127ca4c = uVar1;
          uVar1 = func_0x00e8e864(0x800000d9);
          *(undefined4 *)PTR_DAT_0127c990 = uVar1;
          cRam0141c1bc = '\x01';
        }
        puVar3 = PTR_DAT_0127c7fc;
        iVar2 = 0;
        piStack_15c = (int *)PTR_DAT_0127c7d4;
        puStack_188 = (undefined4 *)PTR_DAT_0127ccd4;
        puStack_18c = (undefined4 *)PTR_DAT_0127ca60;
        puStack_190 = (undefined4 *)PTR_DAT_0127ca4c;
        puStack_184 = (undefined4 *)PTR_DAT_0127c990;
        while( true ) {
          iVar5 = *(int *)puVar3;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar3;
          }
          puVar10 = &uStack_134;
          if (*(int *)(*(int *)(iVar5 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(&uStack_134,0x14);
          iVar5 = (*(code *)*puStack_130)(uStack_134);
          if (iVar5 <= iVar2) {
            return (undefined *)0x0;
          }
          iVar5 = *(int *)puVar3;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar3;
          }
          if (*(int *)(*(int *)(iVar5 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(&uStack_134,0x1f);
          puVar7 = (undefined *)(*(code *)*puStack_130)(uStack_134,iVar2);
          puVar14 = &uStack_134;
          if (puVar7 == (undefined *)0x0) break;
          iVar5 = UnityEngine.Behaviour::get_enabled(puVar7,0);
          if (iVar5 == 1) {
            uVar1 = UnityEngine.Component::get_gameObject(puVar7,0);
            if (((*(byte *)(*piStack_15c + 0xad) & 1) != 0) && (*(int *)(*piStack_15c + 0x60) == 0))
            {
              func_0x00e97f1c();
            }
            iVar5 = NGUITools::GetActive(0,uVar1,0);
            if (iVar5 == 1) {
              puVar10 = (undefined4 *)UICamera::get_cachedCamera(puVar7);
              iVar5 = *(int *)puVar3;
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar5 = *(int *)puVar3;
              }
              *(undefined4 **)(*(int *)(iVar5 + 0x50) + 0x40) = puVar10;
              iVar5 = *(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
              if (iVar5 == 0) break;
              uStack_1ac = uStack_164;
              uStack_1a8 = 0;
              UnityEngine.Camera::ScreenToViewportPoint(&fStack_140,iVar5,uStack_16c,uStack_168);
              if ((((0.0 <= fStack_140) && (fStack_140 <= 1.0)) && (0.0 <= fStack_13c)) &&
                 (fStack_13c <= 1.0)) {
                iVar5 = *(int *)puVar3;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar5 = *(int *)puVar3;
                }
                iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x40);
                if (iVar5 == 0) break;
                uStack_1ac = uStack_164;
                uStack_1a8 = 0;
                UnityEngine.Camera::ScreenPointToRay(&uStack_158,iVar5,uStack_16c,uStack_168);
                iVar5 = *(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
                if (iVar5 == 0) break;
                uStack_174 = uStack_158;
                uStack_170 = uStack_154;
                iStack_160 = iStack_150;
                uStack_17c = uStack_14c;
                uStack_178 = uStack_144;
                uStack_180 = uStack_148;
                puVar13 = (undefined8 *)UnityEngine.Camera::get_cullingMask(iVar5,0);
                puVar10 = (undefined4 *)
                          UnityEngine.LayerMask::op_Implicit(0,*(undefined4 *)(puVar7 + 0x18),0);
                puVar16 = *(undefined8 **)(puVar7 + 0x38);
                if ((float)puVar16 <= 0.0) {
                  iVar5 = *(int *)puVar3;
                  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar5 = *(int *)puVar3;
                  }
                  iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x40);
                  if (iVar5 == 0) break;
                  uVar1 = UnityEngine.Camera::get_farClipPlane(iVar5,0);
                  iVar5 = *(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
                  if (iVar5 == 0) break;
                  uVar4 = UnityEngine.Camera::get_nearClipPlane(iVar5,0);
                  uVar17 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(uVar4,uVar4),2,0x20);
                  puVar16 = (undefined8 *)uVar17;
                }
                puVar22 = (undefined8 *)unaff_d8;
                if (puVar7[0x1c] == '\0') {
                  uStack_194 = 0;
                  uStack_1ac = uStack_17c;
                  uStack_1a8 = uStack_180;
                  uStack_1a4 = uStack_178;
                  puStack_1a0 = puVar22;
                  puStack_19c = puVar16;
                  puStack_198 = (undefined8 *)((uint)puVar10 & (uint)puVar13);
                  iVar5 = UnityEngine.Physics::Raycast(puVar16,0,uStack_174,uStack_170,iStack_160);
                  if (iVar5 != 0) {
                    return (undefined *)0x1;
                  }
                }
                else {
                  puStack_198 = (undefined8 *)0x0;
                  uStack_1ac = uStack_17c;
                  uStack_1a8 = uStack_180;
                  uStack_1a4 = uStack_178;
                  puStack_1a0 = puVar16;
                  puStack_19c = (undefined8 *)((uint)puVar10 & (uint)puVar13);
                  puVar12 = (undefined *)
                            UnityEngine.Physics::RaycastAll
                                      (puVar16,0,uStack_174,uStack_170,iStack_160);
                  puVar10 = (undefined4 *)0x0;
                  if (puVar12 == (undefined *)0x0) break;
                  if (*(int *)(puVar12 + 0xc) < 2) {
                    if (*(int *)(puVar12 + 0xc) == 1) {
                      iVar5 = *(int *)puVar3;
                      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                        iVar5 = func_0x00e97f1c();
                      }
                      puVar13 = (undefined8 *)(puVar12 + 0x10);
                      iVar5 = UICamera::IsVisible(iVar5,puVar13);
                      if (iVar5 == 1) {
                        if (*(int *)(puVar12 + 0xc) == 0) {
LAB_0004b4c6:
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
LAB_0004b4ce:
                        uVar17 = puVar13[1];
                        uVar18 = *(undefined8 *)((int)puVar13 + 0x1c);
                        uVar19 = *(undefined8 *)((int)puVar13 + 0x24);
                        uVar20 = puVar13[2];
                        uVar21 = puVar13[3];
                        *puVar22 = *puVar13;
                        puVar22[1] = uVar17;
                        *(undefined8 *)((int)puVar22 + 0x1c) = uVar18;
                        *(undefined8 *)((int)puVar22 + 0x24) = uVar19;
                        puVar22[2] = uVar20;
                        puVar22[3] = uVar21;
                        return (undefined *)0x1;
                      }
                    }
                  }
                  else {
                    iVar5 = *(int *)puVar3;
                    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar5 = *(int *)puVar3;
                    }
                    if (*(int *)(*(int *)(iVar5 + 0x50) + 0x80) == 0) {
                      puVar13 = (undefined8 *)*puStack_188;
                      uVar1 = func_0x00e919f4(*puStack_18c);
                      System.Comparison<RaycastHit>::_ctor(uVar1,0,puVar13,*puStack_190);
                      iVar5 = *(int *)puVar3;
                      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar5 = *(int *)puVar3;
                      }
                      *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x80) = uVar1;
                      iVar5 = *(int *)puVar3;
                    }
                    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar5 = *(int *)puVar3;
                    }
                    System.Array::Sort<RaycastHit>
                              (0,puVar12,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x80),*puStack_184
                              );
                    iStack_160 = *(int *)(puVar12 + 0xc);
                    puVar7 = puVar12;
                    if (0 < iStack_160) {
                      puVar13 = (undefined8 *)(puVar12 + 0x10);
                      uVar15 = 0;
                      do {
                        if (*(uint *)(puVar12 + 0xc) <= uVar15) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        iVar5 = *(int *)puVar3;
                        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                          iVar5 = func_0x00e97f1c();
                        }
                        iVar5 = UICamera::IsVisible(iVar5,puVar13);
                        if (iVar5 == 1) {
                          if (*(uint *)(puVar12 + 0xc) <= uVar15) goto LAB_0004b4c6;
                          goto LAB_0004b4ce;
                        }
                        uVar15 = uVar15 + 1;
                        puVar13 = (undefined8 *)((int)puVar13 + 0x2c);
                      } while ((int)uVar15 < iStack_160);
                    }
                  }
                }
              }
            }
          }
          iVar2 = iVar2 + 1;
        }
        func_0x00e899f0();
        uStack_1b0 = 0x4b511;
        uVar1 = 0x141c1c0;
        iStack_1bc = iVar2;
        puStack_1b8 = puVar10;
        pppppppuStack_1b4 = &pppppppuStack_104;
        if (cRam0141c1c0 == '\0') {
          uVar4 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
          uVar4 = func_0x00e8e864(0x80000069);
          *(undefined4 *)PTR_DAT_0127c7c8 = uVar4;
          cRam0141c1c0 = '\x01';
        }
        iVar2 = UnityEngine.RaycastHit::get_collider(extraout_r1_04,0);
        if (iVar2 != 0) {
          uVar1 = UnityEngine.Component::get_gameObject(iVar2,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar2 = NGUITools::FindInParents<UIInput>(0,uVar1,*(undefined4 *)PTR_DAT_0127c7c8);
          iVar5 = UnityEngine.Object::op_Equality(0,iVar2,0,0);
          if (iVar5 != 0) {
            return (undefined *)0x1;
          }
          UnityEngine.RaycastHit::get_point(&uStack_1c8,extraout_r1_04,0);
          uVar1 = 0;
          if (iVar2 != 0) {
            puVar7 = (undefined *)UIPanel::IsVisible(iVar2,uStack_1c8,uStack_1c4,uStack_1c0);
            return puVar7;
          }
        }
        uVar17 = func_0x00e899f0();
        iVar2 = (int)uVar17;
        uStack_1d0 = 0x4b5d7;
        if (_UNK_0004b674 <= *(float *)(iVar2 + 0x14)) {
          if (*(int *)(iVar2 + 0x1c) == 0) {
            return (undefined *)0x1;
          }
          puStack_1e8 = puVar14;
          puStack_1e4 = puVar7;
          uStack_1e0 = extraout_r1_04;
          uStack_1dc = uVar1;
          puStack_1d8 = puVar13;
          pppppppuStack_1d4 = &pppppppuStack_1b4;
          UIPanel::UpdateTransformMatrix(iVar2);
          UnityEngine.Matrix4x4::MultiplyPoint3x4
                    (&fStack_1f4,iVar2 + 0x74,(int)((ulonglong)uVar17 >> 0x20),extraout_r2_03);
          if (fStack_1f4 < *(float *)(iVar2 + 0xb4)) {
            return (undefined *)0x0;
          }
          if (*(float *)(iVar2 + 0xb8) <= fStack_1f0) {
            if (*(float *)(iVar2 + 0xbc) < fStack_1f4) {
              return (undefined *)0x0;
            }
            if (fStack_1f0 <= *(float *)(iVar2 + 0xc0)) {
              return (undefined *)0x1;
            }
            return (undefined *)0x0;
          }
        }
        return (undefined *)0x0;
      }
      uVar1 = UnityEngine.GameObject::get_layer(iVar2,0);
      iVar2 = UICamera::FindCameraForLayer(uVar1,uVar1);
      puVar3 = (undefined *)UnityEngine.Object::op_Inequality(0,iVar2,0,0);
      if (puVar3 == (undefined *)0x1) {
        iVar5 = *(int *)puVar7;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar7;
        }
        *(int *)(*(int *)(iVar5 + 0x50) + 0x3c) = iVar2;
        if (iVar2 == 0) goto LAB_0004a92c;
        *(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 0x40) = *(undefined4 *)(iVar2 + 0x5c);
        if ((*(char *)(iVar2 + 0x15) != '\0') || (*(char *)(iVar2 + 0x14) != '\0')) {
          iVar2 = *(int *)puVar7;
          if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar2 = *(int *)puVar7;
          }
          UICamera::Highlight(*(int *)(iVar2 + 0x50),*(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x60),
                              1);
        }
        iVar2 = *(int *)puVar7;
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar2 = *(int *)puVar7;
        }
        uVar4 = *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x60);
        auStack_20[0] = 1;
        uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_20);
        UICamera::Notify(uVar1,uVar4,*(undefined4 *)PTR_DAT_0127c8d0,uVar1);
        puVar3 = *(undefined **)(*(int *)puVar7 + 0x50);
        *(undefined4 *)(puVar3 + 0x3c) = 0;
      }
    }
  }
  return puVar3;
}



// void UIButtonKeys__OnKey (UIButtonKeys_o* __this, int32_t key, const MethodInfo* method);
// RVA 0x2a620

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * UIButtonKeys::OnKey(int param_1,undefined *param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined *puVar9;
  float fVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined8 *puVar13;
  uint extraout_r1;
  int extraout_r1_00;
  undefined *extraout_r1_01;
  undefined1 *puVar14;
  int extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined *extraout_r2;
  undefined *extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  int unaff_r4;
  undefined *unaff_r5;
  undefined4 unaff_r6;
  undefined8 *puVar15;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  undefined *puVar16;
  undefined4 unaff_r10;
  uint uVar17;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar18;
  undefined8 uVar19;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined1 auStack_ac [120];
  undefined1 auStack_34 [28];
  undefined4 uStack_18;
  
  puVar14 = auStack_34 + 0x2c;
  if (cRam0141bde4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    uVar1 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
    uVar1 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar1;
    cRam0141bde4 = '\x01';
  }
  puVar2 = (undefined *)UnityEngine.Behaviour::get_enabled(param_1,0);
  if (puVar2 != (undefined *)0x1) {
    return puVar2;
  }
  uVar1 = UnityEngine.Component::get_gameObject(param_1,0);
  iVar3 = *(int *)PTR_DAT_0127c7d4;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    iVar3 = func_0x00e97f1c();
  }
  puVar4 = (undefined *)NGUITools::GetActive(iVar3,uVar1);
  puVar2 = PTR_DAT_0127c758;
  if (puVar4 != (undefined *)0x1) {
    return puVar4;
  }
  if ((int)param_2 < 0x111) {
    if (param_2 != (undefined *)0x9) {
      return (undefined *)0x1;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = UnityEngine.Input::GetKey(0,0x130,0);
    param_2 = puVar2;
    if (iVar3 == 0) {
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = UnityEngine.Input::GetKey(0,0x12f,0);
      if (iVar3 == 1) goto LAB_0002e71e;
      iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x24),0,0);
      if (iVar3 != 1) goto LAB_0002e7e0;
    }
    else {
LAB_0002e71e:
      iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x20),0,0);
      if (iVar3 == 1) {
LAB_0002e818:
        iVar3 = *(int *)(param_1 + 0x20);
        goto LAB_0002e81a;
      }
      iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x18),0,0);
      if (iVar3 == 1) goto LAB_0002e804;
      iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x1c),0,0);
      if (iVar3 == 1) goto LAB_0002e7f0;
      puVar2 = (undefined *)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x24),0,0)
      ;
      if (puVar2 != (undefined *)0x1) {
        return puVar2;
      }
    }
    iVar3 = *(int *)(param_1 + 0x24);
LAB_0002e81a:
    if (iVar3 != 0) goto code_r0x0002e81e;
    iVar3 = func_0x00e899f0();
    uStack_18 = 0x2e85d;
    if (cRam0141bde8 == '\0') {
      uVar5 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar5;
      cRam0141bde8 = '\x01';
    }
    puVar2 = (undefined *)UnityEngine.Behaviour::get_enabled(iVar3,0);
    if (puVar2 != (undefined *)0x1) {
      return puVar2;
    }
    puVar2 = (undefined *)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x14),0,0);
    if (puVar2 != (undefined *)0x1) {
      return puVar2;
    }
    if (*(int *)(iVar3 + 0x14) == 0) {
      uVar1 = func_0x00e899f0();
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar2 = (undefined *)(*pcRam014249f4)(uVar1);
      return puVar2;
    }
    uVar5 = UnityEngine.Component::get_gameObject(*(int *)(iVar3 + 0x14),0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    register0x00000054 = (BADSPACEBASE *)(auStack_34 + 0x20);
    unaff_lr = uStack_18;
  }
  else {
    puVar2 = param_2 + -0x111;
    switch(param_2) {
    case (undefined *)0x111:
      puVar2 = (undefined *)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x18),0,0)
      ;
      if (puVar2 != (undefined *)0x1) {
        return puVar2;
      }
      iVar3 = *(int *)(param_1 + 0x18);
      break;
    case (undefined *)0x112:
      puVar2 = (undefined *)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x1c),0,0)
      ;
      if (puVar2 != (undefined *)0x1) {
        return puVar2;
      }
      iVar3 = *(int *)(param_1 + 0x1c);
      break;
    case (undefined *)0x113:
      puVar2 = (undefined *)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x24),0,0)
      ;
      if (puVar2 != (undefined *)0x1) {
        return puVar2;
      }
      iVar3 = *(int *)(param_1 + 0x24);
      break;
    case (undefined *)0x114:
      puVar2 = (undefined *)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x20),0,0)
      ;
      if (puVar2 != (undefined *)0x1) {
        return puVar2;
      }
      iVar3 = *(int *)(param_1 + 0x20);
      break;
    default:
      goto LAB_0002e856;
    }
    if (iVar3 == 0) {
      func_0x00e899f0();
LAB_0002e7e0:
      iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x1c),0,0);
      if (iVar3 == 1) {
LAB_0002e7f0:
        iVar3 = *(int *)(param_1 + 0x1c);
      }
      else {
        iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x18),0,0);
        if (iVar3 != 1) {
          puVar2 = (undefined *)
                   UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x20),0,0);
          if (puVar2 != (undefined *)0x1) {
LAB_0002e856:
            return puVar2;
          }
          goto LAB_0002e818;
        }
LAB_0002e804:
        iVar3 = *(int *)(param_1 + 0x18);
      }
      goto LAB_0002e81a;
    }
code_r0x0002e81e:
    uVar5 = UnityEngine.Component::get_gameObject(iVar3,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    param_1 = unaff_r4;
    param_2 = unaff_r5;
    uVar1 = unaff_r6;
    puVar14 = unaff_r7;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = puVar14;
  *(undefined4 *)((int)register0x00000054 + -0xc) = uVar1;
  *(undefined **)((int)register0x00000054 + -0x10) = param_2;
  *(int *)((int)register0x00000054 + -0x14) = param_1;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r8;
  iVar3 = 0x141c1a8;
  if (cRam0141c1a8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x38,uVar5,0);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
    uVar1 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x74);
    *(undefined4 *)PTR_DAT_0127c8d0 = uVar1;
    cRam0141c1a8 = '\x01';
  }
  puVar2 = PTR_DAT_0127c7fc;
  iVar6 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar2;
  }
  puVar4 = (undefined *)
           UnityEngine.Object::op_Inequality
                     (0,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x60),uVar5,0);
  if (puVar4 == (undefined *)0x1) {
    iVar6 = *(int *)puVar2;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar2;
    }
    iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x60),0,0);
    if (iVar6 == 1) {
      iVar6 = *(int *)puVar2;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar2;
      }
      iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0x60);
      if (iVar6 == 0) goto LAB_0004a92c;
      uVar1 = UnityEngine.GameObject::get_layer(iVar6,0);
      iVar3 = UICamera::FindCameraForLayer(uVar1,uVar1);
      iVar6 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
      if (iVar6 == 1) {
        iVar6 = *(int *)puVar2;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar2;
        }
        *(int *)(*(int *)(iVar6 + 0x50) + 0x3c) = iVar3;
        if (iVar3 == 0) goto LAB_0004a92c;
        *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40) = *(undefined4 *)(iVar3 + 0x5c);
        unaff_r8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x60);
        *(undefined1 *)((int)register0x00000054 + -0x1c) = 0;
        uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,
                                (undefined1 *)((int)register0x00000054 + -0x1c));
        UICamera::Notify(uVar1,unaff_r8,*(undefined4 *)PTR_DAT_0127c8d0,uVar1);
        if ((*(char *)(iVar3 + 0x15) != '\0') || (*(char *)(iVar3 + 0x14) != '\0')) {
          iVar6 = *(int *)puVar2;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar2;
          }
          UICamera::Highlight(*(int *)(iVar6 + 0x50),*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x60),
                              0);
        }
        iVar6 = *(int *)puVar2;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar2;
        }
        *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x3c) = 0;
      }
    }
    iVar6 = *(int *)puVar2;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar2;
    }
    *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x60) = uVar5;
    puVar4 = (undefined *)
             UnityEngine.Object::op_Inequality
                       (0,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x60),0,0);
    if (puVar4 == (undefined *)0x1) {
      iVar6 = *(int *)puVar2;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar2;
      }
      iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0x60);
      if (iVar6 == 0) {
LAB_0004a92c:
        func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x28) = 0x4a931;
        *(undefined1 **)((int)register0x00000054 + -0x2c) =
             (undefined1 *)((int)register0x00000054 + -8);
        *(undefined **)((int)register0x00000054 + -0x30) = puVar2;
        *(int *)((int)register0x00000054 + -0x34) = iVar3;
        *(undefined4 *)((int)register0x00000054 + -0x38) = uVar5;
        *(undefined4 *)((int)register0x00000054 + -0x3c) = unaff_r11;
        *(undefined4 *)((int)register0x00000054 + -0x40) = unaff_r10;
        *(undefined4 *)((int)register0x00000054 + -0x44) = unaff_r8;
        iVar3 = 0x141c1c4;
        if (cRam0141c1c4 == '\0') {
          uVar1 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
          cRam0141c1c4 = '\x01';
        }
        puVar4 = PTR_DAT_0127c7fc;
        iVar6 = 0;
        uVar17 = 1 << (extraout_r1 & 0x1f);
        while( true ) {
          iVar7 = *(int *)puVar4;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar4;
          }
          if (*(int *)(*(int *)(iVar7 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x4c),0x14);
          iVar7 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x48))
                            (*(undefined4 *)((int)register0x00000054 + -0x4c));
          if (iVar7 <= iVar6) {
            return (undefined *)0x0;
          }
          iVar7 = *(int *)puVar4;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar4;
          }
          if (*(int *)(*(int *)(iVar7 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x4c),0x1f);
          puVar2 = (undefined *)
                   (*(code *)**(undefined4 **)((int)register0x00000054 + -0x48))
                             (*(undefined4 *)((int)register0x00000054 + -0x4c),iVar6);
          if (puVar2 == (undefined *)0x0) break;
          iVar3 = UICamera::get_cachedCamera(puVar2);
          iVar7 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
          if (iVar7 == 1) {
            if (iVar3 == 0) break;
            uVar8 = UnityEngine.Camera::get_cullingMask(iVar3,0);
            if ((uVar8 & uVar17) != 0) {
              return puVar2;
            }
          }
          iVar6 = iVar6 + 1;
        }
        func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x50) = 0x4aa29;
        *(undefined1 **)((int)register0x00000054 + -0x54) =
             (undefined1 *)((int)register0x00000054 + -0x2c);
        *(undefined **)((int)register0x00000054 + -0x58) = puVar2;
        *(int *)((int)register0x00000054 + -0x5c) = iVar3;
        *(int *)((int)register0x00000054 + -0x60) = iVar6;
        *(undefined1 **)((int)register0x00000054 + -100) =
             (undefined1 *)((int)register0x00000054 + -0x4c);
        puVar2 = (undefined *)0x141c1dc;
        if (cRam0141c1dc == '\0') {
          uVar1 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
          cRam0141c1dc = '\x01';
        }
        puVar9 = (undefined *)UnityEngine.Object::op_Inequality(0,extraout_r1_00,0,0);
        if (puVar9 != (undefined *)0x1) {
          return puVar9;
        }
        if (extraout_r1_00 != 0) {
          *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
          UnityEngine.GameObject::SendMessage(extraout_r1_00,extraout_r2,extraout_r3,1);
          puVar2 = PTR_DAT_0127c7fc;
          iVar3 = *(int *)PTR_DAT_0127c7fc;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar3 = *(int *)puVar2;
          }
          puVar9 = (undefined *)
                   UnityEngine.Object::op_Inequality
                             (0,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x50),0,0);
          if (puVar9 != (undefined *)0x1) {
            return puVar9;
          }
          iVar3 = *(int *)puVar2;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar3 = *(int *)puVar2;
          }
          puVar9 = (undefined *)
                   UnityEngine.Object::op_Inequality
                             (0,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x50),extraout_r1_00,0);
          if (puVar9 != (undefined *)0x1) {
            return puVar9;
          }
          iVar3 = *(int *)puVar2;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar3 = *(int *)puVar2;
          }
          iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x50);
          if (iVar3 != 0) {
            *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
            puVar2 = (undefined *)
                     UnityEngine.GameObject::SendMessage(iVar3,extraout_r2,extraout_r3,1);
            return puVar2;
          }
        }
        func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x6c) = 0x4ab15;
        *(undefined1 **)((int)register0x00000054 + -0x70) =
             (undefined1 *)((int)register0x00000054 + -0x54);
        *(int *)((int)register0x00000054 + -0x74) = extraout_r1_00;
        *(undefined **)((int)register0x00000054 + -0x78) = extraout_r2;
        *(undefined **)((int)register0x00000054 + -0x7c) = puVar2;
        *(undefined **)((int)register0x00000054 + -0x80) = puVar4;
        *(uint *)((int)register0x00000054 + -0x84) = uVar17;
        *(undefined4 *)((int)register0x00000054 + -0x88) = extraout_r3;
        iVar3 = 0x141c1d8;
        if (cRam0141c1d8 == '\0') {
          uVar1 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
          uVar1 = func_0x00e8e7f8(2);
          *(undefined4 *)PTR_DAT_0127c1e8 = uVar1;
          uVar1 = func_0x00e8e7f8(0xa0);
          *(undefined4 *)PTR_DAT_0127cb54 = uVar1;
          uVar1 = func_0x00e8f1d0(0x72);
          *(undefined4 *)PTR_DAT_0127c8c8 = uVar1;
          cRam0141c1d8 = '\x01';
        }
        puVar2 = (undefined *)UnityEngine.Object::op_Inequality(0,extraout_r1_01,0,0);
        puVar15 = (undefined8 *)PTR_DAT_0127c7fc;
        if (puVar2 != (undefined *)0x1) {
          return puVar2;
        }
        iVar6 = *(int *)PTR_DAT_0127c7fc;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar15;
        }
        puVar2 = extraout_r2;
        if (*(int *)(*(int *)(iVar6 + 0x50) + 0x5c) != 0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x90),0x14);
          puVar9 = (undefined *)
                   (*(code *)**(undefined4 **)((int)register0x00000054 + -0x8c))
                             (*(undefined4 *)((int)register0x00000054 + -0x90));
          puVar2 = puVar9;
          if (0 < (int)puVar9) {
            puVar4 = (undefined *)((int)register0x00000054 + -0x90);
            do {
              iVar6 = *(int *)puVar15;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar6 = *(int *)puVar15;
              }
              if (*(int *)(*(int *)(iVar6 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
              puVar2 = puVar2 + -1;
              func_0x00e97d5c(puVar4,0x1f);
              iVar3 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x8c))
                                (*(undefined4 *)((int)register0x00000054 + -0x90),puVar2);
              if ((iVar3 == 0) ||
                 (iVar6 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar3 + 8),0,0),
                 iVar6 == 1)) {
                iVar6 = *(int *)puVar15;
                if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar6 = *(int *)puVar15;
                }
                if (*(int *)(*(int *)(iVar6 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
                func_0x00e97d5c(puVar4,0x1e);
                puVar9 = (undefined *)
                         (*(code *)**(undefined4 **)((int)register0x00000054 + -0x8c))
                                   (*(undefined4 *)((int)register0x00000054 + -0x90),puVar2);
              }
              else {
                puVar9 = (undefined *)
                         UnityEngine.Object::op_Equality
                                   (0,*(undefined4 *)(iVar3 + 8),extraout_r1_01,0);
                if (puVar9 == (undefined *)0x1) {
                  if (extraout_r2_00 == (undefined *)0x1) {
                    puVar2 = (undefined *)(*(int *)(iVar3 + 0xc) + 1);
                    *(undefined **)(iVar3 + 0xc) = puVar2;
                    return puVar2;
                  }
                  puVar9 = (undefined *)(*(int *)(iVar3 + 0xc) + -1);
                  *(undefined **)(iVar3 + 0xc) = puVar9;
                  if (0 < (int)puVar9) {
                    return puVar9;
                  }
                  iVar6 = *(int *)puVar15;
                  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar6 = *(int *)puVar15;
                  }
                  if (*(int *)(*(int *)(iVar6 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
                  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x90),0x1a);
                  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x8c))
                            (*(undefined4 *)((int)register0x00000054 + -0x90),iVar3);
                  *(undefined1 *)((int)register0x00000054 + -0x94) = 0;
                  puVar14 = (undefined1 *)((int)register0x00000054 + -0x94);
                  uVar1 = *(undefined4 *)PTR_DAT_0127c1e8;
                  goto LAB_0004acde;
                }
              }
            } while (0 < (int)puVar2);
          }
          if (extraout_r2_00 != (undefined *)0x1) {
            return puVar9;
          }
          iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb54);
          System.Object::_ctor(iVar3,0);
          if (iVar3 != 0) {
            puVar4 = (undefined *)0x1;
            *(undefined **)(iVar3 + 8) = extraout_r1_01;
            *(undefined4 *)(iVar3 + 0xc) = 1;
            iVar6 = *(int *)puVar15;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)puVar15;
            }
            if (*(int *)(*(int *)(iVar6 + 0x50) + 0x5c) != 0) {
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x90),0x16);
              (*(code *)**(undefined4 **)((int)register0x00000054 + -0x8c))
                        (*(undefined4 *)((int)register0x00000054 + -0x90),iVar3);
              *(undefined1 *)((int)register0x00000054 + -0x98) = 1;
              puVar14 = (undefined1 *)((int)register0x00000054 + -0x98);
              uVar1 = *(undefined4 *)PTR_DAT_0127c1e8;
LAB_0004acde:
              uVar1 = func_0x00e91990(uVar1,puVar14);
              puVar2 = (undefined *)
                       UICamera::Notify(uVar1,extraout_r1_01,*(undefined4 *)PTR_DAT_0127c8c8,uVar1);
              return puVar2;
            }
          }
        }
LAB_0004ad5c:
        func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0xa0) = 0x4ad61;
        *(undefined1 **)((int)register0x00000054 + -0xa4) =
             (undefined1 *)((int)register0x00000054 + -0x70);
        *(undefined8 **)((int)register0x00000054 + -0xa8) = puVar15;
        *(undefined **)((int)register0x00000054 + -0xac) = puVar2;
        *(int *)((int)register0x00000054 + -0xb0) = iVar3;
        *(undefined **)((int)register0x00000054 + -0xb4) = extraout_r1_01;
        *(undefined **)((int)register0x00000054 + -0xb8) = extraout_r2_00;
        puVar9 = (undefined *)0x141c1ac;
        if (cRam0141c1ac == '\x01') {
          iVar3 = *(int *)PTR_DAT_0127c7fc;
        }
        else {
          iVar3 = func_0x00e8e7f8(0x38);
          *(int *)PTR_DAT_0127c7fc = iVar3;
          cRam0141c1ac = '\x01';
        }
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)PTR_DAT_0127c7fc;
        }
        puVar16 = extraout_r2_00;
        puVar11 = extraout_r1_01;
        if (*(int *)(*(int *)(iVar3 + 0x50) + 0x74) != 0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xc0),10);
          puVar9 = (undefined *)
                   (*(code *)**(undefined4 **)((int)register0x00000054 + -0xbc))
                             (*(undefined4 *)((int)register0x00000054 + -0xc0));
          puVar11 = PTR_DAT_0127c7fc;
          puVar15 = (undefined8 *)0x0;
          puVar16 = &UNK_0000ffff;
          while( true ) {
            iVar3 = *(int *)puVar11;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar3 = *(int *)puVar11;
            }
            iVar6 = *(int *)(iVar3 + 0x50);
            puVar2 = *(undefined **)(iVar6 + 100);
            if (puVar2 == (undefined *)0x0) goto LAB_0004ae9e;
            if (*(int *)(puVar2 + 0xc) <= (int)puVar15) break;
            if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
              puVar2 = *(undefined **)(*(int *)(*(int *)puVar11 + 0x50) + 100);
            }
            if (puVar2 == (undefined *)0x0) goto LAB_0004ae9e;
            if (*(undefined8 **)(puVar2 + 0xc) <= puVar15) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(puVar2 + (int)puVar15 * 4 + 0x10) == 0) goto LAB_0004ae9e;
            iVar3 = UnityEngine.Object::op_Inequality
                              (0,*(undefined4 *)(*(int *)(puVar2 + (int)puVar15 * 4 + 0x10) + 0x28),
                               0,0);
            puVar15 = (undefined8 *)((int)puVar15 + 1);
            if (iVar3 != 0) {
              puVar9 = puVar9 + 1;
            }
          }
          if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)(*(int *)puVar11 + 0x50);
          }
          if (*(int *)(iVar6 + 0x6c) != 0) {
            iVar3 = UnityEngine.Object::op_Inequality
                              (0,*(undefined4 *)(*(int *)(iVar6 + 0x6c) + 0x28),0,0);
            if (iVar3 != 0) {
              puVar9 = puVar9 + 1;
            }
            return puVar9;
          }
        }
LAB_0004ae9e:
        func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0xc4) = 0x4aea3;
        *(int *)((int)register0x00000054 + -200) = (int)((int)register0x00000054 + -0xa4);
        *(undefined **)((int)register0x00000054 + -0xcc) = puVar9;
        if (cRam0141c1b0 == '\x01') {
          iVar3 = *(int *)PTR_DAT_0127c7fc;
        }
        else {
          iVar3 = func_0x00e8e7f8(0x38);
          *(int *)PTR_DAT_0127c7fc = iVar3;
          cRam0141c1b0 = '\x01';
        }
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)PTR_DAT_0127c7fc;
        }
        if (*(int *)(*(int *)(iVar3 + 0x50) + 0x5c) != 0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xd4),0x17);
          puVar2 = (undefined *)
                   (*(code *)**(undefined4 **)((int)register0x00000054 + -0xd0))
                             (*(undefined4 *)((int)register0x00000054 + -0xd4));
          return puVar2;
        }
        func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0xd8) = 0x4af21;
        puVar18 = (undefined4 *)((int)register0x00000054 + -0xdc);
        *puVar18 = (int *)((int)register0x00000054 + -200);
        *(undefined4 *)((int)register0x00000054 + -0xe0) = 0x141c1b0;
        if (cRam0141c1b4 == '\x01') {
          iVar3 = *(int *)PTR_DAT_0127c7fc;
        }
        else {
          iVar3 = func_0x00e8e7f8(0x38);
          *(int *)PTR_DAT_0127c7fc = iVar3;
          cRam0141c1b4 = '\x01';
        }
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar3 = UICamera::get_eventHandler();
        iVar6 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
        if (iVar6 != 1) {
          return (undefined *)0x0;
        }
        if (iVar3 != 0) {
          *(undefined4 *)((int)register0x00000054 + -0xd8) =
               *(undefined4 *)((int)register0x00000054 + -0xd8);
          *(undefined4 *)((int)register0x00000054 + -0xdc) = *puVar18;
          *(undefined4 *)((int)register0x00000054 + -0xe0) =
               *(undefined4 *)((int)register0x00000054 + -0xe0);
          iVar6 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar3 + 0x5c),0,0);
          if (iVar6 == 0) {
            return *(undefined **)(iVar3 + 0x5c);
          }
          puVar2 = (undefined *)UnityEngine.Component::get_camera(iVar3,0);
          *(undefined **)(iVar3 + 0x5c) = puVar2;
          return puVar2;
        }
        func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0xe4) = 0x4af9d;
        *(undefined4 **)((int)register0x00000054 + -0xe8) = puVar18;
        *(undefined8 **)((int)register0x00000054 + -0xec) = puVar15;
        *(undefined **)((int)register0x00000054 + -0xf0) = puVar2;
        *(undefined4 *)((int)register0x00000054 + -0xf4) = 0;
        *(undefined8 *)((int)register0x00000054 + -0xfc) = unaff_d8;
        iVar3 = extraout_r1_02;
        if ((((extraout_r1_02 != 0) &&
             (iVar6 = UICamera::get_cachedCamera(extraout_r1_02), iVar6 != 0)) &&
            (puVar15 = (undefined8 *)UnityEngine.Camera::get_depth(iVar6,0), extraout_r2_01 != 0))
           && (iVar6 = UICamera::get_cachedCamera(extraout_r2_01), iVar6 != 0)) {
          unaff_d8 = CONCAT44(puVar15,puVar15);
          fVar10 = (float)UnityEngine.Camera::get_depth(iVar6,0);
          if ((float)puVar15 < fVar10) {
            return (undefined *)0x1;
          }
          iVar6 = UICamera::get_cachedCamera(extraout_r1_02);
          if (iVar6 != 0) {
            iVar3 = 0;
            puVar15 = (undefined8 *)UnityEngine.Camera::get_depth(iVar6,0);
            iVar6 = UICamera::get_cachedCamera(extraout_r2_01);
            if (iVar6 != 0) {
              fVar10 = (float)UnityEngine.Camera::get_depth(iVar6,0);
              if (fVar10 < (float)puVar15) {
                return (undefined *)0xffffffff;
              }
              return (undefined *)0x0;
            }
          }
        }
        func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x100) = 0x4b027;
        *(undefined1 **)((int)register0x00000054 + -0x104) =
             (undefined1 *)((int)register0x00000054 + -0xe8);
        *(undefined8 **)((int)register0x00000054 + -0x108) = puVar15;
        *(int *)((int)register0x00000054 + -0x10c) = iVar3;
        *(int *)((int)register0x00000054 + -0x110) = extraout_r2_01;
        *(undefined **)((int)register0x00000054 + -0x114) = puVar4;
        *(undefined **)((int)register0x00000054 + -0x118) = puVar11;
        *(undefined **)((int)register0x00000054 + -0x11c) = puVar16;
        *(undefined8 *)((int)register0x00000054 + -0x124) = unaff_d10;
        *(undefined8 *)((int)register0x00000054 + -300) = unaff_d8;
        *(undefined4 *)((int)register0x00000054 + -0x16c) = extraout_r1_03;
        *(undefined4 *)((int)register0x00000054 + -0x168) = extraout_r2_02;
        *(undefined4 *)((int)register0x00000054 + -0x164) = extraout_r3_00;
        if (cRam0141c1bc == '\0') {
          uVar1 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
          uVar1 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
          uVar1 = func_0x00e8e7f8(0xa7);
          *(undefined4 *)PTR_DAT_0127ca60 = uVar1;
          uVar1 = func_0x00e8e864(0xd7);
          *(undefined4 *)PTR_DAT_0127ccd4 = uVar1;
          uVar1 = func_0x00e8e864(0x800000d8);
          *(undefined4 *)PTR_DAT_0127ca4c = uVar1;
          uVar1 = func_0x00e8e864(0x800000d9);
          *(undefined4 *)PTR_DAT_0127c990 = uVar1;
          cRam0141c1bc = '\x01';
        }
        puVar4 = PTR_DAT_0127c7fc;
        puVar2 = (undefined *)((int)register0x00000054 + -0x134);
        iVar3 = 0;
        *(undefined **)((int)register0x00000054 + -0x15c) = PTR_DAT_0127c7d4;
        *(undefined **)((int)register0x00000054 + -0x188) = PTR_DAT_0127ccd4;
        *(undefined **)((int)register0x00000054 + -0x18c) = PTR_DAT_0127ca60;
        *(undefined **)((int)register0x00000054 + -400) = PTR_DAT_0127ca4c;
        *(undefined **)((int)register0x00000054 + -0x184) = PTR_DAT_0127c990;
        while( true ) {
          iVar6 = *(int *)puVar4;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar4;
          }
          puVar9 = puVar2;
          if (*(int *)(*(int *)(iVar6 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(puVar2,0x14);
          iVar6 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x130))
                            (*(undefined4 *)((int)register0x00000054 + -0x134));
          if (iVar6 <= iVar3) {
            return (undefined *)0x0;
          }
          iVar6 = *(int *)puVar4;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar4;
          }
          if (*(int *)(*(int *)(iVar6 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(puVar2,0x1f);
          puVar11 = (undefined *)
                    (*(code *)**(undefined4 **)((int)register0x00000054 + -0x130))
                              (*(undefined4 *)((int)register0x00000054 + -0x134),iVar3);
          puVar16 = puVar2;
          if (puVar11 == (undefined *)0x0) break;
          iVar6 = UnityEngine.Behaviour::get_enabled(puVar11,0);
          if (iVar6 == 1) {
            uVar1 = UnityEngine.Component::get_gameObject(puVar11,0);
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x15c) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x15c) + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar6 = NGUITools::GetActive(0,uVar1,0);
            if (iVar6 == 1) {
              puVar9 = (undefined *)UICamera::get_cachedCamera(puVar11);
              iVar6 = *(int *)puVar4;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar6 = *(int *)puVar4;
              }
              *(undefined **)(*(int *)(iVar6 + 0x50) + 0x40) = puVar9;
              iVar6 = *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x40);
              if (iVar6 == 0) break;
              *(undefined4 *)((int)register0x00000054 + -0x1ac) =
                   *(undefined4 *)((int)register0x00000054 + -0x164);
              *(undefined4 *)((int)register0x00000054 + -0x1a8) = 0;
              UnityEngine.Camera::ScreenToViewportPoint
                        ((undefined1 *)((int)register0x00000054 + -0x140),iVar6,
                         *(undefined4 *)((int)register0x00000054 + -0x16c),
                         *(undefined4 *)((int)register0x00000054 + -0x168));
              if ((((0.0 <= *(float *)((int)register0x00000054 + -0x140)) &&
                   (*(float *)((int)register0x00000054 + -0x140) <= 1.0)) &&
                  (0.0 <= *(float *)((int)register0x00000054 + -0x13c))) &&
                 (*(float *)((int)register0x00000054 + -0x13c) <= 1.0)) {
                iVar6 = *(int *)puVar4;
                if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar6 = *(int *)puVar4;
                }
                iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0x40);
                if (iVar6 == 0) break;
                *(undefined4 *)((int)register0x00000054 + -0x1ac) =
                     *(undefined4 *)((int)register0x00000054 + -0x164);
                *(undefined4 *)((int)register0x00000054 + -0x1a8) = 0;
                UnityEngine.Camera::ScreenPointToRay
                          ((undefined1 *)((int)register0x00000054 + -0x158),iVar6,
                           *(undefined4 *)((int)register0x00000054 + -0x16c),
                           *(undefined4 *)((int)register0x00000054 + -0x168));
                iVar6 = *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x40);
                if (iVar6 == 0) break;
                *(undefined4 *)((int)register0x00000054 + -0x174) =
                     *(undefined4 *)((int)register0x00000054 + -0x158);
                *(undefined4 *)((int)register0x00000054 + -0x170) =
                     *(undefined4 *)((int)register0x00000054 + -0x154);
                *(undefined4 *)((int)register0x00000054 + -0x160) =
                     *(undefined4 *)((int)register0x00000054 + -0x150);
                *(undefined4 *)((int)register0x00000054 + -0x17c) =
                     *(undefined4 *)((int)register0x00000054 + -0x14c);
                *(undefined4 *)((int)register0x00000054 + -0x178) =
                     *(undefined4 *)((int)register0x00000054 + -0x144);
                *(undefined4 *)((int)register0x00000054 + -0x180) =
                     *(undefined4 *)((int)register0x00000054 + -0x148);
                puVar15 = (undefined8 *)UnityEngine.Camera::get_cullingMask(iVar6,0);
                puVar9 = (undefined *)
                         UnityEngine.LayerMask::op_Implicit(0,*(undefined4 *)(puVar11 + 0x18),0);
                fVar10 = *(float *)(puVar11 + 0x38);
                if (fVar10 <= 0.0) {
                  iVar6 = *(int *)puVar4;
                  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar6 = *(int *)puVar4;
                  }
                  iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0x40);
                  if (iVar6 == 0) break;
                  uVar1 = UnityEngine.Camera::get_farClipPlane(iVar6,0);
                  iVar6 = *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x40);
                  if (iVar6 == 0) break;
                  uVar5 = UnityEngine.Camera::get_nearClipPlane(iVar6,0);
                  uVar19 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(uVar5,uVar5),2,0x20);
                  fVar10 = (float)uVar19;
                }
                if (puVar11[0x1c] == '\0') {
                  *(uint *)((int)register0x00000054 + -0x198) = (uint)puVar9 & (uint)puVar15;
                  *(undefined4 *)((int)register0x00000054 + -0x194) = 0;
                  *(float *)((int)register0x00000054 + -0x19c) = fVar10;
                  *(undefined4 *)((int)register0x00000054 + -0x1a0) =
                       *(undefined4 *)((int)register0x00000054 + -0xfc);
                  *(undefined4 *)((int)register0x00000054 + -0x1ac) =
                       *(undefined4 *)((int)register0x00000054 + -0x17c);
                  *(undefined4 *)((int)register0x00000054 + -0x1a8) =
                       *(undefined4 *)((int)register0x00000054 + -0x180);
                  *(undefined4 *)((int)register0x00000054 + -0x1a4) =
                       *(undefined4 *)((int)register0x00000054 + -0x178);
                  iVar6 = UnityEngine.Physics::Raycast
                                    (fVar10,0,*(undefined4 *)((int)register0x00000054 + -0x174),
                                     *(undefined4 *)((int)register0x00000054 + -0x170),
                                     *(undefined4 *)((int)register0x00000054 + -0x160));
                  if (iVar6 != 0) {
                    return (undefined *)0x1;
                  }
                }
                else {
                  *(uint *)((int)register0x00000054 + -0x19c) = (uint)puVar9 & (uint)puVar15;
                  *(undefined4 *)((int)register0x00000054 + -0x198) = 0;
                  *(float *)((int)register0x00000054 + -0x1a0) = fVar10;
                  *(undefined4 *)((int)register0x00000054 + -0x1ac) =
                       *(undefined4 *)((int)register0x00000054 + -0x17c);
                  *(undefined4 *)((int)register0x00000054 + -0x1a8) =
                       *(undefined4 *)((int)register0x00000054 + -0x180);
                  *(undefined4 *)((int)register0x00000054 + -0x1a4) =
                       *(undefined4 *)((int)register0x00000054 + -0x178);
                  puVar12 = (undefined *)
                            UnityEngine.Physics::RaycastAll
                                      (fVar10,0,*(undefined4 *)((int)register0x00000054 + -0x174),
                                       *(undefined4 *)((int)register0x00000054 + -0x170),
                                       *(undefined4 *)((int)register0x00000054 + -0x160));
                  puVar9 = (undefined *)0x0;
                  if (puVar12 == (undefined *)0x0) break;
                  if (*(int *)(puVar12 + 0xc) < 2) {
                    if (*(int *)(puVar12 + 0xc) == 1) {
                      iVar6 = *(int *)puVar4;
                      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                        iVar6 = func_0x00e97f1c();
                      }
                      puVar15 = (undefined8 *)(puVar12 + 0x10);
                      iVar6 = UICamera::IsVisible(iVar6,puVar15);
                      if (iVar6 == 1) {
                        if (*(int *)(puVar12 + 0xc) == 0) {
LAB_0004b4c6:
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
LAB_0004b4ce:
                        uVar19 = puVar15[1];
                        uVar20 = *(undefined8 *)((int)puVar15 + 0x1c);
                        uVar21 = *(undefined8 *)((int)puVar15 + 0x24);
                        uVar22 = puVar15[2];
                        uVar23 = puVar15[3];
                        puVar13 = *(undefined8 **)((int)register0x00000054 + -0xfc);
                        *puVar13 = *puVar15;
                        puVar13[1] = uVar19;
                        *(undefined8 *)((int)puVar13 + 0x1c) = uVar20;
                        *(undefined8 *)((int)puVar13 + 0x24) = uVar21;
                        puVar13[2] = uVar22;
                        puVar13[3] = uVar23;
                        return (undefined *)0x1;
                      }
                    }
                  }
                  else {
                    iVar6 = *(int *)puVar4;
                    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar6 = *(int *)puVar4;
                    }
                    if (*(int *)(*(int *)(iVar6 + 0x50) + 0x80) == 0) {
                      puVar15 = (undefined8 *)**(undefined4 **)((int)register0x00000054 + -0x188);
                      uVar1 = func_0x00e919f4(**(undefined4 **)((int)register0x00000054 + -0x18c));
                      System.Comparison<RaycastHit>::_ctor
                                (uVar1,0,puVar15,**(undefined4 **)((int)register0x00000054 + -400));
                      iVar6 = *(int *)puVar4;
                      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar6 = *(int *)puVar4;
                      }
                      *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x80) = uVar1;
                      iVar6 = *(int *)puVar4;
                    }
                    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar6 = *(int *)puVar4;
                    }
                    System.Array::Sort<RaycastHit>
                              (0,puVar12,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x80),
                               **(undefined4 **)((int)register0x00000054 + -0x184));
                    iVar6 = *(int *)(puVar12 + 0xc);
                    *(int *)((int)register0x00000054 + -0x160) = iVar6;
                    puVar11 = puVar12;
                    if (0 < iVar6) {
                      puVar15 = (undefined8 *)(puVar12 + 0x10);
                      uVar17 = 0;
                      do {
                        if (*(uint *)(puVar12 + 0xc) <= uVar17) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        iVar6 = *(int *)puVar4;
                        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                          iVar6 = func_0x00e97f1c();
                        }
                        iVar6 = UICamera::IsVisible(iVar6,puVar15);
                        if (iVar6 == 1) {
                          if (*(uint *)(puVar12 + 0xc) <= uVar17) goto LAB_0004b4c6;
                          goto LAB_0004b4ce;
                        }
                        uVar17 = uVar17 + 1;
                        puVar15 = (undefined8 *)((int)puVar15 + 0x2c);
                      } while ((int)uVar17 < *(int *)((int)register0x00000054 + -0x160));
                    }
                  }
                }
              }
            }
          }
          iVar3 = iVar3 + 1;
        }
        func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x1b0) = 0x4b511;
        *(undefined1 **)((int)register0x00000054 + -0x1b4) =
             (undefined1 *)((int)register0x00000054 + -0x104);
        *(undefined **)((int)register0x00000054 + -0x1b8) = puVar9;
        *(int *)((int)register0x00000054 + -0x1bc) = iVar3;
        uVar1 = 0x141c1c0;
        if (cRam0141c1c0 == '\0') {
          uVar5 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
          uVar5 = func_0x00e8e864(0x80000069);
          *(undefined4 *)PTR_DAT_0127c7c8 = uVar5;
          cRam0141c1c0 = '\x01';
        }
        iVar3 = UnityEngine.RaycastHit::get_collider(extraout_r1_04,0);
        if (iVar3 != 0) {
          uVar1 = UnityEngine.Component::get_gameObject(iVar3,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = NGUITools::FindInParents<UIInput>(0,uVar1,*(undefined4 *)PTR_DAT_0127c7c8);
          iVar6 = UnityEngine.Object::op_Equality(0,iVar3,0,0);
          if (iVar6 != 0) {
            return (undefined *)0x1;
          }
          UnityEngine.RaycastHit::get_point
                    ((undefined1 *)((int)register0x00000054 + -0x1c8),extraout_r1_04,0);
          uVar1 = 0;
          if (iVar3 != 0) {
            puVar2 = (undefined *)
                     UIPanel::IsVisible(iVar3,*(undefined4 *)((int)register0x00000054 + -0x1c8),
                                        *(undefined4 *)((int)register0x00000054 + -0x1c4),
                                        *(undefined4 *)((int)register0x00000054 + -0x1c0));
            return puVar2;
          }
        }
        uVar19 = func_0x00e899f0();
        iVar3 = (int)uVar19;
        *(undefined4 *)((int)register0x00000054 + -0x1d0) = 0x4b5d7;
        *(undefined1 **)((int)register0x00000054 + -0x1d4) =
             (undefined1 *)((int)register0x00000054 + -0x1b4);
        *(undefined8 **)((int)register0x00000054 + -0x1d8) = puVar15;
        *(undefined4 *)((int)register0x00000054 + -0x1dc) = uVar1;
        *(undefined4 *)((int)register0x00000054 + -0x1e0) = extraout_r1_04;
        *(undefined **)((int)register0x00000054 + -0x1e4) = puVar11;
        *(undefined **)((int)register0x00000054 + -0x1e8) = puVar16;
        if (_UNK_0004b674 <= *(float *)(iVar3 + 0x14)) {
          if (*(int *)(iVar3 + 0x1c) == 0) {
            return (undefined *)0x1;
          }
          UIPanel::UpdateTransformMatrix(iVar3);
          *(undefined4 *)((int)register0x00000054 + -0x1fc) = extraout_r3_01;
          *(undefined4 *)((int)register0x00000054 + -0x1f8) = 0;
          UnityEngine.Matrix4x4::MultiplyPoint3x4
                    ((undefined1 *)((int)register0x00000054 + -500),iVar3 + 0x74,
                     (int)((ulonglong)uVar19 >> 0x20),extraout_r2_03);
          if (*(float *)((int)register0x00000054 + -500) < *(float *)(iVar3 + 0xb4)) {
            return (undefined *)0x0;
          }
          if (*(float *)(iVar3 + 0xb8) <= *(float *)((int)register0x00000054 + -0x1f0)) {
            if (*(float *)(iVar3 + 0xbc) < *(float *)((int)register0x00000054 + -500)) {
              return (undefined *)0x0;
            }
            if (*(float *)((int)register0x00000054 + -0x1f0) <= *(float *)(iVar3 + 0xc0)) {
              return (undefined *)0x1;
            }
            return (undefined *)0x0;
          }
        }
        return (undefined *)0x0;
      }
      uVar1 = UnityEngine.GameObject::get_layer(iVar6,0);
      iVar6 = UICamera::FindCameraForLayer(uVar1,uVar1);
      puVar4 = (undefined *)UnityEngine.Object::op_Inequality(0,iVar6,0,0);
      if (puVar4 == (undefined *)0x1) {
        iVar7 = *(int *)puVar2;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar2;
        }
        *(int *)(*(int *)(iVar7 + 0x50) + 0x3c) = iVar6;
        uVar5 = 0;
        if (iVar6 == 0) goto LAB_0004a92c;
        *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40) = *(undefined4 *)(iVar6 + 0x5c);
        if ((*(char *)(iVar6 + 0x15) != '\0') || (*(char *)(iVar6 + 0x14) != '\0')) {
          iVar3 = *(int *)puVar2;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar3 = *(int *)puVar2;
          }
          UICamera::Highlight(*(int *)(iVar3 + 0x50),*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x60),
                              1);
        }
        iVar3 = *(int *)puVar2;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar2;
        }
        uVar5 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x60);
        *(undefined1 *)((int)register0x00000054 + -0x20) = 1;
        uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,
                                (undefined1 *)((int)register0x00000054 + -0x20));
        UICamera::Notify(uVar1,uVar5,*(undefined4 *)PTR_DAT_0127c8d0,uVar1);
        puVar4 = *(undefined **)(*(int *)puVar2 + 0x50);
        *(undefined4 *)(puVar4 + 0x3c) = 0;
      }
    }
  }
  return puVar4;
}



// void UIButtonKeys__OnClick (UIButtonKeys_o* __this, const MethodInfo* method);
// RVA 0x2a85c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * UIButtonKeys::OnClick(int param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  undefined4 *puVar10;
  uint extraout_r1;
  int extraout_r1_00;
  undefined *extraout_r1_01;
  undefined1 *puVar11;
  int extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined *extraout_r2;
  undefined4 *extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined *puVar12;
  undefined8 *puVar13;
  undefined4 unaff_r8;
  undefined4 *puVar14;
  uint uVar15;
  undefined8 *puVar16;
  undefined8 unaff_d8;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  float fStack_1f4;
  float fStack_1f0;
  undefined4 *puStack_1e8;
  undefined *puStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined8 *puStack_1d8;
  undefined4 *******pppppppuStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  int iStack_1bc;
  undefined4 *puStack_1b8;
  undefined4 *******pppppppuStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined8 *puStack_1a0;
  undefined8 *puStack_19c;
  undefined8 *puStack_198;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  undefined4 *puStack_18c;
  undefined4 *puStack_188;
  undefined4 *puStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  int iStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  int iStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  float fStack_140;
  float fStack_13c;
  undefined4 uStack_134;
  undefined4 *puStack_130;
  undefined8 uStack_12c;
  undefined4 *******pppppppuStack_104;
  undefined4 uStack_100;
  undefined8 *puVar22;
  int ******ppppppiStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int ******ppppppiStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined *puStack_cc;
  int *****pppppiStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined *puStack_b4;
  int iStack_b0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int ****ppppiStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  uint uStack_84;
  undefined *puStack_80;
  undefined *puStack_7c;
  int iStack_74;
  int ***pppiStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 *puStack_64;
  int iStack_60;
  int iStack_5c;
  undefined *puStack_58;
  int **ppiStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_20;
  uint uStack_1c;
  
  if (cRam0141bde8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
    cRam0141bde8 = '\x01';
  }
  puVar2 = (undefined *)UnityEngine.Behaviour::get_enabled(param_1,0);
  if (puVar2 != (undefined *)0x1) {
    return puVar2;
  }
  puVar2 = (undefined *)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x14),0,0);
  if (puVar2 != (undefined *)0x1) {
    return puVar2;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = func_0x00e899f0();
    uStack_1c = 0x141bde8;
    iStack_20 = param_1;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar2 = (undefined *)(*pcRam014249f4)(uVar1);
    return puVar2;
  }
  uVar1 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x14),0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141c1a8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x38,uVar1,0);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    uVar3 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x74);
    *(undefined4 *)PTR_DAT_0127c8d0 = uVar3;
    cRam0141c1a8 = '\x01';
  }
  puVar2 = PTR_DAT_0127c7fc;
  iVar4 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar2;
  }
  puVar5 = (undefined *)
           UnityEngine.Object::op_Inequality
                     (0,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x60),uVar1,0);
  if (puVar5 == (undefined *)0x1) {
    iVar4 = *(int *)puVar2;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar2;
    }
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x60),0,0);
    if (iVar4 == 1) {
      iVar4 = *(int *)puVar2;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar2;
      }
      iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x60);
      if (iVar4 == 0) goto LAB_0004a92c;
      uVar3 = UnityEngine.GameObject::get_layer(iVar4,0);
      iVar4 = UICamera::FindCameraForLayer(uVar3,uVar3);
      iVar6 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
      if (iVar6 == 1) {
        iVar6 = *(int *)puVar2;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar2;
        }
        *(int *)(*(int *)(iVar6 + 0x50) + 0x3c) = iVar4;
        if (iVar4 == 0) goto LAB_0004a92c;
        *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40) = *(undefined4 *)(iVar4 + 0x5c);
        unaff_r8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x60);
        uStack_1c = uStack_1c & 0xffffff00;
        uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,&uStack_1c);
        UICamera::Notify(uVar3,unaff_r8,*(undefined4 *)PTR_DAT_0127c8d0,uVar3);
        if ((*(char *)(iVar4 + 0x15) != '\0') || (*(char *)(iVar4 + 0x14) != '\0')) {
          iVar4 = *(int *)puVar2;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar2;
          }
          UICamera::Highlight(*(int *)(iVar4 + 0x50),*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x60),
                              0);
        }
        iVar4 = *(int *)puVar2;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar2;
        }
        *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x3c) = 0;
      }
    }
    iVar4 = *(int *)puVar2;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar2;
    }
    *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x60) = uVar1;
    puVar5 = (undefined *)
             UnityEngine.Object::op_Inequality
                       (0,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x60),0,0);
    if (puVar5 == (undefined *)0x1) {
      iVar4 = *(int *)puVar2;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar2;
      }
      iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x60);
      if (iVar4 == 0) {
LAB_0004a92c:
        func_0x00e899f0();
        uStack_28 = 0x4a931;
        iVar4 = 0x141c1c4;
        uStack_44 = unaff_r8;
        piStack_2c = (int *)((int)register0x00000054 + -8);
        if (cRam0141c1c4 == '\0') {
          uVar1 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
          cRam0141c1c4 = '\x01';
        }
        puVar5 = PTR_DAT_0127c7fc;
        iVar6 = 0;
        uVar15 = 1 << (extraout_r1 & 0x1f);
        while( true ) {
          iVar7 = *(int *)puVar5;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar5;
          }
          if (*(int *)(*(int *)(iVar7 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(&uStack_4c,0x14);
          iVar7 = (*(code *)*puStack_48)(uStack_4c);
          if (iVar7 <= iVar6) {
            return (undefined *)0x0;
          }
          iVar7 = *(int *)puVar5;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar5;
          }
          if (*(int *)(*(int *)(iVar7 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(&uStack_4c,0x1f);
          puVar2 = (undefined *)(*(code *)*puStack_48)(uStack_4c,iVar6);
          if (puVar2 == (undefined *)0x0) break;
          iVar4 = UICamera::get_cachedCamera(puVar2);
          iVar7 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
          if (iVar7 == 1) {
            if (iVar4 == 0) break;
            uVar8 = UnityEngine.Camera::get_cullingMask(iVar4,0);
            if ((uVar8 & uVar15) != 0) {
              return puVar2;
            }
          }
          iVar6 = iVar6 + 1;
        }
        func_0x00e899f0();
        uStack_50 = 0x4aa29;
        puVar12 = (undefined *)0x141c1dc;
        puStack_64 = (undefined1 *)&uStack_4c;
        iStack_60 = iVar6;
        iStack_5c = iVar4;
        puStack_58 = puVar2;
        ppiStack_54 = &piStack_2c;
        if (cRam0141c1dc == '\0') {
          puStack_64 = (undefined1 *)&uStack_4c;
          uVar1 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
          cRam0141c1dc = '\x01';
        }
        puVar2 = (undefined *)UnityEngine.Object::op_Inequality(0,extraout_r1_00,0,0);
        if (puVar2 != (undefined *)0x1) {
          return puVar2;
        }
        if (extraout_r1_00 != 0) {
          uStack_68 = 0;
          UnityEngine.GameObject::SendMessage(extraout_r1_00,extraout_r2,extraout_r3,1);
          puVar12 = PTR_DAT_0127c7fc;
          iVar4 = *(int *)PTR_DAT_0127c7fc;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar12;
          }
          puVar2 = (undefined *)
                   UnityEngine.Object::op_Inequality
                             (0,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x50),0,0);
          if (puVar2 != (undefined *)0x1) {
            return puVar2;
          }
          iVar4 = *(int *)puVar12;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar12;
          }
          puVar2 = (undefined *)
                   UnityEngine.Object::op_Inequality
                             (0,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x50),extraout_r1_00,0);
          if (puVar2 != (undefined *)0x1) {
            return puVar2;
          }
          iVar4 = *(int *)puVar12;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar12;
          }
          iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x50);
          if (iVar4 != 0) {
            uStack_68 = 0;
            puVar2 = (undefined *)
                     UnityEngine.GameObject::SendMessage(iVar4,extraout_r2,extraout_r3,1);
            return puVar2;
          }
        }
        func_0x00e899f0();
        uStack_6c = 0x4ab15;
        puStack_80 = puVar5;
        iVar4 = 0x141c1d8;
        uStack_84 = uVar15;
        puStack_7c = puVar12;
        iStack_74 = extraout_r1_00;
        pppiStack_70 = &ppiStack_54;
        if (cRam0141c1d8 == '\0') {
          uVar1 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
          uVar1 = func_0x00e8e7f8(2);
          *(undefined4 *)PTR_DAT_0127c1e8 = uVar1;
          uVar1 = func_0x00e8e7f8(0xa0);
          *(undefined4 *)PTR_DAT_0127cb54 = uVar1;
          uVar1 = func_0x00e8f1d0(0x72);
          *(undefined4 *)PTR_DAT_0127c8c8 = uVar1;
          cRam0141c1d8 = '\x01';
        }
        puVar2 = (undefined *)UnityEngine.Object::op_Inequality(0,extraout_r1_01,0,0);
        puVar13 = (undefined8 *)PTR_DAT_0127c7fc;
        if (puVar2 != (undefined *)0x1) {
          return puVar2;
        }
        iVar6 = *(int *)PTR_DAT_0127c7fc;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar13;
        }
        puVar2 = extraout_r2;
        if (*(int *)(*(int *)(iVar6 + 0x50) + 0x5c) != 0) {
          func_0x00e97d5c(&uStack_90,0x14);
          puVar5 = (undefined *)(*(code *)*puStack_8c)(uStack_90);
          puVar2 = puVar5;
          if (0 < (int)puVar5) {
            do {
              iVar6 = *(int *)puVar13;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar6 = *(int *)puVar13;
              }
              if (*(int *)(*(int *)(iVar6 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
              puVar2 = puVar2 + -1;
              func_0x00e97d5c(&uStack_90,0x1f);
              iVar4 = (*(code *)*puStack_8c)(uStack_90,puVar2);
              if ((iVar4 == 0) ||
                 (iVar6 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar4 + 8),0,0),
                 iVar6 == 1)) {
                iVar6 = *(int *)puVar13;
                if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar6 = *(int *)puVar13;
                }
                if (*(int *)(*(int *)(iVar6 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
                func_0x00e97d5c(&uStack_90,0x1e);
                puVar5 = (undefined *)(*(code *)*puStack_8c)(uStack_90,puVar2);
              }
              else {
                puVar5 = (undefined *)
                         UnityEngine.Object::op_Equality
                                   (0,*(undefined4 *)(iVar4 + 8),extraout_r1_01,0);
                if (puVar5 == (undefined *)0x1) {
                  if (extraout_r2_00 == (undefined4 *)0x1) {
                    puVar2 = (undefined *)(*(int *)(iVar4 + 0xc) + 1);
                    *(undefined **)(iVar4 + 0xc) = puVar2;
                    return puVar2;
                  }
                  puVar5 = (undefined *)(*(int *)(iVar4 + 0xc) + -1);
                  *(undefined **)(iVar4 + 0xc) = puVar5;
                  if (0 < (int)puVar5) {
                    return puVar5;
                  }
                  iVar6 = *(int *)puVar13;
                  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar6 = *(int *)puVar13;
                  }
                  if (*(int *)(*(int *)(iVar6 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
                  func_0x00e97d5c(&uStack_90,0x1a);
                  (*(code *)*puStack_8c)(uStack_90,iVar4);
                  auStack_94[0] = 0;
                  puVar11 = auStack_94;
                  uVar1 = *(undefined4 *)PTR_DAT_0127c1e8;
                  goto LAB_0004acde;
                }
              }
            } while (0 < (int)puVar2);
          }
          if (extraout_r2_00 != (undefined4 *)0x1) {
            return puVar5;
          }
          iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb54);
          System.Object::_ctor(iVar4,0);
          if (iVar4 != 0) {
            *(undefined **)(iVar4 + 8) = extraout_r1_01;
            *(undefined4 *)(iVar4 + 0xc) = 1;
            iVar6 = *(int *)puVar13;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)puVar13;
            }
            if (*(int *)(*(int *)(iVar6 + 0x50) + 0x5c) != 0) {
              func_0x00e97d5c(&uStack_90,0x16);
              (*(code *)*puStack_8c)(uStack_90,iVar4);
              auStack_98[0] = 1;
              puVar11 = auStack_98;
              uVar1 = *(undefined4 *)PTR_DAT_0127c1e8;
LAB_0004acde:
              uVar1 = func_0x00e91990(uVar1,puVar11);
              puVar2 = (undefined *)
                       UICamera::Notify(uVar1,extraout_r1_01,*(undefined4 *)PTR_DAT_0127c8c8,uVar1);
              return puVar2;
            }
          }
        }
LAB_0004ad5c:
        func_0x00e899f0();
        uStack_a0 = 0x4ad61;
        puStack_a8 = (undefined *)puVar13;
        puVar5 = (undefined *)0x141c1ac;
        puStack_b4 = extraout_r1_01;
        iStack_b0 = iVar4;
        puStack_ac = puVar2;
        ppppiStack_a4 = &pppiStack_70;
        if (cRam0141c1ac == '\x01') {
          iVar4 = *(int *)PTR_DAT_0127c7fc;
        }
        else {
          iVar4 = func_0x00e8e7f8(0x38);
          *(int *)PTR_DAT_0127c7fc = iVar4;
          cRam0141c1ac = '\x01';
        }
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)PTR_DAT_0127c7fc;
        }
        puVar14 = extraout_r2_00;
        puVar2 = extraout_r1_01;
        if (*(int *)(*(int *)(iVar4 + 0x50) + 0x74) != 0) {
          func_0x00e97d5c(&uStack_c0,10);
          puVar5 = (undefined *)(*(code *)*puStack_bc)(uStack_c0);
          puVar2 = PTR_DAT_0127c7fc;
          puVar13 = (undefined8 *)0x0;
          puVar14 = (undefined4 *)&UNK_0000ffff;
          while( true ) {
            iVar4 = *(int *)puVar2;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar2;
            }
            iVar6 = *(int *)(iVar4 + 0x50);
            iVar7 = *(int *)(iVar6 + 100);
            if (iVar7 == 0) goto LAB_0004ae9e;
            if (*(int *)(iVar7 + 0xc) <= (int)puVar13) break;
            if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 100);
            }
            if (iVar7 == 0) goto LAB_0004ae9e;
            if (*(undefined8 **)(iVar7 + 0xc) <= puVar13) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar4 = *(int *)(iVar7 + (int)puVar13 * 4 + 0x10);
            if (iVar4 == 0) goto LAB_0004ae9e;
            iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x28),0,0);
            puVar13 = (undefined8 *)((int)puVar13 + 1);
            if (iVar4 != 0) {
              puVar5 = puVar5 + 1;
            }
          }
          if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)(*(int *)puVar2 + 0x50);
          }
          if (*(int *)(iVar6 + 0x6c) != 0) {
            iVar4 = UnityEngine.Object::op_Inequality
                              (0,*(undefined4 *)(*(int *)(iVar6 + 0x6c) + 0x28),0,0);
            if (iVar4 != 0) {
              puVar5 = puVar5 + 1;
            }
            return puVar5;
          }
        }
LAB_0004ae9e:
        func_0x00e899f0();
        uStack_c4 = 0x4aea3;
        puStack_cc = puVar5;
        pppppiStack_c8 = &ppppiStack_a4;
        if (cRam0141c1b0 == '\x01') {
          iVar4 = *(int *)PTR_DAT_0127c7fc;
        }
        else {
          iVar4 = func_0x00e8e7f8(0x38);
          *(int *)PTR_DAT_0127c7fc = iVar4;
          cRam0141c1b0 = '\x01';
        }
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)PTR_DAT_0127c7fc;
        }
        if (*(int *)(*(int *)(iVar4 + 0x50) + 0x5c) != 0) {
          func_0x00e97d5c(&uStack_d4,0x17);
          puVar2 = (undefined *)(*(code *)*puStack_d0)(uStack_d4);
          return puVar2;
        }
        func_0x00e899f0();
        uStack_d8 = 0x4af21;
        uStack_e0 = 0x141c1b0;
        ppppppiStack_dc = &pppppiStack_c8;
        if (cRam0141c1b4 == '\x01') {
          iVar4 = *(int *)PTR_DAT_0127c7fc;
        }
        else {
          iVar4 = func_0x00e8e7f8(0x38);
          *(int *)PTR_DAT_0127c7fc = iVar4;
          cRam0141c1b4 = '\x01';
        }
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar4 = UICamera::get_eventHandler();
        iVar6 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
        if (iVar6 != 1) {
          return (undefined *)0x0;
        }
        if (iVar4 != 0) {
          iVar6 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar4 + 0x5c),0,0);
          if (iVar6 == 0) {
            return *(undefined **)(iVar4 + 0x5c);
          }
          puVar2 = (undefined *)UnityEngine.Component::get_camera(iVar4,0);
          *(undefined **)(iVar4 + 0x5c) = puVar2;
          return puVar2;
        }
        func_0x00e899f0();
        uStack_e4 = 0x4af9d;
        uVar17 = unaff_d8;
        ppppppiStack_e8 = (int ******)&ppppppiStack_dc;
        if ((((extraout_r1_02 != 0) &&
             (iVar4 = UICamera::get_cachedCamera(extraout_r1_02), iVar4 != 0)) &&
            (puVar13 = (undefined8 *)UnityEngine.Camera::get_depth(iVar4,0), extraout_r2_01 != 0))
           && (iVar4 = UICamera::get_cachedCamera(extraout_r2_01), iVar4 != 0)) {
          uVar17 = CONCAT44(puVar13,puVar13);
          fVar9 = (float)UnityEngine.Camera::get_depth(iVar4,0);
          if ((float)puVar13 < fVar9) {
            return (undefined *)0x1;
          }
          iVar4 = UICamera::get_cachedCamera(extraout_r1_02);
          if (iVar4 != 0) {
            puVar13 = (undefined8 *)UnityEngine.Camera::get_depth(iVar4,0);
            iVar4 = UICamera::get_cachedCamera(extraout_r2_01);
            if (iVar4 != 0) {
              fVar9 = (float)UnityEngine.Camera::get_depth(iVar4,0);
              if (fVar9 < (float)puVar13) {
                return (undefined *)0xffffffff;
              }
              return (undefined *)0x0;
            }
          }
        }
        func_0x00e899f0();
        uStack_100 = 0x4b027;
        uStack_16c = extraout_r1_03;
        uStack_168 = extraout_r2_02;
        uStack_164 = extraout_r3_00;
        uStack_12c = uVar17;
        pppppppuStack_104 = &ppppppiStack_e8;
        if (cRam0141c1bc == '\0') {
          uVar1 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
          uVar1 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
          uVar1 = func_0x00e8e7f8(0xa7);
          *(undefined4 *)PTR_DAT_0127ca60 = uVar1;
          uVar1 = func_0x00e8e864(0xd7);
          *(undefined4 *)PTR_DAT_0127ccd4 = uVar1;
          uVar1 = func_0x00e8e864(0x800000d8);
          *(undefined4 *)PTR_DAT_0127ca4c = uVar1;
          uVar1 = func_0x00e8e864(0x800000d9);
          *(undefined4 *)PTR_DAT_0127c990 = uVar1;
          cRam0141c1bc = '\x01';
        }
        puVar5 = PTR_DAT_0127c7fc;
        iVar4 = 0;
        piStack_15c = (int *)PTR_DAT_0127c7d4;
        puStack_188 = (undefined4 *)PTR_DAT_0127ccd4;
        puStack_18c = (undefined4 *)PTR_DAT_0127ca60;
        puStack_190 = (undefined4 *)PTR_DAT_0127ca4c;
        puStack_184 = (undefined4 *)PTR_DAT_0127c990;
        while( true ) {
          iVar6 = *(int *)puVar5;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar5;
          }
          puVar10 = &uStack_134;
          if (*(int *)(*(int *)(iVar6 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(&uStack_134,0x14);
          iVar6 = (*(code *)*puStack_130)(uStack_134);
          if (iVar6 <= iVar4) {
            return (undefined *)0x0;
          }
          iVar6 = *(int *)puVar5;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar5;
          }
          if (*(int *)(*(int *)(iVar6 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(&uStack_134,0x1f);
          puVar2 = (undefined *)(*(code *)*puStack_130)(uStack_134,iVar4);
          puVar14 = &uStack_134;
          if (puVar2 == (undefined *)0x0) break;
          iVar6 = UnityEngine.Behaviour::get_enabled(puVar2,0);
          if (iVar6 == 1) {
            uVar1 = UnityEngine.Component::get_gameObject(puVar2,0);
            if (((*(byte *)(*piStack_15c + 0xad) & 1) != 0) && (*(int *)(*piStack_15c + 0x60) == 0))
            {
              func_0x00e97f1c();
            }
            iVar6 = NGUITools::GetActive(0,uVar1,0);
            if (iVar6 == 1) {
              puVar10 = (undefined4 *)UICamera::get_cachedCamera(puVar2);
              iVar6 = *(int *)puVar5;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar6 = *(int *)puVar5;
              }
              *(undefined4 **)(*(int *)(iVar6 + 0x50) + 0x40) = puVar10;
              iVar6 = *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x40);
              if (iVar6 == 0) break;
              uStack_1ac = uStack_164;
              uStack_1a8 = 0;
              UnityEngine.Camera::ScreenToViewportPoint(&fStack_140,iVar6,uStack_16c,uStack_168);
              if ((((0.0 <= fStack_140) && (fStack_140 <= 1.0)) && (0.0 <= fStack_13c)) &&
                 (fStack_13c <= 1.0)) {
                iVar6 = *(int *)puVar5;
                if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar6 = *(int *)puVar5;
                }
                iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0x40);
                if (iVar6 == 0) break;
                uStack_1ac = uStack_164;
                uStack_1a8 = 0;
                UnityEngine.Camera::ScreenPointToRay(&uStack_158,iVar6,uStack_16c,uStack_168);
                iVar6 = *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x40);
                if (iVar6 == 0) break;
                uStack_174 = uStack_158;
                uStack_170 = uStack_154;
                iStack_160 = iStack_150;
                uStack_17c = uStack_14c;
                uStack_178 = uStack_144;
                uStack_180 = uStack_148;
                puVar13 = (undefined8 *)UnityEngine.Camera::get_cullingMask(iVar6,0);
                puVar10 = (undefined4 *)
                          UnityEngine.LayerMask::op_Implicit(0,*(undefined4 *)(puVar2 + 0x18),0);
                puVar16 = *(undefined8 **)(puVar2 + 0x38);
                if ((float)puVar16 <= 0.0) {
                  iVar6 = *(int *)puVar5;
                  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar6 = *(int *)puVar5;
                  }
                  iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0x40);
                  if (iVar6 == 0) break;
                  uVar1 = UnityEngine.Camera::get_farClipPlane(iVar6,0);
                  iVar6 = *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x40);
                  if (iVar6 == 0) break;
                  uVar3 = UnityEngine.Camera::get_nearClipPlane(iVar6,0);
                  uVar17 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(uVar3,uVar3),2,0x20);
                  puVar16 = (undefined8 *)uVar17;
                }
                puVar22 = (undefined8 *)unaff_d8;
                if (puVar2[0x1c] == '\0') {
                  uStack_194 = 0;
                  uStack_1ac = uStack_17c;
                  uStack_1a8 = uStack_180;
                  uStack_1a4 = uStack_178;
                  puStack_1a0 = puVar22;
                  puStack_19c = puVar16;
                  puStack_198 = (undefined8 *)((uint)puVar10 & (uint)puVar13);
                  iVar6 = UnityEngine.Physics::Raycast(puVar16,0,uStack_174,uStack_170,iStack_160);
                  if (iVar6 != 0) {
                    return (undefined *)0x1;
                  }
                }
                else {
                  puStack_198 = (undefined8 *)0x0;
                  uStack_1ac = uStack_17c;
                  uStack_1a8 = uStack_180;
                  uStack_1a4 = uStack_178;
                  puStack_1a0 = puVar16;
                  puStack_19c = (undefined8 *)((uint)puVar10 & (uint)puVar13);
                  puVar12 = (undefined *)
                            UnityEngine.Physics::RaycastAll
                                      (puVar16,0,uStack_174,uStack_170,iStack_160);
                  puVar10 = (undefined4 *)0x0;
                  if (puVar12 == (undefined *)0x0) break;
                  if (*(int *)(puVar12 + 0xc) < 2) {
                    if (*(int *)(puVar12 + 0xc) == 1) {
                      iVar6 = *(int *)puVar5;
                      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                        iVar6 = func_0x00e97f1c();
                      }
                      puVar13 = (undefined8 *)(puVar12 + 0x10);
                      iVar6 = UICamera::IsVisible(iVar6,puVar13);
                      if (iVar6 == 1) {
                        if (*(int *)(puVar12 + 0xc) == 0) {
LAB_0004b4c6:
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
LAB_0004b4ce:
                        uVar17 = puVar13[1];
                        uVar18 = *(undefined8 *)((int)puVar13 + 0x1c);
                        uVar19 = *(undefined8 *)((int)puVar13 + 0x24);
                        uVar20 = puVar13[2];
                        uVar21 = puVar13[3];
                        *puVar22 = *puVar13;
                        puVar22[1] = uVar17;
                        *(undefined8 *)((int)puVar22 + 0x1c) = uVar18;
                        *(undefined8 *)((int)puVar22 + 0x24) = uVar19;
                        puVar22[2] = uVar20;
                        puVar22[3] = uVar21;
                        return (undefined *)0x1;
                      }
                    }
                  }
                  else {
                    iVar6 = *(int *)puVar5;
                    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar6 = *(int *)puVar5;
                    }
                    if (*(int *)(*(int *)(iVar6 + 0x50) + 0x80) == 0) {
                      puVar13 = (undefined8 *)*puStack_188;
                      uVar1 = func_0x00e919f4(*puStack_18c);
                      System.Comparison<RaycastHit>::_ctor(uVar1,0,puVar13,*puStack_190);
                      iVar6 = *(int *)puVar5;
                      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar6 = *(int *)puVar5;
                      }
                      *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x80) = uVar1;
                      iVar6 = *(int *)puVar5;
                    }
                    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar6 = *(int *)puVar5;
                    }
                    System.Array::Sort<RaycastHit>
                              (0,puVar12,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x80),*puStack_184
                              );
                    iStack_160 = *(int *)(puVar12 + 0xc);
                    puVar2 = puVar12;
                    if (0 < iStack_160) {
                      puVar13 = (undefined8 *)(puVar12 + 0x10);
                      uVar15 = 0;
                      do {
                        if (*(uint *)(puVar12 + 0xc) <= uVar15) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        iVar6 = *(int *)puVar5;
                        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                          iVar6 = func_0x00e97f1c();
                        }
                        iVar6 = UICamera::IsVisible(iVar6,puVar13);
                        if (iVar6 == 1) {
                          if (*(uint *)(puVar12 + 0xc) <= uVar15) goto LAB_0004b4c6;
                          goto LAB_0004b4ce;
                        }
                        uVar15 = uVar15 + 1;
                        puVar13 = (undefined8 *)((int)puVar13 + 0x2c);
                      } while ((int)uVar15 < iStack_160);
                    }
                  }
                }
              }
            }
          }
          iVar4 = iVar4 + 1;
        }
        func_0x00e899f0();
        uStack_1b0 = 0x4b511;
        uVar1 = 0x141c1c0;
        iStack_1bc = iVar4;
        puStack_1b8 = puVar10;
        pppppppuStack_1b4 = &pppppppuStack_104;
        if (cRam0141c1c0 == '\0') {
          uVar3 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
          uVar3 = func_0x00e8e864(0x80000069);
          *(undefined4 *)PTR_DAT_0127c7c8 = uVar3;
          cRam0141c1c0 = '\x01';
        }
        iVar4 = UnityEngine.RaycastHit::get_collider(extraout_r1_04,0);
        if (iVar4 != 0) {
          uVar1 = UnityEngine.Component::get_gameObject(iVar4,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = NGUITools::FindInParents<UIInput>(0,uVar1,*(undefined4 *)PTR_DAT_0127c7c8);
          iVar6 = UnityEngine.Object::op_Equality(0,iVar4,0,0);
          if (iVar6 != 0) {
            return (undefined *)0x1;
          }
          UnityEngine.RaycastHit::get_point(&uStack_1c8,extraout_r1_04,0);
          uVar1 = 0;
          if (iVar4 != 0) {
            puVar2 = (undefined *)UIPanel::IsVisible(iVar4,uStack_1c8,uStack_1c4,uStack_1c0);
            return puVar2;
          }
        }
        uVar17 = func_0x00e899f0();
        iVar4 = (int)uVar17;
        uStack_1d0 = 0x4b5d7;
        if (_UNK_0004b674 <= *(float *)(iVar4 + 0x14)) {
          if (*(int *)(iVar4 + 0x1c) == 0) {
            return (undefined *)0x1;
          }
          puStack_1e8 = puVar14;
          puStack_1e4 = puVar2;
          uStack_1e0 = extraout_r1_04;
          uStack_1dc = uVar1;
          puStack_1d8 = puVar13;
          pppppppuStack_1d4 = &pppppppuStack_1b4;
          UIPanel::UpdateTransformMatrix(iVar4);
          UnityEngine.Matrix4x4::MultiplyPoint3x4
                    (&fStack_1f4,iVar4 + 0x74,(int)((ulonglong)uVar17 >> 0x20),extraout_r2_03);
          if (fStack_1f4 < *(float *)(iVar4 + 0xb4)) {
            return (undefined *)0x0;
          }
          if (*(float *)(iVar4 + 0xb8) <= fStack_1f0) {
            if (*(float *)(iVar4 + 0xbc) < fStack_1f4) {
              return (undefined *)0x0;
            }
            if (fStack_1f0 <= *(float *)(iVar4 + 0xc0)) {
              return (undefined *)0x1;
            }
            return (undefined *)0x0;
          }
        }
        return (undefined *)0x0;
      }
      uVar1 = UnityEngine.GameObject::get_layer(iVar4,0);
      iVar4 = UICamera::FindCameraForLayer(uVar1,uVar1);
      puVar5 = (undefined *)UnityEngine.Object::op_Inequality(0,iVar4,0,0);
      if (puVar5 == (undefined *)0x1) {
        iVar6 = *(int *)puVar2;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar2;
        }
        *(int *)(*(int *)(iVar6 + 0x50) + 0x3c) = iVar4;
        if (iVar4 == 0) goto LAB_0004a92c;
        *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40) = *(undefined4 *)(iVar4 + 0x5c);
        if ((*(char *)(iVar4 + 0x15) != '\0') || (*(char *)(iVar4 + 0x14) != '\0')) {
          iVar4 = *(int *)puVar2;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar2;
          }
          UICamera::Highlight(*(int *)(iVar4 + 0x50),*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x60),
                              1);
        }
        iVar4 = *(int *)puVar2;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar2;
        }
        uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x60);
        iStack_20 = CONCAT31(iStack_20._1_3_,1);
        uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,&iStack_20);
        UICamera::Notify(uVar1,uVar3,*(undefined4 *)PTR_DAT_0127c8d0,uVar1);
        puVar5 = *(undefined **)(*(int *)puVar2 + 0x50);
        *(undefined4 *)(puVar5 + 0x3c) = 0;
      }
    }
  }
  return puVar5;
}



