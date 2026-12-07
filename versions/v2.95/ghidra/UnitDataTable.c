// UnitDataTable - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UnitDataTable___ctor (UnitDataTable_o* __this, const MethodInfo* method);
// RVA 0xf10e8

void UnitDataTable::_ctor(void)

{
  return;
}



// bool UnitDataTable__Load (UnitDataTable_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0xf10f0

int UnitDataTable::Load(int param_1,int param_2)

{
  bool bVar1;
  short sVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int extraout_r2;
  int *piVar12;
  undefined8 uVar13;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cee8 == '\0') {
    uVar6 = func_0x00e8e7f8(0x34);
    *(undefined4 *)PTR_DAT_0127c37c = uVar6;
    uVar6 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar6;
    uVar6 = func_0x00e8e7f8(0x158);
    *(undefined4 *)PTR_DAT_0127d874 = uVar6;
    uVar6 = func_0x00e8e7f8(0x159);
    *(undefined4 *)PTR_DAT_0127d7c8 = uVar6;
    cRam0141cee8 = '\x01';
  }
  if (param_2 == 0) {
LAB_000f5326:
    func_0x00e899f0();
LAB_000f532a:
    uVar13 = func_0x00e899f0();
    iVar7 = (int)((ulonglong)uVar13 >> 0x20);
    if (extraout_r2 < iVar7) {
      return (int)uVar13;
    }
    do {
      Res2DManager::SetResData((int)uVar13,iVar7);
      iVar8 = iVar7 + 1;
      bVar1 = iVar7 < extraout_r2;
      iVar7 = iVar8;
    } while (bVar1);
    return iVar8;
  }
  func_0x00e97d5c(&uStack_28,0x12,param_2);
  uVar5 = (*(code *)*puStack_24)(uStack_28);
  *(undefined2 *)(param_1 + 8) = uVar5;
  func_0x00e97d5c(&uStack_28,0x12,param_2);
  uVar6 = (*(code *)*puStack_24)(uStack_28);
  *(short *)(param_1 + 10) = (short)uVar6;
  uVar6 = Res2DManager::LoadData(uVar6,param_2,(int)*(short *)(param_1 + 8),0);
  puVar3 = PTR_DAT_0127c37c;
  uVar6 = func_0x000f3138(uVar6,*(undefined4 *)PTR_DAT_0127c37c);
  *(undefined4 *)(param_1 + 0xc) = uVar6;
  uVar6 = Res2DManager::LoadData(uVar6,param_2,(int)*(short *)(param_1 + 8),1);
  puVar4 = PTR_DAT_0127c75c;
  uVar6 = func_0x000f3138(uVar6,*(undefined4 *)PTR_DAT_0127c75c);
  *(undefined4 *)(param_1 + 0x10) = uVar6;
  func_0x00e97d5c(&uStack_28,0x12,param_2);
  iVar7 = (*(code *)*puStack_24)(uStack_28);
  func_0x00e97d5c(&uStack_28,0x12,param_2);
  iVar8 = (*(code *)*puStack_24)(uStack_28);
  sVar2 = *(short *)(param_1 + 10);
  uVar6 = *(undefined4 *)PTR_DAT_0127d874;
  func_0x00e87108(uVar6);
  uVar6 = func_0x00e860a0(uVar6,(int)sVar2);
  *(undefined4 *)(param_1 + 0x14) = uVar6;
  sVar2 = *(short *)(param_1 + 10);
  uVar6 = *(undefined4 *)PTR_DAT_0127d7c8;
  func_0x00e87108(uVar6);
  uVar6 = func_0x00e860a0(uVar6,(int)sVar2);
  *(undefined4 *)(param_1 + 0x18) = uVar6;
  if (0 < *(short *)(param_1 + 10)) {
    iVar9 = 4;
    do {
      if (0 < iVar7) {
        piVar12 = *(int **)(param_1 + 0x14);
        uVar6 = Res2DManager::LoadData(iVar7,param_2,iVar7,0);
        if (piVar12 != (int *)0x0) {
          if ((uint)piVar12[3] <= iVar9 - 4U) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar10 = (undefined4 *)func_0x000f3138(uVar6,*(undefined4 *)puVar3);
          if ((puVar10 == (undefined4 *)0x0) ||
             (iVar11 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),*puVar10), iVar11 != 0)) {
            iVar11 = func_0x000f3138(uVar6,*(undefined4 *)puVar3);
            piVar12[iVar9] = iVar11;
            goto LAB_000f52bc;
          }
LAB_000f531e:
          func_0x00e89c8c();
          func_0x000eea40();
        }
        goto LAB_000f5326;
      }
LAB_000f52bc:
      if (0 < iVar8) {
        piVar12 = *(int **)(param_1 + 0x18);
        uVar6 = Res2DManager::LoadData(iVar8,param_2,iVar8,1);
        if (piVar12 == (int *)0x0) goto LAB_000f532a;
        if ((uint)piVar12[3] <= iVar9 - 4U) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar10 = (undefined4 *)func_0x000f3138(uVar6,*(undefined4 *)puVar4);
        if ((puVar10 != (undefined4 *)0x0) &&
           (iVar11 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),*puVar10), iVar11 == 0))
        goto LAB_000f531e;
        iVar11 = func_0x000f3138(uVar6,*(undefined4 *)puVar4);
        piVar12[iVar9] = iVar11;
      }
      iVar11 = iVar9 + -3;
      iVar9 = iVar9 + 1;
    } while (iVar11 < *(short *)(param_1 + 10));
  }
  return 1;
}



// void UnitDataTable__Free (UnitDataTable_o* __this, const MethodInfo* method);
// RVA 0xf1444

void UnitDataTable::Free(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}



