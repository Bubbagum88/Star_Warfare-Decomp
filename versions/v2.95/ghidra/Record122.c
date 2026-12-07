// Record122 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Record122___ctor (Record122_o* __this, UserState_o* user, const MethodInfo* method);
// RVA 0x167f28

void Record122::_ctor(int param_1,undefined4 param_2)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// void Record122___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x167f3c

void Record122::_cctor(void)

{
  undefined4 uVar1;
  
  if (cRam0141d8c8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e618;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x292);
    *(undefined4 *)PTR_DAT_0127e36c = uVar1;
    uVar1 = func_0x00e8f1d0(899);
    *(undefined4 *)PTR_DAT_0127e618 = uVar1;
    cRam0141d8c8 = '\x01';
  }
  **(undefined4 **)(*(int *)PTR_DAT_0127e36c + 0x50) = uVar1;
  return;
}



// void Record122__SaveData (Record122_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x167fa4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Record122::SaveData(int param_1,int param_2)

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
  
  if (cRam0141d8cc == '\0') {
    uVar2 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar2;
    cRam0141d8cc = '\x01';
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
          uVar13 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_0016c3d8);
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
                                                        goto LAB_0016c398;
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
  goto LAB_0016c95a;
  while( true ) {
    if ((int)*(uint *)(iVar10 + 0xc) <= (int)uVar11) {
      if (*(int *)(iVar3 + 0x28) != 0) {
        func_0x00e97d5c(&uStack_38,0x14);
        uVar2 = (*(code *)*puStack_34)(uStack_38);
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        (*(code *)*puStack_34)(uStack_38,uVar2);
        iVar3 = *(int *)(param_1 + 8);
        if (iVar3 == 0) goto LAB_0016c482;
        iVar10 = 0;
        goto LAB_0016c416;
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
LAB_0016c398:
    iVar10 = *(int *)(iVar3 + 0x24);
    if (iVar10 == 0) break;
  }
  goto LAB_0016c95a;
  while( true ) {
    func_0x00e97d5c(&uStack_38,0x14);
    iVar4 = (*(code *)*puStack_34)(uStack_38);
    iVar3 = *(int *)(param_1 + 8);
    if (iVar3 == 0) goto LAB_0016c95a;
    if (iVar4 <= iVar10) goto LAB_0016c486;
    if (*(int *)(iVar3 + 0x28) == 0) goto LAB_0016c95a;
    func_0x00e97d5c(&uStack_38,0x1f);
    iVar3 = (*(code *)*puStack_34)(uStack_38,iVar10);
    if (iVar3 == 0) goto LAB_0016c95a;
    uVar2 = Weapon::get_Level(iVar3,0);
    func_0x00e97d5c(&uStack_38,9,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar2);
    iVar3 = *(int *)(param_1 + 8);
    iVar10 = iVar10 + 1;
    if (iVar3 == 0) break;
LAB_0016c416:
    if (*(int *)(iVar3 + 0x28) == 0) goto LAB_0016c95a;
  }
LAB_0016c482:
  func_0x00e899f0();
  iVar3 = extraout_r1;
LAB_0016c486:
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
      if (iVar4 == 0) goto LAB_0016c95a;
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
        if (iVar5 == 0) goto LAB_0016c95a;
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
LAB_0016c5e6:
          if (*(int *)(iVar3 + 0x4c) == 0) goto LAB_0016c95a;
          iVar3 = System.Array::GetLength(*(int *)(iVar3 + 0x4c),0,0);
          iVar4 = *(int *)(param_1 + 8);
          if (iVar10 < iVar3) {
            if (iVar4 != 0) goto code_r0x0016c604;
            goto LAB_0016c95e;
          }
          if (iVar4 != 0) {
            iVar3 = *(int *)(iVar4 + 0x60);
          }
          if (iVar4 == 0 || iVar3 == 0) goto LAB_0016c95a;
          uVar2 = System.Array::GetLength(iVar3,0,0);
          func_0x00e97d5c(&uStack_38,0xd,param_2);
          (*(code *)*puStack_34)(uStack_38,uVar2);
          iVar10 = *(int *)(param_1 + 8);
          iVar3 = 0;
          if (iVar10 != 0) {
            iVar3 = *(int *)(iVar10 + 0x60);
          }
          if (iVar10 == 0 || iVar3 == 0) goto LAB_0016c95a;
          uVar2 = System.Array::GetLength(iVar3,1,0);
          func_0x00e97d5c(&uStack_38,0xd,param_2);
          (*(code *)*puStack_34)(uStack_38,uVar2);
          if (*(int *)(param_1 + 8) == 0) goto LAB_0016c95a;
          piVar6 = *(int **)(*(int *)(param_1 + 8) + 0x60);
          if (piVar6 == (int *)0x0) goto LAB_0016c962;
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
            if (*(int *)(param_1 + 8) == 0) goto LAB_0016c95a;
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
                          goto LAB_0016c85e;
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
  goto LAB_0016c95a;
code_r0x0016c604:
  iVar3 = 0;
  while( true ) {
    if (*(int *)(iVar4 + 0x4c) == 0) goto LAB_0016c95a;
    iVar4 = System.Array::GetLength(*(int *)(iVar4 + 0x4c),1,0);
    if (iVar4 <= iVar3) break;
    iVar4 = *(int *)(param_1 + 8);
    piVar6 = (int *)0x0;
    if (iVar4 != 0) {
      piVar6 = *(int **)(iVar4 + 0x4c);
    }
    if (iVar4 == 0 || piVar6 == (int *)0x0) goto LAB_0016c95a;
    uVar1 = *(undefined1 *)
             ((int)piVar6 +
             (iVar10 * *(int *)(piVar6[2] + 8) + iVar3) * *(int *)(*piVar6 + 0x80) + 0x10);
    func_0x00e97d5c(&uStack_38,9,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar1);
    iVar4 = *(int *)(param_1 + 8);
    iVar3 = iVar3 + 1;
    if (iVar4 == 0) goto LAB_0016c95e;
  }
  iVar3 = *(int *)(param_1 + 8);
  iVar10 = iVar10 + 1;
  if (iVar3 == 0) goto LAB_0016c95a;
  goto LAB_0016c5e6;
LAB_0016c85e:
  iVar10 = *(int *)(iVar3 + 0x90);
  if (iVar10 == 0) goto LAB_0016c95a;
  if ((int)*(uint *)(iVar10 + 0xc) <= (int)uVar11) {
    if (*(int *)(iVar3 + 0x94) != 0) {
      uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x94) + 0xc);
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      (*(code *)*puStack_34)(uStack_38,uVar2);
      iVar3 = *(int *)(param_1 + 8);
      if (iVar3 != 0) {
        uVar11 = 0;
        goto LAB_0016c8c8;
      }
    }
    goto LAB_0016c95a;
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
  if (iVar3 == 0) goto LAB_0016c95a;
  goto LAB_0016c85e;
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
        uVar2 = AchievementState::Save(iVar3,param_2,0);
        return uVar2;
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
LAB_0016c8c8:
    iVar10 = *(int *)(iVar3 + 0x94);
    if (iVar10 == 0) break;
  }
