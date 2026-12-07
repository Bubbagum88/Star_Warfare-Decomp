// Record101 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Record101___ctor (Record101_o* __this, UserState_o* user, const MethodInfo* method);
// RVA 0x16297c

void Record101::_ctor(int param_1,undefined4 param_2)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// void Record101___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x162990

void Record101::_cctor(void)

{
  undefined4 uVar1;
  
  if (cRam0141d8a0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e604;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x28a);
    *(undefined4 *)PTR_DAT_0127e35c = uVar1;
    uVar1 = func_0x00e8f1d0(0x37e);
    *(undefined4 *)PTR_DAT_0127e604 = uVar1;
    cRam0141d8a0 = '\x01';
  }
  **(undefined4 **)(*(int *)PTR_DAT_0127e35c + 0x50) = uVar1;
  return;
}



// void Record101__SaveData (Record101_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x1629f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint Record101::SaveData(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int extraout_r1;
  short sVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined8 unaff_d8;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined8 unaff_d9;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (*(int *)(param_1 + 8) != 0 && param_2 != 0) {
    uVar1 = *(undefined1 *)(*(int *)(param_1 + 8) + 0x80);
    func_0x00e97d5c(&uStack_38,8,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar1);
    if (*(int *)(param_1 + 8) != 0) {
      uVar1 = *(undefined1 *)(*(int *)(param_1 + 8) + 0x65);
      func_0x00e97d5c(&uStack_38,8,param_2);
      (*(code *)*puStack_34)(uStack_38,uVar1);
      if (*(int *)(param_1 + 8) != 0) {
        uVar1 = *(undefined1 *)(*(int *)(param_1 + 8) + 100);
        func_0x00e97d5c(&uStack_38,8,param_2);
        (*(code *)*puStack_34)(uStack_38,uVar1);
        if (*(int *)(param_1 + 8) != 0) {
          uVar13 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          uVar12 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x6c);
          func_0x00e97d5c(&uStack_38,0xd,param_2);
          uVar11 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_00166e1c);
          uVar14 = FloatVectorMult(CONCAT44(uVar13,uVar12),uVar11,2,0x20);
          uVar14 = FPToFixed(uVar14,0,0,3,0x20);
          (*(code *)*puStack_34)(uStack_38,(int)uVar14);
          if (*(int *)(param_1 + 8) != 0) {
            uVar12 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x68);
            func_0x00e97d5c(&uStack_38,0xd,param_2);
            uVar14 = FloatVectorMult(CONCAT44(uVar13,uVar12),uVar11,2,0x20);
            uVar14 = FPToFixed(uVar14,0,0,3,0x20);
            (*(code *)*puStack_34)(uStack_38,(int)uVar14);
            if (*(int *)(param_1 + 8) != 0) {
              uVar12 = UserState::GetMithril();
              func_0x00e97d5c(&uStack_38,0xd,param_2);
              (*(code *)*puStack_34)(uStack_38,uVar12);
              if (*(int *)(param_1 + 8) != 0) {
                uVar12 = UserState::GetCash();
                func_0x00e97d5c(&uStack_38,0xd,param_2);
                (*(code *)*puStack_34)(uStack_38,uVar12);
                if (*(int *)(param_1 + 8) != 0) {
                  uVar9 = (uint)*(byte *)(*(int *)(param_1 + 8) + 0x34);
                  func_0x00e97d5c(&uStack_38,9,param_2);
                  (*(code *)*puStack_34)(uStack_38,uVar9);
                  if (*(int *)(param_1 + 8) != 0) {
                    uVar12 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xf8);
                    func_0x00e97d5c(&uStack_38,0xd,param_2);
                    (*(code *)*puStack_34)(uStack_38,uVar12);
                    if (*(int *)(param_1 + 8) != 0) {
                      uVar12 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x40);
                      func_0x00e97d5c(&uStack_38,0xd,param_2);
                      (*(code *)*puStack_34)(uStack_38,uVar12);
                      if (*(int *)(param_1 + 8) != 0) {
                        uVar12 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x44);
                        func_0x00e97d5c(&uStack_38,0xd,param_2);
                        (*(code *)*puStack_34)(uStack_38,uVar12);
                        if (*(int *)(param_1 + 8) != 0) {
                          uVar1 = *(undefined1 *)(*(int *)(param_1 + 8) + 0x50);
                          func_0x00e97d5c(&uStack_38,9,param_2);
                          (*(code *)*puStack_34)(uStack_38,uVar1);
                          if (*(int *)(param_1 + 8) != 0) {
                            uVar1 = *(undefined1 *)(*(int *)(param_1 + 8) + 0x51);
                            func_0x00e97d5c(&uStack_38,9,param_2);
                            (*(code *)*puStack_34)(uStack_38,uVar1);
                            if (*(int *)(param_1 + 8) != 0) {
                              uVar1 = *(undefined1 *)(*(int *)(param_1 + 8) + 0x52);
                              func_0x00e97d5c(&uStack_38,9,param_2);
                              (*(code *)*puStack_34)(uStack_38,uVar1);
                              if (*(int *)(param_1 + 8) != 0) {
                                uVar1 = *(undefined1 *)(*(int *)(param_1 + 8) + 0x70);
                                func_0x00e97d5c(&uStack_38,9,param_2);
                                (*(code *)*puStack_34)(uStack_38,uVar1);
                                if (*(int *)(param_1 + 8) != 0) {
                                  uVar1 = *(undefined1 *)(*(int *)(param_1 + 8) + 0x100);
                                  func_0x00e97d5c(&uStack_38,9,param_2);
                                  (*(code *)*puStack_34)(uStack_38,uVar1);
                                  iVar2 = *(int *)(param_1 + 8);
                                  if (iVar2 != 0) {
                                    sVar6 = *(short *)(iVar2 + 0x72);
                                    if (2 < sVar6) {
                                      sVar6 = 2;
                                      *(undefined2 *)(iVar2 + 0x72) = 2;
                                    }
                                    func_0x00e97d5c(&uStack_38,0xc,param_2);
                                    (*(code *)*puStack_34)(uStack_38,(int)sVar6);
                                    iVar2 = *(int *)(param_1 + 8);
                                    if (iVar2 != 0) {
                                      uVar7 = 0;
                                      do {
                                        if ((int)uVar9 <= (int)uVar7) {
                                          if (*(int *)(iVar2 + 0x24) != 0) {
                                            uVar12 = *(undefined4 *)(*(int *)(iVar2 + 0x24) + 0xc);
                                            func_0x00e97d5c(&uStack_38,0xd,param_2);
                                            (*(code *)*puStack_34)(uStack_38,uVar12);
                                            iVar2 = *(int *)(param_1 + 8);
                                            if (iVar2 != 0) {
                                              uVar9 = 0;
                                              goto LAB_00166cfa;
                                            }
                                          }
                                          break;
                                        }
                                        iVar2 = *(int *)(iVar2 + 0x30);
                                        if (iVar2 == 0) break;
                                        if (*(uint *)(iVar2 + 0xc) <= uVar7) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        uVar1 = *(undefined1 *)(iVar2 + uVar7 * 4 + 0x10);
                                        func_0x00e97d5c(&uStack_38,9,param_2);
                                        (*(code *)*puStack_34)(uStack_38,uVar1);
                                        iVar2 = *(int *)(param_1 + 8);
                                        uVar7 = uVar7 + 1;
                                      } while (iVar2 != 0);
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
  goto LAB_001670b4;
  while( true ) {
    if ((int)*(uint *)(iVar8 + 0xc) <= (int)uVar9) {
      if (*(int *)(iVar2 + 0x28) != 0) {
        func_0x00e97d5c(&uStack_38,0x14);
        uVar12 = (*(code *)*puStack_34)(uStack_38);
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        (*(code *)*puStack_34)(uStack_38,uVar12);
        iVar2 = *(int *)(param_1 + 8);
        if (iVar2 == 0) goto LAB_00166dde;
        iVar8 = 0;
        goto LAB_00166d72;
      }
      break;
    }
    if (*(uint *)(iVar8 + 0xc) <= uVar9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar1 = *(undefined1 *)(iVar8 + uVar9 * 4 + 0x10);
    func_0x00e97d5c(&uStack_38,9,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar1);
    iVar2 = *(int *)(param_1 + 8);
    uVar9 = uVar9 + 1;
    if (iVar2 == 0) break;
LAB_00166cfa:
    iVar8 = *(int *)(iVar2 + 0x24);
    if (iVar8 == 0) break;
  }
  goto LAB_001670b4;
code_r0x00166f66:
  iVar2 = 0;
  while( true ) {
    if (*(int *)(iVar3 + 0x4c) == 0) goto LAB_001670b4;
    iVar3 = System.Array::GetLength(*(int *)(iVar3 + 0x4c),1,0);
    if (iVar3 <= iVar2) break;
    iVar3 = *(int *)(param_1 + 8);
    piVar5 = (int *)0x0;
    if (iVar3 != 0) {
      piVar5 = *(int **)(iVar3 + 0x4c);
    }
    if (iVar3 == 0 || piVar5 == (int *)0x0) goto LAB_001670b4;
    uVar1 = *(undefined1 *)
             ((int)piVar5 +
             (iVar8 * *(int *)(piVar5[2] + 8) + iVar2) * *(int *)(*piVar5 + 0x80) + 0x10);
    func_0x00e97d5c(&uStack_38,9,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar1);
    iVar3 = *(int *)(param_1 + 8);
    iVar2 = iVar2 + 1;
    if (iVar3 == 0) goto LAB_001670b8;
  }
  iVar2 = *(int *)(param_1 + 8);
  iVar8 = iVar8 + 1;
  if (iVar2 == 0) goto LAB_001670b4;
  goto LAB_00166f48;
  while( true ) {
    func_0x00e97d5c(&uStack_38,0x14);
    iVar3 = (*(code *)*puStack_34)(uStack_38);
    iVar2 = *(int *)(param_1 + 8);
    if (iVar2 == 0) goto LAB_001670b4;
    if (iVar3 <= iVar8) goto LAB_00166de2;
    if (*(int *)(iVar2 + 0x28) == 0) goto LAB_001670b4;
    func_0x00e97d5c(&uStack_38,0x1f);
    iVar2 = (*(code *)*puStack_34)(uStack_38,iVar8);
    if (iVar2 == 0) goto LAB_001670b4;
    uVar12 = Weapon::get_Level(iVar2,0);
    func_0x00e97d5c(&uStack_38,9,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar12);
    iVar2 = *(int *)(param_1 + 8);
    iVar8 = iVar8 + 1;
    if (iVar2 == 0) break;
LAB_00166d72:
    if (*(int *)(iVar2 + 0x28) == 0) goto LAB_001670b4;
  }
LAB_00166dde:
  func_0x00e899f0();
  iVar2 = extraout_r1;
LAB_00166de2:
  iVar2 = *(int *)(iVar2 + 0x54);
  if (iVar2 != 0) {
    func_0x00e97d5c(&uStack_38,0x14,iVar2);
    uVar12 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar12);
    iVar8 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_38,0x14,iVar2);
      iVar3 = (*(code *)*puStack_34)(uStack_38);
      if (iVar3 <= iVar8) break;
      func_0x00e97d5c(&uStack_38,0x1f,iVar2);
      iVar3 = (*(code *)*puStack_34)(uStack_38,iVar8);
      if (iVar3 == 0) goto LAB_001670b4;
      func_0x00e97d5c(&uStack_38,0x14,iVar3);
      uVar12 = (*(code *)*puStack_34)(uStack_38);
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      (*(code *)*puStack_34)(uStack_38,uVar12);
      iVar10 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_38,0x14,iVar3);
        iVar4 = (*(code *)*puStack_34)(uStack_38);
        if (iVar4 <= iVar10) break;
        func_0x00e97d5c(&uStack_38,0x1f,iVar3);
        iVar4 = (*(code *)*puStack_34)(uStack_38,iVar10);
        if (iVar4 == 0) goto LAB_001670b4;
        uVar12 = Armor::get_Level(iVar4,0);
        func_0x00e97d5c(&uStack_38,9,param_2);
        (*(code *)*puStack_34)(uStack_38,uVar12);
        iVar10 = iVar10 + 1;
      }
      iVar8 = iVar8 + 1;
    }
    iVar8 = *(int *)(param_1 + 8);
    iVar2 = 0;
    if (iVar8 != 0) {
      iVar2 = *(int *)(iVar8 + 0x4c);
    }
    if (iVar8 != 0 && iVar2 != 0) {
      uVar12 = System.Array::GetLength(iVar2,0,0);
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      (*(code *)*puStack_34)(uStack_38,uVar12);
      iVar8 = *(int *)(param_1 + 8);
      iVar2 = 0;
      if (iVar8 != 0) {
        iVar2 = *(int *)(iVar8 + 0x4c);
      }
      if (iVar8 != 0 && iVar2 != 0) {
        uVar12 = System.Array::GetLength(iVar2,1,0);
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        (*(code *)*puStack_34)(uStack_38,uVar12);
        iVar2 = *(int *)(param_1 + 8);
        if (iVar2 != 0) {
          iVar8 = 0;
LAB_00166f48:
          if (*(int *)(iVar2 + 0x4c) != 0) {
            iVar2 = System.Array::GetLength(*(int *)(iVar2 + 0x4c),0,0);
            iVar3 = *(int *)(param_1 + 8);
            if (iVar8 < iVar2) {
              if (iVar3 != 0) goto code_r0x00166f66;
              goto LAB_001670b8;
            }
            if (iVar3 != 0) {
              iVar2 = *(int *)(iVar3 + 0x60);
            }
            if (iVar3 != 0 && iVar2 != 0) {
              uVar12 = System.Array::GetLength(iVar2,0,0);
              func_0x00e97d5c(&uStack_38,0xd,param_2);
              (*(code *)*puStack_34)(uStack_38,uVar12);
              iVar8 = *(int *)(param_1 + 8);
              iVar2 = 0;
              if (iVar8 != 0) {
                iVar2 = *(int *)(iVar8 + 0x60);
              }
              if (iVar8 != 0 && iVar2 != 0) {
                uVar12 = System.Array::GetLength(iVar2,1,0);
                func_0x00e97d5c(&uStack_38,0xd,param_2);
                (*(code *)*puStack_34)(uStack_38,uVar12);
                if (*(int *)(param_1 + 8) != 0) {
                  piVar5 = *(int **)(*(int *)(param_1 + 8) + 0x60);
                  if (piVar5 != (int *)0x0) {
                    iVar2 = 0;
                    while( true ) {
                      iVar3 = 0;
                      iVar8 = System.Array::GetLength(piVar5,0,0);
                      if (iVar8 <= iVar2) break;
                      for (; iVar8 = System.Array::GetLength(piVar5,1,0), iVar3 < iVar8;
                          iVar3 = iVar3 + 1) {
                        uVar1 = *(undefined1 *)
                                 ((int)piVar5 +
                                 (iVar2 * *(int *)(piVar5[2] + 8) + iVar3) *
                                 *(int *)(*piVar5 + 0x80) + 0x10);
                        func_0x00e97d5c(&uStack_38,9,param_2);
                        (*(code *)*puStack_34)(uStack_38,uVar1);
                      }
                      iVar2 = iVar2 + 1;
                    }
                    if ((*(int *)(param_1 + 8) != 0) &&
                       (iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xfc), iVar2 != 0)) {
                      uVar9 = AchievementState::Save(iVar2,param_2,0);
                      return uVar9;
                    }
                    goto LAB_001670b4;
                  }
                  goto LAB_001670bc;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001670b4:
  func_0x00e899f0();
LAB_001670b8:
  func_0x00e899f0();
LAB_001670bc:
  iVar2 = func_0x00e899f0();
  return (uint)*(byte *)(iVar2 + 0x80);
}



// void Record101__LoadData (Record101_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x1632f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Record101::LoadData(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined2 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int *piVar30;
  int iVar31;
  int *piVar32;
  int iVar33;
  undefined4 uVar34;
  uint uVar35;
  undefined4 uVar36;
  int iVar37;
  int iVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  float fVar41;
  float fVar42;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d8a4 == '\0') {
    uVar10 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar10;
    uVar10 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar10;
    uVar10 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar10;
    uVar10 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar10;
    cRam0141d8a4 = '\x01';
  }
  if (param_2 != 0) {
    func_0x00e97d5c(&uStack_38,0xc,param_2);
    uVar3 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,param_2);
    uVar10 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,param_2);
    uVar11 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar12 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar13 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar14 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar15 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    iVar16 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar17 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar18 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar19 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar4 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar5 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar6 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar7 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar20 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar9 = (*(code *)*puStack_34)(uStack_38);
    puVar2 = PTR_DAT_0127cb44;
    iVar21 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar21 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127ca38;
    uVar34 = *(undefined4 *)(*(int *)(iVar21 + 0x50) + 4);
    uVar36 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar36);
    iVar21 = func_0x00e860a0(uVar36,uVar34);
    if (iVar16 != 0) {
      uVar35 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar8 = (*(code *)*puStack_34)(uStack_38);
        if (iVar21 == 0) goto LAB_00167bb4;
        if (*(uint *)(iVar21 + 0xc) <= uVar35) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar21 + 0x10 + uVar35) = uVar8;
        uVar35 = uVar35 + 1;
      } while ((int)uVar35 < iVar16);
    }
    iVar22 = *(int *)puVar2;
    if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar22 = *(int *)puVar2;
    }
    uVar34 = *(undefined4 *)(*(int *)(iVar22 + 0x50) + 8);
    uVar36 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar36);
    iVar22 = func_0x00e860a0(uVar36,uVar34);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar23 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar23) {
      uVar35 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar8 = (*(code *)*puStack_34)(uStack_38);
        if (iVar22 == 0) goto LAB_00167bb4;
        if (*(uint *)(iVar22 + 0xc) <= uVar35) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar22 + 0x10 + uVar35) = uVar8;
        uVar35 = uVar35 + 1;
      } while ((int)uVar35 < iVar23);
    }
    uVar34 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar34);
    iVar23 = func_0x00e860a0(uVar34,0x2f);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar24) {
      uVar35 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar8 = (*(code *)*puStack_34)(uStack_38);
        if (iVar23 == 0) goto LAB_00167bb4;
        if (*(uint *)(iVar23 + 0xc) <= uVar35) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar23 + 0x10 + uVar35) = uVar8;
        uVar35 = uVar35 + 1;
      } while ((int)uVar35 < iVar24);
    }
    iVar24 = *(int *)puVar2;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar2;
    }
    uVar39 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
    uVar40 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
    uVar13 = *(undefined4 *)puVar1;
    uVar12 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x34);
    fVar42 = (float)uVar39 / _UNK_001678a0;
    fVar41 = (float)uVar40 / _UNK_001678a0;
    func_0x00e87108(uVar13);
    iVar24 = func_0x00e860a0(uVar13,uVar12);
    uVar12 = *(undefined4 *)puVar1;
    uVar13 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
    func_0x00e87108(uVar12);
    iVar25 = func_0x00e860a0(uVar12,uVar13);
    uVar12 = *(undefined4 *)puVar1;
    uVar13 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
    func_0x00e87108(uVar12);
    iVar26 = func_0x00e860a0(uVar12,uVar13);
    uVar12 = *(undefined4 *)puVar1;
    uVar13 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
    func_0x00e87108(uVar12);
    iVar27 = func_0x00e860a0(uVar12,uVar13);
    uVar12 = *(undefined4 *)puVar1;
    uVar13 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x44);
    func_0x00e87108(uVar12);
    iVar28 = func_0x00e860a0(uVar12,uVar13);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar29 = (*(code *)*puStack_34)(uStack_38);
    for (uVar35 = 0; (int)uVar35 < iVar29; uVar35 = uVar35 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar8 = (*(code *)*puStack_34)(uStack_38);
      if (iVar24 == 0) goto LAB_00167bb4;
      if (*(uint *)(iVar24 + 0xc) <= uVar35) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar24 + 0x10 + uVar35) = uVar8;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar29 = (*(code *)*puStack_34)(uStack_38);
    for (uVar35 = 0; (int)uVar35 < iVar29; uVar35 = uVar35 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar8 = (*(code *)*puStack_34)(uStack_38);
      if (iVar25 == 0) goto LAB_00167bb4;
      if (*(uint *)(iVar25 + 0xc) <= uVar35) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar25 + 0x10 + uVar35) = uVar8;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar29 = (*(code *)*puStack_34)(uStack_38);
    for (uVar35 = 0; (int)uVar35 < iVar29; uVar35 = uVar35 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar8 = (*(code *)*puStack_34)(uStack_38);
      if (iVar26 == 0) goto LAB_00167bb4;
      if (*(uint *)(iVar26 + 0xc) <= uVar35) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar26 + 0x10 + uVar35) = uVar8;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar29 = (*(code *)*puStack_34)(uStack_38);
    for (uVar35 = 0; (int)uVar35 < iVar29; uVar35 = uVar35 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar8 = (*(code *)*puStack_34)(uStack_38);
      if (iVar27 == 0) goto LAB_00167bb4;
      if (*(uint *)(iVar27 + 0xc) <= uVar35) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar27 + 0x10 + uVar35) = uVar8;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar29 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar29) {
      uVar35 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar8 = (*(code *)*puStack_34)(uStack_38);
        if (iVar28 == 0) goto LAB_00167bb4;
        if (*(uint *)(iVar28 + 0xc) <= uVar35) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar28 + 0x10 + uVar35) = uVar8;
        uVar35 = uVar35 + 1;
      } while ((int)uVar35 < iVar29);
    }
    iVar29 = *(int *)puVar2;
    if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar29 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127d124;
    uVar34 = *(undefined4 *)(*(int *)(iVar29 + 0x50) + 0x50);
    uVar13 = *(undefined4 *)(*(int *)(iVar29 + 0x50) + 0x54);
    uVar12 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar12);
    piVar30 = (int *)func_0x00e86138(uVar12,uVar34,uVar13);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar29 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar31 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar29) {
      iVar38 = 0;
      do {
        if (0 < iVar31) {
          iVar37 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,param_2);
            uVar8 = (*(code *)*puStack_34)(uStack_38);
            if (piVar30 == (int *)0x0) goto LAB_00167bb4;
            iVar33 = iVar38 * *(int *)(piVar30[2] + 8) + iVar37;
            iVar37 = iVar37 + 1;
            *(undefined1 *)((int)piVar30 + iVar33 * *(int *)(*piVar30 + 0x80) + 0x10) = uVar8;
          } while (iVar37 < iVar31);
        }
        iVar38 = iVar38 + 1;
      } while (iVar38 < iVar29);
    }
    iVar29 = *(int *)puVar2;
    if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar29 = *(int *)puVar2;
    }
    uVar12 = *(undefined4 *)puVar1;
    uVar8 = *(undefined1 *)(*(int *)(iVar29 + 0x50) + 0x75);
    func_0x00e87108(uVar12);
    piVar32 = (int *)func_0x00e86138(uVar12,uVar8,2);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar29 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar31 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar29) {
      iVar38 = 0;
      do {
        if (0 < iVar31) {
          iVar37 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,param_2);
            uVar8 = (*(code *)*puStack_34)(uStack_38);
            if (piVar32 == (int *)0x0) goto LAB_00167bb4;
            iVar33 = iVar38 * *(int *)(piVar32[2] + 8) + iVar37;
            iVar37 = iVar37 + 1;
            *(undefined1 *)((int)piVar32 + iVar33 * *(int *)(*piVar32 + 0x80) + 0x10) = uVar8;
          } while (iVar37 < iVar31);
        }
        iVar38 = iVar38 + 1;
      } while (iVar38 < iVar29);
    }
    iVar31 = *(int *)(param_1 + 8);
    uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
    iVar29 = AchievementState::_ctor(uVar12,0);
    if (iVar31 != 0) {
      *(undefined4 *)(iVar31 + 0xfc) = uVar12;
      iVar29 = *(int *)(param_1 + 8);
    }
    if ((iVar31 != 0 && iVar29 != 0) && (*(int *)(iVar29 + 0xfc) != 0)) {
      AchievementState::Load(*(int *)(iVar29 + 0xfc),param_2,0);
      iVar29 = *(int *)(param_1 + 8);
      if (iVar29 != 0) {
        *(undefined1 *)(iVar29 + 0x80) = uVar3;
        UserState::SetPlaySound(iVar29,uVar10);
        if (*(int *)(param_1 + 8) != 0) {
          UserState::SetPlayMusic(*(int *)(param_1 + 8),uVar11);
          if (*(int *)(param_1 + 8) != 0) {
            UserState::SetSoundVolume(*(int *)(param_1 + 8),fVar42);
            if (*(int *)(param_1 + 8) != 0) {
              UserState::SetMusicVolume(*(int *)(param_1 + 8),fVar41);
              if (*(int *)(param_1 + 8) != 0) {
                UserState::SetMithril(*(int *)(param_1 + 8),uVar14);
                if (*(int *)(param_1 + 8) != 0) {
                  UserState::SetCash(*(int *)(param_1 + 8),uVar15);
                  iVar29 = *(int *)(param_1 + 8);
                  if (iVar29 != 0) {
                    *(char *)(iVar29 + 0x34) = (char)iVar16;
                    *(undefined4 *)(iVar29 + 0xf8) = uVar17;
                    *(undefined4 *)(iVar29 + 0x40) = uVar18;
                    *(undefined4 *)(iVar29 + 0x44) = uVar19;
                    *(undefined1 *)(iVar29 + 0x50) = uVar4;
                    *(undefined1 *)(iVar29 + 0x51) = uVar5;
                    *(undefined1 *)(iVar29 + 0x52) = uVar6;
                    *(undefined1 *)(iVar29 + 0x70) = uVar7;
                    *(undefined4 *)(iVar29 + 0x100) = uVar20;
                    *(undefined2 *)(iVar29 + 0x72) = uVar9;
                    UserState::SetBagPosition(iVar29,iVar21);
                    if (*(int *)(param_1 + 8) != 0) {
                      UserState::SetAvatar(*(int *)(param_1 + 8),iVar22);
                      if (*(int *)(param_1 + 8) != 0) {
                        UserState::InitWeapons(*(int *)(param_1 + 8),iVar23);
                        if (*(int *)(param_1 + 8) != 0) {
                          UserState::InitArmors
                                    (*(int *)(param_1 + 8),iVar24,iVar25,iVar26,iVar27,iVar28);
                          if (*(int *)(param_1 + 8) != 0) {
                            UserState::SetStageState(*(int *)(param_1 + 8),piVar30);
                            if ((*(int *)(param_1 + 8) != 0) &&
                               (UserState::SetStorageInfo(*(int *)(param_1 + 8),piVar32),
                               *(int *)(param_1 + 8) != 0)) {
                              UserState::ReviseData();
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
LAB_00167bb4:
  uVar39 = func_0x00e899f0();
  *(int *)((int)uVar39 + 0xfc) = (int)((ulonglong)uVar39 >> 0x20);
  return;
}



