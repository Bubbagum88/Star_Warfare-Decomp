// UITextList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UITextList___ctor (UITextList_o* __this, const MethodInfo* method);
// RVA 0x59518

void UITextList::_ctor(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  uint uVar9;
  int iVar10;
  int unaff_r6;
  undefined4 *unaff_r8;
  undefined4 *unaff_r10;
  undefined4 *puVar11;
  bool bVar12;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined8 uVar13;
  float fVar14;
  undefined8 unaff_d8;
  ulonglong uVar15;
  float afStack_178 [3];
  float afStack_16c [3];
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined8 uStack_150;
  undefined1 auStack_148 [4];
  float fStack_144;
  undefined1 auStack_13c [4];
  float fStack_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  uint uStack_d8;
  int iStack_d4;
  int iStack_d0;
  int ****ppppiStack_cc;
  undefined4 uStack_c8;
  uint uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_b8 [4];
  float fStack_b4;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined8 uStack_a4;
  undefined4 *puStack_9c;
  undefined4 *puStack_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  int iStack_88;
  int ***pppiStack_84;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  uint uStack_78;
  int iStack_74;
  undefined4 *puStack_70;
  undefined4 *puStack_6c;
  undefined4 *puStack_68;
  int iStack_64;
  undefined1 auStack_60 [4];
  float fStack_5c;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  int **ppiStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141c364 == '\0') {
    uVar1 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar1;
    uVar1 = func_0x00e8e7f8(0xbf);
    *(undefined4 *)PTR_DAT_0127cbd0 = uVar1;
    uVar1 = func_0x00e8e864(0x80000104);
    *(undefined4 *)PTR_DAT_0127cba4 = uVar1;
    cRam0141c364 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x20) = 0x32;
  *(undefined1 *)(param_1 + 0x24) = 1;
  uVar1 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar1);
  iVar2 = func_0x00e860a0(uVar1,1);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined2 *)(iVar2 + 0x10) = 10;
    *(int *)(param_1 + 0x28) = iVar2;
    uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbd0);
    System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127cba4);
    *(undefined4 *)(param_1 + 0x2c) = uVar1;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(param_1);
    return;
  }
  iVar2 = func_0x00e899f0();
  iStack_14 = 0x5d5e9;
  iStack_1c = param_1;
  piStack_18 = (int *)(auStack_60 + 0x58);
  if (*(int *)(iVar2 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_24,0x17);
    (*(code *)*puStack_20)(uStack_24);
    UpdateVisibleText(iVar2);
    return;
  }
  uVar3 = func_0x00e899f0();
  uStack_28 = 0x5d613;
  uVar9 = 0x141c370;
  uStack_78 = uVar3;
  ppiStack_2c = &piStack_18;
  if (cRam0141c370 == '\0') {
    uVar1 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar1;
    cRam0141c370 = '\x01';
  }
  uVar15 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(uVar3 + 0x14),0,0);
  if ((int)uVar15 != 1) {
    return;
  }
  uVar6 = 0;
  uVar15 = uVar15 & 0xffffffff00000000;
  if (*(int *)(uVar3 + 0x14) != 0) {
    uVar15 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(uVar3 + 0x14) + 0x70),0,0)
    ;
    if ((int)uVar15 != 1) {
      return;
    }
    fVar14 = *(float *)(uVar3 + 0x1c);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar14);
    if (fVar14 <= 0.0) {
      puVar4 = (undefined4 *)&UNK_000186a0;
LAB_0005d6e0:
      puStack_68 = puVar4;
      uVar5 = UnityEngine.Mathf::RoundToInt(0,*(undefined4 *)(uVar3 + 0x30),0);
      uVar1 = extraout_s0;
      if (*(int *)(uVar3 + 0x38) < (int)(uVar5 + (int)puVar4)) {
        uVar5 = UnityEngine.Mathf::Max(0,0,*(int *)(uVar3 + 0x38) - (int)puVar4,0);
        uVar13 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
        uVar1 = (undefined4)uVar13;
        *(undefined4 *)(uVar3 + 0x30) = uVar1;
      }
      if (*(int *)(uVar3 + 0x10) == 1) {
        uVar5 = UnityEngine.Mathf::Max(0,0,*(int *)(uVar3 + 0x38) - (int)(uVar5 + (int)puVar4),0);
        uVar1 = extraout_s0_00;
      }
      uVar6 = func_0x00e919f4(uVar1,*(undefined4 *)PTR_DAT_0127cca8);
      uVar15 = System.Text.StringBuilder::_ctor(uVar6,0);
      uVar9 = uVar5;
      if (*(int *)(uVar3 + 0x2c) != 0) {
        func_0x00e97d5c(&uStack_54,0x14);
        uVar15 = (*(code *)*puStack_50)(uStack_54);
        if (0 < (int)uVar15) {
          unaff_r6 = 0;
          iStack_64 = 0;
          puStack_70 = (undefined4 *)PTR_DAT_0127c910;
          puVar4 = (undefined4 *)PTR_DAT_0127c910;
          do {
            puStack_7c = (undefined4 *)uVar15;
            uVar9 = uVar5;
            uVar15 = CONCAT44((int)(uVar15 >> 0x20),puVar4);
            if (*(int *)(uVar3 + 0x2c) == 0) goto LAB_0005d868;
            func_0x00e97d5c(&uStack_54,0x1f);
            uVar15 = (*(code *)*puStack_50)(uStack_54,unaff_r6);
            puVar4 = (undefined4 *)uVar15;
            if ((puVar4 == (undefined4 *)0x0) || (uVar15 = CONCAT44(uVar5,puVar4), puVar4[3] == 0))
            goto LAB_0005d868;
            unaff_r8 = *(undefined4 **)(puVar4[3] + 0xc);
            iStack_74 = unaff_r6;
            puStack_6c = unaff_r8;
            if (0 < (int)unaff_r8) {
              uVar9 = 0;
              do {
                unaff_r6 = puVar4[3];
                uVar15 = CONCAT44(uVar5,puVar4);
                if (unaff_r6 == 0) goto LAB_0005d868;
                puVar11 = unaff_r10;
                if (*(uint *)(unaff_r6 + 0xc) <= uVar9) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  puVar11 = puVar4;
                  uVar3 = uVar6;
                }
                unaff_r10 = puStack_68;
                if ((int)uVar5 < 1) {
                  unaff_r8 = puVar4;
                  uVar3 = uVar5;
                  uVar15 = CONCAT44(uVar5,puVar4);
                  if (uVar6 == 0) goto LAB_0005d868;
                  uVar1 = *(undefined4 *)(unaff_r6 + uVar9 * 4 + 0x10);
                  iVar2 = System.Text.StringBuilder::get_Length(uVar6,0);
                  if (0 < iVar2) {
                    System.Text.StringBuilder::Append(uVar6,*puStack_70,0);
                  }
                  System.Text.StringBuilder::Append(uVar6,uVar1,0);
                  iStack_64 = iStack_64 + 1;
                  unaff_r8 = puStack_6c;
                  if ((int)unaff_r10 <= iStack_64) break;
                }
                else {
                  uVar5 = uVar5 - 1;
                  unaff_r10 = puVar11;
                }
                uVar9 = uVar9 + 1;
              } while ((int)uVar9 < (int)unaff_r8);
            }
            uVar15 = CONCAT44(iStack_64,puStack_7c);
            bVar12 = SBORROW4(iStack_64,(int)puStack_68);
            iVar2 = iStack_64 - (int)puStack_68;
            puVar4 = puStack_68;
            unaff_r6 = iStack_74;
            if (iStack_64 < (int)puStack_68) {
              unaff_r6 = iStack_74 + 1;
              bVar12 = SBORROW4(unaff_r6,(int)puStack_7c);
              iVar2 = unaff_r6 - (int)puStack_7c;
              puVar4 = puStack_7c;
            }
            uVar9 = uVar5;
            uVar3 = uStack_78;
          } while (iVar2 < 0 != bVar12);
        }
        puStack_7c = (undefined4 *)uVar15;
        uVar15 = uVar15 & 0xffffffff00000000;
        if (uVar6 != 0) {
          iVar2 = *(int *)(uVar3 + 0x14);
          uVar1 = System.Text.StringBuilder::ToString(uVar6,0);
          uVar6 = 0;
          uVar15 = CONCAT44(uVar1,uVar1);
          if (iVar2 != 0) {
            UILabel::set_text(iVar2);
            return;
          }
        }
      }
    }
    else {
      uVar15 = uVar15 & 0xffffffff00000000;
      if (*(int *)(uVar3 + 0x14) != 0) {
        iVar2 = UIWidget::get_cachedTransform(*(int *)(uVar3 + 0x14),0);
        uVar15 = 0;
        if (iVar2 != 0) {
          UnityEngine.Transform::get_localScale(auStack_60,iVar2,0);
          puVar4 = (undefined4 *)UnityEngine.Mathf::FloorToInt(0,fVar14 / fStack_5c,0);
          goto LAB_0005d6e0;
        }
      }
    }
  }