// int32_t UnitDataTable__GetData (UnitDataTable_o* __this, int32_t iRow, int32_t iCol, int32_t nValue, bool bSet, const MethodInfo* method);
// RVA 0x10105c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint UnitDataTable::GetData(int param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined *puVar10;
  int *extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  uint extraout_r1_02;
  uint uVar11;
  uint uVar12;
  undefined *puVar13;
  undefined4 *puVar15;
  undefined *puVar14;
  int *piVar16;
  int extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint extraout_r2_02;
  uint extraout_r2_03;
  uint extraout_r2_04;
  uint extraout_r2_05;
  uint uVar17;
  uint extraout_r2_06;
  uint uVar18;
  uint extraout_r2_07;
  int extraout_r3;
  uint extraout_r3_00;
  undefined4 *extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  uint unaff_r4;
  int iVar19;
  int iVar20;
  int ****ppppiVar21;
  uint unaff_r11;
  uint extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  ulonglong uVar22;
  undefined8 uVar23;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar24;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar25;
  int iStack_174;
  int iStack_150;
  int *piStack_14c;
  int iStack_148;
  int *piStack_144;
  int iStack_140;
  int iStack_13c;
  undefined4 *puStack_138;
  undefined4 uStack_134;
  undefined4 *puStack_130;
  undefined4 uStack_12c;
  undefined4 *puStack_128;
  undefined4 uStack_124;
  undefined4 *puStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  undefined1 auStack_104 [4];
  undefined4 uStack_100;
  undefined *puStack_fc;
  int iStack_f8;
  int *****pppppiStack_f4;
  int iStack_f0;
  undefined1 *puStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  undefined8 in_stack_ffffff28;
  int ****ppppiStack_84;
  uint uStack_80;
  undefined4 *puStack_7c;
  int iStack_78;
  int *piStack_74;
  int ***pppiStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  int ****ppppiStack_5c;
  int iStack_58;
  uint uStack_54;
  int iStack_50;
  int **ppiStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  int iStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    if (*(int *)(*(int *)(param_1 + 0x18) + 0xc) <= (int)param_2) {
      return 0;
    }
    iVar19 = *(int *)(param_1 + 0x10);
    unaff_r4 = 0;
    if (iVar19 != 0) {
      if ((int)*(uint *)(iVar19 + 0xc) <= (int)param_3) {
        return 0;
      }
      if (*(uint *)(iVar19 + 0xc) <= param_3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r11 = *(uint *)(iVar19 + param_3 * 4 + 0x10);
      if ((unaff_r11 & 0xff) == 0) {
        return 0;
      }
      param_3 = (unaff_r11 & 0xffff) >> 8;
      uVar18 = unaff_r11 >> 0x18;
      uVar12 = unaff_r11 >> 0x10;
      if (param_5 == 1) {
        if (unaff_r11 < 0x20000000) {
          unaff_r4 = *(uint *)(param_1 + 0x18);
          if (unaff_r4 != 0) {
            uStack_24 = uVar12;
            if (*(uint *)(unaff_r4 + 0xc) <= param_2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r11 = unaff_r4 + 0x10;
            iVar19 = *(int *)(unaff_r11 + param_2 * 4);
            if (iVar19 != 0) {
              uVar12 = (1 << (uVar18 & 0x1f)) - 1;
              if (*(uint *)(iVar19 + 0xc) <= param_3) {
                func_0x00e89b48();
                func_0x00e89944();
                iVar19 = *(int *)(unaff_r11 + param_2 * 4);
              }
              iVar19 = iVar19 + param_3 * 4;
              unaff_r4 = uStack_24 & 0x1f;
              *(uint *)(iVar19 + 0x10) = *(uint *)(iVar19 + 0x10) & ~(uVar12 << unaff_r4);
              param_1 = *(int *)(param_1 + 0x18);
              if (param_1 != 0) {
                if (*(uint *)(param_1 + 0xc) <= param_2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  unaff_r11 = uVar12;
                }
                param_1 = param_1 + 0x10;
                iVar19 = *(int *)(param_1 + param_2 * 4);
                if (iVar19 != 0) {
                  if (*(uint *)(iVar19 + 0xc) <= param_3) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    iVar19 = *(int *)(param_1 + param_2 * 4);
                  }
                  iVar19 = iVar19 + param_3 * 4;
                  *(uint *)(iVar19 + 0x10) =
                       *(uint *)(iVar19 + 0x10) | (param_4 & uVar12) << unaff_r4;
                  return 0;
                }
              }
            }
          }
        }
        else {
          unaff_r4 = *(uint *)(param_1 + 0x18);
          if (unaff_r4 != 0) {
            if (*(uint *)(unaff_r4 + 0xc) <= param_2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r4 = unaff_r4 + 0x10;
            iVar19 = *(int *)(unaff_r4 + param_2 * 4);
            if (iVar19 != 0) {
              if (*(uint *)(iVar19 + 0xc) <= param_3) {
                func_0x00e89b48();
                func_0x00e89944();
                iVar19 = *(int *)(unaff_r4 + param_2 * 4);
              }
              *(uint *)(iVar19 + param_3 * 4 + 0x10) = param_4;
              return 0;
            }
          }
        }
      }
      else {
        unaff_r4 = *(uint *)(param_1 + 0x18);
        if (unaff_r4 != 0) {
          uStack_24 = uVar18;
          if (*(uint *)(unaff_r4 + 0xc) <= param_2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          param_1 = unaff_r4 + 0x10;
          iVar19 = *(int *)(param_1 + param_2 * 4);
          param_4 = uVar12;
          if (iVar19 != 0) {
            if (*(uint *)(iVar19 + 0xc) <= param_3) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar19 = *(int *)(param_1 + param_2 * 4);
            }
            uVar12 = *(int *)(iVar19 + param_3 * 4 + 0x10) >> (uVar12 & 0x1f);
            if (unaff_r11 >> 0x1d == 0) {
              return uVar12 & (1 << (uStack_24 & 0x1f)) - 1U;
            }
            return uVar12;
          }
        }
      }
    }
  }
  uVar25 = func_0x00e899f0();
  ppppiVar21 = (int ****)((ulonglong)uVar25 >> 0x20);
  iVar19 = (int)uVar25;
  uStack_28 = 0x105207;
  iVar20 = 0x141ceec;
  uVar12 = unaff_r11;
  uStack_44 = param_4;
  uStack_40 = param_2;
  uStack_3c = unaff_r11;
  uStack_38 = unaff_r4;
  uStack_34 = param_3;
  iStack_30 = param_1;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (cRam0141ceec == '\0') {
    uVar12 = 1;
    uVar4 = func_0x00e8e7f8(1);
    cRam0141ceec = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  uVar18 = extraout_r2_07;
  if (*(int *)(iVar19 + 0x18) == 0) {
LAB_00105338:
    func_0x00e899f0();
LAB_0010533c:
    func_0x00e899f0();
LAB_00105340:
    func_0x00e89c8c();
    uVar25 = func_0x000eea40();
    uVar4 = (undefined4)((ulonglong)uVar25 >> 0x20);
    iVar6 = (int)uVar25;
    uStack_48 = 0x105349;
    ppppiStack_5c = ppppiVar21;
    iStack_58 = iVar20;
    uStack_54 = uVar18;
    iStack_50 = iVar19;
    ppiStack_4c = &piStack_2c;
    if (cRam0141cf00 == '\0') {
      uVar7 = func_0x00e8e7f8(0x178);
      *(undefined4 *)PTR_DAT_0127d7b0 = uVar7;
      uVar7 = func_0x00e8e7f8(0x17a);
      *(undefined4 *)PTR_DAT_0127d7d8 = uVar7;
      uVar7 = func_0x00e8e7f8(0x179);
      *(undefined4 *)PTR_DAT_0127d7b4 = uVar7;
      uVar7 = func_0x00e8e7f8(0x17b);
      *(undefined4 *)PTR_DAT_0127d7e0 = uVar7;
      uVar7 = func_0x00e8e7f8(0x17c);
      *(undefined4 *)PTR_DAT_0127d7e4 = uVar7;
      uVar7 = func_0x00e8e7f8(0x17d);
      *(undefined4 *)PTR_DAT_0127d7dc = uVar7;
      cRam0141cf00 = '\x01';
    }
    if (*(uint *)(iVar6 + 0x10) != 0) {
      return *(uint *)(iVar6 + 0x10);
    }
    uVar7 = *(undefined4 *)PTR_DAT_0127d7b0;
    func_0x00e87108(uVar7);
    piVar8 = (int *)func_0x00e860a0(uVar7,4);
    *(int **)(iVar6 + 0x10) = piVar8;
    puVar9 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7d8);
    System.Object::_ctor(puVar9,0);
    if (piVar8 == (int *)0x0) goto LAB_001055fa;
    if (piVar8[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar9 == (undefined4 *)0x0) ||
       (iVar19 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),*puVar9), iVar19 != 0)) {
      piVar8[4] = (int)puVar9;
      puVar9 = *(undefined4 **)(iVar6 + 0x10);
      if (puVar9 != (undefined4 *)0x0) {
        if (puVar9[3] == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar14 = PTR_DAT_0127d7b4;
        if (puVar9[4] != 0) {
          func_0x00e97d9c(&uStack_68,0,*(undefined4 *)PTR_DAT_0127d7b4);
          (*(code *)*puStack_64)(uStack_68,uVar4);
          piVar8 = *(int **)(iVar6 + 0x10);
          puVar9 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7e0);
          System.Object::_ctor(puVar9,0);
          ppppiVar21 = (int ****)puVar14;
          if (piVar8 != (int *)0x0) {
            if ((uint)piVar8[3] < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((puVar9 != (undefined4 *)0x0) &&
               (iVar19 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),*puVar9), iVar19 == 0))
            goto LAB_001055f2;
            piVar8[5] = (int)puVar9;
            puVar9 = *(undefined4 **)(iVar6 + 0x10);
            if (puVar9 != (undefined4 *)0x0) {
              if ((uint)puVar9[3] < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (puVar9[5] != 0) {
                func_0x00e97d9c(&uStack_68,0,*(undefined4 *)puVar14);
                (*(code *)*puStack_64)(uStack_68,uVar4);
                piVar8 = *(int **)(iVar6 + 0x10);
                puVar9 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7e4);
                System.Object::_ctor(puVar9,0);
                if (piVar8 != (int *)0x0) {
                  if ((uint)piVar8[3] < 3) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((puVar9 != (undefined4 *)0x0) &&
                     (iVar19 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),*puVar9), iVar19 == 0
                     )) goto LAB_001055f2;
                  piVar8[6] = (int)puVar9;
                  puVar9 = *(undefined4 **)(iVar6 + 0x10);
                  if (puVar9 != (undefined4 *)0x0) {
                    if ((uint)puVar9[3] < 3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (puVar9[6] != 0) {
                      func_0x00e97d9c(&uStack_68,0,*(undefined4 *)puVar14);
                      (*(code *)*puStack_64)(uStack_68,uVar4);
                      piVar8 = *(int **)(iVar6 + 0x10);
                      puVar9 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7dc);
                      System.Object::_ctor(puVar9,0);
                      if (piVar8 != (int *)0x0) {
                        if ((uint)piVar8[3] < 4) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((puVar9 != (undefined4 *)0x0) &&
                           (iVar19 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),*puVar9),
                           iVar19 == 0)) goto LAB_001055f2;
                        piVar8[7] = (int)puVar9;
                        puVar9 = *(undefined4 **)(iVar6 + 0x10);
                        if (puVar9 != (undefined4 *)0x0) {
                          if ((uint)puVar9[3] < 4) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if (puVar9[7] != 0) {
                            func_0x00e97d9c(&uStack_68,0,*(undefined4 *)puVar14);
                            uVar12 = (*(code *)*puStack_64)(uStack_68,uVar4);
                            return uVar12;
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
      func_0x00e899f0();
    }
LAB_001055f2:
    func_0x00e89c8c();
    func_0x000eea40();
LAB_001055fa:
    uVar25 = func_0x00e899f0();
    iVar19 = (int)((ulonglong)uVar25 >> 0x20);
    uStack_6c = 0x1055ff;
    puStack_7c = puVar9;
    iStack_78 = iVar6;
    piStack_74 = piVar8;
    pppiStack_70 = &ppiStack_4c;
    if (cRam0141cf04 == '\0') {
      uVar4 = func_0x00e8e7f8(0x17e);
      *(undefined4 *)PTR_DAT_0127d780 = uVar4;
      cRam0141cf04 = '\x01';
    }
    uVar18 = *(uint *)((int)uVar25 + 0xc);
    if (uVar18 != 0) {
      return uVar18;
    }
    iVar20 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d780);
    System.Object::_ctor(iVar20,0);
    *(int *)((int)uVar25 + 0xc) = iVar20;
    cVar1 = cRam0141ced4;
    if (iVar20 != 0) {
      uStack_e4 = &pppiStack_70;
      iStack_e8 = _DAT_00103c2c + 0x103510;
      puStack_ec = PTR____gxx_personality_sj0_0127c070;
      piStack_14c = (int *)iVar20;
      ppppiStack_84 = ppppiVar21;
      uStack_80 = uVar12;
      __Unwind_SjLj_Register(auStack_104);
      if (cVar1 == '\0') {
        uStack_100 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(0x15a);
        *(undefined4 *)PTR_DAT_0127d7c0 = uVar4;
        uStack_100 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(0x176);
        *(undefined4 *)PTR_DAT_0127d8e4 = uVar4;
        uStack_100 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(0xbc);
        *(undefined4 *)PTR_DAT_0127cd18 = uVar4;
        uStack_100 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(0x157);
        *(undefined4 *)PTR_DAT_0127d7c4 = uVar4;
        uStack_100 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(0x4d);
        *(undefined4 *)PTR_DAT_0127c894 = uVar4;
        uStack_100 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(0);
        *(undefined4 *)PTR_DAT_0127d808 = uVar4;
        cRam0141ced4 = '\x01';
      }
      piStack_144 = (int *)0x0;
      iStack_148 = 0;
      if (iVar19 == 0) {
        uStack_100 = 1;
        func_0x00e899f0();
      }
      uStack_100 = 2;
      func_0x00e97d5c(&iStack_13c,0x12,iVar19);
      uStack_100 = 3;
      iStack_150 = (*(code *)*puStack_138)(iStack_13c);
      uVar4 = *(undefined4 *)PTR_DAT_0127d7c0;
      uStack_100 = 4;
      func_0x00e87108();
      uStack_100 = 5;
      uVar4 = func_0x00e860a0(uVar4,iStack_150);
      puVar14 = PTR_DAT_0127d8e4;
      *(undefined4 *)((int)piStack_14c + 8) = uVar4;
      uVar4 = *(undefined4 *)puVar14;
      uStack_100 = 6;
      func_0x00e87108();
      uStack_100 = 7;
      uVar4 = func_0x00e860a0(uVar4,iStack_150);
      puVar13 = PTR_DAT_0127cd18;
      *(undefined4 *)((int)piStack_14c + 0xc) = uVar4;
      uVar4 = *(undefined4 *)puVar13;
      uStack_100 = 8;
      func_0x00e87108();
      uStack_100 = 9;
      uVar4 = func_0x00e860a0(uVar4,iStack_150);
      *(undefined4 *)((int)piStack_14c + 0x10) = uVar4;
      puVar10 = PTR_DAT_0127d7c4;
      puVar14 = PTR_DAT_0127c894;
      uVar4 = extraout_s0_00;
      if (0 < iStack_150) {
        uVar12 = 0;
        do {
          uStack_100 = 0xb;
          func_0x00e97d5c(&uStack_134,0x12,iVar19);
          uStack_100 = 0xc;
          iVar20 = (*(code *)*puStack_130)(uStack_134);
          piVar8 = *(int **)((int)piStack_14c + 8);
          if (piVar8 == (int *)0x0) {
            uStack_100 = 0xd;
            piVar8 = (int *)func_0x00e899f0();
          }
          if ((uint)piVar8[3] <= uVar12) {
            uStack_100 = 0xe;
            func_0x00e89b48();
            uStack_100 = 0xf;
            func_0x00e89944();
          }
          uVar4 = *(undefined4 *)puVar10;
          uStack_100 = 0x10;
          func_0x00e87108(uVar4);
          uStack_100 = 0x11;
          puVar9 = (undefined4 *)func_0x00e860a0(uVar4,iVar20);
          if (puVar9 != (undefined4 *)0x0) {
            uStack_100 = 0x12;
            iVar6 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),*puVar9);
            if (iVar6 == 0) {
              uStack_100 = 0x13;
              func_0x00e89c8c();
              uStack_100 = 0x14;
              func_0x000eea40();
            }
          }
          uVar4 = *(undefined4 *)puVar10;
          uStack_100 = 0x15;
          func_0x00e87108(uVar4);
          uStack_100 = 0x16;
          iVar6 = func_0x00e860a0(uVar4,iVar20);
          piVar8[uVar12 + 4] = iVar6;
          piVar8 = *(int **)((int)piStack_14c + 0xc);
          uVar18 = uVar12;
          if (piVar8 == (int *)0x0) {
            uStack_100 = 0x17;
            piVar8 = (int *)func_0x00e899f0();
            uVar18 = extraout_r2_02;
          }
          if ((uint)piVar8[3] <= uVar18) {
            uStack_100 = 0x18;
            func_0x00e89b48();
            uStack_100 = 0x19;
            func_0x00e89944();
          }
          uVar4 = *(undefined4 *)puVar13;
          uStack_100 = 0x1a;
          func_0x00e87108(uVar4);
          uStack_100 = 0x1b;
          puVar9 = (undefined4 *)func_0x00e860a0(uVar4,iVar20);
          if (puVar9 != (undefined4 *)0x0) {
            uStack_100 = 0x1c;
            iVar6 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),*puVar9);
            if (iVar6 == 0) {
              uStack_100 = 0x1d;
              func_0x00e89c8c();
              uStack_100 = 0x1e;
              func_0x000eea40();
            }
          }
          uVar4 = *(undefined4 *)puVar13;
          uStack_100 = 0x1f;
          func_0x00e87108(uVar4);
          uStack_100 = 0x20;
          iVar6 = func_0x00e860a0(uVar4,iVar20);
          piVar8[uVar12 + 4] = iVar6;
          uVar18 = uVar12;
          if (0 < iVar20) {
            uVar11 = 0;
            iStack_174 = 0x10;
            do {
              iVar6 = *(int *)((int)piStack_14c + 8);
              if (iVar6 == 0) {
                uStack_100 = 0x38;
                func_0x00e899f0();
                uVar18 = extraout_r2_06;
                break;
              }
              if (*(uint *)(iVar6 + 0xc) <= uVar12) {
                uStack_100 = 0x21;
                func_0x00e89b48();
                uStack_100 = 0x22;
                func_0x00e89944();
              }
              uStack_100 = 0x23;
              func_0x00e97d5c(&uStack_12c,0x12,iVar19);
              uStack_100 = 0x24;
              uVar2 = (*(code *)*puStack_128)(uStack_12c);
              iVar3 = *(int *)(iVar6 + 0x10 + uVar12 * 4);
              uVar17 = uVar12;
              if (iVar3 == 0) {
                uStack_100 = 0x25;
                iVar3 = func_0x00e899f0();
                uVar17 = extraout_r2_03;
              }
              if (*(uint *)(iVar3 + 0xc) <= uVar11) {
                uStack_100 = 0x26;
                func_0x00e89b48();
                uStack_100 = 0x27;
                func_0x00e89944();
                iVar3 = *(int *)(iVar6 + 0x10 + uVar12 * 4);
                uVar17 = uVar12;
              }
              *(undefined2 *)(iVar3 + uVar11 * 2 + 0x10) = uVar2;
              uVar25 = CONCAT44(uVar11,*(int *)((int)piStack_14c + 0xc));
              if (*(int *)((int)piStack_14c + 0xc) == 0) {
                uStack_100 = 0x28;
                uVar25 = func_0x00e899f0();
                uVar17 = extraout_r2_04;
              }
              uVar11 = (uint)((ulonglong)uVar25 >> 0x20);
              if (*(uint *)((int)uVar25 + 0xc) <= uVar17) {
                uStack_100 = 0x29;
                func_0x00e89b48();
                uStack_100 = 0x2a;
                func_0x00e89944();
              }
              iVar3 = (int)uVar25 + 0x10;
              iVar6 = *(int *)(iVar3 + uVar12 * 4);
              uVar25 = CONCAT44(iVar3,iVar6);
              if (iVar6 == 0) {
                uStack_100 = 0x2b;
                uVar25 = func_0x00e899f0();
              }
              if (*(uint *)((int)uVar25 + 0xc) <= uVar11) {
                uStack_100 = 0x2c;
                func_0x00e89b48();
                uStack_100 = 0x2d;
                func_0x00e89944();
              }
              uStack_100 = 0x2e;
              func_0x00e97d5c(&uStack_124,0x12,iVar19);
              uStack_100 = 0x2f;
              uVar4 = (*(code *)*puStack_120)(uStack_124);
              uVar23 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
              *(int *)(iStack_174 + *(int *)((int)((ulonglong)uVar25 >> 0x20) + uVar12 * 4)) =
                   (int)uVar23;
              iVar6 = *(int *)((int)piStack_14c + 0xc);
              uVar17 = uVar12;
              if (iVar6 == 0) {
                uStack_100 = 0x30;
                iVar6 = func_0x00e899f0();
                uVar17 = extraout_r2_05;
              }
              if (*(uint *)(iVar6 + 0xc) <= uVar17) {
                uStack_100 = 0x31;
                func_0x00e89b48();
                uStack_100 = 0x32;
                func_0x00e89944();
              }
              iVar3 = *(int *)(iVar6 + 0x10 + uVar12 * 4);
              uVar25 = CONCAT44(iVar6 + 0x10,iVar3);
              if (iVar3 == 0) {
                uStack_100 = 0x33;
                uVar25 = func_0x00e899f0();
              }
              if (*(uint *)((int)uVar25 + 0xc) <= uVar11) {
                uStack_100 = 0x34;
                func_0x00e89b48();
                uStack_100 = 0x35;
                func_0x00e89944();
              }
              uStack_100 = 0x36;
              func_0x00e97d5c(&uStack_11c,0x12,iVar19);
              uStack_100 = 0x37;
              uVar4 = (*(code *)*puStack_118)(uStack_11c);
              uVar23 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
              iVar6 = *(int *)((int)((ulonglong)uVar25 >> 0x20) + uVar12 * 4) + iStack_174;
              iStack_174 = iStack_174 + 8;
              *(int *)(iVar6 + 4) = (int)uVar23;
              uVar11 = uVar11 + 1;
            } while ((int)uVar11 < iVar20);
          }
          iVar20 = *(int *)((int)piStack_14c + 0x10);
          if (iVar20 == 0) {
            uStack_100 = 0x39;
            func_0x00e899f0();
            iVar20 = extraout_r1_01;
            uVar18 = extraout_r2_00;
          }
          if (*(uint *)(iVar20 + 0xc) <= uVar18) {
            uStack_100 = 0x3a;
            func_0x00e89b48();
            uStack_100 = 0x3b;
            func_0x00e89944();
          }
          if ((*(byte *)(*(int *)puVar14 + 0xac) & 1) == 0) {
            iStack_148 = 0;
          }
          else {
            _memset(&iStack_148,0,*(int *)(*(int *)puVar14 + 0x78) + -8);
          }
          iVar20 = iVar20 + uVar12 * 8;
          *(int *)(iVar20 + 0x10) = iStack_148;
          *(int **)(iVar20 + 0x14) = piStack_144;
          iVar20 = *(int *)((int)piStack_14c + 0x10);
          uVar18 = uVar12;
          if (iVar20 == 0) {
            uStack_100 = 0x3c;
            iVar20 = func_0x00e899f0();
            uVar18 = extraout_r3_00;
          }
          if (*(uint *)(iVar20 + 0xc) <= uVar18) {
            uStack_100 = 0x3d;
            func_0x00e89b48();
            uStack_100 = 0x3e;
            func_0x00e89944();
          }
          uStack_100 = 0x3f;
          func_0x00e97d5c(&uStack_114,0x12,iVar19);
          uStack_100 = 0x40;
          uVar4 = (*(code *)*puStack_110)(uStack_114);
          uVar25 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
          uVar11 = uVar12 * 8;
          uVar4 = (undefined4)uVar25;
          *(undefined4 *)(iVar20 + uVar11 + 0x10) = uVar4;
          iVar20 = *(int *)((int)piStack_14c + 0x10);
          uVar18 = uVar12;
          if (iVar20 == 0) {
            uStack_100 = 0x41;
            iVar20 = func_0x00e899f0();
            uVar18 = extraout_r1_02;
            uVar11 = extraout_r2_01;
            uVar4 = extraout_s0_01;
          }
          if (*(uint *)(iVar20 + 0xc) <= uVar18) {
            uStack_100 = 0x42;
            func_0x00e89b48();
            uStack_100 = 0x43;
            uVar4 = func_0x00e89944();
          }
          uStack_100 = 0x44;
          func_0x00e97d5c(uVar4,&uStack_10c,0x12,iVar19);
          uStack_100 = 0x45;
          uVar4 = (*(code *)*puStack_108)(uStack_10c);
          uVar25 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
          uVar12 = uVar12 + 1;
          uVar4 = (undefined4)uVar25;
          *(undefined4 *)((uVar11 | 4) + iVar20 + 0x10) = uVar4;
        } while ((int)uVar12 < iStack_150);
      }
      uVar12 = __Unwind_SjLj_Unregister(uVar4,auStack_104);
      return uVar12;
    }
    uVar25 = func_0x00e899f0();
    uStack_80 = 0x105669;
    ppppiStack_84 = &pppiStack_70;
    if (cRam0141cf08 == '\0') {
      uVar4 = func_0x00e8e7f8(0x17f);
      *(undefined4 *)PTR_DAT_0127d640 = uVar4;
      cRam0141cf08 = '\x01';
    }
    uVar12 = *(uint *)((int)uVar25 + 8);
    if (uVar12 != 0) {
      return uVar12;
    }
    iVar19 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d640);
    System.Object::_ctor(iVar19,0);
    *(int *)((int)uVar25 + 8) = iVar19;
    cVar1 = cRam0141ced0;
    if (iVar19 == 0) {
      uVar25 = func_0x00e899f0();
      iVar19 = (int)((ulonglong)uVar25 >> 0x20);
      if (*(int *)(iVar19 + 8) != 0) {
        uVar4 = Anim::GetLength();
        iVar20 = *(int *)(iVar19 + 8);
        if (iVar20 != 0) {
          uVar4 = ___modsi3(extraout_r3_02,uVar4);
          uVar4 = Anim::GetIndex(iVar20,uVar4,uVar4);
          if (*(int *)(iVar19 + 0xc) != 0) {
            uVar12 = Frame::GetSize((int)uVar25,*(int *)(iVar19 + 0xc),uVar4);
            return uVar12;
          }
        }
      }
      uVar25 = func_0x00e899f0();
      puVar13 = (undefined *)((ulonglong)uVar25 >> 0x20);
      puVar9 = (undefined4 *)uVar25;
      puVar14 = puVar13;
      if (cRam0141cf28 == '\0') {
        uVar4 = func_0x00e8e7f8(0x123);
        puVar14 = PTR_DAT_0127ccd8;
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
        cRam0141cf28 = '\x01';
      }
      puVar10 = (undefined *)0x0;
      if (*(int *)(puVar13 + 8) != 0) {
        puVar10 = (undefined *)Anim::GetLength();
        iVar19 = *(int *)(puVar13 + 8);
        puVar14 = puVar10;
        if (iVar19 != 0) {
          uVar4 = ___modsi3(extraout_r3_03);
          Anim::GetPosition(auStack_104 + 0x2c,iVar19,uVar4,uVar4);
          puVar14 = PTR_DAT_0127ccd8;
          iVar19 = *(int *)PTR_DAT_0127ccd8;
          uVar4 = extraout_s1;
          uVar7 = extraout_s3;
          if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar19 = *(int *)puVar14;
            uVar4 = extraout_s1_00;
            uVar7 = extraout_s3_00;
          }
          uVar24 = *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0xc);
          uVar25 = FloatVectorMult(CONCAT44(uVar4,*(undefined4 *)(*(int *)(iVar19 + 0x50) + 8)),
                                   0x3f0000003f000000,2,0x20);
          *puVar9 = 0;
          uVar23 = FloatVectorMult(CONCAT44(uVar7,uVar24),0x3f0000003f000000,2,0x20);
          puVar9[1] = 0;
          uVar25 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),(int)in_stack_ffffff28
                                          ),uVar25,2);
          uVar23 = FloatVectorSub(uVar23,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                  (int)((ulonglong)in_stack_ffffff28 >> 0x20)),2,
                                  0x20);
          uVar12 = UnityEngine.Vector2::_ctor(puVar9,(int)uVar25,(int)uVar23,0);
          return uVar12;
        }
      }
      uVar25 = func_0x00e899f0(puVar10,puVar14);
      puVar15 = (undefined4 *)((ulonglong)uVar25 >> 0x20);
      puVar9 = (undefined4 *)uVar25;
      *puVar15 = *puVar9;
      uVar4 = puVar9[1];
      puVar15[2] = puVar9[2];
      puVar15[1] = uVar4;
      uVar4 = puVar9[3];
      puVar15[4] = puVar9[4];
      puVar15[3] = uVar4;
      puVar15[5] = puVar9[5];
      puVar15[6] = puVar9[6];
      uVar12 = puVar9[7];
      puVar15[7] = uVar12;
      return uVar12;
    }
    pppppiStack_f4 = &ppppiStack_84;
    puStack_ec = (undefined1 *)&iStack_150;
    iStack_f8 = iRam001033e4 + 0x102ed8;
    puStack_fc = PTR____gxx_personality_sj0_0127c070;
    iStack_f0 = (uRam001033e8 | 1) + 0x102ef2;
    iStack_13c = (int)((ulonglong)uVar25 >> 0x20);
    puStack_138 = (undefined4 *)iVar19;
    __Unwind_SjLj_Register(&uStack_114);
    if (cVar1 == '\0') {
      puStack_110 = (undefined4 *)0xffffffff;
      uVar4 = func_0x00e8e7f8(0x15a);
      *(undefined4 *)PTR_DAT_0127d7c0 = uVar4;
      puStack_110 = (undefined4 *)0xffffffff;
      uVar4 = func_0x00e8e7f8(0x176);
      *(undefined4 *)PTR_DAT_0127d8e4 = uVar4;
      puStack_110 = (undefined4 *)0xffffffff;
      uVar4 = func_0x00e8e7f8(0x157);
      *(undefined4 *)PTR_DAT_0127d7c4 = uVar4;
      puStack_110 = (undefined4 *)0xffffffff;
      uVar4 = func_0x00e8e7f8(0xbc);
      *(undefined4 *)PTR_DAT_0127cd18 = uVar4;
      puStack_110 = (undefined4 *)0xffffffff;
      uVar4 = func_0x00e8e7f8(0);
      *(undefined4 *)PTR_DAT_0127d808 = uVar4;
      cRam0141ced0 = '\x01';
    }
    iStack_140 = *(int *)PTR_DAT_0127d7c0;
    puStack_110 = (undefined4 *)0x1;
    func_0x00e87108();
    puStack_110 = (undefined4 *)0x2;
    uVar4 = func_0x00e860a0(iStack_140,1);
    puVar14 = PTR_DAT_0127d8e4;
    *(undefined4 *)((int)puStack_138 + 8) = uVar4;
    iStack_140 = *(int *)puVar14;
    puStack_110 = (undefined4 *)0x3;
    func_0x00e87108();
    puStack_110 = (undefined4 *)0x4;
    uVar4 = func_0x00e860a0(iStack_140,1);
    while( true ) {
      *(undefined4 *)((int)puStack_138 + 0xc) = uVar4;
      if (iStack_13c == 0) {
        puStack_110 = (undefined4 *)0x34;
        func_0x00e899f0();
        puStack_138 = (undefined4 *)uStack_10c;
        puStack_110 = (undefined4 *)0x35;
        ___cxa_end_catch();
        puStack_110 = (undefined4 *)0xffffffff;
        uVar12 = __Unwind_SjLj_Resume(puStack_138);
        *(undefined4 *)(uVar12 + 8) = 0;
        return uVar12;
      }
      puStack_110 = (undefined4 *)0x6;
      func_0x00e97d5c(&uStack_134,0x12);
      puStack_110 = (undefined4 *)0x7;
      iStack_140 = (*(code *)*puStack_130)(uStack_134);
      piVar8 = *(int **)((int)puStack_138 + 8);
      if (piVar8 == (int *)0x0) {
        puStack_110 = (undefined4 *)0x8;
        piVar8 = (int *)func_0x00e899f0();
      }
      piStack_144 = piVar8;
      if (piVar8[3] == 0) {
        puStack_110 = (undefined4 *)0x9;
        func_0x00e89b48();
        puStack_110 = (undefined4 *)0xa;
        func_0x00e89944();
      }
      piStack_14c = (int *)PTR_DAT_0127d7c4;
      iStack_148 = *(int *)PTR_DAT_0127d7c4;
      puStack_110 = (undefined4 *)0xb;
      func_0x00e87108();
      puStack_110 = (undefined4 *)0xc;
      puVar9 = (undefined4 *)func_0x00e860a0(iStack_148,iStack_140);
      if (puVar9 != (undefined4 *)0x0) {
        puStack_110 = (undefined4 *)0xd;
        iVar19 = func_0x00e87760(*(undefined4 *)(*piStack_144 + 0x18),*puVar9);
        if (iVar19 == 0) {
          puStack_110 = (undefined4 *)0xe;
          func_0x00e89c8c();
          puStack_110 = (undefined4 *)0xf;
          func_0x000eea40();
        }
      }
      iStack_148 = *piStack_14c;
      puStack_110 = (undefined4 *)0x10;
      func_0x00e87108();
      puStack_110 = (undefined4 *)0x11;
      iVar19 = func_0x00e860a0(iStack_148,iStack_140);
      piStack_144[4] = iVar19;
      piVar8 = *(int **)((int)puStack_138 + 0xc);
      if (piVar8 == (int *)0x0) {
        puStack_110 = (undefined4 *)0x12;
        piVar8 = (int *)func_0x00e899f0();
      }
      piStack_144 = piVar8;
      if (piVar8[3] == 0) {
        puStack_110 = (undefined4 *)0x13;
        func_0x00e89b48();
        puStack_110 = (undefined4 *)0x14;
        func_0x00e89944();
      }
      piStack_14c = (int *)PTR_DAT_0127cd18;
      iStack_148 = *(int *)PTR_DAT_0127cd18;
      puStack_110 = (undefined4 *)0x15;
      func_0x00e87108();
      puStack_110 = (undefined4 *)0x16;
      puVar9 = (undefined4 *)func_0x00e860a0(iStack_148,iStack_140);
      if (puVar9 != (undefined4 *)0x0) {
        puStack_110 = (undefined4 *)0x17;
        iVar19 = func_0x00e87760(*(undefined4 *)(*piStack_144 + 0x18),*puVar9);
        if (iVar19 == 0) {
          puStack_110 = (undefined4 *)0x18;
          func_0x00e89c8c();
          puStack_110 = (undefined4 *)0x19;
          func_0x000eea40();
        }
      }
      iStack_148 = *piStack_14c;
      puStack_110 = (undefined4 *)0x1a;
      func_0x00e87108();
      puStack_110 = (undefined4 *)0x1b;
      iVar19 = func_0x00e860a0(iStack_148,iStack_140);
      uVar22 = (ulonglong)extraout_s0;
      piStack_144[4] = iVar19;
      if (iStack_140 < 1) break;
      piVar8 = (int *)0x0;
      piStack_14c = (int *)0x10;
      while( true ) {
        iVar19 = *(int *)((int)puStack_138 + 8);
        if (iVar19 == 0) break;
        iStack_148 = iVar19;
        piStack_144 = piVar8;
        if (*(int *)(iVar19 + 0xc) == 0) {
          puStack_110 = (undefined4 *)0x1c;
          func_0x00e89b48();
          puStack_110 = (undefined4 *)0x1d;
          func_0x00e89944();
        }
        puStack_110 = (undefined4 *)0x1e;
        func_0x00e97d5c(&uStack_12c,0x12,iStack_13c);
        puStack_110 = (undefined4 *)0x1f;
        iVar19 = (*(code *)*puStack_128)(uStack_12c);
        iVar20 = *(int *)(iStack_148 + 0x10);
        if (iVar20 == 0) {
          puStack_110 = (undefined4 *)0x20;
          iVar20 = func_0x00e899f0();
          iVar19 = extraout_r3;
        }
        if (*(int **)(iVar20 + 0xc) <= piStack_144) {
          puStack_110 = (undefined4 *)0x21;
          iStack_150 = iVar19;
          func_0x00e89b48();
          puStack_110 = (undefined4 *)0x22;
          func_0x00e89944();
          iVar20 = *(int *)(iStack_148 + 0x10);
          iVar19 = iStack_150;
        }
        *(short *)(iVar20 + (int)piStack_144 * 2 + 0x10) = (short)iVar19;
        iVar19 = *(int *)((int)puStack_138 + 0xc);
        if (iVar19 == 0) {
          puStack_110 = (undefined4 *)0x23;
          func_0x00e899f0();
          piStack_144 = extraout_r1;
          iVar19 = extraout_r2;
        }
        iStack_148 = iVar19;
        if (*(int *)(iVar19 + 0xc) == 0) {
          puStack_110 = (undefined4 *)0x24;
          func_0x00e89b48();
          puStack_110 = (undefined4 *)0x25;
          func_0x00e89944();
        }
        iVar19 = *(int *)(iStack_148 + 0x10);
        if (iVar19 == 0) {
          puStack_110 = (undefined4 *)0x26;
          iVar19 = func_0x00e899f0();
        }
        if (*(int **)(iVar19 + 0xc) <= piStack_144) {
          puStack_110 = (undefined4 *)0x27;
          func_0x00e89b48();
          puStack_110 = (undefined4 *)0x28;
          func_0x00e89944();
        }
        puStack_110 = (undefined4 *)0x29;
        func_0x00e97d5c(&uStack_124,0x12,iStack_13c);
        puStack_110 = (undefined4 *)0x2a;
        uVar4 = (*(code *)*puStack_120)(uStack_124);
        uVar25 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        *(int *)((int)piStack_14c + *(int *)(iStack_148 + 0x10)) = (int)uVar25;
        iVar19 = *(int *)((int)puStack_138 + 0xc);
        if (iVar19 == 0) {
          puStack_110 = (undefined4 *)0x2b;
          func_0x00e899f0();
          iVar19 = extraout_r1_00;
        }
        iStack_148 = iVar19;
        if (*(int *)(iVar19 + 0xc) == 0) {
          puStack_110 = (undefined4 *)0x2c;
          func_0x00e89b48();
          puStack_110 = (undefined4 *)0x2d;
          func_0x00e89944();
        }
        iVar19 = *(int *)(iStack_148 + 0x10);
        if (iVar19 == 0) {
          puStack_110 = (undefined4 *)0x2e;
          iVar19 = func_0x00e899f0();
        }
        if (*(int **)(iVar19 + 0xc) <= piStack_144) {
          puStack_110 = (undefined4 *)0x2f;
          func_0x00e89b48();
          puStack_110 = (undefined4 *)0x30;
          func_0x00e89944();
        }
        puStack_110 = (undefined4 *)0x31;
        func_0x00e97d5c(&uStack_11c,0x12,iStack_13c);
        puStack_110 = (undefined4 *)0x32;
        uVar4 = (*(code *)*puStack_118)(uStack_11c);
        uVar22 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        piVar16 = piStack_14c + 2;
        *(int *)((int)piStack_14c + *(int *)(iStack_148 + 0x10) + 4) = (int)uVar22;
        piVar8 = (int *)((int)piStack_144 + 1);
        piStack_14c = piVar16;
        if (iStack_140 <= (int)piVar8) goto LAB_001033b0;
      }
      puStack_110 = (undefined4 *)0x33;
      uVar4 = func_0x00e899f0((int)uVar22);
    }
