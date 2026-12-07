// Record220 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Record220___ctor (Record220_o* __this, UserState_o* user, const MethodInfo* method);
// RVA 0x16f208

void Record220::_ctor(int param_1,undefined4 param_2)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// void Record220___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x16f21c

void Record220::_cctor(void)

{
  undefined4 uVar1;
  
  if (cRam0141d904 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e630;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x298);
    *(undefined4 *)PTR_DAT_0127e380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x389);
    *(undefined4 *)PTR_DAT_0127e630 = uVar1;
    cRam0141d904 = '\x01';
  }
  **(undefined4 **)(*(int *)PTR_DAT_0127e380 + 0x50) = uVar1;
  return;
}



// void Record220__SaveData (Record220_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x16f284

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Record220::SaveData(int param_1,int param_2)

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
  int iVar18;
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
  int iVar40;
  int extraout_r1;
  int iVar41;
  short sVar42;
  uint uVar43;
  undefined4 uVar44;
  int iVar45;
  undefined4 uVar46;
  undefined4 uVar47;
  uint uVar48;
  int iVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  float fVar52;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar53;
  undefined8 uVar54;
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
  
  if (cRam0141d908 == '\0') {
    uVar17 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar17;
    uVar17 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar17;
    cRam0141d908 = '\x01';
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
          uVar46 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          uVar17 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x6c);
          func_0x00e97d5c(&uStack_38,0xd,param_2);
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_001736fc);
          uVar54 = FloatVectorMult(CONCAT44(uVar46,uVar17),unaff_d8,2,0x20);
          uVar54 = FPToFixed(uVar54,0,0,3,0x20);
          (*(code *)*puStack_34)(uStack_38,(int)uVar54);
          if (*(int *)(param_1 + 8) != 0) {
            uVar17 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x68);
            func_0x00e97d5c(&uStack_38,0xd,param_2);
            uVar54 = FloatVectorMult(CONCAT44(uVar46,uVar17),unaff_d8,2,0x20);
            uVar54 = FPToFixed(uVar54,0,0,3,0x20);
            (*(code *)*puStack_34)(uStack_38,(int)uVar54);
            if (*(int *)(param_1 + 8) != 0) {
              uVar17 = UserState::GetMithril();
              func_0x00e97d5c(&uStack_38,0xd,param_2);
              (*(code *)*puStack_34)(uStack_38,uVar17);
              if (*(int *)(param_1 + 8) != 0) {
                uVar17 = UserState::GetCash();
                func_0x00e97d5c(&uStack_38,0xd,param_2);
                (*(code *)*puStack_34)(uStack_38,uVar17);
                if (*(int *)(param_1 + 8) != 0) {
                  uVar48 = (uint)*(byte *)(*(int *)(param_1 + 8) + 0x34);
                  func_0x00e97d5c(&uStack_38,9,param_2);
                  (*(code *)*puStack_34)(uStack_38,uVar48);
                  if (*(int *)(param_1 + 8) != 0) {
                    uVar17 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xf8);
                    func_0x00e97d5c(&uStack_38,0xd,param_2);
                    (*(code *)*puStack_34)(uStack_38,uVar17);
                    if (*(int *)(param_1 + 8) != 0) {
                      uVar17 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x40);
                      func_0x00e97d5c(&uStack_38,0xd,param_2);
                      (*(code *)*puStack_34)(uStack_38,uVar17);
                      if (*(int *)(param_1 + 8) != 0) {
                        uVar17 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x44);
                        func_0x00e97d5c(&uStack_38,0xd,param_2);
                        (*(code *)*puStack_34)(uStack_38,uVar17);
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
                                  iVar18 = *(int *)(param_1 + 8);
                                  if (iVar18 != 0) {
                                    uVar17 = *(undefined4 *)(iVar18 + 0x78);
                                    uVar46 = *(undefined4 *)(iVar18 + 0x7c);
                                    func_0x00e97d5c(&uStack_38,0xe,param_2);
                                    (*(code *)*puStack_34)(uStack_38,uVar17,uVar46);
                                    iVar18 = *(int *)(param_1 + 8);
                                    if (iVar18 != 0) {
                                      sVar42 = *(short *)(iVar18 + 0x72);
                                      if (2 < sVar42) {
                                        sVar42 = 2;
                                        *(undefined2 *)(iVar18 + 0x72) = 2;
                                      }
                                      func_0x00e97d5c(&uStack_38,0xc,param_2);
                                      (*(code *)*puStack_34)(uStack_38,(int)sVar42);
                                      if (*(int *)(param_1 + 8) != 0) {
                                        sVar42 = *(short *)(*(int *)(param_1 + 8) + 0x74);
                                        func_0x00e97d5c(&uStack_38,0xc,param_2);
                                        (*(code *)*puStack_34)(uStack_38,(int)sVar42);
                                        if (*(int *)(param_1 + 8) != 0) {
                                          sVar42 = *(short *)(*(int *)(param_1 + 8) + 0x82);
                                          func_0x00e97d5c(&uStack_38,0xc,param_2);
                                          (*(code *)*puStack_34)(uStack_38,(int)sVar42);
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
                                                if (*(int *)(param_1 + 8) != 0) {
                                                  uVar4 = *(undefined1 *)
                                                           (*(int *)(param_1 + 8) + 0xb8);
                                                  func_0x00e97d5c(&uStack_38,9,param_2);
                                                  (*(code *)*puStack_34)(uStack_38,uVar4);
                                                  iVar18 = *(int *)(param_1 + 8);
                                                  if (iVar18 != 0) {
                                                    uVar43 = 0;
                                                    do {
                                                      if ((int)uVar48 <= (int)uVar43) {
                                                        if (*(int *)(iVar18 + 0x24) != 0) {
                                                          uVar17 = *(undefined4 *)
                                                                    (*(int *)(iVar18 + 0x24) + 0xc);
                                                          func_0x00e97d5c(&uStack_38,0xd,param_2);
                                                          (*(code *)*puStack_34)(uStack_38,uVar17);
                                                          iVar18 = *(int *)(param_1 + 8);
                                                          if (iVar18 != 0) {
                                                            uVar48 = 0;
                                                            goto LAB_001736bc;
                                                          }
                                                        }
                                                        break;
                                                      }
                                                      iVar18 = *(int *)(iVar18 + 0x30);
                                                      if (iVar18 == 0) break;
                                                      if (*(uint *)(iVar18 + 0xc) <= uVar43) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      uVar4 = *(undefined1 *)
                                                               (iVar18 + uVar43 * 4 + 0x10);
                                                      func_0x00e97d5c(&uStack_38,9,param_2);
                                                      (*(code *)*puStack_34)(uStack_38,uVar4);
                                                      iVar18 = *(int *)(param_1 + 8);
                                                      uVar43 = uVar43 + 1;
                                                    } while (iVar18 != 0);
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_00173c7e;
  while( true ) {
    if ((int)*(uint *)(iVar40 + 0xc) <= (int)uVar48) {
      if (*(int *)(iVar18 + 0x28) != 0) {
        func_0x00e97d5c(&uStack_38,0x14);
        uVar17 = (*(code *)*puStack_34)(uStack_38);
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        (*(code *)*puStack_34)(uStack_38,uVar17);
        iVar18 = *(int *)(param_1 + 8);
        if (iVar18 == 0) goto LAB_001737a6;
        iVar40 = 0;
        goto LAB_0017373a;
      }
      break;
    }
    if (*(uint *)(iVar40 + 0xc) <= uVar48) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar4 = *(undefined1 *)(iVar40 + uVar48 * 4 + 0x10);
    func_0x00e97d5c(&uStack_38,9,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar4);
    iVar18 = *(int *)(param_1 + 8);
    uVar48 = uVar48 + 1;
    if (iVar18 == 0) break;
LAB_001736bc:
    iVar40 = *(int *)(iVar18 + 0x24);
    if (iVar40 == 0) break;
  }
  goto LAB_00173c7e;
  while( true ) {
    func_0x00e97d5c(&uStack_38,0x14);
    iVar23 = (*(code *)*puStack_34)(uStack_38);
    iVar18 = *(int *)(param_1 + 8);
    if (iVar18 == 0) goto LAB_00173c7e;
    if (iVar23 <= iVar40) goto LAB_001737aa;
    if (*(int *)(iVar18 + 0x28) == 0) goto LAB_00173c7e;
    func_0x00e97d5c(&uStack_38,0x1f);
    iVar18 = (*(code *)*puStack_34)(uStack_38,iVar40);
    if (iVar18 == 0) goto LAB_00173c7e;
    uVar17 = Weapon::get_Level(iVar18,0);
    func_0x00e97d5c(&uStack_38,9,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar17);
    iVar18 = *(int *)(param_1 + 8);
    iVar40 = iVar40 + 1;
    if (iVar18 == 0) break;
LAB_0017373a:
    if (*(int *)(iVar18 + 0x28) == 0) goto LAB_00173c7e;
  }
LAB_001737a6:
  func_0x00e899f0();
  iVar18 = extraout_r1;
LAB_001737aa:
  iVar18 = *(int *)(iVar18 + 0x54);
  if (iVar18 != 0) {
    func_0x00e97d5c(&uStack_38,0x14,iVar18);
    uVar17 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar17);
    iVar40 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_38,0x14,iVar18);
      iVar23 = (*(code *)*puStack_34)(uStack_38);
      if (iVar23 <= iVar40) break;
      func_0x00e97d5c(&uStack_38,0x1f,iVar18);
      iVar23 = (*(code *)*puStack_34)(uStack_38,iVar40);
      if (iVar23 == 0) goto LAB_00173c7e;
      func_0x00e97d5c(&uStack_38,0x14,iVar23);
      uVar17 = (*(code *)*puStack_34)(uStack_38);
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      (*(code *)*puStack_34)(uStack_38,uVar17);
      iVar28 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_38,0x14,iVar23);
        iVar29 = (*(code *)*puStack_34)(uStack_38);
        if (iVar29 <= iVar28) break;
        func_0x00e97d5c(&uStack_38,0x1f,iVar23);
        iVar29 = (*(code *)*puStack_34)(uStack_38,iVar28);
        if (iVar29 == 0) goto LAB_00173c7e;
        uVar17 = Armor::get_Level(iVar29,0);
        func_0x00e97d5c(&uStack_38,9,param_2);
        (*(code *)*puStack_34)(uStack_38,uVar17);
        iVar28 = iVar28 + 1;
      }
      iVar40 = iVar40 + 1;
    }
    iVar40 = *(int *)(param_1 + 8);
    iVar18 = 0;
    if (iVar40 != 0) {
      iVar18 = *(int *)(iVar40 + 0x4c);
    }
    if (iVar40 != 0 && iVar18 != 0) {
      uVar17 = System.Array::GetLength(iVar18,0,0);
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      (*(code *)*puStack_34)(uStack_38,uVar17);
      iVar40 = *(int *)(param_1 + 8);
      iVar18 = 0;
      if (iVar40 != 0) {
        iVar18 = *(int *)(iVar40 + 0x4c);
      }
      if (iVar40 != 0 && iVar18 != 0) {
        uVar17 = System.Array::GetLength(iVar18,1,0);
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        (*(code *)*puStack_34)(uStack_38,uVar17);
        iVar18 = *(int *)(param_1 + 8);
        if (iVar18 != 0) {
          iVar40 = 0;
LAB_0017390a:
          if (*(int *)(iVar18 + 0x4c) == 0) goto LAB_00173c7e;
          iVar18 = System.Array::GetLength(*(int *)(iVar18 + 0x4c),0,0);
          iVar23 = *(int *)(param_1 + 8);
          if (iVar40 < iVar18) {
            if (iVar23 != 0) goto code_r0x00173928;
            goto LAB_00173c82;
          }
          if (iVar23 != 0) {
            iVar18 = *(int *)(iVar23 + 0x60);
          }
          if (iVar23 == 0 || iVar18 == 0) goto LAB_00173c7e;
          uVar17 = System.Array::GetLength(iVar18,0,0);
          func_0x00e97d5c(&uStack_38,0xd,param_2);
          (*(code *)*puStack_34)(uStack_38,uVar17);
          iVar40 = *(int *)(param_1 + 8);
          iVar18 = 0;
          if (iVar40 != 0) {
            iVar18 = *(int *)(iVar40 + 0x60);
          }
          if (iVar40 == 0 || iVar18 == 0) goto LAB_00173c7e;
          uVar17 = System.Array::GetLength(iVar18,1,0);
          func_0x00e97d5c(&uStack_38,0xd,param_2);
          (*(code *)*puStack_34)(uStack_38,uVar17);
          if (*(int *)(param_1 + 8) == 0) goto LAB_00173c7e;
          piVar37 = *(int **)(*(int *)(param_1 + 8) + 0x60);
          if (piVar37 == (int *)0x0) goto LAB_00173c86;
          iVar18 = 0;
          while( true ) {
            iVar23 = 0;
            iVar40 = System.Array::GetLength(piVar37,0,0);
            if (iVar40 <= iVar18) break;
            for (; iVar40 = System.Array::GetLength(piVar37,1,0), iVar23 < iVar40;
                iVar23 = iVar23 + 1) {
              uVar4 = *(undefined1 *)
                       ((int)piVar37 +
                       (iVar18 * *(int *)(piVar37[2] + 8) + iVar23) * *(int *)(*piVar37 + 0x80) +
                       0x10);
              func_0x00e97d5c(&uStack_38,9,param_2);
              (*(code *)*puStack_34)(uStack_38,uVar4);
            }
            iVar18 = iVar18 + 1;
          }
          uVar17 = *(undefined4 *)(param_1 + 8);
          iVar18 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
          System.Object::_ctor(iVar18,0);
          *(undefined4 *)(iVar18 + 8) = uVar17;
          if (iVar18 != 0) {
            func_0x00e97d5c(&uStack_38,4,iVar18);
            (*(code *)*puStack_34)(uStack_38,param_2);
            if (*(int *)(param_1 + 8) == 0) goto LAB_00173c7e;
            uVar17 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x104);
            iVar18 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
            System.Object::_ctor(iVar18,0);
            *(undefined4 *)(iVar18 + 8) = uVar17;
            if (iVar18 != 0) {
              func_0x00e97d5c(&uStack_38,4,iVar18);
              (*(code *)*puStack_34)(uStack_38,param_2);
              iVar40 = *(int *)(param_1 + 8);
              iVar18 = 0;
              if (iVar40 != 0) {
                iVar18 = *(int *)(iVar40 + 0x8c);
              }
              if (iVar40 != 0 && iVar18 != 0) {
                uVar17 = *(undefined4 *)(iVar18 + 0xc);
                func_0x00e97d5c(&uStack_38,0xd,param_2);
                (*(code *)*puStack_34)(uStack_38,uVar17);
                iVar18 = *(int *)(param_1 + 8);
                if (iVar18 != 0) {
                  uVar48 = 0;
                  while (iVar40 = *(int *)(iVar18 + 0x8c), iVar40 != 0) {
                    if ((int)*(uint *)(iVar40 + 0xc) <= (int)uVar48) {
                      if (*(int *)(iVar18 + 0x90) != 0) {
                        uVar17 = *(undefined4 *)(*(int *)(iVar18 + 0x90) + 0xc);
                        func_0x00e97d5c(&uStack_38,0xd,param_2);
                        (*(code *)*puStack_34)(uStack_38,uVar17);
                        iVar18 = *(int *)(param_1 + 8);
                        if (iVar18 != 0) {
                          uVar48 = 0;
                          goto LAB_00173b82;
                        }
                      }
                      break;
                    }
                    if (*(uint *)(iVar40 + 0xc) <= uVar48) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uVar4 = *(undefined1 *)(iVar40 + uVar48 + 0x10);
                    func_0x00e97d5c(&uStack_38,9,param_2);
                    (*(code *)*puStack_34)(uStack_38,uVar4);
                    iVar18 = *(int *)(param_1 + 8);
                    uVar48 = uVar48 + 1;
                    if (iVar18 == 0) break;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_00173c7e;
code_r0x00173928:
  iVar18 = 0;
  while( true ) {
    if (*(int *)(iVar23 + 0x4c) == 0) goto LAB_00173c7e;
    iVar23 = System.Array::GetLength(*(int *)(iVar23 + 0x4c),1,0);
    if (iVar23 <= iVar18) break;
    iVar23 = *(int *)(param_1 + 8);
    piVar37 = (int *)0x0;
    if (iVar23 != 0) {
      piVar37 = *(int **)(iVar23 + 0x4c);
    }
    if (iVar23 == 0 || piVar37 == (int *)0x0) goto LAB_00173c7e;
    uVar4 = *(undefined1 *)
             ((int)piVar37 +
             (iVar40 * *(int *)(piVar37[2] + 8) + iVar18) * *(int *)(*piVar37 + 0x80) + 0x10);
    func_0x00e97d5c(&uStack_38,9,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar4);
    iVar23 = *(int *)(param_1 + 8);
    iVar18 = iVar18 + 1;
    if (iVar23 == 0) goto LAB_00173c82;
  }
  iVar18 = *(int *)(param_1 + 8);
  iVar40 = iVar40 + 1;
  if (iVar18 == 0) goto LAB_00173c7e;
  goto LAB_0017390a;
LAB_00173b82:
  iVar40 = *(int *)(iVar18 + 0x90);
  if (iVar40 == 0) goto LAB_00173c7e;
  if ((int)*(uint *)(iVar40 + 0xc) <= (int)uVar48) {
    if (*(int *)(iVar18 + 0x94) != 0) {
      uVar17 = *(undefined4 *)(*(int *)(iVar18 + 0x94) + 0xc);
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      (*(code *)*puStack_34)(uStack_38,uVar17);
      iVar18 = *(int *)(param_1 + 8);
      if (iVar18 != 0) {
        uVar48 = 0;
        goto LAB_00173bec;
      }
    }
    goto LAB_00173c7e;
  }
  if (*(uint *)(iVar40 + 0xc) <= uVar48) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar4 = *(undefined1 *)(iVar40 + uVar48 + 0x10);
  func_0x00e97d5c(&uStack_38,9,param_2);
  (*(code *)*puStack_34)(uStack_38,uVar4);
  iVar18 = *(int *)(param_1 + 8);
  uVar48 = uVar48 + 1;
  if (iVar18 == 0) goto LAB_00173c7e;
  goto LAB_00173b82;
  while( true ) {
    if ((int)*(uint *)(iVar40 + 0xc) <= (int)uVar48) {
      uStack_44 = *(undefined8 *)(iVar18 + 0x98);
      uStack_3c = *(undefined4 *)(iVar18 + 0xa0);
      uVar17 = System.DateTime::ToShortDateString(&uStack_44,0);
      func_0x00e97d5c(&uStack_38,0xf,param_2);
      (*(code *)*puStack_34)(uStack_38,uVar17);
      iVar40 = *(int *)(param_1 + 8);
      iVar18 = 0;
      if (iVar40 != 0) {
        iVar18 = *(int *)(iVar40 + 0xfc);
      }
      if (iVar40 != 0 && iVar18 != 0) {
        AchievementState::Save(iVar18,param_2,0);
        return;
      }
      break;
    }
    if (*(uint *)(iVar40 + 0xc) <= uVar48) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar4 = *(undefined1 *)(iVar40 + uVar48 + 0x10);
    func_0x00e97d5c(&uStack_38,9,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar4);
    iVar18 = *(int *)(param_1 + 8);
    uVar48 = uVar48 + 1;
    if (iVar18 == 0) break;
LAB_00173bec:
    iVar40 = *(int *)(iVar18 + 0x94);
    if (iVar40 == 0) break;
  }
LAB_00173c7e:
  func_0x00e899f0();
LAB_00173c82:
  func_0x00e899f0();
LAB_00173c86:
  uVar54 = func_0x00e899f0();
  iVar40 = (int)((ulonglong)uVar54 >> 0x20);
  iVar18 = (int)uVar54;
  uStack_80 = unaff_d8;
  if (cRam0141d90c == '\0') {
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
    cRam0141d90c = '\x01';
  }
  if (iVar40 != 0) {
    func_0x00e97d5c(&uStack_88,0xc,iVar40);
    uVar4 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,iVar40);
    uVar17 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,iVar40);
    uVar46 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar40);
    uVar19 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar40);
    uVar20 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar40);
    uVar21 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar40);
    uVar22 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,iVar40);
    iVar23 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar40);
    uVar24 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar40);
    uVar25 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar40);
    uVar26 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,iVar40);
    uVar5 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,iVar40);
    uVar6 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,iVar40);
    uVar7 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,iVar40);
    uVar8 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,iVar40);
    uVar27 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x14,iVar40);
    uVar54 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x12,iVar40);
    uVar14 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x12,iVar40);
    uVar15 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x12,iVar40);
    uVar16 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,iVar40);
    uVar9 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,iVar40);
    uVar10 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,iVar40);
    uVar11 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,iVar40);
    uVar12 = (*(code *)*puStack_84)(uStack_88);
    puVar2 = PTR_DAT_0127cb44;
    iVar28 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar28 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127ca38;
    uVar44 = *(undefined4 *)(*(int *)(iVar28 + 0x50) + 4);
    uVar47 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar47);
    iVar28 = func_0x00e860a0(uVar47,uVar44);
    if (iVar23 != 0) {
      uVar48 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,iVar40);
        uVar13 = (*(code *)*puStack_84)(uStack_88);
        if (iVar28 == 0) goto LAB_001748fc;
        if (*(uint *)(iVar28 + 0xc) <= uVar48) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar28 + 0x10 + uVar48) = uVar13;
        uVar48 = uVar48 + 1;
      } while ((int)uVar48 < iVar23);
    }
    iVar29 = *(int *)puVar2;
    if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar29 = *(int *)puVar2;
    }
    uVar44 = *(undefined4 *)(*(int *)(iVar29 + 0x50) + 8);
    uVar47 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar47);
    iVar29 = func_0x00e860a0(uVar47,uVar44);
    func_0x00e97d5c(&uStack_88,0x13,iVar40);
    iVar30 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar30) {
      uVar48 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,iVar40);
        uVar13 = (*(code *)*puStack_84)(uStack_88);
        if (iVar29 == 0) goto LAB_001748fc;
        if (*(uint *)(iVar29 + 0xc) <= uVar48) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar29 + 0x10 + uVar48) = uVar13;
        uVar48 = uVar48 + 1;
      } while ((int)uVar48 < iVar30);
    }
    uVar44 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar44);
    iVar30 = func_0x00e860a0(uVar44,0x2f);
    func_0x00e97d5c(&uStack_88,0x13,iVar40);
    iVar31 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar31) {
      uVar48 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,iVar40);
        uVar13 = (*(code *)*puStack_84)(uStack_88);
        if (iVar30 == 0) goto LAB_001748fc;
        if (*(uint *)(iVar30 + 0xc) <= uVar48) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar30 + 0x10 + uVar48) = uVar13;
        uVar48 = uVar48 + 1;
      } while ((int)uVar48 < iVar31);
    }
    iVar31 = *(int *)puVar2;
    if (((*(byte *)(iVar31 + 0xad) & 1) != 0) && (*(int *)(iVar31 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar31 = *(int *)puVar2;
    }
    uVar50 = FixedToFP(CONCAT44(uVar19,uVar19),0,0,0,0x20);
    uVar51 = FixedToFP(CONCAT44(uVar20,uVar20),0,0,0,0x20);
    uVar20 = *(undefined4 *)puVar1;
    uVar19 = *(undefined4 *)(*(int *)(iVar31 + 0x50) + 0x34);
    fVar53 = (float)uVar50 / _UNK_00174380;
    fVar52 = (float)uVar51 / _UNK_00174380;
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
    func_0x00e97d5c(&uStack_88,0x13,iVar40);
    (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar40);
    iVar36 = (*(code *)*puStack_84)(uStack_88);
    for (uVar48 = 0; (int)uVar48 < iVar36; uVar48 = uVar48 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,iVar40);
      uVar13 = (*(code *)*puStack_84)(uStack_88);
      if (iVar31 == 0) goto LAB_001748fc;
      if (*(uint *)(iVar31 + 0xc) <= uVar48) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar31 + 0x10 + uVar48) = uVar13;
    }
    func_0x00e97d5c(&uStack_88,0x13,iVar40);
    iVar36 = (*(code *)*puStack_84)(uStack_88);
    for (uVar48 = 0; (int)uVar48 < iVar36; uVar48 = uVar48 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,iVar40);
      uVar13 = (*(code *)*puStack_84)(uStack_88);
      if (iVar32 == 0) goto LAB_001748fc;
      if (*(uint *)(iVar32 + 0xc) <= uVar48) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar32 + 0x10 + uVar48) = uVar13;
    }
    func_0x00e97d5c(&uStack_88,0x13,iVar40);
    iVar36 = (*(code *)*puStack_84)(uStack_88);
    for (uVar48 = 0; (int)uVar48 < iVar36; uVar48 = uVar48 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,iVar40);
      uVar13 = (*(code *)*puStack_84)(uStack_88);
      if (iVar33 == 0) goto LAB_001748fc;
      if (*(uint *)(iVar33 + 0xc) <= uVar48) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar33 + 0x10 + uVar48) = uVar13;
    }
    func_0x00e97d5c(&uStack_88,0x13,iVar40);
    iVar36 = (*(code *)*puStack_84)(uStack_88);
    for (uVar48 = 0; (int)uVar48 < iVar36; uVar48 = uVar48 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,iVar40);
      uVar13 = (*(code *)*puStack_84)(uStack_88);
      if (iVar34 == 0) goto LAB_001748fc;
      if (*(uint *)(iVar34 + 0xc) <= uVar48) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar34 + 0x10 + uVar48) = uVar13;
    }
    func_0x00e97d5c(&uStack_88,0x13,iVar40);
    iVar36 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar36) {
      uVar48 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,iVar40);
        uVar13 = (*(code *)*puStack_84)(uStack_88);
        if (iVar35 == 0) goto LAB_001748fc;
        if (*(uint *)(iVar35 + 0xc) <= uVar48) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar35 + 0x10 + uVar48) = uVar13;
        uVar48 = uVar48 + 1;
      } while ((int)uVar48 < iVar36);
    }
    iVar36 = *(int *)puVar2;
    if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar36 = *(int *)puVar2;
    }
    puVar3 = PTR_DAT_0127d124;
    uVar44 = *(undefined4 *)(*(int *)(iVar36 + 0x50) + 0x50);
    uVar20 = *(undefined4 *)(*(int *)(iVar36 + 0x50) + 0x54);
    uVar19 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar19);
    piVar37 = (int *)func_0x00e86138(uVar19,uVar44,uVar20);
    func_0x00e97d5c(&uStack_88,0x13,iVar40);
    iVar36 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar40);
    iVar38 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar36) {
      iVar49 = 0;
      do {
        if (0 < iVar38) {
          iVar45 = 0;
          do {
            func_0x00e97d5c(&uStack_88,0xd,iVar40);
            uVar13 = (*(code *)*puStack_84)(uStack_88);
            if (piVar37 == (int *)0x0) goto LAB_001748fc;
            iVar41 = iVar49 * *(int *)(piVar37[2] + 8) + iVar45;
            iVar45 = iVar45 + 1;
            *(undefined1 *)((int)piVar37 + iVar41 * *(int *)(*piVar37 + 0x80) + 0x10) = uVar13;
          } while (iVar45 < iVar38);
        }
        iVar49 = iVar49 + 1;
      } while (iVar49 < iVar36);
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
    func_0x00e97d5c(&uStack_88,0x13,iVar40);
    iVar36 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar40);
    iVar38 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar36) {
      iVar49 = 0;
      do {
        if (0 < iVar38) {
          iVar45 = 0;
          do {
            func_0x00e97d5c(&uStack_88,0xd,iVar40);
            uVar13 = (*(code *)*puStack_84)(uStack_88);
            if (piVar39 == (int *)0x0) goto LAB_001748fc;
            iVar41 = iVar49 * *(int *)(piVar39[2] + 8) + iVar45;
            iVar45 = iVar45 + 1;
            *(undefined1 *)((int)piVar39 + iVar41 * *(int *)(*piVar39 + 0x80) + 0x10) = uVar13;
          } while (iVar45 < iVar38);
        }
        iVar49 = iVar49 + 1;
      } while (iVar49 < iVar36);
    }
    if (*(int *)(iVar18 + 8) != 0) {
      UserState::InitBattleStates();
      uVar19 = *(undefined4 *)(iVar18 + 8);
      iVar36 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
      System.Object::_ctor(iVar36,0);
      *(undefined4 *)(iVar36 + 8) = uVar19;
      if (iVar36 != 0) {
        func_0x00e97d5c(&uStack_88,5,iVar36);
        (*(code *)*puStack_84)(uStack_88,iVar40);
        if (*(int *)(iVar18 + 8) != 0) {
          uVar19 = *(undefined4 *)(*(int *)(iVar18 + 8) + 0x104);
          iVar36 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
          System.Object::_ctor(iVar36,0);
          *(undefined4 *)(iVar36 + 8) = uVar19;
          if (iVar36 != 0) {
            func_0x00e97d5c(&uStack_88,5,iVar36);
            (*(code *)*puStack_84)(uStack_88,iVar40);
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
            iVar49 = func_0x00e860a0(uVar19,uVar20);
            func_0x00e97d5c(&uStack_88,0x13,iVar40);
            iVar45 = (*(code *)*puStack_84)(uStack_88);
            for (uVar48 = 0; (int)uVar48 < iVar45; uVar48 = uVar48 + 1) {
              func_0x00e97d5c(&uStack_88,0xd,iVar40);
              uVar13 = (*(code *)*puStack_84)(uStack_88);
              if (iVar36 == 0) goto LAB_001748fc;
              if (*(uint *)(iVar36 + 0xc) <= uVar48) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar36 + 0x10 + uVar48) = uVar13;
            }
            func_0x00e97d5c(&uStack_88,0x13,iVar40);
            iVar45 = (*(code *)*puStack_84)(uStack_88);
            for (uVar48 = 0; (int)uVar48 < iVar45; uVar48 = uVar48 + 1) {
              func_0x00e97d5c(&uStack_88,0xd,iVar40);
              uVar13 = (*(code *)*puStack_84)(uStack_88);
              if (iVar38 == 0) goto LAB_001748fc;
              if (*(uint *)(iVar38 + 0xc) <= uVar48) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar38 + 0x10 + uVar48) = uVar13;
            }
            func_0x00e97d5c(&uStack_88,0x13,iVar40);
            iVar45 = (*(code *)*puStack_84)(uStack_88);
            for (uVar48 = 0; (int)uVar48 < iVar45; uVar48 = uVar48 + 1) {
              func_0x00e97d5c(&uStack_88,0xd,iVar40);
              uVar13 = (*(code *)*puStack_84)(uStack_88);
              if (iVar49 == 0) goto LAB_001748fc;
              if (*(uint *)(iVar49 + 0xc) <= uVar48) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar49 + 0x10 + uVar48) = uVar13;
            }
            func_0x00e97d5c(&uStack_88,0x16,iVar40);
            uVar19 = (*(code *)*puStack_84)(uStack_88);
            if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::Parse(&uStack_94,0,uVar19,0);
            iVar45 = *(int *)(iVar18 + 8);
            uVar19 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
            AchievementState::_ctor(uVar19,0);
            if (iVar45 != 0) {
              *(undefined4 *)(iVar45 + 0xfc) = uVar19;
              iVar41 = *(int *)(iVar18 + 8);
              iVar45 = 0;
              if (iVar41 != 0) {
                iVar45 = *(int *)(iVar41 + 0xfc);
              }
              if (iVar41 != 0 && iVar45 != 0) {
                AchievementState::Load(iVar45,iVar40,0);
                iVar40 = *(int *)(iVar18 + 8);
                if (iVar40 != 0) {
                  *(undefined1 *)(iVar40 + 0x80) = uVar4;
                  UserState::SetPlaySound(iVar40,uVar17);
                  if (*(int *)(iVar18 + 8) != 0) {
                    UserState::SetPlayMusic(*(int *)(iVar18 + 8),uVar46);
                    if (*(int *)(iVar18 + 8) != 0) {
                      UserState::SetSoundVolume(*(int *)(iVar18 + 8),fVar53);
                      if (*(int *)(iVar18 + 8) != 0) {
                        UserState::SetMusicVolume(*(int *)(iVar18 + 8),fVar52);
                        if (*(int *)(iVar18 + 8) != 0) {
                          UserState::SetMithril(*(int *)(iVar18 + 8),uVar21);
                          if (*(int *)(iVar18 + 8) != 0) {
                            UserState::SetCash(*(int *)(iVar18 + 8),uVar22);
                            iVar40 = *(int *)(iVar18 + 8);
                            if (iVar40 != 0) {
                              *(char *)(iVar40 + 0x34) = (char)iVar23;
                              *(undefined4 *)(iVar40 + 0xf8) = uVar24;
                              *(undefined4 *)(iVar40 + 0x40) = uVar25;
                              *(undefined4 *)(iVar40 + 0x44) = uVar26;
                              *(undefined1 *)(iVar40 + 0x50) = uVar5;
                              *(undefined8 *)(iVar40 + 0x78) = uVar54;
                              *(undefined1 *)(iVar40 + 0x51) = uVar6;
                              *(undefined1 *)(iVar40 + 0x52) = uVar7;
                              *(undefined1 *)(iVar40 + 0x70) = uVar8;
                              *(undefined4 *)(iVar40 + 0x100) = uVar27;
                              *(undefined2 *)(iVar40 + 0x72) = uVar14;
                              *(undefined2 *)(iVar40 + 0x74) = uVar15;
                              *(undefined2 *)(iVar40 + 0x82) = uVar16;
                              *(undefined1 *)(iVar40 + 0x88) = uVar9;
                              *(undefined1 *)(iVar40 + 0x89) = uVar10;
                              *(undefined1 *)(iVar40 + 0xa4) = uVar11;
                              *(undefined1 *)(iVar40 + 0xb8) = uVar12;
                              UserState::SetBagPosition(iVar40,iVar28);
                              if (*(int *)(iVar18 + 8) != 0) {
                                UserState::SetAvatar(*(int *)(iVar18 + 8),iVar29);
                                if (*(int *)(iVar18 + 8) != 0) {
                                  UserState::InitWeapons(*(int *)(iVar18 + 8),iVar30);
                                  if (*(int *)(iVar18 + 8) != 0) {
                                    UserState::InitArmors
                                              (*(int *)(iVar18 + 8),iVar31,iVar32,iVar33,iVar34,
                                               iVar35);
                                    if (*(int *)(iVar18 + 8) != 0) {
                                      UserState::SetStageState(*(int *)(iVar18 + 8),piVar37);
                                      if (*(int *)(iVar18 + 8) != 0) {
                                        UserState::SetStorageInfo(*(int *)(iVar18 + 8),piVar39);
                                        if (*(int *)(iVar18 + 8) != 0) {
                                          UserState::SetSuccSoloBoss(*(int *)(iVar18 + 8),iVar36);
                                          if (*(int *)(iVar18 + 8) != 0) {
                                            UserState::SetSuccCoopBoss(*(int *)(iVar18 + 8),iVar38);
                                            if (*(int *)(iVar18 + 8) != 0) {
                                              UserState::SetSuccCoopBossGetMithril
                                                        (*(int *)(iVar18 + 8),iVar49);
                                              iVar23 = *(int *)(iVar18 + 8);
                                              iVar40 = 0;
                                              if (iVar23 != 0) {
                                                *(undefined4 *)(iVar23 + 0x98) = uStack_94;
                                                *(undefined4 *)(iVar23 + 0x9c) = uStack_90;
                                                *(undefined4 *)(iVar23 + 0xa0) = uStack_8c;
                                                iVar40 = *(int *)(iVar18 + 8);
                                              }
                                              if (iVar23 != 0 && iVar40 != 0) {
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
LAB_001748fc:
  uVar54 = func_0x00e899f0();
  System.Object::_ctor((int)uVar54,0);
  *(int *)((int)uVar54 + 8) = (int)((ulonglong)uVar54 >> 0x20);
  return;
}



// void Record220__LoadData (Record220_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x16fc8c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Record220::LoadData(int param_1,int param_2)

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
  
  if (cRam0141d90c == '\0') {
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
    cRam0141d90c = '\x01';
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
        if (iVar28 == 0) goto LAB_001748fc;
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
        if (iVar29 == 0) goto LAB_001748fc;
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
        if (iVar30 == 0) goto LAB_001748fc;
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
    fVar49 = (float)uVar46 / _UNK_00174380;
    fVar48 = (float)uVar47 / _UNK_00174380;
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
      if (iVar31 == 0) goto LAB_001748fc;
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
      if (iVar32 == 0) goto LAB_001748fc;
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
      if (iVar33 == 0) goto LAB_001748fc;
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
      if (iVar34 == 0) goto LAB_001748fc;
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
        if (iVar35 == 0) goto LAB_001748fc;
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
            if (piVar37 == (int *)0x0) goto LAB_001748fc;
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
            if (piVar39 == (int *)0x0) goto LAB_001748fc;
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
              if (iVar36 == 0) goto LAB_001748fc;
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
              if (iVar38 == 0) goto LAB_001748fc;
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
              if (iVar45 == 0) goto LAB_001748fc;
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
LAB_001748fc:
  uVar50 = func_0x00e899f0();
  System.Object::_ctor((int)uVar50,0);
  *(int *)((int)uVar50 + 8) = (int)((ulonglong)uVar50 >> 0x20);
  return;
}