LAB_0005d868:
  uVar13 = func_0x00e899f0((int)uVar15,(int)(uVar15 >> 0x20));
  iVar10 = (int)((ulonglong)uVar13 >> 0x20);
  iVar2 = (int)uVar13;
  uStack_80 = 0x5d86d;
  uVar5 = 0x141c368;
  uStack_a4 = unaff_d8;
  puStack_9c = unaff_r8;
  puStack_98 = unaff_r10;
  uStack_94 = uVar3;
  uStack_90 = uVar9;
  uStack_8c = uVar6;
  iStack_88 = unaff_r6;
  pppiStack_84 = &ppiStack_2c;
  if (cRam0141c368 == '\0') {
    uVar1 = func_0x00e8e7f8(0xbe);
    *(undefined4 *)PTR_DAT_0127cc18 = uVar1;
    cRam0141c368 = '\x01';
  }
  if (*(int *)(iVar2 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_ac,0x14);
    iVar7 = (*(code *)*puStack_a8)(uStack_ac);
    if (iVar7 < *(int *)(iVar2 + 0x20)) {
      unaff_r6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc18);
      System.Object::_ctor(unaff_r6,0);
      iVar7 = extraout_r2;
LAB_0005d926:
      if (unaff_r6 != 0) {
        *(int *)(unaff_r6 + 8) = iVar10;
        iVar7 = *(int *)(iVar2 + 0x2c);
      }
      if (unaff_r6 != 0 && iVar7 != 0) {
        func_0x00e97d5c(&uStack_ac,0x16);
        (*(code *)*puStack_a8)(uStack_ac,unaff_r6);
        iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x14),0,0);
        if (iVar7 != 1) {
LAB_0005da36:
          UpdateVisibleText(iVar2);
          return;
        }
        if (*(int *)(iVar2 + 0x14) != 0) {
          iVar7 = UnityEngine.Object::op_Inequality
                            (0,*(undefined4 *)(*(int *)(iVar2 + 0x14) + 0x70),0,0);
          if (iVar7 != 1) goto LAB_0005da36;
          iVar7 = *(int *)(iVar2 + 0x14);
          if (iVar7 != 0) {
            fVar14 = *(float *)(iVar2 + 0x18);
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar14);
            unaff_r10 = *(undefined4 **)(unaff_r6 + 8);
            iVar10 = *(int *)(iVar7 + 0x70);
            iVar7 = UnityEngine.Component::get_transform(iVar7,0);
            if (iVar7 != 0) {
              UnityEngine.Transform::get_localScale(auStack_b8,iVar7,0);
              iVar7 = *(int *)(iVar2 + 0x14);
              if (iVar7 != 0 && iVar10 != 0) {
                uVar5 = (uint)*(byte *)(iVar7 + 0x7c);
                uStack_c0 = *(undefined4 *)(iVar7 + 0x9c);
                uStack_c4 = uVar5;
                iVar7 = UIFont::WrapText(iVar10,unaff_r10,fVar14 / fStack_b4,
                                         *(undefined4 *)(iVar7 + 0x80));
                if (iVar7 != 0) {
                  uVar5 = 0;
                  uVar1 = System.String::Split(iVar7,*(undefined4 *)(iVar2 + 0x28),0);
                  *(undefined4 *)(unaff_r6 + 0xc) = uVar1;
                  *(undefined4 *)(iVar2 + 0x38) = 0;
                  if (*(int *)(iVar2 + 0x2c) != 0) {
                    func_0x00e97d5c(&uStack_ac,0x14);
                    iVar10 = (*(code *)*puStack_a8)(uStack_ac);
                    if (0 < iVar10) {
                      uVar5 = *(uint *)(iVar2 + 0x38);
                      unaff_r10 = &uStack_ac;
                      unaff_r6 = 0;
                      do {
                        if (*(int *)(iVar2 + 0x2c) == 0) goto LAB_0005da4e;
                        func_0x00e97d5c(unaff_r10,0x1f);
                        iVar8 = (*(code *)*puStack_a8)(uStack_ac,unaff_r6);
                        iVar7 = 0;
                        if (iVar8 != 0) {
                          iVar7 = *(int *)(iVar8 + 0xc);
                        }
                        if (iVar8 == 0 || iVar7 == 0) goto LAB_0005da4e;
                        unaff_r6 = unaff_r6 + 1;
                        uVar5 = uVar5 + *(int *)(iVar7 + 0xc);
                        *(uint *)(iVar2 + 0x38) = uVar5;
                      } while (unaff_r6 < iVar10);
                    }
                    goto LAB_0005da36;
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (*(int *)(iVar2 + 0x2c) != 0) {
      func_0x00e97d5c(&uStack_ac,0x1f);
      unaff_r6 = (*(code *)*puStack_a8)(uStack_ac,0);
      if (*(int *)(iVar2 + 0x2c) != 0) {
        func_0x00e97d5c(&uStack_ac,0x1e);
        (*(code *)*puStack_a8)(uStack_ac,0);
        iVar7 = extraout_r2_00;
        goto LAB_0005d926;
      }
    }
  }
LAB_0005da4e:
  iVar2 = func_0x00e899f0();
  uStack_c8 = 0x5da53;
  uStack_e0 = 1;
  uStack_e8 = unaff_d8;
  puStack_dc = unaff_r10;
  uStack_d8 = uVar5;
  iStack_d4 = iVar10;
  iStack_d0 = unaff_r6;
  ppppiStack_cc = &pppiStack_84;
  if (cRam0141c36c == '\0') {
    uVar1 = func_0x00e8e864(0x800000e1);
    *(undefined4 *)PTR_DAT_0127ca68 = uVar1;
    cRam0141c36c = '\x01';
  }
  uStack_114 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_110 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_10c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_100 = 0;
  uStack_118 = 0;
  uStack_f0 = 0;
  uStack_108 = 0;
  uStack_fc = uStack_114;
  uStack_f8 = uStack_110;
  uStack_f4 = uStack_10c;
  iVar10 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar2 + 0x14),0,0);
  if (iVar10 == 0) {
    uVar1 = *(undefined4 *)(iVar2 + 0x14);
  }
  else {
    uVar1 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                      (iVar2,*(undefined4 *)PTR_DAT_0127ca68);
    *(undefined4 *)(iVar2 + 0x14) = uVar1;
  }
  iVar10 = UnityEngine.Object::op_Inequality(0,uVar1,0,0);
  if (iVar10 == 1) {
    iVar10 = *(int *)(iVar2 + 0x14);
    if (iVar10 == 0) goto LAB_0005dbe2;
    if (*(int *)(iVar10 + 0x78) != 0) {
      *(undefined4 *)(iVar10 + 0x78) = 0;
      *(undefined1 *)(iVar10 + 0x38) = 1;
      *(undefined1 *)(iVar10 + 0xb1) = 1;
    }
  }
  iVar10 = UnityEngine.Component::get_collider(iVar2,0);
  iVar7 = UnityEngine.Object::op_Inequality(0,iVar10,0,0);
  if (iVar7 == 1) {
    if (*(float *)(iVar2 + 0x1c) <= 0.0) {
      if (iVar10 == 0) goto LAB_0005dbe2;
      UnityEngine.Collider::get_bounds(&uStack_130,iVar10,0);
      uStack_100 = uStack_130;
      uStack_fc = uStack_12c;
      uStack_f8 = uStack_128;
      uStack_f4 = uStack_124;
      uStack_f0 = uStack_120;
      UnityEngine.Bounds::get_size(auStack_13c,&uStack_100,0);
      iVar7 = UnityEngine.Component::get_transform(iVar2,0);
      if (iVar7 == 0) goto LAB_0005dbe2;
      UnityEngine.Transform::get_lossyScale(auStack_148,iVar7,0);
      *(float *)(iVar2 + 0x1c) = fStack_138 / fStack_144;
    }
    if (*(float *)(iVar2 + 0x18) <= 0.0) {
      if (iVar10 != 0) {
        UnityEngine.Collider::get_bounds(&uStack_160,iVar10,0);
        uStack_118 = uStack_160;
        uStack_114 = uStack_15c;
        uStack_110 = uStack_158;
        uStack_10c = uStack_154;
        uStack_108 = uStack_150;
        UnityEngine.Bounds::get_size(afStack_16c,&uStack_118,0);
        iVar10 = UnityEngine.Component::get_transform(iVar2,0);
        if (iVar10 != 0) {
          UnityEngine.Transform::get_lossyScale(afStack_178,iVar10,0);
          *(float *)(iVar2 + 0x18) = afStack_16c[0] / afStack_178[0];
          return;
        }
      }
LAB_0005dbe2:
      iVar2 = func_0x00e899f0();
      *(undefined1 *)(iVar2 + 0x34) = extraout_r1;
      return;
    }
  }
  return;
}



// void UITextList__Clear (UITextList_o* __this, const MethodInfo* method);
// RVA 0x595e8

void UITextList::Clear(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  uint uVar8;
  uint unaff_r5;
  int iVar9;
  int unaff_r6;
  undefined4 *unaff_r8;
  undefined4 *unaff_r10;
  undefined4 *puVar10;
  bool bVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined8 uVar12;
  float fVar13;
  undefined8 unaff_d8;
  ulonglong uVar14;
  float afStack_168 [3];
  float afStack_15c [3];
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined1 auStack_138 [4];
  float fStack_134;
  undefined1 auStack_12c [4];
  float fStack_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  uint uStack_c8;
  int iStack_c4;
  int iStack_c0;
  int ***pppiStack_bc;
  undefined4 uStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  undefined1 auStack_a8 [4];
  float fStack_a4;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined8 uStack_94;
  undefined4 *puStack_8c;
  undefined4 *puStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  int iStack_78;
  int **ppiStack_74;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  uint uStack_68;
  int iStack_64;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined4 *puStack_58;
  int iStack_54;
  undefined1 auStack_50 [4];
  float fStack_4c;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    func_0x00e97d5c(&iStack_14,0x17);
    (*(code *)*puStack_10)(iStack_14);
    UpdateVisibleText(param_1);
    return;
  }
  uVar1 = func_0x00e899f0();
  uStack_18 = 0x5d613;
  uVar8 = 0x141c370;
  uStack_68 = uVar1;
  piStack_1c = (int *)(auStack_50 + 0x48);
  if (cRam0141c370 == '\0') {
    uVar2 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar2;
    cRam0141c370 = '\x01';
  }
  uVar14 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(uVar1 + 0x14),0,0);
  if ((int)uVar14 != 1) {
    return;
  }
  uVar14 = uVar14 & 0xffffffff00000000;
  if (*(int *)(uVar1 + 0x14) != 0) {
    uVar14 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(uVar1 + 0x14) + 0x70),0,0)
    ;
    if ((int)uVar14 != 1) {
      return;
    }
    fVar13 = *(float *)(uVar1 + 0x1c);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar13);
    if (fVar13 <= 0.0) {
      puVar4 = (undefined4 *)&UNK_000186a0;
LAB_0005d6e0:
      puStack_58 = puVar4;
      uVar5 = UnityEngine.Mathf::RoundToInt(0,*(undefined4 *)(uVar1 + 0x30),0);
      uVar2 = extraout_s0;
      if (*(int *)(uVar1 + 0x38) < (int)(uVar5 + (int)puVar4)) {
        uVar5 = UnityEngine.Mathf::Max(0,0,*(int *)(uVar1 + 0x38) - (int)puVar4,0);
        uVar12 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
        uVar2 = (undefined4)uVar12;
        *(undefined4 *)(uVar1 + 0x30) = uVar2;
      }
      if (*(int *)(uVar1 + 0x10) == 1) {
        uVar5 = UnityEngine.Mathf::Max(0,0,*(int *)(uVar1 + 0x38) - (int)(uVar5 + (int)puVar4),0);
        uVar2 = extraout_s0_00;
      }
      unaff_r5 = func_0x00e919f4(uVar2,*(undefined4 *)PTR_DAT_0127cca8);
      uVar14 = System.Text.StringBuilder::_ctor(unaff_r5,0);
      uVar8 = uVar5;
      if (*(int *)(uVar1 + 0x2c) != 0) {
        func_0x00e97d5c(&uStack_44,0x14);
        uVar14 = (*(code *)*puStack_40)(uStack_44);
        if (0 < (int)uVar14) {
          unaff_r6 = 0;
          iStack_54 = 0;
          puStack_60 = (undefined4 *)PTR_DAT_0127c910;
          puVar4 = (undefined4 *)PTR_DAT_0127c910;
          do {
            puStack_6c = (undefined4 *)uVar14;
            uVar8 = uVar5;
            uVar14 = CONCAT44((int)(uVar14 >> 0x20),puVar4);
            if (*(int *)(uVar1 + 0x2c) == 0) goto LAB_0005d868;
            func_0x00e97d5c(&uStack_44,0x1f);
            uVar14 = (*(code *)*puStack_40)(uStack_44,unaff_r6);
            puVar4 = (undefined4 *)uVar14;
            if ((puVar4 == (undefined4 *)0x0) || (uVar14 = CONCAT44(uVar5,puVar4), puVar4[3] == 0))
            goto LAB_0005d868;
            unaff_r8 = *(undefined4 **)(puVar4[3] + 0xc);
            iStack_64 = unaff_r6;
            puStack_5c = unaff_r8;
            if (0 < (int)unaff_r8) {
              uVar8 = 0;
              do {
                unaff_r6 = puVar4[3];
                uVar14 = CONCAT44(uVar5,puVar4);
                if (unaff_r6 == 0) goto LAB_0005d868;
                puVar10 = unaff_r10;
                if (*(uint *)(unaff_r6 + 0xc) <= uVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  puVar10 = puVar4;
                  uVar1 = unaff_r5;
                }
                unaff_r10 = puStack_58;
                if ((int)uVar5 < 1) {
                  unaff_r8 = puVar4;
                  uVar1 = uVar5;
                  uVar14 = CONCAT44(uVar5,puVar4);
                  if (unaff_r5 == 0) goto LAB_0005d868;
                  uVar2 = *(undefined4 *)(unaff_r6 + uVar8 * 4 + 0x10);
                  iVar3 = System.Text.StringBuilder::get_Length(unaff_r5,0);
                  if (0 < iVar3) {
                    System.Text.StringBuilder::Append(unaff_r5,*puStack_60,0);
                  }
                  System.Text.StringBuilder::Append(unaff_r5,uVar2,0);
                  iStack_54 = iStack_54 + 1;
                  unaff_r8 = puStack_5c;
                  if ((int)unaff_r10 <= iStack_54) break;
                }
                else {
                  uVar5 = uVar5 - 1;
                  unaff_r10 = puVar10;
                }
                uVar8 = uVar8 + 1;
              } while ((int)uVar8 < (int)unaff_r8);
            }
            uVar14 = CONCAT44(iStack_54,puStack_6c);
            bVar11 = SBORROW4(iStack_54,(int)puStack_58);
            iVar3 = iStack_54 - (int)puStack_58;
            puVar4 = puStack_58;
            unaff_r6 = iStack_64;
            if (iStack_54 < (int)puStack_58) {
              unaff_r6 = iStack_64 + 1;
              bVar11 = SBORROW4(unaff_r6,(int)puStack_6c);
              iVar3 = unaff_r6 - (int)puStack_6c;
              puVar4 = puStack_6c;
            }
            uVar8 = uVar5;
            uVar1 = uStack_68;
          } while (iVar3 < 0 != bVar11);
        }
        puStack_6c = (undefined4 *)uVar14;
        uVar14 = uVar14 & 0xffffffff00000000;
        if (unaff_r5 != 0) {
          iVar3 = *(int *)(uVar1 + 0x14);
          uVar2 = System.Text.StringBuilder::ToString(unaff_r5,0);
          unaff_r5 = 0;
          uVar14 = CONCAT44(uVar2,uVar2);
          if (iVar3 != 0) {
            UILabel::set_text(iVar3);
            return;
          }
        }
      }
    }
    else {
      uVar14 = uVar14 & 0xffffffff00000000;
      if (*(int *)(uVar1 + 0x14) != 0) {
        iVar3 = UIWidget::get_cachedTransform(*(int *)(uVar1 + 0x14),0);
        uVar14 = 0;
        if (iVar3 != 0) {
          UnityEngine.Transform::get_localScale(auStack_50,iVar3,0);
          puVar4 = (undefined4 *)UnityEngine.Mathf::FloorToInt(0,fVar13 / fStack_4c,0);
          goto LAB_0005d6e0;
        }
      }
    }
  }
