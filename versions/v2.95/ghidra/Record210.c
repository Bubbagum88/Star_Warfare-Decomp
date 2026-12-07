// Record210 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Record210___ctor (Record210_o* __this, UserState_o* user, const MethodInfo* method);
// RVA 0x16c454

void Record210::_ctor(int param_1,undefined4 param_2)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// void Record210___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x16c468

void Record210::_cctor(void)

{
  undefined4 uVar1;
  
  if (cRam0141d8ec == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e628;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x296);
    *(undefined4 *)PTR_DAT_0127e378 = uVar1;
    uVar1 = func_0x00e8f1d0(0x387);
    *(undefined4 *)PTR_DAT_0127e628 = uVar1;
    cRam0141d8ec = '\x01';
  }
  **(undefined4 **)(*(int *)PTR_DAT_0127e378 + 0x50) = uVar1;
  return;
}



// void Record210__SaveData (Record210_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x16c4d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Record210::SaveData(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined4 uVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  int iVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int *piVar36;
  int iVar37;
  int *piVar38;
  int iVar39;
  int extraout_r1;
  int iVar40;
  short sVar41;
  uint uVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  int iVar45;
  undefined4 uVar46;
  uint uVar47;
  int iVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  float fVar51;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar52;
  undefined8 uVar53;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined8 uStack_80;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d8f0 == '\0') {
    uVar16 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar16;
    uVar16 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar16;
    cRam0141d8f0 = '\x01';
  }
  uStack_44 = 0;
  uStack_3c = 0;
  if (*(int *)(param_1 + 8) != 0 && param_2 != 0) {
    uVar4 = *(undefined1 *)(*(int *)(param_1 + 8) + 0x80);
    func_0x00e97d5c(&uStack_38,8,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar4);
    if (*(int *)(param_1 + 8) != 0) {
      uVar4 = *(undefined1 *)(*(int *)(param_1 + 8) + 0x65);
      func_0x00e97d5c(&uStack_38,8,param_2);
      (*(code *)*puStack_34)(uStack_38,uVar4);
      if (*(int *)(param_1 + 8) != 0) {
        uVar4 = *(undefined1 *)(*(int *)(param_1 + 8) + 100);
        func_0x00e97d5c(&uStack_38,8,param_2);
        (*(code *)*puStack_34)(uStack_38,uVar4);
        if (*(int *)(param_1 + 8) != 0) {
          uVar44 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          uVar16 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x6c);
          func_0x00e97d5c(&uStack_38,0xd,param_2);
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_00170924);
          uVar53 = FloatVectorMult(CONCAT44(uVar44,uVar16),unaff_d8,2,0x20);
          uVar53 = FPToFixed(uVar53,0,0,3,0x20);
          (*(code *)*puStack_34)(uStack_38,(int)uVar53);
          if (*(int *)(param_1 + 8) != 0) {
            uVar16 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x68);
            func_0x00e97d5c(&uStack_38,0xd,param_2);
            uVar53 = FloatVectorMult(CONCAT44(uVar44,uVar16),unaff_d8,2,0x20);
            uVar53 = FPToFixed(uVar53,0,0,3,0x20);
            (*(code *)*puStack_34)(uStack_38,(int)uVar53);
            if (*(int *)(param_1 + 8) != 0) {
              uVar16 = UserState::GetMithril();
              func_0x00e97d5c(&uStack_38,0xd,param_2);
              (*(code *)*puStack_34)(uStack_38,uVar16);
              if (*(int *)(param_1 + 8) != 0) {
                uVar16 = UserState::GetCash();
                func_0x00e97d5c(&uStack_38,0xd,param_2);
                (*(code *)*puStack_34)(uStack_38,uVar16);
                if (*(int *)(param_1 + 8) != 0) {
                  uVar47 = (uint)*(byte *)(*(int *)(param_1 + 8) + 0x34);
                  func_0x00e97d5c(&uStack_38,9,param_2);
                  (*(code *)*puStack_34)(uStack_38,uVar47);
                  if (*(int *)(param_1 + 8) != 0) {
                    uVar16 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xf8);
                    func_0x00e97d5c(&uStack_38,0xd,param_2);
                    (*(code *)*puStack_34)(uStack_38,uVar16);
                    if (*(int *)(param_1 + 8) != 0) {
                      uVar16 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x40);
                      func_0x00e97d5c(&uStack_38,0xd,param_2);
                      (*(code *)*puStack_34)(uStack_38,uVar16);
                      if (*(int *)(param_1 + 8) != 0) {
                        uVar16 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x44);
                        func_0x00e97d5c(&uStack_38,0xd,param_2);
                        (*(code *)*puStack_34)(uStack_38,uVar16);
                        if (*(int *)(param_1 + 8) != 0) {
                          uVar4 = *(undefined1 *)(*(int *)(param_1 + 8) + 0x50);
                          func_0x00e97d5c(&uStack_38,9,param_2);
                          (*(code *)*puStack_34)(uStack_38,uVar4);
                          if (*(int *)(param_1 + 8) != 0) {
                            uVar4 = *(undefined1 *)(*(int *)(param_1 + 8) + 0x51);
                            func_0x00e97d5c(&uStack_38,9,param_2);
                            (*(code *)*puStack_34)(uStack_38,uVar4);
                            if (*(int *)(param_1 + 8) != 0) {
                              uVar4 = *(undefined1 *)(*(int *)(param_1 + 8) + 0x52);
                              func_0x00e97d5c(&uStack_38,9,param_2);
                              (*(code *)*puStack_34)(uStack_38,uVar4);
                              if (*(int *)(param_1 + 8) != 0) {
                                uVar4 = *(undefined1 *)(*(int *)(param_1 + 8) + 0x70);
                                func_0x00e97d5c(&uStack_38,9,param_2);
                                (*(code *)*puStack_34)(uStack_38,uVar4);
                                if (*(int *)(param_1 + 8) != 0) {
                                  uVar4 = *(undefined1 *)(*(int *)(param_1 + 8) + 0x100);
                                  func_0x00e97d5c(&uStack_38,9,param_2);
                                  (*(code *)*puStack_34)(uStack_38,uVar4);
                                  iVar17 = *(int *)(param_1 + 8);
                                  if (iVar17 != 0) {
                                    uVar16 = *(undefined4 *)(iVar17 + 0x78);
                                    uVar44 = *(undefined4 *)(iVar17 + 0x7c);
                                    func_0x00e97d5c(&uStack_38,0xe,param_2);
                                    (*(code *)*puStack_34)(uStack_38,uVar16,uVar44);
                                    iVar17 = *(int *)(param_1 + 8);
                                    if (iVar17 != 0) {
                                      sVar41 = *(short *)(iVar17 + 0x72);
                                      if (2 < sVar41) {
                                        sVar41 = 2;
                                        *(undefined2 *)(iVar17 + 0x72) = 2;
                                      }
                                      func_0x00e97d5c(&uStack_38,0xc,param_2);
                                      (*(code *)*puStack_34)(uStack_38,(int)sVar41);
                                      if (*(int *)(param_1 + 8) != 0) {
                                        sVar41 = *(short *)(*(int *)(param_1 + 8) + 0x74);
                                        func_0x00e97d5c(&uStack_38,0xc,param_2);
                                        (*(code *)*puStack_34)(uStack_38,(int)sVar41);
                                        if (*(int *)(param_1 + 8) != 0) {
                                          sVar41 = *(short *)(*(int *)(param_1 + 8) + 0x82);
                                          func_0x00e97d5c(&uStack_38,0xc,param_2);
                                          (*(code *)*puStack_34)(uStack_38,(int)sVar41);
                                          if (*(int *)(param_1 + 8) != 0) {
                                            uVar4 = *(undefined1 *)(*(int *)(param_1 + 8) + 0x88);
                                            func_0x00e97d5c(&uStack_38,8,param_2);
                                            (*(code *)*puStack_34)(uStack_38,uVar4);
                                            if (*(int *)(param_1 + 8) != 0) {
                                              uVar4 = *(undefined1 *)(*(int *)(param_1 + 8) + 0x89);
                                              func_0x00e97d5c(&uStack_38,8,param_2);
                                              (*(code *)*puStack_34)(uStack_38,uVar4);
                                              if (*(int *)(param_1 + 8) != 0) {
                                                uVar4 = *(undefined1 *)
                                                         (*(int *)(param_1 + 8) + 0xa4);
                                                func_0x00e97d5c(&uStack_38,8,param_2);
                                                (*(code *)*puStack_34)(uStack_38,uVar4);
                                                iVar17 = *(int *)(param_1 + 8);
                                                if (iVar17 != 0) {
                                                  uVar42 = 0;
                                                  do {
                                                    if ((int)uVar47 <= (int)uVar42) {
                                                      if (*(int *)(iVar17 + 0x24) != 0) {
                                                        uVar16 = *(undefined4 *)
                                                                  (*(int *)(iVar17 + 0x24) + 0xc);
                                                        func_0x00e97d5c(&uStack_38,0xd,param_2);
                                                        (*(code *)*puStack_34)(uStack_38,uVar16);
                                                        iVar17 = *(int *)(param_1 + 8);
                                                        if (iVar17 != 0) {
                                                          uVar47 = 0;
                                                          goto LAB_001708e6;
                                                        }
                                                      }
                                                      break;
                                                    }
                                                    iVar17 = *(int *)(iVar17 + 0x30);
                                                    if (iVar17 == 0) break;
                                                    if (*(uint *)(iVar17 + 0xc) <= uVar42) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    uVar4 = *(undefined1 *)
                                                             (iVar17 + uVar42 * 4 + 0x10);
                                                    func_0x00e97d5c(&uStack_38,9,param_2);
                                                    (*(code *)*puStack_34)(uStack_38,uVar4);
                                                    iVar17 = *(int *)(param_1 + 8);
                                                    uVar42 = uVar42 + 1;
                                                  } while (iVar17 != 0);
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
  }
  goto LAB_00170ea6;
  while( true ) {
    if ((int)*(uint *)(iVar39 + 0xc) <= (int)uVar47) {
      if (*(int *)(iVar17 + 0x28) != 0) {
        func_0x00e97d5c(&uStack_38,0x14);
        uVar16 = (*(code *)*puStack_34)(uStack_38);
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        (*(code *)*puStack_34)(uStack_38,uVar16);
        iVar17 = *(int *)(param_1 + 8);
        if (iVar17 == 0) goto LAB_001709ce;
        iVar39 = 0;
        goto LAB_00170962;
      }
      break;
    }
    if (*(uint *)(iVar39 + 0xc) <= uVar47) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar4 = *(undefined1 *)(iVar39 + uVar47 * 4 + 0x10);
    func_0x00e97d5c(&uStack_38,9,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar4);
    iVar17 = *(int *)(param_1 + 8);
    uVar47 = uVar47 + 1;
    if (iVar17 == 0) break;
LAB_001708e6:
    iVar39 = *(int *)(iVar17 + 0x24);
    if (iVar39 == 0) break;
  }
  goto LAB_00170ea6;
  while( true ) {
    func_0x00e97d5c(&uStack_38,0x14);
    iVar22 = (*(code *)*puStack_34)(uStack_38);
    iVar17 = *(int *)(param_1 + 8);
    if (iVar17 == 0) goto LAB_00170ea6;
    if (iVar22 <= iVar39) goto LAB_001709d2;
    if (*(int *)(iVar17 + 0x28) == 0) goto LAB_00170ea6;
    func_0x00e97d5c(&uStack_38,0x1f);
    iVar17 = (*(code *)*puStack_34)(uStack_38,iVar39);
    if (iVar17 == 0) goto LAB_00170ea6;
    uVar16 = Weapon::get_Level(iVar17,0);
    func_0x00e97d5c(&uStack_38,9,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar16);
    iVar17 = *(int *)(param_1 + 8);
    iVar39 = iVar39 + 1;
    if (iVar17 == 0) break;
LAB_00170962:
    if (*(int *)(iVar17 + 0x28) == 0) goto LAB_00170ea6;
  }
LAB_001709ce:
  func_0x00e899f0();
  iVar17 = extraout_r1;
LAB_001709d2:
  iVar17 = *(int *)(iVar17 + 0x54);
  if (iVar17 != 0) {
    func_0x00e97d5c(&uStack_38,0x14,iVar17);
    uVar16 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar16);
    iVar39 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_38,0x14,iVar17);
      iVar22 = (*(code *)*puStack_34)(uStack_38);
      if (iVar22 <= iVar39) break;
      func_0x00e97d5c(&uStack_38,0x1f,iVar17);
      iVar22 = (*(code *)*puStack_34)(uStack_38,iVar39);
      if (iVar22 == 0) goto LAB_00170ea6;
      func_0x00e97d5c(&uStack_38,0x14,iVar22);
      uVar16 = (*(code *)*puStack_34)(uStack_38);
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      (*(code *)*puStack_34)(uStack_38,uVar16);
      iVar27 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_38,0x14,iVar22);
        iVar28 = (*(code *)*puStack_34)(uStack_38);
        if (iVar28 <= iVar27) break;
        func_0x00e97d5c(&uStack_38,0x1f,iVar22);
        iVar28 = (*(code *)*puStack_34)(uStack_38,iVar27);
        if (iVar28 == 0) goto LAB_00170ea6;
        uVar16 = Armor::get_Level(iVar28,0);
        func_0x00e97d5c(&uStack_38,9,param_2);
        (*(code *)*puStack_34)(uStack_38,uVar16);
        iVar27 = iVar27 + 1;
      }
      iVar39 = iVar39 + 1;
    }
    iVar39 = *(int *)(param_1 + 8);
    iVar17 = 0;
    if (iVar39 != 0) {
      iVar17 = *(int *)(iVar39 + 0x4c);
    }
    if (iVar39 != 0 && iVar17 != 0) {
      uVar16 = System.Array::GetLength(iVar17,0,0);
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      (*(code *)*puStack_34)(uStack_38,uVar16);
      iVar39 = *(int *)(param_1 + 8);
      iVar17 = 0;
      if (iVar39 != 0) {
        iVar17 = *(int *)(iVar39 + 0x4c);
      }
      if (iVar39 != 0 && iVar17 != 0) {
        uVar16 = System.Array::GetLength(iVar17,1,0);
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        (*(code *)*puStack_34)(uStack_38,uVar16);
        iVar17 = *(int *)(param_1 + 8);
        if (iVar17 != 0) {
          iVar39 = 0;
LAB_00170b32:
          if (*(int *)(iVar17 + 0x4c) == 0) goto LAB_00170ea6;
          iVar17 = System.Array::GetLength(*(int *)(iVar17 + 0x4c),0,0);
          iVar22 = *(int *)(param_1 + 8);
          if (iVar39 < iVar17) {
            if (iVar22 != 0) goto code_r0x00170b50;
            goto LAB_00170eaa;
          }
          if (iVar22 != 0) {
            iVar17 = *(int *)(iVar22 + 0x60);
          }
          if (iVar22 == 0 || iVar17 == 0) goto LAB_00170ea6;
          uVar16 = System.Array::GetLength(iVar17,0,0);
          func_0x00e97d5c(&uStack_38,0xd,param_2);
          (*(code *)*puStack_34)(uStack_38,uVar16);
          iVar39 = *(int *)(param_1 + 8);
          iVar17 = 0;
          if (iVar39 != 0) {
            iVar17 = *(int *)(iVar39 + 0x60);
          }
          if (iVar39 == 0 || iVar17 == 0) goto LAB_00170ea6;
          uVar16 = System.Array::GetLength(iVar17,1,0);
          func_0x00e97d5c(&uStack_38,0xd,param_2);
          (*(code *)*puStack_34)(uStack_38,uVar16);
          if (*(int *)(param_1 + 8) == 0) goto LAB_00170ea6;
          piVar36 = *(int **)(*(int *)(param_1 + 8) + 0x60);
          if (piVar36 == (int *)0x0) goto LAB_00170eae;
          iVar17 = 0;
          while( true ) {
            iVar22 = 0;
            iVar39 = System.Array::GetLength(piVar36,0,0);
            if (iVar39 <= iVar17) break;
            for (; iVar39 = System.Array::GetLength(piVar36,1,0), iVar22 < iVar39;
                iVar22 = iVar22 + 1) {
              uVar4 = *(undefined1 *)
                       ((int)piVar36 +
                       (iVar17 * *(int *)(piVar36[2] + 8) + iVar22) * *(int *)(*piVar36 + 0x80) +
                       0x10);
              func_0x00e97d5c(&uStack_38,9,param_2);
              (*(code *)*puStack_34)(uStack_38,uVar4);
            }
            iVar17 = iVar17 + 1;
          }
          uVar16 = *(undefined4 *)(param_1 + 8);
          iVar17 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
          System.Object::_ctor(iVar17,0);
          *(undefined4 *)(iVar17 + 8) = uVar16;
          if (iVar17 != 0) {
            func_0x00e97d5c(&uStack_38,4,iVar17);
            (*(code *)*puStack_34)(uStack_38,param_2);
            if (*(int *)(param_1 + 8) == 0) goto LAB_00170ea6;
            uVar16 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x104);
            iVar17 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
            System.Object::_ctor(iVar17,0);
            *(undefined4 *)(iVar17 + 8) = uVar16;
            if (iVar17 != 0) {
              func_0x00e97d5c(&uStack_38,4,iVar17);
              (*(code *)*puStack_34)(uStack_38,param_2);
              iVar39 = *(int *)(param_1 + 8);
              iVar17 = 0;
              if (iVar39 != 0) {
                iVar17 = *(int *)(iVar39 + 0x8c);
              }
              if (iVar39 != 0 && iVar17 != 0) {
                uVar16 = *(undefined4 *)(iVar17 + 0xc);
                func_0x00e97d5c(&uStack_38,0xd,param_2);
                (*(code *)*puStack_34)(uStack_38,uVar16);
                iVar17 = *(int *)(param_1 + 8);
                if (iVar17 != 0) {
                  uVar47 = 0;
                  while (iVar39 = *(int *)(iVar17 + 0x8c), iVar39 != 0) {
                    if ((int)*(uint *)(iVar39 + 0xc) <= (int)uVar47) {
                      if (*(int *)(iVar17 + 0x90) != 0) {
                        uVar16 = *(undefined4 *)(*(int *)(iVar17 + 0x90) + 0xc);
                        func_0x00e97d5c(&uStack_38,0xd,param_2);
                        (*(code *)*puStack_34)(uStack_38,uVar16);
                        iVar17 = *(int *)(param_1 + 8);
                        if (iVar17 != 0) {
                          uVar47 = 0;
                          goto LAB_00170daa;
                        }
                      }
                      break;
                    }
                    if (*(uint *)(iVar39 + 0xc) <= uVar47) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uVar4 = *(undefined1 *)(iVar39 + uVar47 + 0x10);
                    func_0x00e97d5c(&uStack_38,9,param_2);
                    (*(code *)*puStack_34)(uStack_38,uVar4);
                    iVar17 = *(int *)(param_1 + 8);
                    uVar47 = uVar47 + 1;
                    if (iVar17 == 0) break;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_00170ea6;
code_r0x00170b50:
  iVar17 = 0;
  while( true ) {
    if (*(int *)(iVar22 + 0x4c) == 0) goto LAB_00170ea6;
    iVar22 = System.Array::GetLength(*(int *)(iVar22 + 0x4c),1,0);
    if (iVar22 <= iVar17) break;
    iVar22 = *(int *)(param_1 + 8);
    piVar36 = (int *)0x0;
    if (iVar22 != 0) {
      piVar36 = *(int **)(iVar22 + 0x4c);
    }
    if (iVar22 == 0 || piVar36 == (int *)0x0) goto LAB_00170ea6;
    uVar4 = *(undefined1 *)
             ((int)piVar36 +
             (iVar39 * *(int *)(piVar36[2] + 8) + iVar17) * *(int *)(*piVar36 + 0x80) + 0x10);
    func_0x00e97d5c(&uStack_38,9,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar4);
    iVar22 = *(int *)(param_1 + 8);
    iVar17 = iVar17 + 1;
    if (iVar22 == 0) goto LAB_00170eaa;
  }
  iVar17 = *(int *)(param_1 + 8);
  iVar39 = iVar39 + 1;
  if (iVar17 == 0) goto LAB_00170ea6;
  goto LAB_00170b32;
LAB_00170daa:
  iVar39 = *(int *)(iVar17 + 0x90);
  if (iVar39 == 0) goto LAB_00170ea6;
  if ((int)*(uint *)(iVar39 + 0xc) <= (int)uVar47) {
    if (*(int *)(iVar17 + 0x94) != 0) {
      uVar16 = *(undefined4 *)(*(int *)(iVar17 + 0x94) + 0xc);
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      (*(code *)*puStack_34)(uStack_38,uVar16);
      iVar17 = *(int *)(param_1 + 8);
      if (iVar17 != 0) {
        uVar47 = 0;
        goto LAB_00170e14;
      }
    }
    goto LAB_00170ea6;
  }
  if (*(uint *)(iVar39 + 0xc) <= uVar47) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar4 = *(undefined1 *)(iVar39 + uVar47 + 0x10);
  func_0x00e97d5c(&uStack_38,9,param_2);
  (*(code *)*puStack_34)(uStack_38,uVar4);
  iVar17 = *(int *)(param_1 + 8);
  uVar47 = uVar47 + 1;
  if (iVar17 == 0) goto LAB_00170ea6;
  goto LAB_00170daa;
  while( true ) {
    if ((int)*(uint *)(iVar39 + 0xc) <= (int)uVar47) {
      uStack_44 = *(undefined8 *)(iVar17 + 0x98);
      uStack_3c = *(undefined4 *)(iVar17 + 0xa0);
      uVar16 = System.DateTime::ToShortDateString(&uStack_44,0);
      func_0x00e97d5c(&uStack_38,0xf,param_2);
      (*(code *)*puStack_34)(uStack_38,uVar16);
      iVar39 = *(int *)(param_1 + 8);
      iVar17 = 0;
      if (iVar39 != 0) {
        iVar17 = *(int *)(iVar39 + 0xfc);
      }
      if (iVar39 != 0 && iVar17 != 0) {
        AchievementState::Save(iVar17,param_2,0);
        return;
      }
      break;
    }
    if (*(uint *)(iVar39 + 0xc) <= uVar47) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar4 = *(undefined1 *)(iVar39 + uVar47 + 0x10);
    func_0x00e97d5c(&uStack_38,9,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar4);
    iVar17 = *(int *)(param_1 + 8);
    uVar47 = uVar47 + 1;
    if (iVar17 == 0) break;
LAB_00170e14:
    iVar39 = *(int *)(iVar17 + 0x94);
    if (iVar39 == 0) break;
  }
LAB_00170ea6:
  func_0x00e899f0();
LAB_00170eaa:
  func_0x00e899f0();
LAB_00170eae:
  uVar53 = func_0x00e899f0();
  iVar39 = (int)((ulonglong)uVar53 >> 0x20);
  iVar17 = (int)uVar53;
  uStack_80 = unaff_d8;
  if (cRam0141d8f4 == '\0') {
    uVar16 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar16;
    uVar16 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar16;
    uVar16 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar16;
    uVar16 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar16;
    uVar16 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar16;
    uVar16 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar16;
    uVar16 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar16;
    cRam0141d8f4 = '\x01';
  }
  if (iVar39 != 0) {
    func_0x00e97d5c(&uStack_88,0xc,iVar39);
    uVar4 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,iVar39);
    uVar16 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,iVar39);
    uVar44 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar39);
    uVar18 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar39);
    uVar19 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar39);
    uVar20 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar39);
    uVar21 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,iVar39);
    iVar22 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar39);
    uVar23 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar39);
    uVar24 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar39);
    uVar25 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,iVar39);
    uVar5 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,iVar39);
    uVar6 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,iVar39);
    uVar7 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,iVar39);
    uVar8 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,iVar39);
    uVar26 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x14,iVar39);
    uVar53 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x12,iVar39);
    uVar13 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x12,iVar39);
    uVar14 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x12,iVar39);
    uVar15 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,iVar39);
    uVar9 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,iVar39);
    uVar10 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,iVar39);
    uVar11 = (*(code *)*puStack_84)(uStack_88);
    puVar2 = PTR_DAT_0127cb44;
    iVar27 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar27 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127ca38;
    uVar43 = *(undefined4 *)(*(int *)(iVar27 + 0x50) + 4);
    uVar46 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar46);
    iVar27 = func_0x00e860a0(uVar46,uVar43);
    if (iVar22 != 0) {
      uVar47 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,iVar39);
        uVar12 = (*(code *)*puStack_84)(uStack_88);
        if (iVar27 == 0) goto LAB_00171afc;
        if (*(uint *)(iVar27 + 0xc) <= uVar47) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar27 + 0x10 + uVar47) = uVar12;
        uVar47 = uVar47 + 1;
      } while ((int)uVar47 < iVar22);
    }
    iVar28 = *(int *)puVar2;
    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar28 = *(int *)puVar2;
    }
    uVar43 = *(undefined4 *)(*(int *)(iVar28 + 0x50) + 8);
    uVar46 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar46);
    iVar28 = func_0x00e860a0(uVar46,uVar43);
    func_0x00e97d5c(&uStack_88,0x13,iVar39);
    iVar29 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar29) {
      uVar47 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,iVar39);
        uVar12 = (*(code *)*puStack_84)(uStack_88);
        if (iVar28 == 0) goto LAB_00171afc;
        if (*(uint *)(iVar28 + 0xc) <= uVar47) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar28 + 0x10 + uVar47) = uVar12;
        uVar47 = uVar47 + 1;
      } while ((int)uVar47 < iVar29);
    }
    uVar43 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar43);
    iVar29 = func_0x00e860a0(uVar43,0x2f);
    func_0x00e97d5c(&uStack_88,0x13,iVar39);
    iVar30 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar30) {
      uVar47 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,iVar39);
        uVar12 = (*(code *)*puStack_84)(uStack_88);
        if (iVar29 == 0) goto LAB_00171afc;
        if (*(uint *)(iVar29 + 0xc) <= uVar47) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar29 + 0x10 + uVar47) = uVar12;
        uVar47 = uVar47 + 1;
      } while ((int)uVar47 < iVar30);
    }
    iVar30 = *(int *)puVar2;
    if (((*(byte *)(iVar30 + 0xad) & 1) != 0) && (*(int *)(iVar30 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar30 = *(int *)puVar2;
    }
    uVar49 = FixedToFP(CONCAT44(uVar18,uVar18),0,0,0,0x20);
    uVar50 = FixedToFP(CONCAT44(uVar19,uVar19),0,0,0,0x20);
    uVar19 = *(undefined4 *)puVar1;
    uVar18 = *(undefined4 *)(*(int *)(iVar30 + 0x50) + 0x34);
    fVar52 = (float)uVar49 / _UNK_0017152c;
    fVar51 = (float)uVar50 / _UNK_0017152c;
    func_0x00e87108(uVar19);
    iVar30 = func_0x00e860a0(uVar19,uVar18);
    uVar18 = *(undefined4 *)puVar1;
    uVar19 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
    func_0x00e87108(uVar18);
    iVar31 = func_0x00e860a0(uVar18,uVar19);
    uVar18 = *(undefined4 *)puVar1;
    uVar19 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
    func_0x00e87108(uVar18);
    iVar32 = func_0x00e860a0(uVar18,uVar19);
    uVar18 = *(undefined4 *)puVar1;
    uVar19 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
    func_0x00e87108(uVar18);
    iVar33 = func_0x00e860a0(uVar18,uVar19);
    uVar18 = *(undefined4 *)puVar1;
    uVar19 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x44);
    func_0x00e87108(uVar18);
    iVar34 = func_0x00e860a0(uVar18,uVar19);
    func_0x00e97d5c(&uStack_88,0x13,iVar39);
    (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar39);
    iVar35 = (*(code *)*puStack_84)(uStack_88);
    for (uVar47 = 0; (int)uVar47 < iVar35; uVar47 = uVar47 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,iVar39);
      uVar12 = (*(code *)*puStack_84)(uStack_88);
      if (iVar30 == 0) goto LAB_00171afc;
      if (*(uint *)(iVar30 + 0xc) <= uVar47) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar30 + 0x10 + uVar47) = uVar12;
    }
    func_0x00e97d5c(&uStack_88,0x13,iVar39);
    iVar35 = (*(code *)*puStack_84)(uStack_88);
    for (uVar47 = 0; (int)uVar47 < iVar35; uVar47 = uVar47 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,iVar39);
      uVar12 = (*(code *)*puStack_84)(uStack_88);
      if (iVar31 == 0) goto LAB_00171afc;
      if (*(uint *)(iVar31 + 0xc) <= uVar47) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar31 + 0x10 + uVar47) = uVar12;
    }
    func_0x00e97d5c(&uStack_88,0x13,iVar39);
    iVar35 = (*(code *)*puStack_84)(uStack_88);
    for (uVar47 = 0; (int)uVar47 < iVar35; uVar47 = uVar47 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,iVar39);
      uVar12 = (*(code *)*puStack_84)(uStack_88);
      if (iVar32 == 0) goto LAB_00171afc;
      if (*(uint *)(iVar32 + 0xc) <= uVar47) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar32 + 0x10 + uVar47) = uVar12;
    }
    func_0x00e97d5c(&uStack_88,0x13,iVar39);
    iVar35 = (*(code *)*puStack_84)(uStack_88);
    for (uVar47 = 0; (int)uVar47 < iVar35; uVar47 = uVar47 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,iVar39);
      uVar12 = (*(code *)*puStack_84)(uStack_88);
      if (iVar33 == 0) goto LAB_00171afc;
      if (*(uint *)(iVar33 + 0xc) <= uVar47) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar33 + 0x10 + uVar47) = uVar12;
    }
    func_0x00e97d5c(&uStack_88,0x13,iVar39);
    iVar35 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar35) {
      uVar47 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,iVar39);
        uVar12 = (*(code *)*puStack_84)(uStack_88);
        if (iVar34 == 0) goto LAB_00171afc;
        if (*(uint *)(iVar34 + 0xc) <= uVar47) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar34 + 0x10 + uVar47) = uVar12;
        uVar47 = uVar47 + 1;
      } while ((int)uVar47 < iVar35);
    }
    iVar35 = *(int *)puVar2;
    if (((*(byte *)(iVar35 + 0xad) & 1) != 0) && (*(int *)(iVar35 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar35 = *(int *)puVar2;
    }
    puVar3 = PTR_DAT_0127d124;
    uVar43 = *(undefined4 *)(*(int *)(iVar35 + 0x50) + 0x50);
    uVar19 = *(undefined4 *)(*(int *)(iVar35 + 0x50) + 0x54);
    uVar18 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar18);
    piVar36 = (int *)func_0x00e86138(uVar18,uVar43,uVar19);
    func_0x00e97d5c(&uStack_88,0x13,iVar39);
    iVar35 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar39);
    iVar37 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar35) {
      iVar48 = 0;
      do {
        if (0 < iVar37) {
          iVar45 = 0;
          do {
            func_0x00e97d5c(&uStack_88,0xd,iVar39);
            uVar12 = (*(code *)*puStack_84)(uStack_88);
            if (piVar36 == (int *)0x0) goto LAB_00171afc;
            iVar40 = iVar48 * *(int *)(piVar36[2] + 8) + iVar45;
            iVar45 = iVar45 + 1;
            *(undefined1 *)((int)piVar36 + iVar40 * *(int *)(*piVar36 + 0x80) + 0x10) = uVar12;
          } while (iVar45 < iVar37);
        }
        iVar48 = iVar48 + 1;
      } while (iVar48 < iVar35);
    }
    iVar35 = *(int *)puVar2;
    if (((*(byte *)(iVar35 + 0xad) & 1) != 0) && (*(int *)(iVar35 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar35 = *(int *)puVar2;
    }
    uVar18 = *(undefined4 *)puVar3;
    uVar12 = *(undefined1 *)(*(int *)(iVar35 + 0x50) + 0x75);
    func_0x00e87108(uVar18);
    piVar38 = (int *)func_0x00e86138(uVar18,uVar12,2);
    func_0x00e97d5c(&uStack_88,0x13,iVar39);
    iVar35 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar39);
    iVar37 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar35) {
      iVar48 = 0;
      do {
        if (0 < iVar37) {
          iVar45 = 0;
          do {
            func_0x00e97d5c(&uStack_88,0xd,iVar39);
            uVar12 = (*(code *)*puStack_84)(uStack_88);
            if (piVar38 == (int *)0x0) goto LAB_00171afc;
            iVar40 = iVar48 * *(int *)(piVar38[2] + 8) + iVar45;
            iVar45 = iVar45 + 1;
            *(undefined1 *)((int)piVar38 + iVar40 * *(int *)(*piVar38 + 0x80) + 0x10) = uVar12;
          } while (iVar45 < iVar37);
        }
        iVar48 = iVar48 + 1;
      } while (iVar48 < iVar35);
    }
    if (*(int *)(iVar17 + 8) != 0) {
      UserState::InitBattleStates();
      uVar18 = *(undefined4 *)(iVar17 + 8);
      iVar35 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
      System.Object::_ctor(iVar35,0);
      *(undefined4 *)(iVar35 + 8) = uVar18;
      if (iVar35 != 0) {
        func_0x00e97d5c(&uStack_88,5,iVar35);
        (*(code *)*puStack_84)(uStack_88,iVar39);
        if (*(int *)(iVar17 + 8) != 0) {
          uVar18 = *(undefined4 *)(*(int *)(iVar17 + 8) + 0x104);
          iVar35 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
          System.Object::_ctor(iVar35,0);
          *(undefined4 *)(iVar35 + 8) = uVar18;
          if (iVar35 != 0) {
            func_0x00e97d5c(&uStack_88,5,iVar35);
            (*(code *)*puStack_84)(uStack_88,iVar39);
            iVar35 = *(int *)puVar2;
            if (((*(byte *)(iVar35 + 0xad) & 1) != 0) && (*(int *)(iVar35 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar35 = *(int *)puVar2;
            }
            uVar19 = *(undefined4 *)puVar1;
            uVar18 = *(undefined4 *)(*(int *)(iVar35 + 0x50) + 0x6c);
            func_0x00e87108(uVar19);
            iVar35 = func_0x00e860a0(uVar19,uVar18);
            uVar18 = *(undefined4 *)puVar1;
            uVar19 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar18);
            iVar37 = func_0x00e860a0(uVar18,uVar19);
            uVar18 = *(undefined4 *)puVar1;
            uVar19 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar18);
            iVar48 = func_0x00e860a0(uVar18,uVar19);
            func_0x00e97d5c(&uStack_88,0x13,iVar39);
            iVar45 = (*(code *)*puStack_84)(uStack_88);
            for (uVar47 = 0; (int)uVar47 < iVar45; uVar47 = uVar47 + 1) {
              func_0x00e97d5c(&uStack_88,0xd,iVar39);
              uVar12 = (*(code *)*puStack_84)(uStack_88);
              if (iVar35 == 0) goto LAB_00171afc;
              if (*(uint *)(iVar35 + 0xc) <= uVar47) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar35 + 0x10 + uVar47) = uVar12;
            }
            func_0x00e97d5c(&uStack_88,0x13,iVar39);
            iVar45 = (*(code *)*puStack_84)(uStack_88);
            for (uVar47 = 0; (int)uVar47 < iVar45; uVar47 = uVar47 + 1) {
              func_0x00e97d5c(&uStack_88,0xd,iVar39);
              uVar12 = (*(code *)*puStack_84)(uStack_88);
              if (iVar37 == 0) goto LAB_00171afc;
              if (*(uint *)(iVar37 + 0xc) <= uVar47) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar37 + 0x10 + uVar47) = uVar12;
            }
            func_0x00e97d5c(&uStack_88,0x13,iVar39);
            iVar45 = (*(code *)*puStack_84)(uStack_88);
            for (uVar47 = 0; (int)uVar47 < iVar45; uVar47 = uVar47 + 1) {
              func_0x00e97d5c(&uStack_88,0xd,iVar39);
              uVar12 = (*(code *)*puStack_84)(uStack_88);
              if (iVar48 == 0) goto LAB_00171afc;
              if (*(uint *)(iVar48 + 0xc) <= uVar47) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar48 + 0x10 + uVar47) = uVar12;
            }
            func_0x00e97d5c(&uStack_88,0x16,iVar39);
            uVar18 = (*(code *)*puStack_84)(uStack_88);
            if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::Parse(&uStack_94,0,uVar18,0);
            iVar45 = *(int *)(iVar17 + 8);
            uVar18 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
            AchievementState::_ctor(uVar18,0);
            if (iVar45 != 0) {
              *(undefined4 *)(iVar45 + 0xfc) = uVar18;
              iVar40 = *(int *)(iVar17 + 8);
              iVar45 = 0;
              if (iVar40 != 0) {
                iVar45 = *(int *)(iVar40 + 0xfc);
              }
              if (iVar40 != 0 && iVar45 != 0) {
                AchievementState::Load(iVar45,iVar39,0);
                iVar39 = *(int *)(iVar17 + 8);
                if (iVar39 != 0) {
                  *(undefined1 *)(iVar39 + 0x80) = uVar4;
                  UserState::SetPlaySound(iVar39,uVar16);
                  if (*(int *)(iVar17 + 8) != 0) {
                    UserState::SetPlayMusic(*(int *)(iVar17 + 8),uVar44);
                    if (*(int *)(iVar17 + 8) != 0) {
                      UserState::SetSoundVolume(*(int *)(iVar17 + 8),fVar52);
                      if (*(int *)(iVar17 + 8) != 0) {
                        UserState::SetMusicVolume(*(int *)(iVar17 + 8),fVar51);
                        if (*(int *)(iVar17 + 8) != 0) {
                          UserState::SetMithril(*(int *)(iVar17 + 8),uVar20);
                          if (*(int *)(iVar17 + 8) != 0) {
                            UserState::SetCash(*(int *)(iVar17 + 8),uVar21);
                            iVar39 = *(int *)(iVar17 + 8);
                            if (iVar39 != 0) {
                              *(char *)(iVar39 + 0x34) = (char)iVar22;
                              *(undefined4 *)(iVar39 + 0xf8) = uVar23;
                              *(undefined4 *)(iVar39 + 0x40) = uVar24;
                              *(undefined4 *)(iVar39 + 0x44) = uVar25;
                              *(undefined1 *)(iVar39 + 0x50) = uVar5;
                              *(undefined8 *)(iVar39 + 0x78) = uVar53;
                              *(undefined1 *)(iVar39 + 0x51) = uVar6;
                              *(undefined1 *)(iVar39 + 0x52) = uVar7;
                              *(undefined1 *)(iVar39 + 0x70) = uVar8;
                              *(undefined4 *)(iVar39 + 0x100) = uVar26;
                              *(undefined2 *)(iVar39 + 0x72) = uVar13;
                              *(undefined2 *)(iVar39 + 0x74) = uVar14;
                              *(undefined2 *)(iVar39 + 0x82) = uVar15;
                              *(undefined1 *)(iVar39 + 0x88) = uVar9;
                              *(undefined1 *)(iVar39 + 0x89) = uVar10;
                              *(undefined1 *)(iVar39 + 0xa4) = uVar11;
                              UserState::SetBagPosition(iVar39,iVar27);
                              if (*(int *)(iVar17 + 8) != 0) {
                                UserState::SetAvatar(*(int *)(iVar17 + 8),iVar28);
                                if (*(int *)(iVar17 + 8) != 0) {
                                  UserState::InitWeapons(*(int *)(iVar17 + 8),iVar29);
                                  if (*(int *)(iVar17 + 8) != 0) {
                                    UserState::InitArmors
                                              (*(int *)(iVar17 + 8),iVar30,iVar31,iVar32,iVar33,
                                               iVar34);
                                    if (*(int *)(iVar17 + 8) != 0) {
                                      UserState::SetStageState(*(int *)(iVar17 + 8),piVar36);
                                      if (*(int *)(iVar17 + 8) != 0) {
                                        UserState::SetStorageInfo(*(int *)(iVar17 + 8),piVar38);
                                        if (*(int *)(iVar17 + 8) != 0) {
                                          UserState::SetSuccSoloBoss(*(int *)(iVar17 + 8),iVar35);
                                          if (*(int *)(iVar17 + 8) != 0) {
                                            UserState::SetSuccCoopBoss(*(int *)(iVar17 + 8),iVar37);
                                            if (*(int *)(iVar17 + 8) != 0) {
                                              UserState::SetSuccCoopBossGetMithril
                                                        (*(int *)(iVar17 + 8),iVar48);
                                              iVar22 = *(int *)(iVar17 + 8);
                                              iVar39 = 0;
                                              if (iVar22 != 0) {
                                                *(undefined4 *)(iVar22 + 0x98) = uStack_94;
                                                *(undefined4 *)(iVar22 + 0x9c) = uStack_90;
                                                *(undefined4 *)(iVar22 + 0xa0) = uStack_8c;
                                                iVar39 = *(int *)(iVar17 + 8);
                                              }
                                              if (iVar22 != 0 && iVar39 != 0) {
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
        }
      }
    }
  }
LAB_00171afc:
  uVar53 = func_0x00e899f0();
  System.Object::_ctor((int)uVar53,0);
  *(int *)((int)uVar53 + 8) = (int)((ulonglong)uVar53 >> 0x20);
  return;
}



// void Record210__LoadData (Record210_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x16ceb4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Record210::LoadData(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  int iVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int *piVar36;
  int iVar37;
  int *piVar38;
  int iVar39;
  undefined4 uVar40;
  uint uVar41;
  int iVar42;
  undefined4 uVar43;
  int iVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  float fVar47;
  float fVar48;
  undefined8 uVar49;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d8f4 == '\0') {
    uVar16 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar16;
    uVar16 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar16;
    uVar16 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar16;
    uVar16 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar16;
    uVar16 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar16;
    uVar16 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar16;
    uVar16 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar16;
    cRam0141d8f4 = '\x01';
  }
  if (param_2 != 0) {
    func_0x00e97d5c(&uStack_38,0xc,param_2);
    uVar4 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,param_2);
    uVar16 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,param_2);
    uVar17 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar18 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar19 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar20 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar21 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    iVar22 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar23 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar24 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar25 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar5 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar6 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar7 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar8 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar26 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x14,param_2);
    uVar49 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,param_2);
    uVar13 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,param_2);
    uVar14 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,param_2);
    uVar15 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,param_2);
    uVar9 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,param_2);
    uVar10 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,param_2);
    uVar11 = (*(code *)*puStack_34)(uStack_38);
    puVar2 = PTR_DAT_0127cb44;
    iVar27 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar27 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127ca38;
    uVar40 = *(undefined4 *)(*(int *)(iVar27 + 0x50) + 4);
    uVar43 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar43);
    iVar27 = func_0x00e860a0(uVar43,uVar40);
    if (iVar22 != 0) {
      uVar41 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar12 = (*(code *)*puStack_34)(uStack_38);
        if (iVar27 == 0) goto LAB_00171afc;
        if (*(uint *)(iVar27 + 0xc) <= uVar41) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar27 + 0x10 + uVar41) = uVar12;
        uVar41 = uVar41 + 1;
      } while ((int)uVar41 < iVar22);
    }
    iVar28 = *(int *)puVar2;
    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar28 = *(int *)puVar2;
    }
    uVar40 = *(undefined4 *)(*(int *)(iVar28 + 0x50) + 8);
    uVar43 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar43);
    iVar28 = func_0x00e860a0(uVar43,uVar40);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar29 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar29) {
      uVar41 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar12 = (*(code *)*puStack_34)(uStack_38);
        if (iVar28 == 0) goto LAB_00171afc;
        if (*(uint *)(iVar28 + 0xc) <= uVar41) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar28 + 0x10 + uVar41) = uVar12;
        uVar41 = uVar41 + 1;
      } while ((int)uVar41 < iVar29);
    }
    uVar40 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar40);
    iVar29 = func_0x00e860a0(uVar40,0x2f);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar30 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar30) {
      uVar41 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar12 = (*(code *)*puStack_34)(uStack_38);
        if (iVar29 == 0) goto LAB_00171afc;
        if (*(uint *)(iVar29 + 0xc) <= uVar41) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar29 + 0x10 + uVar41) = uVar12;
        uVar41 = uVar41 + 1;
      } while ((int)uVar41 < iVar30);
    }
    iVar30 = *(int *)puVar2;
    if (((*(byte *)(iVar30 + 0xad) & 1) != 0) && (*(int *)(iVar30 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar30 = *(int *)puVar2;
    }
    uVar45 = FixedToFP(CONCAT44(uVar18,uVar18),0,0,0,0x20);
    uVar46 = FixedToFP(CONCAT44(uVar19,uVar19),0,0,0,0x20);
    uVar19 = *(undefined4 *)puVar1;
    uVar18 = *(undefined4 *)(*(int *)(iVar30 + 0x50) + 0x34);
    fVar48 = (float)uVar45 / _UNK_0017152c;
    fVar47 = (float)uVar46 / _UNK_0017152c;
    func_0x00e87108(uVar19);
    iVar30 = func_0x00e860a0(uVar19,uVar18);
    uVar18 = *(undefined4 *)puVar1;
    uVar19 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
    func_0x00e87108(uVar18);
    iVar31 = func_0x00e860a0(uVar18,uVar19);
    uVar18 = *(undefined4 *)puVar1;
    uVar19 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
    func_0x00e87108(uVar18);
    iVar32 = func_0x00e860a0(uVar18,uVar19);
    uVar18 = *(undefined4 *)puVar1;
    uVar19 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
    func_0x00e87108(uVar18);
    iVar33 = func_0x00e860a0(uVar18,uVar19);
    uVar18 = *(undefined4 *)puVar1;
    uVar19 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x44);
    func_0x00e87108(uVar18);
    iVar34 = func_0x00e860a0(uVar18,uVar19);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar35 = (*(code *)*puStack_34)(uStack_38);
    for (uVar41 = 0; (int)uVar41 < iVar35; uVar41 = uVar41 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar12 = (*(code *)*puStack_34)(uStack_38);
      if (iVar30 == 0) goto LAB_00171afc;
      if (*(uint *)(iVar30 + 0xc) <= uVar41) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar30 + 0x10 + uVar41) = uVar12;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar35 = (*(code *)*puStack_34)(uStack_38);
    for (uVar41 = 0; (int)uVar41 < iVar35; uVar41 = uVar41 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar12 = (*(code *)*puStack_34)(uStack_38);
      if (iVar31 == 0) goto LAB_00171afc;
      if (*(uint *)(iVar31 + 0xc) <= uVar41) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar31 + 0x10 + uVar41) = uVar12;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar35 = (*(code *)*puStack_34)(uStack_38);
    for (uVar41 = 0; (int)uVar41 < iVar35; uVar41 = uVar41 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar12 = (*(code *)*puStack_34)(uStack_38);
      if (iVar32 == 0) goto LAB_00171afc;
      if (*(uint *)(iVar32 + 0xc) <= uVar41) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar32 + 0x10 + uVar41) = uVar12;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar35 = (*(code *)*puStack_34)(uStack_38);
    for (uVar41 = 0; (int)uVar41 < iVar35; uVar41 = uVar41 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar12 = (*(code *)*puStack_34)(uStack_38);
      if (iVar33 == 0) goto LAB_00171afc;
      if (*(uint *)(iVar33 + 0xc) <= uVar41) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar33 + 0x10 + uVar41) = uVar12;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar35 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar35) {
      uVar41 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar12 = (*(code *)*puStack_34)(uStack_38);
        if (iVar34 == 0) goto LAB_00171afc;
        if (*(uint *)(iVar34 + 0xc) <= uVar41) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar34 + 0x10 + uVar41) = uVar12;
        uVar41 = uVar41 + 1;
      } while ((int)uVar41 < iVar35);
    }
    iVar35 = *(int *)puVar2;
    if (((*(byte *)(iVar35 + 0xad) & 1) != 0) && (*(int *)(iVar35 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar35 = *(int *)puVar2;
    }
    puVar3 = PTR_DAT_0127d124;
    uVar40 = *(undefined4 *)(*(int *)(iVar35 + 0x50) + 0x50);
    uVar19 = *(undefined4 *)(*(int *)(iVar35 + 0x50) + 0x54);
    uVar18 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar18);
    piVar36 = (int *)func_0x00e86138(uVar18,uVar40,uVar19);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar35 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar37 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar35) {
      iVar44 = 0;
      do {
        if (0 < iVar37) {
          iVar42 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,param_2);
            uVar12 = (*(code *)*puStack_34)(uStack_38);
            if (piVar36 == (int *)0x0) goto LAB_00171afc;
            iVar39 = iVar44 * *(int *)(piVar36[2] + 8) + iVar42;
            iVar42 = iVar42 + 1;
            *(undefined1 *)((int)piVar36 + iVar39 * *(int *)(*piVar36 + 0x80) + 0x10) = uVar12;
          } while (iVar42 < iVar37);
        }
        iVar44 = iVar44 + 1;
      } while (iVar44 < iVar35);
    }
    iVar35 = *(int *)puVar2;
    if (((*(byte *)(iVar35 + 0xad) & 1) != 0) && (*(int *)(iVar35 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar35 = *(int *)puVar2;
    }
    uVar18 = *(undefined4 *)puVar3;
    uVar12 = *(undefined1 *)(*(int *)(iVar35 + 0x50) + 0x75);
    func_0x00e87108(uVar18);
    piVar38 = (int *)func_0x00e86138(uVar18,uVar12,2);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar35 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar37 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar35) {
      iVar44 = 0;
      do {
        if (0 < iVar37) {
          iVar42 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,param_2);
            uVar12 = (*(code *)*puStack_34)(uStack_38);
            if (piVar38 == (int *)0x0) goto LAB_00171afc;
            iVar39 = iVar44 * *(int *)(piVar38[2] + 8) + iVar42;
            iVar42 = iVar42 + 1;
            *(undefined1 *)((int)piVar38 + iVar39 * *(int *)(*piVar38 + 0x80) + 0x10) = uVar12;
          } while (iVar42 < iVar37);
        }
        iVar44 = iVar44 + 1;
      } while (iVar44 < iVar35);
    }
    if (*(int *)(param_1 + 8) != 0) {
      UserState::InitBattleStates();
      uVar18 = *(undefined4 *)(param_1 + 8);
      iVar35 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
      System.Object::_ctor(iVar35,0);
      *(undefined4 *)(iVar35 + 8) = uVar18;
      if (iVar35 != 0) {
        func_0x00e97d5c(&uStack_38,5,iVar35);
        (*(code *)*puStack_34)(uStack_38,param_2);
        if (*(int *)(param_1 + 8) != 0) {
          uVar18 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x104);
          iVar35 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
          System.Object::_ctor(iVar35,0);
          *(undefined4 *)(iVar35 + 8) = uVar18;
          if (iVar35 != 0) {
            func_0x00e97d5c(&uStack_38,5,iVar35);
            (*(code *)*puStack_34)(uStack_38,param_2);
            iVar35 = *(int *)puVar2;
            if (((*(byte *)(iVar35 + 0xad) & 1) != 0) && (*(int *)(iVar35 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar35 = *(int *)puVar2;
            }
            uVar19 = *(undefined4 *)puVar1;
            uVar18 = *(undefined4 *)(*(int *)(iVar35 + 0x50) + 0x6c);
            func_0x00e87108(uVar19);
            iVar35 = func_0x00e860a0(uVar19,uVar18);
            uVar18 = *(undefined4 *)puVar1;
            uVar19 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar18);
            iVar37 = func_0x00e860a0(uVar18,uVar19);
            uVar18 = *(undefined4 *)puVar1;
            uVar19 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar18);
            iVar44 = func_0x00e860a0(uVar18,uVar19);
            func_0x00e97d5c(&uStack_38,0x13,param_2);
            iVar42 = (*(code *)*puStack_34)(uStack_38);
            for (uVar41 = 0; (int)uVar41 < iVar42; uVar41 = uVar41 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,param_2);
              uVar12 = (*(code *)*puStack_34)(uStack_38);
              if (iVar35 == 0) goto LAB_00171afc;
              if (*(uint *)(iVar35 + 0xc) <= uVar41) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar35 + 0x10 + uVar41) = uVar12;
            }
            func_0x00e97d5c(&uStack_38,0x13,param_2);
            iVar42 = (*(code *)*puStack_34)(uStack_38);
            for (uVar41 = 0; (int)uVar41 < iVar42; uVar41 = uVar41 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,param_2);
              uVar12 = (*(code *)*puStack_34)(uStack_38);
              if (iVar37 == 0) goto LAB_00171afc;
              if (*(uint *)(iVar37 + 0xc) <= uVar41) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar37 + 0x10 + uVar41) = uVar12;
            }
            func_0x00e97d5c(&uStack_38,0x13,param_2);
            iVar42 = (*(code *)*puStack_34)(uStack_38);
            for (uVar41 = 0; (int)uVar41 < iVar42; uVar41 = uVar41 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,param_2);
              uVar12 = (*(code *)*puStack_34)(uStack_38);
              if (iVar44 == 0) goto LAB_00171afc;
              if (*(uint *)(iVar44 + 0xc) <= uVar41) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar44 + 0x10 + uVar41) = uVar12;
            }
            func_0x00e97d5c(&uStack_38,0x16,param_2);
            uVar18 = (*(code *)*puStack_34)(uStack_38);
            if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::Parse(&uStack_44,0,uVar18,0);
            iVar42 = *(int *)(param_1 + 8);
            uVar18 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
            AchievementState::_ctor(uVar18,0);
            if (iVar42 != 0) {
              *(undefined4 *)(iVar42 + 0xfc) = uVar18;
              iVar39 = *(int *)(param_1 + 8);
              iVar42 = 0;
              if (iVar39 != 0) {
                iVar42 = *(int *)(iVar39 + 0xfc);
              }
              if (iVar39 != 0 && iVar42 != 0) {
                AchievementState::Load(iVar42,param_2,0);
                iVar42 = *(int *)(param_1 + 8);
                if (iVar42 != 0) {
                  *(undefined1 *)(iVar42 + 0x80) = uVar4;
                  UserState::SetPlaySound(iVar42,uVar16);
                  if (*(int *)(param_1 + 8) != 0) {
                    UserState::SetPlayMusic(*(int *)(param_1 + 8),uVar17);
                    if (*(int *)(param_1 + 8) != 0) {
                      UserState::SetSoundVolume(*(int *)(param_1 + 8),fVar48);
                      if (*(int *)(param_1 + 8) != 0) {
                        UserState::SetMusicVolume(*(int *)(param_1 + 8),fVar47);
                        if (*(int *)(param_1 + 8) != 0) {
                          UserState::SetMithril(*(int *)(param_1 + 8),uVar20);
                          if (*(int *)(param_1 + 8) != 0) {
                            UserState::SetCash(*(int *)(param_1 + 8),uVar21);
                            iVar42 = *(int *)(param_1 + 8);
                            if (iVar42 != 0) {
                              *(char *)(iVar42 + 0x34) = (char)iVar22;
                              *(undefined4 *)(iVar42 + 0xf8) = uVar23;
                              *(undefined4 *)(iVar42 + 0x40) = uVar24;
                              *(undefined4 *)(iVar42 + 0x44) = uVar25;
                              *(undefined1 *)(iVar42 + 0x50) = uVar5;
                              *(undefined8 *)(iVar42 + 0x78) = uVar49;
                              *(undefined1 *)(iVar42 + 0x51) = uVar6;
                              *(undefined1 *)(iVar42 + 0x52) = uVar7;
                              *(undefined1 *)(iVar42 + 0x70) = uVar8;
                              *(undefined4 *)(iVar42 + 0x100) = uVar26;
                              *(undefined2 *)(iVar42 + 0x72) = uVar13;
                              *(undefined2 *)(iVar42 + 0x74) = uVar14;
                              *(undefined2 *)(iVar42 + 0x82) = uVar15;
                              *(undefined1 *)(iVar42 + 0x88) = uVar9;
                              *(undefined1 *)(iVar42 + 0x89) = uVar10;
                              *(undefined1 *)(iVar42 + 0xa4) = uVar11;
                              UserState::SetBagPosition(iVar42,iVar27);
                              if (*(int *)(param_1 + 8) != 0) {
                                UserState::SetAvatar(*(int *)(param_1 + 8),iVar28);
                                if (*(int *)(param_1 + 8) != 0) {
                                  UserState::InitWeapons(*(int *)(param_1 + 8),iVar29);
                                  if (*(int *)(param_1 + 8) != 0) {
                                    UserState::InitArmors
                                              (*(int *)(param_1 + 8),iVar30,iVar31,iVar32,iVar33,
                                               iVar34);
                                    if (*(int *)(param_1 + 8) != 0) {
                                      UserState::SetStageState(*(int *)(param_1 + 8),piVar36);
                                      if (*(int *)(param_1 + 8) != 0) {
                                        UserState::SetStorageInfo(*(int *)(param_1 + 8),piVar38);
                                        if (*(int *)(param_1 + 8) != 0) {
                                          UserState::SetSuccSoloBoss(*(int *)(param_1 + 8),iVar35);
                                          if (*(int *)(param_1 + 8) != 0) {
                                            UserState::SetSuccCoopBoss(*(int *)(param_1 + 8),iVar37)
                                            ;
                                            if (*(int *)(param_1 + 8) != 0) {
                                              UserState::SetSuccCoopBossGetMithril
                                                        (*(int *)(param_1 + 8),iVar44);
                                              iVar27 = *(int *)(param_1 + 8);
                                              iVar22 = 0;
                                              if (iVar27 != 0) {
                                                *(undefined4 *)(iVar27 + 0x98) = uStack_44;
                                                *(undefined4 *)(iVar27 + 0x9c) = uStack_40;
                                                *(undefined4 *)(iVar27 + 0xa0) = uStack_3c;
                                                iVar22 = *(int *)(param_1 + 8);
                                              }
                                              if (iVar27 != 0 && iVar22 != 0) {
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
        }
      }
    }
  }
LAB_00171afc:
  uVar49 = func_0x00e899f0();
  System.Object::_ctor((int)uVar49,0);
  *(int *)((int)uVar49 + 8) = (int)((ulonglong)uVar49 >> 0x20);
  return;
}



