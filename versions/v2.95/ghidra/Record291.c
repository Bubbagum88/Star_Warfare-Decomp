// Record291 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Record291___ctor (Record291_o* __this, UserState_o* user, const MethodInfo* method);
// RVA 0x180848

void Record291::_ctor(int param_1,undefined4 param_2)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// void Record291___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x18085c

void Record291::_cctor(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if (cRam0141d988 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2a4);
    *(undefined4 *)PTR_DAT_0127e3ac = uVar2;
    uVar2 = func_0x00e8f1d0(0x39a);
    *(undefined4 *)PTR_DAT_0127e674 = uVar2;
    uVar2 = func_0x00e8f1d0(0x39b);
    *(undefined4 *)PTR_DAT_0127e678 = uVar2;
    uVar2 = func_0x00e8f1d0(0x39c);
    *(undefined4 *)PTR_DAT_0127e67c = uVar2;
    uVar2 = func_0x00e8f1d0(0x39d);
    *(undefined4 *)PTR_DAT_0127e680 = uVar2;
    cRam0141d988 = '\x01';
  }
  puVar1 = PTR_DAT_0127e3ac;
  **(undefined4 **)(*(int *)PTR_DAT_0127e3ac + 0x50) = *(undefined4 *)PTR_DAT_0127e674;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4) = *(undefined4 *)PTR_DAT_0127e678;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8) = *(undefined4 *)PTR_DAT_0127e67c;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc) = *(undefined4 *)PTR_DAT_0127e680;
  return;
}



