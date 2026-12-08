// UnitDataTable - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UnitDataTable___ctor (UnitDataTable_o* __this, const MethodInfo* method);
// RVA 0xf10e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnitDataTable::_ctor(UnitDataTable *__this,void *method)

{
  return;
}



// bool UnitDataTable__Load (UnitDataTable_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0xf10f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UnitDataTable::Load(UnitDataTable *__this,System_IO_BinaryReader *br,void *method)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  short sVar4;
  undefined4 uVar5;
  void *pvVar6;
  void *__this_00;
  void *pvVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  void *extraout_r2;
  void *extraout_r2_00;
  int *piVar11;
  undefined8 uVar12;
  void *in_stack_ffffffc4;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cee8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x34);
    *(undefined4 *)PTR_DAT_0127c37c = uVar5;
    uVar5 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar5;
    uVar5 = func_0x00e8e7f8(0x158);
    *(undefined4 *)PTR_DAT_0127d874 = uVar5;
    uVar5 = func_0x00e8e7f8(0x159);
    *(undefined4 *)PTR_DAT_0127d7c8 = uVar5;
    cRam0141cee8 = '\x01';
  }
  if (br == (System_IO_BinaryReader *)0x0) {
LAB_000f5326:
    func_0x00e899f0();
LAB_000f532a:
    uVar12 = func_0x00e899f0();
    iVar8 = (int)((ulonglong)uVar12 >> 0x20);
    pvVar6 = extraout_r2;
    if ((int)extraout_r2 < iVar8) {
      return SUB81(uVar12,0);
    }
    do {
      Res2DManager::SetResData((Res2DManager *)uVar12,iVar8,pvVar6);
      iVar10 = iVar8 + 1;
      bVar1 = iVar8 < (int)extraout_r2;
      pvVar6 = extraout_r2_00;
      iVar8 = iVar10;
    } while (bVar1);
    return SUB41(iVar10,0);
  }
  func_0x00e97d5c(&uStack_28,0x12,br);
  sVar4 = (*(code *)*puStack_24)(uStack_28);
  __this->sCols = sVar4;
  func_0x00e97d5c(&uStack_28,0x12,br);
  pvVar6 = (void *)(*(code *)*puStack_24)(uStack_28);
  __this->sRows = (short)pvVar6;
  pvVar6 = Res2DManager::LoadData(pvVar6,br,(int)__this->sCols,0,in_stack_ffffffc4);
  puVar2 = PTR_DAT_0127c37c;
  pvVar6 = (void *)func_0x000f3138(pvVar6,*(undefined4 *)PTR_DAT_0127c37c);
  __this->strLabel = pvVar6;
  pvVar6 = Res2DManager::LoadData(pvVar6,br,(int)__this->sCols,1,in_stack_ffffffc4);
  puVar3 = PTR_DAT_0127c75c;
  pvVar6 = (void *)func_0x000f3138(pvVar6,*(undefined4 *)PTR_DAT_0127c75c);
  __this->nFormat = pvVar6;
  func_0x00e97d5c(&uStack_28,0x12,br);
  pvVar6 = (void *)(*(code *)*puStack_24)(uStack_28);
  func_0x00e97d5c(&uStack_28,0x12,br);
  __this_00 = (void *)(*(code *)*puStack_24)(uStack_28);
  sVar4 = __this->sRows;
  uVar5 = *(undefined4 *)PTR_DAT_0127d874;
  func_0x00e87108(uVar5);
  pvVar7 = (void *)func_0x00e860a0(uVar5,(int)sVar4);
  __this->strData = pvVar7;
  sVar4 = __this->sRows;
  uVar5 = *(undefined4 *)PTR_DAT_0127d7c8;
  func_0x00e87108(uVar5);
  pvVar7 = (void *)func_0x00e860a0(uVar5,(int)sVar4);
  __this->nData = pvVar7;
  if (0 < __this->sRows) {
    iVar8 = 4;
    do {
      if (0 < (int)pvVar6) {
        piVar11 = __this->strData;
        pvVar7 = Res2DManager::LoadData(pvVar6,br,(int)pvVar6,0,in_stack_ffffffc4);
        if (piVar11 != (int *)0x0) {
          if ((uint)piVar11[3] <= iVar8 - 4U) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar9 = (undefined4 *)func_0x000f3138(pvVar7,*(undefined4 *)puVar2);
          if ((puVar9 == (undefined4 *)0x0) ||
             (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),*puVar9), iVar10 != 0)) {
            iVar10 = func_0x000f3138(pvVar7,*(undefined4 *)puVar2);
            piVar11[iVar8] = iVar10;
            goto LAB_000f52bc;
          }
LAB_000f531e:
          func_0x00e89c8c();
          func_0x000eea40();
        }
        goto LAB_000f5326;
      }
LAB_000f52bc:
      if (0 < (int)__this_00) {
        piVar11 = __this->nData;
        pvVar7 = Res2DManager::LoadData(__this_00,br,(int)__this_00,1,in_stack_ffffffc4);
        if (piVar11 == (int *)0x0) goto LAB_000f532a;
        if ((uint)piVar11[3] <= iVar8 - 4U) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar9 = (undefined4 *)func_0x000f3138(pvVar7,*(undefined4 *)puVar3);
        if ((puVar9 != (undefined4 *)0x0) &&
           (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),*puVar9), iVar10 == 0))
        goto LAB_000f531e;
        iVar10 = func_0x000f3138(pvVar7,*(undefined4 *)puVar3);
        piVar11[iVar8] = iVar10;
      }
      iVar10 = iVar8 + -3;
      iVar8 = iVar8 + 1;
    } while (iVar10 < __this->sRows);
  }
  return true;
}



// void UnitDataTable__Free (UnitDataTable_o* __this, const MethodInfo* method);
// RVA 0xf1444

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnitDataTable::Free(UnitDataTable *__this,void *method)

{
  __this->strLabel = (void *)0x0;
  __this->nFormat = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  __this->strData = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  __this->nData = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}