LAB_0005d868:
  uVar12 = func_0x00e899f0((int)uVar14,(int)(uVar14 >> 0x20));
  iVar9 = (int)((ulonglong)uVar12 >> 0x20);
  iVar3 = (int)uVar12;
  uStack_70 = 0x5d86d;
  uVar5 = 0x141c368;
  uStack_94 = unaff_d8;
  puStack_8c = unaff_r8;
  puStack_88 = unaff_r10;
  uStack_84 = uVar1;
  uStack_80 = uVar8;
  uStack_7c = unaff_r5;
  iStack_78 = unaff_r6;
  ppiStack_74 = &piStack_1c;
  if (cRam0141c368 == '\0') {
    uVar2 = func_0x00e8e7f8(0xbe);
    *(undefined4 *)PTR_DAT_0127cc18 = uVar2;
    cRam0141c368 = '\x01';
  }
  if (*(int *)(iVar3 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_9c,0x14);
    iVar6 = (*(code *)*puStack_98)(uStack_9c);
    if (iVar6 < *(int *)(iVar3 + 0x20)) {
      unaff_r6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc18);
      System.Object::_ctor(unaff_r6,0);
      iVar6 = extraout_r2;
LAB_0005d926:
      if (unaff_r6 != 0) {
        *(int *)(unaff_r6 + 8) = iVar9;
        iVar6 = *(int *)(iVar3 + 0x2c);
      }
      if (unaff_r6 != 0 && iVar6 != 0) {
        func_0x00e97d5c(&uStack_9c,0x16);
        (*(code *)*puStack_98)(uStack_9c,unaff_r6);
        iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x14),0,0);
        if (iVar6 != 1) {
LAB_0005da36:
          UpdateVisibleText(iVar3);
          return;
        }
        if (*(int *)(iVar3 + 0x14) != 0) {
          iVar6 = UnityEngine.Object::op_Inequality
                            (0,*(undefined4 *)(*(int *)(iVar3 + 0x14) + 0x70),0,0);
          if (iVar6 != 1) goto LAB_0005da36;
          iVar6 = *(int *)(iVar3 + 0x14);
          if (iVar6 != 0) {
            fVar13 = *(float *)(iVar3 + 0x18);
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar13);
            unaff_r10 = *(undefined4 **)(unaff_r6 + 8);
            iVar9 = *(int *)(iVar6 + 0x70);
            iVar6 = UnityEngine.Component::get_transform(iVar6,0);
            if (iVar6 != 0) {
              UnityEngine.Transform::get_localScale(auStack_a8,iVar6,0);
              iVar6 = *(int *)(iVar3 + 0x14);
              if (iVar6 != 0 && iVar9 != 0) {
                uVar5 = (uint)*(byte *)(iVar6 + 0x7c);
                uStack_b0 = *(undefined4 *)(iVar6 + 0x9c);
                uStack_b4 = uVar5;
                iVar6 = UIFont::WrapText(iVar9,unaff_r10,fVar13 / fStack_a4,
                                         *(undefined4 *)(iVar6 + 0x80));
                if (iVar6 != 0) {
                  uVar5 = 0;
                  uVar2 = System.String::Split(iVar6,*(undefined4 *)(iVar3 + 0x28),0);
                  *(undefined4 *)(unaff_r6 + 0xc) = uVar2;
                  *(undefined4 *)(iVar3 + 0x38) = 0;
                  if (*(int *)(iVar3 + 0x2c) != 0) {
                    func_0x00e97d5c(&uStack_9c,0x14);
                    iVar9 = (*(code *)*puStack_98)(uStack_9c);
                    if (0 < iVar9) {
                      uVar5 = *(uint *)(iVar3 + 0x38);
                      unaff_r10 = &uStack_9c;
                      unaff_r6 = 0;
                      do {
                        if (*(int *)(iVar3 + 0x2c) == 0) goto LAB_0005da4e;
                        func_0x00e97d5c(unaff_r10,0x1f);
                        iVar7 = (*(code *)*puStack_98)(uStack_9c,unaff_r6);
                        iVar6 = 0;
                        if (iVar7 != 0) {
                          iVar6 = *(int *)(iVar7 + 0xc);
                        }
                        if (iVar7 == 0 || iVar6 == 0) goto LAB_0005da4e;
                        unaff_r6 = unaff_r6 + 1;
                        uVar5 = uVar5 + *(int *)(iVar6 + 0xc);
                        *(uint *)(iVar3 + 0x38) = uVar5;
                      } while (unaff_r6 < iVar9);
                    }
                    goto LAB_0005da36;
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (*(int *)(iVar3 + 0x2c) != 0) {
      func_0x00e97d5c(&uStack_9c,0x1f);
      unaff_r6 = (*(code *)*puStack_98)(uStack_9c,0);
      if (*(int *)(iVar3 + 0x2c) != 0) {
        func_0x00e97d5c(&uStack_9c,0x1e);
        (*(code *)*puStack_98)(uStack_9c,0);
        iVar6 = extraout_r2_00;
        goto LAB_0005d926;
      }
    }
  }
LAB_0005da4e:
  iVar3 = func_0x00e899f0();
  uStack_b8 = 0x5da53;
  uStack_d0 = 1;
  uStack_d8 = unaff_d8;
  puStack_cc = unaff_r10;
  uStack_c8 = uVar5;
  iStack_c4 = iVar9;
  iStack_c0 = unaff_r6;
  pppiStack_bc = &ppiStack_74;
  if (cRam0141c36c == '\0') {
    uVar2 = func_0x00e8e864(0x800000e1);
    *(undefined4 *)PTR_DAT_0127ca68 = uVar2;
    cRam0141c36c = '\x01';
  }
  uStack_104 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_f0 = 0;
  uStack_108 = 0;
  uStack_e0 = 0;
  uStack_f8 = 0;
  uStack_ec = uStack_104;
  uStack_e8 = uStack_100;
  uStack_e4 = uStack_fc;
  iVar9 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar3 + 0x14),0,0);
  if (iVar9 == 0) {
    uVar2 = *(undefined4 *)(iVar3 + 0x14);
  }
  else {
    uVar2 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                      (iVar3,*(undefined4 *)PTR_DAT_0127ca68);
    *(undefined4 *)(iVar3 + 0x14) = uVar2;
  }
  iVar9 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
  if (iVar9 == 1) {
    iVar9 = *(int *)(iVar3 + 0x14);
    if (iVar9 == 0) goto LAB_0005dbe2;
    if (*(int *)(iVar9 + 0x78) != 0) {
      *(undefined4 *)(iVar9 + 0x78) = 0;
      *(undefined1 *)(iVar9 + 0x38) = 1;
      *(undefined1 *)(iVar9 + 0xb1) = 1;
    }
  }
  iVar9 = UnityEngine.Component::get_collider(iVar3,0);
  iVar6 = UnityEngine.Object::op_Inequality(0,iVar9,0,0);
  if (iVar6 == 1) {
    if (*(float *)(iVar3 + 0x1c) <= 0.0) {
      if (iVar9 == 0) goto LAB_0005dbe2;
      UnityEngine.Collider::get_bounds(&uStack_120,iVar9,0);
      uStack_f0 = uStack_120;
      uStack_ec = uStack_11c;
      uStack_e8 = uStack_118;
      uStack_e4 = uStack_114;
      uStack_e0 = uStack_110;
      UnityEngine.Bounds::get_size(auStack_12c,&uStack_f0,0);
      iVar6 = UnityEngine.Component::get_transform(iVar3,0);
      if (iVar6 == 0) goto LAB_0005dbe2;
      UnityEngine.Transform::get_lossyScale(auStack_138,iVar6,0);
      *(float *)(iVar3 + 0x1c) = fStack_128 / fStack_134;
    }
    if (*(float *)(iVar3 + 0x18) <= 0.0) {
      if (iVar9 != 0) {
        UnityEngine.Collider::get_bounds(&uStack_150,iVar9,0);
        uStack_108 = uStack_150;
        uStack_104 = uStack_14c;
        uStack_100 = uStack_148;
        uStack_fc = uStack_144;
        uStack_f8 = uStack_140;
        UnityEngine.Bounds::get_size(afStack_15c,&uStack_108,0);
        iVar9 = UnityEngine.Component::get_transform(iVar3,0);
        if (iVar9 != 0) {
          UnityEngine.Transform::get_lossyScale(afStack_168,iVar9,0);
          *(float *)(iVar3 + 0x18) = afStack_15c[0] / afStack_168[0];
          return;
        }
      }
LAB_0005dbe2:
      iVar3 = func_0x00e899f0();
      *(undefined1 *)(iVar3 + 0x34) = extraout_r1;
      return;
    }
  }
  return;
}



// void UITextList__UpdateVisibleText (UITextList_o* __this, const MethodInfo* method);
// RVA 0x59614

void UITextList::UpdateVisibleText(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  uint uVar7;
  uint unaff_r5;
  int iVar8;
  int unaff_r6;
  undefined4 *unaff_r8;
  undefined4 *unaff_r10;
  undefined4 *puVar9;
  bool bVar10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined8 uVar11;
  float fVar12;
  undefined8 unaff_d8;
  ulonglong uVar13;
  float afStack_154 [3];
  float afStack_148 [3];
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined8 uStack_12c;
  undefined1 auStack_124 [4];
  float fStack_120;
  undefined1 auStack_118 [4];
  float fStack_114;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined8 uStack_fc;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined8 uStack_e4;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined8 uStack_cc;
  undefined8 uStack_c4;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  uint uStack_b4;
  int iStack_b0;
  int iStack_ac;
  undefined1 **ppuStack_a8;
  undefined4 uStack_a4;
  uint uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_94 [4];
  float fStack_90;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined8 uStack_80;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  int iStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  uint uStack_54;
  int iStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  undefined1 auStack_3c [4];
  float fStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar7 = 0x141c370;
  uStack_54 = param_1;
  if (cRam0141c370 == '\0') {
    uVar1 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar1;
    cRam0141c370 = '\x01';
  }
  uVar13 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x14),0,0);
  if ((int)uVar13 != 1) {
    return;
  }
  uVar13 = uVar13 & 0xffffffff00000000;
  if (*(int *)(param_1 + 0x14) != 0) {
    uVar13 = UnityEngine.Object::op_Inequality
                       (0,*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x70),0,0);
    if ((int)uVar13 != 1) {
      return;
    }
    fVar12 = *(float *)(param_1 + 0x1c);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar12);
    if (fVar12 <= 0.0) {
      puVar3 = (undefined4 *)&UNK_000186a0;
LAB_0005d6e0:
      puStack_44 = puVar3;
      uVar4 = UnityEngine.Mathf::RoundToInt(0,*(undefined4 *)(param_1 + 0x30),0);
      uVar1 = extraout_s0;
      if (*(int *)(param_1 + 0x38) < (int)(uVar4 + (int)puVar3)) {
        uVar4 = UnityEngine.Mathf::Max(0,0,*(int *)(param_1 + 0x38) - (int)puVar3,0);
        uVar11 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        uVar1 = (undefined4)uVar11;
        *(undefined4 *)(param_1 + 0x30) = uVar1;
      }
      if (*(int *)(param_1 + 0x10) == 1) {
        uVar4 = UnityEngine.Mathf::Max(0,0,*(int *)(param_1 + 0x38) - (int)(uVar4 + (int)puVar3),0);
        uVar1 = extraout_s0_00;
      }
      unaff_r5 = func_0x00e919f4(uVar1,*(undefined4 *)PTR_DAT_0127cca8);
      uVar13 = System.Text.StringBuilder::_ctor(unaff_r5,0);
      uVar7 = uVar4;
      if (*(int *)(param_1 + 0x2c) != 0) {
        func_0x00e97d5c(&uStack_30,0x14);
        uVar13 = (*(code *)*uStack_2c)(uStack_30);
        if (0 < (int)uVar13) {
          unaff_r6 = 0;
          iStack_40 = 0;
          puStack_4c = (undefined4 *)PTR_DAT_0127c910;
          puVar3 = (undefined4 *)PTR_DAT_0127c910;
          do {
            puStack_58 = (undefined4 *)uVar13;
            uVar7 = uVar4;
            uVar13 = CONCAT44((int)(uVar13 >> 0x20),puVar3);
            if (*(int *)(param_1 + 0x2c) == 0) goto LAB_0005d868;
            func_0x00e97d5c(&uStack_30,0x1f);
            uVar13 = (*(code *)*uStack_2c)(uStack_30,unaff_r6);
            puVar3 = (undefined4 *)uVar13;
            if ((puVar3 == (undefined4 *)0x0) || (uVar13 = CONCAT44(uVar4,puVar3), puVar3[3] == 0))
            goto LAB_0005d868;
            unaff_r8 = *(undefined4 **)(puVar3[3] + 0xc);
            iStack_50 = unaff_r6;
            puStack_48 = unaff_r8;
            if (0 < (int)unaff_r8) {
              uVar7 = 0;
              do {
                unaff_r6 = puVar3[3];
                uVar13 = CONCAT44(uVar4,puVar3);
                if (unaff_r6 == 0) goto LAB_0005d868;
                puVar9 = unaff_r10;
                if (*(uint *)(unaff_r6 + 0xc) <= uVar7) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  puVar9 = puVar3;
                  param_1 = unaff_r5;
                }
                unaff_r10 = puStack_44;
                if ((int)uVar4 < 1) {
                  unaff_r8 = puVar3;
                  param_1 = uVar4;
                  uVar13 = CONCAT44(uVar4,puVar3);
                  if (unaff_r5 == 0) goto LAB_0005d868;
                  uVar1 = *(undefined4 *)(unaff_r6 + uVar7 * 4 + 0x10);
                  iVar2 = System.Text.StringBuilder::get_Length(unaff_r5,0);
                  if (0 < iVar2) {
                    System.Text.StringBuilder::Append(unaff_r5,*puStack_4c,0);
                  }
                  System.Text.StringBuilder::Append(unaff_r5,uVar1,0);
                  iStack_40 = iStack_40 + 1;
                  unaff_r8 = puStack_48;
                  if ((int)unaff_r10 <= iStack_40) break;
                }
                else {
                  uVar4 = uVar4 - 1;
                  unaff_r10 = puVar9;
                }
                uVar7 = uVar7 + 1;
              } while ((int)uVar7 < (int)unaff_r8);
            }
            uVar13 = CONCAT44(iStack_40,puStack_58);
            bVar10 = SBORROW4(iStack_40,(int)puStack_44);
            iVar2 = iStack_40 - (int)puStack_44;
            puVar3 = puStack_44;
            unaff_r6 = iStack_50;
            if (iStack_40 < (int)puStack_44) {
              unaff_r6 = iStack_50 + 1;
              bVar10 = SBORROW4(unaff_r6,(int)puStack_58);
              iVar2 = unaff_r6 - (int)puStack_58;
              puVar3 = puStack_58;
            }
            uVar7 = uVar4;
            param_1 = uStack_54;
          } while (iVar2 < 0 != bVar10);
        }
        puStack_58 = (undefined4 *)uVar13;
        uVar13 = uVar13 & 0xffffffff00000000;
        if (unaff_r5 != 0) {
          iVar2 = *(int *)(param_1 + 0x14);
          uVar1 = System.Text.StringBuilder::ToString(unaff_r5,0);
          unaff_r5 = 0;
          uVar13 = CONCAT44(uVar1,uVar1);
          if (iVar2 != 0) {
            UILabel::set_text(iVar2);
            return;
          }
        }
      }
    }
    else {
      uVar13 = uVar13 & 0xffffffff00000000;
      if (*(int *)(param_1 + 0x14) != 0) {
        iVar2 = UIWidget::get_cachedTransform(*(int *)(param_1 + 0x14),0);
        uVar13 = 0;
        if (iVar2 != 0) {
          UnityEngine.Transform::get_localScale(auStack_3c,iVar2,0);
          puVar3 = (undefined4 *)UnityEngine.Mathf::FloorToInt(0,fVar12 / fStack_38,0);
          goto LAB_0005d6e0;
        }
      }
    }
  }