// void Record291__SaveData (Record291_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x180940

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 Record291::SaveData(int param_1,int param_2)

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
  undefined4 uStack_48;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d98c == '\0') {
    uVar2 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x38d);
    *(undefined4 *)PTR_DAT_0127e640 = uVar2;
    uVar2 = func_0x00e8f1d0(0x38e);
    *(undefined4 *)PTR_DAT_0127e644 = uVar2;
    uVar2 = func_0x00e8f1d0(0x395);
    cRam0141d98c = '\x01';
    *(undefined4 *)PTR_DAT_0127e660 = uVar2;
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
          uVar13 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_00184aa0);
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
                                                              goto LAB_00184f3a;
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
  goto LAB_00185592;
  while( true ) {
    if ((int)*(uint *)(iVar10 + 0xc) <= (int)uVar11) {
      if (*(int *)(iVar3 + 0x28) != 0) {
        func_0x00e97d5c(&uStack_38,0x14);
        uVar2 = (*(code *)*puStack_34)(uStack_38);
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        (*(code *)*puStack_34)(uStack_38,uVar2);
        iVar3 = *(int *)(param_1 + 8);
        if (iVar3 == 0) goto LAB_0018501e;
        iVar10 = 0;
        goto LAB_00184fb2;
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
LAB_00184f3a:
    iVar10 = *(int *)(iVar3 + 0x24);
    if (iVar10 == 0) break;
  }
  goto LAB_00185592;
code_r0x001851a0:
  iVar3 = 0;
  while( true ) {
    if (*(int *)(iVar4 + 0x4c) == 0) goto LAB_00185592;
    iVar4 = System.Array::GetLength(*(int *)(iVar4 + 0x4c),1,0);
    if (iVar4 <= iVar3) break;
    iVar4 = *(int *)(param_1 + 8);
    piVar6 = (int *)0x0;
    if (iVar4 != 0) {
      piVar6 = *(int **)(iVar4 + 0x4c);
    }
    if (iVar4 == 0 || piVar6 == (int *)0x0) goto LAB_00185592;
    uVar1 = *(undefined1 *)
             ((int)piVar6 +
             (iVar10 * *(int *)(piVar6[2] + 8) + iVar3) * *(int *)(*piVar6 + 0x80) + 0x10);
    func_0x00e97d5c(&uStack_38,9,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar1);
    iVar4 = *(int *)(param_1 + 8);
    iVar3 = iVar3 + 1;
    if (iVar4 == 0) goto LAB_00185596;
  }
  iVar3 = *(int *)(param_1 + 8);
  iVar10 = iVar10 + 1;
  if (iVar3 == 0) goto LAB_00185592;
  goto LAB_00185182;
LAB_001853c2:
  iVar10 = *(int *)(iVar3 + 0x90);
  if (iVar10 == 0) goto LAB_00185592;
  if ((int)*(uint *)(iVar10 + 0xc) <= (int)uVar11) {
    if (*(int *)(iVar3 + 0x94) != 0) {
      uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x94) + 0xc);
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      (*(code *)*puStack_34)(uStack_38,uVar2);
      iVar3 = *(int *)(param_1 + 8);
      if (iVar3 != 0) {
        uVar11 = 0;
        goto LAB_0018542c;
      }
    }
    goto LAB_00185592;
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
  if (iVar3 == 0) goto LAB_00185592;
  goto LAB_001853c2;
LAB_0018542c:
  iVar10 = *(int *)(iVar3 + 0x94);
  if (iVar10 == 0) goto LAB_00185592;
  if ((int)*(uint *)(iVar10 + 0xc) <= (int)uVar11) {
    if (*(int *)(iVar3 + 0xe0) != 0) {
      uStack_48 = *(undefined4 *)(*(int *)(iVar3 + 0xe0) + 8);
      uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_48);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127e660,uVar2,0);
      UnityEngine.Debug::Log(0,uVar2,0);
      iVar10 = *(int *)(param_1 + 8);
      iVar3 = 0;
      if (iVar10 != 0) {
        iVar3 = *(int *)(iVar10 + 0xe0);
      }
      if (iVar10 != 0 && iVar3 != 0) {
        uVar2 = *(undefined4 *)(iVar3 + 8);
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        (*(code *)*puStack_34)(uStack_38,uVar2);
        iVar3 = *(int *)(param_1 + 8);
        if (iVar3 != 0) {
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
            AchievementState::Save(iVar3,param_2,0);
            iVar3 = *(int *)(param_1 + 8);
            if (iVar3 != 0) {
              uVar2 = *(undefined4 *)(iVar3 + 0xe8);
              uVar9 = *(undefined4 *)(iVar3 + 0xec);
              func_0x00e97d5c(&uStack_38,0xe,param_2);
              (*(code *)*puStack_34)(uStack_38,uVar2,uVar9);
              iVar3 = *(int *)(param_1 + 8);
              if (iVar3 != 0) {
                uVar2 = *(undefined4 *)(iVar3 + 0xf0);
                uVar9 = *(undefined4 *)(iVar3 + 0xf4);
                func_0x00e97d5c(&uStack_38,0xe,param_2);
                uVar14 = (*(code *)*puStack_34)(uStack_38,uVar2,uVar9);
                return uVar14;
              }
            }
          }
        }
      }
    }
    goto LAB_00185592;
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
  if (iVar3 == 0) goto LAB_00185592;
  goto LAB_0018542c;
  while( true ) {
    func_0x00e97d5c(&uStack_38,0x14);
    iVar4 = (*(code *)*puStack_34)(uStack_38);
    iVar3 = *(int *)(param_1 + 8);
    if (iVar3 == 0) goto LAB_00185592;
    if (iVar4 <= iVar10) goto LAB_00185022;
    if (*(int *)(iVar3 + 0x28) == 0) goto LAB_00185592;
    func_0x00e97d5c(&uStack_38,0x1f);
    iVar3 = (*(code *)*puStack_34)(uStack_38,iVar10);
    if (iVar3 == 0) goto LAB_00185592;
    uVar2 = Weapon::get_Level(iVar3,0);
    func_0x00e97d5c(&uStack_38,9,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar2);
    iVar3 = *(int *)(param_1 + 8);
    iVar10 = iVar10 + 1;
    if (iVar3 == 0) break;
LAB_00184fb2:
    if (*(int *)(iVar3 + 0x28) == 0) goto LAB_00185592;
  }
