// Record123 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Record123___ctor (Record123_o* __this, UserState_o* user, const MethodInfo* method);
// RVA 0x1696e4

void Record123::_ctor(int param_1,undefined4 param_2)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// void Record123___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1696f8

void Record123::_cctor(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if (cRam0141d8d4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x294);
    *(undefined4 *)PTR_DAT_0127e370 = uVar2;
    uVar2 = func_0x00e8f1d0(900);
    *(undefined4 *)PTR_DAT_0127e61c = uVar2;
    uVar2 = func_0x00e8f1d0(0x385);
    *(undefined4 *)PTR_DAT_0127e620 = uVar2;
    cRam0141d8d4 = '\x01';
  }
  puVar1 = PTR_DAT_0127e370;
  **(undefined4 **)(*(int *)PTR_DAT_0127e370 + 0x50) = *(undefined4 *)PTR_DAT_0127e61c;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4) = *(undefined4 *)PTR_DAT_0127e620;
  return;
}



// void Record123__SaveData (Record123_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x169788

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Record123::SaveData(int param_1,int param_2)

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
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined4 uVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int iVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int *piVar35;
  int iVar36;
  int *piVar37;
  int iVar38;
  int extraout_r1;
  int iVar39;
  short sVar40;
  uint uVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  int iVar45;
  uint uVar46;
  int iVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  float fVar50;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar51;
  undefined8 uVar52;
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
  
  if (cRam0141d8d8 == '\0') {
    uVar15 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar15;
    uVar15 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar15;
    cRam0141d8d8 = '\x01';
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
          uVar43 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          uVar15 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x6c);
          func_0x00e97d5c(&uStack_38,0xd,param_2);
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_0016dbbc);
          uVar52 = FloatVectorMult(CONCAT44(uVar43,uVar15),unaff_d8,2,0x20);
          uVar52 = FPToFixed(uVar52,0,0,3,0x20);
          (*(code *)*puStack_34)(uStack_38,(int)uVar52);
          if (*(int *)(param_1 + 8) != 0) {
            uVar15 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x68);
            func_0x00e97d5c(&uStack_38,0xd,param_2);
            uVar52 = FloatVectorMult(CONCAT44(uVar43,uVar15),unaff_d8,2,0x20);
            uVar52 = FPToFixed(uVar52,0,0,3,0x20);
            (*(code *)*puStack_34)(uStack_38,(int)uVar52);
            if (*(int *)(param_1 + 8) != 0) {
              uVar15 = UserState::GetMithril();
              func_0x00e97d5c(&uStack_38,0xd,param_2);
              (*(code *)*puStack_34)(uStack_38,uVar15);
              if (*(int *)(param_1 + 8) != 0) {
                uVar15 = UserState::GetCash();
                func_0x00e97d5c(&uStack_38,0xd,param_2);
                (*(code *)*puStack_34)(uStack_38,uVar15);
                if (*(int *)(param_1 + 8) != 0) {
                  uVar46 = (uint)*(byte *)(*(int *)(param_1 + 8) + 0x34);
                  func_0x00e97d5c(&uStack_38,9,param_2);
                  (*(code *)*puStack_34)(uStack_38,uVar46);
                  if (*(int *)(param_1 + 8) != 0) {
                    uVar15 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xf8);
                    func_0x00e97d5c(&uStack_38,0xd,param_2);
                    (*(code *)*puStack_34)(uStack_38,uVar15);
                    if (*(int *)(param_1 + 8) != 0) {
                      uVar15 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x40);
                      func_0x00e97d5c(&uStack_38,0xd,param_2);
                      (*(code *)*puStack_34)(uStack_38,uVar15);
                      if (*(int *)(param_1 + 8) != 0) {
                        uVar15 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x44);
                        func_0x00e97d5c(&uStack_38,0xd,param_2);
                        (*(code *)*puStack_34)(uStack_38,uVar15);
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
                                  iVar16 = *(int *)(param_1 + 8);
                                  if (iVar16 != 0) {
                                    uVar15 = *(undefined4 *)(iVar16 + 0x78);
                                    uVar43 = *(undefined4 *)(iVar16 + 0x7c);
                                    func_0x00e97d5c(&uStack_38,0xe,param_2);
                                    (*(code *)*puStack_34)(uStack_38,uVar15,uVar43);
                                    iVar16 = *(int *)(param_1 + 8);
                                    if (iVar16 != 0) {
                                      sVar40 = *(short *)(iVar16 + 0x72);
                                      if (2 < sVar40) {
                                        sVar40 = 2;
                                        *(undefined2 *)(iVar16 + 0x72) = 2;
                                      }
                                      func_0x00e97d5c(&uStack_38,0xc,param_2);
                                      (*(code *)*puStack_34)(uStack_38,(int)sVar40);
                                      if (*(int *)(param_1 + 8) != 0) {
                                        sVar40 = *(short *)(*(int *)(param_1 + 8) + 0x74);
                                        func_0x00e97d5c(&uStack_38,0xc,param_2);
                                        (*(code *)*puStack_34)(uStack_38,(int)sVar40);
                                        if (*(int *)(param_1 + 8) != 0) {
                                          sVar40 = *(short *)(*(int *)(param_1 + 8) + 0x82);
                                          func_0x00e97d5c(&uStack_38,0xc,param_2);
                                          (*(code *)*puStack_34)(uStack_38,(int)sVar40);
                                          if (*(int *)(param_1 + 8) != 0) {
                                            uVar4 = *(undefined1 *)(*(int *)(param_1 + 8) + 0x88);
                                            func_0x00e97d5c(&uStack_38,8,param_2);
                                            (*(code *)*puStack_34)(uStack_38,uVar4);
                                            if (*(int *)(param_1 + 8) != 0) {
                                              uVar4 = *(undefined1 *)(*(int *)(param_1 + 8) + 0x89);
                                              func_0x00e97d5c(&uStack_38,8,param_2);
                                              (*(code *)*puStack_34)(uStack_38,uVar4);
                                              iVar16 = *(int *)(param_1 + 8);
                                              if (iVar16 != 0) {
                                                uVar41 = 0;
                                                do {
                                                  if ((int)uVar46 <= (int)uVar41) {
                                                    if (*(int *)(iVar16 + 0x24) != 0) {
                                                      uVar15 = *(undefined4 *)
                                                                (*(int *)(iVar16 + 0x24) + 0xc);
                                                      func_0x00e97d5c(&uStack_38,0xd,param_2);
                                                      (*(code *)*puStack_34)(uStack_38,uVar15);
                                                      iVar16 = *(int *)(param_1 + 8);
                                                      if (iVar16 != 0) {
                                                        uVar46 = 0;
                                                        goto LAB_0016db7c;
                                                      }
                                                    }
                                                    break;
                                                  }
                                                  iVar16 = *(int *)(iVar16 + 0x30);
                                                  if (iVar16 == 0) break;
                                                  if (*(uint *)(iVar16 + 0xc) <= uVar41) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  uVar4 = *(undefined1 *)
                                                           (iVar16 + uVar41 * 4 + 0x10);
                                                  func_0x00e97d5c(&uStack_38,9,param_2);
                                                  (*(code *)*puStack_34)(uStack_38,uVar4);
                                                  iVar16 = *(int *)(param_1 + 8);
                                                  uVar41 = uVar41 + 1;
                                                } while (iVar16 != 0);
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
  goto LAB_0016e13e;
  while( true ) {
    if ((int)*(uint *)(iVar38 + 0xc) <= (int)uVar46) {
      if (*(int *)(iVar16 + 0x28) != 0) {
        func_0x00e97d5c(&uStack_38,0x14);
        uVar15 = (*(code *)*puStack_34)(uStack_38);
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        (*(code *)*puStack_34)(uStack_38,uVar15);
        iVar16 = *(int *)(param_1 + 8);
        if (iVar16 == 0) goto LAB_0016dc66;
        iVar38 = 0;
        goto LAB_0016dbfa;
      }
      break;
    }
    if (*(uint *)(iVar38 + 0xc) <= uVar46) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar4 = *(undefined1 *)(iVar38 + uVar46 * 4 + 0x10);
    func_0x00e97d5c(&uStack_38,9,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar4);
    iVar16 = *(int *)(param_1 + 8);
    uVar46 = uVar46 + 1;
    if (iVar16 == 0) break;
LAB_0016db7c:
    iVar38 = *(int *)(iVar16 + 0x24);
    if (iVar38 == 0) break;
  }
  goto LAB_0016e13e;
  while( true ) {
    func_0x00e97d5c(&uStack_38,0x14);
    iVar21 = (*(code *)*puStack_34)(uStack_38);
    iVar16 = *(int *)(param_1 + 8);
    if (iVar16 == 0) goto LAB_0016e13e;
    if (iVar21 <= iVar38) goto LAB_0016dc6a;
    if (*(int *)(iVar16 + 0x28) == 0) goto LAB_0016e13e;
    func_0x00e97d5c(&uStack_38,0x1f);
    iVar16 = (*(code *)*puStack_34)(uStack_38,iVar38);
    if (iVar16 == 0) goto LAB_0016e13e;
    uVar15 = Weapon::get_Level(iVar16,0);
    func_0x00e97d5c(&uStack_38,9,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar15);
    iVar16 = *(int *)(param_1 + 8);
    iVar38 = iVar38 + 1;
    if (iVar16 == 0) break;
LAB_0016dbfa:
    if (*(int *)(iVar16 + 0x28) == 0) goto LAB_0016e13e;
  }
LAB_0016dc66:
  func_0x00e899f0();
  iVar16 = extraout_r1;
LAB_0016dc6a:
  iVar16 = *(int *)(iVar16 + 0x54);
  if (iVar16 != 0) {
    func_0x00e97d5c(&uStack_38,0x14,iVar16);
    uVar15 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar15);
    iVar38 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_38,0x14,iVar16);
      iVar21 = (*(code *)*puStack_34)(uStack_38);
      if (iVar21 <= iVar38) break;
      func_0x00e97d5c(&uStack_38,0x1f,iVar16);
      iVar21 = (*(code *)*puStack_34)(uStack_38,iVar38);
      if (iVar21 == 0) goto LAB_0016e13e;
      func_0x00e97d5c(&uStack_38,0x14,iVar21);
      uVar15 = (*(code *)*puStack_34)(uStack_38);
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      (*(code *)*puStack_34)(uStack_38,uVar15);
      iVar26 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_38,0x14,iVar21);
        iVar27 = (*(code *)*puStack_34)(uStack_38);
        if (iVar27 <= iVar26) break;
        func_0x00e97d5c(&uStack_38,0x1f,iVar21);
        iVar27 = (*(code *)*puStack_34)(uStack_38,iVar26);
        if (iVar27 == 0) goto LAB_0016e13e;
        uVar15 = Armor::get_Level(iVar27,0);
        func_0x00e97d5c(&uStack_38,9,param_2);
        (*(code *)*puStack_34)(uStack_38,uVar15);
        iVar26 = iVar26 + 1;
      }
      iVar38 = iVar38 + 1;
    }
    iVar38 = *(int *)(param_1 + 8);
    iVar16 = 0;
    if (iVar38 != 0) {
      iVar16 = *(int *)(iVar38 + 0x4c);
    }
    if (iVar38 != 0 && iVar16 != 0) {
      uVar15 = System.Array::GetLength(iVar16,0,0);
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      (*(code *)*puStack_34)(uStack_38,uVar15);
      iVar38 = *(int *)(param_1 + 8);
      iVar16 = 0;
      if (iVar38 != 0) {
        iVar16 = *(int *)(iVar38 + 0x4c);
      }
      if (iVar38 != 0 && iVar16 != 0) {
        uVar15 = System.Array::GetLength(iVar16,1,0);
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        (*(code *)*puStack_34)(uStack_38,uVar15);
        iVar16 = *(int *)(param_1 + 8);
        if (iVar16 != 0) {
          iVar38 = 0;
LAB_0016ddca:
          if (*(int *)(iVar16 + 0x4c) == 0) goto LAB_0016e13e;
          iVar16 = System.Array::GetLength(*(int *)(iVar16 + 0x4c),0,0);
          iVar21 = *(int *)(param_1 + 8);
          if (iVar38 < iVar16) {
            if (iVar21 != 0) goto code_r0x0016dde8;
            goto LAB_0016e142;
          }
          if (iVar21 != 0) {
            iVar16 = *(int *)(iVar21 + 0x60);
          }
          if (iVar21 == 0 || iVar16 == 0) goto LAB_0016e13e;
          uVar15 = System.Array::GetLength(iVar16,0,0);
          func_0x00e97d5c(&uStack_38,0xd,param_2);
          (*(code *)*puStack_34)(uStack_38,uVar15);
          iVar38 = *(int *)(param_1 + 8);
          iVar16 = 0;
          if (iVar38 != 0) {
            iVar16 = *(int *)(iVar38 + 0x60);
          }
          if (iVar38 == 0 || iVar16 == 0) goto LAB_0016e13e;
          uVar15 = System.Array::GetLength(iVar16,1,0);
          func_0x00e97d5c(&uStack_38,0xd,param_2);
          (*(code *)*puStack_34)(uStack_38,uVar15);
          if (*(int *)(param_1 + 8) == 0) goto LAB_0016e13e;
          piVar35 = *(int **)(*(int *)(param_1 + 8) + 0x60);
          if (piVar35 == (int *)0x0) goto LAB_0016e146;
          iVar16 = 0;
          while( true ) {
            iVar21 = 0;
            iVar38 = System.Array::GetLength(piVar35,0,0);
            if (iVar38 <= iVar16) break;
            for (; iVar38 = System.Array::GetLength(piVar35,1,0), iVar21 < iVar38;
                iVar21 = iVar21 + 1) {
              uVar4 = *(undefined1 *)
                       ((int)piVar35 +
                       (iVar16 * *(int *)(piVar35[2] + 8) + iVar21) * *(int *)(*piVar35 + 0x80) +
                       0x10);
              func_0x00e97d5c(&uStack_38,9,param_2);
              (*(code *)*puStack_34)(uStack_38,uVar4);
            }
            iVar16 = iVar16 + 1;
          }
          uVar15 = *(undefined4 *)(param_1 + 8);
          iVar16 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
          System.Object::_ctor(iVar16,0);
          *(undefined4 *)(iVar16 + 8) = uVar15;
          if (iVar16 != 0) {
            func_0x00e97d5c(&uStack_38,4,iVar16);
            (*(code *)*puStack_34)(uStack_38,param_2);
            if (*(int *)(param_1 + 8) == 0) goto LAB_0016e13e;
            uVar15 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x104);
            iVar16 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
            System.Object::_ctor(iVar16,0);
            *(undefined4 *)(iVar16 + 8) = uVar15;
            if (iVar16 != 0) {
              func_0x00e97d5c(&uStack_38,4,iVar16);
              (*(code *)*puStack_34)(uStack_38,param_2);
              iVar38 = *(int *)(param_1 + 8);
              iVar16 = 0;
              if (iVar38 != 0) {
                iVar16 = *(int *)(iVar38 + 0x8c);
              }
              if (iVar38 != 0 && iVar16 != 0) {
                uVar15 = *(undefined4 *)(iVar16 + 0xc);
                func_0x00e97d5c(&uStack_38,0xd,param_2);
                (*(code *)*puStack_34)(uStack_38,uVar15);
                iVar16 = *(int *)(param_1 + 8);
                if (iVar16 != 0) {
                  uVar46 = 0;
                  while (iVar38 = *(int *)(iVar16 + 0x8c), iVar38 != 0) {
                    if ((int)*(uint *)(iVar38 + 0xc) <= (int)uVar46) {
                      if (*(int *)(iVar16 + 0x90) != 0) {
                        uVar15 = *(undefined4 *)(*(int *)(iVar16 + 0x90) + 0xc);
                        func_0x00e97d5c(&uStack_38,0xd,param_2);
                        (*(code *)*puStack_34)(uStack_38,uVar15);
                        iVar16 = *(int *)(param_1 + 8);
                        if (iVar16 != 0) {
                          uVar46 = 0;
                          goto LAB_0016e042;
                        }
                      }
                      break;
                    }
                    if (*(uint *)(iVar38 + 0xc) <= uVar46) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uVar4 = *(undefined1 *)(iVar38 + uVar46 + 0x10);
                    func_0x00e97d5c(&uStack_38,9,param_2);
                    (*(code *)*puStack_34)(uStack_38,uVar4);
                    iVar16 = *(int *)(param_1 + 8);
                    uVar46 = uVar46 + 1;
                    if (iVar16 == 0) break;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_0016e13e;
code_r0x0016dde8:
  iVar16 = 0;
  while( true ) {
    if (*(int *)(iVar21 + 0x4c) == 0) goto LAB_0016e13e;
    iVar21 = System.Array::GetLength(*(int *)(iVar21 + 0x4c),1,0);
    if (iVar21 <= iVar16) break;
    iVar21 = *(int *)(param_1 + 8);
    piVar35 = (int *)0x0;
    if (iVar21 != 0) {
      piVar35 = *(int **)(iVar21 + 0x4c);
    }
    if (iVar21 == 0 || piVar35 == (int *)0x0) goto LAB_0016e13e;
    uVar4 = *(undefined1 *)
             ((int)piVar35 +
             (iVar38 * *(int *)(piVar35[2] + 8) + iVar16) * *(int *)(*piVar35 + 0x80) + 0x10);
    func_0x00e97d5c(&uStack_38,9,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar4);
    iVar21 = *(int *)(param_1 + 8);
    iVar16 = iVar16 + 1;
    if (iVar21 == 0) goto LAB_0016e142;
  }
  iVar16 = *(int *)(param_1 + 8);
  iVar38 = iVar38 + 1;
  if (iVar16 == 0) goto LAB_0016e13e;
  goto LAB_0016ddca;
LAB_0016e042:
  iVar38 = *(int *)(iVar16 + 0x90);
  if (iVar38 == 0) goto LAB_0016e13e;
  if ((int)*(uint *)(iVar38 + 0xc) <= (int)uVar46) {
    if (*(int *)(iVar16 + 0x94) != 0) {
      uVar15 = *(undefined4 *)(*(int *)(iVar16 + 0x94) + 0xc);
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      (*(code *)*puStack_34)(uStack_38,uVar15);
      iVar16 = *(int *)(param_1 + 8);
      if (iVar16 != 0) {
        uVar46 = 0;
        goto LAB_0016e0ac;
      }
    }
    goto LAB_0016e13e;
  }
  if (*(uint *)(iVar38 + 0xc) <= uVar46) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar4 = *(undefined1 *)(iVar38 + uVar46 + 0x10);
  func_0x00e97d5c(&uStack_38,9,param_2);
  (*(code *)*puStack_34)(uStack_38,uVar4);
  iVar16 = *(int *)(param_1 + 8);
  uVar46 = uVar46 + 1;
  if (iVar16 == 0) goto LAB_0016e13e;
  goto LAB_0016e042;
  while( true ) {
    if ((int)*(uint *)(iVar38 + 0xc) <= (int)uVar46) {
      uStack_44 = *(undefined8 *)(iVar16 + 0x98);
      uStack_3c = *(undefined4 *)(iVar16 + 0xa0);
      uVar15 = System.DateTime::ToShortDateString(&uStack_44,0);
      func_0x00e97d5c(&uStack_38,0xf,param_2);
      (*(code *)*puStack_34)(uStack_38,uVar15);
      iVar38 = *(int *)(param_1 + 8);
      iVar16 = 0;
      if (iVar38 != 0) {
        iVar16 = *(int *)(iVar38 + 0xfc);
      }
      if (iVar38 != 0 && iVar16 != 0) {
        AchievementState::Save(iVar16,param_2,0);
        return;
      }
      break;
    }
    if (*(uint *)(iVar38 + 0xc) <= uVar46) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar4 = *(undefined1 *)(iVar38 + uVar46 + 0x10);
    func_0x00e97d5c(&uStack_38,9,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar4);
    iVar16 = *(int *)(param_1 + 8);
    uVar46 = uVar46 + 1;
    if (iVar16 == 0) break;
LAB_0016e0ac:
    iVar38 = *(int *)(iVar16 + 0x94);
    if (iVar38 == 0) break;
  }
LAB_0016e13e:
  func_0x00e899f0();
LAB_0016e142:
  func_0x00e899f0();
LAB_0016e146:
  uVar52 = func_0x00e899f0();
  iVar38 = (int)((ulonglong)uVar52 >> 0x20);
  iVar16 = (int)uVar52;
  uStack_80 = unaff_d8;
  if (cRam0141d8dc == '\0') {
    uVar15 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar15;
    uVar15 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar15;
    uVar15 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar15;
    uVar15 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar15;
    uVar15 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar15;
    uVar15 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar15;
    uVar15 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar15;
    cRam0141d8dc = '\x01';
  }
  if (iVar38 != 0) {
    func_0x00e97d5c(&uStack_88,0xc,iVar38);
    uVar4 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,iVar38);
    uVar15 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,iVar38);
    uVar43 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar38);
    uVar17 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar38);
    uVar18 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar38);
    uVar19 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar38);
    uVar20 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,iVar38);
    iVar21 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar38);
    uVar22 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar38);
    uVar23 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar38);
    uVar24 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,iVar38);
    uVar5 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,iVar38);
    uVar6 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,iVar38);
    uVar7 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,iVar38);
    uVar8 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,iVar38);
    uVar25 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x14,iVar38);
    uVar52 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x12,iVar38);
    uVar12 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x12,iVar38);
    uVar13 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x12,iVar38);
    uVar14 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,iVar38);
    uVar9 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,iVar38);
    uVar10 = (*(code *)*puStack_84)(uStack_88);
    puVar2 = PTR_DAT_0127cb44;
    iVar26 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar26 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127ca38;
    uVar42 = *(undefined4 *)(*(int *)(iVar26 + 0x50) + 4);
    uVar44 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar44);
    iVar26 = func_0x00e860a0(uVar44,uVar42);
    if (iVar21 != 0) {
      uVar46 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,iVar38);
        uVar11 = (*(code *)*puStack_84)(uStack_88);
        if (iVar26 == 0) goto LAB_0016ed92;
        if (*(uint *)(iVar26 + 0xc) <= uVar46) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar26 + 0x10 + uVar46) = uVar11;
        uVar46 = uVar46 + 1;
      } while ((int)uVar46 < iVar21);
    }
    iVar27 = *(int *)puVar2;
    if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar27 = *(int *)puVar2;
    }
    uVar42 = *(undefined4 *)(*(int *)(iVar27 + 0x50) + 8);
    uVar44 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar44);
    iVar27 = func_0x00e860a0(uVar44,uVar42);
    func_0x00e97d5c(&uStack_88,0x13,iVar38);
    iVar28 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar28) {
      uVar46 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,iVar38);
        uVar11 = (*(code *)*puStack_84)(uStack_88);
        if (iVar27 == 0) goto LAB_0016ed92;
        if (*(uint *)(iVar27 + 0xc) <= uVar46) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar27 + 0x10 + uVar46) = uVar11;
        uVar46 = uVar46 + 1;
      } while ((int)uVar46 < iVar28);
    }
    uVar42 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar42);
    iVar28 = func_0x00e860a0(uVar42,0x2f);
    func_0x00e97d5c(&uStack_88,0x13,iVar38);
    iVar29 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar29) {
      uVar46 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,iVar38);
        uVar11 = (*(code *)*puStack_84)(uStack_88);
        if (iVar28 == 0) goto LAB_0016ed92;
        if (*(uint *)(iVar28 + 0xc) <= uVar46) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar28 + 0x10 + uVar46) = uVar11;
        uVar46 = uVar46 + 1;
      } while ((int)uVar46 < iVar29);
    }
    iVar29 = *(int *)puVar2;
    if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar29 = *(int *)puVar2;
    }
    uVar48 = FixedToFP(CONCAT44(uVar17,uVar17),0,0,0,0x20);
    uVar49 = FixedToFP(CONCAT44(uVar18,uVar18),0,0,0,0x20);
    uVar18 = *(undefined4 *)puVar1;
    uVar17 = *(undefined4 *)(*(int *)(iVar29 + 0x50) + 0x34);
    fVar51 = (float)uVar48 / _UNK_0016e818;
    fVar50 = (float)uVar49 / _UNK_0016e818;
    func_0x00e87108(uVar18);
    iVar29 = func_0x00e860a0(uVar18,uVar17);
    uVar17 = *(undefined4 *)puVar1;
    uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
    func_0x00e87108(uVar17);
    iVar30 = func_0x00e860a0(uVar17,uVar18);
    uVar17 = *(undefined4 *)puVar1;
    uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
    func_0x00e87108(uVar17);
    iVar31 = func_0x00e860a0(uVar17,uVar18);
    uVar17 = *(undefined4 *)puVar1;
    uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
    func_0x00e87108(uVar17);
    iVar32 = func_0x00e860a0(uVar17,uVar18);
    uVar17 = *(undefined4 *)puVar1;
    uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x44);
    func_0x00e87108(uVar17);
    iVar33 = func_0x00e860a0(uVar17,uVar18);
    func_0x00e97d5c(&uStack_88,0x13,iVar38);
    (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar38);
    iVar34 = (*(code *)*puStack_84)(uStack_88);
    for (uVar46 = 0; (int)uVar46 < iVar34; uVar46 = uVar46 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,iVar38);
      uVar11 = (*(code *)*puStack_84)(uStack_88);
      if (iVar29 == 0) goto LAB_0016ed92;
      if (*(uint *)(iVar29 + 0xc) <= uVar46) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar29 + 0x10 + uVar46) = uVar11;
    }
    func_0x00e97d5c(&uStack_88,0x13,iVar38);
    iVar34 = (*(code *)*puStack_84)(uStack_88);
    for (uVar46 = 0; (int)uVar46 < iVar34; uVar46 = uVar46 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,iVar38);
      uVar11 = (*(code *)*puStack_84)(uStack_88);
      if (iVar30 == 0) goto LAB_0016ed92;
      if (*(uint *)(iVar30 + 0xc) <= uVar46) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar30 + 0x10 + uVar46) = uVar11;
    }
    func_0x00e97d5c(&uStack_88,0x13,iVar38);
    iVar34 = (*(code *)*puStack_84)(uStack_88);
    for (uVar46 = 0; (int)uVar46 < iVar34; uVar46 = uVar46 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,iVar38);
      uVar11 = (*(code *)*puStack_84)(uStack_88);
      if (iVar31 == 0) goto LAB_0016ed92;
      if (*(uint *)(iVar31 + 0xc) <= uVar46) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar31 + 0x10 + uVar46) = uVar11;
    }
    func_0x00e97d5c(&uStack_88,0x13,iVar38);
    iVar34 = (*(code *)*puStack_84)(uStack_88);
    for (uVar46 = 0; (int)uVar46 < iVar34; uVar46 = uVar46 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,iVar38);
      uVar11 = (*(code *)*puStack_84)(uStack_88);
      if (iVar32 == 0) goto LAB_0016ed92;
      if (*(uint *)(iVar32 + 0xc) <= uVar46) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar32 + 0x10 + uVar46) = uVar11;
    }
    func_0x00e97d5c(&uStack_88,0x13,iVar38);
    iVar34 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar34) {
      uVar46 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,iVar38);
        uVar11 = (*(code *)*puStack_84)(uStack_88);
        if (iVar33 == 0) goto LAB_0016ed92;
        if (*(uint *)(iVar33 + 0xc) <= uVar46) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar33 + 0x10 + uVar46) = uVar11;
        uVar46 = uVar46 + 1;
      } while ((int)uVar46 < iVar34);
    }
    iVar34 = *(int *)puVar2;
    if (((*(byte *)(iVar34 + 0xad) & 1) != 0) && (*(int *)(iVar34 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar34 = *(int *)puVar2;
    }
    puVar3 = PTR_DAT_0127d124;
    uVar42 = *(undefined4 *)(*(int *)(iVar34 + 0x50) + 0x50);
    uVar18 = *(undefined4 *)(*(int *)(iVar34 + 0x50) + 0x54);
    uVar17 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar17);
    piVar35 = (int *)func_0x00e86138(uVar17,uVar42,uVar18);
    func_0x00e97d5c(&uStack_88,0x13,iVar38);
    iVar34 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar38);
    iVar36 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar34) {
      iVar47 = 0;
      do {
        if (0 < iVar36) {
          iVar45 = 0;
          do {
            func_0x00e97d5c(&uStack_88,0xd,iVar38);
            uVar11 = (*(code *)*puStack_84)(uStack_88);
            if (piVar35 == (int *)0x0) goto LAB_0016ed92;
            iVar39 = iVar47 * *(int *)(piVar35[2] + 8) + iVar45;
            iVar45 = iVar45 + 1;
            *(undefined1 *)((int)piVar35 + iVar39 * *(int *)(*piVar35 + 0x80) + 0x10) = uVar11;
          } while (iVar45 < iVar36);
        }
        iVar47 = iVar47 + 1;
      } while (iVar47 < iVar34);
    }
    iVar34 = *(int *)puVar2;
    if (((*(byte *)(iVar34 + 0xad) & 1) != 0) && (*(int *)(iVar34 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar34 = *(int *)puVar2;
    }
    uVar17 = *(undefined4 *)puVar3;
    uVar11 = *(undefined1 *)(*(int *)(iVar34 + 0x50) + 0x75);
    func_0x00e87108(uVar17);
    piVar37 = (int *)func_0x00e86138(uVar17,uVar11,2);
    func_0x00e97d5c(&uStack_88,0x13,iVar38);
    iVar34 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar38);
    iVar36 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar34) {
      iVar47 = 0;
      do {
        if (0 < iVar36) {
          iVar45 = 0;
          do {
            func_0x00e97d5c(&uStack_88,0xd,iVar38);
            uVar11 = (*(code *)*puStack_84)(uStack_88);
            if (piVar37 == (int *)0x0) goto LAB_0016ed92;
            iVar39 = iVar47 * *(int *)(piVar37[2] + 8) + iVar45;
            iVar45 = iVar45 + 1;
            *(undefined1 *)((int)piVar37 + iVar39 * *(int *)(*piVar37 + 0x80) + 0x10) = uVar11;
          } while (iVar45 < iVar36);
        }
        iVar47 = iVar47 + 1;
      } while (iVar47 < iVar34);
    }
    if (*(int *)(iVar16 + 8) != 0) {
      UserState::InitBattleStates();
      uVar17 = *(undefined4 *)(iVar16 + 8);
      iVar34 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
      System.Object::_ctor(iVar34,0);
      *(undefined4 *)(iVar34 + 8) = uVar17;
      if (iVar34 != 0) {
        func_0x00e97d5c(&uStack_88,5,iVar34);
        (*(code *)*puStack_84)(uStack_88,iVar38);
        if (*(int *)(iVar16 + 8) != 0) {
          uVar17 = *(undefined4 *)(*(int *)(iVar16 + 8) + 0x104);
          iVar34 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
          System.Object::_ctor(iVar34,0);
          *(undefined4 *)(iVar34 + 8) = uVar17;
          if (iVar34 != 0) {
            func_0x00e97d5c(&uStack_88,5,iVar34);
            (*(code *)*puStack_84)(uStack_88,iVar38);
            iVar34 = *(int *)puVar2;
            if (((*(byte *)(iVar34 + 0xad) & 1) != 0) && (*(int *)(iVar34 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar34 = *(int *)puVar2;
            }
            uVar18 = *(undefined4 *)puVar1;
            uVar17 = *(undefined4 *)(*(int *)(iVar34 + 0x50) + 0x6c);
            func_0x00e87108(uVar18);
            iVar34 = func_0x00e860a0(uVar18,uVar17);
            uVar17 = *(undefined4 *)puVar1;
            uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar17);
            iVar36 = func_0x00e860a0(uVar17,uVar18);
            uVar17 = *(undefined4 *)puVar1;
            uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar17);
            iVar47 = func_0x00e860a0(uVar17,uVar18);
            func_0x00e97d5c(&uStack_88,0x13);
            iVar45 = (*(code *)*puStack_84)(uStack_88);
            for (uVar46 = 0; (int)uVar46 < iVar45; uVar46 = uVar46 + 1) {
              func_0x00e97d5c(&uStack_88,0xd,iVar38);
              uVar11 = (*(code *)*puStack_84)(uStack_88);
              if (iVar34 == 0) goto LAB_0016ed92;
              if (*(uint *)(iVar34 + 0xc) <= uVar46) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar34 + 0x10 + uVar46) = uVar11;
            }
            func_0x00e97d5c(&uStack_88,0x13,iVar38);
            iVar45 = (*(code *)*puStack_84)(uStack_88);
            for (uVar46 = 0; (int)uVar46 < iVar45; uVar46 = uVar46 + 1) {
              func_0x00e97d5c(&uStack_88,0xd,iVar38);
              uVar11 = (*(code *)*puStack_84)(uStack_88);
              if (iVar36 == 0) goto LAB_0016ed92;
              if (*(uint *)(iVar36 + 0xc) <= uVar46) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar36 + 0x10 + uVar46) = uVar11;
            }
            func_0x00e97d5c(&uStack_88,0x13,iVar38);
            iVar45 = (*(code *)*puStack_84)(uStack_88);
            for (uVar46 = 0; (int)uVar46 < iVar45; uVar46 = uVar46 + 1) {
              func_0x00e97d5c(&uStack_88,0xd,iVar38);
              uVar11 = (*(code *)*puStack_84)(uStack_88);
              if (iVar47 == 0) goto LAB_0016ed92;
              if (*(uint *)(iVar47 + 0xc) <= uVar46) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar47 + 0x10 + uVar46) = uVar11;
            }
            func_0x00e97d5c(&uStack_88,0x16,iVar38);
            uVar17 = (*(code *)*puStack_84)(uStack_88);
            if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::Parse(&uStack_94,0,uVar17,0);
            iVar39 = *(int *)(iVar16 + 8);
            uVar17 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
            iVar45 = AchievementState::_ctor(uVar17,0);
            if (iVar39 != 0) {
              *(undefined4 *)(iVar39 + 0xfc) = uVar17;
              iVar45 = *(int *)(iVar16 + 8);
            }
            if ((iVar39 != 0 && iVar45 != 0) && (*(int *)(iVar45 + 0xfc) != 0)) {
              AchievementState::Load(*(int *)(iVar45 + 0xfc),iVar38,0);
              iVar38 = *(int *)(iVar16 + 8);
              if (iVar38 != 0) {
                *(undefined1 *)(iVar38 + 0x80) = uVar4;
                UserState::SetPlaySound(iVar38,uVar15);
                if (*(int *)(iVar16 + 8) != 0) {
                  UserState::SetPlayMusic(*(int *)(iVar16 + 8),uVar43);
                  if (*(int *)(iVar16 + 8) != 0) {
                    UserState::SetSoundVolume(*(int *)(iVar16 + 8),fVar51);
                    if (*(int *)(iVar16 + 8) != 0) {
                      UserState::SetMusicVolume(*(int *)(iVar16 + 8),fVar50);
                      if (*(int *)(iVar16 + 8) != 0) {
                        UserState::SetMithril(*(int *)(iVar16 + 8),uVar19);
                        if (*(int *)(iVar16 + 8) != 0) {
                          UserState::SetCash(*(int *)(iVar16 + 8),uVar20);
                          iVar38 = *(int *)(iVar16 + 8);
                          if (iVar38 != 0) {
                            *(char *)(iVar38 + 0x34) = (char)iVar21;
                            *(undefined4 *)(iVar38 + 0xf8) = uVar22;
                            *(undefined4 *)(iVar38 + 0x40) = uVar23;
                            *(undefined4 *)(iVar38 + 0x44) = uVar24;
                            *(undefined1 *)(iVar38 + 0x50) = uVar5;
                            *(undefined8 *)(iVar38 + 0x78) = uVar52;
                            *(undefined1 *)(iVar38 + 0x51) = uVar6;
                            *(undefined1 *)(iVar38 + 0x52) = uVar7;
                            *(undefined1 *)(iVar38 + 0x70) = uVar8;
                            *(undefined4 *)(iVar38 + 0x100) = uVar25;
                            *(undefined2 *)(iVar38 + 0x72) = uVar12;
                            *(undefined2 *)(iVar38 + 0x74) = uVar13;
                            *(undefined2 *)(iVar38 + 0x82) = uVar14;
                            *(undefined1 *)(iVar38 + 0x88) = uVar9;
                            *(undefined1 *)(iVar38 + 0x89) = uVar10;
                            UserState::SetBagPosition(iVar38,iVar26);
                            if (*(int *)(iVar16 + 8) != 0) {
                              UserState::SetAvatar(*(int *)(iVar16 + 8),iVar27);
                              if (*(int *)(iVar16 + 8) != 0) {
                                UserState::InitWeapons(*(int *)(iVar16 + 8),iVar28);
                                if (*(int *)(iVar16 + 8) != 0) {
                                  UserState::InitArmors
                                            (*(int *)(iVar16 + 8),iVar29,iVar30,iVar31,iVar32,iVar33
                                            );
                                  if (*(int *)(iVar16 + 8) != 0) {
                                    UserState::SetStageState(*(int *)(iVar16 + 8),piVar35);
                                    if (*(int *)(iVar16 + 8) != 0) {
                                      UserState::SetStorageInfo(*(int *)(iVar16 + 8),piVar37);
                                      if (*(int *)(iVar16 + 8) != 0) {
                                        UserState::SetSuccSoloBoss(*(int *)(iVar16 + 8),iVar34);
                                        if (*(int *)(iVar16 + 8) != 0) {
                                          UserState::SetSuccCoopBoss(*(int *)(iVar16 + 8),iVar36);
                                          if (*(int *)(iVar16 + 8) != 0) {
                                            UserState::SetSuccCoopBossGetMithril
                                                      (*(int *)(iVar16 + 8),iVar47);
                                            iVar21 = *(int *)(iVar16 + 8);
                                            iVar38 = 0;
                                            if (iVar21 != 0) {
                                              *(undefined4 *)(iVar21 + 0x98) = uStack_94;
                                              *(undefined4 *)(iVar21 + 0x9c) = uStack_90;
                                              *(undefined4 *)(iVar21 + 0xa0) = uStack_8c;
                                              iVar38 = *(int *)(iVar16 + 8);
                                            }
                                            if (iVar21 != 0 && iVar38 != 0) {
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
LAB_0016ed92:
  uVar52 = func_0x00e899f0();
  System.Object::_ctor((int)uVar52,0);
  *(int *)((int)uVar52 + 8) = (int)((ulonglong)uVar52 >> 0x20);
  return;
}



// void Record123__LoadData (Record123_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x16a14c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Record123::LoadData(int param_1,int param_2)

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
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int iVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int *piVar35;
  int iVar36;
  int *piVar37;
  int iVar38;
  undefined4 uVar39;
  uint uVar40;
  undefined4 uVar41;
  int iVar42;
  int iVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  float fVar46;
  float fVar47;
  undefined8 uVar48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d8dc == '\0') {
    uVar15 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar15;
    uVar15 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar15;
    uVar15 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar15;
    uVar15 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar15;
    uVar15 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar15;
    uVar15 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar15;
    uVar15 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar15;
    cRam0141d8dc = '\x01';
  }
  if (param_2 != 0) {
    func_0x00e97d5c(&uStack_38,0xc,param_2);
    uVar4 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,param_2);
    uVar15 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,param_2);
    uVar16 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar17 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar18 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar19 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar20 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    iVar21 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar22 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar23 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar24 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar5 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar6 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar7 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar8 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar25 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x14,param_2);
    uVar48 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,param_2);
    uVar12 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,param_2);
    uVar13 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,param_2);
    uVar14 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,param_2);
    uVar9 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,param_2);
    uVar10 = (*(code *)*puStack_34)(uStack_38);
    puVar2 = PTR_DAT_0127cb44;
    iVar26 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar26 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127ca38;
    uVar39 = *(undefined4 *)(*(int *)(iVar26 + 0x50) + 4);
    uVar41 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar41);
    iVar26 = func_0x00e860a0(uVar41,uVar39);
    if (iVar21 != 0) {
      uVar40 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar11 = (*(code *)*puStack_34)(uStack_38);
        if (iVar26 == 0) goto LAB_0016ed92;
        if (*(uint *)(iVar26 + 0xc) <= uVar40) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar26 + 0x10 + uVar40) = uVar11;
        uVar40 = uVar40 + 1;
      } while ((int)uVar40 < iVar21);
    }
    iVar27 = *(int *)puVar2;
    if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar27 = *(int *)puVar2;
    }
    uVar39 = *(undefined4 *)(*(int *)(iVar27 + 0x50) + 8);
    uVar41 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar41);
    iVar27 = func_0x00e860a0(uVar41,uVar39);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar28 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar28) {
      uVar40 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar11 = (*(code *)*puStack_34)(uStack_38);
        if (iVar27 == 0) goto LAB_0016ed92;
        if (*(uint *)(iVar27 + 0xc) <= uVar40) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar27 + 0x10 + uVar40) = uVar11;
        uVar40 = uVar40 + 1;
      } while ((int)uVar40 < iVar28);
    }
    uVar39 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar39);
    iVar28 = func_0x00e860a0(uVar39,0x2f);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar29 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar29) {
      uVar40 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar11 = (*(code *)*puStack_34)(uStack_38);
        if (iVar28 == 0) goto LAB_0016ed92;
        if (*(uint *)(iVar28 + 0xc) <= uVar40) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar28 + 0x10 + uVar40) = uVar11;
        uVar40 = uVar40 + 1;
      } while ((int)uVar40 < iVar29);
    }
    iVar29 = *(int *)puVar2;
    if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar29 = *(int *)puVar2;
    }
    uVar44 = FixedToFP(CONCAT44(uVar17,uVar17),0,0,0,0x20);
    uVar45 = FixedToFP(CONCAT44(uVar18,uVar18),0,0,0,0x20);
    uVar18 = *(undefined4 *)puVar1;
    uVar17 = *(undefined4 *)(*(int *)(iVar29 + 0x50) + 0x34);
    fVar47 = (float)uVar44 / _UNK_0016e818;
    fVar46 = (float)uVar45 / _UNK_0016e818;
    func_0x00e87108(uVar18);
    iVar29 = func_0x00e860a0(uVar18,uVar17);
    uVar17 = *(undefined4 *)puVar1;
    uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
    func_0x00e87108(uVar17);
    iVar30 = func_0x00e860a0(uVar17,uVar18);
    uVar17 = *(undefined4 *)puVar1;
    uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
    func_0x00e87108(uVar17);
    iVar31 = func_0x00e860a0(uVar17,uVar18);
    uVar17 = *(undefined4 *)puVar1;
    uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
    func_0x00e87108(uVar17);
    iVar32 = func_0x00e860a0(uVar17,uVar18);
    uVar17 = *(undefined4 *)puVar1;
    uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x44);
    func_0x00e87108(uVar17);
    iVar33 = func_0x00e860a0(uVar17,uVar18);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar34 = (*(code *)*puStack_34)(uStack_38);
    for (uVar40 = 0; (int)uVar40 < iVar34; uVar40 = uVar40 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar11 = (*(code *)*puStack_34)(uStack_38);
      if (iVar29 == 0) goto LAB_0016ed92;
      if (*(uint *)(iVar29 + 0xc) <= uVar40) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar29 + 0x10 + uVar40) = uVar11;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar34 = (*(code *)*puStack_34)(uStack_38);
    for (uVar40 = 0; (int)uVar40 < iVar34; uVar40 = uVar40 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar11 = (*(code *)*puStack_34)(uStack_38);
      if (iVar30 == 0) goto LAB_0016ed92;
      if (*(uint *)(iVar30 + 0xc) <= uVar40) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar30 + 0x10 + uVar40) = uVar11;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar34 = (*(code *)*puStack_34)(uStack_38);
    for (uVar40 = 0; (int)uVar40 < iVar34; uVar40 = uVar40 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar11 = (*(code *)*puStack_34)(uStack_38);
      if (iVar31 == 0) goto LAB_0016ed92;
      if (*(uint *)(iVar31 + 0xc) <= uVar40) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar31 + 0x10 + uVar40) = uVar11;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar34 = (*(code *)*puStack_34)(uStack_38);
    for (uVar40 = 0; (int)uVar40 < iVar34; uVar40 = uVar40 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar11 = (*(code *)*puStack_34)(uStack_38);
      if (iVar32 == 0) goto LAB_0016ed92;
      if (*(uint *)(iVar32 + 0xc) <= uVar40) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar32 + 0x10 + uVar40) = uVar11;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar34 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar34) {
      uVar40 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar11 = (*(code *)*puStack_34)(uStack_38);
        if (iVar33 == 0) goto LAB_0016ed92;
        if (*(uint *)(iVar33 + 0xc) <= uVar40) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar33 + 0x10 + uVar40) = uVar11;
        uVar40 = uVar40 + 1;
      } while ((int)uVar40 < iVar34);
    }
    iVar34 = *(int *)puVar2;
    if (((*(byte *)(iVar34 + 0xad) & 1) != 0) && (*(int *)(iVar34 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar34 = *(int *)puVar2;
    }
    puVar3 = PTR_DAT_0127d124;
    uVar39 = *(undefined4 *)(*(int *)(iVar34 + 0x50) + 0x50);
    uVar18 = *(undefined4 *)(*(int *)(iVar34 + 0x50) + 0x54);
    uVar17 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar17);
    piVar35 = (int *)func_0x00e86138(uVar17,uVar39,uVar18);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar34 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar36 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar34) {
      iVar43 = 0;
      do {
        if (0 < iVar36) {
          iVar42 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,param_2);
            uVar11 = (*(code *)*puStack_34)(uStack_38);
            if (piVar35 == (int *)0x0) goto LAB_0016ed92;
            iVar38 = iVar43 * *(int *)(piVar35[2] + 8) + iVar42;
            iVar42 = iVar42 + 1;
            *(undefined1 *)((int)piVar35 + iVar38 * *(int *)(*piVar35 + 0x80) + 0x10) = uVar11;
          } while (iVar42 < iVar36);
        }
        iVar43 = iVar43 + 1;
      } while (iVar43 < iVar34);
    }
    iVar34 = *(int *)puVar2;
    if (((*(byte *)(iVar34 + 0xad) & 1) != 0) && (*(int *)(iVar34 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar34 = *(int *)puVar2;
    }
    uVar17 = *(undefined4 *)puVar3;
    uVar11 = *(undefined1 *)(*(int *)(iVar34 + 0x50) + 0x75);
    func_0x00e87108(uVar17);
    piVar37 = (int *)func_0x00e86138(uVar17,uVar11,2);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar34 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar36 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar34) {
      iVar43 = 0;
      do {
        if (0 < iVar36) {
          iVar42 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,param_2);
            uVar11 = (*(code *)*puStack_34)(uStack_38);
            if (piVar37 == (int *)0x0) goto LAB_0016ed92;
            iVar38 = iVar43 * *(int *)(piVar37[2] + 8) + iVar42;
            iVar42 = iVar42 + 1;
            *(undefined1 *)((int)piVar37 + iVar38 * *(int *)(*piVar37 + 0x80) + 0x10) = uVar11;
          } while (iVar42 < iVar36);
        }
        iVar43 = iVar43 + 1;
      } while (iVar43 < iVar34);
    }
    if (*(int *)(param_1 + 8) != 0) {
      UserState::InitBattleStates();
      uVar17 = *(undefined4 *)(param_1 + 8);
      iVar34 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
      System.Object::_ctor(iVar34,0);
      *(undefined4 *)(iVar34 + 8) = uVar17;
      if (iVar34 != 0) {
        func_0x00e97d5c(&uStack_38,5,iVar34);
        (*(code *)*puStack_34)(uStack_38,param_2);
        if (*(int *)(param_1 + 8) != 0) {
          uVar17 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x104);
          iVar34 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
          System.Object::_ctor(iVar34,0);
          *(undefined4 *)(iVar34 + 8) = uVar17;
          if (iVar34 != 0) {
            func_0x00e97d5c(&uStack_38,5,iVar34);
            (*(code *)*puStack_34)(uStack_38,param_2);
            iVar34 = *(int *)puVar2;
            if (((*(byte *)(iVar34 + 0xad) & 1) != 0) && (*(int *)(iVar34 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar34 = *(int *)puVar2;
            }
            uVar18 = *(undefined4 *)puVar1;
            uVar17 = *(undefined4 *)(*(int *)(iVar34 + 0x50) + 0x6c);
            func_0x00e87108(uVar18);
            iVar34 = func_0x00e860a0(uVar18,uVar17);
            uVar17 = *(undefined4 *)puVar1;
            uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar17);
            iVar36 = func_0x00e860a0(uVar17,uVar18);
            uVar17 = *(undefined4 *)puVar1;
            uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar17);
            iVar43 = func_0x00e860a0(uVar17,uVar18);
            func_0x00e97d5c(&uStack_38,0x13);
            iVar42 = (*(code *)*puStack_34)(uStack_38);
            for (uVar40 = 0; (int)uVar40 < iVar42; uVar40 = uVar40 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,param_2);
              uVar11 = (*(code *)*puStack_34)(uStack_38);
              if (iVar34 == 0) goto LAB_0016ed92;
              if (*(uint *)(iVar34 + 0xc) <= uVar40) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar34 + 0x10 + uVar40) = uVar11;
            }
            func_0x00e97d5c(&uStack_38,0x13,param_2);
            iVar42 = (*(code *)*puStack_34)(uStack_38);
            for (uVar40 = 0; (int)uVar40 < iVar42; uVar40 = uVar40 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,param_2);
              uVar11 = (*(code *)*puStack_34)(uStack_38);
              if (iVar36 == 0) goto LAB_0016ed92;
              if (*(uint *)(iVar36 + 0xc) <= uVar40) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar36 + 0x10 + uVar40) = uVar11;
            }
            func_0x00e97d5c(&uStack_38,0x13,param_2);
            iVar42 = (*(code *)*puStack_34)(uStack_38);
            for (uVar40 = 0; (int)uVar40 < iVar42; uVar40 = uVar40 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,param_2);
              uVar11 = (*(code *)*puStack_34)(uStack_38);
              if (iVar43 == 0) goto LAB_0016ed92;
              if (*(uint *)(iVar43 + 0xc) <= uVar40) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar43 + 0x10 + uVar40) = uVar11;
            }
            func_0x00e97d5c(&uStack_38,0x16,param_2);
            uVar17 = (*(code *)*puStack_34)(uStack_38);
            if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::Parse(&uStack_44,0,uVar17,0);
            iVar38 = *(int *)(param_1 + 8);
            uVar17 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
            iVar42 = AchievementState::_ctor(uVar17,0);
            if (iVar38 != 0) {
              *(undefined4 *)(iVar38 + 0xfc) = uVar17;
              iVar42 = *(int *)(param_1 + 8);
            }
            if ((iVar38 != 0 && iVar42 != 0) && (*(int *)(iVar42 + 0xfc) != 0)) {
              AchievementState::Load(*(int *)(iVar42 + 0xfc),param_2,0);
              iVar42 = *(int *)(param_1 + 8);
              if (iVar42 != 0) {
                *(undefined1 *)(iVar42 + 0x80) = uVar4;
                UserState::SetPlaySound(iVar42,uVar15);
                if (*(int *)(param_1 + 8) != 0) {
                  UserState::SetPlayMusic(*(int *)(param_1 + 8),uVar16);
                  if (*(int *)(param_1 + 8) != 0) {
                    UserState::SetSoundVolume(*(int *)(param_1 + 8),fVar47);
                    if (*(int *)(param_1 + 8) != 0) {
                      UserState::SetMusicVolume(*(int *)(param_1 + 8),fVar46);
                      if (*(int *)(param_1 + 8) != 0) {
                        UserState::SetMithril(*(int *)(param_1 + 8),uVar19);
                        if (*(int *)(param_1 + 8) != 0) {
                          UserState::SetCash(*(int *)(param_1 + 8),uVar20);
                          iVar42 = *(int *)(param_1 + 8);
                          if (iVar42 != 0) {
                            *(char *)(iVar42 + 0x34) = (char)iVar21;
                            *(undefined4 *)(iVar42 + 0xf8) = uVar22;
                            *(undefined4 *)(iVar42 + 0x40) = uVar23;
                            *(undefined4 *)(iVar42 + 0x44) = uVar24;
                            *(undefined1 *)(iVar42 + 0x50) = uVar5;
                            *(undefined8 *)(iVar42 + 0x78) = uVar48;
                            *(undefined1 *)(iVar42 + 0x51) = uVar6;
                            *(undefined1 *)(iVar42 + 0x52) = uVar7;
                            *(undefined1 *)(iVar42 + 0x70) = uVar8;
                            *(undefined4 *)(iVar42 + 0x100) = uVar25;
                            *(undefined2 *)(iVar42 + 0x72) = uVar12;
                            *(undefined2 *)(iVar42 + 0x74) = uVar13;
                            *(undefined2 *)(iVar42 + 0x82) = uVar14;
                            *(undefined1 *)(iVar42 + 0x88) = uVar9;
                            *(undefined1 *)(iVar42 + 0x89) = uVar10;
                            UserState::SetBagPosition(iVar42,iVar26);
                            if (*(int *)(param_1 + 8) != 0) {
                              UserState::SetAvatar(*(int *)(param_1 + 8),iVar27);
                              if (*(int *)(param_1 + 8) != 0) {
                                UserState::InitWeapons(*(int *)(param_1 + 8),iVar28);
                                if (*(int *)(param_1 + 8) != 0) {
                                  UserState::InitArmors
                                            (*(int *)(param_1 + 8),iVar29,iVar30,iVar31,iVar32,
                                             iVar33);
                                  if (*(int *)(param_1 + 8) != 0) {
                                    UserState::SetStageState(*(int *)(param_1 + 8),piVar35);
                                    if (*(int *)(param_1 + 8) != 0) {
                                      UserState::SetStorageInfo(*(int *)(param_1 + 8),piVar37);
                                      if (*(int *)(param_1 + 8) != 0) {
                                        UserState::SetSuccSoloBoss(*(int *)(param_1 + 8),iVar34);
                                        if (*(int *)(param_1 + 8) != 0) {
                                          UserState::SetSuccCoopBoss(*(int *)(param_1 + 8),iVar36);
                                          if (*(int *)(param_1 + 8) != 0) {
                                            UserState::SetSuccCoopBossGetMithril
                                                      (*(int *)(param_1 + 8),iVar43);
                                            iVar26 = *(int *)(param_1 + 8);
                                            iVar21 = 0;
                                            if (iVar26 != 0) {
                                              *(undefined4 *)(iVar26 + 0x98) = uStack_44;
                                              *(undefined4 *)(iVar26 + 0x9c) = uStack_40;
                                              *(undefined4 *)(iVar26 + 0xa0) = uStack_3c;
                                              iVar21 = *(int *)(param_1 + 8);
                                            }
                                            if (iVar26 != 0 && iVar21 != 0) {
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
LAB_0016ed92:
  uVar48 = func_0x00e899f0();
  System.Object::_ctor((int)uVar48,0);
  *(int *)((int)uVar48 + 8) = (int)((ulonglong)uVar48 >> 0x20);
  return;
}



