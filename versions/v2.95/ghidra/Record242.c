// Record242 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Record242___ctor (Record242_o* __this, UserState_o* user, const MethodInfo* method);
// RVA 0x1739cc

void Record242::_ctor(int param_1,undefined4 param_2)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// void Record242___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1739e0

void Record242::_cctor(void)

{
  undefined4 uVar1;
  
  if (cRam0141d928 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e648;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x29b);
    *(undefined4 *)PTR_DAT_0127e38c = uVar1;
    uVar1 = func_0x00e8f1d0(0x38f);
    *(undefined4 *)PTR_DAT_0127e648 = uVar1;
    cRam0141d928 = '\x01';
  }
  **(undefined4 **)(*(int *)PTR_DAT_0127e38c + 0x50) = uVar1;
  return;
}



// void Record242__SaveData (Record242_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x173a48

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint Record242::SaveData(int param_1,int param_2)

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
  
  if (cRam0141d92c == '\0') {
    uVar2 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar2;
    uVar2 = func_0x00e8f1d0(0x38d);
    *(undefined4 *)PTR_DAT_0127e640 = uVar2;
    uVar2 = func_0x00e8f1d0(0x38e);
    *(undefined4 *)PTR_DAT_0127e644 = uVar2;
    cRam0141d92c = '\x01';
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
          uVar13 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_00177b80);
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
                                                  if (*(int *)(param_1 + 8) != 0) {
                                                    uVar2 = *(undefined4 *)
                                                             (*(int *)(param_1 + 8) + 0xbc);
                                                    func_0x00e97d5c(&uStack_38,0xd,param_2);
                                                    (*(code *)*puStack_34)(uStack_38,uVar2);
                                                    if (*(int *)(param_1 + 8) != 0) {
                                                      uVar2 = *(undefined4 *)
                                                               (*(int *)(param_1 + 8) + 200);
                                                      func_0x00e97d5c(&uStack_38,0xd,param_2);
                                                      (*(code *)*puStack_34)(uStack_38,uVar2);
                                                      if (*(int *)(param_1 + 8) != 0) {
                                                        uVar2 = *(undefined4 *)
                                                                 (*(int *)(param_1 + 8) + 0xc0);
                                                        func_0x00e97d5c(&uStack_38,0xd,param_2);
                                                        (*(code *)*puStack_34)(uStack_38,uVar2);
                                                        iVar3 = *(int *)(param_1 + 8);
                                                        if (iVar3 != 0) {
                                                          iVar10 = *(int *)(iVar3 + 0xc4);
                                                          if (iVar10 == 0) {
                                                            iVar10 = *(int *)PTR_DAT_0127e640;
                                                            *(int *)(iVar3 + 0xc4) = iVar10;
                                                          }
                                                          func_0x00e97d5c(&uStack_38,0xf,param_2);
                                                          (*(code *)*puStack_34)(uStack_38,iVar10);
                                                          if (*(int *)(param_1 + 8) != 0) {
                                                            uVar2 = *(undefined4 *)
                                                                     (*(int *)(param_1 + 8) + 0xcc);
                                                            func_0x00e97d5c(&uStack_38,0xd,param_2);
                                                            (*(code *)*puStack_34)(uStack_38,uVar2);
                                                            iVar3 = *(int *)(param_1 + 8);
                                                            if (iVar3 != 0) {
                                                              iVar10 = *(int *)(iVar3 + 0xd0);
                                                              if (iVar10 == 0) {
                                                                iVar10 = -1;
                                                                *(undefined4 *)(iVar3 + 0xd0) =
                                                                     0xffffffff;
                                                              }
                                                              func_0x00e97d5c(&uStack_38,0xd,param_2
                                                                             );
                                                              (*(code *)*puStack_34)
                                                                        (uStack_38,iVar10);
                                                              if (*(int *)(param_1 + 8) != 0) {
                                                                uVar2 = *(undefined4 *)
                                                                         (*(int *)(param_1 + 8) +
                                                                         0xd4);
                                                                func_0x00e97d5c(&uStack_38,0xd,
                                                                                param_2);
                                                                (*(code *)*puStack_34)
                                                                          (uStack_38,uVar2);
                                                                iVar3 = *(int *)(param_1 + 8);
                                                                if (iVar3 != 0) {
                                                                  iVar10 = *(int *)(iVar3 + 0xd8);
                                                                  if (iVar10 == 0) {
                                                                    iVar10 = *(int *)
                                                  PTR_DAT_0127e644;
                                                  *(int *)(iVar3 + 0xd8) = iVar10;
                                                  }
                                                  func_0x00e97d5c(&uStack_38,0xf,param_2);
                                                  (*(code *)*puStack_34)(uStack_38,iVar10);
                                                  if (*(int *)(param_1 + 8) != 0) {
                                                    uVar1 = *(undefined1 *)
                                                             (*(int *)(param_1 + 8) + 0x66);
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
                                                              goto LAB_0017801a;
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
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_001785d6;
  while( true ) {
    if ((int)*(uint *)(iVar10 + 0xc) <= (int)uVar11) {
      if (*(int *)(iVar3 + 0x28) != 0) {
        func_0x00e97d5c(&uStack_38,0x14);
        uVar2 = (*(code *)*puStack_34)(uStack_38);
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        (*(code *)*puStack_34)(uStack_38,uVar2);
        iVar3 = *(int *)(param_1 + 8);
        if (iVar3 == 0) goto LAB_001780fe;
        iVar10 = 0;
        goto LAB_00178092;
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
LAB_0017801a:
    iVar10 = *(int *)(iVar3 + 0x24);
    if (iVar10 == 0) break;
  }
  goto LAB_001785d6;
  while( true ) {
    func_0x00e97d5c(&uStack_38,0x14);
    iVar4 = (*(code *)*puStack_34)(uStack_38);
    iVar3 = *(int *)(param_1 + 8);
    if (iVar3 == 0) goto LAB_001785d6;
    if (iVar4 <= iVar10) goto LAB_00178102;
    if (*(int *)(iVar3 + 0x28) == 0) goto LAB_001785d6;
    func_0x00e97d5c(&uStack_38,0x1f);
    iVar3 = (*(code *)*puStack_34)(uStack_38,iVar10);
    if (iVar3 == 0) goto LAB_001785d6;
    uVar2 = Weapon::get_Level(iVar3,0);
    func_0x00e97d5c(&uStack_38,9,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar2);
    iVar3 = *(int *)(param_1 + 8);
    iVar10 = iVar10 + 1;
    if (iVar3 == 0) break;
LAB_00178092:
    if (*(int *)(iVar3 + 0x28) == 0) goto LAB_001785d6;
  }
LAB_001780fe:
  func_0x00e899f0();
  iVar3 = extraout_r1;
LAB_00178102:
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
      if (iVar4 == 0) goto LAB_001785d6;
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
        if (iVar5 == 0) goto LAB_001785d6;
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
LAB_00178262:
          if (*(int *)(iVar3 + 0x4c) == 0) goto LAB_001785d6;
          iVar3 = System.Array::GetLength(*(int *)(iVar3 + 0x4c),0,0);
          iVar4 = *(int *)(param_1 + 8);
          if (iVar10 < iVar3) {
            if (iVar4 != 0) goto code_r0x00178280;
            goto LAB_001785da;
          }
          if (iVar4 != 0) {
            iVar3 = *(int *)(iVar4 + 0x60);
          }
          if (iVar4 == 0 || iVar3 == 0) goto LAB_001785d6;
          uVar2 = System.Array::GetLength(iVar3,0,0);
          func_0x00e97d5c(&uStack_38,0xd,param_2);
          (*(code *)*puStack_34)(uStack_38,uVar2);
          iVar10 = *(int *)(param_1 + 8);
          iVar3 = 0;
          if (iVar10 != 0) {
            iVar3 = *(int *)(iVar10 + 0x60);
          }
          if (iVar10 == 0 || iVar3 == 0) goto LAB_001785d6;
          uVar2 = System.Array::GetLength(iVar3,1,0);
          func_0x00e97d5c(&uStack_38,0xd,param_2);
          (*(code *)*puStack_34)(uStack_38,uVar2);
          if (*(int *)(param_1 + 8) == 0) goto LAB_001785d6;
          piVar6 = *(int **)(*(int *)(param_1 + 8) + 0x60);
          if (piVar6 == (int *)0x0) goto LAB_001785de;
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
            if (*(int *)(param_1 + 8) == 0) goto LAB_001785d6;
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
                          goto LAB_001784da;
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
  goto LAB_001785d6;
code_r0x00178280:
  iVar3 = 0;
  while( true ) {
    if (*(int *)(iVar4 + 0x4c) == 0) goto LAB_001785d6;
    iVar4 = System.Array::GetLength(*(int *)(iVar4 + 0x4c),1,0);
    if (iVar4 <= iVar3) break;
    iVar4 = *(int *)(param_1 + 8);
    piVar6 = (int *)0x0;
    if (iVar4 != 0) {
      piVar6 = *(int **)(iVar4 + 0x4c);
    }
    if (iVar4 == 0 || piVar6 == (int *)0x0) goto LAB_001785d6;
    uVar1 = *(undefined1 *)
             ((int)piVar6 +
             (iVar10 * *(int *)(piVar6[2] + 8) + iVar3) * *(int *)(*piVar6 + 0x80) + 0x10);
    func_0x00e97d5c(&uStack_38,9,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar1);
    iVar4 = *(int *)(param_1 + 8);
    iVar3 = iVar3 + 1;
    if (iVar4 == 0) goto LAB_001785da;
  }
  iVar3 = *(int *)(param_1 + 8);
  iVar10 = iVar10 + 1;
  if (iVar3 == 0) goto LAB_001785d6;
  goto LAB_00178262;
LAB_001784da:
  iVar10 = *(int *)(iVar3 + 0x90);
  if (iVar10 == 0) goto LAB_001785d6;
  if ((int)*(uint *)(iVar10 + 0xc) <= (int)uVar11) {
    if (*(int *)(iVar3 + 0x94) != 0) {
      uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x94) + 0xc);
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      (*(code *)*puStack_34)(uStack_38,uVar2);
      iVar3 = *(int *)(param_1 + 8);
      if (iVar3 != 0) {
        uVar11 = 0;
        goto LAB_00178544;
      }
    }
    goto LAB_001785d6;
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
  if (iVar3 == 0) goto LAB_001785d6;
  goto LAB_001784da;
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
LAB_00178544:
    iVar10 = *(int *)(iVar3 + 0x94);
    if (iVar10 == 0) break;
  }
LAB_001785d6:
  func_0x00e899f0();
LAB_001785da:
  func_0x00e899f0();
LAB_001785de:
  iVar3 = func_0x00e899f0();
  return (uint)*(byte *)(iVar3 + 0x66);
}



// void Record242__LoadData (Record242_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x1745ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Record242::LoadData(int param_1,int param_2)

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
  undefined1 uVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  int iVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  int *piVar46;
  int iVar47;
  int *piVar48;
  undefined1 extraout_r1;
  int iVar49;
  undefined4 uVar50;
  uint uVar51;
  int iVar52;
  undefined4 uVar53;
  int iVar54;
  undefined8 uVar55;
  undefined8 uVar56;
  float fVar57;
  float fVar58;
  undefined8 uVar59;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d930 == '\0') {
    uVar18 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar18;
    uVar18 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar18;
    uVar18 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar18;
    uVar18 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar18;
    uVar18 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar18;
    uVar18 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar18;
    uVar18 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar18;
    cRam0141d930 = '\x01';
  }
  if (param_2 != 0) {
    func_0x00e97d5c(&uStack_38,0xc,param_2);
    uVar4 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,param_2);
    uVar18 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,param_2);
    uVar19 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar20 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar21 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar22 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar23 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar25 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar26 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar27 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar5 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar6 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar7 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar8 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar28 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x14,param_2);
    uVar59 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,param_2);
    uVar15 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,param_2);
    uVar16 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,param_2);
    uVar17 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,param_2);
    uVar9 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,param_2);
    uVar10 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,param_2);
    uVar11 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    uVar12 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar29 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar30 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar31 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x16,param_2);
    uVar32 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar33 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar34 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    uVar35 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x16,param_2);
    uVar36 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,param_2);
    uVar13 = (*(code *)*puStack_34)(uStack_38);
    puVar2 = PTR_DAT_0127cb44;
    iVar37 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar37 + 0xad) & 1) != 0) && (*(int *)(iVar37 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar37 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127ca38;
    uVar50 = *(undefined4 *)(*(int *)(iVar37 + 0x50) + 4);
    uVar53 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar53);
    iVar37 = func_0x00e860a0(uVar53,uVar50);
    if (iVar24 != 0) {
      uVar51 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar14 = (*(code *)*puStack_34)(uStack_38);
        if (iVar37 == 0) goto LAB_00179346;
        if (*(uint *)(iVar37 + 0xc) <= uVar51) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar37 + 0x10 + uVar51) = uVar14;
        uVar51 = uVar51 + 1;
      } while ((int)uVar51 < iVar24);
    }
    iVar38 = *(int *)puVar2;
    if (((*(byte *)(iVar38 + 0xad) & 1) != 0) && (*(int *)(iVar38 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar38 = *(int *)puVar2;
    }
    uVar50 = *(undefined4 *)(*(int *)(iVar38 + 0x50) + 8);
    uVar53 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar53);
    iVar38 = func_0x00e860a0(uVar53,uVar50);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar39 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar39) {
      uVar51 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar14 = (*(code *)*puStack_34)(uStack_38);
        if (iVar38 == 0) goto LAB_00179346;
        if (*(uint *)(iVar38 + 0xc) <= uVar51) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar38 + 0x10 + uVar51) = uVar14;
        uVar51 = uVar51 + 1;
      } while ((int)uVar51 < iVar39);
    }
    uVar50 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar50);
    iVar39 = func_0x00e860a0(uVar50,0x2f);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar40 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar40) {
      uVar51 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar14 = (*(code *)*puStack_34)(uStack_38);
        if (iVar39 == 0) goto LAB_00179346;
        if (*(uint *)(iVar39 + 0xc) <= uVar51) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar39 + 0x10 + uVar51) = uVar14;
        uVar51 = uVar51 + 1;
      } while ((int)uVar51 < iVar40);
    }
    iVar40 = *(int *)puVar2;
    if (((*(byte *)(iVar40 + 0xad) & 1) != 0) && (*(int *)(iVar40 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar40 = *(int *)puVar2;
    }
    uVar55 = FixedToFP(CONCAT44(uVar20,uVar20),0,0,0,0x20);
    uVar56 = FixedToFP(CONCAT44(uVar21,uVar21),0,0,0,0x20);
    uVar21 = *(undefined4 *)puVar1;
    uVar20 = *(undefined4 *)(*(int *)(iVar40 + 0x50) + 0x34);
    fVar58 = (float)uVar55 / _UNK_00178d94;
    fVar57 = (float)uVar56 / _UNK_00178d94;
    func_0x00e87108(uVar21);
    iVar40 = func_0x00e860a0(uVar21,uVar20);
    uVar20 = *(undefined4 *)puVar1;
    uVar21 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
    func_0x00e87108(uVar20);
    iVar41 = func_0x00e860a0(uVar20,uVar21);
    uVar20 = *(undefined4 *)puVar1;
    uVar21 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
    func_0x00e87108(uVar20);
    iVar42 = func_0x00e860a0(uVar20,uVar21);
    uVar20 = *(undefined4 *)puVar1;
    uVar21 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
    func_0x00e87108(uVar20);
    iVar43 = func_0x00e860a0(uVar20,uVar21);
    uVar20 = *(undefined4 *)puVar1;
    uVar21 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x44);
    func_0x00e87108(uVar20);
    iVar44 = func_0x00e860a0(uVar20,uVar21);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar45 = (*(code *)*puStack_34)(uStack_38);
    for (uVar51 = 0; (int)uVar51 < iVar45; uVar51 = uVar51 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar14 = (*(code *)*puStack_34)(uStack_38);
      if (iVar40 == 0) goto LAB_00179346;
      if (*(uint *)(iVar40 + 0xc) <= uVar51) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar40 + 0x10 + uVar51) = uVar14;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar45 = (*(code *)*puStack_34)(uStack_38);
    for (uVar51 = 0; (int)uVar51 < iVar45; uVar51 = uVar51 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar14 = (*(code *)*puStack_34)(uStack_38);
      if (iVar41 == 0) goto LAB_00179346;
      if (*(uint *)(iVar41 + 0xc) <= uVar51) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar41 + 0x10 + uVar51) = uVar14;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar45 = (*(code *)*puStack_34)(uStack_38);
    for (uVar51 = 0; (int)uVar51 < iVar45; uVar51 = uVar51 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar14 = (*(code *)*puStack_34)(uStack_38);
      if (iVar42 == 0) goto LAB_00179346;
      if (*(uint *)(iVar42 + 0xc) <= uVar51) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar42 + 0x10 + uVar51) = uVar14;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar45 = (*(code *)*puStack_34)(uStack_38);
    for (uVar51 = 0; (int)uVar51 < iVar45; uVar51 = uVar51 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar14 = (*(code *)*puStack_34)(uStack_38);
      if (iVar43 == 0) goto LAB_00179346;
      if (*(uint *)(iVar43 + 0xc) <= uVar51) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar43 + 0x10 + uVar51) = uVar14;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar45 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar45) {
      uVar51 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar14 = (*(code *)*puStack_34)(uStack_38);
        if (iVar44 == 0) goto LAB_00179346;
        if (*(uint *)(iVar44 + 0xc) <= uVar51) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar44 + 0x10 + uVar51) = uVar14;
        uVar51 = uVar51 + 1;
      } while ((int)uVar51 < iVar45);
    }
    iVar45 = *(int *)puVar2;
    if (((*(byte *)(iVar45 + 0xad) & 1) != 0) && (*(int *)(iVar45 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar45 = *(int *)puVar2;
    }
    puVar3 = PTR_DAT_0127d124;
    uVar50 = *(undefined4 *)(*(int *)(iVar45 + 0x50) + 0x50);
    uVar21 = *(undefined4 *)(*(int *)(iVar45 + 0x50) + 0x54);
    uVar20 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar20);
    piVar46 = (int *)func_0x00e86138(uVar20,uVar50,uVar21);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar45 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar47 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar45) {
      iVar54 = 0;
      do {
        if (0 < iVar47) {
          iVar52 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,param_2);
            uVar14 = (*(code *)*puStack_34)(uStack_38);
            if (piVar46 == (int *)0x0) goto LAB_00179346;
            iVar49 = iVar54 * *(int *)(piVar46[2] + 8) + iVar52;
            iVar52 = iVar52 + 1;
            *(undefined1 *)((int)piVar46 + iVar49 * *(int *)(*piVar46 + 0x80) + 0x10) = uVar14;
          } while (iVar52 < iVar47);
        }
        iVar54 = iVar54 + 1;
      } while (iVar54 < iVar45);
    }
    iVar45 = *(int *)puVar2;
    if (((*(byte *)(iVar45 + 0xad) & 1) != 0) && (*(int *)(iVar45 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar45 = *(int *)puVar2;
    }
    uVar20 = *(undefined4 *)puVar3;
    uVar14 = *(undefined1 *)(*(int *)(iVar45 + 0x50) + 0x75);
    func_0x00e87108(uVar20);
    piVar48 = (int *)func_0x00e86138(uVar20,uVar14,2);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar45 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar47 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar45) {
      iVar54 = 0;
      do {
        if (0 < iVar47) {
          iVar52 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,param_2);
            uVar14 = (*(code *)*puStack_34)(uStack_38);
            if (piVar48 == (int *)0x0) goto LAB_00179346;
            iVar49 = iVar54 * *(int *)(piVar48[2] + 8) + iVar52;
            iVar52 = iVar52 + 1;
            *(undefined1 *)((int)piVar48 + iVar49 * *(int *)(*piVar48 + 0x80) + 0x10) = uVar14;
          } while (iVar52 < iVar47);
        }
        iVar54 = iVar54 + 1;
      } while (iVar54 < iVar45);
    }
    if (*(int *)(param_1 + 8) != 0) {
      UserState::InitBattleStates();
      uVar20 = *(undefined4 *)(param_1 + 8);
      iVar45 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
      System.Object::_ctor(iVar45,0);
      *(undefined4 *)(iVar45 + 8) = uVar20;
      if (iVar45 != 0) {
        func_0x00e97d5c(&uStack_38,5,iVar45);
        (*(code *)*puStack_34)(uStack_38,param_2);
        if (*(int *)(param_1 + 8) != 0) {
          uVar20 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x104);
          iVar45 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
          System.Object::_ctor(iVar45,0);
          *(undefined4 *)(iVar45 + 8) = uVar20;
          if (iVar45 != 0) {
            func_0x00e97d5c(&uStack_38,5,iVar45);
            (*(code *)*puStack_34)(uStack_38,param_2);
            iVar45 = *(int *)puVar2;
            if (((*(byte *)(iVar45 + 0xad) & 1) != 0) && (*(int *)(iVar45 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar45 = *(int *)puVar2;
            }
            uVar21 = *(undefined4 *)puVar1;
            uVar20 = *(undefined4 *)(*(int *)(iVar45 + 0x50) + 0x6c);
            func_0x00e87108(uVar21);
            iVar45 = func_0x00e860a0(uVar21,uVar20);
            uVar20 = *(undefined4 *)puVar1;
            uVar21 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar20);
            iVar47 = func_0x00e860a0(uVar20,uVar21);
            uVar20 = *(undefined4 *)puVar1;
            uVar21 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar20);
            iVar54 = func_0x00e860a0(uVar20,uVar21);
            func_0x00e97d5c(&uStack_38,0x13,param_2);
            iVar52 = (*(code *)*puStack_34)(uStack_38);
            for (uVar51 = 0; (int)uVar51 < iVar52; uVar51 = uVar51 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,param_2);
              uVar14 = (*(code *)*puStack_34)(uStack_38);
              if (iVar45 == 0) goto LAB_00179346;
              if (*(uint *)(iVar45 + 0xc) <= uVar51) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar45 + 0x10 + uVar51) = uVar14;
            }
            func_0x00e97d5c(&uStack_38,0x13,param_2);
            iVar52 = (*(code *)*puStack_34)(uStack_38);
            for (uVar51 = 0; (int)uVar51 < iVar52; uVar51 = uVar51 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,param_2);
              uVar14 = (*(code *)*puStack_34)(uStack_38);
              if (iVar47 == 0) goto LAB_00179346;
              if (*(uint *)(iVar47 + 0xc) <= uVar51) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar47 + 0x10 + uVar51) = uVar14;
            }
            func_0x00e97d5c(&uStack_38,0x13,param_2);
            iVar52 = (*(code *)*puStack_34)(uStack_38);
            for (uVar51 = 0; (int)uVar51 < iVar52; uVar51 = uVar51 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,param_2);
              uVar14 = (*(code *)*puStack_34)(uStack_38);
              if (iVar54 == 0) goto LAB_00179346;
              if (*(uint *)(iVar54 + 0xc) <= uVar51) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar54 + 0x10 + uVar51) = uVar14;
            }
            func_0x00e97d5c(&uStack_38,0x16,param_2);
            uVar20 = (*(code *)*puStack_34)(uStack_38);
            if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::Parse(&uStack_44,0,uVar20,0);
            iVar52 = *(int *)(param_1 + 8);
            uVar20 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
            AchievementState::_ctor(uVar20,0);
            if (iVar52 != 0) {
              *(undefined4 *)(iVar52 + 0xfc) = uVar20;
              iVar49 = *(int *)(param_1 + 8);
              iVar52 = 0;
              if (iVar49 != 0) {
                iVar52 = *(int *)(iVar49 + 0xfc);
              }
              if (iVar49 != 0 && iVar52 != 0) {
                AchievementState::Load(iVar52,param_2,0);
                iVar52 = *(int *)(param_1 + 8);
                if (iVar52 != 0) {
                  *(undefined1 *)(iVar52 + 0x80) = uVar4;
                  UserState::SetPlaySound(iVar52,uVar18);
                  if (*(int *)(param_1 + 8) != 0) {
                    UserState::SetPlayMusic(*(int *)(param_1 + 8),uVar19);
                    if (*(int *)(param_1 + 8) != 0) {
                      UserState::SetSoundVolume(*(int *)(param_1 + 8),fVar58);
                      if (*(int *)(param_1 + 8) != 0) {
                        UserState::SetMusicVolume(*(int *)(param_1 + 8),fVar57);
                        if (*(int *)(param_1 + 8) != 0) {
                          UserState::SetMithril(*(int *)(param_1 + 8),uVar22);
                          if (*(int *)(param_1 + 8) != 0) {
                            UserState::SetCash(*(int *)(param_1 + 8),uVar23);
                            iVar52 = *(int *)(param_1 + 8);
                            if (iVar52 != 0) {
                              *(char *)(iVar52 + 0x34) = (char)iVar24;
                              *(undefined4 *)(iVar52 + 0xf8) = uVar25;
                              *(undefined4 *)(iVar52 + 0x40) = uVar26;
                              *(undefined4 *)(iVar52 + 0x44) = uVar27;
                              *(undefined1 *)(iVar52 + 0x50) = uVar5;
                              *(undefined8 *)(iVar52 + 0x78) = uVar59;
                              *(undefined1 *)(iVar52 + 0x51) = uVar6;
                              *(undefined1 *)(iVar52 + 0x52) = uVar7;
                              *(undefined1 *)(iVar52 + 0x70) = uVar8;
                              *(undefined4 *)(iVar52 + 0x100) = uVar28;
                              *(undefined2 *)(iVar52 + 0x72) = uVar15;
                              *(undefined2 *)(iVar52 + 0x74) = uVar16;
                              *(undefined2 *)(iVar52 + 0x82) = uVar17;
                              *(undefined1 *)(iVar52 + 0x88) = uVar9;
                              *(undefined1 *)(iVar52 + 0x89) = uVar10;
                              *(undefined1 *)(iVar52 + 0xa4) = uVar11;
                              *(undefined1 *)(iVar52 + 0xb8) = uVar12;
                              *(undefined4 *)(iVar52 + 0xbc) = uVar29;
                              *(undefined4 *)(iVar52 + 200) = uVar30;
                              *(undefined4 *)(iVar52 + 0xc0) = uVar31;
                              *(undefined4 *)(iVar52 + 0xc4) = uVar32;
                              *(undefined4 *)(iVar52 + 0xcc) = uVar33;
                              *(undefined4 *)(iVar52 + 0xd0) = uVar34;
                              *(undefined4 *)(iVar52 + 0xd4) = uVar35;
                              *(undefined4 *)(iVar52 + 0xd8) = uVar36;
                              *(undefined1 *)(iVar52 + 0x66) = uVar13;
                              UserState::SetBagPosition(iVar52,iVar37);
                              if (*(int *)(param_1 + 8) != 0) {
                                UserState::SetAvatar(*(int *)(param_1 + 8),iVar38);
                                if (*(int *)(param_1 + 8) != 0) {
                                  UserState::InitWeapons(*(int *)(param_1 + 8),iVar39);
                                  if (*(int *)(param_1 + 8) != 0) {
                                    UserState::InitArmors
                                              (*(int *)(param_1 + 8),iVar40,iVar41,iVar42,iVar43,
                                               iVar44);
                                    if (*(int *)(param_1 + 8) != 0) {
                                      UserState::SetStageState(*(int *)(param_1 + 8),piVar46);
                                      if (*(int *)(param_1 + 8) != 0) {
                                        UserState::SetStorageInfo(*(int *)(param_1 + 8),piVar48);
                                        if (*(int *)(param_1 + 8) != 0) {
                                          UserState::SetSuccSoloBoss(*(int *)(param_1 + 8),iVar45);
                                          if (*(int *)(param_1 + 8) != 0) {
                                            UserState::SetSuccCoopBoss(*(int *)(param_1 + 8),iVar47)
                                            ;
                                            if (*(int *)(param_1 + 8) != 0) {
                                              UserState::SetSuccCoopBossGetMithril
                                                        (*(int *)(param_1 + 8),iVar54);
                                              iVar37 = *(int *)(param_1 + 8);
                                              iVar24 = 0;
                                              if (iVar37 != 0) {
                                                *(undefined4 *)(iVar37 + 0x98) = uStack_44;
                                                *(undefined4 *)(iVar37 + 0x9c) = uStack_40;
                                                *(undefined4 *)(iVar37 + 0xa0) = uStack_3c;
                                                iVar24 = *(int *)(param_1 + 8);
                                              }
                                              if (iVar37 != 0 && iVar24 != 0) {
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
LAB_00179346:
  iVar24 = func_0x00e899f0();
  *(undefined1 *)(iVar24 + 0x66) = extraout_r1;
  return;
}



