// Record110 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Record110___ctor (Record110_o* __this, UserState_o* user, const MethodInfo* method);
// RVA 0x164818

void Record110::_ctor(int param_1,undefined4 param_2)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// void Record110___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x16482c

void Record110::_cctor(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if (cRam0141d8a8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x28d);
    *(undefined4 *)PTR_DAT_0127e360 = uVar2;
    uVar2 = func_0x00e8f1d0(0x37f);
    *(undefined4 *)PTR_DAT_0127e608 = uVar2;
    uVar2 = func_0x00e8f1d0(0x380);
    *(undefined4 *)PTR_DAT_0127e60c = uVar2;
    cRam0141d8a8 = '\x01';
  }
  puVar1 = PTR_DAT_0127e360;
  **(undefined4 **)(*(int *)PTR_DAT_0127e360 + 0x50) = *(undefined4 *)PTR_DAT_0127e608;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4) = *(undefined4 *)PTR_DAT_0127e60c;
  return;
}



// void Record110__SaveData (Record110_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x1648bc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Record110::SaveData(int param_1,int param_2)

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
          uVar11 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_00168d24);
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
                                    if (*(int *)(param_1 + 8) != 0) {
                                      sVar6 = *(short *)(*(int *)(param_1 + 8) + 0x74);
                                      func_0x00e97d5c(&uStack_38,0xc,param_2);
                                      (*(code *)*puStack_34)(uStack_38,(int)sVar6);
                                      if (*(int *)(param_1 + 8) != 0) {
                                        sVar6 = *(short *)(*(int *)(param_1 + 8) + 0x82);
                                        func_0x00e97d5c(&uStack_38,0xc,param_2);
                                        (*(code *)*puStack_34)(uStack_38,(int)sVar6);
                                        iVar2 = *(int *)(param_1 + 8);
                                        if (iVar2 != 0) {
                                          uVar7 = 0;
                                          do {
                                            if ((int)uVar9 <= (int)uVar7) {
                                              if (*(int *)(iVar2 + 0x24) != 0) {
                                                uVar12 = *(undefined4 *)
                                                          (*(int *)(iVar2 + 0x24) + 0xc);
                                                func_0x00e97d5c(&uStack_38,0xd,param_2);
                                                (*(code *)*puStack_34)(uStack_38,uVar12);
                                                iVar2 = *(int *)(param_1 + 8);
                                                if (iVar2 != 0) {
                                                  uVar9 = 0;
                                                  goto LAB_00168c02;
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
    }
  }
  goto LAB_00168fbc;
  while( true ) {
    if ((int)*(uint *)(iVar8 + 0xc) <= (int)uVar9) {
      if (*(int *)(iVar2 + 0x28) != 0) {
        func_0x00e97d5c(&uStack_38,0x14);
        uVar12 = (*(code *)*puStack_34)(uStack_38);
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        (*(code *)*puStack_34)(uStack_38,uVar12);
        iVar2 = *(int *)(param_1 + 8);
        if (iVar2 == 0) goto LAB_00168ce6;
        iVar8 = 0;
        goto LAB_00168c7a;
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
LAB_00168c02:
    iVar8 = *(int *)(iVar2 + 0x24);
    if (iVar8 == 0) break;
  }
  goto LAB_00168fbc;
code_r0x00168e6e:
  iVar2 = 0;
  while( true ) {
    if (*(int *)(iVar3 + 0x4c) == 0) goto LAB_00168fbc;
    iVar3 = System.Array::GetLength(*(int *)(iVar3 + 0x4c),1,0);
    if (iVar3 <= iVar2) break;
    iVar3 = *(int *)(param_1 + 8);
    piVar5 = (int *)0x0;
    if (iVar3 != 0) {
      piVar5 = *(int **)(iVar3 + 0x4c);
    }
    if (iVar3 == 0 || piVar5 == (int *)0x0) goto LAB_00168fbc;
    uVar1 = *(undefined1 *)
             ((int)piVar5 +
             (iVar8 * *(int *)(piVar5[2] + 8) + iVar2) * *(int *)(*piVar5 + 0x80) + 0x10);
    func_0x00e97d5c(&uStack_38,9,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar1);
    iVar3 = *(int *)(param_1 + 8);
    iVar2 = iVar2 + 1;
    if (iVar3 == 0) goto LAB_00168fc0;
  }
  iVar2 = *(int *)(param_1 + 8);
  iVar8 = iVar8 + 1;
  if (iVar2 == 0) goto LAB_00168fbc;
  goto LAB_00168e50;
  while( true ) {
    func_0x00e97d5c(&uStack_38,0x14);
    iVar3 = (*(code *)*puStack_34)(uStack_38);
    iVar2 = *(int *)(param_1 + 8);
    if (iVar2 == 0) goto LAB_00168fbc;
    if (iVar3 <= iVar8) goto LAB_00168cea;
    if (*(int *)(iVar2 + 0x28) == 0) goto LAB_00168fbc;
    func_0x00e97d5c(&uStack_38,0x1f);
    iVar2 = (*(code *)*puStack_34)(uStack_38,iVar8);
    if (iVar2 == 0) goto LAB_00168fbc;
    uVar12 = Weapon::get_Level(iVar2,0);
    func_0x00e97d5c(&uStack_38,9,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar12);
    iVar2 = *(int *)(param_1 + 8);
    iVar8 = iVar8 + 1;
    if (iVar2 == 0) break;
LAB_00168c7a:
    if (*(int *)(iVar2 + 0x28) == 0) goto LAB_00168fbc;
  }
LAB_00168ce6:
  func_0x00e899f0();
  iVar2 = extraout_r1;
LAB_00168cea:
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
      if (iVar3 == 0) goto LAB_00168fbc;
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
        if (iVar4 == 0) goto LAB_00168fbc;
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
LAB_00168e50:
          if (*(int *)(iVar2 + 0x4c) != 0) {
            iVar2 = System.Array::GetLength(*(int *)(iVar2 + 0x4c),0,0);
            iVar3 = *(int *)(param_1 + 8);
            if (iVar8 < iVar2) {
              if (iVar3 != 0) goto code_r0x00168e6e;
              goto LAB_00168fc0;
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
                      iVar2 = AchievementState::Save(iVar2,param_2,0);
                      return iVar2;
                    }
                    goto LAB_00168fbc;
                  }
                  goto LAB_00168fc4;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00168fbc:
  func_0x00e899f0();
LAB_00168fc0:
  func_0x00e899f0();
LAB_00168fc4:
  iVar2 = func_0x00e899f0();
  return (int)*(short *)(iVar2 + 0x74);
}



// void Record110__LoadData (Record110_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x164fd8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Record110::LoadData(int param_1,int param_2)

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
  undefined2 uVar10;
  undefined2 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int iVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int *piVar32;
  int iVar33;
  int *piVar34;
  int iVar35;
  undefined4 uVar36;
  uint uVar37;
  int iVar38;
  undefined4 uVar39;
  int iVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  float fVar43;
  float fVar44;
  undefined6 uVar45;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d8ac == '\0') {
    uVar12 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar12;
    uVar12 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar12;
    uVar12 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar12;
    uVar12 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar12;
    cRam0141d8ac = '\x01';
  }
  if (param_2 != 0) {
    func_0x00e97d5c(&uStack_38,0xc,param_2);
    uVar3 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,param_2);
    uVar12 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,param_2);
    uVar13 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar14 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar15 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar16 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar17 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    iVar18 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar19 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar20 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar21 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar4 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar5 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar6 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar7 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar22 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar9 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar10 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,param_2);
    uVar11 = (*(code *)*puStack_34)(uStack_38);
    puVar2 = PTR_DAT_0127cb44;
    iVar23 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar23 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127ca38;
    uVar36 = *(undefined4 *)(*(int *)(iVar23 + 0x50) + 4);
    uVar39 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar39);
    iVar23 = func_0x00e860a0(uVar39,uVar36);
    if (iVar18 != 0) {
      uVar37 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar8 = (*(code *)*puStack_34)(uStack_38);
        if (iVar23 == 0) goto LAB_001698d2;
        if (*(uint *)(iVar23 + 0xc) <= uVar37) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar23 + 0x10 + uVar37) = uVar8;
        uVar37 = uVar37 + 1;
      } while ((int)uVar37 < iVar18);
    }
    iVar24 = *(int *)puVar2;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar2;
    }
    uVar36 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 8);
    uVar39 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar39);
    iVar24 = func_0x00e860a0(uVar39,uVar36);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar25 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar25) {
      uVar37 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar8 = (*(code *)*puStack_34)(uStack_38);
        if (iVar24 == 0) goto LAB_001698d2;
        if (*(uint *)(iVar24 + 0xc) <= uVar37) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar24 + 0x10 + uVar37) = uVar8;
        uVar37 = uVar37 + 1;
      } while ((int)uVar37 < iVar25);
    }
    uVar36 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar36);
    iVar25 = func_0x00e860a0(uVar36,0x2f);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar26 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar26) {
      uVar37 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar8 = (*(code *)*puStack_34)(uStack_38);
        if (iVar25 == 0) goto LAB_001698d2;
        if (*(uint *)(iVar25 + 0xc) <= uVar37) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar25 + 0x10 + uVar37) = uVar8;
        uVar37 = uVar37 + 1;
      } while ((int)uVar37 < iVar26);
    }
    iVar26 = *(int *)puVar2;
    if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar26 = *(int *)puVar2;
    }
    uVar41 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
    uVar42 = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
    uVar15 = *(undefined4 *)puVar1;
    uVar14 = *(undefined4 *)(*(int *)(iVar26 + 0x50) + 0x34);
    fVar44 = (float)uVar41 / _UNK_001696e8;
    fVar43 = (float)uVar42 / _UNK_001696e8;
    func_0x00e87108(uVar15);
    iVar26 = func_0x00e860a0(uVar15,uVar14);
    uVar14 = *(undefined4 *)puVar1;
    uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
    func_0x00e87108(uVar14);
    iVar27 = func_0x00e860a0(uVar14,uVar15);
    uVar14 = *(undefined4 *)puVar1;
    uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
    func_0x00e87108(uVar14);
    iVar28 = func_0x00e860a0(uVar14,uVar15);
    uVar14 = *(undefined4 *)puVar1;
    uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
    func_0x00e87108(uVar14);
    iVar29 = func_0x00e860a0(uVar14,uVar15);
    uVar14 = *(undefined4 *)puVar1;
    uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x44);
    func_0x00e87108(uVar14);
    iVar30 = func_0x00e860a0(uVar14,uVar15);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar31 = (*(code *)*puStack_34)(uStack_38);
    for (uVar37 = 0; (int)uVar37 < iVar31; uVar37 = uVar37 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar8 = (*(code *)*puStack_34)(uStack_38);
      if (iVar26 == 0) goto LAB_001698d2;
      if (*(uint *)(iVar26 + 0xc) <= uVar37) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar26 + 0x10 + uVar37) = uVar8;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar31 = (*(code *)*puStack_34)(uStack_38);
    for (uVar37 = 0; (int)uVar37 < iVar31; uVar37 = uVar37 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar8 = (*(code *)*puStack_34)(uStack_38);
      if (iVar27 == 0) goto LAB_001698d2;
      if (*(uint *)(iVar27 + 0xc) <= uVar37) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar27 + 0x10 + uVar37) = uVar8;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar31 = (*(code *)*puStack_34)(uStack_38);
    for (uVar37 = 0; (int)uVar37 < iVar31; uVar37 = uVar37 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar8 = (*(code *)*puStack_34)(uStack_38);
      if (iVar28 == 0) goto LAB_001698d2;
      if (*(uint *)(iVar28 + 0xc) <= uVar37) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar28 + 0x10 + uVar37) = uVar8;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar31 = (*(code *)*puStack_34)(uStack_38);
    for (uVar37 = 0; (int)uVar37 < iVar31; uVar37 = uVar37 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar8 = (*(code *)*puStack_34)(uStack_38);
      if (iVar29 == 0) goto LAB_001698d2;
      if (*(uint *)(iVar29 + 0xc) <= uVar37) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar29 + 0x10 + uVar37) = uVar8;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar31 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar31) {
      uVar37 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar8 = (*(code *)*puStack_34)(uStack_38);
        if (iVar30 == 0) goto LAB_001698d2;
        if (*(uint *)(iVar30 + 0xc) <= uVar37) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar30 + 0x10 + uVar37) = uVar8;
        uVar37 = uVar37 + 1;
      } while ((int)uVar37 < iVar31);
    }
    iVar31 = *(int *)puVar2;
    if (((*(byte *)(iVar31 + 0xad) & 1) != 0) && (*(int *)(iVar31 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar31 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127d124;
    uVar36 = *(undefined4 *)(*(int *)(iVar31 + 0x50) + 0x50);
    uVar15 = *(undefined4 *)(*(int *)(iVar31 + 0x50) + 0x54);
    uVar14 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar14);
    piVar32 = (int *)func_0x00e86138(uVar14,uVar36,uVar15);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar31 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar33 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar31) {
      iVar40 = 0;
      do {
        if (0 < iVar33) {
          iVar38 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,param_2);
            uVar8 = (*(code *)*puStack_34)(uStack_38);
            if (piVar32 == (int *)0x0) goto LAB_001698d2;
            iVar35 = iVar40 * *(int *)(piVar32[2] + 8) + iVar38;
            iVar38 = iVar38 + 1;
            *(undefined1 *)((int)piVar32 + iVar35 * *(int *)(*piVar32 + 0x80) + 0x10) = uVar8;
          } while (iVar38 < iVar33);
        }
        iVar40 = iVar40 + 1;
      } while (iVar40 < iVar31);
    }
    iVar31 = *(int *)puVar2;
    if (((*(byte *)(iVar31 + 0xad) & 1) != 0) && (*(int *)(iVar31 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar31 = *(int *)puVar2;
    }
    uVar14 = *(undefined4 *)puVar1;
    uVar8 = *(undefined1 *)(*(int *)(iVar31 + 0x50) + 0x75);
    func_0x00e87108(uVar14);
    piVar34 = (int *)func_0x00e86138(uVar14,uVar8,2);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar31 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar33 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar31) {
      iVar40 = 0;
      do {
        if (0 < iVar33) {
          iVar38 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,param_2);
            uVar8 = (*(code *)*puStack_34)(uStack_38);
            if (piVar34 == (int *)0x0) goto LAB_001698d2;
            iVar35 = iVar40 * *(int *)(piVar34[2] + 8) + iVar38;
            iVar38 = iVar38 + 1;
            *(undefined1 *)((int)piVar34 + iVar35 * *(int *)(*piVar34 + 0x80) + 0x10) = uVar8;
          } while (iVar38 < iVar33);
        }
        iVar40 = iVar40 + 1;
      } while (iVar40 < iVar31);
    }
    iVar31 = *(int *)(param_1 + 8);
    uVar14 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
    AchievementState::_ctor(uVar14,0);
    if (iVar31 != 0) {
      *(undefined4 *)(iVar31 + 0xfc) = uVar14;
      iVar33 = *(int *)(param_1 + 8);
      iVar31 = 0;
      if (iVar33 != 0) {
        iVar31 = *(int *)(iVar33 + 0xfc);
      }
      if (iVar33 != 0 && iVar31 != 0) {
        AchievementState::Load(iVar31,param_2,0);
        iVar31 = *(int *)(param_1 + 8);
        if (iVar31 != 0) {
          *(undefined1 *)(iVar31 + 0x80) = uVar3;
          UserState::SetPlaySound(iVar31,uVar12);
          if (*(int *)(param_1 + 8) != 0) {
            UserState::SetPlayMusic(*(int *)(param_1 + 8),uVar13);
            if (*(int *)(param_1 + 8) != 0) {
              UserState::SetSoundVolume(*(int *)(param_1 + 8),fVar44);
              if (*(int *)(param_1 + 8) != 0) {
                UserState::SetMusicVolume(*(int *)(param_1 + 8),fVar43);
                if (*(int *)(param_1 + 8) != 0) {
                  UserState::SetMithril(*(int *)(param_1 + 8),uVar16);
                  if (*(int *)(param_1 + 8) != 0) {
                    UserState::SetCash(*(int *)(param_1 + 8),uVar17);
                    iVar31 = *(int *)(param_1 + 8);
                    if (iVar31 != 0) {
                      *(char *)(iVar31 + 0x34) = (char)iVar18;
                      *(undefined4 *)(iVar31 + 0xf8) = uVar19;
                      *(undefined4 *)(iVar31 + 0x40) = uVar20;
                      *(undefined4 *)(iVar31 + 0x44) = uVar21;
                      *(undefined1 *)(iVar31 + 0x50) = uVar4;
                      *(undefined1 *)(iVar31 + 0x51) = uVar5;
                      *(undefined1 *)(iVar31 + 0x52) = uVar6;
                      *(undefined1 *)(iVar31 + 0x70) = uVar7;
                      *(undefined4 *)(iVar31 + 0x100) = uVar22;
                      *(undefined2 *)(iVar31 + 0x72) = uVar9;
                      *(undefined2 *)(iVar31 + 0x74) = uVar10;
                      *(undefined2 *)(iVar31 + 0x82) = uVar11;
                      UserState::SetBagPosition(iVar31,iVar23);
                      if (*(int *)(param_1 + 8) != 0) {
                        UserState::SetAvatar(*(int *)(param_1 + 8),iVar24);
                        if (*(int *)(param_1 + 8) != 0) {
                          UserState::InitWeapons(*(int *)(param_1 + 8),iVar25);
                          if (*(int *)(param_1 + 8) != 0) {
                            UserState::InitArmors
                                      (*(int *)(param_1 + 8),iVar26,iVar27,iVar28,iVar29,iVar30);
                            if (*(int *)(param_1 + 8) != 0) {
                              UserState::SetStageState(*(int *)(param_1 + 8),piVar32);
                              if ((*(int *)(param_1 + 8) != 0) &&
                                 (UserState::SetStorageInfo(*(int *)(param_1 + 8),piVar34),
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
  }
LAB_001698d2:
  uVar45 = func_0x00e899f0();
  *(short *)((int)uVar45 + 0x74) = (short)((uint6)uVar45 >> 0x20);
  return;
}