LAB_0016c95a:
  func_0x00e899f0();
LAB_0016c95e:
  func_0x00e899f0();
LAB_0016c962:
  iVar3 = func_0x00e899f0();
  return *(undefined4 *)(iVar3 + 0x8c);
}



// void Record122__LoadData (Record122_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x168990

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Record122::LoadData(int param_1,int param_2)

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
  int *piVar36;
  int iVar37;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 uVar38;
  uint uVar39;
  undefined4 uVar40;
  int iVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  float fVar44;
  float fVar45;
  undefined8 uVar46;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d8d0 == '\0') {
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
    cRam0141d8d0 = '\x01';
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
    uVar46 = (*(code *)*puStack_34)(uStack_38);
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
    uVar38 = *(undefined4 *)(*(int *)(iVar26 + 0x50) + 4);
    uVar40 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar40);
    iVar26 = func_0x00e860a0(uVar40,uVar38);
    if (iVar21 != 0) {
      uVar39 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar11 = (*(code *)*puStack_34)(uStack_38);
        if (iVar26 == 0) goto LAB_0016d5d6;
        if (*(uint *)(iVar26 + 0xc) <= uVar39) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar26 + 0x10 + uVar39) = uVar11;
        uVar39 = uVar39 + 1;
      } while ((int)uVar39 < iVar21);
    }
    iVar27 = *(int *)puVar2;
    if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar27 = *(int *)puVar2;
    }
    uVar38 = *(undefined4 *)(*(int *)(iVar27 + 0x50) + 8);
    uVar40 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar40);
    iVar27 = func_0x00e860a0(uVar40,uVar38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar28 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar28) {
      uVar39 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar11 = (*(code *)*puStack_34)(uStack_38);
        if (iVar27 == 0) goto LAB_0016d5d6;
        if (*(uint *)(iVar27 + 0xc) <= uVar39) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar27 + 0x10 + uVar39) = uVar11;
        uVar39 = uVar39 + 1;
      } while ((int)uVar39 < iVar28);
    }
    uVar38 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar38);
    iVar28 = func_0x00e860a0(uVar38,0x2f);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar29 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar29) {
      uVar39 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar11 = (*(code *)*puStack_34)(uStack_38);
        if (iVar28 == 0) goto LAB_0016d5d6;
        if (*(uint *)(iVar28 + 0xc) <= uVar39) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar28 + 0x10 + uVar39) = uVar11;
        uVar39 = uVar39 + 1;
      } while ((int)uVar39 < iVar29);
    }
    iVar29 = *(int *)puVar2;
    if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar29 = *(int *)puVar2;
    }
    uVar42 = FixedToFP(CONCAT44(uVar17,uVar17),0,0,0,0x20);
    uVar43 = FixedToFP(CONCAT44(uVar18,uVar18),0,0,0,0x20);
    uVar18 = *(undefined4 *)puVar1;
    uVar17 = *(undefined4 *)(*(int *)(iVar29 + 0x50) + 0x34);
    fVar45 = (float)uVar42 / _UNK_0016d05c;
    fVar44 = (float)uVar43 / _UNK_0016d05c;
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
    for (uVar39 = 0; (int)uVar39 < iVar34; uVar39 = uVar39 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar11 = (*(code *)*puStack_34)(uStack_38);
      if (iVar29 == 0) goto LAB_0016d5d6;
      if (*(uint *)(iVar29 + 0xc) <= uVar39) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar29 + 0x10 + uVar39) = uVar11;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar34 = (*(code *)*puStack_34)(uStack_38);
    for (uVar39 = 0; (int)uVar39 < iVar34; uVar39 = uVar39 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar11 = (*(code *)*puStack_34)(uStack_38);
      if (iVar30 == 0) goto LAB_0016d5d6;
      if (*(uint *)(iVar30 + 0xc) <= uVar39) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar30 + 0x10 + uVar39) = uVar11;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar34 = (*(code *)*puStack_34)(uStack_38);
    for (uVar39 = 0; (int)uVar39 < iVar34; uVar39 = uVar39 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar11 = (*(code *)*puStack_34)(uStack_38);
      if (iVar31 == 0) goto LAB_0016d5d6;
      if (*(uint *)(iVar31 + 0xc) <= uVar39) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar31 + 0x10 + uVar39) = uVar11;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar34 = (*(code *)*puStack_34)(uStack_38);
    for (uVar39 = 0; (int)uVar39 < iVar34; uVar39 = uVar39 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar11 = (*(code *)*puStack_34)(uStack_38);
      if (iVar32 == 0) goto LAB_0016d5d6;
      if (*(uint *)(iVar32 + 0xc) <= uVar39) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar32 + 0x10 + uVar39) = uVar11;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar32 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar32) {
      uVar39 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar11 = (*(code *)*puStack_34)(uStack_38);
        if (iVar33 == 0) goto LAB_0016d5d6;
        if (*(uint *)(iVar33 + 0xc) <= uVar39) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar33 + 0x10 + uVar39) = uVar11;
        uVar39 = uVar39 + 1;
      } while ((int)uVar39 < iVar32);
    }
    iVar32 = *(int *)puVar2;
    if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar32 = *(int *)puVar2;
    }
    puVar3 = PTR_DAT_0127d124;
    uVar38 = *(undefined4 *)(*(int *)(iVar32 + 0x50) + 0x50);
    uVar18 = *(undefined4 *)(*(int *)(iVar32 + 0x50) + 0x54);
    uVar17 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar17);
    piVar35 = (int *)func_0x00e86138(uVar17,uVar38,uVar18);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar32 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar33 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar32) {
      iVar34 = 0;
      do {
        if (0 < iVar33) {
          iVar41 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,param_2);
            uVar11 = (*(code *)*puStack_34)(uStack_38);
            if (piVar35 == (int *)0x0) goto LAB_0016d5d6;
            iVar37 = iVar34 * *(int *)(piVar35[2] + 8) + iVar41;
            iVar41 = iVar41 + 1;
            *(undefined1 *)((int)piVar35 + iVar37 * *(int *)(*piVar35 + 0x80) + 0x10) = uVar11;
          } while (iVar41 < iVar33);
        }
        iVar34 = iVar34 + 1;
      } while (iVar34 < iVar32);
    }
    iVar32 = *(int *)puVar2;
    if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar32 = *(int *)puVar2;
    }
    uVar17 = *(undefined4 *)puVar3;
    uVar11 = *(undefined1 *)(*(int *)(iVar32 + 0x50) + 0x75);
    func_0x00e87108(uVar17);
    piVar36 = (int *)func_0x00e86138(uVar17,uVar11,2);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar32 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar33 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar32) {
      iVar34 = 0;
      do {
        if (0 < iVar33) {
          iVar41 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,param_2);
            uVar11 = (*(code *)*puStack_34)(uStack_38);
            if (piVar36 == (int *)0x0) goto LAB_0016d5d6;
            iVar37 = iVar34 * *(int *)(piVar36[2] + 8) + iVar41;
            iVar41 = iVar41 + 1;
            *(undefined1 *)((int)piVar36 + iVar37 * *(int *)(*piVar36 + 0x80) + 0x10) = uVar11;
          } while (iVar41 < iVar33);
        }
        iVar34 = iVar34 + 1;
      } while (iVar34 < iVar32);
    }
    if (*(int *)(param_1 + 8) != 0) {
      UserState::InitBattleStates();
      uVar17 = *(undefined4 *)(param_1 + 8);
      iVar32 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
      System.Object::_ctor(iVar32,0);
      *(undefined4 *)(iVar32 + 8) = uVar17;
      if (iVar32 != 0) {
        func_0x00e97d5c(&uStack_38,5,iVar32);
        (*(code *)*puStack_34)(uStack_38,param_2);
        if (*(int *)(param_1 + 8) != 0) {
          uVar17 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x104);
          iVar32 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
          System.Object::_ctor(iVar32,0);
          *(undefined4 *)(iVar32 + 8) = uVar17;
          if (iVar32 != 0) {
            func_0x00e97d5c(&uStack_38,5,iVar32);
            (*(code *)*puStack_34)(uStack_38,param_2);
            iVar32 = *(int *)puVar2;
            if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar32 = *(int *)puVar2;
            }
            uVar18 = *(undefined4 *)puVar1;
            uVar17 = *(undefined4 *)(*(int *)(iVar32 + 0x50) + 0x6c);
            func_0x00e87108(uVar18);
            iVar32 = func_0x00e860a0(uVar18,uVar17);
            uVar17 = *(undefined4 *)puVar1;
            uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar17);
            iVar33 = func_0x00e860a0(uVar17,uVar18);
            uVar17 = *(undefined4 *)puVar1;
            uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar17);
            iVar34 = func_0x00e860a0(uVar17,uVar18);
            func_0x00e97d5c(&uStack_38,0x13);
            iVar41 = (*(code *)*puStack_34)(uStack_38);
            for (uVar39 = 0; (int)uVar39 < iVar41; uVar39 = uVar39 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,param_2);
              uVar11 = (*(code *)*puStack_34)(uStack_38);
              if (iVar32 == 0) goto LAB_0016d5d6;
              if (*(uint *)(iVar32 + 0xc) <= uVar39) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar32 + 0x10 + uVar39) = uVar11;
            }
            func_0x00e97d5c(&uStack_38,0x13,param_2);
            iVar41 = (*(code *)*puStack_34)(uStack_38);
            for (uVar39 = 0; (int)uVar39 < iVar41; uVar39 = uVar39 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,param_2);
              uVar11 = (*(code *)*puStack_34)(uStack_38);
              if (iVar33 == 0) goto LAB_0016d5d6;
              if (*(uint *)(iVar33 + 0xc) <= uVar39) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar33 + 0x10 + uVar39) = uVar11;
            }
            func_0x00e97d5c(&uStack_38,0x13,param_2);
            iVar41 = (*(code *)*puStack_34)(uStack_38);
            for (uVar39 = 0; (int)uVar39 < iVar41; uVar39 = uVar39 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,param_2);
              uVar11 = (*(code *)*puStack_34)(uStack_38);
              if (iVar34 == 0) goto LAB_0016d5d6;
              if (*(uint *)(iVar34 + 0xc) <= uVar39) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar34 + 0x10 + uVar39) = uVar11;
            }
            func_0x00e97d5c(&uStack_38,0x16,param_2);
            uVar17 = (*(code *)*puStack_34)(uStack_38);
            if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::Parse(&uStack_44,0,uVar17,0);
            iVar37 = *(int *)(param_1 + 8);
            uVar17 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
            iVar41 = AchievementState::_ctor(uVar17,0);
            if (iVar37 != 0) {
              *(undefined4 *)(iVar37 + 0xfc) = uVar17;
              iVar41 = *(int *)(param_1 + 8);
            }
            if ((iVar37 != 0 && iVar41 != 0) && (*(int *)(iVar41 + 0xfc) != 0)) {
              AchievementState::Load(*(int *)(iVar41 + 0xfc),param_2,0);
              iVar41 = *(int *)(param_1 + 8);
              if (iVar41 != 0) {
                *(undefined1 *)(iVar41 + 0x80) = uVar4;
                UserState::SetPlaySound(iVar41,uVar15);
                if (*(int *)(param_1 + 8) != 0) {
                  UserState::SetPlayMusic(*(int *)(param_1 + 8),uVar16);
                  if (*(int *)(param_1 + 8) != 0) {
                    UserState::SetSoundVolume(*(int *)(param_1 + 8),fVar45);
                    if (*(int *)(param_1 + 8) != 0) {
                      UserState::SetMusicVolume(*(int *)(param_1 + 8),fVar44);
                      if (*(int *)(param_1 + 8) != 0) {
                        UserState::SetMithril(*(int *)(param_1 + 8),uVar19);
                        if (*(int *)(param_1 + 8) != 0) {
                          UserState::SetCash(*(int *)(param_1 + 8),uVar20);
                          iVar41 = *(int *)(param_1 + 8);
                          if (iVar41 != 0) {
                            *(char *)(iVar41 + 0x34) = (char)iVar21;
                            *(undefined4 *)(iVar41 + 0xf8) = uVar22;
                            *(undefined4 *)(iVar41 + 0x40) = uVar23;
                            *(undefined4 *)(iVar41 + 0x44) = uVar24;
                            *(undefined1 *)(iVar41 + 0x50) = uVar5;
                            *(undefined8 *)(iVar41 + 0x78) = uVar46;
                            *(undefined1 *)(iVar41 + 0x51) = uVar6;
                            *(undefined1 *)(iVar41 + 0x52) = uVar7;
                            *(undefined1 *)(iVar41 + 0x70) = uVar8;
                            *(undefined4 *)(iVar41 + 0x100) = uVar25;
                            *(undefined2 *)(iVar41 + 0x72) = uVar12;
                            *(undefined2 *)(iVar41 + 0x74) = uVar13;
                            *(undefined2 *)(iVar41 + 0x82) = uVar14;
                            *(undefined1 *)(iVar41 + 0x88) = uVar9;
                            *(undefined1 *)(iVar41 + 0x89) = uVar10;
                            UserState::SetBagPosition(iVar41,iVar26);
                            if (*(int *)(param_1 + 8) != 0) {
                              UserState::SetAvatar(*(int *)(param_1 + 8),iVar27);
                              if (*(int *)(param_1 + 8) != 0) {
                                UserState::InitWeapons(*(int *)(param_1 + 8),iVar28);
                                if (*(int *)(param_1 + 8) != 0) {
                                  UserState::InitArmors(*(int *)(param_1 + 8),iVar29,iVar30,iVar31);
                                  if (*(int *)(param_1 + 8) != 0) {
                                    UserState::SetStageState(*(int *)(param_1 + 8),piVar35);
                                    if (*(int *)(param_1 + 8) != 0) {
                                      UserState::SetStorageInfo(*(int *)(param_1 + 8),piVar36);
                                      if (*(int *)(param_1 + 8) != 0) {
                                        UserState::SetSuccSoloBoss(*(int *)(param_1 + 8),iVar32);
                                        if (*(int *)(param_1 + 8) != 0) {
                                          UserState::SetSuccCoopBoss(*(int *)(param_1 + 8),iVar33);
                                          if (*(int *)(param_1 + 8) != 0) {
                                            UserState::SetSuccCoopBossGetMithril
                                                      (*(int *)(param_1 + 8),iVar34);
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
LAB_0016d5d6:
  uVar46 = func_0x00e899f0();
  iVar21 = (int)((ulonglong)uVar46 >> 0x20);
  if (iVar21 != 0) {
    iVar26 = 0x10;
    while( true ) {
      uVar39 = iVar26 - 0x10;
      if ((int)*(uint *)(iVar21 + 0xc) <= (int)uVar39) {
        return;
      }
      iVar27 = *(int *)((int)uVar46 + 0x8c);
      if (*(uint *)(iVar21 + 0xc) <= uVar39) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar27 == 0) break;
      if (*(uint *)(iVar27 + 0xc) <= uVar39) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar27 + iVar26) = *(undefined1 *)(iVar21 + iVar26);
      iVar26 = iVar26 + 1;
    }
  }
  uVar46 = func_0x00e899f0();
  iVar21 = (int)((ulonglong)uVar46 >> 0x20);
  if (iVar21 != 0) {
    iVar26 = 0x10;
    while( true ) {
      uVar39 = iVar26 - 0x10;
      if ((int)*(uint *)(iVar21 + 0xc) <= (int)uVar39) {
        return;
      }
      iVar27 = *(int *)((int)uVar46 + 0x90);
      if (*(uint *)(iVar21 + 0xc) <= uVar39) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar27 == 0) break;
      if (*(uint *)(iVar27 + 0xc) <= uVar39) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar27 + iVar26) = *(undefined1 *)(iVar21 + iVar26);
      iVar26 = iVar26 + 1;
    }
  }
  uVar46 = func_0x00e899f0();
  iVar21 = (int)((ulonglong)uVar46 >> 0x20);
  if (iVar21 != 0) {
    iVar26 = 0x10;
    while( true ) {
      uVar39 = iVar26 - 0x10;
      if ((int)*(uint *)(iVar21 + 0xc) <= (int)uVar39) {
        return;
      }
      iVar27 = *(int *)((int)uVar46 + 0x94);
      if (*(uint *)(iVar21 + 0xc) <= uVar39) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar27 == 0) break;
      if (*(uint *)(iVar27 + 0xc) <= uVar39) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar27 + iVar26) = *(undefined1 *)(iVar21 + iVar26);
      iVar26 = iVar26 + 1;
    }
  }
  uVar46 = func_0x00e899f0();
  iVar21 = (int)uVar46;
  *(int *)(iVar21 + 0x98) = (int)((ulonglong)uVar46 >> 0x20);
  *(undefined4 *)(iVar21 + 0x9c) = extraout_r2;
  *(undefined4 *)(iVar21 + 0xa0) = extraout_r3;
  return;
}