LAB_001033b0:
    uVar12 = __Unwind_SjLj_Unregister(&uStack_114);
    return uVar12;
  }
  if (*(int *)(*(int *)(iVar19 + 0x18) + 0xc) <= (int)ppppiVar21) goto LAB_00105274;
  iVar20 = *(int *)(iVar19 + 0x10);
  if (iVar20 == 0) goto LAB_00105338;
  if ((int)extraout_r2_07 < (int)*(uint *)(iVar20 + 0xc)) {
    if (*(uint *)(iVar20 + 0xc) <= extraout_r2_07) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar18 = *(uint *)(iVar20 + extraout_r2_07 * 4 + 0x10);
    if ((uVar18 & 0xff) != 0) goto LAB_00105274;
    iVar19 = *(int *)(iVar19 + 0x14);
    uVar18 = (uVar18 & 0xffff) >> 8;
    if (iVar19 == 0) goto LAB_00105338;
    if (uStack_24 != 1) {
      if (*(int *****)(iVar19 + 0xc) <= ppppiVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar20 = iVar19 + 0x10;
      iVar6 = *(int *)(iVar20 + (int)ppppiVar21 * 4);
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) <= uVar18) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar6 = *(int *)(iVar20 + (int)ppppiVar21 * 4);
        }
        puVar5 = (uint *)(iVar6 + uVar18 * 4 + 0x10);
        goto LAB_00105298;
      }
      goto LAB_0010533c;
    }
    if (*(int *****)(iVar19 + 0xc) <= ppppiVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar19 = iVar19 + 0x10;
    iVar6 = *(int *)(iVar19 + (int)ppppiVar21 * 4);
    if (iVar6 == 0) goto LAB_00105338;
    if (*(uint *)(iVar6 + 0xc) <= uVar18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((extraout_r3_01 != (undefined4 *)0x0) &&
       (iVar6 = func_0x00e87760(*(undefined4 *)(**(int **)(iVar19 + (int)ppppiVar21 * 4) + 0x18),
                                *extraout_r3_01), iVar6 == 0)) goto LAB_00105340;
    piVar8 = (int *)PTR_DAT_0127c380;
    *(undefined4 **)(*(int *)(iVar19 + (int)ppppiVar21 * 4) + uVar18 * 4 + 0x10) = extraout_r3_01;
  }
  else {
LAB_00105274:
    piVar8 = (int *)PTR_DAT_0127c380;
  }
  iVar19 = *piVar8;
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar19 = *piVar8;
  }
  puVar5 = *(uint **)(iVar19 + 0x50);
