// Record211 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Record211___ctor (Record211_o* __this, UserState_o* user, const MethodInfo* method);
// RVA 0x16db00

void Record211::_ctor(int param_1,undefined4 param_2)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// void Record211___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x16db14

void Record211::_cctor(void)

{
  undefined4 uVar1;
  
  if (cRam0141d8f8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e62c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x297);
    *(undefined4 *)PTR_DAT_0127e37c = uVar1;
    uVar1 = func_0x00e8f1d0(0x388);
    *(undefined4 *)PTR_DAT_0127e62c = uVar1;
    cRam0141d8f8 = '\x01';
  }
  **(undefined4 **)(*(int *)PTR_DAT_0127e37c + 0x50) = uVar1;
  return;
}



// void Record211__SaveData (Record211_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x16db7c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint Record211::SaveData(int param_1,int param_2)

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
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d8fc == '\0') {
    uVar2 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar2;
    cRam0141d8fc = '\x01';
  }
  uStack_44 = 0;
  uStack_3c = 0;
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
          uVar13 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_00171ff4);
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
                                              if (*(int *)(param_1 + 8) != 0) {
                                                uVar1 = *(undefined1 *)
                                                         (*(int *)(param_1 + 8) + 0xa4);
                                                func_0x00e97d5c(&uStack_38,8,param_2);
                                                (*(code *)*puStack_34)(uStack_38,uVar1);
                                                if (*(int *)(param_1 + 8) != 0) {
                                                  uVar1 = *(undefined1 *)
                                                           (*(int *)(param_1 + 8) + 0xb8);
                                                  func_0x00e97d5c(&uStack_38,9,param_2);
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
                                                            goto LAB_00171fb4;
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
                                                      uVar1 = *(undefined1 *)
                                                               (iVar3 + uVar8 * 4 + 0x10);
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
    }
  }
  goto LAB_00172576;
  while( true ) {
    if ((int)*(uint *)(iVar10 + 0xc) <= (int)uVar11) {
      if (*(int *)(iVar3 + 0x28) != 0) {
        func_0x00e97d5c(&uStack_38,0x14);
        uVar2 = (*(code *)*puStack_34)(uStack_38);
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        (*(code *)*puStack_34)(uStack_38,uVar2);
        iVar3 = *(int *)(param_1 + 8);
        if (iVar3 == 0) goto LAB_0017209e;
        iVar10 = 0;
        goto LAB_00172032;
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
LAB_00171fb4:
    iVar10 = *(int *)(iVar3 + 0x24);
    if (iVar10 == 0) break;
  }
  goto LAB_00172576;
  while( true ) {
    func_0x00e97d5c(&uStack_38,0x14);
    iVar4 = (*(code *)*puStack_34)(uStack_38);
    iVar3 = *(int *)(param_1 + 8);
    if (iVar3 == 0) goto LAB_00172576;
    if (iVar4 <= iVar10) goto LAB_001720a2;
    if (*(int *)(iVar3 + 0x28) == 0) goto LAB_00172576;
    func_0x00e97d5c(&uStack_38,0x1f);
    iVar3 = (*(code *)*puStack_34)(uStack_38,iVar10);
    if (iVar3 == 0) goto LAB_00172576;
    uVar2 = Weapon::get_Level(iVar3,0);
    func_0x00e97d5c(&uStack_38,9,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar2);
    iVar3 = *(int *)(param_1 + 8);
    iVar10 = iVar10 + 1;
    if (iVar3 == 0) break;
LAB_00172032:
    if (*(int *)(iVar3 + 0x28) == 0) goto LAB_00172576;
  }
LAB_0017209e:
  func_0x00e899f0();
  iVar3 = extraout_r1;
LAB_001720a2:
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
      if (iVar4 == 0) goto LAB_00172576;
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
        if (iVar5 == 0) goto LAB_00172576;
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
LAB_00172202:
          if (*(int *)(iVar3 + 0x4c) == 0) goto LAB_00172576;
          iVar3 = System.Array::GetLength(*(int *)(iVar3 + 0x4c),0,0);
          iVar4 = *(int *)(param_1 + 8);
          if (iVar10 < iVar3) {
            if (iVar4 != 0) goto code_r0x00172220;
            goto LAB_0017257a;
          }
          if (iVar4 != 0) {
            iVar3 = *(int *)(iVar4 + 0x60);
          }
          if (iVar4 == 0 || iVar3 == 0) goto LAB_00172576;
          uVar2 = System.Array::GetLength(iVar3,0,0);
          func_0x00e97d5c(&uStack_38,0xd,param_2);
          (*(code *)*puStack_34)(uStack_38,uVar2);
          iVar10 = *(int *)(param_1 + 8);
          iVar3 = 0;
          if (iVar10 != 0) {
            iVar3 = *(int *)(iVar10 + 0x60);
          }
          if (iVar10 == 0 || iVar3 == 0) goto LAB_00172576;
          uVar2 = System.Array::GetLength(iVar3,1,0);
          func_0x00e97d5c(&uStack_38,0xd,param_2);
          (*(code *)*puStack_34)(uStack_38,uVar2);
          if (*(int *)(param_1 + 8) == 0) goto LAB_00172576;
          piVar6 = *(int **)(*(int *)(param_1 + 8) + 0x60);
          if (piVar6 == (int *)0x0) goto LAB_0017257e;
          iVar3 = 0;
          while( true ) {
            iVar4 = 0;
            iVar10 = System.Array::GetLength(piVar6,0,0);
            if (iVar10 <= iVar3) break;
            for (; iVar10 = System.Array::GetLength(piVar6,1,0), iVar4 < iVar10; iVar4 = iVar4 + 1)
            {
              uVar1 = *(undefined1 *)
                       ((int)piVar6 +
                       (iVar3 * *(int *)(piVar6[2] + 8) + iVar4) * *(int *)(*piVar6 + 0x80) + 0x10);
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
            if (*(int *)(param_1 + 8) == 0) goto LAB_00172576;
            uVar2 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x104);
            iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
            System.Object::_ctor(iVar3,0);
            *(undefined4 *)(iVar3 + 8) = uVar2;
            if (iVar3 != 0) {
              func_0x00e97d5c(&uStack_38,4,iVar3);
              (*(code *)*puStack_34)(uStack_38,param_2);
              iVar10 = *(int *)(param_1 + 8);
              iVar3 = 0;
              if (iVar10 != 0) {
                iVar3 = *(int *)(iVar10 + 0x8c);
              }
              if (iVar10 != 0 && iVar3 != 0) {
                uVar2 = *(undefined4 *)(iVar3 + 0xc);
                func_0x00e97d5c(&uStack_38,0xd,param_2);
                (*(code *)*puStack_34)(uStack_38,uVar2);
                iVar3 = *(int *)(param_1 + 8);
                if (iVar3 != 0) {
                  uVar11 = 0;
                  while (iVar10 = *(int *)(iVar3 + 0x8c), iVar10 != 0) {
                    if ((int)*(uint *)(iVar10 + 0xc) <= (int)uVar11) {
                      if (*(int *)(iVar3 + 0x90) != 0) {
                        uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x90) + 0xc);
                        func_0x00e97d5c(&uStack_38,0xd,param_2);
                        (*(code *)*puStack_34)(uStack_38,uVar2);
                        iVar3 = *(int *)(param_1 + 8);
                        if (iVar3 != 0) {
                          uVar11 = 0;
                          goto LAB_0017247a;
                        }
                      }
                      break;
                    }
                    if (*(uint *)(iVar10 + 0xc) <= uVar11) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uVar1 = *(undefined1 *)(iVar10 + uVar11 + 0x10);
                    func_0x00e97d5c(&uStack_38,9,param_2);
                    (*(code *)*puStack_34)(uStack_38,uVar1);
                    iVar3 = *(int *)(param_1 + 8);
                    uVar11 = uVar11 + 1;
                    if (iVar3 == 0) break;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_00172576;
code_r0x00172220:
  iVar3 = 0;
  while( true ) {
    if (*(int *)(iVar4 + 0x4c) == 0) goto LAB_00172576;
    iVar4 = System.Array::GetLength(*(int *)(iVar4 + 0x4c),1,0);
    if (iVar4 <= iVar3) break;
    iVar4 = *(int *)(param_1 + 8);
    piVar6 = (int *)0x0;
    if (iVar4 != 0) {
      piVar6 = *(int **)(iVar4 + 0x4c);
    }
    if (iVar4 == 0 || piVar6 == (int *)0x0) goto LAB_00172576;
    uVar1 = *(undefined1 *)
             ((int)piVar6 +
             (iVar10 * *(int *)(piVar6[2] + 8) + iVar3) * *(int *)(*piVar6 + 0x80) + 0x10);
    func_0x00e97d5c(&uStack_38,9,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar1);
    iVar4 = *(int *)(param_1 + 8);
    iVar3 = iVar3 + 1;
    if (iVar4 == 0) goto LAB_0017257a;
  }
  iVar3 = *(int *)(param_1 + 8);
  iVar10 = iVar10 + 1;
  if (iVar3 == 0) goto LAB_00172576;
  goto LAB_00172202;
LAB_0017247a:
  iVar10 = *(int *)(iVar3 + 0x90);
  if (iVar10 == 0) goto LAB_00172576;
  if ((int)*(uint *)(iVar10 + 0xc) <= (int)uVar11) {
    if (*(int *)(iVar3 + 0x94) != 0) {
      uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x94) + 0xc);
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      (*(code *)*puStack_34)(uStack_38,uVar2);
      iVar3 = *(int *)(param_1 + 8);
      if (iVar3 != 0) {
        uVar11 = 0;
        goto LAB_001724e4;
      }
    }
    goto LAB_00172576;
  }
  if (*(uint *)(iVar10 + 0xc) <= uVar11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar1 = *(undefined1 *)(iVar10 + uVar11 + 0x10);
  func_0x00e97d5c(&uStack_38,9,param_2);
  (*(code *)*puStack_34)(uStack_38,uVar1);
  iVar3 = *(int *)(param_1 + 8);
  uVar11 = uVar11 + 1;
  if (iVar3 == 0) goto LAB_00172576;
  goto LAB_0017247a;
  while( true ) {
    if ((int)*(uint *)(iVar10 + 0xc) <= (int)uVar11) {
      uStack_44 = *(undefined8 *)(iVar3 + 0x98);
      uStack_3c = *(undefined4 *)(iVar3 + 0xa0);
      uVar2 = System.DateTime::ToShortDateString(&uStack_44,0);
      func_0x00e97d5c(&uStack_38,0xf,param_2);
      (*(code *)*puStack_34)(uStack_38,uVar2);
      iVar10 = *(int *)(param_1 + 8);
      iVar3 = 0;
      if (iVar10 != 0) {
        iVar3 = *(int *)(iVar10 + 0xfc);
      }
      if (iVar10 != 0 && iVar3 != 0) {
        uVar11 = AchievementState::Save(iVar3,param_2,0);
        return uVar11;
      }
      break;
    }
    if (*(uint *)(iVar10 + 0xc) <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar1 = *(undefined1 *)(iVar10 + uVar11 + 0x10);
    func_0x00e97d5c(&uStack_38,9,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar1);
    iVar3 = *(int *)(param_1 + 8);
    uVar11 = uVar11 + 1;
    if (iVar3 == 0) break;
LAB_001724e4:
    iVar10 = *(int *)(iVar3 + 0x94);
    if (iVar10 == 0) break;
  }
LAB_00172576:
  func_0x00e899f0();
LAB_0017257a:
  func_0x00e899f0();
LAB_0017257e:
  iVar3 = func_0x00e899f0();
  return (uint)*(byte *)(iVar3 + 0xb8);
}



// void Record211__LoadData (Record211_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x16e58c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Record211::LoadData(int param_1,int param_2)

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
  undefined1 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  int iVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int *piVar37;
  int iVar38;
  int *piVar39;
  undefined1 extraout_r1;
  int iVar40;
  undefined4 uVar41;
  uint uVar42;
  int iVar43;
  undefined4 uVar44;
  int iVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  float fVar48;
  float fVar49;
  undefined8 uVar50;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d900 == '\0') {
    uVar17 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar17;
    uVar17 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar17;
    uVar17 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar17;
    uVar17 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar17;
    uVar17 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar17;
    uVar17 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar17;
    uVar17 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar17;
    cRam0141d900 = '\x01';
  }
  if (param_2 != 0) {
    func_0x00e97d5c(&uStack_38,0xc,param_2);
    uVar4 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,param_2);
    uVar17 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,param_2);
    uVar18 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar19 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar20 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar21 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar22 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    iVar23 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar24 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar25 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar26 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar5 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar6 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar7 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar8 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar27 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x14,param_2);
    uVar50 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,param_2);
    uVar14 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,param_2);
    uVar15 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,param_2);
    uVar16 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,param_2);
    uVar9 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,param_2);
    uVar10 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,param_2);
    uVar11 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar12 = (*(code *)*puStack_34)(uStack_38);
    puVar2 = PTR_DAT_0127cb44;
    iVar28 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar28 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127ca38;
    uVar41 = *(undefined4 *)(*(int *)(iVar28 + 0x50) + 4);
    uVar44 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar44);
    iVar28 = func_0x00e860a0(uVar44,uVar41);
    if (iVar23 != 0) {
      uVar42 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar13 = (*(code *)*puStack_34)(uStack_38);
        if (iVar28 == 0) goto LAB_001731fc;
        if (*(uint *)(iVar28 + 0xc) <= uVar42) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar28 + 0x10 + uVar42) = uVar13;
        uVar42 = uVar42 + 1;
      } while ((int)uVar42 < iVar23);
    }
    iVar29 = *(int *)puVar2;
    if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar29 = *(int *)puVar2;
    }
    uVar41 = *(undefined4 *)(*(int *)(iVar29 + 0x50) + 8);
    uVar44 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar44);
    iVar29 = func_0x00e860a0(uVar44,uVar41);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar30 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar30) {
      uVar42 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar13 = (*(code *)*puStack_34)(uStack_38);
        if (iVar29 == 0) goto LAB_001731fc;
        if (*(uint *)(iVar29 + 0xc) <= uVar42) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar29 + 0x10 + uVar42) = uVar13;
        uVar42 = uVar42 + 1;
      } while ((int)uVar42 < iVar30);
    }
    uVar41 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar41);
    iVar30 = func_0x00e860a0(uVar41,0x2f);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar31 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar31) {
      uVar42 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar13 = (*(code *)*puStack_34)(uStack_38);
        if (iVar30 == 0) goto LAB_001731fc;
        if (*(uint *)(iVar30 + 0xc) <= uVar42) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar30 + 0x10 + uVar42) = uVar13;
        uVar42 = uVar42 + 1;
      } while ((int)uVar42 < iVar31);
    }
    iVar31 = *(int *)puVar2;
    if (((*(byte *)(iVar31 + 0xad) & 1) != 0) && (*(int *)(iVar31 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar31 = *(int *)puVar2;
    }
    uVar46 = FixedToFP(CONCAT44(uVar19,uVar19),0,0,0,0x20);
    uVar47 = FixedToFP(CONCAT44(uVar20,uVar20),0,0,0,0x20);
    uVar20 = *(undefined4 *)puVar1;
    uVar19 = *(undefined4 *)(*(int *)(iVar31 + 0x50) + 0x34);
    fVar49 = (float)uVar46 / _UNK_00172c80;
    fVar48 = (float)uVar47 / _UNK_00172c80;
    func_0x00e87108(uVar20);
    iVar31 = func_0x00e860a0(uVar20,uVar19);
    uVar19 = *(undefined4 *)puVar1;
    uVar20 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
    func_0x00e87108(uVar19);
    iVar32 = func_0x00e860a0(uVar19,uVar20);
    uVar19 = *(undefined4 *)puVar1;
    uVar20 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
    func_0x00e87108(uVar19);
    iVar33 = func_0x00e860a0(uVar19,uVar20);
    uVar19 = *(undefined4 *)puVar1;
    uVar20 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
    func_0x00e87108(uVar19);
    iVar34 = func_0x00e860a0(uVar19,uVar20);
    uVar19 = *(undefined4 *)puVar1;
    uVar20 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x44);
    func_0x00e87108(uVar19);
    iVar35 = func_0x00e860a0(uVar19,uVar20);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar36 = (*(code *)*puStack_34)(uStack_38);
    for (uVar42 = 0; (int)uVar42 < iVar36; uVar42 = uVar42 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar13 = (*(code *)*puStack_34)(uStack_38);
      if (iVar31 == 0) goto LAB_001731fc;
      if (*(uint *)(iVar31 + 0xc) <= uVar42) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar31 + 0x10 + uVar42) = uVar13;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar36 = (*(code *)*puStack_34)(uStack_38);
    for (uVar42 = 0; (int)uVar42 < iVar36; uVar42 = uVar42 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar13 = (*(code *)*puStack_34)(uStack_38);
      if (iVar32 == 0) goto LAB_001731fc;
      if (*(uint *)(iVar32 + 0xc) <= uVar42) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar32 + 0x10 + uVar42) = uVar13;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar36 = (*(code *)*puStack_34)(uStack_38);
    for (uVar42 = 0; (int)uVar42 < iVar36; uVar42 = uVar42 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar13 = (*(code *)*puStack_34)(uStack_38);
      if (iVar33 == 0) goto LAB_001731fc;
      if (*(uint *)(iVar33 + 0xc) <= uVar42) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar33 + 0x10 + uVar42) = uVar13;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar36 = (*(code *)*puStack_34)(uStack_38);
    for (uVar42 = 0; (int)uVar42 < iVar36; uVar42 = uVar42 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar13 = (*(code *)*puStack_34)(uStack_38);
      if (iVar34 == 0) goto LAB_001731fc;
      if (*(uint *)(iVar34 + 0xc) <= uVar42) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar34 + 0x10 + uVar42) = uVar13;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar36 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar36) {
      uVar42 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar13 = (*(code *)*puStack_34)(uStack_38);
        if (iVar35 == 0) goto LAB_001731fc;
        if (*(uint *)(iVar35 + 0xc) <= uVar42) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar35 + 0x10 + uVar42) = uVar13;
        uVar42 = uVar42 + 1;
      } while ((int)uVar42 < iVar36);
    }
    iVar36 = *(int *)puVar2;
    if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar36 = *(int *)puVar2;
    }
    puVar3 = PTR_DAT_0127d124;
    uVar41 = *(undefined4 *)(*(int *)(iVar36 + 0x50) + 0x50);
    uVar20 = *(undefined4 *)(*(int *)(iVar36 + 0x50) + 0x54);
    uVar19 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar19);
    piVar37 = (int *)func_0x00e86138(uVar19,uVar41,uVar20);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar36 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar38 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar36) {
      iVar45 = 0;
      do {
        if (0 < iVar38) {
          iVar43 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,param_2);
            uVar13 = (*(code *)*puStack_34)(uStack_38);
            if (piVar37 == (int *)0x0) goto LAB_001731fc;
            iVar40 = iVar45 * *(int *)(piVar37[2] + 8) + iVar43;
            iVar43 = iVar43 + 1;
            *(undefined1 *)((int)piVar37 + iVar40 * *(int *)(*piVar37 + 0x80) + 0x10) = uVar13;
          } while (iVar43 < iVar38);
        }
        iVar45 = iVar45 + 1;
      } while (iVar45 < iVar36);
    }
    iVar36 = *(int *)puVar2;
    if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar36 = *(int *)puVar2;
    }
    uVar19 = *(undefined4 *)puVar3;
    uVar13 = *(undefined1 *)(*(int *)(iVar36 + 0x50) + 0x75);
    func_0x00e87108(uVar19);
    piVar39 = (int *)func_0x00e86138(uVar19,uVar13,2);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar36 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar38 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar36) {
      iVar45 = 0;
      do {
        if (0 < iVar38) {
          iVar43 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,param_2);
            uVar13 = (*(code *)*puStack_34)(uStack_38);
            if (piVar39 == (int *)0x0) goto LAB_001731fc;
            iVar40 = iVar45 * *(int *)(piVar39[2] + 8) + iVar43;
            iVar43 = iVar43 + 1;
            *(undefined1 *)((int)piVar39 + iVar40 * *(int *)(*piVar39 + 0x80) + 0x10) = uVar13;
          } while (iVar43 < iVar38);
        }
        iVar45 = iVar45 + 1;
      } while (iVar45 < iVar36);
    }
    if (*(int *)(param_1 + 8) != 0) {
      UserState::InitBattleStates();
      uVar19 = *(undefined4 *)(param_1 + 8);
      iVar36 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
      System.Object::_ctor(iVar36,0);
      *(undefined4 *)(iVar36 + 8) = uVar19;
      if (iVar36 != 0) {
        func_0x00e97d5c(&uStack_38,5,iVar36);
        (*(code *)*puStack_34)(uStack_38,param_2);
        if (*(int *)(param_1 + 8) != 0) {
          uVar19 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x104);
          iVar36 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
          System.Object::_ctor(iVar36,0);
          *(undefined4 *)(iVar36 + 8) = uVar19;
          if (iVar36 != 0) {
            func_0x00e97d5c(&uStack_38,5,iVar36);
            (*(code *)*puStack_34)(uStack_38,param_2);
            iVar36 = *(int *)puVar2;
            if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar36 = *(int *)puVar2;
            }
            uVar20 = *(undefined4 *)puVar1;
            uVar19 = *(undefined4 *)(*(int *)(iVar36 + 0x50) + 0x6c);
            func_0x00e87108(uVar20);
            iVar36 = func_0x00e860a0(uVar20,uVar19);
            uVar19 = *(undefined4 *)puVar1;
            uVar20 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar19);
            iVar38 = func_0x00e860a0(uVar19,uVar20);
            uVar19 = *(undefined4 *)puVar1;
            uVar20 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar19);
            iVar45 = func_0x00e860a0(uVar19,uVar20);
            func_0x00e97d5c(&uStack_38,0x13,param_2);
            iVar43 = (*(code *)*puStack_34)(uStack_38);
            for (uVar42 = 0; (int)uVar42 < iVar43; uVar42 = uVar42 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,param_2);
              uVar13 = (*(code *)*puStack_34)(uStack_38);
              if (iVar36 == 0) goto LAB_001731fc;
              if (*(uint *)(iVar36 + 0xc) <= uVar42) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar36 + 0x10 + uVar42) = uVar13;
            }
            func_0x00e97d5c(&uStack_38,0x13,param_2);
            iVar43 = (*(code *)*puStack_34)(uStack_38);
            for (uVar42 = 0; (int)uVar42 < iVar43; uVar42 = uVar42 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,param_2);
              uVar13 = (*(code *)*puStack_34)(uStack_38);
              if (iVar38 == 0) goto LAB_001731fc;
              if (*(uint *)(iVar38 + 0xc) <= uVar42) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar38 + 0x10 + uVar42) = uVar13;
            }
            func_0x00e97d5c(&uStack_38,0x13,param_2);
            iVar43 = (*(code *)*puStack_34)(uStack_38);
            for (uVar42 = 0; (int)uVar42 < iVar43; uVar42 = uVar42 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,param_2);
              uVar13 = (*(code *)*puStack_34)(uStack_38);
              if (iVar45 == 0) goto LAB_001731fc;
              if (*(uint *)(iVar45 + 0xc) <= uVar42) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar45 + 0x10 + uVar42) = uVar13;
            }
            func_0x00e97d5c(&uStack_38,0x16,param_2);
            uVar19 = (*(code *)*puStack_34)(uStack_38);
            if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::Parse(&uStack_44,0,uVar19,0);
            iVar43 = *(int *)(param_1 + 8);
            uVar19 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
            AchievementState::_ctor(uVar19,0);
            if (iVar43 != 0) {
              *(undefined4 *)(iVar43 + 0xfc) = uVar19;
              iVar40 = *(int *)(param_1 + 8);
              iVar43 = 0;
              if (iVar40 != 0) {
                iVar43 = *(int *)(iVar40 + 0xfc);
              }
              if (iVar40 != 0 && iVar43 != 0) {
                AchievementState::Load(iVar43,param_2,0);
                iVar43 = *(int *)(param_1 + 8);
                if (iVar43 != 0) {
                  *(undefined1 *)(iVar43 + 0x80) = uVar4;
                  UserState::SetPlaySound(iVar43,uVar17);
                  if (*(int *)(param_1 + 8) != 0) {
                    UserState::SetPlayMusic(*(int *)(param_1 + 8),uVar18);
                    if (*(int *)(param_1 + 8) != 0) {
                      UserState::SetSoundVolume(*(int *)(param_1 + 8),fVar49);
                      if (*(int *)(param_1 + 8) != 0) {
                        UserState::SetMusicVolume(*(int *)(param_1 + 8),fVar48);
                        if (*(int *)(param_1 + 8) != 0) {
                          UserState::SetMithril(*(int *)(param_1 + 8),uVar21);
                          if (*(int *)(param_1 + 8) != 0) {
                            UserState::SetCash(*(int *)(param_1 + 8),uVar22);
                            iVar43 = *(int *)(param_1 + 8);
                            if (iVar43 != 0) {
                              *(char *)(iVar43 + 0x34) = (char)iVar23;
                              *(undefined4 *)(iVar43 + 0xf8) = uVar24;
                              *(undefined4 *)(iVar43 + 0x40) = uVar25;
                              *(undefined4 *)(iVar43 + 0x44) = uVar26;
                              *(undefined1 *)(iVar43 + 0x50) = uVar5;
                              *(undefined8 *)(iVar43 + 0x78) = uVar50;
                              *(undefined1 *)(iVar43 + 0x51) = uVar6;
                              *(undefined1 *)(iVar43 + 0x52) = uVar7;
                              *(undefined1 *)(iVar43 + 0x70) = uVar8;
                              *(undefined4 *)(iVar43 + 0x100) = uVar27;
                              *(undefined2 *)(iVar43 + 0x72) = uVar14;
                              *(undefined2 *)(iVar43 + 0x74) = uVar15;
                              *(undefined2 *)(iVar43 + 0x82) = uVar16;
                              *(undefined1 *)(iVar43 + 0x88) = uVar9;
                              *(undefined1 *)(iVar43 + 0x89) = uVar10;
                              *(undefined1 *)(iVar43 + 0xa4) = uVar11;
                              *(undefined1 *)(iVar43 + 0xb8) = uVar12;
                              UserState::SetBagPosition(iVar43,iVar28);
                              if (*(int *)(param_1 + 8) != 0) {
                                UserState::SetAvatar(*(int *)(param_1 + 8),iVar29);
                                if (*(int *)(param_1 + 8) != 0) {
                                  UserState::InitWeapons(*(int *)(param_1 + 8),iVar30);
                                  if (*(int *)(param_1 + 8) != 0) {
                                    UserState::InitArmors
                                              (*(int *)(param_1 + 8),iVar31,iVar32,iVar33,iVar34,
                                               iVar35);
                                    if (*(int *)(param_1 + 8) != 0) {
                                      UserState::SetStageState(*(int *)(param_1 + 8),piVar37);
                                      if (*(int *)(param_1 + 8) != 0) {
                                        UserState::SetStorageInfo(*(int *)(param_1 + 8),piVar39);
                                        if (*(int *)(param_1 + 8) != 0) {
                                          UserState::SetSuccSoloBoss(*(int *)(param_1 + 8),iVar36);
                                          if (*(int *)(param_1 + 8) != 0) {
                                            UserState::SetSuccCoopBoss(*(int *)(param_1 + 8),iVar38)
                                            ;
                                            if (*(int *)(param_1 + 8) != 0) {
                                              UserState::SetSuccCoopBossGetMithril
                                                        (*(int *)(param_1 + 8),iVar45);
                                              iVar28 = *(int *)(param_1 + 8);
                                              iVar23 = 0;
                                              if (iVar28 != 0) {
                                                *(undefined4 *)(iVar28 + 0x98) = uStack_44;
                                                *(undefined4 *)(iVar28 + 0x9c) = uStack_40;
                                                *(undefined4 *)(iVar28 + 0xa0) = uStack_3c;
                                                iVar23 = *(int *)(param_1 + 8);
                                              }
                                              if (iVar28 != 0 && iVar23 != 0) {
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
LAB_001731fc:
  iVar23 = func_0x00e899f0();
  *(undefined1 *)(iVar23 + 0xb8) = extraout_r1;
  return;
}



