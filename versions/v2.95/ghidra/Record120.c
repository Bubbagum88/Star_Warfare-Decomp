// Record120 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Record120___ctor (Record120_o* __this, UserState_o* user, const MethodInfo* method);
// RVA 0x1658e8

void Record120::_ctor(int param_1,undefined4 param_2)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// void Record120___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1658fc

void Record120::_cctor(void)

{
  undefined4 uVar1;
  
  if (cRam0141d8b0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e610;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x28e);
    *(undefined4 *)PTR_DAT_0127e364 = uVar1;
    uVar1 = func_0x00e8f1d0(0x381);
    *(undefined4 *)PTR_DAT_0127e610 = uVar1;
    cRam0141d8b0 = '\x01';
  }
  **(undefined4 **)(*(int *)PTR_DAT_0127e364 + 0x50) = uVar1;
  return;
}



// void Record120__SaveData (Record120_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x165964

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 Record120::SaveData(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int extraout_r1;
  short sVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined8 unaff_d8;
  undefined8 uVar13;
  undefined8 unaff_d9;
  undefined8 uVar14;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d8b4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x290);
    *(undefined4 *)PTR_DAT_0127e330 = uVar2;
    cRam0141d8b4 = '\x01';
  }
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
          uVar9 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          uVar2 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x6c);
          func_0x00e97d5c(&uStack_38,0xd,param_2);
          uVar13 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_00169d90);
          uVar14 = FloatVectorMult(CONCAT44(uVar9,uVar2),uVar13,2,0x20);
          uVar14 = FPToFixed(uVar14,0,0,3,0x20);
          (*(code *)*puStack_34)(uStack_38,(int)uVar14);
          if (*(int *)(param_1 + 8) != 0) {
            uVar2 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x68);
            func_0x00e97d5c(&uStack_38,0xd,param_2);
            uVar14 = FloatVectorMult(CONCAT44(uVar9,uVar2),uVar13,2,0x20);
            uVar14 = FPToFixed(uVar14,0,0,3,0x20);
            (*(code *)*puStack_34)(uStack_38,(int)uVar14);
            if (*(int *)(param_1 + 8) != 0) {
              uVar2 = UserState::GetMithril();
              func_0x00e97d5c(&uStack_38,0xd,param_2);
              (*(code *)*puStack_34)(uStack_38,uVar2);
              if (*(int *)(param_1 + 8) != 0) {
                uVar2 = UserState::GetCash();
                func_0x00e97d5c(&uStack_38,0xd,param_2);
                (*(code *)*puStack_34)(uStack_38,uVar2);
                if (*(int *)(param_1 + 8) != 0) {
                  uVar11 = (uint)*(byte *)(*(int *)(param_1 + 8) + 0x34);
                  func_0x00e97d5c(&uStack_38,9,param_2);
                  (*(code *)*puStack_34)(uStack_38,uVar11);
                  if (*(int *)(param_1 + 8) != 0) {
                    uVar2 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xf8);
                    func_0x00e97d5c(&uStack_38,0xd,param_2);
                    (*(code *)*puStack_34)(uStack_38,uVar2);
                    if (*(int *)(param_1 + 8) != 0) {
                      uVar2 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x40);
                      func_0x00e97d5c(&uStack_38,0xd,param_2);
                      (*(code *)*puStack_34)(uStack_38,uVar2);
                      if (*(int *)(param_1 + 8) != 0) {
                        uVar2 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x44);
                        func_0x00e97d5c(&uStack_38,0xd,param_2);
                        (*(code *)*puStack_34)(uStack_38,uVar2);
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
                                  iVar3 = *(int *)(param_1 + 8);
                                  if (iVar3 != 0) {
                                    uVar2 = *(undefined4 *)(iVar3 + 0x78);
                                    uVar9 = *(undefined4 *)(iVar3 + 0x7c);
                                    func_0x00e97d5c(&uStack_38,0xe,param_2);
                                    (*(code *)*puStack_34)(uStack_38,uVar2,uVar9);
                                    iVar3 = *(int *)(param_1 + 8);
                                    if (iVar3 != 0) {
                                      sVar7 = *(short *)(iVar3 + 0x72);
                                      if (2 < sVar7) {
                                        sVar7 = 2;
                                        *(undefined2 *)(iVar3 + 0x72) = 2;
                                      }
                                      func_0x00e97d5c(&uStack_38,0xc,param_2);
                                      (*(code *)*puStack_34)(uStack_38,(int)sVar7);
                                      if (*(int *)(param_1 + 8) != 0) {
                                        sVar7 = *(short *)(*(int *)(param_1 + 8) + 0x74);
                                        func_0x00e97d5c(&uStack_38,0xc,param_2);
                                        (*(code *)*puStack_34)(uStack_38,(int)sVar7);
                                        if (*(int *)(param_1 + 8) != 0) {
                                          sVar7 = *(short *)(*(int *)(param_1 + 8) + 0x82);
                                          func_0x00e97d5c(&uStack_38,0xc,param_2);
                                          (*(code *)*puStack_34)(uStack_38,(int)sVar7);
                                          if (*(int *)(param_1 + 8) != 0) {
                                            uVar1 = *(undefined1 *)(*(int *)(param_1 + 8) + 0x88);
                                            func_0x00e97d5c(&uStack_38,8,param_2);
                                            (*(code *)*puStack_34)(uStack_38,uVar1);
                                            if (*(int *)(param_1 + 8) != 0) {
                                              uVar1 = *(undefined1 *)(*(int *)(param_1 + 8) + 0x89);
                                              func_0x00e97d5c(&uStack_38,8,param_2);
                                              (*(code *)*puStack_34)(uStack_38,uVar1);
                                              iVar3 = *(int *)(param_1 + 8);
                                              if (iVar3 != 0) {
                                                uVar8 = 0;
                                                do {
                                                  if ((int)uVar11 <= (int)uVar8) {
                                                    if (*(int *)(iVar3 + 0x24) != 0) {
                                                      uVar2 = *(undefined4 *)
                                                               (*(int *)(iVar3 + 0x24) + 0xc);
                                                      func_0x00e97d5c(&uStack_38,0xd,param_2);
                                                      (*(code *)*puStack_34)(uStack_38,uVar2);
                                                      iVar3 = *(int *)(param_1 + 8);
                                                      if (iVar3 != 0) {
                                                        uVar11 = 0;
                                                        goto LAB_00169d50;
                                                      }
                                                    }
                                                    break;
                                                  }
                                                  iVar3 = *(int *)(iVar3 + 0x30);
                                                  if (iVar3 == 0) break;
                                                  if (*(uint *)(iVar3 + 0xc) <= uVar8) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  uVar1 = *(undefined1 *)(iVar3 + uVar8 * 4 + 0x10);
                                                  func_0x00e97d5c(&uStack_38,9,param_2);
                                                  (*(code *)*puStack_34)(uStack_38,uVar1);
                                                  iVar3 = *(int *)(param_1 + 8);
                                                  uVar8 = uVar8 + 1;
                                                } while (iVar3 != 0);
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
      }
    }
  }
  goto LAB_0016a190;
  while( true ) {
    if ((int)*(uint *)(iVar10 + 0xc) <= (int)uVar11) {
      if (*(int *)(iVar3 + 0x28) != 0) {
        func_0x00e97d5c(&uStack_38,0x14);
        uVar2 = (*(code *)*puStack_34)(uStack_38);
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        (*(code *)*puStack_34)(uStack_38,uVar2);
        iVar3 = *(int *)(param_1 + 8);
        if (iVar3 == 0) goto LAB_00169e3a;
        iVar10 = 0;
        goto LAB_00169dce;
      }
      break;
    }
    if (*(uint *)(iVar10 + 0xc) <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar1 = *(undefined1 *)(iVar10 + uVar11 * 4 + 0x10);
    func_0x00e97d5c(&uStack_38,9,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar1);
    iVar3 = *(int *)(param_1 + 8);
    uVar11 = uVar11 + 1;
    if (iVar3 == 0) break;
LAB_00169d50:
    iVar10 = *(int *)(iVar3 + 0x24);
    if (iVar10 == 0) break;
  }
  goto LAB_0016a190;
code_r0x00169fbc:
  iVar3 = 0;
  while( true ) {
    if (*(int *)(iVar4 + 0x4c) == 0) goto LAB_0016a190;
    iVar4 = System.Array::GetLength(*(int *)(iVar4 + 0x4c),1,0);
    if (iVar4 <= iVar3) break;
    iVar4 = *(int *)(param_1 + 8);
    piVar6 = (int *)0x0;
    if (iVar4 != 0) {
      piVar6 = *(int **)(iVar4 + 0x4c);
    }
    if (iVar4 == 0 || piVar6 == (int *)0x0) goto LAB_0016a190;
    uVar1 = *(undefined1 *)
             ((int)piVar6 +
             (iVar10 * *(int *)(piVar6[2] + 8) + iVar3) * *(int *)(*piVar6 + 0x80) + 0x10);
    func_0x00e97d5c(&uStack_38,9,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar1);
    iVar4 = *(int *)(param_1 + 8);
    iVar3 = iVar3 + 1;
    if (iVar4 == 0) goto LAB_0016a194;
  }
  iVar3 = *(int *)(param_1 + 8);
  iVar10 = iVar10 + 1;
  if (iVar3 == 0) goto LAB_0016a190;
  goto LAB_00169f9e;
  while( true ) {
    func_0x00e97d5c(&uStack_38,0x14);
    iVar4 = (*(code *)*puStack_34)(uStack_38);
    iVar3 = *(int *)(param_1 + 8);
    if (iVar3 == 0) goto LAB_0016a190;
    if (iVar4 <= iVar10) goto LAB_00169e3e;
    if (*(int *)(iVar3 + 0x28) == 0) goto LAB_0016a190;
    func_0x00e97d5c(&uStack_38,0x1f);
    iVar3 = (*(code *)*puStack_34)(uStack_38,iVar10);
    if (iVar3 == 0) goto LAB_0016a190;
    uVar2 = Weapon::get_Level(iVar3,0);
    func_0x00e97d5c(&uStack_38,9,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar2);
    iVar3 = *(int *)(param_1 + 8);
    iVar10 = iVar10 + 1;
    if (iVar3 == 0) break;
LAB_00169dce:
    if (*(int *)(iVar3 + 0x28) == 0) goto LAB_0016a190;
  }
LAB_00169e3a:
  func_0x00e899f0();
  iVar3 = extraout_r1;
LAB_00169e3e:
  iVar3 = *(int *)(iVar3 + 0x54);
  if (iVar3 != 0) {
    func_0x00e97d5c(&uStack_38,0x14,iVar3);
    uVar2 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar2);
    iVar10 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_38,0x14,iVar3);
      iVar4 = (*(code *)*puStack_34)(uStack_38);
      if (iVar4 <= iVar10) break;
      func_0x00e97d5c(&uStack_38,0x1f,iVar3);
      iVar4 = (*(code *)*puStack_34)(uStack_38,iVar10);
      if (iVar4 == 0) goto LAB_0016a190;
      func_0x00e97d5c(&uStack_38,0x14,iVar4);
      uVar2 = (*(code *)*puStack_34)(uStack_38);
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      (*(code *)*puStack_34)(uStack_38,uVar2);
      iVar12 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_38,0x14,iVar4);
        iVar5 = (*(code *)*puStack_34)(uStack_38);
        if (iVar5 <= iVar12) break;
        func_0x00e97d5c(&uStack_38,0x1f,iVar4);
        iVar5 = (*(code *)*puStack_34)(uStack_38,iVar12);
        if (iVar5 == 0) goto LAB_0016a190;
        uVar2 = Armor::get_Level(iVar5,0);
        func_0x00e97d5c(&uStack_38,9,param_2);
        (*(code *)*puStack_34)(uStack_38,uVar2);
        iVar12 = iVar12 + 1;
      }
      iVar10 = iVar10 + 1;
    }
    iVar10 = *(int *)(param_1 + 8);
    iVar3 = 0;
    if (iVar10 != 0) {
      iVar3 = *(int *)(iVar10 + 0x4c);
    }
    if (iVar10 != 0 && iVar3 != 0) {
      uVar2 = System.Array::GetLength(iVar3,0,0);
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      (*(code *)*puStack_34)(uStack_38,uVar2);
      iVar10 = *(int *)(param_1 + 8);
      iVar3 = 0;
      if (iVar10 != 0) {
        iVar3 = *(int *)(iVar10 + 0x4c);
      }
      if (iVar10 != 0 && iVar3 != 0) {
        uVar2 = System.Array::GetLength(iVar3,1,0);
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        (*(code *)*puStack_34)(uStack_38,uVar2);
        iVar3 = *(int *)(param_1 + 8);
        if (iVar3 != 0) {
          iVar10 = 0;
LAB_00169f9e:
          if (*(int *)(iVar3 + 0x4c) != 0) {
            iVar3 = System.Array::GetLength(*(int *)(iVar3 + 0x4c),0,0);
            iVar4 = *(int *)(param_1 + 8);
            if (iVar10 < iVar3) {
              if (iVar4 != 0) goto code_r0x00169fbc;
              goto LAB_0016a194;
            }
            if (iVar4 != 0) {
              iVar3 = *(int *)(iVar4 + 0x60);
            }
            if (iVar4 != 0 && iVar3 != 0) {
              uVar2 = System.Array::GetLength(iVar3,0,0);
              func_0x00e97d5c(&uStack_38,0xd,param_2);
              (*(code *)*puStack_34)(uStack_38,uVar2);
              iVar10 = *(int *)(param_1 + 8);
              iVar3 = 0;
              if (iVar10 != 0) {
                iVar3 = *(int *)(iVar10 + 0x60);
              }
              if (iVar10 != 0 && iVar3 != 0) {
                uVar2 = System.Array::GetLength(iVar3,1,0);
                func_0x00e97d5c(&uStack_38,0xd,param_2);
                (*(code *)*puStack_34)(uStack_38,uVar2);
                if (*(int *)(param_1 + 8) != 0) {
                  piVar6 = *(int **)(*(int *)(param_1 + 8) + 0x60);
                  if (piVar6 != (int *)0x0) {
                    iVar3 = 0;
                    while( true ) {
                      iVar4 = 0;
                      iVar10 = System.Array::GetLength(piVar6,0,0);
                      if (iVar10 <= iVar3) break;
                      for (; iVar10 = System.Array::GetLength(piVar6,1,0), iVar4 < iVar10;
                          iVar4 = iVar4 + 1) {
                        uVar1 = *(undefined1 *)
                                 ((int)piVar6 +
                                 (iVar3 * *(int *)(piVar6[2] + 8) + iVar4) *
                                 *(int *)(*piVar6 + 0x80) + 0x10);
                        func_0x00e97d5c(&uStack_38,9,param_2);
                        (*(code *)*puStack_34)(uStack_38,uVar1);
                      }
                      iVar3 = iVar3 + 1;
                    }
                    uVar2 = *(undefined4 *)(param_1 + 8);
                    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
                    System.Object::_ctor(iVar3,0);
                    *(undefined4 *)(iVar3 + 8) = uVar2;
                    if (iVar3 != 0) {
                      func_0x00e97d5c(&uStack_38,4,iVar3);
                      (*(code *)*puStack_34)(uStack_38,param_2);
                      if (*(int *)(param_1 + 8) != 0) {
                        uVar2 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x104);
                        iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e330);
                        System.Object::_ctor(iVar3,0);
                        *(undefined4 *)(iVar3 + 8) = uVar2;
                        if (iVar3 != 0) {
                          func_0x00e97d5c(&uStack_38,4,iVar3);
                          (*(code *)*puStack_34)(uStack_38,param_2);
                          iVar10 = *(int *)(param_1 + 8);
                          iVar3 = 0;
                          if (iVar10 != 0) {
                            iVar3 = *(int *)(iVar10 + 0xfc);
                          }
                          if (iVar10 != 0 && iVar3 != 0) {
                            uVar14 = AchievementState::Save(iVar3,param_2,0);
                            return uVar14;
                          }
                        }
                      }
                    }
                    goto LAB_0016a190;
                  }
                  goto LAB_0016a198;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0016a190:
  func_0x00e899f0();
LAB_0016a194:
  func_0x00e899f0();
LAB_0016a198:
  iVar3 = func_0x00e899f0();
  return *(undefined8 *)(iVar3 + 0x78);
}



// void Record120__LoadData (Record120_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x1661bc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Record120::LoadData(uint param_1,int *param_2)

{
  undefined *puVar1;
  int *piVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 extraout_r2;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  uint unaff_r6;
  uint uVar12;
  int *unaff_r8;
  int *unaff_r10;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  int *piStack_e8;
  int *piStack_e4;
  int *piStack_e0;
  int *piStack_dc;
  uint uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  int iStack_c8;
  uint uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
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
  undefined4 *puStack_6c;
  int *piStack_68;
  int *piStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int *piStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  
  piVar9 = (int *)0x141d8b8;
  if (cRam0141d8b8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    uVar4 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar4;
    uVar4 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar4;
    uVar4 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x290);
    *(undefined4 *)PTR_DAT_0127e330 = uVar4;
    uVar4 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar4;
    cRam0141d8b8 = '\x01';
  }
  piVar8 = param_2;
  if (param_2 != (int *)0x0) {
    func_0x00e97d5c(&iStack_38,0xc,param_2);
    uVar4 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0xc,param_2);
    uStack_70 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0xc,param_2);
    uStack_78 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    uVar5 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    uVar6 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    uStack_7c = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    uStack_80 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0xd,param_2);
    iStack_50 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    uStack_84 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    uStack_88 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    uStack_8c = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0xd,param_2);
    uStack_90 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0xd,param_2);
    uStack_94 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0xd,param_2);
    uStack_98 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0xd,param_2);
    uStack_9c = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0xd,param_2);
    uStack_a0 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0x14,param_2);
    uVar16 = (*(code *)*uStack_34)(iStack_38);
    uStack_a8 = (undefined4)((ulonglong)uVar16 >> 0x20);
    uStack_a4 = (undefined4)uVar16;
    func_0x00e97d5c(&iStack_38,0x12,param_2);
    uStack_ac = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0x12,param_2);
    uStack_b0 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0x12,param_2);
    uStack_b4 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0xc,param_2);
    uStack_b8 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0xc,param_2);
    uStack_bc = (*(code *)*uStack_34)(iStack_38);
    piStack_68 = (int *)PTR_DAT_0127cb44;
    iVar7 = *(int *)PTR_DAT_0127cb44;
    uStack_74 = uVar4;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *piStack_68;
    }
    uVar4 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 4);
    piStack_3c = (int *)PTR_DAT_0127ca38;
    uVar10 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar10);
    iStack_54 = func_0x00e860a0(uVar10,uVar4);
    unaff_r8 = param_2;
    if (iStack_50 != 0) {
      piVar9 = (int *)0x0;
      unaff_r6 = iStack_54 + 0x10;
      do {
        func_0x00e97d5c(&iStack_38,0xd,param_2);
        piVar8 = (int *)(*(code *)*uStack_34)(iStack_38);
        unaff_r10 = &iStack_38;
        if (iStack_54 == 0) goto LAB_0016abc4;
        if (*(int **)(iStack_54 + 0xc) <= piVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(char *)(unaff_r6 + (int)piVar9) = (char)piVar8;
        piVar9 = (int *)((int)piVar9 + 1);
      } while ((int)piVar9 < iStack_50);
    }
    iVar7 = *piStack_68;
    uStack_c0 = param_1;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *piStack_68;
    }
    uVar4 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 8);
    iVar7 = *piStack_3c;
    func_0x00e87108(iVar7);
    iStack_58 = func_0x00e860a0(iVar7,uVar4);
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    iVar7 = (*(code *)*uStack_34)(iStack_38);
    if (0 < iVar7) {
      piVar9 = (int *)0x0;
      piVar8 = (int *)(iStack_58 + 0x10);
      do {
        func_0x00e97d5c(&iStack_38,0xd,param_2);
        unaff_r6 = (*(code *)*uStack_34)(iStack_38);
        unaff_r10 = &iStack_38;
        if (iStack_58 == 0) goto LAB_0016abc4;
        if (*(int **)(iStack_58 + 0xc) <= piVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(char *)((int)piVar8 + (int)piVar9) = (char)unaff_r6;
        piVar9 = (int *)((int)piVar9 + 1);
      } while ((int)piVar9 < iVar7);
    }
    iVar7 = *piStack_3c;
    func_0x00e87108(iVar7);
    iStack_5c = func_0x00e860a0(iVar7,0x2f);
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    iVar7 = (*(code *)*uStack_34)(iStack_38);
    if (0 < iVar7) {
      piVar9 = (int *)0x0;
      piVar8 = (int *)(iStack_5c + 0x10);
      do {
        func_0x00e97d5c(&iStack_38,0xd,param_2);
        unaff_r6 = (*(code *)*uStack_34)(iStack_38);
        unaff_r10 = &iStack_38;
        if (iStack_5c == 0) goto LAB_0016abc4;
        if (*(int **)(iStack_5c + 0xc) <= piVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(char *)((int)piVar8 + (int)piVar9) = (char)unaff_r6;
        piVar9 = (int *)((int)piVar9 + 1);
      } while ((int)piVar9 < iVar7);
    }
    iVar7 = *piStack_68;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *piStack_68;
    }
    piVar8 = piStack_3c;
    uVar16 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
    uVar13 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
    iVar11 = *piStack_3c;
    uVar4 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x34);
    fVar15 = (float)uVar16 / _UNK_0016a800;
    fVar14 = (float)uVar13 / _UNK_0016a800;
    func_0x00e87108(iVar11);
    iVar7 = func_0x00e860a0(iVar11,uVar4);
    piVar9 = piStack_68;
    iVar11 = *piVar8;
    uVar4 = *(undefined4 *)(*(int *)(*piStack_68 + 0x50) + 0x38);
    iStack_4c = iVar7;
    func_0x00e87108(iVar11);
    iStack_40 = func_0x00e860a0(iVar11,uVar4);
    iVar11 = *piVar8;
    uVar4 = *(undefined4 *)(*(int *)(*piVar9 + 0x50) + 0x3c);
    func_0x00e87108(iVar11);
    iStack_44 = func_0x00e860a0(iVar11,uVar4);
    iVar11 = *piVar8;
    uVar4 = *(undefined4 *)(*(int *)(*piVar9 + 0x50) + 0x40);
    func_0x00e87108(iVar11);
    iStack_48 = func_0x00e860a0(iVar11,uVar4);
    iVar11 = *piVar8;
    uVar4 = *(undefined4 *)(*(int *)(*piVar9 + 0x50) + 0x44);
    func_0x00e87108(iVar11);
    iStack_60 = func_0x00e860a0(iVar11,uVar4);
    unaff_r8 = &iStack_38;
    func_0x00e97d5c(unaff_r8,0x13,param_2);
    (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    piVar9 = (int *)(*(code *)*uStack_34)(iStack_38);
    for (unaff_r6 = 0; (int)unaff_r6 < (int)piVar9; unaff_r6 = unaff_r6 + 1) {
      func_0x00e97d5c(unaff_r8,0xd,param_2);
      piVar8 = (int *)(*(code *)*uStack_34)(iStack_38);
      unaff_r10 = (int *)(iVar7 + 0x10);
      if (iStack_4c == 0) goto LAB_0016abc4;
      if (*(uint *)(iStack_4c + 0xc) <= unaff_r6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(char *)(iVar7 + 0x10 + unaff_r6) = (char)piVar8;
    }
    unaff_r8 = &iStack_38;
    func_0x00e97d5c(unaff_r8,0x13,param_2);
    piVar8 = (int *)(*(code *)*uStack_34)(iStack_38);
    unaff_r10 = (int *)(iStack_40 + 0x10);
    for (piVar9 = (int *)0x0; (int)piVar9 < (int)piVar8; piVar9 = (int *)((int)piVar9 + 1)) {
      func_0x00e97d5c(unaff_r8,0xd,param_2);
      unaff_r6 = (*(code *)*uStack_34)(iStack_38);
      if (iStack_40 == 0) goto LAB_0016abc4;
      if (*(int **)(iStack_40 + 0xc) <= piVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(char *)((int)unaff_r10 + (int)piVar9) = (char)unaff_r6;
    }
    unaff_r8 = &iStack_38;
    func_0x00e97d5c(unaff_r8,0x13,param_2);
    piVar8 = (int *)(*(code *)*uStack_34)(iStack_38);
    unaff_r10 = (int *)(iStack_44 + 0x10);
    for (piVar9 = (int *)0x0; (int)piVar9 < (int)piVar8; piVar9 = (int *)((int)piVar9 + 1)) {
      func_0x00e97d5c(unaff_r8,0xd,param_2);
      unaff_r6 = (*(code *)*uStack_34)(iStack_38);
      if (iStack_44 == 0) goto LAB_0016abc4;
      if (*(int **)(iStack_44 + 0xc) <= piVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(char *)((int)unaff_r10 + (int)piVar9) = (char)unaff_r6;
    }
    unaff_r8 = &iStack_38;
    func_0x00e97d5c(unaff_r8,0x13,param_2);
    piVar8 = (int *)(*(code *)*uStack_34)(iStack_38);
    unaff_r10 = (int *)(iStack_48 + 0x10);
    for (piVar9 = (int *)0x0; (int)piVar9 < (int)piVar8; piVar9 = (int *)((int)piVar9 + 1)) {
      func_0x00e97d5c(unaff_r8,0xd,param_2);
      unaff_r6 = (*(code *)*uStack_34)(iStack_38);
      if (iStack_48 == 0) goto LAB_0016abc4;
      if (*(int **)(iStack_48 + 0xc) <= piVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(char *)((int)unaff_r10 + (int)piVar9) = (char)unaff_r6;
    }
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    piVar9 = (int *)(*(code *)*uStack_34)(iStack_38);
    if (0 < (int)piVar9) {
      piVar8 = (int *)0x0;
      unaff_r8 = &iStack_38;
      unaff_r10 = (int *)(iStack_60 + 0x10);
      do {
        func_0x00e97d5c(unaff_r8,0xd,param_2);
        unaff_r6 = (*(code *)*uStack_34)(iStack_38);
        if (iStack_60 == 0) goto LAB_0016abc4;
        if (*(int **)(iStack_60 + 0xc) <= piVar8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(char *)((int)unaff_r10 + (int)piVar8) = (char)unaff_r6;
        piVar8 = (int *)((int)piVar8 + 1);
      } while ((int)piVar8 < (int)piVar9);
    }
    iVar7 = *piStack_68;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *piStack_68;
    }
    puStack_6c = (undefined4 *)PTR_DAT_0127d124;
    uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x50);
    uVar5 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x54);
    uVar4 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar4);
    piStack_3c = (int *)func_0x00e86138(uVar4,uVar6,uVar5);
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    piVar8 = (int *)(*(code *)*uStack_34)(iStack_38);
    piStack_64 = piVar8;
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    piVar9 = (int *)(*(code *)*uStack_34)(iStack_38);
    piVar2 = piStack_3c;
    if (0 < (int)piVar8) {
      unaff_r8 = (int *)0x0;
      unaff_r10 = piStack_3c + 4;
      do {
        if (0 < (int)piVar9) {
          unaff_r6 = 0;
          piStack_3c = piVar2;
          do {
            func_0x00e97d5c(&iStack_38,0xd,param_2);
            uVar3 = (*(code *)*uStack_34)(iStack_38);
            piVar8 = param_2;
            if (piVar2 == (int *)0x0) goto LAB_0016abc4;
            iVar7 = (int)unaff_r8 * *(int *)(piVar2[2] + 8) + unaff_r6;
            unaff_r6 = unaff_r6 + 1;
            *(undefined1 *)((int)unaff_r10 + iVar7 * *(int *)(*piVar2 + 0x80)) = uVar3;
          } while ((int)unaff_r6 < (int)piVar9);
        }
        unaff_r8 = (int *)((int)unaff_r8 + 1);
      } while ((int)unaff_r8 < (int)piStack_64);
    }
    iVar7 = *piStack_68;
    piStack_3c = piVar2;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *piStack_68;
    }
    uVar4 = *puStack_6c;
    uVar3 = *(undefined1 *)(*(int *)(iVar7 + 0x50) + 0x75);
    func_0x00e87108(uVar4);
    unaff_r8 = (int *)func_0x00e86138(uVar4,uVar3,2);
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    piVar9 = (int *)(*(code *)*uStack_34)(iStack_38);
    piStack_64 = piVar9;
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    unaff_r10 = (int *)(*(code *)*uStack_34)(iStack_38);
    if (0 < (int)piVar9) {
      piVar9 = unaff_r8 + 4;
      iVar7 = 0;
      do {
        if (0 < (int)unaff_r10) {
          unaff_r6 = 0;
          do {
            func_0x00e97d5c(&iStack_38,0xd,param_2);
            uVar3 = (*(code *)*uStack_34)(iStack_38);
            piVar8 = param_2;
            if (unaff_r8 == (int *)0x0) goto LAB_0016abc4;
            iVar11 = iVar7 * *(int *)(unaff_r8[2] + 8) + unaff_r6;
            unaff_r6 = unaff_r6 + 1;
            *(undefined1 *)((int)piVar9 + iVar11 * *(int *)(*unaff_r8 + 0x80)) = uVar3;
          } while ((int)unaff_r6 < (int)unaff_r10);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)piStack_64);
    }
    unaff_r6 = uStack_c0;
    piVar8 = param_2;
    if (*(int *)(uStack_c0 + 8) != 0) {
      UserState::InitBattleStates();
      iVar7 = *(int *)(unaff_r6 + 8);
      piVar9 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
      System.Object::_ctor(piVar9,0);
      piVar9[2] = iVar7;
      unaff_r10 = param_2;
      if (piVar9 != (int *)0x0) {
        func_0x00e97d5c(&iStack_38,5,piVar9);
        (*(code *)*uStack_34)(iStack_38,param_2);
        if (*(int *)(unaff_r6 + 8) != 0) {
          piVar8 = *(int **)(*(int *)(unaff_r6 + 8) + 0x104);
          iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e330);
          System.Object::_ctor(iVar7,0);
          *(int **)(iVar7 + 8) = piVar8;
          piVar9 = (int *)0x0;
          if (iVar7 != 0) {
            func_0x00e97d5c(&iStack_38,5,iVar7);
            (*(code *)*uStack_34)(iStack_38,param_2);
            piVar8 = *(int **)(unaff_r6 + 8);
            piVar9 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
            AchievementState::_ctor(piVar9,0);
            if (piVar8 != (int *)0x0) {
              piVar8[0x3f] = (int)piVar9;
              iVar11 = *(int *)(unaff_r6 + 8);
              iVar7 = 0;
              if (iVar11 != 0) {
                iVar7 = *(int *)(iVar11 + 0xfc);
              }
              if (iVar11 != 0 && iVar7 != 0) {
                AchievementState::Load(iVar7,param_2,0);
                iVar7 = *(int *)(unaff_r6 + 8);
                if (iVar7 != 0) {
                  *(char *)(iVar7 + 0x80) = (char)uStack_74;
                  UserState::SetPlaySound(iVar7,uStack_70);
                  if (*(int *)(unaff_r6 + 8) != 0) {
                    UserState::SetPlayMusic(*(int *)(unaff_r6 + 8),uStack_78);
                    if (*(int *)(unaff_r6 + 8) != 0) {
                      UserState::SetSoundVolume(*(int *)(unaff_r6 + 8),fVar15);
                      if (*(int *)(unaff_r6 + 8) != 0) {
                        UserState::SetMusicVolume(*(int *)(unaff_r6 + 8),fVar14);
                        if (*(int *)(unaff_r6 + 8) != 0) {
                          UserState::SetMithril(*(int *)(unaff_r6 + 8),uStack_7c);
                          if (*(int *)(unaff_r6 + 8) != 0) {
                            UserState::SetCash(*(int *)(unaff_r6 + 8),uStack_80);
                            iVar7 = *(int *)(unaff_r6 + 8);
                            if (iVar7 != 0) {
                              *(char *)(iVar7 + 0x34) = (char)iStack_50;
                              *(undefined4 *)(iVar7 + 0xf8) = uStack_84;
                              *(undefined4 *)(iVar7 + 0x40) = uStack_88;
                              *(undefined4 *)(iVar7 + 0x44) = uStack_8c;
                              *(char *)(iVar7 + 0x50) = (char)uStack_90;
                              *(undefined4 *)(iVar7 + 0x7c) = uStack_a8;
                              *(undefined4 *)(iVar7 + 0x78) = uStack_a4;
                              *(char *)(iVar7 + 0x51) = (char)uStack_94;
                              *(char *)(iVar7 + 0x52) = (char)uStack_98;
                              *(char *)(iVar7 + 0x70) = (char)uStack_9c;
                              *(undefined4 *)(iVar7 + 0x100) = uStack_a0;
                              *(short *)(iVar7 + 0x72) = (short)uStack_ac;
                              *(short *)(iVar7 + 0x74) = (short)uStack_b0;
                              *(short *)(iVar7 + 0x82) = (short)uStack_b4;
                              *(char *)(iVar7 + 0x88) = (char)uStack_b8;
                              *(char *)(iVar7 + 0x89) = (char)uStack_bc;
                              UserState::SetBagPosition(iVar7,iStack_54);
                              if (*(int *)(unaff_r6 + 8) != 0) {
                                UserState::SetAvatar(*(int *)(unaff_r6 + 8),iStack_58);
                                if (*(int *)(unaff_r6 + 8) != 0) {
                                  UserState::InitWeapons(*(int *)(unaff_r6 + 8),iStack_5c);
                                  if (*(int *)(unaff_r6 + 8) != 0) {
                                    iStack_cc = iStack_48;
                                    iStack_c8 = iStack_60;
                                    UserState::InitArmors
                                              (*(int *)(unaff_r6 + 8),iStack_4c,iStack_40,iStack_44)
                                    ;
                                    if (*(int *)(unaff_r6 + 8) != 0) {
                                      UserState::SetStageState(*(int *)(unaff_r6 + 8),piStack_3c);
                                      if ((*(int *)(unaff_r6 + 8) != 0) &&
                                         (UserState::SetStorageInfo(*(int *)(unaff_r6 + 8),unaff_r8)
                                         , *(int *)(unaff_r6 + 8) != 0)) {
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
        }
      }
    }
  }
LAB_0016abc4:
  iVar7 = func_0x00e899f0();
  uStack_d0 = 0x16abc9;
  piStack_e8 = unaff_r8;
  piStack_e4 = unaff_r10;
  piStack_e0 = piVar9;
  piStack_dc = piVar8;
  uStack_d8 = unaff_r6;
  iStack_d4 = (int)register0x00000054 + -8;
  if (cRam0141d9a8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x289);
    *(undefined4 *)PTR_DAT_0127e234 = uVar4;
    cRam0141d9a8 = '\x01';
  }
  puVar1 = PTR_DAT_0127e234;
  uVar12 = 0;
  while (iVar11 = *(int *)(iVar7 + 0x84), iVar11 != 0) {
    if (*(uint *)(iVar11 + 0xc) <= uVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar11 + uVar12 * 4 + 0x10) == 0) break;
    func_0x00e97d9c(&uStack_f0,0,*(undefined4 *)puVar1);
    (*(code *)*puStack_ec)(uStack_f0);
    uVar12 = uVar12 + 1;
    if (4 < (int)uVar12) {
      return;
    }
  }
  uVar16 = func_0x00e899f0();
  *(int *)((int)uVar16 + 0x78) = (int)((ulonglong)uVar16 >> 0x20);
  *(undefined4 *)((int)uVar16 + 0x7c) = extraout_r2;
  return;
}