LAB_0005d868:
  uVar11 = func_0x00e899f0((int)uVar13,(int)(uVar13 >> 0x20));
  iVar8 = (int)((ulonglong)uVar11 >> 0x20);
  iVar2 = (int)uVar11;
  uStack_5c = 0x5d86d;
  uVar4 = 0x141c368;
  uStack_80 = unaff_d8;
  puStack_78 = unaff_r8;
  puStack_74 = unaff_r10;
  uStack_70 = param_1;
  uStack_6c = uVar7;
  uStack_68 = unaff_r5;
  iStack_64 = unaff_r6;
  puStack_60 = auStack_3c + 0x34;
  if (cRam0141c368 == '\0') {
    uVar1 = func_0x00e8e7f8(0xbe);
    *(undefined4 *)PTR_DAT_0127cc18 = uVar1;
    cRam0141c368 = '\x01';
  }
  if (*(int *)(iVar2 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_88,0x14);
    iVar5 = (*(code *)*puStack_84)(uStack_88);
    if (iVar5 < *(int *)(iVar2 + 0x20)) {
      unaff_r6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc18);
      System.Object::_ctor(unaff_r6,0);
      iVar5 = extraout_r2;
LAB_0005d926:
      if (unaff_r6 != 0) {
        *(int *)(unaff_r6 + 8) = iVar8;
        iVar5 = *(int *)(iVar2 + 0x2c);
      }
      if (unaff_r6 != 0 && iVar5 != 0) {
        func_0x00e97d5c(&uStack_88,0x16);
        (*(code *)*puStack_84)(uStack_88,unaff_r6);
        iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x14),0,0);
        if (iVar5 != 1) {
LAB_0005da36:
          UpdateVisibleText(iVar2);
          return;
        }
        if (*(int *)(iVar2 + 0x14) != 0) {
          iVar5 = UnityEngine.Object::op_Inequality
                            (0,*(undefined4 *)(*(int *)(iVar2 + 0x14) + 0x70),0,0);
          if (iVar5 != 1) goto LAB_0005da36;
          iVar5 = *(int *)(iVar2 + 0x14);
          if (iVar5 != 0) {
            fVar12 = *(float *)(iVar2 + 0x18);
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar12);
            unaff_r10 = *(undefined4 **)(unaff_r6 + 8);
            iVar8 = *(int *)(iVar5 + 0x70);
            iVar5 = UnityEngine.Component::get_transform(iVar5,0);
            if (iVar5 != 0) {
              UnityEngine.Transform::get_localScale(auStack_94,iVar5,0);
              iVar5 = *(int *)(iVar2 + 0x14);
              if (iVar5 != 0 && iVar8 != 0) {
                uVar4 = (uint)*(byte *)(iVar5 + 0x7c);
                uStack_9c = *(undefined4 *)(iVar5 + 0x9c);
                uStack_a0 = uVar4;
                iVar5 = UIFont::WrapText(iVar8,unaff_r10,fVar12 / fStack_90,
                                         *(undefined4 *)(iVar5 + 0x80));
                if (iVar5 != 0) {
                  uVar4 = 0;
                  uVar1 = System.String::Split(iVar5,*(undefined4 *)(iVar2 + 0x28),0);
                  *(undefined4 *)(unaff_r6 + 0xc) = uVar1;
                  *(undefined4 *)(iVar2 + 0x38) = 0;
                  if (*(int *)(iVar2 + 0x2c) != 0) {
                    func_0x00e97d5c(&uStack_88,0x14);
                    iVar8 = (*(code *)*puStack_84)(uStack_88);
                    if (0 < iVar8) {
                      uVar4 = *(uint *)(iVar2 + 0x38);
                      unaff_r10 = &uStack_88;
                      unaff_r6 = 0;
                      do {
                        if (*(int *)(iVar2 + 0x2c) == 0) goto LAB_0005da4e;
                        func_0x00e97d5c(unaff_r10,0x1f);
                        iVar6 = (*(code *)*puStack_84)(uStack_88,unaff_r6);
                        iVar5 = 0;
                        if (iVar6 != 0) {
                          iVar5 = *(int *)(iVar6 + 0xc);
                        }
                        if (iVar6 == 0 || iVar5 == 0) goto LAB_0005da4e;
                        unaff_r6 = unaff_r6 + 1;
                        uVar4 = uVar4 + *(int *)(iVar5 + 0xc);
                        *(uint *)(iVar2 + 0x38) = uVar4;
                      } while (unaff_r6 < iVar8);
                    }
                    goto LAB_0005da36;
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (*(int *)(iVar2 + 0x2c) != 0) {
      func_0x00e97d5c(&uStack_88,0x1f);
      unaff_r6 = (*(code *)*puStack_84)(uStack_88,0);
      if (*(int *)(iVar2 + 0x2c) != 0) {
        func_0x00e97d5c(&uStack_88,0x1e);
        (*(code *)*puStack_84)(uStack_88,0);
        iVar5 = extraout_r2_00;
        goto LAB_0005d926;
      }
    }
  }
LAB_0005da4e:
  iVar2 = func_0x00e899f0();
  uStack_a4 = 0x5da53;
  uStack_bc = 1;
  uStack_c4 = unaff_d8;
  puStack_b8 = unaff_r10;
  uStack_b4 = uVar4;
  iStack_b0 = iVar8;
  iStack_ac = unaff_r6;
  ppuStack_a8 = &puStack_60;
  if (cRam0141c36c == '\0') {
    uVar1 = func_0x00e8e864(0x800000e1);
    *(undefined4 *)PTR_DAT_0127ca68 = uVar1;
    cRam0141c36c = '\x01';
  }
  uStack_f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  uStack_f4 = 0;
  uStack_cc = 0;
  uStack_e4 = 0;
  uStack_d8 = uStack_f0;
  uStack_d4 = uStack_ec;
  uStack_d0 = uStack_e8;
  iVar8 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar2 + 0x14),0,0);
  if (iVar8 == 0) {
    uVar1 = *(undefined4 *)(iVar2 + 0x14);
  }
  else {
    uVar1 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                      (iVar2,*(undefined4 *)PTR_DAT_0127ca68);
    *(undefined4 *)(iVar2 + 0x14) = uVar1;
  }
  iVar8 = UnityEngine.Object::op_Inequality(0,uVar1,0,0);
  if (iVar8 == 1) {
    iVar8 = *(int *)(iVar2 + 0x14);
    if (iVar8 == 0) goto LAB_0005dbe2;
    if (*(int *)(iVar8 + 0x78) != 0) {
      *(undefined4 *)(iVar8 + 0x78) = 0;
      *(undefined1 *)(iVar8 + 0x38) = 1;
      *(undefined1 *)(iVar8 + 0xb1) = 1;
    }
  }
  iVar8 = UnityEngine.Component::get_collider(iVar2,0);
  iVar5 = UnityEngine.Object::op_Inequality(0,iVar8,0,0);
  if (iVar5 == 1) {
    if (*(float *)(iVar2 + 0x1c) <= 0.0) {
      if (iVar8 == 0) goto LAB_0005dbe2;
      UnityEngine.Collider::get_bounds(&uStack_10c,iVar8,0);
      uStack_dc = uStack_10c;
      uStack_d8 = uStack_108;
      uStack_d4 = uStack_104;
      uStack_d0 = uStack_100;
      uStack_cc = uStack_fc;
      UnityEngine.Bounds::get_size(auStack_118,&uStack_dc,0);
      iVar5 = UnityEngine.Component::get_transform(iVar2,0);
      if (iVar5 == 0) goto LAB_0005dbe2;
      UnityEngine.Transform::get_lossyScale(auStack_124,iVar5,0);
      *(float *)(iVar2 + 0x1c) = fStack_114 / fStack_120;
    }
    if (*(float *)(iVar2 + 0x18) <= 0.0) {
      if (iVar8 != 0) {
        UnityEngine.Collider::get_bounds(&uStack_13c,iVar8,0);
        uStack_f4 = uStack_13c;
        uStack_f0 = uStack_138;
        uStack_ec = uStack_134;
        uStack_e8 = uStack_130;
        uStack_e4 = uStack_12c;
        UnityEngine.Bounds::get_size(afStack_148,&uStack_f4,0);
        iVar8 = UnityEngine.Component::get_transform(iVar2,0);
        if (iVar8 != 0) {
          UnityEngine.Transform::get_lossyScale(afStack_154,iVar8,0);
          *(float *)(iVar2 + 0x18) = afStack_148[0] / afStack_154[0];
          return;
        }
      }
LAB_0005dbe2:
      iVar2 = func_0x00e899f0();
      *(undefined1 *)(iVar2 + 0x34) = extraout_r1;
      return;
    }
  }
  return;
}



// void UITextList__Add (UITextList_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x5986c

void UITextList::Add(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  uint uVar5;
  int unaff_r6;
  undefined4 *unaff_r10;
  float fVar6;
  undefined8 unaff_d8;
  float afStack_fc [3];
  float afStack_f0 [3];
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined8 uStack_d4;
  undefined1 auStack_cc [4];
  float fStack_c8;
  undefined1 auStack_c0 [4];
  float fStack_bc;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined8 uStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined8 uStack_74;
  undefined8 uStack_6c;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  uint uStack_5c;
  int iStack_58;
  int iStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_3c [4];
  float fStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar5 = 0x141c368;
  if (cRam0141c368 == '\0') {
    uVar1 = func_0x00e8e7f8(0xbe);
    *(undefined4 *)PTR_DAT_0127cc18 = uVar1;
    cRam0141c368 = '\x01';
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_30,0x14);
    iVar2 = (*(code *)*uStack_2c)(uStack_30);
    if (iVar2 < *(int *)(param_1 + 0x20)) {
      unaff_r6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc18);
      System.Object::_ctor(unaff_r6,0);
      iVar2 = extraout_r2;
LAB_0005d926:
      if (unaff_r6 != 0) {
        *(int *)(unaff_r6 + 8) = param_2;
        iVar2 = *(int *)(param_1 + 0x2c);
      }
      if (unaff_r6 != 0 && iVar2 != 0) {
        func_0x00e97d5c(&uStack_30,0x16);
        (*(code *)*uStack_2c)(uStack_30,unaff_r6);
        iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x14),0,0);
        if (iVar2 != 1) {
LAB_0005da36:
          UpdateVisibleText(param_1);
          return;
        }
        if (*(int *)(param_1 + 0x14) != 0) {
          iVar2 = UnityEngine.Object::op_Inequality
                            (0,*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x70),0,0);
          if (iVar2 != 1) goto LAB_0005da36;
          iVar2 = *(int *)(param_1 + 0x14);
          if (iVar2 != 0) {
            fVar6 = *(float *)(param_1 + 0x18);
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar6);
            unaff_r10 = *(undefined4 **)(unaff_r6 + 8);
            param_2 = *(int *)(iVar2 + 0x70);
            iVar2 = UnityEngine.Component::get_transform(iVar2,0);
            if (iVar2 != 0) {
              UnityEngine.Transform::get_localScale(auStack_3c,iVar2,0);
              iVar2 = *(int *)(param_1 + 0x14);
              if (iVar2 != 0 && param_2 != 0) {
                uVar5 = (uint)*(byte *)(iVar2 + 0x7c);
                uStack_44 = *(undefined4 *)(iVar2 + 0x9c);
                uStack_48 = uVar5;
                iVar2 = UIFont::WrapText(param_2,unaff_r10,fVar6 / fStack_38,
                                         *(undefined4 *)(iVar2 + 0x80));
                if (iVar2 != 0) {
                  uVar5 = 0;
                  uVar1 = System.String::Split(iVar2,*(undefined4 *)(param_1 + 0x28),0);
                  *(undefined4 *)(unaff_r6 + 0xc) = uVar1;
                  *(undefined4 *)(param_1 + 0x38) = 0;
                  if (*(int *)(param_1 + 0x2c) != 0) {
                    func_0x00e97d5c(&uStack_30,0x14);
                    param_2 = (*(code *)*uStack_2c)(uStack_30);
                    if (0 < param_2) {
                      uVar5 = *(uint *)(param_1 + 0x38);
                      unaff_r10 = &uStack_30;
                      unaff_r6 = 0;
                      do {
                        if (*(int *)(param_1 + 0x2c) == 0) goto LAB_0005da4e;
                        func_0x00e97d5c(unaff_r10,0x1f);
                        iVar3 = (*(code *)*uStack_2c)(uStack_30,unaff_r6);
                        iVar2 = 0;
                        if (iVar3 != 0) {
                          iVar2 = *(int *)(iVar3 + 0xc);
                        }
                        if (iVar3 == 0 || iVar2 == 0) goto LAB_0005da4e;
                        unaff_r6 = unaff_r6 + 1;
                        uVar5 = uVar5 + *(int *)(iVar2 + 0xc);
                        *(uint *)(param_1 + 0x38) = uVar5;
                      } while (unaff_r6 < param_2);
                    }
                    goto LAB_0005da36;
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (*(int *)(param_1 + 0x2c) != 0) {
      func_0x00e97d5c(&uStack_30,0x1f);
      unaff_r6 = (*(code *)*uStack_2c)(uStack_30,0);
      if (*(int *)(param_1 + 0x2c) != 0) {
        func_0x00e97d5c(&uStack_30,0x1e);
        (*(code *)*uStack_2c)(uStack_30,0);
        iVar2 = extraout_r2_00;
        goto LAB_0005d926;
      }
    }
  }
LAB_0005da4e:
  iVar2 = func_0x00e899f0();
  uStack_4c = 0x5da53;
  uStack_64 = 1;
  uStack_6c = unaff_d8;
  puStack_60 = unaff_r10;
  uStack_5c = uVar5;
  iStack_58 = param_2;
  iStack_54 = unaff_r6;
  puStack_50 = auStack_3c + 0x34;
  if (cRam0141c36c == '\0') {
    uVar1 = func_0x00e8e864(0x800000e1);
    *(undefined4 *)PTR_DAT_0127ca68 = uVar1;
    cRam0141c36c = '\x01';
  }
  uStack_98 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_94 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_84 = 0;
  uStack_9c = 0;
  uStack_74 = 0;
  uStack_8c = 0;
  uStack_80 = uStack_98;
  uStack_7c = uStack_94;
  uStack_78 = uStack_90;
  iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar2 + 0x14),0,0);
  if (iVar3 == 0) {
    uVar1 = *(undefined4 *)(iVar2 + 0x14);
  }
  else {
    uVar1 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                      (iVar2,*(undefined4 *)PTR_DAT_0127ca68);
    *(undefined4 *)(iVar2 + 0x14) = uVar1;
  }
  iVar3 = UnityEngine.Object::op_Inequality(0,uVar1,0,0);
  if (iVar3 == 1) {
    iVar3 = *(int *)(iVar2 + 0x14);
    if (iVar3 == 0) goto LAB_0005dbe2;
    if (*(int *)(iVar3 + 0x78) != 0) {
      *(undefined4 *)(iVar3 + 0x78) = 0;
      *(undefined1 *)(iVar3 + 0x38) = 1;
      *(undefined1 *)(iVar3 + 0xb1) = 1;
    }
  }
  iVar3 = UnityEngine.Component::get_collider(iVar2,0);
  iVar4 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
  if (iVar4 == 1) {
    if (*(float *)(iVar2 + 0x1c) <= 0.0) {
      if (iVar3 == 0) goto LAB_0005dbe2;
      UnityEngine.Collider::get_bounds(&uStack_b4,iVar3,0);
      uStack_84 = uStack_b4;
      uStack_80 = uStack_b0;
      uStack_7c = uStack_ac;
      uStack_78 = uStack_a8;
      uStack_74 = uStack_a4;
      UnityEngine.Bounds::get_size(auStack_c0,&uStack_84,0);
      iVar4 = UnityEngine.Component::get_transform(iVar2,0);
      if (iVar4 == 0) goto LAB_0005dbe2;
      UnityEngine.Transform::get_lossyScale(auStack_cc,iVar4,0);
      *(float *)(iVar2 + 0x1c) = fStack_bc / fStack_c8;
    }
    if (*(float *)(iVar2 + 0x18) <= 0.0) {
      if (iVar3 != 0) {
        UnityEngine.Collider::get_bounds(&uStack_e4,iVar3,0);
        uStack_9c = uStack_e4;
        uStack_98 = uStack_e0;
        uStack_94 = uStack_dc;
        uStack_90 = uStack_d8;
        uStack_8c = uStack_d4;
        UnityEngine.Bounds::get_size(afStack_f0,&uStack_9c,0);
        iVar3 = UnityEngine.Component::get_transform(iVar2,0);
        if (iVar3 != 0) {
          UnityEngine.Transform::get_lossyScale(afStack_fc,iVar3,0);
          *(float *)(iVar2 + 0x18) = afStack_f0[0] / afStack_fc[0];
          return;
        }
      }
LAB_0005dbe2:
      iVar2 = func_0x00e899f0();
      *(undefined1 *)(iVar2 + 0x34) = extraout_r1;
      return;
    }
  }
  return;
}



// void UITextList__Add (UITextList_o* __this, System_String_o* text, bool updateVisible, const MethodInfo* method);
// RVA 0x59874

void UITextList::Add(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  uint uVar5;
  int unaff_r6;
  undefined4 *unaff_r10;
  float fVar6;
  undefined8 unaff_d8;
  float afStack_fc [3];
  float afStack_f0 [3];
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined8 uStack_d4;
  undefined1 auStack_cc [4];
  float fStack_c8;
  undefined1 auStack_c0 [4];
  float fStack_bc;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined8 uStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined8 uStack_74;
  undefined8 uStack_6c;
  int iStack_64;
  undefined4 *puStack_60;
  uint uStack_5c;
  int iStack_58;
  int iStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_3c [4];
  float fStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar5 = 0x141c368;
  if (cRam0141c368 == '\0') {
    uVar1 = func_0x00e8e7f8(0xbe);
    *(undefined4 *)PTR_DAT_0127cc18 = uVar1;
    cRam0141c368 = '\x01';
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_30,0x14);
    iVar2 = (*(code *)*uStack_2c)(uStack_30);
    if (iVar2 < *(int *)(param_1 + 0x20)) {
      unaff_r6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc18);
      System.Object::_ctor(unaff_r6,0);
      iVar2 = extraout_r2;
LAB_0005d926:
      if (unaff_r6 != 0) {
        *(int *)(unaff_r6 + 8) = param_2;
        iVar2 = *(int *)(param_1 + 0x2c);
      }
      if (unaff_r6 != 0 && iVar2 != 0) {
        func_0x00e97d5c(&uStack_30,0x16);
        (*(code *)*uStack_2c)(uStack_30,unaff_r6);
        iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x14),0,0);
        if (iVar2 != 1) {
LAB_0005da36:
          if (param_3 == 1) {
            UpdateVisibleText(param_1);
          }
          return;
        }
        if (*(int *)(param_1 + 0x14) != 0) {
          iVar2 = UnityEngine.Object::op_Inequality
                            (0,*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x70),0,0);
          if (iVar2 != 1) goto LAB_0005da36;
          iVar2 = *(int *)(param_1 + 0x14);
          if (iVar2 != 0) {
            fVar6 = *(float *)(param_1 + 0x18);
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar6);
            unaff_r10 = *(undefined4 **)(unaff_r6 + 8);
            param_2 = *(int *)(iVar2 + 0x70);
            iVar2 = UnityEngine.Component::get_transform(iVar2,0);
            if (iVar2 != 0) {
              UnityEngine.Transform::get_localScale(auStack_3c,iVar2,0);
              iVar2 = *(int *)(param_1 + 0x14);
              if (iVar2 != 0 && param_2 != 0) {
                uVar5 = (uint)*(byte *)(iVar2 + 0x7c);
                uStack_44 = *(undefined4 *)(iVar2 + 0x9c);
                uStack_48 = uVar5;
                iVar2 = UIFont::WrapText(param_2,unaff_r10,fVar6 / fStack_38,
                                         *(undefined4 *)(iVar2 + 0x80));
                if (iVar2 != 0) {
                  uVar5 = 0;
                  uVar1 = System.String::Split(iVar2,*(undefined4 *)(param_1 + 0x28),0);
                  *(undefined4 *)(unaff_r6 + 0xc) = uVar1;
                  *(undefined4 *)(param_1 + 0x38) = 0;
                  if (*(int *)(param_1 + 0x2c) != 0) {
                    func_0x00e97d5c(&uStack_30,0x14);
                    param_2 = (*(code *)*uStack_2c)(uStack_30);
                    if (0 < param_2) {
                      uVar5 = *(uint *)(param_1 + 0x38);
                      unaff_r10 = &uStack_30;
                      unaff_r6 = 0;
                      do {
                        if (*(int *)(param_1 + 0x2c) == 0) goto LAB_0005da4e;
                        func_0x00e97d5c(unaff_r10,0x1f);
                        iVar3 = (*(code *)*uStack_2c)(uStack_30,unaff_r6);
                        iVar2 = 0;
                        if (iVar3 != 0) {
                          iVar2 = *(int *)(iVar3 + 0xc);
                        }
                        if (iVar3 == 0 || iVar2 == 0) goto LAB_0005da4e;
                        unaff_r6 = unaff_r6 + 1;
                        uVar5 = uVar5 + *(int *)(iVar2 + 0xc);
                        *(uint *)(param_1 + 0x38) = uVar5;
                      } while (unaff_r6 < param_2);
                    }
                    goto LAB_0005da36;
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (*(int *)(param_1 + 0x2c) != 0) {
      func_0x00e97d5c(&uStack_30,0x1f);
      unaff_r6 = (*(code *)*uStack_2c)(uStack_30,0);
      if (*(int *)(param_1 + 0x2c) != 0) {
        func_0x00e97d5c(&uStack_30,0x1e);
        (*(code *)*uStack_2c)(uStack_30,0);
        iVar2 = extraout_r2_00;
        goto LAB_0005d926;
      }
    }
  }
LAB_0005da4e:
  iVar2 = func_0x00e899f0();
  uStack_4c = 0x5da53;
  uStack_6c = unaff_d8;
  iStack_64 = param_3;
  puStack_60 = unaff_r10;
  uStack_5c = uVar5;
  iStack_58 = param_2;
  iStack_54 = unaff_r6;
  puStack_50 = auStack_3c + 0x34;
  if (cRam0141c36c == '\0') {
    uVar1 = func_0x00e8e864(0x800000e1);
    *(undefined4 *)PTR_DAT_0127ca68 = uVar1;
    cRam0141c36c = '\x01';
  }
  uStack_98 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_94 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_84 = 0;
  uStack_9c = 0;
  uStack_74 = 0;
  uStack_8c = 0;
  uStack_80 = uStack_98;
  uStack_7c = uStack_94;
  uStack_78 = uStack_90;
  iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar2 + 0x14),0,0);
  if (iVar3 == 0) {
    uVar1 = *(undefined4 *)(iVar2 + 0x14);
  }
  else {
    uVar1 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                      (iVar2,*(undefined4 *)PTR_DAT_0127ca68);
    *(undefined4 *)(iVar2 + 0x14) = uVar1;
  }
  iVar3 = UnityEngine.Object::op_Inequality(0,uVar1,0,0);
  if (iVar3 == 1) {
    iVar3 = *(int *)(iVar2 + 0x14);
    if (iVar3 == 0) goto LAB_0005dbe2;
    if (*(int *)(iVar3 + 0x78) != 0) {
      *(undefined4 *)(iVar3 + 0x78) = 0;
      *(undefined1 *)(iVar3 + 0x38) = 1;
      *(undefined1 *)(iVar3 + 0xb1) = 1;
    }
  }
  iVar3 = UnityEngine.Component::get_collider(iVar2,0);
  iVar4 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
  if (iVar4 == 1) {
    if (*(float *)(iVar2 + 0x1c) <= 0.0) {
      if (iVar3 == 0) goto LAB_0005dbe2;
      UnityEngine.Collider::get_bounds(&uStack_b4,iVar3,0);
      uStack_84 = uStack_b4;
      uStack_80 = uStack_b0;
      uStack_7c = uStack_ac;
      uStack_78 = uStack_a8;
      uStack_74 = uStack_a4;
      UnityEngine.Bounds::get_size(auStack_c0,&uStack_84,0);
      iVar4 = UnityEngine.Component::get_transform(iVar2,0);
      if (iVar4 == 0) goto LAB_0005dbe2;
      UnityEngine.Transform::get_lossyScale(auStack_cc,iVar4,0);
      *(float *)(iVar2 + 0x1c) = fStack_bc / fStack_c8;
    }
    if (*(float *)(iVar2 + 0x18) <= 0.0) {
      if (iVar3 != 0) {
        UnityEngine.Collider::get_bounds(&uStack_e4,iVar3,0);
        uStack_9c = uStack_e4;
        uStack_98 = uStack_e0;
        uStack_94 = uStack_dc;
        uStack_90 = uStack_d8;
        uStack_8c = uStack_d4;
        UnityEngine.Bounds::get_size(afStack_f0,&uStack_9c,0);
        iVar3 = UnityEngine.Component::get_transform(iVar2,0);
        if (iVar3 != 0) {
          UnityEngine.Transform::get_lossyScale(afStack_fc,iVar3,0);
          *(float *)(iVar2 + 0x18) = afStack_f0[0] / afStack_fc[0];
          return;
        }
      }
LAB_0005dbe2:
      iVar2 = func_0x00e899f0();
      *(undefined1 *)(iVar2 + 0x34) = extraout_r1;
      return;
    }
  }
  return;
}



// void UITextList__Awake (UITextList_o* __this, const MethodInfo* method);
// RVA 0x59a54

void UITextList::Awake(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 extraout_r1;
  float afStack_b4 [3];
  float afStack_a8 [3];
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined8 uStack_8c;
  undefined1 auStack_84 [4];
  float fStack_80;
  undefined1 auStack_78 [4];
  float fStack_74;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined8 uStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  
  if (cRam0141c36c == '\0') {
    uVar1 = func_0x00e8e864(0x800000e1);
    *(undefined4 *)PTR_DAT_0127ca68 = uVar1;
    cRam0141c36c = '\x01';
  }
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_3c = 0;
  uStack_54 = 0;
  uStack_2c = 0;
  uStack_44 = 0;
  uStack_38 = uStack_50;
  uStack_34 = uStack_4c;
  uStack_30 = uStack_48;
  iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x14),0,0);
  if (iVar2 == 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x14);
  }
  else {
    uVar1 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                      (param_1,*(undefined4 *)PTR_DAT_0127ca68);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
  }
  iVar2 = UnityEngine.Object::op_Inequality(0,uVar1,0,0);
  if (iVar2 == 1) {
    iVar2 = *(int *)(param_1 + 0x14);
    if (iVar2 == 0) goto LAB_0005dbe2;
    if (*(int *)(iVar2 + 0x78) != 0) {
      *(undefined4 *)(iVar2 + 0x78) = 0;
      *(undefined1 *)(iVar2 + 0x38) = 1;
      *(undefined1 *)(iVar2 + 0xb1) = 1;
    }
  }
  iVar2 = UnityEngine.Component::get_collider(param_1,0);
  iVar3 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
  if (iVar3 == 1) {
    if (*(float *)(param_1 + 0x1c) <= 0.0) {
      if (iVar2 == 0) goto LAB_0005dbe2;
      UnityEngine.Collider::get_bounds(&uStack_6c,iVar2,0);
      uStack_3c = uStack_6c;
      uStack_38 = uStack_68;
      uStack_34 = uStack_64;
      uStack_30 = uStack_60;
      uStack_2c = uStack_5c;
      UnityEngine.Bounds::get_size(auStack_78,&uStack_3c,0);
      iVar3 = UnityEngine.Component::get_transform(param_1,0);
      if (iVar3 == 0) goto LAB_0005dbe2;
      UnityEngine.Transform::get_lossyScale(auStack_84,iVar3,0);
      *(float *)(param_1 + 0x1c) = fStack_74 / fStack_80;
    }
    if (*(float *)(param_1 + 0x18) <= 0.0) {
      if (iVar2 != 0) {
        UnityEngine.Collider::get_bounds(&uStack_9c,iVar2,0);
        uStack_54 = uStack_9c;
        uStack_50 = uStack_98;
        uStack_4c = uStack_94;
        uStack_48 = uStack_90;
        uStack_44 = uStack_8c;
        UnityEngine.Bounds::get_size(afStack_a8,&uStack_54,0);
        iVar2 = UnityEngine.Component::get_transform(param_1,0);
        if (iVar2 != 0) {
          UnityEngine.Transform::get_lossyScale(afStack_b4,iVar2,0);
          *(float *)(param_1 + 0x18) = afStack_a8[0] / afStack_b4[0];
          return;
        }
      }
LAB_0005dbe2:
      iVar2 = func_0x00e899f0();
      *(undefined1 *)(iVar2 + 0x34) = extraout_r1;
      return;
    }
  }
  return;
}