LAB_0018501e:
  func_0x00e899f0();
  iVar3 = extraout_r1;
LAB_00185022:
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
      if (iVar4 == 0) goto LAB_00185592;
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
        if (iVar5 == 0) goto LAB_00185592;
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
LAB_00185182:
          if (*(int *)(iVar3 + 0x4c) == 0) goto LAB_00185592;
          iVar3 = System.Array::GetLength(*(int *)(iVar3 + 0x4c),0,0);
          iVar4 = *(int *)(param_1 + 8);
          if (iVar10 < iVar3) {
            if (iVar4 != 0) goto code_r0x001851a0;
            goto LAB_00185596;
          }
          if (iVar4 != 0) {
            iVar3 = *(int *)(iVar4 + 0x60);
          }
          if (iVar4 == 0 || iVar3 == 0) goto LAB_00185592;
          uVar2 = System.Array::GetLength(iVar3,0,0);
          func_0x00e97d5c(&uStack_38,0xd,param_2);
          (*(code *)*puStack_34)(uStack_38,uVar2);
          iVar10 = *(int *)(param_1 + 8);
          iVar3 = 0;
          if (iVar10 != 0) {
            iVar3 = *(int *)(iVar10 + 0x60);
          }
          if (iVar10 == 0 || iVar3 == 0) goto LAB_00185592;
          uVar2 = System.Array::GetLength(iVar3,1,0);
          func_0x00e97d5c(&uStack_38,0xd,param_2);
          (*(code *)*puStack_34)(uStack_38,uVar2);
          if (*(int *)(param_1 + 8) == 0) goto LAB_00185592;
          piVar6 = *(int **)(*(int *)(param_1 + 8) + 0x60);
          if (piVar6 == (int *)0x0) goto LAB_0018559a;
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
          if (*(int *)(param_1 + 8) != 0) {
            UserState::SaveBattleStates(*(int *)(param_1 + 8),param_2);
            if (*(int *)(param_1 + 8) == 0) goto LAB_00185592;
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
                          goto LAB_001853c2;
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
LAB_00185592:
  func_0x00e899f0();
LAB_00185596:
  func_0x00e899f0();
LAB_0018559a:
  iVar3 = func_0x00e899f0();
  return *(undefined8 *)(iVar3 + 0xe8);
}



