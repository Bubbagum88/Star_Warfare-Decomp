// Record121 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Record121___ctor (Record121_o* __this, UserState_o* user, const MethodInfo* method);
// RVA 0x166c68

void Record121::_ctor(int param_1,undefined4 param_2)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// void Record121___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x166c7c

void Record121::_cctor(void)

{
  undefined4 uVar1;
  
  if (cRam0141d8bc == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e614;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x291);
    *(undefined4 *)PTR_DAT_0127e368 = uVar1;
    uVar1 = func_0x00e8f1d0(0x382);
    *(undefined4 *)PTR_DAT_0127e614 = uVar1;
    cRam0141d8bc = '\x01';
  }
  **(undefined4 **)(*(int *)PTR_DAT_0127e368 + 0x50) = uVar1;
  return;
}



// void Record121__SaveData (Record121_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x166ce4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Record121::SaveData(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int iVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int *piVar34;
  int iVar35;
  int *piVar36;
  int iVar37;
  int extraout_r1;
  int iVar38;
  short sVar39;
  uint uVar40;
  undefined4 uVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  int iVar44;
  uint uVar45;
  int iVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  float fVar49;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar50;
  undefined8 uVar51;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined8 uStack_70;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d8c0 == '\0') {
    uVar14 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar14;
    uVar14 = func_0x00e8e7f8(0x290);
    *(undefined4 *)PTR_DAT_0127e330 = uVar14;
    cRam0141d8c0 = '\x01';
  }
  if (*(int *)(param_1 + 8) != 0 && param_2 != 0) {
    uVar3 = *(undefined1 *)(*(int *)(param_1 + 8) + 0x80);
    func_0x00e97d5c(&uStack_38,8,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar3);
    if (*(int *)(param_1 + 8) != 0) {
      uVar3 = *(undefined1 *)(*(int *)(param_1 + 8) + 0x65);
      func_0x00e97d5c(&uStack_38,8,param_2);
      (*(code *)*puStack_34)(uStack_38,uVar3);
      if (*(int *)(param_1 + 8) != 0) {
        uVar3 = *(undefined1 *)(*(int *)(param_1 + 8) + 100);
        func_0x00e97d5c(&uStack_38,8,param_2);
        (*(code *)*puStack_34)(uStack_38,uVar3);
        if (*(int *)(param_1 + 8) != 0) {
          uVar42 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          uVar14 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x6c);
          func_0x00e97d5c(&uStack_38,0xd,param_2);
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_0016b110);
          uVar51 = FloatVectorMult(CONCAT44(uVar42,uVar14),unaff_d8,2,0x20);
          uVar51 = FPToFixed(uVar51,0,0,3,0x20);
          (*(code *)*puStack_34)(uStack_38,(int)uVar51);
          if (*(int *)(param_1 + 8) != 0) {
            uVar14 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x68);
            func_0x00e97d5c(&uStack_38,0xd,param_2);
            uVar51 = FloatVectorMult(CONCAT44(uVar42,uVar14),unaff_d8,2,0x20);
            uVar51 = FPToFixed(uVar51,0,0,3,0x20);
            (*(code *)*puStack_34)(uStack_38,(int)uVar51);
            if (*(int *)(param_1 + 8) != 0) {
              uVar14 = UserState::GetMithril();
              func_0x00e97d5c(&uStack_38,0xd,param_2);
              (*(code *)*puStack_34)(uStack_38,uVar14);
              if (*(int *)(param_1 + 8) != 0) {
                uVar14 = UserState::GetCash();
                func_0x00e97d5c(&uStack_38,0xd,param_2);
                (*(code *)*puStack_34)(uStack_38,uVar14);
                if (*(int *)(param_1 + 8) != 0) {
                  uVar45 = (uint)*(byte *)(*(int *)(param_1 + 8) + 0x34);
                  func_0x00e97d5c(&uStack_38,9,param_2);
                  (*(code *)*puStack_34)(uStack_38,uVar45);
                  if (*(int *)(param_1 + 8) != 0) {
                    uVar14 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xf8);
                    func_0x00e97d5c(&uStack_38,0xd,param_2);
                    (*(code *)*puStack_34)(uStack_38,uVar14);
                    if (*(int *)(param_1 + 8) != 0) {
                      uVar14 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x40);
                      func_0x00e97d5c(&uStack_38,0xd,param_2);
                      (*(code *)*puStack_34)(uStack_38,uVar14);
                      if (*(int *)(param_1 + 8) != 0) {
                        uVar14 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x44);
                        func_0x00e97d5c(&uStack_38,0xd,param_2);
                        (*(code *)*puStack_34)(uStack_38,uVar14);
                        if (*(int *)(param_1 + 8) != 0) {
                          uVar3 = *(undefined1 *)(*(int *)(param_1 + 8) + 0x50);
                          func_0x00e97d5c(&uStack_38,9,param_2);
                          (*(code *)*puStack_34)(uStack_38,uVar3);
                          if (*(int *)(param_1 + 8) != 0) {
                            uVar3 = *(undefined1 *)(*(int *)(param_1 + 8) + 0x51);
                            func_0x00e97d5c(&uStack_38,9,param_2);
                            (*(code *)*puStack_34)(uStack_38,uVar3);
                            if (*(int *)(param_1 + 8) != 0) {
                              uVar3 = *(undefined1 *)(*(int *)(param_1 + 8) + 0x52);
                              func_0x00e97d5c(&uStack_38,9,param_2);
                              (*(code *)*puStack_34)(uStack_38,uVar3);
                              if (*(int *)(param_1 + 8) != 0) {
                                uVar3 = *(undefined1 *)(*(int *)(param_1 + 8) + 0x70);
                                func_0x00e97d5c(&uStack_38,9,param_2);
                                (*(code *)*puStack_34)(uStack_38,uVar3);
                                if (*(int *)(param_1 + 8) != 0) {
                                  uVar3 = *(undefined1 *)(*(int *)(param_1 + 8) + 0x100);
                                  func_0x00e97d5c(&uStack_38,9,param_2);
                                  (*(code *)*puStack_34)(uStack_38,uVar3);
                                  iVar15 = *(int *)(param_1 + 8);
                                  if (iVar15 != 0) {
                                    uVar14 = *(undefined4 *)(iVar15 + 0x78);
                                    uVar42 = *(undefined4 *)(iVar15 + 0x7c);
                                    func_0x00e97d5c(&uStack_38,0xe,param_2);
                                    (*(code *)*puStack_34)(uStack_38,uVar14,uVar42);
                                    iVar15 = *(int *)(param_1 + 8);
                                    if (iVar15 != 0) {
                                      sVar39 = *(short *)(iVar15 + 0x72);
                                      if (2 < sVar39) {
                                        sVar39 = 2;
                                        *(undefined2 *)(iVar15 + 0x72) = 2;
                                      }
                                      func_0x00e97d5c(&uStack_38,0xc,param_2);
                                      (*(code *)*puStack_34)(uStack_38,(int)sVar39);
                                      if (*(int *)(param_1 + 8) != 0) {
                                        sVar39 = *(short *)(*(int *)(param_1 + 8) + 0x74);
                                        func_0x00e97d5c(&uStack_38,0xc,param_2);
                                        (*(code *)*puStack_34)(uStack_38,(int)sVar39);
                                        if (*(int *)(param_1 + 8) != 0) {
                                          sVar39 = *(short *)(*(int *)(param_1 + 8) + 0x82);
                                          func_0x00e97d5c(&uStack_38,0xc,param_2);
                                          (*(code *)*puStack_34)(uStack_38,(int)sVar39);
                                          if (*(int *)(param_1 + 8) != 0) {
                                            uVar3 = *(undefined1 *)(*(int *)(param_1 + 8) + 0x88);
                                            func_0x00e97d5c(&uStack_38,8,param_2);
                                            (*(code *)*puStack_34)(uStack_38,uVar3);
                                            if (*(int *)(param_1 + 8) != 0) {
                                              uVar3 = *(undefined1 *)(*(int *)(param_1 + 8) + 0x89);
                                              func_0x00e97d5c(&uStack_38,8,param_2);
                                              (*(code *)*puStack_34)(uStack_38,uVar3);
                                              iVar15 = *(int *)(param_1 + 8);
                                              if (iVar15 != 0) {
                                                uVar40 = 0;
                                                do {
                                                  if ((int)uVar45 <= (int)uVar40) {
                                                    if (*(int *)(iVar15 + 0x24) != 0) {
                                                      uVar14 = *(undefined4 *)
                                                                (*(int *)(iVar15 + 0x24) + 0xc);
                                                      func_0x00e97d5c(&uStack_38,0xd,param_2);
                                                      (*(code *)*puStack_34)(uStack_38,uVar14);
                                                      iVar15 = *(int *)(param_1 + 8);
                                                      if (iVar15 != 0) {
                                                        uVar45 = 0;
                                                        goto LAB_0016b0d0;
                                                      }
                                                    }
                                                    break;
                                                  }
                                                  iVar15 = *(int *)(iVar15 + 0x30);
                                                  if (iVar15 == 0) break;
                                                  if (*(uint *)(iVar15 + 0xc) <= uVar40) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  uVar3 = *(undefined1 *)
                                                           (iVar15 + uVar40 * 4 + 0x10);
                                                  func_0x00e97d5c(&uStack_38,9,param_2);
                                                  (*(code *)*puStack_34)(uStack_38,uVar3);
                                                  iVar15 = *(int *)(param_1 + 8);
                                                  uVar40 = uVar40 + 1;
                                                } while (iVar15 != 0);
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
  goto LAB_0016b510;
  while( true ) {
    if ((int)*(uint *)(iVar37 + 0xc) <= (int)uVar45) {
      if (*(int *)(iVar15 + 0x28) != 0) {
        func_0x00e97d5c(&uStack_38,0x14);
        uVar14 = (*(code *)*puStack_34)(uStack_38);
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        (*(code *)*puStack_34)(uStack_38,uVar14);
        iVar15 = *(int *)(param_1 + 8);
        if (iVar15 == 0) goto LAB_0016b1ba;
        iVar37 = 0;
        goto LAB_0016b14e;
      }
      break;
    }
    if (*(uint *)(iVar37 + 0xc) <= uVar45) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar3 = *(undefined1 *)(iVar37 + uVar45 * 4 + 0x10);
    func_0x00e97d5c(&uStack_38,9,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar3);
    iVar15 = *(int *)(param_1 + 8);
    uVar45 = uVar45 + 1;
    if (iVar15 == 0) break;
LAB_0016b0d0:
    iVar37 = *(int *)(iVar15 + 0x24);
    if (iVar37 == 0) break;
  }
  goto LAB_0016b510;
code_r0x0016b33c:
  iVar15 = 0;
  while( true ) {
    if (*(int *)(iVar20 + 0x4c) == 0) goto LAB_0016b510;
    iVar20 = System.Array::GetLength(*(int *)(iVar20 + 0x4c),1,0);
    if (iVar20 <= iVar15) break;
    iVar20 = *(int *)(param_1 + 8);
    piVar34 = (int *)0x0;
    if (iVar20 != 0) {
      piVar34 = *(int **)(iVar20 + 0x4c);
    }
    if (iVar20 == 0 || piVar34 == (int *)0x0) goto LAB_0016b510;
    uVar3 = *(undefined1 *)
             ((int)piVar34 +
             (iVar37 * *(int *)(piVar34[2] + 8) + iVar15) * *(int *)(*piVar34 + 0x80) + 0x10);
    func_0x00e97d5c(&uStack_38,9,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar3);
    iVar20 = *(int *)(param_1 + 8);
    iVar15 = iVar15 + 1;
    if (iVar20 == 0) goto LAB_0016b514;
  }
  iVar15 = *(int *)(param_1 + 8);
  iVar37 = iVar37 + 1;
  if (iVar15 == 0) goto LAB_0016b510;
  goto LAB_0016b31e;
  while( true ) {
    func_0x00e97d5c(&uStack_38,0x14);
    iVar20 = (*(code *)*puStack_34)(uStack_38);
    iVar15 = *(int *)(param_1 + 8);
    if (iVar15 == 0) goto LAB_0016b510;
    if (iVar20 <= iVar37) goto LAB_0016b1be;
    if (*(int *)(iVar15 + 0x28) == 0) goto LAB_0016b510;
    func_0x00e97d5c(&uStack_38,0x1f);
    iVar15 = (*(code *)*puStack_34)(uStack_38,iVar37);
    if (iVar15 == 0) goto LAB_0016b510;
    uVar14 = Weapon::get_Level(iVar15,0);
    func_0x00e97d5c(&uStack_38,9,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar14);
    iVar15 = *(int *)(param_1 + 8);
    iVar37 = iVar37 + 1;
    if (iVar15 == 0) break;
LAB_0016b14e:
    if (*(int *)(iVar15 + 0x28) == 0) goto LAB_0016b510;
  }
LAB_0016b1ba:
  func_0x00e899f0();
  iVar15 = extraout_r1;
LAB_0016b1be:
  iVar15 = *(int *)(iVar15 + 0x54);
  if (iVar15 != 0) {
    func_0x00e97d5c(&uStack_38,0x14,iVar15);
    uVar14 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar14);
    iVar37 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_38,0x14,iVar15);
      iVar20 = (*(code *)*puStack_34)(uStack_38);
      if (iVar20 <= iVar37) break;
      func_0x00e97d5c(&uStack_38,0x1f,iVar15);
      iVar20 = (*(code *)*puStack_34)(uStack_38,iVar37);
      if (iVar20 == 0) goto LAB_0016b510;
      func_0x00e97d5c(&uStack_38,0x14,iVar20);
      uVar14 = (*(code *)*puStack_34)(uStack_38);
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      (*(code *)*puStack_34)(uStack_38,uVar14);
      iVar25 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_38,0x14,iVar20);
        iVar26 = (*(code *)*puStack_34)(uStack_38);
        if (iVar26 <= iVar25) break;
        func_0x00e97d5c(&uStack_38,0x1f,iVar20);
        iVar26 = (*(code *)*puStack_34)(uStack_38,iVar25);
        if (iVar26 == 0) goto LAB_0016b510;
        uVar14 = Armor::get_Level(iVar26,0);
        func_0x00e97d5c(&uStack_38,9,param_2);
        (*(code *)*puStack_34)(uStack_38,uVar14);
        iVar25 = iVar25 + 1;
      }
      iVar37 = iVar37 + 1;
    }
    iVar37 = *(int *)(param_1 + 8);
    iVar15 = 0;
    if (iVar37 != 0) {
      iVar15 = *(int *)(iVar37 + 0x4c);
    }
    if (iVar37 != 0 && iVar15 != 0) {
      uVar14 = System.Array::GetLength(iVar15,0,0);
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      (*(code *)*puStack_34)(uStack_38,uVar14);
      iVar37 = *(int *)(param_1 + 8);
      iVar15 = 0;
      if (iVar37 != 0) {
        iVar15 = *(int *)(iVar37 + 0x4c);
      }
      if (iVar37 != 0 && iVar15 != 0) {
        uVar14 = System.Array::GetLength(iVar15,1,0);
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        (*(code *)*puStack_34)(uStack_38,uVar14);
        iVar15 = *(int *)(param_1 + 8);
        if (iVar15 != 0) {
          iVar37 = 0;
LAB_0016b31e:
          if (*(int *)(iVar15 + 0x4c) != 0) {
            iVar15 = System.Array::GetLength(*(int *)(iVar15 + 0x4c),0,0);
            iVar20 = *(int *)(param_1 + 8);
            if (iVar37 < iVar15) {
              if (iVar20 != 0) goto code_r0x0016b33c;
              goto LAB_0016b514;
            }
            if (iVar20 != 0) {
              iVar15 = *(int *)(iVar20 + 0x60);
            }
            if (iVar20 != 0 && iVar15 != 0) {
              uVar14 = System.Array::GetLength(iVar15,0,0);
              func_0x00e97d5c(&uStack_38,0xd,param_2);
              (*(code *)*puStack_34)(uStack_38,uVar14);
              iVar37 = *(int *)(param_1 + 8);
              iVar15 = 0;
              if (iVar37 != 0) {
                iVar15 = *(int *)(iVar37 + 0x60);
              }
              if (iVar37 != 0 && iVar15 != 0) {
                uVar14 = System.Array::GetLength(iVar15,1,0);
                func_0x00e97d5c(&uStack_38,0xd,param_2);
                (*(code *)*puStack_34)(uStack_38,uVar14);
                if (*(int *)(param_1 + 8) != 0) {
                  piVar34 = *(int **)(*(int *)(param_1 + 8) + 0x60);
                  if (piVar34 != (int *)0x0) {
                    iVar15 = 0;
                    while( true ) {
                      iVar20 = 0;
                      iVar37 = System.Array::GetLength(piVar34,0,0);
                      if (iVar37 <= iVar15) break;
                      for (; iVar37 = System.Array::GetLength(piVar34,1,0), iVar20 < iVar37;
                          iVar20 = iVar20 + 1) {
                        uVar3 = *(undefined1 *)
                                 ((int)piVar34 +
                                 (iVar15 * *(int *)(piVar34[2] + 8) + iVar20) *
                                 *(int *)(*piVar34 + 0x80) + 0x10);
                        func_0x00e97d5c(&uStack_38,9,param_2);
                        (*(code *)*puStack_34)(uStack_38,uVar3);
                      }
                      iVar15 = iVar15 + 1;
                    }
                    uVar14 = *(undefined4 *)(param_1 + 8);
                    iVar15 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
                    System.Object::_ctor(iVar15,0);
                    *(undefined4 *)(iVar15 + 8) = uVar14;
                    if (iVar15 != 0) {
                      func_0x00e97d5c(&uStack_38,4,iVar15);
                      (*(code *)*puStack_34)(uStack_38,param_2);
                      if (*(int *)(param_1 + 8) != 0) {
                        uVar14 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x104);
                        iVar15 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e330);
                        System.Object::_ctor(iVar15,0);
                        *(undefined4 *)(iVar15 + 8) = uVar14;
                        if (iVar15 != 0) {
                          func_0x00e97d5c(&uStack_38,4,iVar15);
                          (*(code *)*puStack_34)(uStack_38,param_2);
                          iVar37 = *(int *)(param_1 + 8);
                          iVar15 = 0;
                          if (iVar37 != 0) {
                            iVar15 = *(int *)(iVar37 + 0xfc);
                          }
                          if (iVar37 != 0 && iVar15 != 0) {
                            AchievementState::Save(iVar15,param_2,0);
                            return;
                          }
                        }
                      }
                    }
                    goto LAB_0016b510;
                  }
                  goto LAB_0016b518;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0016b510:
  func_0x00e899f0();
LAB_0016b514:
  func_0x00e899f0();
LAB_0016b518:
  uVar51 = func_0x00e899f0();
  iVar37 = (int)((ulonglong)uVar51 >> 0x20);
  iVar15 = (int)uVar51;
  uStack_70 = unaff_d8;
  if (cRam0141d8c4 == '\0') {
    uVar14 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar14;
    uVar14 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar14;
    uVar14 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar14;
    uVar14 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar14;
    uVar14 = func_0x00e8e7f8(0x290);
    *(undefined4 *)PTR_DAT_0127e330 = uVar14;
    uVar14 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar14;
    cRam0141d8c4 = '\x01';
  }
  if (iVar37 != 0) {
    func_0x00e97d5c(&uStack_78,0xc,iVar37);
    uVar3 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0xc,iVar37);
    uVar14 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0xc,iVar37);
    uVar42 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0x13,iVar37);
    uVar16 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0x13,iVar37);
    uVar17 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0x13,iVar37);
    uVar18 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0x13,iVar37);
    uVar19 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0xd,iVar37);
    iVar20 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0x13,iVar37);
    uVar21 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0x13,iVar37);
    uVar22 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0x13,iVar37);
    uVar23 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0xd,iVar37);
    uVar4 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0xd,iVar37);
    uVar5 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0xd,iVar37);
    uVar6 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0xd,iVar37);
    uVar7 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0xd,iVar37);
    uVar24 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0x14,iVar37);
    uVar51 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0x12,iVar37);
    uVar11 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0x12,iVar37);
    uVar12 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0x12,iVar37);
    uVar13 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0xc,iVar37);
    uVar8 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0xc,iVar37);
    uVar9 = (*(code *)*puStack_74)(uStack_78);
    puVar2 = PTR_DAT_0127cb44;
    iVar25 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar25 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127ca38;
    uVar41 = *(undefined4 *)(*(int *)(iVar25 + 0x50) + 4);
    uVar43 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar43);
    iVar25 = func_0x00e860a0(uVar43,uVar41);
    if (iVar20 != 0) {
      uVar45 = 0;
      do {
        func_0x00e97d5c(&uStack_78,0xd,iVar37);
        uVar10 = (*(code *)*puStack_74)(uStack_78);
        if (iVar25 == 0) goto LAB_0016bf24;
        if (*(uint *)(iVar25 + 0xc) <= uVar45) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar25 + 0x10 + uVar45) = uVar10;
        uVar45 = uVar45 + 1;
      } while ((int)uVar45 < iVar20);
    }
    iVar26 = *(int *)puVar2;
    if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar26 = *(int *)puVar2;
    }
    uVar41 = *(undefined4 *)(*(int *)(iVar26 + 0x50) + 8);
    uVar43 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar43);
    iVar26 = func_0x00e860a0(uVar43,uVar41);
    func_0x00e97d5c(&uStack_78,0x13,iVar37);
    iVar27 = (*(code *)*puStack_74)(uStack_78);
    if (0 < iVar27) {
      uVar45 = 0;
      do {
        func_0x00e97d5c(&uStack_78,0xd,iVar37);
        uVar10 = (*(code *)*puStack_74)(uStack_78);
        if (iVar26 == 0) goto LAB_0016bf24;
        if (*(uint *)(iVar26 + 0xc) <= uVar45) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar26 + 0x10 + uVar45) = uVar10;
        uVar45 = uVar45 + 1;
      } while ((int)uVar45 < iVar27);
    }
    uVar41 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar41);
    iVar27 = func_0x00e860a0(uVar41,0x2f);
    func_0x00e97d5c(&uStack_78,0x13,iVar37);
    iVar28 = (*(code *)*puStack_74)(uStack_78);
    if (0 < iVar28) {
      uVar45 = 0;
      do {
        func_0x00e97d5c(&uStack_78,0xd,iVar37);
        uVar10 = (*(code *)*puStack_74)(uStack_78);
        if (iVar27 == 0) goto LAB_0016bf24;
        if (*(uint *)(iVar27 + 0xc) <= uVar45) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar27 + 0x10 + uVar45) = uVar10;
        uVar45 = uVar45 + 1;
      } while ((int)uVar45 < iVar28);
    }
    iVar28 = *(int *)puVar2;
    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar28 = *(int *)puVar2;
    }
    uVar47 = FixedToFP(CONCAT44(uVar16,uVar16),0,0,0,0x20);
    uVar48 = FixedToFP(CONCAT44(uVar17,uVar17),0,0,0,0x20);
    uVar17 = *(undefined4 *)puVar1;
    uVar16 = *(undefined4 *)(*(int *)(iVar28 + 0x50) + 0x34);
    fVar50 = (float)uVar47 / _UNK_0016bb60;
    fVar49 = (float)uVar48 / _UNK_0016bb60;
    func_0x00e87108(uVar17);
    iVar28 = func_0x00e860a0(uVar17,uVar16);
    uVar16 = *(undefined4 *)puVar1;
    uVar17 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
    func_0x00e87108(uVar16);
    iVar29 = func_0x00e860a0(uVar16,uVar17);
    uVar16 = *(undefined4 *)puVar1;
    uVar17 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
    func_0x00e87108(uVar16);
    iVar30 = func_0x00e860a0(uVar16,uVar17);
    uVar16 = *(undefined4 *)puVar1;
    uVar17 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
    func_0x00e87108(uVar16);
    iVar31 = func_0x00e860a0(uVar16,uVar17);
    uVar16 = *(undefined4 *)puVar1;
    uVar17 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x44);
    func_0x00e87108(uVar16);
    iVar32 = func_0x00e860a0(uVar16,uVar17);
    func_0x00e97d5c(&uStack_78,0x13,iVar37);
    (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0x13,iVar37);
    iVar33 = (*(code *)*puStack_74)(uStack_78);
    for (uVar45 = 0; (int)uVar45 < iVar33; uVar45 = uVar45 + 1) {
      func_0x00e97d5c(&uStack_78,0xd,iVar37);
      uVar10 = (*(code *)*puStack_74)(uStack_78);
      if (iVar28 == 0) goto LAB_0016bf24;
      if (*(uint *)(iVar28 + 0xc) <= uVar45) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar28 + 0x10 + uVar45) = uVar10;
    }
    func_0x00e97d5c(&uStack_78,0x13,iVar37);
    iVar33 = (*(code *)*puStack_74)(uStack_78);
    for (uVar45 = 0; (int)uVar45 < iVar33; uVar45 = uVar45 + 1) {
      func_0x00e97d5c(&uStack_78,0xd,iVar37);
      uVar10 = (*(code *)*puStack_74)(uStack_78);
      if (iVar29 == 0) goto LAB_0016bf24;
      if (*(uint *)(iVar29 + 0xc) <= uVar45) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar29 + 0x10 + uVar45) = uVar10;
    }
    func_0x00e97d5c(&uStack_78,0x13,iVar37);
    iVar33 = (*(code *)*puStack_74)(uStack_78);
    for (uVar45 = 0; (int)uVar45 < iVar33; uVar45 = uVar45 + 1) {
      func_0x00e97d5c(&uStack_78,0xd,iVar37);
      uVar10 = (*(code *)*puStack_74)(uStack_78);
      if (iVar30 == 0) goto LAB_0016bf24;
      if (*(uint *)(iVar30 + 0xc) <= uVar45) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar30 + 0x10 + uVar45) = uVar10;
    }
    func_0x00e97d5c(&uStack_78,0x13,iVar37);
    iVar33 = (*(code *)*puStack_74)(uStack_78);
    for (uVar45 = 0; (int)uVar45 < iVar33; uVar45 = uVar45 + 1) {
      func_0x00e97d5c(&uStack_78,0xd,iVar37);
      uVar10 = (*(code *)*puStack_74)(uStack_78);
      if (iVar31 == 0) goto LAB_0016bf24;
      if (*(uint *)(iVar31 + 0xc) <= uVar45) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar31 + 0x10 + uVar45) = uVar10;
    }
    func_0x00e97d5c(&uStack_78,0x13,iVar37);
    iVar33 = (*(code *)*puStack_74)(uStack_78);
    if (0 < iVar33) {
      uVar45 = 0;
      do {
        func_0x00e97d5c(&uStack_78,0xd,iVar37);
        uVar10 = (*(code *)*puStack_74)(uStack_78);
        if (iVar32 == 0) goto LAB_0016bf24;
        if (*(uint *)(iVar32 + 0xc) <= uVar45) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar32 + 0x10 + uVar45) = uVar10;
        uVar45 = uVar45 + 1;
      } while ((int)uVar45 < iVar33);
    }
    iVar33 = *(int *)puVar2;
    if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar33 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127d124;
    uVar41 = *(undefined4 *)(*(int *)(iVar33 + 0x50) + 0x50);
    uVar17 = *(undefined4 *)(*(int *)(iVar33 + 0x50) + 0x54);
    uVar16 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar16);
    piVar34 = (int *)func_0x00e86138(uVar16,uVar41,uVar17);
    func_0x00e97d5c(&uStack_78,0x13,iVar37);
    iVar33 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0x13,iVar37);
    iVar35 = (*(code *)*puStack_74)(uStack_78);
    if (0 < iVar33) {
      iVar46 = 0;
      do {
        if (0 < iVar35) {
          iVar44 = 0;
          do {
            func_0x00e97d5c(&uStack_78,0xd,iVar37);
            uVar10 = (*(code *)*puStack_74)(uStack_78);
            if (piVar34 == (int *)0x0) goto LAB_0016bf24;
            iVar38 = iVar46 * *(int *)(piVar34[2] + 8) + iVar44;
            iVar44 = iVar44 + 1;
            *(undefined1 *)((int)piVar34 + iVar38 * *(int *)(*piVar34 + 0x80) + 0x10) = uVar10;
          } while (iVar44 < iVar35);
        }
        iVar46 = iVar46 + 1;
      } while (iVar46 < iVar33);
    }
    iVar33 = *(int *)puVar2;
    if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar33 = *(int *)puVar2;
    }
    uVar16 = *(undefined4 *)puVar1;
    uVar10 = *(undefined1 *)(*(int *)(iVar33 + 0x50) + 0x75);
    func_0x00e87108(uVar16);
    piVar36 = (int *)func_0x00e86138(uVar16,uVar10,2);
    func_0x00e97d5c(&uStack_78,0x13,iVar37);
    iVar33 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0x13,iVar37);
    iVar35 = (*(code *)*puStack_74)(uStack_78);
    if (0 < iVar33) {
      iVar46 = 0;
      do {
        if (0 < iVar35) {
          iVar44 = 0;
          do {
            func_0x00e97d5c(&uStack_78,0xd,iVar37);
            uVar10 = (*(code *)*puStack_74)(uStack_78);
            if (piVar36 == (int *)0x0) goto LAB_0016bf24;
            iVar38 = iVar46 * *(int *)(piVar36[2] + 8) + iVar44;
            iVar44 = iVar44 + 1;
            *(undefined1 *)((int)piVar36 + iVar38 * *(int *)(*piVar36 + 0x80) + 0x10) = uVar10;
          } while (iVar44 < iVar35);
        }
        iVar46 = iVar46 + 1;
      } while (iVar46 < iVar33);
    }
    if (*(int *)(iVar15 + 8) != 0) {
      UserState::InitBattleStates();
      uVar16 = *(undefined4 *)(iVar15 + 8);
      iVar33 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
      System.Object::_ctor(iVar33,0);
      *(undefined4 *)(iVar33 + 8) = uVar16;
      if (iVar33 != 0) {
        func_0x00e97d5c(&uStack_78,5,iVar33);
        (*(code *)*puStack_74)(uStack_78,iVar37);
        if (*(int *)(iVar15 + 8) != 0) {
          uVar16 = *(undefined4 *)(*(int *)(iVar15 + 8) + 0x104);
          iVar33 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e330);
          System.Object::_ctor(iVar33,0);
          *(undefined4 *)(iVar33 + 8) = uVar16;
          if (iVar33 != 0) {
            func_0x00e97d5c(&uStack_78,5,iVar33);
            (*(code *)*puStack_74)(uStack_78,iVar37);
            iVar33 = *(int *)(iVar15 + 8);
            uVar16 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
            AchievementState::_ctor(uVar16,0);
            if (iVar33 != 0) {
              *(undefined4 *)(iVar33 + 0xfc) = uVar16;
              iVar35 = *(int *)(iVar15 + 8);
              iVar33 = 0;
              if (iVar35 != 0) {
                iVar33 = *(int *)(iVar35 + 0xfc);
              }
              if (iVar35 != 0 && iVar33 != 0) {
                AchievementState::Load(iVar33,iVar37,0);
                iVar37 = *(int *)(iVar15 + 8);
                if (iVar37 != 0) {
                  *(undefined1 *)(iVar37 + 0x80) = uVar3;
                  UserState::SetPlaySound(iVar37,uVar14);
                  if (*(int *)(iVar15 + 8) != 0) {
                    UserState::SetPlayMusic(*(int *)(iVar15 + 8),uVar42);
                    if (*(int *)(iVar15 + 8) != 0) {
                      UserState::SetSoundVolume(*(int *)(iVar15 + 8),fVar50);
                      if (*(int *)(iVar15 + 8) != 0) {
                        UserState::SetMusicVolume(*(int *)(iVar15 + 8),fVar49);
                        if (*(int *)(iVar15 + 8) != 0) {
                          UserState::SetMithril(*(int *)(iVar15 + 8),uVar18);
                          if (*(int *)(iVar15 + 8) != 0) {
                            UserState::SetCash(*(int *)(iVar15 + 8),uVar19);
                            iVar37 = *(int *)(iVar15 + 8);
                            if (iVar37 != 0) {
                              *(char *)(iVar37 + 0x34) = (char)iVar20;
                              *(undefined4 *)(iVar37 + 0xf8) = uVar21;
                              *(undefined4 *)(iVar37 + 0x40) = uVar22;
                              *(undefined4 *)(iVar37 + 0x44) = uVar23;
                              *(undefined1 *)(iVar37 + 0x50) = uVar4;
                              *(undefined8 *)(iVar37 + 0x78) = uVar51;
                              *(undefined1 *)(iVar37 + 0x51) = uVar5;
                              *(undefined1 *)(iVar37 + 0x52) = uVar6;
                              *(undefined1 *)(iVar37 + 0x70) = uVar7;
                              *(undefined4 *)(iVar37 + 0x100) = uVar24;
                              *(undefined2 *)(iVar37 + 0x72) = uVar11;
                              *(undefined2 *)(iVar37 + 0x74) = uVar12;
                              *(undefined2 *)(iVar37 + 0x82) = uVar13;
                              *(undefined1 *)(iVar37 + 0x88) = uVar8;
                              *(undefined1 *)(iVar37 + 0x89) = uVar9;
                              UserState::SetBagPosition(iVar37,iVar25);
                              if (*(int *)(iVar15 + 8) != 0) {
                                UserState::SetAvatar(*(int *)(iVar15 + 8),iVar26);
                                if (*(int *)(iVar15 + 8) != 0) {
                                  UserState::InitWeapons(*(int *)(iVar15 + 8),iVar27);
                                  if (*(int *)(iVar15 + 8) != 0) {
                                    UserState::InitArmors
                                              (*(int *)(iVar15 + 8),iVar28,iVar29,iVar30,iVar31,
                                               iVar32);
                                    if (*(int *)(iVar15 + 8) != 0) {
                                      UserState::SetStageState(*(int *)(iVar15 + 8),piVar34);
                                      if ((*(int *)(iVar15 + 8) != 0) &&
                                         (UserState::SetStorageInfo(*(int *)(iVar15 + 8),piVar36),
                                         *(int *)(iVar15 + 8) != 0)) {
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
LAB_0016bf24:
  uVar51 = func_0x00e899f0();
  System.Object::_ctor((int)uVar51,0);
  *(int *)((int)uVar51 + 8) = (int)((ulonglong)uVar51 >> 0x20);
  return;
}



// void Record121__LoadData (Record121_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x16751c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Record121::LoadData(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int iVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int *piVar34;
  int iVar35;
  int *piVar36;
  int iVar37;
  undefined4 uVar38;
  uint uVar39;
  undefined4 uVar40;
  int iVar41;
  int iVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  float fVar45;
  float fVar46;
  undefined8 uVar47;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d8c4 == '\0') {
    uVar14 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar14;
    uVar14 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar14;
    uVar14 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar14;
    uVar14 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar14;
    uVar14 = func_0x00e8e7f8(0x290);
    *(undefined4 *)PTR_DAT_0127e330 = uVar14;
    uVar14 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar14;
    cRam0141d8c4 = '\x01';
  }
  if (param_2 != 0) {
    func_0x00e97d5c(&uStack_38,0xc,param_2);
    uVar3 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,param_2);
    uVar14 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,param_2);
    uVar15 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar16 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar17 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar18 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar19 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    iVar20 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar21 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar22 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar23 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar4 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar5 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar6 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar7 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar24 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x14,param_2);
    uVar47 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,param_2);
    uVar11 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,param_2);
    uVar12 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,param_2);
    uVar13 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,param_2);
    uVar8 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,param_2);
    uVar9 = (*(code *)*puStack_34)(uStack_38);
    puVar2 = PTR_DAT_0127cb44;
    iVar25 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar25 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127ca38;
    uVar38 = *(undefined4 *)(*(int *)(iVar25 + 0x50) + 4);
    uVar40 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar40);
    iVar25 = func_0x00e860a0(uVar40,uVar38);
    if (iVar20 != 0) {
      uVar39 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar10 = (*(code *)*puStack_34)(uStack_38);
        if (iVar25 == 0) goto LAB_0016bf24;
        if (*(uint *)(iVar25 + 0xc) <= uVar39) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar25 + 0x10 + uVar39) = uVar10;
        uVar39 = uVar39 + 1;
      } while ((int)uVar39 < iVar20);
    }
    iVar26 = *(int *)puVar2;
    if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar26 = *(int *)puVar2;
    }
    uVar38 = *(undefined4 *)(*(int *)(iVar26 + 0x50) + 8);
    uVar40 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar40);
    iVar26 = func_0x00e860a0(uVar40,uVar38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar27 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar27) {
      uVar39 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar10 = (*(code *)*puStack_34)(uStack_38);
        if (iVar26 == 0) goto LAB_0016bf24;
        if (*(uint *)(iVar26 + 0xc) <= uVar39) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar26 + 0x10 + uVar39) = uVar10;
        uVar39 = uVar39 + 1;
      } while ((int)uVar39 < iVar27);
    }
    uVar38 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar38);
    iVar27 = func_0x00e860a0(uVar38,0x2f);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar28 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar28) {
      uVar39 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar10 = (*(code *)*puStack_34)(uStack_38);
        if (iVar27 == 0) goto LAB_0016bf24;
        if (*(uint *)(iVar27 + 0xc) <= uVar39) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar27 + 0x10 + uVar39) = uVar10;
        uVar39 = uVar39 + 1;
      } while ((int)uVar39 < iVar28);
    }
    iVar28 = *(int *)puVar2;
    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar28 = *(int *)puVar2;
    }
    uVar43 = FixedToFP(CONCAT44(uVar16,uVar16),0,0,0,0x20);
    uVar44 = FixedToFP(CONCAT44(uVar17,uVar17),0,0,0,0x20);
    uVar17 = *(undefined4 *)puVar1;
    uVar16 = *(undefined4 *)(*(int *)(iVar28 + 0x50) + 0x34);
    fVar46 = (float)uVar43 / _UNK_0016bb60;
    fVar45 = (float)uVar44 / _UNK_0016bb60;
    func_0x00e87108(uVar17);
    iVar28 = func_0x00e860a0(uVar17,uVar16);
    uVar16 = *(undefined4 *)puVar1;
    uVar17 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
    func_0x00e87108(uVar16);
    iVar29 = func_0x00e860a0(uVar16,uVar17);
    uVar16 = *(undefined4 *)puVar1;
    uVar17 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
    func_0x00e87108(uVar16);
    iVar30 = func_0x00e860a0(uVar16,uVar17);
    uVar16 = *(undefined4 *)puVar1;
    uVar17 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
    func_0x00e87108(uVar16);
    iVar31 = func_0x00e860a0(uVar16,uVar17);
    uVar16 = *(undefined4 *)puVar1;
    uVar17 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x44);
    func_0x00e87108(uVar16);
    iVar32 = func_0x00e860a0(uVar16,uVar17);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar33 = (*(code *)*puStack_34)(uStack_38);
    for (uVar39 = 0; (int)uVar39 < iVar33; uVar39 = uVar39 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar10 = (*(code *)*puStack_34)(uStack_38);
      if (iVar28 == 0) goto LAB_0016bf24;
      if (*(uint *)(iVar28 + 0xc) <= uVar39) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar28 + 0x10 + uVar39) = uVar10;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar33 = (*(code *)*puStack_34)(uStack_38);
    for (uVar39 = 0; (int)uVar39 < iVar33; uVar39 = uVar39 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar10 = (*(code *)*puStack_34)(uStack_38);
      if (iVar29 == 0) goto LAB_0016bf24;
      if (*(uint *)(iVar29 + 0xc) <= uVar39) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar29 + 0x10 + uVar39) = uVar10;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar33 = (*(code *)*puStack_34)(uStack_38);
    for (uVar39 = 0; (int)uVar39 < iVar33; uVar39 = uVar39 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar10 = (*(code *)*puStack_34)(uStack_38);
      if (iVar30 == 0) goto LAB_0016bf24;
      if (*(uint *)(iVar30 + 0xc) <= uVar39) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar30 + 0x10 + uVar39) = uVar10;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar33 = (*(code *)*puStack_34)(uStack_38);
    for (uVar39 = 0; (int)uVar39 < iVar33; uVar39 = uVar39 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar10 = (*(code *)*puStack_34)(uStack_38);
      if (iVar31 == 0) goto LAB_0016bf24;
      if (*(uint *)(iVar31 + 0xc) <= uVar39) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar31 + 0x10 + uVar39) = uVar10;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar33 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar33) {
      uVar39 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar10 = (*(code *)*puStack_34)(uStack_38);
        if (iVar32 == 0) goto LAB_0016bf24;
        if (*(uint *)(iVar32 + 0xc) <= uVar39) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar32 + 0x10 + uVar39) = uVar10;
        uVar39 = uVar39 + 1;
      } while ((int)uVar39 < iVar33);
    }
    iVar33 = *(int *)puVar2;
    if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar33 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127d124;
    uVar38 = *(undefined4 *)(*(int *)(iVar33 + 0x50) + 0x50);
    uVar17 = *(undefined4 *)(*(int *)(iVar33 + 0x50) + 0x54);
    uVar16 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar16);
    piVar34 = (int *)func_0x00e86138(uVar16,uVar38,uVar17);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar33 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar35 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar33) {
      iVar42 = 0;
      do {
        if (0 < iVar35) {
          iVar41 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,param_2);
            uVar10 = (*(code *)*puStack_34)(uStack_38);
            if (piVar34 == (int *)0x0) goto LAB_0016bf24;
            iVar37 = iVar42 * *(int *)(piVar34[2] + 8) + iVar41;
            iVar41 = iVar41 + 1;
            *(undefined1 *)((int)piVar34 + iVar37 * *(int *)(*piVar34 + 0x80) + 0x10) = uVar10;
          } while (iVar41 < iVar35);
        }
        iVar42 = iVar42 + 1;
      } while (iVar42 < iVar33);
    }
    iVar33 = *(int *)puVar2;
    if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar33 = *(int *)puVar2;
    }
    uVar16 = *(undefined4 *)puVar1;
    uVar10 = *(undefined1 *)(*(int *)(iVar33 + 0x50) + 0x75);
    func_0x00e87108(uVar16);
    piVar36 = (int *)func_0x00e86138(uVar16,uVar10,2);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar33 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar35 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar33) {
      iVar42 = 0;
      do {
        if (0 < iVar35) {
          iVar41 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,param_2);
            uVar10 = (*(code *)*puStack_34)(uStack_38);
            if (piVar36 == (int *)0x0) goto LAB_0016bf24;
            iVar37 = iVar42 * *(int *)(piVar36[2] + 8) + iVar41;
            iVar41 = iVar41 + 1;
            *(undefined1 *)((int)piVar36 + iVar37 * *(int *)(*piVar36 + 0x80) + 0x10) = uVar10;
          } while (iVar41 < iVar35);
        }
        iVar42 = iVar42 + 1;
      } while (iVar42 < iVar33);
    }
    if (*(int *)(param_1 + 8) != 0) {
      UserState::InitBattleStates();
      uVar16 = *(undefined4 *)(param_1 + 8);
      iVar33 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
      System.Object::_ctor(iVar33,0);
      *(undefined4 *)(iVar33 + 8) = uVar16;
      if (iVar33 != 0) {
        func_0x00e97d5c(&uStack_38,5,iVar33);
        (*(code *)*puStack_34)(uStack_38,param_2);
        if (*(int *)(param_1 + 8) != 0) {
          uVar16 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x104);
          iVar33 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e330);
          System.Object::_ctor(iVar33,0);
          *(undefined4 *)(iVar33 + 8) = uVar16;
          if (iVar33 != 0) {
            func_0x00e97d5c(&uStack_38,5,iVar33);
            (*(code *)*puStack_34)(uStack_38,param_2);
            iVar33 = *(int *)(param_1 + 8);
            uVar16 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
            AchievementState::_ctor(uVar16,0);
            if (iVar33 != 0) {
              *(undefined4 *)(iVar33 + 0xfc) = uVar16;
              iVar35 = *(int *)(param_1 + 8);
              iVar33 = 0;
              if (iVar35 != 0) {
                iVar33 = *(int *)(iVar35 + 0xfc);
              }
              if (iVar35 != 0 && iVar33 != 0) {
                AchievementState::Load(iVar33,param_2,0);
                iVar33 = *(int *)(param_1 + 8);
                if (iVar33 != 0) {
                  *(undefined1 *)(iVar33 + 0x80) = uVar3;
                  UserState::SetPlaySound(iVar33,uVar14);
                  if (*(int *)(param_1 + 8) != 0) {
                    UserState::SetPlayMusic(*(int *)(param_1 + 8),uVar15);
                    if (*(int *)(param_1 + 8) != 0) {
                      UserState::SetSoundVolume(*(int *)(param_1 + 8),fVar46);
                      if (*(int *)(param_1 + 8) != 0) {
                        UserState::SetMusicVolume(*(int *)(param_1 + 8),fVar45);
                        if (*(int *)(param_1 + 8) != 0) {
                          UserState::SetMithril(*(int *)(param_1 + 8),uVar18);
                          if (*(int *)(param_1 + 8) != 0) {
                            UserState::SetCash(*(int *)(param_1 + 8),uVar19);
                            iVar33 = *(int *)(param_1 + 8);
                            if (iVar33 != 0) {
                              *(char *)(iVar33 + 0x34) = (char)iVar20;
                              *(undefined4 *)(iVar33 + 0xf8) = uVar21;
                              *(undefined4 *)(iVar33 + 0x40) = uVar22;
                              *(undefined4 *)(iVar33 + 0x44) = uVar23;
                              *(undefined1 *)(iVar33 + 0x50) = uVar4;
                              *(undefined8 *)(iVar33 + 0x78) = uVar47;
                              *(undefined1 *)(iVar33 + 0x51) = uVar5;
                              *(undefined1 *)(iVar33 + 0x52) = uVar6;
                              *(undefined1 *)(iVar33 + 0x70) = uVar7;
                              *(undefined4 *)(iVar33 + 0x100) = uVar24;
                              *(undefined2 *)(iVar33 + 0x72) = uVar11;
                              *(undefined2 *)(iVar33 + 0x74) = uVar12;
                              *(undefined2 *)(iVar33 + 0x82) = uVar13;
                              *(undefined1 *)(iVar33 + 0x88) = uVar8;
                              *(undefined1 *)(iVar33 + 0x89) = uVar9;
                              UserState::SetBagPosition(iVar33,iVar25);
                              if (*(int *)(param_1 + 8) != 0) {
                                UserState::SetAvatar(*(int *)(param_1 + 8),iVar26);
                                if (*(int *)(param_1 + 8) != 0) {
                                  UserState::InitWeapons(*(int *)(param_1 + 8),iVar27);
                                  if (*(int *)(param_1 + 8) != 0) {
                                    UserState::InitArmors
                                              (*(int *)(param_1 + 8),iVar28,iVar29,iVar30,iVar31,
                                               iVar32);
                                    if (*(int *)(param_1 + 8) != 0) {
                                      UserState::SetStageState(*(int *)(param_1 + 8),piVar34);
                                      if ((*(int *)(param_1 + 8) != 0) &&
                                         (UserState::SetStorageInfo(*(int *)(param_1 + 8),piVar36),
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
        }
      }
    }
  }
LAB_0016bf24:
  uVar47 = func_0x00e899f0();
  System.Object::_ctor((int)uVar47,0);
  *(int *)((int)uVar47 + 8) = (int)((ulonglong)uVar47 >> 0x20);
  return;
}