LAB_00105298:
  return *puVar5;
}



// System_String_o* UnitDataTable__GetData (UnitDataTable_o* __this, int32_t iRow, int32_t iCol, System_String_o* strValue, bool bSet, const MethodInfo* method);
// RVA 0x101208

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int UnitDataTable::GetData(int param_1,int ***param_2,uint param_3,undefined4 *param_4,int param_5)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined *puVar11;
  int *extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  uint extraout_r1_02;
  uint uVar12;
  uint uVar13;
  undefined *puVar14;
  undefined4 *puVar16;
  undefined *puVar15;
  int *piVar17;
  int extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint extraout_r2_02;
  uint extraout_r2_03;
  uint extraout_r2_04;
  uint extraout_r2_05;
  uint uVar18;
  uint extraout_r2_06;
  int extraout_r3;
  uint extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  int iVar19;
  undefined4 unaff_r11;
  uint extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  ulonglong uVar20;
  undefined8 uVar21;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar22;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar23;
  int iStack_154;
  int iStack_130;
  int *piStack_12c;
  int iStack_128;
  int *piStack_124;
  int iStack_120;
  int iStack_11c;
  undefined4 *puStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined1 auStack_e4 [4];
  undefined4 uStack_e0;
  undefined *puStack_dc;
  int iStack_d8;
  int ****ppppiStack_d4;
  int iStack_d0;
  undefined1 *puStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined8 in_stack_ffffff48;
  int ***pppiStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  int iStack_54;
  int *piStack_50;
  int **ppiStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  int ***pppiStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  int *piStack_28;
  int iStack_24;
  
  iVar19 = 0x141ceec;
  if (cRam0141ceec == '\0') {
    unaff_r11 = 1;
    uVar5 = func_0x00e8e7f8(1);
    cRam0141ceec = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
LAB_00105338:
    func_0x00e899f0();
LAB_0010533c:
    func_0x00e899f0();
LAB_00105340:
    func_0x00e89c8c();
    uVar23 = func_0x000eea40();
    uVar5 = (undefined4)((ulonglong)uVar23 >> 0x20);
    iVar8 = (int)uVar23;
    iStack_24 = 0x105349;
    puStack_3c = param_4;
    pppiStack_38 = param_2;
    iStack_34 = iVar19;
    uStack_30 = param_3;
    iStack_2c = param_1;
    piStack_28 = (int *)((int)register0x00000054 + -8);
    if (cRam0141cf00 == '\0') {
      uVar9 = func_0x00e8e7f8(0x178);
      *(undefined4 *)PTR_DAT_0127d7b0 = uVar9;
      uVar9 = func_0x00e8e7f8(0x17a);
      *(undefined4 *)PTR_DAT_0127d7d8 = uVar9;
      uVar9 = func_0x00e8e7f8(0x179);
      *(undefined4 *)PTR_DAT_0127d7b4 = uVar9;
      uVar9 = func_0x00e8e7f8(0x17b);
      *(undefined4 *)PTR_DAT_0127d7e0 = uVar9;
      uVar9 = func_0x00e8e7f8(0x17c);
      *(undefined4 *)PTR_DAT_0127d7e4 = uVar9;
      uVar9 = func_0x00e8e7f8(0x17d);
      *(undefined4 *)PTR_DAT_0127d7dc = uVar9;
      cRam0141cf00 = '\x01';
    }
    if (*(int *)(iVar8 + 0x10) != 0) {
      return *(int *)(iVar8 + 0x10);
    }
    uVar9 = *(undefined4 *)PTR_DAT_0127d7b0;
    func_0x00e87108(uVar9);
    piVar7 = (int *)func_0x00e860a0(uVar9,4);
    *(int **)(iVar8 + 0x10) = piVar7;
    puVar10 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7d8);
    System.Object::_ctor(puVar10,0);
    if (piVar7 == (int *)0x0) goto LAB_001055fa;
    if (piVar7[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar10 == (undefined4 *)0x0) ||
       (iVar19 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar10), iVar19 != 0)) {
      piVar7[4] = (int)puVar10;
      puVar10 = *(undefined4 **)(iVar8 + 0x10);
      if (puVar10 != (undefined4 *)0x0) {
        if (puVar10[3] == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar15 = PTR_DAT_0127d7b4;
        if (puVar10[4] != 0) {
          func_0x00e97d9c(&uStack_44,0,*(undefined4 *)PTR_DAT_0127d7b4);
          (*(code *)*puStack_40)(uStack_44,uVar5);
          piVar7 = *(int **)(iVar8 + 0x10);
          puVar10 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7e0);
          System.Object::_ctor(puVar10,0);
          param_2 = (int ***)puVar15;
          if (piVar7 != (int *)0x0) {
            if ((uint)piVar7[3] < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((puVar10 != (undefined4 *)0x0) &&
               (iVar19 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar10), iVar19 == 0))
            goto LAB_001055f2;
            piVar7[5] = (int)puVar10;
            puVar10 = *(undefined4 **)(iVar8 + 0x10);
            if (puVar10 != (undefined4 *)0x0) {
              if ((uint)puVar10[3] < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (puVar10[5] != 0) {
                func_0x00e97d9c(&uStack_44,0,*(undefined4 *)puVar15);
                (*(code *)*puStack_40)(uStack_44,uVar5);
                piVar7 = *(int **)(iVar8 + 0x10);
                puVar10 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7e4);
                System.Object::_ctor(puVar10,0);
                if (piVar7 != (int *)0x0) {
                  if ((uint)piVar7[3] < 3) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((puVar10 != (undefined4 *)0x0) &&
                     (iVar19 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar10),
                     iVar19 == 0)) goto LAB_001055f2;
                  piVar7[6] = (int)puVar10;
                  puVar10 = *(undefined4 **)(iVar8 + 0x10);
                  if (puVar10 != (undefined4 *)0x0) {
                    if ((uint)puVar10[3] < 3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (puVar10[6] != 0) {
                      func_0x00e97d9c(&uStack_44,0,*(undefined4 *)puVar15);
                      (*(code *)*puStack_40)(uStack_44,uVar5);
                      piVar7 = *(int **)(iVar8 + 0x10);
                      puVar10 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7dc);
                      System.Object::_ctor(puVar10,0);
                      if (piVar7 != (int *)0x0) {
                        if ((uint)piVar7[3] < 4) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((puVar10 != (undefined4 *)0x0) &&
                           (iVar19 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar10),
                           iVar19 == 0)) goto LAB_001055f2;
                        piVar7[7] = (int)puVar10;
                        puVar10 = *(undefined4 **)(iVar8 + 0x10);
                        if (puVar10 != (undefined4 *)0x0) {
                          if ((uint)puVar10[3] < 4) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if (puVar10[7] != 0) {
                            func_0x00e97d9c(&uStack_44,0,*(undefined4 *)puVar15);
                            iVar19 = (*(code *)*puStack_40)(uStack_44,uVar5);
                            return iVar19;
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
      func_0x00e899f0();
    }
LAB_001055f2:
    func_0x00e89c8c();
    func_0x000eea40();
LAB_001055fa:
    uVar23 = func_0x00e899f0();
    iVar19 = (int)((ulonglong)uVar23 >> 0x20);
    uStack_48 = 0x1055ff;
    puStack_58 = puVar10;
    iStack_54 = iVar8;
    piStack_50 = piVar7;
    ppiStack_4c = &piStack_28;
    if (cRam0141cf04 == '\0') {
      uVar5 = func_0x00e8e7f8(0x17e);
      *(undefined4 *)PTR_DAT_0127d780 = uVar5;
      cRam0141cf04 = '\x01';
    }
    iVar8 = *(int *)((int)uVar23 + 0xc);
    if (iVar8 != 0) {
      return iVar8;
    }
    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d780);
    System.Object::_ctor(iVar8,0);
    *(int *)((int)uVar23 + 0xc) = iVar8;
    cVar1 = cRam0141ced4;
    if (iVar8 != 0) {
      uStack_c4 = &ppiStack_4c;
      iStack_c8 = _DAT_00103c2c + 0x103510;
      puStack_cc = PTR____gxx_personality_sj0_0127c070;
      piStack_12c = (int *)iVar8;
      pppiStack_60 = param_2;
      uStack_5c = unaff_r11;
      __Unwind_SjLj_Register(auStack_e4);
      if (cVar1 == '\0') {
        uStack_e0 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(0x15a);
        *(undefined4 *)PTR_DAT_0127d7c0 = uVar5;
        uStack_e0 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(0x176);
        *(undefined4 *)PTR_DAT_0127d8e4 = uVar5;
        uStack_e0 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(0xbc);
        *(undefined4 *)PTR_DAT_0127cd18 = uVar5;
        uStack_e0 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(0x157);
        *(undefined4 *)PTR_DAT_0127d7c4 = uVar5;
        uStack_e0 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(0x4d);
        *(undefined4 *)PTR_DAT_0127c894 = uVar5;
        uStack_e0 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(0);
        *(undefined4 *)PTR_DAT_0127d808 = uVar5;
        cRam0141ced4 = '\x01';
      }
      piStack_124 = (int *)0x0;
      iStack_128 = 0;
      if (iVar19 == 0) {
        uStack_e0 = 1;
        func_0x00e899f0();
      }
      uStack_e0 = 2;
      func_0x00e97d5c(&iStack_11c,0x12,iVar19);
      uStack_e0 = 3;
      iStack_130 = (*(code *)*puStack_118)(iStack_11c);
      uVar5 = *(undefined4 *)PTR_DAT_0127d7c0;
      uStack_e0 = 4;
      func_0x00e87108();
      uStack_e0 = 5;
      uVar5 = func_0x00e860a0(uVar5,iStack_130);
      puVar15 = PTR_DAT_0127d8e4;
      *(undefined4 *)((int)piStack_12c + 8) = uVar5;
      uVar5 = *(undefined4 *)puVar15;
      uStack_e0 = 6;
      func_0x00e87108();
      uStack_e0 = 7;
      uVar5 = func_0x00e860a0(uVar5,iStack_130);
      puVar14 = PTR_DAT_0127cd18;
      *(undefined4 *)((int)piStack_12c + 0xc) = uVar5;
      uVar5 = *(undefined4 *)puVar14;
      uStack_e0 = 8;
      func_0x00e87108();
      uStack_e0 = 9;
      uVar5 = func_0x00e860a0(uVar5,iStack_130);
      *(undefined4 *)((int)piStack_12c + 0x10) = uVar5;
      puVar11 = PTR_DAT_0127d7c4;
      puVar15 = PTR_DAT_0127c894;
      uVar5 = extraout_s0_00;
      if (0 < iStack_130) {
        uVar6 = 0;
        do {
          uStack_e0 = 0xb;
          func_0x00e97d5c(&uStack_114,0x12,iVar19);
          uStack_e0 = 0xc;
          iVar8 = (*(code *)*puStack_110)(uStack_114);
          piVar7 = *(int **)((int)piStack_12c + 8);
          if (piVar7 == (int *)0x0) {
            uStack_e0 = 0xd;
            piVar7 = (int *)func_0x00e899f0();
          }
          if ((uint)piVar7[3] <= uVar6) {
            uStack_e0 = 0xe;
            func_0x00e89b48();
            uStack_e0 = 0xf;
            func_0x00e89944();
          }
          uVar5 = *(undefined4 *)puVar11;
          uStack_e0 = 0x10;
          func_0x00e87108(uVar5);
          uStack_e0 = 0x11;
          puVar10 = (undefined4 *)func_0x00e860a0(uVar5,iVar8);
          if (puVar10 != (undefined4 *)0x0) {
            uStack_e0 = 0x12;
            iVar3 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar10);
            if (iVar3 == 0) {
              uStack_e0 = 0x13;
              func_0x00e89c8c();
              uStack_e0 = 0x14;
              func_0x000eea40();
            }
          }
          uVar5 = *(undefined4 *)puVar11;
          uStack_e0 = 0x15;
          func_0x00e87108(uVar5);
          uStack_e0 = 0x16;
          iVar3 = func_0x00e860a0(uVar5,iVar8);
          piVar7[uVar6 + 4] = iVar3;
          piVar7 = *(int **)((int)piStack_12c + 0xc);
          uVar13 = uVar6;
          if (piVar7 == (int *)0x0) {
            uStack_e0 = 0x17;
            piVar7 = (int *)func_0x00e899f0();
            uVar13 = extraout_r2_02;
          }
          if ((uint)piVar7[3] <= uVar13) {
            uStack_e0 = 0x18;
            func_0x00e89b48();
            uStack_e0 = 0x19;
            func_0x00e89944();
          }
          uVar5 = *(undefined4 *)puVar14;
          uStack_e0 = 0x1a;
          func_0x00e87108(uVar5);
          uStack_e0 = 0x1b;
          puVar10 = (undefined4 *)func_0x00e860a0(uVar5,iVar8);
          if (puVar10 != (undefined4 *)0x0) {
            uStack_e0 = 0x1c;
            iVar3 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar10);
            if (iVar3 == 0) {
              uStack_e0 = 0x1d;
              func_0x00e89c8c();
              uStack_e0 = 0x1e;
              func_0x000eea40();
            }
          }
          uVar5 = *(undefined4 *)puVar14;
          uStack_e0 = 0x1f;
          func_0x00e87108(uVar5);
          uStack_e0 = 0x20;
          iVar3 = func_0x00e860a0(uVar5,iVar8);
          piVar7[uVar6 + 4] = iVar3;
          uVar13 = uVar6;
          if (0 < iVar8) {
            uVar12 = 0;
            iStack_154 = 0x10;
            do {
              iVar3 = *(int *)((int)piStack_12c + 8);
              if (iVar3 == 0) {
                uStack_e0 = 0x38;
                func_0x00e899f0();
                uVar13 = extraout_r2_06;
                break;
              }
              if (*(uint *)(iVar3 + 0xc) <= uVar6) {
                uStack_e0 = 0x21;
                func_0x00e89b48();
                uStack_e0 = 0x22;
                func_0x00e89944();
              }
              uStack_e0 = 0x23;
              func_0x00e97d5c(&uStack_10c,0x12,iVar19);
              uStack_e0 = 0x24;
              uVar2 = (*(code *)*puStack_108)(uStack_10c);
              iVar4 = *(int *)(iVar3 + 0x10 + uVar6 * 4);
              uVar18 = uVar6;
              if (iVar4 == 0) {
                uStack_e0 = 0x25;
                iVar4 = func_0x00e899f0();
                uVar18 = extraout_r2_03;
              }
              if (*(uint *)(iVar4 + 0xc) <= uVar12) {
                uStack_e0 = 0x26;
                func_0x00e89b48();
                uStack_e0 = 0x27;
                func_0x00e89944();
                iVar4 = *(int *)(iVar3 + 0x10 + uVar6 * 4);
                uVar18 = uVar6;
              }
              *(undefined2 *)(iVar4 + uVar12 * 2 + 0x10) = uVar2;
              uVar23 = CONCAT44(uVar12,*(int *)((int)piStack_12c + 0xc));
              if (*(int *)((int)piStack_12c + 0xc) == 0) {
                uStack_e0 = 0x28;
                uVar23 = func_0x00e899f0();
                uVar18 = extraout_r2_04;
              }
              uVar12 = (uint)((ulonglong)uVar23 >> 0x20);
              if (*(uint *)((int)uVar23 + 0xc) <= uVar18) {
                uStack_e0 = 0x29;
                func_0x00e89b48();
                uStack_e0 = 0x2a;
                func_0x00e89944();
              }
              iVar4 = (int)uVar23 + 0x10;
              iVar3 = *(int *)(iVar4 + uVar6 * 4);
              uVar23 = CONCAT44(iVar4,iVar3);
              if (iVar3 == 0) {
                uStack_e0 = 0x2b;
                uVar23 = func_0x00e899f0();
              }
              if (*(uint *)((int)uVar23 + 0xc) <= uVar12) {
                uStack_e0 = 0x2c;
                func_0x00e89b48();
                uStack_e0 = 0x2d;
                func_0x00e89944();
              }
              uStack_e0 = 0x2e;
              func_0x00e97d5c(&uStack_104,0x12,iVar19);
              uStack_e0 = 0x2f;
              uVar5 = (*(code *)*puStack_100)(uStack_104);
              uVar21 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
              *(int *)(iStack_154 + *(int *)((int)((ulonglong)uVar23 >> 0x20) + uVar6 * 4)) =
                   (int)uVar21;
              iVar3 = *(int *)((int)piStack_12c + 0xc);
              uVar18 = uVar6;
              if (iVar3 == 0) {
                uStack_e0 = 0x30;
                iVar3 = func_0x00e899f0();
                uVar18 = extraout_r2_05;
              }
              if (*(uint *)(iVar3 + 0xc) <= uVar18) {
                uStack_e0 = 0x31;
                func_0x00e89b48();
                uStack_e0 = 0x32;
                func_0x00e89944();
              }
              iVar4 = *(int *)(iVar3 + 0x10 + uVar6 * 4);
              uVar23 = CONCAT44(iVar3 + 0x10,iVar4);
              if (iVar4 == 0) {
                uStack_e0 = 0x33;
                uVar23 = func_0x00e899f0();
              }
              if (*(uint *)((int)uVar23 + 0xc) <= uVar12) {
                uStack_e0 = 0x34;
                func_0x00e89b48();
                uStack_e0 = 0x35;
                func_0x00e89944();
              }
              uStack_e0 = 0x36;
              func_0x00e97d5c(&uStack_fc,0x12,iVar19);
              uStack_e0 = 0x37;
              uVar5 = (*(code *)*puStack_f8)(uStack_fc);
              uVar21 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
              iVar3 = *(int *)((int)((ulonglong)uVar23 >> 0x20) + uVar6 * 4) + iStack_154;
              iStack_154 = iStack_154 + 8;
              *(int *)(iVar3 + 4) = (int)uVar21;
              uVar12 = uVar12 + 1;
            } while ((int)uVar12 < iVar8);
          }
          iVar8 = *(int *)((int)piStack_12c + 0x10);
          if (iVar8 == 0) {
            uStack_e0 = 0x39;
            func_0x00e899f0();
            iVar8 = extraout_r1_01;
            uVar13 = extraout_r2_00;
          }
          if (*(uint *)(iVar8 + 0xc) <= uVar13) {
            uStack_e0 = 0x3a;
            func_0x00e89b48();
            uStack_e0 = 0x3b;
            func_0x00e89944();
          }
          if ((*(byte *)(*(int *)puVar15 + 0xac) & 1) == 0) {
            iStack_128 = 0;
          }
          else {
            _memset(&iStack_128,0,*(int *)(*(int *)puVar15 + 0x78) + -8);
          }
          iVar8 = iVar8 + uVar6 * 8;
          *(int *)(iVar8 + 0x10) = iStack_128;
          *(int **)(iVar8 + 0x14) = piStack_124;
          iVar8 = *(int *)((int)piStack_12c + 0x10);
          uVar13 = uVar6;
          if (iVar8 == 0) {
            uStack_e0 = 0x3c;
            iVar8 = func_0x00e899f0();
            uVar13 = extraout_r3_00;
          }
          if (*(uint *)(iVar8 + 0xc) <= uVar13) {
            uStack_e0 = 0x3d;
            func_0x00e89b48();
            uStack_e0 = 0x3e;
            func_0x00e89944();
          }
          uStack_e0 = 0x3f;
          func_0x00e97d5c(&uStack_f4,0x12,iVar19);
          uStack_e0 = 0x40;
          uVar5 = (*(code *)*puStack_f0)(uStack_f4);
          uVar23 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
          uVar12 = uVar6 * 8;
          uVar5 = (undefined4)uVar23;
          *(undefined4 *)(iVar8 + uVar12 + 0x10) = uVar5;
          iVar8 = *(int *)((int)piStack_12c + 0x10);
          uVar13 = uVar6;
          if (iVar8 == 0) {
            uStack_e0 = 0x41;
            iVar8 = func_0x00e899f0();
            uVar13 = extraout_r1_02;
            uVar12 = extraout_r2_01;
            uVar5 = extraout_s0_01;
          }
          if (*(uint *)(iVar8 + 0xc) <= uVar13) {
            uStack_e0 = 0x42;
            func_0x00e89b48();
            uStack_e0 = 0x43;
            uVar5 = func_0x00e89944();
          }
          uStack_e0 = 0x44;
          func_0x00e97d5c(uVar5,&uStack_ec,0x12,iVar19);
          uStack_e0 = 0x45;
          uVar5 = (*(code *)*puStack_e8)(uStack_ec);
          uVar23 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
          uVar6 = uVar6 + 1;
          uVar5 = (undefined4)uVar23;
          *(undefined4 *)((uVar12 | 4) + iVar8 + 0x10) = uVar5;
        } while ((int)uVar6 < iStack_130);
      }
      iVar19 = __Unwind_SjLj_Unregister(uVar5,auStack_e4);
      return iVar19;
    }
    uVar23 = func_0x00e899f0();
    uStack_5c = 0x105669;
    pppiStack_60 = &ppiStack_4c;
    if (cRam0141cf08 == '\0') {
      uVar5 = func_0x00e8e7f8(0x17f);
      *(undefined4 *)PTR_DAT_0127d640 = uVar5;
      cRam0141cf08 = '\x01';
    }
    iVar19 = *(int *)((int)uVar23 + 8);
    if (iVar19 != 0) {
      return iVar19;
    }
    iVar19 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d640);
    System.Object::_ctor(iVar19,0);
    *(int *)((int)uVar23 + 8) = iVar19;
    cVar1 = cRam0141ced0;
    if (iVar19 == 0) {
      uVar23 = func_0x00e899f0();
      iVar19 = (int)((ulonglong)uVar23 >> 0x20);
      if (*(int *)(iVar19 + 8) != 0) {
        uVar5 = Anim::GetLength();
        iVar8 = *(int *)(iVar19 + 8);
        if (iVar8 != 0) {
          uVar5 = ___modsi3(extraout_r3_01,uVar5);
          uVar5 = Anim::GetIndex(iVar8,uVar5,uVar5);
          if (*(int *)(iVar19 + 0xc) != 0) {
            iVar19 = Frame::GetSize((int)uVar23,*(int *)(iVar19 + 0xc),uVar5);
            return iVar19;
          }
        }
      }
      uVar23 = func_0x00e899f0();
      puVar14 = (undefined *)((ulonglong)uVar23 >> 0x20);
      puVar10 = (undefined4 *)uVar23;
      puVar15 = puVar14;
      if (cRam0141cf28 == '\0') {
        uVar5 = func_0x00e8e7f8(0x123);
        puVar15 = PTR_DAT_0127ccd8;
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
        cRam0141cf28 = '\x01';
      }
      puVar11 = (undefined *)0x0;
      if (*(int *)(puVar14 + 8) != 0) {
        puVar11 = (undefined *)Anim::GetLength();
        iVar19 = *(int *)(puVar14 + 8);
        puVar15 = puVar11;
        if (iVar19 != 0) {
          uVar5 = ___modsi3(extraout_r3_02);
          Anim::GetPosition(auStack_e4 + 0x2c,iVar19,uVar5,uVar5);
          puVar15 = PTR_DAT_0127ccd8;
          iVar19 = *(int *)PTR_DAT_0127ccd8;
          uVar5 = extraout_s1;
          uVar9 = extraout_s3;
          if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar19 = *(int *)puVar15;
            uVar5 = extraout_s1_00;
            uVar9 = extraout_s3_00;
          }
          uVar22 = *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0xc);
          uVar23 = FloatVectorMult(CONCAT44(uVar5,*(undefined4 *)(*(int *)(iVar19 + 0x50) + 8)),
                                   0x3f0000003f000000,2,0x20);
          *puVar10 = 0;
          uVar21 = FloatVectorMult(CONCAT44(uVar9,uVar22),0x3f0000003f000000,2,0x20);
          puVar10[1] = 0;
          uVar23 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),(int)in_stack_ffffff48
                                          ),uVar23,2);
          uVar21 = FloatVectorSub(uVar21,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                  (int)((ulonglong)in_stack_ffffff48 >> 0x20)),2,
                                  0x20);
          iVar19 = UnityEngine.Vector2::_ctor(puVar10,(int)uVar23,(int)uVar21,0);
          return iVar19;
        }
      }
      uVar23 = func_0x00e899f0(puVar11,puVar15);
      puVar16 = (undefined4 *)((ulonglong)uVar23 >> 0x20);
      puVar10 = (undefined4 *)uVar23;
      *puVar16 = *puVar10;
      uVar5 = puVar10[1];
      puVar16[2] = puVar10[2];
      puVar16[1] = uVar5;
      uVar5 = puVar10[3];
      puVar16[4] = puVar10[4];
      puVar16[3] = uVar5;
      puVar16[5] = puVar10[5];
      puVar16[6] = puVar10[6];
      iVar19 = puVar10[7];
      puVar16[7] = iVar19;
      return iVar19;
    }
    ppppiStack_d4 = &pppiStack_60;
    puStack_cc = (undefined1 *)&iStack_130;
    iStack_d8 = iRam001033e4 + 0x102ed8;
    puStack_dc = PTR____gxx_personality_sj0_0127c070;
    iStack_d0 = (uRam001033e8 | 1) + 0x102ef2;
    iStack_11c = (int)((ulonglong)uVar23 >> 0x20);
    puStack_118 = (undefined4 *)iVar19;
    __Unwind_SjLj_Register(&uStack_f4);
    if (cVar1 == '\0') {
      puStack_f0 = (undefined4 *)0xffffffff;
      uVar5 = func_0x00e8e7f8(0x15a);
      *(undefined4 *)PTR_DAT_0127d7c0 = uVar5;
      puStack_f0 = (undefined4 *)0xffffffff;
      uVar5 = func_0x00e8e7f8(0x176);
      *(undefined4 *)PTR_DAT_0127d8e4 = uVar5;
      puStack_f0 = (undefined4 *)0xffffffff;
      uVar5 = func_0x00e8e7f8(0x157);
      *(undefined4 *)PTR_DAT_0127d7c4 = uVar5;
      puStack_f0 = (undefined4 *)0xffffffff;
      uVar5 = func_0x00e8e7f8(0xbc);
      *(undefined4 *)PTR_DAT_0127cd18 = uVar5;
      puStack_f0 = (undefined4 *)0xffffffff;
      uVar5 = func_0x00e8e7f8(0);
      *(undefined4 *)PTR_DAT_0127d808 = uVar5;
      cRam0141ced0 = '\x01';
    }
    iStack_120 = *(int *)PTR_DAT_0127d7c0;
    puStack_f0 = (undefined4 *)0x1;
    func_0x00e87108();
    puStack_f0 = (undefined4 *)0x2;
    uVar5 = func_0x00e860a0(iStack_120,1);
    puVar15 = PTR_DAT_0127d8e4;
    *(undefined4 *)((int)puStack_118 + 8) = uVar5;
    iStack_120 = *(int *)puVar15;
    puStack_f0 = (undefined4 *)0x3;
    func_0x00e87108();
    puStack_f0 = (undefined4 *)0x4;
    uVar5 = func_0x00e860a0(iStack_120,1);
    while( true ) {
      *(undefined4 *)((int)puStack_118 + 0xc) = uVar5;
      if (iStack_11c == 0) {
        puStack_f0 = (undefined4 *)0x34;
        func_0x00e899f0();
        puStack_118 = (undefined4 *)uStack_ec;
        puStack_f0 = (undefined4 *)0x35;
        ___cxa_end_catch();
        puStack_f0 = (undefined4 *)0xffffffff;
        iVar19 = __Unwind_SjLj_Resume(puStack_118);
        *(undefined4 *)(iVar19 + 8) = 0;
        return iVar19;
      }
      puStack_f0 = (undefined4 *)0x6;
      func_0x00e97d5c(&uStack_114,0x12);
      puStack_f0 = (undefined4 *)0x7;
      iStack_120 = (*(code *)*puStack_110)(uStack_114);
      piVar7 = *(int **)((int)puStack_118 + 8);
      if (piVar7 == (int *)0x0) {
        puStack_f0 = (undefined4 *)0x8;
        piVar7 = (int *)func_0x00e899f0();
      }
      piStack_124 = piVar7;
      if (piVar7[3] == 0) {
        puStack_f0 = (undefined4 *)0x9;
        func_0x00e89b48();
        puStack_f0 = (undefined4 *)0xa;
        func_0x00e89944();
      }
      piStack_12c = (int *)PTR_DAT_0127d7c4;
      iStack_128 = *(int *)PTR_DAT_0127d7c4;
      puStack_f0 = (undefined4 *)0xb;
      func_0x00e87108();
      puStack_f0 = (undefined4 *)0xc;
      puVar10 = (undefined4 *)func_0x00e860a0(iStack_128,iStack_120);
      if (puVar10 != (undefined4 *)0x0) {
        puStack_f0 = (undefined4 *)0xd;
        iVar19 = func_0x00e87760(*(undefined4 *)(*piStack_124 + 0x18),*puVar10);
        if (iVar19 == 0) {
          puStack_f0 = (undefined4 *)0xe;
          func_0x00e89c8c();
          puStack_f0 = (undefined4 *)0xf;
          func_0x000eea40();
        }
      }
      iStack_128 = *piStack_12c;
      puStack_f0 = (undefined4 *)0x10;
      func_0x00e87108();
      puStack_f0 = (undefined4 *)0x11;
      iVar19 = func_0x00e860a0(iStack_128,iStack_120);
      piStack_124[4] = iVar19;
      piVar7 = *(int **)((int)puStack_118 + 0xc);
      if (piVar7 == (int *)0x0) {
        puStack_f0 = (undefined4 *)0x12;
        piVar7 = (int *)func_0x00e899f0();
      }
      piStack_124 = piVar7;
      if (piVar7[3] == 0) {
        puStack_f0 = (undefined4 *)0x13;
        func_0x00e89b48();
        puStack_f0 = (undefined4 *)0x14;
        func_0x00e89944();
      }
      piStack_12c = (int *)PTR_DAT_0127cd18;
      iStack_128 = *(int *)PTR_DAT_0127cd18;
      puStack_f0 = (undefined4 *)0x15;
      func_0x00e87108();
      puStack_f0 = (undefined4 *)0x16;
      puVar10 = (undefined4 *)func_0x00e860a0(iStack_128,iStack_120);
      if (puVar10 != (undefined4 *)0x0) {
        puStack_f0 = (undefined4 *)0x17;
        iVar19 = func_0x00e87760(*(undefined4 *)(*piStack_124 + 0x18),*puVar10);
        if (iVar19 == 0) {
          puStack_f0 = (undefined4 *)0x18;
          func_0x00e89c8c();
          puStack_f0 = (undefined4 *)0x19;
          func_0x000eea40();
        }
      }
      iStack_128 = *piStack_12c;
      puStack_f0 = (undefined4 *)0x1a;
      func_0x00e87108();
      puStack_f0 = (undefined4 *)0x1b;
      iVar19 = func_0x00e860a0(iStack_128,iStack_120);
      uVar20 = (ulonglong)extraout_s0;
      piStack_124[4] = iVar19;
      if (iStack_120 < 1) break;
      piVar7 = (int *)0x0;
      piStack_12c = (int *)0x10;
      while( true ) {
        iVar19 = *(int *)((int)puStack_118 + 8);
        if (iVar19 == 0) break;
        iStack_128 = iVar19;
        piStack_124 = piVar7;
        if (*(int *)(iVar19 + 0xc) == 0) {
          puStack_f0 = (undefined4 *)0x1c;
          func_0x00e89b48();
          puStack_f0 = (undefined4 *)0x1d;
          func_0x00e89944();
        }
        puStack_f0 = (undefined4 *)0x1e;
        func_0x00e97d5c(&uStack_10c,0x12,iStack_11c);
        puStack_f0 = (undefined4 *)0x1f;
        iVar19 = (*(code *)*puStack_108)(uStack_10c);
        iVar8 = *(int *)(iStack_128 + 0x10);
        if (iVar8 == 0) {
          puStack_f0 = (undefined4 *)0x20;
          iVar8 = func_0x00e899f0();
          iVar19 = extraout_r3;
        }
        if (*(int **)(iVar8 + 0xc) <= piStack_124) {
          puStack_f0 = (undefined4 *)0x21;
          iStack_130 = iVar19;
          func_0x00e89b48();
          puStack_f0 = (undefined4 *)0x22;
          func_0x00e89944();
          iVar8 = *(int *)(iStack_128 + 0x10);
          iVar19 = iStack_130;
        }
        *(short *)(iVar8 + (int)piStack_124 * 2 + 0x10) = (short)iVar19;
        iVar19 = *(int *)((int)puStack_118 + 0xc);
        if (iVar19 == 0) {
          puStack_f0 = (undefined4 *)0x23;
          func_0x00e899f0();
          piStack_124 = extraout_r1;
          iVar19 = extraout_r2;
        }
        iStack_128 = iVar19;
        if (*(int *)(iVar19 + 0xc) == 0) {
          puStack_f0 = (undefined4 *)0x24;
          func_0x00e89b48();
          puStack_f0 = (undefined4 *)0x25;
          func_0x00e89944();
        }
        iVar19 = *(int *)(iStack_128 + 0x10);
        if (iVar19 == 0) {
          puStack_f0 = (undefined4 *)0x26;
          iVar19 = func_0x00e899f0();
        }
        if (*(int **)(iVar19 + 0xc) <= piStack_124) {
          puStack_f0 = (undefined4 *)0x27;
          func_0x00e89b48();
          puStack_f0 = (undefined4 *)0x28;
          func_0x00e89944();
        }
        puStack_f0 = (undefined4 *)0x29;
        func_0x00e97d5c(&uStack_104,0x12,iStack_11c);
        puStack_f0 = (undefined4 *)0x2a;
        uVar5 = (*(code *)*puStack_100)(uStack_104);
        uVar23 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
        *(int *)((int)piStack_12c + *(int *)(iStack_128 + 0x10)) = (int)uVar23;
        iVar19 = *(int *)((int)puStack_118 + 0xc);
        if (iVar19 == 0) {
          puStack_f0 = (undefined4 *)0x2b;
          func_0x00e899f0();
          iVar19 = extraout_r1_00;
        }
        iStack_128 = iVar19;
        if (*(int *)(iVar19 + 0xc) == 0) {
          puStack_f0 = (undefined4 *)0x2c;
          func_0x00e89b48();
          puStack_f0 = (undefined4 *)0x2d;
          func_0x00e89944();
        }
        iVar19 = *(int *)(iStack_128 + 0x10);
        if (iVar19 == 0) {
          puStack_f0 = (undefined4 *)0x2e;
          iVar19 = func_0x00e899f0();
        }
        if (*(int **)(iVar19 + 0xc) <= piStack_124) {
          puStack_f0 = (undefined4 *)0x2f;
          func_0x00e89b48();
          puStack_f0 = (undefined4 *)0x30;
          func_0x00e89944();
        }
        puStack_f0 = (undefined4 *)0x31;
        func_0x00e97d5c(&uStack_fc,0x12,iStack_11c);
        puStack_f0 = (undefined4 *)0x32;
        uVar5 = (*(code *)*puStack_f8)(uStack_fc);
        uVar20 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
        piVar17 = piStack_12c + 2;
        *(int *)((int)piStack_12c + *(int *)(iStack_128 + 0x10) + 4) = (int)uVar20;
        piVar7 = (int *)((int)piStack_124 + 1);
        piStack_12c = piVar17;
        if (iStack_120 <= (int)piVar7) goto LAB_001033b0;
      }
      puStack_f0 = (undefined4 *)0x33;
      uVar5 = func_0x00e899f0((int)uVar20);
    }