// int32_t UnitDataTable__GetData (UnitDataTable_o* __this, int32_t iRow, int32_t iCol, int32_t nValue, bool bSet, const MethodInfo* method);
// RVA 0x10105c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UnitDataTable::GetData
              (UnitDataTable *__this,int iRow,int iCol,int nValue,bool bSet,void *method)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int extraout_r0;
  undefined *puVar10;
  int extraout_r0_00;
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
  void *method_00;
  void *extraout_r2_08;
  void *extraout_r2_09;
  int extraout_r3;
  uint extraout_r3_00;
  undefined4 *extraout_r3_01;
  undefined4 extraout_r3_02;
  void *method_01;
  undefined4 extraout_r3_03;
  void *unaff_r4;
  void *pvVar19;
  int iVar20;
  Anim *__this_00;
  int ****ppppiVar21;
  uint unaff_r11;
  uint extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  ulonglong uVar22;
  undefined8 uVar23;
  float fVar25;
  UnityEngine_Vector2 UVar24;
  float extraout_s1;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar26;
  undefined3 in_stack_00000001;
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
  Anim AStack_f8;
  undefined *puStack_e8;
  int ****ppppiStack_e4;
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
  int iStack_40;
  uint uStack_3c;
  void *pvStack_38;
  uint uStack_34;
  UnitDataTable *pUStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  
  if (__this->nData != (void *)0x0) {
    if (*(int *)((int)__this->nData + 0xc) <= iRow) {
      return 0;
    }
    pvVar19 = __this->nFormat;
    unaff_r4 = (void *)0x0;
    if (pvVar19 != (void *)0x0) {
      if ((int)*(uint *)((int)pvVar19 + 0xc) <= iCol) {
        return 0;
      }
      if (*(uint *)((int)pvVar19 + 0xc) <= (uint)iCol) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r11 = *(uint *)((int)pvVar19 + iCol * 4 + 0x10);
      if ((unaff_r11 & 0xff) == 0) {
        return 0;
      }
      iCol = (unaff_r11 & 0xffff) >> 8;
      uVar18 = unaff_r11 >> 0x18;
      uVar12 = unaff_r11 >> 0x10;
      if (_bSet == 1) {
        if (unaff_r11 < 0x20000000) {
          unaff_r4 = __this->nData;
          if (unaff_r4 != (void *)0x0) {
            uStack_24 = uVar12;
            if (*(uint *)((int)unaff_r4 + 0xc) <= (uint)iRow) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r11 = (int)unaff_r4 + 0x10;
            iVar4 = *(int *)(unaff_r11 + iRow * 4);
            if (iVar4 != 0) {
              uVar12 = (1 << (uVar18 & 0x1f)) - 1;
              if (*(uint *)(iVar4 + 0xc) <= (uint)iCol) {
                func_0x00e89b48();
                func_0x00e89944();
                iVar4 = *(int *)(unaff_r11 + iRow * 4);
              }
              iVar4 = iVar4 + iCol * 4;
              unaff_r4 = (void *)(uStack_24 & 0x1f);
              *(uint *)(iVar4 + 0x10) = *(uint *)(iVar4 + 0x10) & ~(uVar12 << (int)unaff_r4);
              __this = __this->nData;
              if (__this != (UnitDataTable *)0x0) {
                if (__this->strLabel <= (uint)iRow) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  unaff_r11 = uVar12;
                }
                __this = (UnitDataTable *)&__this->nFormat;
                pvVar19 = *(void **)((int)__this + iRow * 4);
                if (pvVar19 != (void *)0x0) {
                  if (*(uint *)((int)pvVar19 + 0xc) <= (uint)iCol) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar19 = *(void **)((int)__this + iRow * 4);
                  }
                  *(uint *)((int)pvVar19 + iCol * 4 + 0x10) =
                       *(uint *)((int)pvVar19 + iCol * 4 + 0x10) |
                       (nValue & uVar12) << (int)unaff_r4;
                  return 0;
                }
              }
            }
          }
        }
        else {
          unaff_r4 = __this->nData;
          if (unaff_r4 != (void *)0x0) {
            if (*(uint *)((int)unaff_r4 + 0xc) <= (uint)iRow) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r4 = (void *)((int)unaff_r4 + 0x10);
            iVar4 = *(int *)((int)unaff_r4 + iRow * 4);
            if (iVar4 != 0) {
              if (*(uint *)(iVar4 + 0xc) <= (uint)iCol) {
                func_0x00e89b48();
                func_0x00e89944();
                iVar4 = *(int *)((int)unaff_r4 + iRow * 4);
              }
              *(int *)(iVar4 + iCol * 4 + 0x10) = nValue;
              return 0;
            }
          }
        }
      }
      else {
        unaff_r4 = __this->nData;
        if (unaff_r4 != (void *)0x0) {
          uStack_24 = uVar18;
          if (*(uint *)((int)unaff_r4 + 0xc) <= (uint)iRow) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this = (UnitDataTable *)((int)unaff_r4 + 0x10);
          pvVar19 = (&__this->klass)[iRow];
          nValue = uVar12;
          if (pvVar19 != (void *)0x0) {
            if (*(uint *)((int)pvVar19 + 0xc) <= (uint)iCol) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar19 = (&__this->klass)[iRow];
            }
            uVar12 = *(int *)((int)pvVar19 + iCol * 4 + 0x10) >> (uVar12 & 0x1f);
            if (unaff_r11 >> 0x1d == 0) {
              return uVar12 & (1 << (uStack_24 & 0x1f)) - 1U;
            }
            return uVar12;
          }
        }
      }
    }
  }
  uVar26 = func_0x00e899f0();
  ppppiVar21 = (int ****)((ulonglong)uVar26 >> 0x20);
  iVar4 = (int)uVar26;
  uStack_28 = 0x105207;
  iVar20 = 0x141ceec;
  uVar12 = unaff_r11;
  uStack_44 = nValue;
  iStack_40 = iRow;
  uStack_3c = unaff_r11;
  pvStack_38 = unaff_r4;
  uStack_34 = iCol;
  pUStack_30 = __this;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (cRam0141ceec == '\0') {
    uVar12 = 1;
    uVar5 = func_0x00e8e7f8(1);
    cRam0141ceec = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
  }
  uVar18 = extraout_r2_07;
  if (*(int *)(iVar4 + 0x18) == 0) {
LAB_00105338:
    func_0x00e899f0();
LAB_0010533c:
    func_0x00e899f0();
LAB_00105340:
    func_0x00e89c8c();
    uVar26 = func_0x000eea40();
    uVar5 = (undefined4)((ulonglong)uVar26 >> 0x20);
    iVar7 = (int)uVar26;
    uStack_48 = 0x105349;
    ppppiStack_5c = ppppiVar21;
    iStack_58 = iVar20;
    uStack_54 = uVar18;
    iStack_50 = iVar4;
    ppiStack_4c = &piStack_2c;
    if (cRam0141cf00 == '\0') {
      uVar8 = func_0x00e8e7f8(0x178);
      *(undefined4 *)PTR_DAT_0127d7b0 = uVar8;
      uVar8 = func_0x00e8e7f8(0x17a);
      *(undefined4 *)PTR_DAT_0127d7d8 = uVar8;
      uVar8 = func_0x00e8e7f8(0x179);
      *(undefined4 *)PTR_DAT_0127d7b4 = uVar8;
      uVar8 = func_0x00e8e7f8(0x17b);
      *(undefined4 *)PTR_DAT_0127d7e0 = uVar8;
      uVar8 = func_0x00e8e7f8(0x17c);
      *(undefined4 *)PTR_DAT_0127d7e4 = uVar8;
      uVar8 = func_0x00e8e7f8(0x17d);
      *(undefined4 *)PTR_DAT_0127d7dc = uVar8;
      cRam0141cf00 = '\x01';
    }
    if (*(int *)(iVar7 + 0x10) != 0) {
      return *(int *)(iVar7 + 0x10);
    }
    uVar8 = *(undefined4 *)PTR_DAT_0127d7b0;
    func_0x00e87108(uVar8);
    piVar6 = (int *)func_0x00e860a0(uVar8,4);
    *(int **)(iVar7 + 0x10) = piVar6;
    puVar9 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7d8);
    System.Object::_ctor(puVar9,(void *)0x0);
    if (piVar6 == (int *)0x0) goto LAB_001055fa;
    if (piVar6[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar9 == (undefined4 *)0x0) ||
       (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*puVar9), iVar4 != 0)) {
      piVar6[4] = (int)puVar9;
      puVar9 = *(undefined4 **)(iVar7 + 0x10);
      if (puVar9 != (undefined4 *)0x0) {
        if (puVar9[3] == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar14 = PTR_DAT_0127d7b4;
        if (puVar9[4] != 0) {
          func_0x00e97d9c(&uStack_68,0,*(undefined4 *)PTR_DAT_0127d7b4);
          (*(code *)*puStack_64)(uStack_68,uVar5);
          piVar6 = *(int **)(iVar7 + 0x10);
          puVar9 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7e0);
          System.Object::_ctor(puVar9,(void *)0x0);
          ppppiVar21 = (int ****)puVar14;
          if (piVar6 != (int *)0x0) {
            if ((uint)piVar6[3] < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((puVar9 != (undefined4 *)0x0) &&
               (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*puVar9), iVar4 == 0))
            goto LAB_001055f2;
            piVar6[5] = (int)puVar9;
            puVar9 = *(undefined4 **)(iVar7 + 0x10);
            if (puVar9 != (undefined4 *)0x0) {
              if ((uint)puVar9[3] < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (puVar9[5] != 0) {
                func_0x00e97d9c(&uStack_68,0,*(undefined4 *)puVar14);
                (*(code *)*puStack_64)(uStack_68,uVar5);
                piVar6 = *(int **)(iVar7 + 0x10);
                puVar9 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7e4);
                System.Object::_ctor(puVar9,(void *)0x0);
                if (piVar6 != (int *)0x0) {
                  if ((uint)piVar6[3] < 3) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((puVar9 != (undefined4 *)0x0) &&
                     (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*puVar9), iVar4 == 0))
                  goto LAB_001055f2;
                  piVar6[6] = (int)puVar9;
                  puVar9 = *(undefined4 **)(iVar7 + 0x10);
                  if (puVar9 != (undefined4 *)0x0) {
                    if ((uint)puVar9[3] < 3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (puVar9[6] != 0) {
                      func_0x00e97d9c(&uStack_68,0,*(undefined4 *)puVar14);
                      (*(code *)*puStack_64)(uStack_68,uVar5);
                      piVar6 = *(int **)(iVar7 + 0x10);
                      puVar9 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7dc);
                      System.Object::_ctor(puVar9,(void *)0x0);
                      if (piVar6 != (int *)0x0) {
                        if ((uint)piVar6[3] < 4) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((puVar9 != (undefined4 *)0x0) &&
                           (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*puVar9),
                           iVar4 == 0)) goto LAB_001055f2;
                        piVar6[7] = (int)puVar9;
                        puVar9 = *(undefined4 **)(iVar7 + 0x10);
                        if (puVar9 != (undefined4 *)0x0) {
                          if ((uint)puVar9[3] < 4) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if (puVar9[7] != 0) {
                            func_0x00e97d9c(&uStack_68,0,*(undefined4 *)puVar14);
                            iVar4 = (*(code *)*puStack_64)(uStack_68,uVar5);
                            return iVar4;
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
    uVar26 = func_0x00e899f0();
    iVar4 = (int)((ulonglong)uVar26 >> 0x20);
    uStack_6c = 0x1055ff;
    puStack_7c = puVar9;
    iStack_78 = iVar7;
    piStack_74 = piVar6;
    pppiStack_70 = &ppiStack_4c;
    if (cRam0141cf04 == '\0') {
      uVar5 = func_0x00e8e7f8(0x17e);
      *(undefined4 *)PTR_DAT_0127d780 = uVar5;
      cRam0141cf04 = '\x01';
    }
    iVar20 = *(int *)((int)uVar26 + 0xc);
    if (iVar20 != 0) {
      return iVar20;
    }
    pvVar19 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d780);
    System.Object::_ctor(pvVar19,(void *)0x0);
    *(void **)((int)uVar26 + 0xc) = pvVar19;
    cVar1 = cRam0141ced4;
    if (pvVar19 != (void *)0x0) {
      ppppiStack_e4 = &pppiStack_70;
      AStack_f8.pos = PTR____gxx_personality_sj0_0127c070;
      puStack_e8 = &UNK_01259b34;
      piStack_14c = pvVar19;
      ppppiStack_84 = ppppiVar21;
      uStack_80 = uVar12;
      __Unwind_SjLj_Register(auStack_104);
      if (cVar1 == '\0') {
        uStack_100 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(0x15a);
        *(undefined4 *)PTR_DAT_0127d7c0 = uVar5;
        uStack_100 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(0x176);
        *(undefined4 *)PTR_DAT_0127d8e4 = uVar5;
        uStack_100 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(0xbc);
        *(undefined4 *)PTR_DAT_0127cd18 = uVar5;
        uStack_100 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(0x157);
        *(undefined4 *)PTR_DAT_0127d7c4 = uVar5;
        uStack_100 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(0x4d);
        *(undefined4 *)PTR_DAT_0127c894 = uVar5;
        uStack_100 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(0);
        *(undefined4 *)PTR_DAT_0127d808 = uVar5;
        cRam0141ced4 = '\x01';
      }
      piStack_144 = (int *)0x0;
      iStack_148 = 0;
      if (iVar4 == 0) {
        uStack_100 = 1;
        func_0x00e899f0();
      }
      uStack_100 = 2;
      func_0x00e97d5c(&iStack_13c,0x12,iVar4);
      uStack_100 = 3;
      iStack_150 = (*(code *)*puStack_138)(iStack_13c);
      uVar5 = *(undefined4 *)PTR_DAT_0127d7c0;
      uStack_100 = 4;
      func_0x00e87108();
      uStack_100 = 5;
      uVar5 = func_0x00e860a0(uVar5,iStack_150);
      puVar14 = PTR_DAT_0127d8e4;
      *(undefined4 *)((int)piStack_14c + 8) = uVar5;
      uVar5 = *(undefined4 *)puVar14;
      uStack_100 = 6;
      func_0x00e87108();
      uStack_100 = 7;
      uVar5 = func_0x00e860a0(uVar5,iStack_150);
      puVar13 = PTR_DAT_0127cd18;
      *(undefined4 *)((int)piStack_14c + 0xc) = uVar5;
      uVar5 = *(undefined4 *)puVar13;
      uStack_100 = 8;
      func_0x00e87108();
      uStack_100 = 9;
      uVar5 = func_0x00e860a0(uVar5,iStack_150);
      *(undefined4 *)((int)piStack_14c + 0x10) = uVar5;
      puVar10 = PTR_DAT_0127d7c4;
      puVar14 = PTR_DAT_0127c894;
      uVar5 = extraout_s0_00;
      if (0 < iStack_150) {
        uVar12 = 0;
        do {
          uStack_100 = 0xb;
          func_0x00e97d5c(&uStack_134,0x12,iVar4);
          uStack_100 = 0xc;
          iVar20 = (*(code *)*puStack_130)(uStack_134);
          piVar6 = *(int **)((int)piStack_14c + 8);
          if (piVar6 == (int *)0x0) {
            uStack_100 = 0xd;
            piVar6 = (int *)func_0x00e899f0();
          }
          if ((uint)piVar6[3] <= uVar12) {
            uStack_100 = 0xe;
            func_0x00e89b48();
            uStack_100 = 0xf;
            func_0x00e89944();
          }
          uVar5 = *(undefined4 *)puVar10;
          uStack_100 = 0x10;
          func_0x00e87108(uVar5);
          uStack_100 = 0x11;
          puVar9 = (undefined4 *)func_0x00e860a0(uVar5,iVar20);
          if (puVar9 != (undefined4 *)0x0) {
            uStack_100 = 0x12;
            iVar7 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*puVar9);
            if (iVar7 == 0) {
              uStack_100 = 0x13;
              func_0x00e89c8c();
              uStack_100 = 0x14;
              func_0x000eea40();
            }
          }
          uVar5 = *(undefined4 *)puVar10;
          uStack_100 = 0x15;
          func_0x00e87108(uVar5);
          uStack_100 = 0x16;
          iVar7 = func_0x00e860a0(uVar5,iVar20);
          piVar6[uVar12 + 4] = iVar7;
          piVar6 = *(int **)((int)piStack_14c + 0xc);
          uVar18 = uVar12;
          if (piVar6 == (int *)0x0) {
            uStack_100 = 0x17;
            piVar6 = (int *)func_0x00e899f0();
            uVar18 = extraout_r2_02;
          }
          if ((uint)piVar6[3] <= uVar18) {
            uStack_100 = 0x18;
            func_0x00e89b48();
            uStack_100 = 0x19;
            func_0x00e89944();
          }
          uVar5 = *(undefined4 *)puVar13;
          uStack_100 = 0x1a;
          func_0x00e87108(uVar5);
          uStack_100 = 0x1b;
          puVar9 = (undefined4 *)func_0x00e860a0(uVar5,iVar20);
          if (puVar9 != (undefined4 *)0x0) {
            uStack_100 = 0x1c;
            iVar7 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*puVar9);
            if (iVar7 == 0) {
              uStack_100 = 0x1d;
              func_0x00e89c8c();
              uStack_100 = 0x1e;
              func_0x000eea40();
            }
          }
          uVar5 = *(undefined4 *)puVar13;
          uStack_100 = 0x1f;
          func_0x00e87108(uVar5);
          uStack_100 = 0x20;
          iVar7 = func_0x00e860a0(uVar5,iVar20);
          piVar6[uVar12 + 4] = iVar7;
          uVar18 = uVar12;
          if (0 < iVar20) {
            uVar11 = 0;
            iStack_174 = 0x10;
            do {
              iVar7 = *(int *)((int)piStack_14c + 8);
              if (iVar7 == 0) {
                uStack_100 = 0x38;
                func_0x00e899f0();
                uVar18 = extraout_r2_06;
                break;
              }
              if (*(uint *)(iVar7 + 0xc) <= uVar12) {
                uStack_100 = 0x21;
                func_0x00e89b48();
                uStack_100 = 0x22;
                func_0x00e89944();
              }
              uStack_100 = 0x23;
              func_0x00e97d5c(&uStack_12c,0x12,iVar4);
              uStack_100 = 0x24;
              uVar2 = (*(code *)*puStack_128)(uStack_12c);
              iVar3 = *(int *)(iVar7 + 0x10 + uVar12 * 4);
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
                iVar3 = *(int *)(iVar7 + 0x10 + uVar12 * 4);
                uVar17 = uVar12;
              }
              *(undefined2 *)(iVar3 + uVar11 * 2 + 0x10) = uVar2;
              uVar26 = CONCAT44(uVar11,*(int *)((int)piStack_14c + 0xc));
              if (*(int *)((int)piStack_14c + 0xc) == 0) {
                uStack_100 = 0x28;
                uVar26 = func_0x00e899f0();
                uVar17 = extraout_r2_04;
              }
              uVar11 = (uint)((ulonglong)uVar26 >> 0x20);
              if (*(uint *)((int)uVar26 + 0xc) <= uVar17) {
                uStack_100 = 0x29;
                func_0x00e89b48();
                uStack_100 = 0x2a;
                func_0x00e89944();
              }
              iVar3 = (int)uVar26 + 0x10;
              iVar7 = *(int *)(iVar3 + uVar12 * 4);
              uVar26 = CONCAT44(iVar3,iVar7);
              if (iVar7 == 0) {
                uStack_100 = 0x2b;
                uVar26 = func_0x00e899f0();
              }
              if (*(uint *)((int)uVar26 + 0xc) <= uVar11) {
                uStack_100 = 0x2c;
                func_0x00e89b48();
                uStack_100 = 0x2d;
                func_0x00e89944();
              }
              uStack_100 = 0x2e;
              func_0x00e97d5c(&uStack_124,0x12,iVar4);
              uStack_100 = 0x2f;
              uVar5 = (*(code *)*puStack_120)(uStack_124);
              uVar23 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
              *(int *)(iStack_174 + *(int *)((int)((ulonglong)uVar26 >> 0x20) + uVar12 * 4)) =
                   (int)uVar23;
              iVar7 = *(int *)((int)piStack_14c + 0xc);
              uVar17 = uVar12;
              if (iVar7 == 0) {
                uStack_100 = 0x30;
                iVar7 = func_0x00e899f0();
                uVar17 = extraout_r2_05;
              }
              if (*(uint *)(iVar7 + 0xc) <= uVar17) {
                uStack_100 = 0x31;
                func_0x00e89b48();
                uStack_100 = 0x32;
                func_0x00e89944();
              }
              iVar3 = *(int *)(iVar7 + 0x10 + uVar12 * 4);
              uVar26 = CONCAT44(iVar7 + 0x10,iVar3);
              if (iVar3 == 0) {
                uStack_100 = 0x33;
                uVar26 = func_0x00e899f0();
              }
              if (*(uint *)((int)uVar26 + 0xc) <= uVar11) {
                uStack_100 = 0x34;
                func_0x00e89b48();
                uStack_100 = 0x35;
                func_0x00e89944();
              }
              uStack_100 = 0x36;
              func_0x00e97d5c(&uStack_11c,0x12,iVar4);
              uStack_100 = 0x37;
              uVar5 = (*(code *)*puStack_118)(uStack_11c);
              uVar23 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
              iVar7 = *(int *)((int)((ulonglong)uVar26 >> 0x20) + uVar12 * 4) + iStack_174;
              iStack_174 = iStack_174 + 8;
              *(int *)(iVar7 + 4) = (int)uVar23;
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
          func_0x00e97d5c(&uStack_114,0x12,iVar4);
          uStack_100 = 0x40;
          uVar5 = (*(code *)*puStack_110)(uStack_114);
          uVar26 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
          uVar11 = uVar12 * 8;
          uVar5 = (undefined4)uVar26;
          *(undefined4 *)(iVar20 + uVar11 + 0x10) = uVar5;
          iVar20 = *(int *)((int)piStack_14c + 0x10);
          uVar18 = uVar12;
          if (iVar20 == 0) {
            uStack_100 = 0x41;
            iVar20 = func_0x00e899f0();
            uVar18 = extraout_r1_02;
            uVar11 = extraout_r2_01;
            uVar5 = extraout_s0_01;
          }
          if (*(uint *)(iVar20 + 0xc) <= uVar18) {
            uStack_100 = 0x42;
            func_0x00e89b48();
            uStack_100 = 0x43;
            uVar5 = func_0x00e89944();
          }
          uStack_100 = 0x44;
          func_0x00e97d5c(uVar5,&uStack_10c,0x12,iVar4);
          uStack_100 = 0x45;
          uVar5 = (*(code *)*puStack_108)(uStack_10c);
          uVar26 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
          uVar12 = uVar12 + 1;
          uVar5 = (undefined4)uVar26;
          *(undefined4 *)((uVar11 | 4) + iVar20 + 0x10) = uVar5;
        } while ((int)uVar12 < iStack_150);
      }
      iVar4 = __Unwind_SjLj_Unregister(uVar5,auStack_104);
      return iVar4;
    }
    uVar26 = func_0x00e899f0();
    uStack_80 = 0x105669;
    ppppiStack_84 = &pppiStack_70;
    if (cRam0141cf08 == '\0') {
      uVar5 = func_0x00e8e7f8(0x17f);
      *(undefined4 *)PTR_DAT_0127d640 = uVar5;
      cRam0141cf08 = '\x01';
    }
    iVar4 = *(int *)((int)uVar26 + 8);
    if (iVar4 != 0) {
      return iVar4;
    }
    pvVar19 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d640);
    System.Object::_ctor(pvVar19,(void *)0x0);
    *(void **)((int)uVar26 + 8) = pvVar19;
    cVar1 = cRam0141ced0;
    if (pvVar19 == (void *)0x0) {
      uVar26 = func_0x00e899f0();
      iVar4 = (int)((ulonglong)uVar26 >> 0x20);
      if (*(Anim **)(iVar4 + 8) != (Anim *)0x0) {
        iVar20 = Anim::GetLength(*(Anim **)(iVar4 + 8),iVar4,method_00);
        __this_00 = *(Anim **)(iVar4 + 8);
        if (__this_00 != (Anim *)0x0) {
          iVar20 = ___modsi3(extraout_r3_02,iVar20);
          pvVar19 = (void *)Anim::GetIndex(__this_00,iVar20,iVar20,method_01);
          if (*(int *)(iVar4 + 0xc) != 0) {
            Frame::GetSize((Frame *)uVar26,*(int *)(iVar4 + 0xc),pvVar19);
            return extraout_r0;
          }
        }
      }
      uVar26 = func_0x00e899f0();
      puVar13 = (undefined *)((ulonglong)uVar26 >> 0x20);
      puVar9 = (undefined4 *)uVar26;
      puVar14 = puVar13;
      pvVar19 = extraout_r2_08;
      if (cRam0141cf28 == '\0') {
        uVar5 = func_0x00e8e7f8(0x123);
        puVar14 = PTR_DAT_0127ccd8;
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
        cRam0141cf28 = '\x01';
        pvVar19 = extraout_r2_09;
      }
      puVar10 = (undefined *)0x0;
      if (*(Anim **)(puVar13 + 8) != (Anim *)0x0) {
        puVar10 = (undefined *)Anim::GetLength(*(Anim **)(puVar13 + 8),(int)puVar14,pvVar19);
        iVar4 = *(int *)(puVar13 + 8);
        puVar14 = puVar10;
        if (iVar4 != 0) {
          iVar20 = ___modsi3(extraout_r3_03);
          UVar24 = Anim::GetPosition((Anim *)(auStack_104 + 0x2c),iVar4,iVar20,(void *)iVar20);
          puVar14 = PTR_DAT_0127ccd8;
          fVar25 = UVar24.y;
          iVar4 = *(int *)PTR_DAT_0127ccd8;
          uVar5 = extraout_s3;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar14;
            uVar5 = extraout_s3_00;
            fVar25 = extraout_s1;
          }
          uVar8 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xc);
          uVar23 = FloatVectorMult(CONCAT44(fVar25,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 8)),
                                   0x3f0000003f000000,2,0x20);
          *puVar9 = 0;
          uVar26 = FloatVectorMult(CONCAT44(uVar5,uVar8),0x3f0000003f000000,2,0x20);
          puVar9[1] = 0;
          UVar24 = (UnityEngine_Vector2)
                   FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),(int)in_stack_ffffff28
                                          ),uVar23,2);
          uVar26 = FloatVectorSub(uVar26,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                  (int)((ulonglong)in_stack_ffffff28 >> 0x20)),2,
                                  0x20);
          UnityEngine.Vector2::_ctor(UVar24,(float)uVar26,(float)((ulonglong)uVar26 >> 0x20),puVar9)
          ;
          return extraout_r0_00;
        }
      }
      uVar26 = func_0x00e899f0(puVar10,puVar14);
      puVar15 = (undefined4 *)((ulonglong)uVar26 >> 0x20);
      puVar9 = (undefined4 *)uVar26;
      *puVar15 = *puVar9;
      uVar5 = puVar9[1];
      puVar15[2] = puVar9[2];
      puVar15[1] = uVar5;
      uVar5 = puVar9[3];
      puVar15[4] = puVar9[4];
      puVar15[3] = uVar5;
      puVar15[5] = puVar9[5];
      puVar15[6] = puVar9[6];
      iVar4 = puVar9[7];
      puVar15[7] = iVar4;
      return iVar4;
    }
    AStack_f8.monitor = &ppppiStack_84;
    AStack_f8.pos = &iStack_150;
    puStack_fc = PTR____gxx_personality_sj0_0127c070;
    AStack_f8.klass = &UNK_01259ab4;
    AStack_f8.sData = &UNK_0010330d;
    iStack_13c = (int)((ulonglong)uVar26 >> 0x20);
    puStack_138 = pvVar19;
    __Unwind_SjLj_Register(&uStack_114);
    if (cVar1 == '\0') {
      puStack_110 = (undefined4 *)0xffffffff;
      uVar5 = func_0x00e8e7f8(0x15a);
      *(undefined4 *)PTR_DAT_0127d7c0 = uVar5;
      puStack_110 = (undefined4 *)0xffffffff;
      uVar5 = func_0x00e8e7f8(0x176);
      *(undefined4 *)PTR_DAT_0127d8e4 = uVar5;
      puStack_110 = (undefined4 *)0xffffffff;
      uVar5 = func_0x00e8e7f8(0x157);
      *(undefined4 *)PTR_DAT_0127d7c4 = uVar5;
      puStack_110 = (undefined4 *)0xffffffff;
      uVar5 = func_0x00e8e7f8(0xbc);
      *(undefined4 *)PTR_DAT_0127cd18 = uVar5;
      puStack_110 = (undefined4 *)0xffffffff;
      uVar5 = func_0x00e8e7f8(0);
      *(undefined4 *)PTR_DAT_0127d808 = uVar5;
      cRam0141ced0 = '\x01';
    }
    iStack_140 = *(int *)PTR_DAT_0127d7c0;
    puStack_110 = (undefined4 *)0x1;
    func_0x00e87108();
    puStack_110 = (undefined4 *)0x2;
    uVar5 = func_0x00e860a0(iStack_140,1);
    puVar14 = PTR_DAT_0127d8e4;
    *(undefined4 *)((int)puStack_138 + 8) = uVar5;
    iStack_140 = *(int *)puVar14;
    puStack_110 = (undefined4 *)0x3;
    func_0x00e87108();
    puStack_110 = (undefined4 *)0x4;
    uVar5 = func_0x00e860a0(iStack_140,1);
    while( true ) {
      *(undefined4 *)((int)puStack_138 + 0xc) = uVar5;
      if (iStack_13c == 0) {
        puStack_110 = (undefined4 *)0x34;
        func_0x00e899f0();
        puStack_138 = (undefined4 *)uStack_10c;
        puStack_110 = (undefined4 *)0x35;
        ___cxa_end_catch();
        puStack_110 = (undefined4 *)0xffffffff;
        iVar4 = __Unwind_SjLj_Resume(puStack_138);
        *(undefined4 *)(iVar4 + 8) = 0;
        return iVar4;
      }
      puStack_110 = (undefined4 *)0x6;
      func_0x00e97d5c(&uStack_134,0x12);
      puStack_110 = (undefined4 *)0x7;
      iStack_140 = (*(code *)*puStack_130)(uStack_134);
      piVar6 = *(int **)((int)puStack_138 + 8);
      if (piVar6 == (int *)0x0) {
        puStack_110 = (undefined4 *)0x8;
        piVar6 = (int *)func_0x00e899f0();
      }
      piStack_144 = piVar6;
      if (piVar6[3] == 0) {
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
        iVar4 = func_0x00e87760(*(undefined4 *)(*piStack_144 + 0x18),*puVar9);
        if (iVar4 == 0) {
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
      iVar4 = func_0x00e860a0(iStack_148,iStack_140);
      piStack_144[4] = iVar4;
      piVar6 = *(int **)((int)puStack_138 + 0xc);
      if (piVar6 == (int *)0x0) {
        puStack_110 = (undefined4 *)0x12;
        piVar6 = (int *)func_0x00e899f0();
      }
      piStack_144 = piVar6;
      if (piVar6[3] == 0) {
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
        iVar4 = func_0x00e87760(*(undefined4 *)(*piStack_144 + 0x18),*puVar9);
        if (iVar4 == 0) {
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
      iVar4 = func_0x00e860a0(iStack_148,iStack_140);
      uVar22 = (ulonglong)extraout_s0;
      piStack_144[4] = iVar4;
      if (iStack_140 < 1) break;
      piVar6 = (int *)0x0;
      piStack_14c = (int *)0x10;
      while( true ) {
        iVar4 = *(int *)((int)puStack_138 + 8);
        if (iVar4 == 0) break;
        iStack_148 = iVar4;
        piStack_144 = piVar6;
        if (*(int *)(iVar4 + 0xc) == 0) {
          puStack_110 = (undefined4 *)0x1c;
          func_0x00e89b48();
          puStack_110 = (undefined4 *)0x1d;
          func_0x00e89944();
        }
        puStack_110 = (undefined4 *)0x1e;
        func_0x00e97d5c(&uStack_12c,0x12,iStack_13c);
        puStack_110 = (undefined4 *)0x1f;
        iVar4 = (*(code *)*puStack_128)(uStack_12c);
        iVar20 = *(int *)(iStack_148 + 0x10);
        if (iVar20 == 0) {
          puStack_110 = (undefined4 *)0x20;
          iVar20 = func_0x00e899f0();
          iVar4 = extraout_r3;
        }
        if (*(int **)(iVar20 + 0xc) <= piStack_144) {
          puStack_110 = (undefined4 *)0x21;
          iStack_150 = iVar4;
          func_0x00e89b48();
          puStack_110 = (undefined4 *)0x22;
          func_0x00e89944();
          iVar20 = *(int *)(iStack_148 + 0x10);
          iVar4 = iStack_150;
        }
        *(short *)(iVar20 + (int)piStack_144 * 2 + 0x10) = (short)iVar4;
        iVar4 = *(int *)((int)puStack_138 + 0xc);
        if (iVar4 == 0) {
          puStack_110 = (undefined4 *)0x23;
          func_0x00e899f0();
          piStack_144 = extraout_r1;
          iVar4 = extraout_r2;
        }
        iStack_148 = iVar4;
        if (*(int *)(iVar4 + 0xc) == 0) {
          puStack_110 = (undefined4 *)0x24;
          func_0x00e89b48();
          puStack_110 = (undefined4 *)0x25;
          func_0x00e89944();
        }
        iVar4 = *(int *)(iStack_148 + 0x10);
        if (iVar4 == 0) {
          puStack_110 = (undefined4 *)0x26;
          iVar4 = func_0x00e899f0();
        }
        if (*(int **)(iVar4 + 0xc) <= piStack_144) {
          puStack_110 = (undefined4 *)0x27;
          func_0x00e89b48();
          puStack_110 = (undefined4 *)0x28;
          func_0x00e89944();
        }
        puStack_110 = (undefined4 *)0x29;
        func_0x00e97d5c(&uStack_124,0x12,iStack_13c);
        puStack_110 = (undefined4 *)0x2a;
        uVar5 = (*(code *)*puStack_120)(uStack_124);
        uVar26 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
        *(int *)((int)piStack_14c + *(int *)(iStack_148 + 0x10)) = (int)uVar26;
        iVar4 = *(int *)((int)puStack_138 + 0xc);
        if (iVar4 == 0) {
          puStack_110 = (undefined4 *)0x2b;
          func_0x00e899f0();
          iVar4 = extraout_r1_00;
        }
        iStack_148 = iVar4;
        if (*(int *)(iVar4 + 0xc) == 0) {
          puStack_110 = (undefined4 *)0x2c;
          func_0x00e89b48();
          puStack_110 = (undefined4 *)0x2d;
          func_0x00e89944();
        }
        iVar4 = *(int *)(iStack_148 + 0x10);
        if (iVar4 == 0) {
          puStack_110 = (undefined4 *)0x2e;
          iVar4 = func_0x00e899f0();
        }
        if (*(int **)(iVar4 + 0xc) <= piStack_144) {
          puStack_110 = (undefined4 *)0x2f;
          func_0x00e89b48();
          puStack_110 = (undefined4 *)0x30;
          func_0x00e89944();
        }
        puStack_110 = (undefined4 *)0x31;
        func_0x00e97d5c(&uStack_11c,0x12,iStack_13c);
        puStack_110 = (undefined4 *)0x32;
        uVar5 = (*(code *)*puStack_118)(uStack_11c);
        uVar22 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
        piVar16 = piStack_14c + 2;
        *(int *)((int)piStack_14c + *(int *)(iStack_148 + 0x10) + 4) = (int)uVar22;
        piVar6 = (int *)((int)piStack_144 + 1);
        piStack_14c = piVar16;
        if (iStack_140 <= (int)piVar6) goto LAB_001033b0;
      }
      puStack_110 = (undefined4 *)0x33;
      uVar5 = func_0x00e899f0((int)uVar22);
    }
LAB_001033b0:
    iVar4 = __Unwind_SjLj_Unregister(&uStack_114);
    return iVar4;
  }
  if (*(int *)(*(int *)(iVar4 + 0x18) + 0xc) <= (int)ppppiVar21) goto LAB_00105274;
  iVar20 = *(int *)(iVar4 + 0x10);
  if (iVar20 == 0) goto LAB_00105338;
  if ((int)extraout_r2_07 < (int)*(uint *)(iVar20 + 0xc)) {
    if (*(uint *)(iVar20 + 0xc) <= extraout_r2_07) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar18 = *(uint *)(iVar20 + extraout_r2_07 * 4 + 0x10);
    if ((uVar18 & 0xff) != 0) goto LAB_00105274;
    iVar4 = *(int *)(iVar4 + 0x14);
    uVar18 = (uVar18 & 0xffff) >> 8;
    if (iVar4 == 0) goto LAB_00105338;
    if (uStack_24 != 1) {
      if (*(int *****)(iVar4 + 0xc) <= ppppiVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar20 = iVar4 + 0x10;
      iVar7 = *(int *)(iVar20 + (int)ppppiVar21 * 4);
      if (iVar7 != 0) {
        if (*(uint *)(iVar7 + 0xc) <= uVar18) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar7 = *(int *)(iVar20 + (int)ppppiVar21 * 4);
        }
        piVar6 = (int *)(iVar7 + uVar18 * 4 + 0x10);
        goto LAB_00105298;
      }
      goto LAB_0010533c;
    }
    if (*(int *****)(iVar4 + 0xc) <= ppppiVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = iVar4 + 0x10;
    iVar7 = *(int *)(iVar4 + (int)ppppiVar21 * 4);
    if (iVar7 == 0) goto LAB_00105338;
    if (*(uint *)(iVar7 + 0xc) <= uVar18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((extraout_r3_01 != (undefined4 *)0x0) &&
       (iVar7 = func_0x00e87760(*(undefined4 *)(**(int **)(iVar4 + (int)ppppiVar21 * 4) + 0x18),
                                *extraout_r3_01), iVar7 == 0)) goto LAB_00105340;
    piVar6 = (int *)PTR_DAT_0127c380;
    *(undefined4 **)(*(int *)(iVar4 + (int)ppppiVar21 * 4) + uVar18 * 4 + 0x10) = extraout_r3_01;
  }
  else {
LAB_00105274:
    piVar6 = (int *)PTR_DAT_0127c380;
  }
  iVar4 = *piVar6;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *piVar6;
  }
  piVar6 = *(int **)(iVar4 + 0x50);
LAB_00105298:
  return *piVar6;
}



// System_String_o* UnitDataTable__GetData (UnitDataTable_o* __this, int32_t iRow, int32_t iCol, System_String_o* strValue, bool bSet, const MethodInfo* method);
// RVA 0x101208

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
UnitDataTable::GetData
          (UnitDataTable *__this,int iRow,int iCol,System_String *strValue,bool bSet,void *method)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  System_String *pSVar11;
  void *pvVar12;
  System_String *extraout_r0;
  undefined *puVar13;
  System_String *extraout_r0_00;
  int *extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  uint extraout_r1_02;
  uint uVar14;
  uint uVar15;
  undefined *puVar16;
  undefined4 *puVar18;
  undefined *puVar17;
  int *piVar19;
  int extraout_r2;
  uint uVar20;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint extraout_r2_02;
  uint extraout_r2_03;
  uint extraout_r2_04;
  uint extraout_r2_05;
  uint uVar21;
  uint extraout_r2_06;
  void *method_00;
  void *extraout_r2_07;
  void *extraout_r2_08;
  int extraout_r3;
  uint extraout_r3_00;
  undefined4 extraout_r3_01;
  void *method_01;
  undefined4 extraout_r3_02;
  void **ppvVar22;
  Anim *__this_00;
  undefined4 unaff_r11;
  uint extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  ulonglong uVar23;
  undefined8 uVar24;
  float fVar26;
  UnityEngine_Vector2 UVar25;
  float extraout_s1;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar27;
  undefined3 in_stack_00000001;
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
  Anim AStack_d8;
  undefined *puStack_c8;
  int ***pppiStack_c4;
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
  System_String *pSStack_3c;
  int iStack_38;
  void **ppvStack_34;
  uint uStack_30;
  UnitDataTable *pUStack_2c;
  int *piStack_28;
  int iStack_24;
  
  ppvVar22 = (void **)0x141ceec;
  if (cRam0141ceec == '\0') {
    unaff_r11 = 1;
    uVar5 = func_0x00e8e7f8(1);
    cRam0141ceec = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
  }
  if (__this->nData == (void *)0x0) {
LAB_00105338:
    func_0x00e899f0();
LAB_0010533c:
    func_0x00e899f0();
LAB_00105340:
    func_0x00e89c8c();
    uVar27 = func_0x000eea40();
    uVar5 = (undefined4)((ulonglong)uVar27 >> 0x20);
    iVar6 = (int)uVar27;
    iStack_24 = 0x105349;
    pSStack_3c = strValue;
    iStack_38 = iRow;
    ppvStack_34 = ppvVar22;
    uStack_30 = iCol;
    pUStack_2c = __this;
    piStack_28 = (int *)((int)register0x00000054 + -8);
    if (cRam0141cf00 == '\0') {
      uVar8 = func_0x00e8e7f8(0x178);
      *(undefined4 *)PTR_DAT_0127d7b0 = uVar8;
      uVar8 = func_0x00e8e7f8(0x17a);
      *(undefined4 *)PTR_DAT_0127d7d8 = uVar8;
      uVar8 = func_0x00e8e7f8(0x179);
      *(undefined4 *)PTR_DAT_0127d7b4 = uVar8;
      uVar8 = func_0x00e8e7f8(0x17b);
      *(undefined4 *)PTR_DAT_0127d7e0 = uVar8;
      uVar8 = func_0x00e8e7f8(0x17c);
      *(undefined4 *)PTR_DAT_0127d7e4 = uVar8;
      uVar8 = func_0x00e8e7f8(0x17d);
      *(undefined4 *)PTR_DAT_0127d7dc = uVar8;
      cRam0141cf00 = '\x01';
    }
    if (*(System_String **)(iVar6 + 0x10) != (System_String *)0x0) {
      return *(System_String **)(iVar6 + 0x10);
    }
    uVar8 = *(undefined4 *)PTR_DAT_0127d7b0;
    func_0x00e87108(uVar8);
    piVar9 = (int *)func_0x00e860a0(uVar8,4);
    *(int **)(iVar6 + 0x10) = piVar9;
    puVar7 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7d8);
    System.Object::_ctor(puVar7,(void *)0x0);
    if (piVar9 == (int *)0x0) goto LAB_001055fa;
    if (piVar9[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar7 == (undefined4 *)0x0) ||
       (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar7), iVar10 != 0)) {
      piVar9[4] = (int)puVar7;
      puVar7 = *(undefined4 **)(iVar6 + 0x10);
      if (puVar7 != (undefined4 *)0x0) {
        if (puVar7[3] == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar17 = PTR_DAT_0127d7b4;
        if (puVar7[4] != 0) {
          func_0x00e97d9c(&uStack_44,0,*(undefined4 *)PTR_DAT_0127d7b4);
          (*(code *)*puStack_40)(uStack_44,uVar5);
          piVar9 = *(int **)(iVar6 + 0x10);
          puVar7 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7e0);
          System.Object::_ctor(puVar7,(void *)0x0);
          iRow = (int)puVar17;
          if (piVar9 != (int *)0x0) {
            if ((uint)piVar9[3] < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((puVar7 != (undefined4 *)0x0) &&
               (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar7), iVar10 == 0))
            goto LAB_001055f2;
            piVar9[5] = (int)puVar7;
            puVar7 = *(undefined4 **)(iVar6 + 0x10);
            if (puVar7 != (undefined4 *)0x0) {
              if ((uint)puVar7[3] < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (puVar7[5] != 0) {
                func_0x00e97d9c(&uStack_44,0,*(undefined4 *)puVar17);
                (*(code *)*puStack_40)(uStack_44,uVar5);
                piVar9 = *(int **)(iVar6 + 0x10);
                puVar7 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7e4);
                System.Object::_ctor(puVar7,(void *)0x0);
                if (piVar9 != (int *)0x0) {
                  if ((uint)piVar9[3] < 3) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((puVar7 != (undefined4 *)0x0) &&
                     (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar7), iVar10 == 0
                     )) goto LAB_001055f2;
                  piVar9[6] = (int)puVar7;
                  puVar7 = *(undefined4 **)(iVar6 + 0x10);
                  if (puVar7 != (undefined4 *)0x0) {
                    if ((uint)puVar7[3] < 3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (puVar7[6] != 0) {
                      func_0x00e97d9c(&uStack_44,0,*(undefined4 *)puVar17);
                      (*(code *)*puStack_40)(uStack_44,uVar5);
                      piVar9 = *(int **)(iVar6 + 0x10);
                      puVar7 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7dc);
                      System.Object::_ctor(puVar7,(void *)0x0);
                      if (piVar9 != (int *)0x0) {
                        if ((uint)piVar9[3] < 4) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((puVar7 != (undefined4 *)0x0) &&
                           (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar7),
                           iVar10 == 0)) goto LAB_001055f2;
                        piVar9[7] = (int)puVar7;
                        puVar7 = *(undefined4 **)(iVar6 + 0x10);
                        if (puVar7 != (undefined4 *)0x0) {
                          if ((uint)puVar7[3] < 4) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if (puVar7[7] != 0) {
                            func_0x00e97d9c(&uStack_44,0,*(undefined4 *)puVar17);
                            pSVar11 = (System_String *)(*(code *)*puStack_40)(uStack_44,uVar5);
                            return pSVar11;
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
    uVar27 = func_0x00e899f0();
    iVar10 = (int)((ulonglong)uVar27 >> 0x20);
    uStack_48 = 0x1055ff;
    puStack_58 = puVar7;
    iStack_54 = iVar6;
    piStack_50 = piVar9;
    ppiStack_4c = &piStack_28;
    if (cRam0141cf04 == '\0') {
      uVar5 = func_0x00e8e7f8(0x17e);
      *(undefined4 *)PTR_DAT_0127d780 = uVar5;
      cRam0141cf04 = '\x01';
    }
    pSVar11 = *(System_String **)((int)uVar27 + 0xc);
    if (pSVar11 != (System_String *)0x0) {
      return pSVar11;
    }
    pvVar12 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d780);
    System.Object::_ctor(pvVar12,(void *)0x0);
    *(void **)((int)uVar27 + 0xc) = pvVar12;
    cVar1 = cRam0141ced4;
    if (pvVar12 != (void *)0x0) {
      pppiStack_c4 = &ppiStack_4c;
      AStack_d8.pos = PTR____gxx_personality_sj0_0127c070;
      puStack_c8 = &UNK_01259b34;
      piStack_12c = pvVar12;
      pppiStack_60 = (int ***)iRow;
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
      if (iVar10 == 0) {
        uStack_e0 = 1;
        func_0x00e899f0();
      }
      uStack_e0 = 2;
      func_0x00e97d5c(&iStack_11c,0x12,iVar10);
      uStack_e0 = 3;
      iStack_130 = (*(code *)*puStack_118)(iStack_11c);
      uVar5 = *(undefined4 *)PTR_DAT_0127d7c0;
      uStack_e0 = 4;
      func_0x00e87108();
      uStack_e0 = 5;
      uVar5 = func_0x00e860a0(uVar5,iStack_130);
      puVar17 = PTR_DAT_0127d8e4;
      *(undefined4 *)((int)piStack_12c + 8) = uVar5;
      uVar5 = *(undefined4 *)puVar17;
      uStack_e0 = 6;
      func_0x00e87108();
      uStack_e0 = 7;
      uVar5 = func_0x00e860a0(uVar5,iStack_130);
      puVar16 = PTR_DAT_0127cd18;
      *(undefined4 *)((int)piStack_12c + 0xc) = uVar5;
      uVar5 = *(undefined4 *)puVar16;
      uStack_e0 = 8;
      func_0x00e87108();
      uStack_e0 = 9;
      uVar5 = func_0x00e860a0(uVar5,iStack_130);
      *(undefined4 *)((int)piStack_12c + 0x10) = uVar5;
      puVar13 = PTR_DAT_0127d7c4;
      puVar17 = PTR_DAT_0127c894;
      uVar5 = extraout_s0_00;
      if (0 < iStack_130) {
        uVar20 = 0;
        do {
          uStack_e0 = 0xb;
          func_0x00e97d5c(&uStack_114,0x12,iVar10);
          uStack_e0 = 0xc;
          iVar6 = (*(code *)*puStack_110)(uStack_114);
          piVar9 = *(int **)((int)piStack_12c + 8);
          if (piVar9 == (int *)0x0) {
            uStack_e0 = 0xd;
            piVar9 = (int *)func_0x00e899f0();
          }
          if ((uint)piVar9[3] <= uVar20) {
            uStack_e0 = 0xe;
            func_0x00e89b48();
            uStack_e0 = 0xf;
            func_0x00e89944();
          }
          uVar5 = *(undefined4 *)puVar13;
          uStack_e0 = 0x10;
          func_0x00e87108(uVar5);
          uStack_e0 = 0x11;
          puVar7 = (undefined4 *)func_0x00e860a0(uVar5,iVar6);
          if (puVar7 != (undefined4 *)0x0) {
            uStack_e0 = 0x12;
            iVar3 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar7);
            if (iVar3 == 0) {
              uStack_e0 = 0x13;
              func_0x00e89c8c();
              uStack_e0 = 0x14;
              func_0x000eea40();
            }
          }
          uVar5 = *(undefined4 *)puVar13;
          uStack_e0 = 0x15;
          func_0x00e87108(uVar5);
          uStack_e0 = 0x16;
          iVar3 = func_0x00e860a0(uVar5,iVar6);
          piVar9[uVar20 + 4] = iVar3;
          piVar9 = *(int **)((int)piStack_12c + 0xc);
          uVar15 = uVar20;
          if (piVar9 == (int *)0x0) {
            uStack_e0 = 0x17;
            piVar9 = (int *)func_0x00e899f0();
            uVar15 = extraout_r2_02;
          }
          if ((uint)piVar9[3] <= uVar15) {
            uStack_e0 = 0x18;
            func_0x00e89b48();
            uStack_e0 = 0x19;
            func_0x00e89944();
          }
          uVar5 = *(undefined4 *)puVar16;
          uStack_e0 = 0x1a;
          func_0x00e87108(uVar5);
          uStack_e0 = 0x1b;
          puVar7 = (undefined4 *)func_0x00e860a0(uVar5,iVar6);
          if (puVar7 != (undefined4 *)0x0) {
            uStack_e0 = 0x1c;
            iVar3 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar7);
            if (iVar3 == 0) {
              uStack_e0 = 0x1d;
              func_0x00e89c8c();
              uStack_e0 = 0x1e;
              func_0x000eea40();
            }
          }
          uVar5 = *(undefined4 *)puVar16;
          uStack_e0 = 0x1f;
          func_0x00e87108(uVar5);
          uStack_e0 = 0x20;
          iVar3 = func_0x00e860a0(uVar5,iVar6);
          piVar9[uVar20 + 4] = iVar3;
          uVar15 = uVar20;
          if (0 < iVar6) {
            uVar14 = 0;
            iStack_154 = 0x10;
            do {
              iVar3 = *(int *)((int)piStack_12c + 8);
              if (iVar3 == 0) {
                uStack_e0 = 0x38;
                func_0x00e899f0();
                uVar15 = extraout_r2_06;
                break;
              }
              if (*(uint *)(iVar3 + 0xc) <= uVar20) {
                uStack_e0 = 0x21;
                func_0x00e89b48();
                uStack_e0 = 0x22;
                func_0x00e89944();
              }
              uStack_e0 = 0x23;
              func_0x00e97d5c(&uStack_10c,0x12,iVar10);
              uStack_e0 = 0x24;
              uVar2 = (*(code *)*puStack_108)(uStack_10c);
              iVar4 = *(int *)(iVar3 + 0x10 + uVar20 * 4);
              uVar21 = uVar20;
              if (iVar4 == 0) {
                uStack_e0 = 0x25;
                iVar4 = func_0x00e899f0();
                uVar21 = extraout_r2_03;
              }
              if (*(uint *)(iVar4 + 0xc) <= uVar14) {
                uStack_e0 = 0x26;
                func_0x00e89b48();
                uStack_e0 = 0x27;
                func_0x00e89944();
                iVar4 = *(int *)(iVar3 + 0x10 + uVar20 * 4);
                uVar21 = uVar20;
              }
              *(undefined2 *)(iVar4 + uVar14 * 2 + 0x10) = uVar2;
              uVar27 = CONCAT44(uVar14,*(int *)((int)piStack_12c + 0xc));
              if (*(int *)((int)piStack_12c + 0xc) == 0) {
                uStack_e0 = 0x28;
                uVar27 = func_0x00e899f0();
                uVar21 = extraout_r2_04;
              }
              uVar14 = (uint)((ulonglong)uVar27 >> 0x20);
              if (*(uint *)((int)uVar27 + 0xc) <= uVar21) {
                uStack_e0 = 0x29;
                func_0x00e89b48();
                uStack_e0 = 0x2a;
                func_0x00e89944();
              }
              iVar4 = (int)uVar27 + 0x10;
              iVar3 = *(int *)(iVar4 + uVar20 * 4);
              uVar27 = CONCAT44(iVar4,iVar3);
              if (iVar3 == 0) {
                uStack_e0 = 0x2b;
                uVar27 = func_0x00e899f0();
              }
              if (*(uint *)((int)uVar27 + 0xc) <= uVar14) {
                uStack_e0 = 0x2c;
                func_0x00e89b48();
                uStack_e0 = 0x2d;
                func_0x00e89944();
              }
              uStack_e0 = 0x2e;
              func_0x00e97d5c(&uStack_104,0x12,iVar10);
              uStack_e0 = 0x2f;
              uVar5 = (*(code *)*puStack_100)(uStack_104);
              uVar24 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
              *(int *)(iStack_154 + *(int *)((int)((ulonglong)uVar27 >> 0x20) + uVar20 * 4)) =
                   (int)uVar24;
              iVar3 = *(int *)((int)piStack_12c + 0xc);
              uVar21 = uVar20;
              if (iVar3 == 0) {
                uStack_e0 = 0x30;
                iVar3 = func_0x00e899f0();
                uVar21 = extraout_r2_05;
              }
              if (*(uint *)(iVar3 + 0xc) <= uVar21) {
                uStack_e0 = 0x31;
                func_0x00e89b48();
                uStack_e0 = 0x32;
                func_0x00e89944();
              }
              iVar4 = *(int *)(iVar3 + 0x10 + uVar20 * 4);
              uVar27 = CONCAT44(iVar3 + 0x10,iVar4);
              if (iVar4 == 0) {
                uStack_e0 = 0x33;
                uVar27 = func_0x00e899f0();
              }
              if (*(uint *)((int)uVar27 + 0xc) <= uVar14) {
                uStack_e0 = 0x34;
                func_0x00e89b48();
                uStack_e0 = 0x35;
                func_0x00e89944();
              }
              uStack_e0 = 0x36;
              func_0x00e97d5c(&uStack_fc,0x12,iVar10);
              uStack_e0 = 0x37;
              uVar5 = (*(code *)*puStack_f8)(uStack_fc);
              uVar24 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
              iVar3 = *(int *)((int)((ulonglong)uVar27 >> 0x20) + uVar20 * 4) + iStack_154;
              iStack_154 = iStack_154 + 8;
              *(int *)(iVar3 + 4) = (int)uVar24;
              uVar14 = uVar14 + 1;
            } while ((int)uVar14 < iVar6);
          }
          iVar6 = *(int *)((int)piStack_12c + 0x10);
          if (iVar6 == 0) {
            uStack_e0 = 0x39;
            func_0x00e899f0();
            iVar6 = extraout_r1_01;
            uVar15 = extraout_r2_00;
          }
          if (*(uint *)(iVar6 + 0xc) <= uVar15) {
            uStack_e0 = 0x3a;
            func_0x00e89b48();
            uStack_e0 = 0x3b;
            func_0x00e89944();
          }
          if ((*(byte *)(*(int *)puVar17 + 0xac) & 1) == 0) {
            iStack_128 = 0;
          }
          else {
            _memset(&iStack_128,0,*(int *)(*(int *)puVar17 + 0x78) + -8);
          }
          iVar6 = iVar6 + uVar20 * 8;
          *(int *)(iVar6 + 0x10) = iStack_128;
          *(int **)(iVar6 + 0x14) = piStack_124;
          iVar6 = *(int *)((int)piStack_12c + 0x10);
          uVar15 = uVar20;
          if (iVar6 == 0) {
            uStack_e0 = 0x3c;
            iVar6 = func_0x00e899f0();
            uVar15 = extraout_r3_00;
          }
          if (*(uint *)(iVar6 + 0xc) <= uVar15) {
            uStack_e0 = 0x3d;
            func_0x00e89b48();
            uStack_e0 = 0x3e;
            func_0x00e89944();
          }
          uStack_e0 = 0x3f;
          func_0x00e97d5c(&uStack_f4,0x12,iVar10);
          uStack_e0 = 0x40;
          uVar5 = (*(code *)*puStack_f0)(uStack_f4);
          uVar27 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
          uVar14 = uVar20 * 8;
          uVar5 = (undefined4)uVar27;
          *(undefined4 *)(iVar6 + uVar14 + 0x10) = uVar5;
          iVar6 = *(int *)((int)piStack_12c + 0x10);
          uVar15 = uVar20;
          if (iVar6 == 0) {
            uStack_e0 = 0x41;
            iVar6 = func_0x00e899f0();
            uVar15 = extraout_r1_02;
            uVar14 = extraout_r2_01;
            uVar5 = extraout_s0_01;
          }
          if (*(uint *)(iVar6 + 0xc) <= uVar15) {
            uStack_e0 = 0x42;
            func_0x00e89b48();
            uStack_e0 = 0x43;
            uVar5 = func_0x00e89944();
          }
          uStack_e0 = 0x44;
          func_0x00e97d5c(uVar5,&uStack_ec,0x12,iVar10);
          uStack_e0 = 0x45;
          uVar5 = (*(code *)*puStack_e8)(uStack_ec);
          uVar27 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
          uVar20 = uVar20 + 1;
          uVar5 = (undefined4)uVar27;
          *(undefined4 *)((uVar14 | 4) + iVar6 + 0x10) = uVar5;
        } while ((int)uVar20 < iStack_130);
      }
      pSVar11 = (System_String *)__Unwind_SjLj_Unregister(uVar5,auStack_e4);
      return pSVar11;
    }
    uVar27 = func_0x00e899f0();
    uStack_5c = 0x105669;
    pppiStack_60 = &ppiStack_4c;
    if (cRam0141cf08 == '\0') {
      uVar5 = func_0x00e8e7f8(0x17f);
      *(undefined4 *)PTR_DAT_0127d640 = uVar5;
      cRam0141cf08 = '\x01';
    }
    pSVar11 = *(System_String **)((int)uVar27 + 8);
    if (pSVar11 != (System_String *)0x0) {
      return pSVar11;
    }
    pvVar12 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d640);
    System.Object::_ctor(pvVar12,(void *)0x0);
    *(void **)((int)uVar27 + 8) = pvVar12;
    cVar1 = cRam0141ced0;
    if (pvVar12 == (void *)0x0) {
      uVar27 = func_0x00e899f0();
      iVar6 = (int)((ulonglong)uVar27 >> 0x20);
      if (*(Anim **)(iVar6 + 8) != (Anim *)0x0) {
        iVar10 = Anim::GetLength(*(Anim **)(iVar6 + 8),iVar6,method_00);
        __this_00 = *(Anim **)(iVar6 + 8);
        if (__this_00 != (Anim *)0x0) {
          iVar10 = ___modsi3(extraout_r3_01,iVar10);
          pvVar12 = (void *)Anim::GetIndex(__this_00,iVar10,iVar10,method_01);
          if (*(int *)(iVar6 + 0xc) != 0) {
            Frame::GetSize((Frame *)uVar27,*(int *)(iVar6 + 0xc),pvVar12);
            return extraout_r0;
          }
        }
      }
      uVar27 = func_0x00e899f0();
      puVar16 = (undefined *)((ulonglong)uVar27 >> 0x20);
      puVar7 = (undefined4 *)uVar27;
      puVar17 = puVar16;
      pvVar12 = extraout_r2_07;
      if (cRam0141cf28 == '\0') {
        uVar5 = func_0x00e8e7f8(0x123);
        puVar17 = PTR_DAT_0127ccd8;
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
        cRam0141cf28 = '\x01';
        pvVar12 = extraout_r2_08;
      }
      puVar13 = (undefined *)0x0;
      if (*(Anim **)(puVar16 + 8) != (Anim *)0x0) {
        puVar13 = (undefined *)Anim::GetLength(*(Anim **)(puVar16 + 8),(int)puVar17,pvVar12);
        iVar6 = *(int *)(puVar16 + 8);
        puVar17 = puVar13;
        if (iVar6 != 0) {
          iVar10 = ___modsi3(extraout_r3_02);
          UVar25 = Anim::GetPosition((Anim *)(auStack_e4 + 0x2c),iVar6,iVar10,(void *)iVar10);
          puVar17 = PTR_DAT_0127ccd8;
          fVar26 = UVar25.y;
          iVar6 = *(int *)PTR_DAT_0127ccd8;
          uVar5 = extraout_s3;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar17;
            uVar5 = extraout_s3_00;
            fVar26 = extraout_s1;
          }
          uVar8 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0xc);
          uVar24 = FloatVectorMult(CONCAT44(fVar26,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 8)),
                                   0x3f0000003f000000,2,0x20);
          *puVar7 = 0;
          uVar27 = FloatVectorMult(CONCAT44(uVar5,uVar8),0x3f0000003f000000,2,0x20);
          puVar7[1] = 0;
          UVar25 = (UnityEngine_Vector2)
                   FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),(int)in_stack_ffffff48
                                          ),uVar24,2);
          uVar27 = FloatVectorSub(uVar27,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                  (int)((ulonglong)in_stack_ffffff48 >> 0x20)),2,
                                  0x20);
          UnityEngine.Vector2::_ctor(UVar25,(float)uVar27,(float)((ulonglong)uVar27 >> 0x20),puVar7)
          ;
          return extraout_r0_00;
        }
      }
      uVar27 = func_0x00e899f0(puVar13,puVar17);
      puVar18 = (undefined4 *)((ulonglong)uVar27 >> 0x20);
      puVar7 = (undefined4 *)uVar27;
      *puVar18 = *puVar7;
      uVar5 = puVar7[1];
      puVar18[2] = puVar7[2];
      puVar18[1] = uVar5;
      uVar5 = puVar7[3];
      puVar18[4] = puVar7[4];
      puVar18[3] = uVar5;
      puVar18[5] = puVar7[5];
      puVar18[6] = puVar7[6];
      pSVar11 = (System_String *)puVar7[7];
      puVar18[7] = pSVar11;
      return pSVar11;
    }
    AStack_d8.monitor = &pppiStack_60;
    AStack_d8.pos = &iStack_130;
    puStack_dc = PTR____gxx_personality_sj0_0127c070;
    AStack_d8.klass = &UNK_01259ab4;
    AStack_d8.sData = &UNK_0010330d;
    iStack_11c = (int)((ulonglong)uVar27 >> 0x20);
    puStack_118 = pvVar12;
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
    puVar17 = PTR_DAT_0127d8e4;
    *(undefined4 *)((int)puStack_118 + 8) = uVar5;
    iStack_120 = *(int *)puVar17;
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
        pSVar11 = (System_String *)__Unwind_SjLj_Resume(puStack_118);
        pSVar11->length = 0;
        return pSVar11;
      }
      puStack_f0 = (undefined4 *)0x6;
      func_0x00e97d5c(&uStack_114,0x12);
      puStack_f0 = (undefined4 *)0x7;
      iStack_120 = (*(code *)*puStack_110)(uStack_114);
      piVar9 = *(int **)((int)puStack_118 + 8);
      if (piVar9 == (int *)0x0) {
        puStack_f0 = (undefined4 *)0x8;
        piVar9 = (int *)func_0x00e899f0();
      }
      piStack_124 = piVar9;
      if (piVar9[3] == 0) {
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
      puVar7 = (undefined4 *)func_0x00e860a0(iStack_128,iStack_120);
      if (puVar7 != (undefined4 *)0x0) {
        puStack_f0 = (undefined4 *)0xd;
        iVar6 = func_0x00e87760(*(undefined4 *)(*piStack_124 + 0x18),*puVar7);
        if (iVar6 == 0) {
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
      iVar6 = func_0x00e860a0(iStack_128,iStack_120);
      piStack_124[4] = iVar6;
      piVar9 = *(int **)((int)puStack_118 + 0xc);
      if (piVar9 == (int *)0x0) {
        puStack_f0 = (undefined4 *)0x12;
        piVar9 = (int *)func_0x00e899f0();
      }
      piStack_124 = piVar9;
      if (piVar9[3] == 0) {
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
      puVar7 = (undefined4 *)func_0x00e860a0(iStack_128,iStack_120);
      if (puVar7 != (undefined4 *)0x0) {
        puStack_f0 = (undefined4 *)0x17;
        iVar6 = func_0x00e87760(*(undefined4 *)(*piStack_124 + 0x18),*puVar7);
        if (iVar6 == 0) {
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
      iVar6 = func_0x00e860a0(iStack_128,iStack_120);
      uVar23 = (ulonglong)extraout_s0;
      piStack_124[4] = iVar6;
      if (iStack_120 < 1) break;
      piVar9 = (int *)0x0;
      piStack_12c = (int *)0x10;
      while( true ) {
        iVar6 = *(int *)((int)puStack_118 + 8);
        if (iVar6 == 0) break;
        iStack_128 = iVar6;
        piStack_124 = piVar9;
        if (*(int *)(iVar6 + 0xc) == 0) {
          puStack_f0 = (undefined4 *)0x1c;
          func_0x00e89b48();
          puStack_f0 = (undefined4 *)0x1d;
          func_0x00e89944();
        }
        puStack_f0 = (undefined4 *)0x1e;
        func_0x00e97d5c(&uStack_10c,0x12,iStack_11c);
        puStack_f0 = (undefined4 *)0x1f;
        iVar6 = (*(code *)*puStack_108)(uStack_10c);
        iVar10 = *(int *)(iStack_128 + 0x10);
        if (iVar10 == 0) {
          puStack_f0 = (undefined4 *)0x20;
          iVar10 = func_0x00e899f0();
          iVar6 = extraout_r3;
        }
        if (*(int **)(iVar10 + 0xc) <= piStack_124) {
          puStack_f0 = (undefined4 *)0x21;
          iStack_130 = iVar6;
          func_0x00e89b48();
          puStack_f0 = (undefined4 *)0x22;
          func_0x00e89944();
          iVar10 = *(int *)(iStack_128 + 0x10);
          iVar6 = iStack_130;
        }
        *(short *)(iVar10 + (int)piStack_124 * 2 + 0x10) = (short)iVar6;
        iVar6 = *(int *)((int)puStack_118 + 0xc);
        if (iVar6 == 0) {
          puStack_f0 = (undefined4 *)0x23;
          func_0x00e899f0();
          piStack_124 = extraout_r1;
          iVar6 = extraout_r2;
        }
        iStack_128 = iVar6;
        if (*(int *)(iVar6 + 0xc) == 0) {
          puStack_f0 = (undefined4 *)0x24;
          func_0x00e89b48();
          puStack_f0 = (undefined4 *)0x25;
          func_0x00e89944();
        }
        iVar6 = *(int *)(iStack_128 + 0x10);
        if (iVar6 == 0) {
          puStack_f0 = (undefined4 *)0x26;
          iVar6 = func_0x00e899f0();
        }
        if (*(int **)(iVar6 + 0xc) <= piStack_124) {
          puStack_f0 = (undefined4 *)0x27;
          func_0x00e89b48();
          puStack_f0 = (undefined4 *)0x28;
          func_0x00e89944();
        }
        puStack_f0 = (undefined4 *)0x29;
        func_0x00e97d5c(&uStack_104,0x12,iStack_11c);
        puStack_f0 = (undefined4 *)0x2a;
        uVar5 = (*(code *)*puStack_100)(uStack_104);
        uVar27 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
        *(int *)((int)piStack_12c + *(int *)(iStack_128 + 0x10)) = (int)uVar27;
        iVar6 = *(int *)((int)puStack_118 + 0xc);
        if (iVar6 == 0) {
          puStack_f0 = (undefined4 *)0x2b;
          func_0x00e899f0();
          iVar6 = extraout_r1_00;
        }
        iStack_128 = iVar6;
        if (*(int *)(iVar6 + 0xc) == 0) {
          puStack_f0 = (undefined4 *)0x2c;
          func_0x00e89b48();
          puStack_f0 = (undefined4 *)0x2d;
          func_0x00e89944();
        }
        iVar6 = *(int *)(iStack_128 + 0x10);
        if (iVar6 == 0) {
          puStack_f0 = (undefined4 *)0x2e;
          iVar6 = func_0x00e899f0();
        }
        if (*(int **)(iVar6 + 0xc) <= piStack_124) {
          puStack_f0 = (undefined4 *)0x2f;
          func_0x00e89b48();
          puStack_f0 = (undefined4 *)0x30;
          func_0x00e89944();
        }
        puStack_f0 = (undefined4 *)0x31;
        func_0x00e97d5c(&uStack_fc,0x12,iStack_11c);
        puStack_f0 = (undefined4 *)0x32;
        uVar5 = (*(code *)*puStack_f8)(uStack_fc);
        uVar23 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
        piVar19 = piStack_12c + 2;
        *(int *)((int)piStack_12c + *(int *)(iStack_128 + 0x10) + 4) = (int)uVar23;
        piVar9 = (int *)((int)piStack_124 + 1);
        piStack_12c = piVar19;
        if (iStack_120 <= (int)piVar9) goto LAB_001033b0;
      }
      puStack_f0 = (undefined4 *)0x33;
      uVar5 = func_0x00e899f0((int)uVar23);
    }
LAB_001033b0:
    pSVar11 = (System_String *)__Unwind_SjLj_Unregister(&uStack_f4);
    return pSVar11;
  }
  if (*(int *)((int)__this->nData + 0xc) <= iRow) goto LAB_00105274;
  ppvVar22 = __this->nFormat;
  if (ppvVar22 == (void **)0x0) goto LAB_00105338;
  if (iCol < (int)ppvVar22[3]) {
    if (ppvVar22[3] <= (uint)iCol) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (((uint)ppvVar22[iCol + 4] & 0xff) != 0) goto LAB_00105274;
    __this = __this->strData;
    iCol = ((uint)ppvVar22[iCol + 4] & 0xffff) >> 8;
    if (__this == (UnitDataTable *)0x0) goto LAB_00105338;
    if (_bSet != 1) {
      if (__this->strLabel <= (uint)iRow) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ppvVar22 = &__this->nFormat;
      pvVar12 = ppvVar22[iRow];
      if (pvVar12 != (void *)0x0) {
        if (*(uint *)((int)pvVar12 + 0xc) <= (uint)iCol) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar12 = ppvVar22[iRow];
        }
        puVar7 = (undefined4 *)((int)pvVar12 + iCol * 4 + 0x10);
        goto LAB_00105298;
      }
      goto LAB_0010533c;
    }
    if (__this->strLabel <= (uint)iRow) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this = (UnitDataTable *)&__this->nFormat;
    if (*(void **)((int)__this + iRow * 4) == (void *)0x0) goto LAB_00105338;
    if (*(uint *)((int)*(void **)((int)__this + iRow * 4) + 0xc) <= (uint)iCol) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((strValue != (System_String *)0x0) &&
       (iVar6 = func_0x00e87760(*(undefined4 *)(*(int *)*(void **)((int)__this + iRow * 4) + 0x18),
                                strValue->klass), iVar6 == 0)) goto LAB_00105340;
    piVar9 = (int *)PTR_DAT_0127c380;
    *(System_String **)((int)*(void **)((int)__this + iRow * 4) + iCol * 4 + 0x10) = strValue;
  }
  else {
LAB_00105274:
    piVar9 = (int *)PTR_DAT_0127c380;
  }
  iVar6 = *piVar9;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *piVar9;
  }
  puVar7 = *(undefined4 **)(iVar6 + 0x50);
LAB_00105298:
  return (System_String *)*puVar7;
}