// void UITextList__OnSelect (UITextList_o* __this, bool selected, const MethodInfo* method);
// RVA 0x59be8

void UITextList::OnSelect(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x34) = param_2;
  return;
}



// void UITextList__OnScroll (UITextList_o* __this, float val, const MethodInfo* method);
// RVA 0x59bf0

void UITextList::OnScroll(uint param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  uint uVar8;
  int iVar9;
  uint unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r8;
  undefined4 *puVar10;
  undefined4 *unaff_r10;
  bool bVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar12;
  undefined8 unaff_d8;
  undefined8 uVar13;
  ulonglong uVar14;
  float afStack_154 [3];
  float afStack_148 [3];
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined8 uStack_12c;
  undefined1 auStack_124 [4];
  float fStack_120;
  undefined1 auStack_118 [4];
  float fStack_114;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined8 uStack_fc;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined8 uStack_e4;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined8 uStack_cc;
  undefined8 uStack_c4;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  uint uStack_b4;
  int iStack_b0;
  int iStack_ac;
  undefined1 **ppuStack_a8;
  undefined4 uStack_a4;
  uint uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_94 [4];
  float fStack_90;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined8 uStack_80;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  int iStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  uint uStack_54;
  int iStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  undefined1 auStack_3c [4];
  float fStack_38;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  bVar11 = *(char *)(param_1 + 0x34) != '\0';
  cVar1 = '\0';
  if (bVar11) {
    cVar1 = *(char *)(param_1 + 0x24);
  }
  if (!bVar11 || cVar1 == '\0') {
    return;
  }
  uVar13 = 0xc1200000c1200000;
  if (*(int *)(param_1 + 0x10) == 1) {
    uVar13 = 0xc120000041200000;
  }
  uVar13 = FloatVectorMult(uVar13,CONCAT44(param_2,param_2),2,0x20);
  uVar13 = FloatVectorAdd(CONCAT44(0x41200000,*(undefined4 *)(param_1 + 0x30)),uVar13,2);
  uVar7 = UnityEngine.Mathf::Max(0,0,(int)uVar13,0);
  *(undefined4 *)(param_1 + 0x30) = uVar7;
  uVar8 = 0x141c370;
  uStack_54 = param_1;
  if (cRam0141c370 == '\0') {
    uVar7 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar7;
    cRam0141c370 = '\x01';
  }
  uVar14 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x14),0,0);
  if ((int)uVar14 != 1) {
    return;
  }
  uVar14 = uVar14 & 0xffffffff00000000;
  if (*(int *)(param_1 + 0x14) != 0) {
    uVar14 = UnityEngine.Object::op_Inequality
                       (0,*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x70),0,0);
    if ((int)uVar14 != 1) {
      return;
    }
    fVar12 = *(float *)(param_1 + 0x1c);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar12);
    if (fVar12 <= 0.0) {
      puVar3 = (undefined4 *)&UNK_000186a0;
LAB_0005d6e0:
      puStack_44 = puVar3;
      uVar4 = UnityEngine.Mathf::RoundToInt(0,*(undefined4 *)(param_1 + 0x30),0);
      uVar7 = extraout_s0;
      if (*(int *)(param_1 + 0x38) < (int)(uVar4 + (int)puVar3)) {
        uVar4 = UnityEngine.Mathf::Max(0,0,*(int *)(param_1 + 0x38) - (int)puVar3,0);
        uVar13 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        uVar7 = (undefined4)uVar13;
        *(undefined4 *)(param_1 + 0x30) = uVar7;
      }
      if (*(int *)(param_1 + 0x10) == 1) {
        uVar4 = UnityEngine.Mathf::Max(0,0,*(int *)(param_1 + 0x38) - (int)(uVar4 + (int)puVar3),0);
        uVar7 = extraout_s0_00;
      }
      unaff_r5 = func_0x00e919f4(uVar7,*(undefined4 *)PTR_DAT_0127cca8);
      uVar14 = System.Text.StringBuilder::_ctor(unaff_r5,0);
      uVar8 = uVar4;
      if (*(int *)(param_1 + 0x2c) != 0) {
        func_0x00e97d5c(&uStack_30,0x14);
        uVar14 = (*(code *)*puStack_2c)(uStack_30);
        if (0 < (int)uVar14) {
          unaff_r6 = 0;
          iStack_40 = 0;
          puStack_4c = (undefined4 *)PTR_DAT_0127c910;
          puVar3 = (undefined4 *)PTR_DAT_0127c910;
          do {
            puStack_58 = (undefined4 *)uVar14;
            uVar8 = uVar4;
            uVar14 = CONCAT44((int)(uVar14 >> 0x20),puVar3);
            if (*(int *)(param_1 + 0x2c) == 0) goto LAB_0005d868;
            func_0x00e97d5c(&uStack_30,0x1f);
            uVar14 = (*(code *)*puStack_2c)(uStack_30,unaff_r6);
            puVar3 = (undefined4 *)uVar14;
            if ((puVar3 == (undefined4 *)0x0) || (uVar14 = CONCAT44(uVar4,puVar3), puVar3[3] == 0))
            goto LAB_0005d868;
            unaff_r8 = *(undefined4 **)(puVar3[3] + 0xc);
            iStack_50 = unaff_r6;
            puStack_48 = unaff_r8;
            if (0 < (int)unaff_r8) {
              uVar8 = 0;
              do {
                unaff_r6 = puVar3[3];
                uVar14 = CONCAT44(uVar4,puVar3);
                if (unaff_r6 == 0) goto LAB_0005d868;
                puVar10 = unaff_r10;
                if (*(uint *)(unaff_r6 + 0xc) <= uVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  puVar10 = puVar3;
                  param_1 = unaff_r5;
                }
                unaff_r10 = puStack_44;
                if ((int)uVar4 < 1) {
                  unaff_r8 = puVar3;
                  param_1 = uVar4;
                  uVar14 = CONCAT44(uVar4,puVar3);
                  if (unaff_r5 == 0) goto LAB_0005d868;
                  uVar7 = *(undefined4 *)(unaff_r6 + uVar8 * 4 + 0x10);
                  iVar2 = System.Text.StringBuilder::get_Length(unaff_r5,0);
                  if (0 < iVar2) {
                    System.Text.StringBuilder::Append(unaff_r5,*puStack_4c,0);
                  }
                  System.Text.StringBuilder::Append(unaff_r5,uVar7,0);
                  iStack_40 = iStack_40 + 1;
                  unaff_r8 = puStack_48;
                  if ((int)unaff_r10 <= iStack_40) break;
                }
                else {
                  uVar4 = uVar4 - 1;
                  unaff_r10 = puVar10;
                }
                uVar8 = uVar8 + 1;
              } while ((int)uVar8 < (int)unaff_r8);
            }
            uVar14 = CONCAT44(iStack_40,puStack_58);
            bVar11 = SBORROW4(iStack_40,(int)puStack_44);
            iVar2 = iStack_40 - (int)puStack_44;
            puVar3 = puStack_44;
            unaff_r6 = iStack_50;
            if (iStack_40 < (int)puStack_44) {
              unaff_r6 = iStack_50 + 1;
              bVar11 = SBORROW4(unaff_r6,(int)puStack_58);
              iVar2 = unaff_r6 - (int)puStack_58;
              puVar3 = puStack_58;
            }
            uVar8 = uVar4;
            param_1 = uStack_54;
          } while (iVar2 < 0 != bVar11);
        }
        puStack_58 = (undefined4 *)uVar14;
        uVar14 = uVar14 & 0xffffffff00000000;
        if (unaff_r5 != 0) {
          iVar2 = *(int *)(param_1 + 0x14);
          uVar7 = System.Text.StringBuilder::ToString(unaff_r5,0);
          unaff_r5 = 0;
          uVar14 = CONCAT44(uVar7,uVar7);
          if (iVar2 != 0) {
            UILabel::set_text(iVar2);
            return;
          }
        }
      }
    }
    else {
      uVar14 = uVar14 & 0xffffffff00000000;
      if (*(int *)(param_1 + 0x14) != 0) {
        iVar2 = UIWidget::get_cachedTransform(*(int *)(param_1 + 0x14),0);
        uVar14 = 0;
        if (iVar2 != 0) {
          UnityEngine.Transform::get_localScale(auStack_3c,iVar2,0);
          puVar3 = (undefined4 *)UnityEngine.Mathf::FloorToInt(0,fVar12 / fStack_38,0);
          goto LAB_0005d6e0;
        }
      }
    }
  }