LAB_001033b0:
    iVar19 = __Unwind_SjLj_Unregister(&uStack_f4);
    return iVar19;
  }
  if (*(int *)(*(int *)(param_1 + 0x18) + 0xc) <= (int)param_2) goto LAB_00105274;
  iVar19 = *(int *)(param_1 + 0x10);
  if (iVar19 == 0) goto LAB_00105338;
  if ((int)param_3 < (int)*(uint *)(iVar19 + 0xc)) {
    if (*(uint *)(iVar19 + 0xc) <= param_3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar6 = *(uint *)(iVar19 + param_3 * 4 + 0x10);
    if ((uVar6 & 0xff) != 0) goto LAB_00105274;
    param_1 = *(int *)(param_1 + 0x14);
    param_3 = (uVar6 & 0xffff) >> 8;
    if (param_1 == 0) goto LAB_00105338;
    if (param_5 != 1) {
      if (*(int ****)(param_1 + 0xc) <= param_2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar19 = param_1 + 0x10;
      iVar8 = *(int *)(iVar19 + (int)param_2 * 4);
      if (iVar8 != 0) {
        if (*(uint *)(iVar8 + 0xc) <= param_3) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar8 = *(int *)(iVar19 + (int)param_2 * 4);
        }
        piVar7 = (int *)(iVar8 + param_3 * 4 + 0x10);
        goto LAB_00105298;
      }
      goto LAB_0010533c;
    }
    if (*(int ****)(param_1 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    param_1 = param_1 + 0x10;
    iVar8 = *(int *)(param_1 + (int)param_2 * 4);
    if (iVar8 == 0) goto LAB_00105338;
    if (*(uint *)(iVar8 + 0xc) <= param_3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((param_4 != (undefined4 *)0x0) &&
       (iVar8 = func_0x00e87760(*(undefined4 *)(**(int **)(param_1 + (int)param_2 * 4) + 0x18),
                                *param_4), iVar8 == 0)) goto LAB_00105340;
    piVar7 = (int *)PTR_DAT_0127c380;
    *(undefined4 **)(*(int *)(param_1 + (int)param_2 * 4) + param_3 * 4 + 0x10) = param_4;
  }
  else {
LAB_00105274:
    piVar7 = (int *)PTR_DAT_0127c380;
  }
  iVar19 = *piVar7;
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar19 = *piVar7;
  }
  piVar7 = *(int **)(iVar19 + 0x50);
LAB_00105298:
  return *piVar7;
}