// void Record291__LoadData (Record291_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x1815b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Record291::LoadData(int param_1,int param_2)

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
  int *piVar47;
  int iVar48;
  undefined4 extraout_r2;
  undefined4 uVar49;
  uint uVar50;
  int iVar51;
  undefined4 uVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  float fVar55;
  float fVar56;
  undefined8 uVar57;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d990 == '\0') {
    uVar18 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar18;
    uVar18 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar18;
    uVar18 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar18;
    uVar18 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar18;
    uVar18 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar18;
    uVar18 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar18;
    cRam0141d990 = '\x01';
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
    uVar57 = (*(code *)*puStack_34)(uStack_38);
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
    uVar49 = *(undefined4 *)(*(int *)(iVar37 + 0x50) + 4);
    uVar52 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar52);
    iVar37 = func_0x00e860a0(uVar52,uVar49);
    if (iVar24 != 0) {
      uVar50 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar14 = (*(code *)*puStack_34)(uStack_38);
        if (iVar37 == 0) goto LAB_0018634e;
        if (*(uint *)(iVar37 + 0xc) <= uVar50) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar37 + 0x10 + uVar50) = uVar14;
        uVar50 = uVar50 + 1;
      } while ((int)uVar50 < iVar24);
    }
    iVar38 = *(int *)puVar2;
    if (((*(byte *)(iVar38 + 0xad) & 1) != 0) && (*(int *)(iVar38 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar38 = *(int *)puVar2;
    }
    uVar49 = *(undefined4 *)(*(int *)(iVar38 + 0x50) + 8);
    uVar52 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar52);
    iVar38 = func_0x00e860a0(uVar52,uVar49);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar39 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar39) {
      uVar50 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar14 = (*(code *)*puStack_34)(uStack_38);
        if (iVar38 == 0) goto LAB_0018634e;
        if (*(uint *)(iVar38 + 0xc) <= uVar50) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar38 + 0x10 + uVar50) = uVar14;
        uVar50 = uVar50 + 1;
      } while ((int)uVar50 < iVar39);
    }
    uVar49 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar49);
    iVar39 = func_0x00e860a0(uVar49,0x2f);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar40 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar40) {
      uVar50 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar14 = (*(code *)*puStack_34)(uStack_38);
        if (iVar39 == 0) goto LAB_0018634e;
        if (*(uint *)(iVar39 + 0xc) <= uVar50) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar39 + 0x10 + uVar50) = uVar14;
        uVar50 = uVar50 + 1;
      } while ((int)uVar50 < iVar40);
    }
    iVar40 = *(int *)puVar2;
    if (((*(byte *)(iVar40 + 0xad) & 1) != 0) && (*(int *)(iVar40 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar40 = *(int *)puVar2;
    }
    uVar53 = FixedToFP(CONCAT44(uVar20,uVar20),0,0,0,0x20);
    uVar54 = FixedToFP(CONCAT44(uVar21,uVar21),0,0,0,0x20);
    uVar21 = *(undefined4 *)puVar1;
    uVar20 = *(undefined4 *)(*(int *)(iVar40 + 0x50) + 0x34);
    fVar56 = (float)uVar53 / _UNK_00185d44;
    fVar55 = (float)uVar54 / _UNK_00185d44;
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
    for (uVar50 = 0; (int)uVar50 < iVar45; uVar50 = uVar50 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar14 = (*(code *)*puStack_34)(uStack_38);
      if (iVar40 == 0) goto LAB_0018634e;
      if (*(uint *)(iVar40 + 0xc) <= uVar50) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar40 + 0x10 + uVar50) = uVar14;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar45 = (*(code *)*puStack_34)(uStack_38);
    for (uVar50 = 0; (int)uVar50 < iVar45; uVar50 = uVar50 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar14 = (*(code *)*puStack_34)(uStack_38);
      if (iVar41 == 0) goto LAB_0018634e;
      if (*(uint *)(iVar41 + 0xc) <= uVar50) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar41 + 0x10 + uVar50) = uVar14;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar45 = (*(code *)*puStack_34)(uStack_38);
    for (uVar50 = 0; (int)uVar50 < iVar45; uVar50 = uVar50 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar14 = (*(code *)*puStack_34)(uStack_38);
      if (iVar42 == 0) goto LAB_0018634e;
      if (*(uint *)(iVar42 + 0xc) <= uVar50) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar42 + 0x10 + uVar50) = uVar14;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar45 = (*(code *)*puStack_34)(uStack_38);
    for (uVar50 = 0; (int)uVar50 < iVar45; uVar50 = uVar50 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      uVar14 = (*(code *)*puStack_34)(uStack_38);
      if (iVar43 == 0) goto LAB_0018634e;
      if (*(uint *)(iVar43 + 0xc) <= uVar50) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar43 + 0x10 + uVar50) = uVar14;
    }
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar43 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar43) {
      uVar50 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        uVar14 = (*(code *)*puStack_34)(uStack_38);
        if (iVar44 == 0) goto LAB_0018634e;
        if (*(uint *)(iVar44 + 0xc) <= uVar50) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar44 + 0x10 + uVar50) = uVar14;
        uVar50 = uVar50 + 1;
      } while ((int)uVar50 < iVar43);
    }
    iVar43 = *(int *)puVar2;
    if (((*(byte *)(iVar43 + 0xad) & 1) != 0) && (*(int *)(iVar43 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar43 = *(int *)puVar2;
    }
    puVar3 = PTR_DAT_0127d124;
    uVar49 = *(undefined4 *)(*(int *)(iVar43 + 0x50) + 0x50);
    uVar21 = *(undefined4 *)(*(int *)(iVar43 + 0x50) + 0x54);
    uVar20 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar20);
    piVar46 = (int *)func_0x00e86138(uVar20,uVar49,uVar21);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar43 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar44 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar43) {
      iVar45 = 0;
      do {
        if (0 < iVar44) {
          iVar51 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,param_2);
            uVar14 = (*(code *)*puStack_34)(uStack_38);
            if (piVar46 == (int *)0x0) goto LAB_0018634e;
            iVar48 = iVar45 * *(int *)(piVar46[2] + 8) + iVar51;
            iVar51 = iVar51 + 1;
            *(undefined1 *)((int)piVar46 + iVar48 * *(int *)(*piVar46 + 0x80) + 0x10) = uVar14;
          } while (iVar51 < iVar44);
        }
        iVar45 = iVar45 + 1;
      } while (iVar45 < iVar43);
    }
    iVar43 = *(int *)puVar2;
    if (((*(byte *)(iVar43 + 0xad) & 1) != 0) && (*(int *)(iVar43 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar43 = *(int *)puVar2;
    }
    uVar20 = *(undefined4 *)puVar3;
    uVar14 = *(undefined1 *)(*(int *)(iVar43 + 0x50) + 0x75);
    func_0x00e87108(uVar20);
    piVar47 = (int *)func_0x00e86138(uVar20,uVar14,2);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar43 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,param_2);
    iVar44 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar43) {
      iVar45 = 0;
      do {
        if (0 < iVar44) {
          iVar51 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,param_2);
            uVar14 = (*(code *)*puStack_34)(uStack_38);
            if (piVar47 == (int *)0x0) goto LAB_0018634e;
            iVar48 = iVar45 * *(int *)(piVar47[2] + 8) + iVar51;
            iVar51 = iVar51 + 1;
            *(undefined1 *)((int)piVar47 + iVar48 * *(int *)(*piVar47 + 0x80) + 0x10) = uVar14;
          } while (iVar51 < iVar44);
        }
        iVar45 = iVar45 + 1;
      } while (iVar45 < iVar43);
    }
    if (*(int *)(param_1 + 8) != 0) {
      UserState::InitBattleStates();
      if (*(int *)(param_1 + 8) != 0) {
        UserState::LoadBattleStates(*(int *)(param_1 + 8),param_2);
        if (*(int *)(param_1 + 8) != 0) {
          uVar20 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x104);
          iVar43 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
          System.Object::_ctor(iVar43,0);
          *(undefined4 *)(iVar43 + 8) = uVar20;
          if (iVar43 != 0) {
            func_0x00e97d5c(&uStack_38,5,iVar43);
            (*(code *)*puStack_34)(uStack_38,param_2);
            iVar43 = *(int *)puVar2;
            if (((*(byte *)(iVar43 + 0xad) & 1) != 0) && (*(int *)(iVar43 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar43 = *(int *)puVar2;
            }
            uVar21 = *(undefined4 *)puVar1;
            uVar20 = *(undefined4 *)(*(int *)(iVar43 + 0x50) + 0x6c);
            func_0x00e87108(uVar21);
            iVar43 = func_0x00e860a0(uVar21,uVar20);
            uVar20 = *(undefined4 *)puVar1;
            uVar21 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar20);
            iVar44 = func_0x00e860a0(uVar20,uVar21);
            uVar20 = *(undefined4 *)puVar1;
            uVar21 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar20);
            iVar45 = func_0x00e860a0(uVar20,uVar21);
            func_0x00e97d5c(&uStack_38,0x13);
            iVar51 = (*(code *)*puStack_34)(uStack_38);
            for (uVar50 = 0; (int)uVar50 < iVar51; uVar50 = uVar50 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,param_2);
              uVar14 = (*(code *)*puStack_34)(uStack_38);
              if (iVar43 == 0) goto LAB_0018634e;
              if (*(uint *)(iVar43 + 0xc) <= uVar50) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar43 + 0x10 + uVar50) = uVar14;
            }
            func_0x00e97d5c(&uStack_38,0x13,param_2);
            iVar51 = (*(code *)*puStack_34)(uStack_38);
            for (uVar50 = 0; (int)uVar50 < iVar51; uVar50 = uVar50 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,param_2);
              uVar14 = (*(code *)*puStack_34)(uStack_38);
              if (iVar44 == 0) goto LAB_0018634e;
              if (*(uint *)(iVar44 + 0xc) <= uVar50) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar44 + 0x10 + uVar50) = uVar14;
            }
            func_0x00e97d5c(&uStack_38,0x13,param_2);
            iVar51 = (*(code *)*puStack_34)(uStack_38);
            if (0 < iVar51) {
              uVar50 = 0;
              do {
                func_0x00e97d5c(&uStack_38,0xd,param_2);
                uVar14 = (*(code *)*puStack_34)(uStack_38);
                if (iVar45 == 0) goto LAB_0018634e;
                if (*(uint *)(iVar45 + 0xc) <= uVar50) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)(iVar45 + 0x10 + uVar50) = uVar14;
                uVar50 = uVar50 + 1;
              } while ((int)uVar50 < iVar51);
            }
            if (*(int *)(param_1 + 8) != 0) {
              iVar51 = *(int *)(*(int *)(param_1 + 8) + 0xe0);
              func_0x00e97d5c(&uStack_38,0x13,param_2);
              uVar20 = (*(code *)*puStack_34)(uStack_38);
              if (iVar51 != 0) {
                *(undefined4 *)(iVar51 + 8) = uVar20;
                func_0x00e97d5c(&uStack_38,0x16,param_2);
                uVar20 = (*(code *)*puStack_34)(uStack_38);
                if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::Parse(&uStack_44,0,uVar20,0);
                iVar51 = *(int *)(param_1 + 8);
                uVar20 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
                AchievementState::_ctor(uVar20,0);
                if (iVar51 != 0) {
                  *(undefined4 *)(iVar51 + 0xfc) = uVar20;
                  iVar48 = *(int *)(param_1 + 8);
                  iVar51 = 0;
                  if (iVar48 != 0) {
                    iVar51 = *(int *)(iVar48 + 0xfc);
                  }
                  if (iVar48 != 0 && iVar51 != 0) {
                    AchievementState::Load(iVar51,param_2,0);
                    func_0x00e97d5c(&uStack_38,0x14,param_2);
                    uVar53 = (*(code *)*puStack_34)(uStack_38);
                    func_0x00e97d5c(&uStack_38,0x14,param_2);
                    uVar54 = (*(code *)*puStack_34)(uStack_38);
                    iVar51 = *(int *)(param_1 + 8);
                    if (iVar51 != 0) {
                      *(undefined1 *)(iVar51 + 0x80) = uVar4;
                      UserState::SetPlaySound(iVar51,uVar18);
                      if (*(int *)(param_1 + 8) != 0) {
                        UserState::SetPlayMusic(*(int *)(param_1 + 8),uVar19);
                        if (*(int *)(param_1 + 8) != 0) {
                          UserState::SetSoundVolume(*(int *)(param_1 + 8),fVar56);
                          if (*(int *)(param_1 + 8) != 0) {
                            UserState::SetMusicVolume(*(int *)(param_1 + 8),fVar55);
                            if (*(int *)(param_1 + 8) != 0) {
                              UserState::SetMithril(*(int *)(param_1 + 8),uVar22);
                              if (*(int *)(param_1 + 8) != 0) {
                                UserState::SetCash(*(int *)(param_1 + 8),uVar23);
                                iVar51 = *(int *)(param_1 + 8);
                                if (iVar51 != 0) {
                                  *(char *)(iVar51 + 0x34) = (char)iVar24;
                                  *(undefined4 *)(iVar51 + 0xf8) = uVar25;
                                  *(undefined4 *)(iVar51 + 0x40) = uVar26;
                                  *(undefined4 *)(iVar51 + 0x44) = uVar27;
                                  *(undefined1 *)(iVar51 + 0x50) = uVar5;
                                  *(undefined8 *)(iVar51 + 0x78) = uVar57;
                                  *(undefined1 *)(iVar51 + 0x51) = uVar6;
                                  *(undefined1 *)(iVar51 + 0x52) = uVar7;
                                  *(undefined1 *)(iVar51 + 0x70) = uVar8;
                                  *(undefined4 *)(iVar51 + 0x100) = uVar28;
                                  *(undefined2 *)(iVar51 + 0x72) = uVar15;
                                  *(undefined2 *)(iVar51 + 0x74) = uVar16;
                                  *(undefined2 *)(iVar51 + 0x82) = uVar17;
                                  *(undefined1 *)(iVar51 + 0x88) = uVar9;
                                  *(undefined1 *)(iVar51 + 0x89) = uVar10;
                                  *(undefined1 *)(iVar51 + 0xa4) = uVar11;
                                  *(undefined1 *)(iVar51 + 0xb8) = uVar12;
                                  *(undefined4 *)(iVar51 + 0xbc) = uVar29;
                                  *(undefined4 *)(iVar51 + 200) = uVar30;
                                  *(undefined4 *)(iVar51 + 0xc0) = uVar31;
                                  *(undefined4 *)(iVar51 + 0xc4) = uVar32;
                                  *(undefined4 *)(iVar51 + 0xcc) = uVar33;
                                  *(undefined4 *)(iVar51 + 0xd0) = uVar34;
                                  *(undefined4 *)(iVar51 + 0xd4) = uVar35;
                                  *(undefined4 *)(iVar51 + 0xd8) = uVar36;
                                  *(undefined1 *)(iVar51 + 0x66) = uVar13;
                                  UserState::SetBagPosition(iVar51,iVar37);
                                  if (*(int *)(param_1 + 8) != 0) {
                                    UserState::SetAvatar(*(int *)(param_1 + 8),iVar38);
                                    if (*(int *)(param_1 + 8) != 0) {
                                      UserState::InitWeapons(*(int *)(param_1 + 8),iVar39);
                                      if (*(int *)(param_1 + 8) != 0) {
                                        UserState::InitArmors
                                                  (*(int *)(param_1 + 8),iVar40,iVar41,iVar42);
                                        if (*(int *)(param_1 + 8) != 0) {
                                          UserState::SetStageState(*(int *)(param_1 + 8),piVar46);
                                          if (*(int *)(param_1 + 8) != 0) {
                                            UserState::SetStorageInfo(*(int *)(param_1 + 8),piVar47)
                                            ;
                                            if (*(int *)(param_1 + 8) != 0) {
                                              UserState::SetSuccSoloBoss
                                                        (*(int *)(param_1 + 8),iVar43);
                                              if (*(int *)(param_1 + 8) != 0) {
                                                UserState::SetSuccCoopBoss
                                                          (*(int *)(param_1 + 8),iVar44);
                                                if (*(int *)(param_1 + 8) != 0) {
                                                  UserState::SetSuccCoopBossGetMithril
                                                            (*(int *)(param_1 + 8),iVar45);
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
                                                    iVar24 = *(int *)(param_1 + 8);
                                                    if (iVar24 != 0) {
                                                      *(undefined8 *)(iVar24 + 0xe8) = uVar53;
                                                      *(undefined8 *)(iVar24 + 0xf0) = uVar54;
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
      }
    }
  }
LAB_0018634e:
  uVar57 = func_0x00e899f0();
  *(int *)((int)uVar57 + 0xe8) = (int)((ulonglong)uVar57 >> 0x20);
  *(undefined4 *)((int)uVar57 + 0xec) = extraout_r2;
  return;
}