LAB_0005d868:
  uVar13 = func_0x00e899f0((int)uVar14,(int)(uVar14 >> 0x20));
  iVar9 = (int)((ulonglong)uVar13 >> 0x20);
  iVar2 = (int)uVar13;
  uStack_5c = 0x5d86d;
  uVar4 = 0x141c368;
  uStack_80 = unaff_d8;
  puStack_78 = unaff_r8;
  puStack_74 = unaff_r10;
  uStack_70 = param_1;
  uStack_6c = uVar8;
  uStack_68 = unaff_r5;
  iStack_64 = unaff_r6;
  puStack_60 = auStack_3c + 0x34;
  if (cRam0141c368 == '\0') {
    uVar7 = func_0x00e8e7f8(0xbe);
    *(undefined4 *)PTR_DAT_0127cc18 = uVar7;
    cRam0141c368 = '\x01';
  }
  if (*(int *)(iVar2 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_88,0x14);
    iVar5 = (*(code *)*puStack_84)(uStack_88);
    if (iVar5 < *(int *)(iVar2 + 0x20)) {
      unaff_r6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc18);
      System.Object::_ctor(unaff_r6,0);
      iVar5 = extraout_r2;
LAB_0005d926:
      if (unaff_r6 != 0) {
        *(int *)(unaff_r6 + 8) = iVar9;
        iVar5 = *(int *)(iVar2 + 0x2c);
      }
      if (unaff_r6 != 0 && iVar5 != 0) {
        func_0x00e97d5c(&uStack_88,0x16);
        (*(code *)*puStack_84)(uStack_88,unaff_r6);
        iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x14),0,0);
        if (iVar5 != 1) {
LAB_0005da36:
          UpdateVisibleText(iVar2);
          return;
        }
        if (*(int *)(iVar2 + 0x14) != 0) {
          iVar5 = UnityEngine.Object::op_Inequality
                            (0,*(undefined4 *)(*(int *)(iVar2 + 0x14) + 0x70),0,0);
          if (iVar5 != 1) goto LAB_0005da36;
          iVar5 = *(int *)(iVar2 + 0x14);
          if (iVar5 != 0) {
            fVar12 = *(float *)(iVar2 + 0x18);
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar12);
            unaff_r10 = *(undefined4 **)(unaff_r6 + 8);
            iVar9 = *(int *)(iVar5 + 0x70);
            iVar5 = UnityEngine.Component::get_transform(iVar5,0);
            if (iVar5 != 0) {
              UnityEngine.Transform::get_localScale(auStack_94,iVar5,0);
              iVar5 = *(int *)(iVar2 + 0x14);
              if (iVar5 != 0 && iVar9 != 0) {
                uVar4 = (uint)*(byte *)(iVar5 + 0x7c);
                uStack_9c = *(undefined4 *)(iVar5 + 0x9c);
                uStack_a0 = uVar4;
                iVar5 = UIFont::WrapText(iVar9,unaff_r10,fVar12 / fStack_90,
                                         *(undefined4 *)(iVar5 + 0x80));
                if (iVar5 != 0) {
                  uVar4 = 0;
                  uVar7 = System.String::Split(iVar5,*(undefined4 *)(iVar2 + 0x28),0);
                  *(undefined4 *)(unaff_r6 + 0xc) = uVar7;
                  *(undefined4 *)(iVar2 + 0x38) = 0;
                  if (*(int *)(iVar2 + 0x2c) != 0) {
                    func_0x00e97d5c(&uStack_88,0x14);
                    iVar9 = (*(code *)*puStack_84)(uStack_88);
                    if (0 < iVar9) {
                      uVar4 = *(uint *)(iVar2 + 0x38);
                      unaff_r10 = &uStack_88;
                      unaff_r6 = 0;
                      do {
                        if (*(int *)(iVar2 + 0x2c) == 0) goto LAB_0005da4e;
                        func_0x00e97d5c(unaff_r10,0x1f);
                        iVar6 = (*(code *)*puStack_84)(uStack_88,unaff_r6);
                        iVar5 = 0;
                        if (iVar6 != 0) {
                          iVar5 = *(int *)(iVar6 + 0xc);
                        }
                        if (iVar6 == 0 || iVar5 == 0) goto LAB_0005da4e;
                        unaff_r6 = unaff_r6 + 1;
                        uVar4 = uVar4 + *(int *)(iVar5 + 0xc);
                        *(uint *)(iVar2 + 0x38) = uVar4;
                      } while (unaff_r6 < iVar9);
                    }
                    goto LAB_0005da36;
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (*(int *)(iVar2 + 0x2c) != 0) {
      func_0x00e97d5c(&uStack_88,0x1f);
      unaff_r6 = (*(code *)*puStack_84)(uStack_88,0);
      if (*(int *)(iVar2 + 0x2c) != 0) {
        func_0x00e97d5c(&uStack_88,0x1e);
        (*(code *)*puStack_84)(uStack_88,0);
        iVar5 = extraout_r2_00;
        goto LAB_0005d926;
      }
    }
  }
LAB_0005da4e:
  iVar2 = func_0x00e899f0();
  uStack_a4 = 0x5da53;
  uStack_bc = 1;
  uStack_c4 = unaff_d8;
  puStack_b8 = unaff_r10;
  uStack_b4 = uVar4;
  iStack_b0 = iVar9;
  iStack_ac = unaff_r6;
  ppuStack_a8 = &puStack_60;
  if (cRam0141c36c == '\0') {
    uVar7 = func_0x00e8e864(0x800000e1);
    *(undefined4 *)PTR_DAT_0127ca68 = uVar7;
    cRam0141c36c = '\x01';
  }
  uStack_f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  uStack_f4 = 0;
  uStack_cc = 0;
  uStack_e4 = 0;
  uStack_d8 = uStack_f0;
  uStack_d4 = uStack_ec;
  uStack_d0 = uStack_e8;
  iVar9 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar2 + 0x14),0,0);
  if (iVar9 == 0) {
    uVar7 = *(undefined4 *)(iVar2 + 0x14);
  }
  else {
    uVar7 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                      (iVar2,*(undefined4 *)PTR_DAT_0127ca68);
    *(undefined4 *)(iVar2 + 0x14) = uVar7;
  }
  iVar9 = UnityEngine.Object::op_Inequality(0,uVar7,0,0);
  if (iVar9 == 1) {
    iVar9 = *(int *)(iVar2 + 0x14);
    if (iVar9 == 0) goto LAB_0005dbe2;
    if (*(int *)(iVar9 + 0x78) != 0) {
      *(undefined4 *)(iVar9 + 0x78) = 0;
      *(undefined1 *)(iVar9 + 0x38) = 1;
      *(undefined1 *)(iVar9 + 0xb1) = 1;
    }
  }
  iVar9 = UnityEngine.Component::get_collider(iVar2,0);
  iVar5 = UnityEngine.Object::op_Inequality(0,iVar9,0,0);
  if (iVar5 == 1) {
    if (*(float *)(iVar2 + 0x1c) <= 0.0) {
      if (iVar9 == 0) goto LAB_0005dbe2;
      UnityEngine.Collider::get_bounds(&uStack_10c,iVar9,0);
      uStack_dc = uStack_10c;
      uStack_d8 = uStack_108;
      uStack_d4 = uStack_104;
      uStack_d0 = uStack_100;
      uStack_cc = uStack_fc;
      UnityEngine.Bounds::get_size(auStack_118,&uStack_dc,0);
      iVar5 = UnityEngine.Component::get_transform(iVar2,0);
      if (iVar5 == 0) goto LAB_0005dbe2;
      UnityEngine.Transform::get_lossyScale(auStack_124,iVar5,0);
      *(float *)(iVar2 + 0x1c) = fStack_114 / fStack_120;
    }
    if (*(float *)(iVar2 + 0x18) <= 0.0) {
      if (iVar9 != 0) {
        UnityEngine.Collider::get_bounds(&uStack_13c,iVar9,0);
        uStack_f4 = uStack_13c;
        uStack_f0 = uStack_138;
        uStack_ec = uStack_134;
        uStack_e8 = uStack_130;
        uStack_e4 = uStack_12c;
        UnityEngine.Bounds::get_size(afStack_148,&uStack_f4,0);
        iVar9 = UnityEngine.Component::get_transform(iVar2,0);
        if (iVar9 != 0) {
          UnityEngine.Transform::get_lossyScale(afStack_154,iVar9,0);
          *(float *)(iVar2 + 0x18) = afStack_148[0] / afStack_154[0];
          return;
        }
      }
LAB_0005dbe2:
      iVar2 = func_0x00e899f0();
      *(undefined1 *)(iVar2 + 0x34) = extraout_r1;
      return;
    }
  }
  return;
}



