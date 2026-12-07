// Record280 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Record280___ctor (Record280_o* __this, UserState_o* user, const MethodInfo* method);
// RVA 0x17d460

void Record280::_ctor(int param_1,undefined4 param_2)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// void Record280___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x17d474

void Record280::_cctor(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if (cRam0141d970 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2a2);
    *(undefined4 *)PTR_DAT_0127e3a4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x397);
    *(undefined4 *)PTR_DAT_0127e668 = uVar2;
    uVar2 = func_0x00e8f1d0(0x398);
    *(undefined4 *)PTR_DAT_0127e66c = uVar2;
    cRam0141d970 = '\x01';
  }
  puVar1 = PTR_DAT_0127e3a4;
  **(undefined4 **)(*(int *)PTR_DAT_0127e3a4 + 0x50) = *(undefined4 *)PTR_DAT_0127e668;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4) = *(undefined4 *)PTR_DAT_0127e66c;
  return;
}



// void Record280__SaveData (Record280_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x17d504

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Record280::SaveData(int param_1,int param_2)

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
  int iVar19;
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
  int extraout_r1;
  int iVar49;
  short sVar50;
  uint uVar51;
  undefined4 uVar52;
  int iVar53;
  undefined4 uVar54;
  int iVar55;
  undefined4 uVar56;
  uint uVar57;
  int iVar58;
  undefined8 uVar59;
  undefined8 uVar60;
  float fVar61;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar62;
  undefined8 uVar63;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined8 uStack_80;
  undefined4 uStack_48;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d974 == '\0') {
    uVar18 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar18;
    uVar18 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar18;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8f1d0(0x38d);
    *(undefined4 *)PTR_DAT_0127e640 = uVar18;
    uVar18 = func_0x00e8f1d0(0x38e);
    *(undefined4 *)PTR_DAT_0127e644 = uVar18;
    uVar18 = func_0x00e8f1d0(0x395);
    cRam0141d974 = '\x01';
    *(undefined4 *)PTR_DAT_0127e660 = uVar18;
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
          uVar54 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          uVar18 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x6c);
          func_0x00e97d5c(&uStack_38,0xd,param_2);
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_00181664);
          uVar63 = FloatVectorMult(CONCAT44(uVar54,uVar18),unaff_d8,2,0x20);
          uVar63 = FPToFixed(uVar63,0,0,3,0x20);
          (*(code *)*puStack_34)(uStack_38,(int)uVar63);
          if (*(int *)(param_1 + 8) != 0) {
            uVar18 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x68);
            func_0x00e97d5c(&uStack_38,0xd,param_2);
            uVar63 = FloatVectorMult(CONCAT44(uVar54,uVar18),unaff_d8,2,0x20);
            uVar63 = FPToFixed(uVar63,0,0,3,0x20);
            (*(code *)*puStack_34)(uStack_38,(int)uVar63);
            if (*(int *)(param_1 + 8) != 0) {
              uVar18 = UserState::GetMithril();
              func_0x00e97d5c(&uStack_38,0xd,param_2);
              (*(code *)*puStack_34)(uStack_38,uVar18);
              if (*(int *)(param_1 + 8) != 0) {
                uVar18 = UserState::GetCash();
                func_0x00e97d5c(&uStack_38,0xd,param_2);
                (*(code *)*puStack_34)(uStack_38,uVar18);
                if (*(int *)(param_1 + 8) != 0) {
                  uVar57 = (uint)*(byte *)(*(int *)(param_1 + 8) + 0x34);
                  func_0x00e97d5c(&uStack_38,9,param_2);
                  (*(code *)*puStack_34)(uStack_38,uVar57);
                  if (*(int *)(param_1 + 8) != 0) {
                    uVar18 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xf8);
                    func_0x00e97d5c(&uStack_38,0xd,param_2);
                    (*(code *)*puStack_34)(uStack_38,uVar18);
                    if (*(int *)(param_1 + 8) != 0) {
                      uVar18 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x40);
                      func_0x00e97d5c(&uStack_38,0xd,param_2);
                      (*(code *)*puStack_34)(uStack_38,uVar18);
                      if (*(int *)(param_1 + 8) != 0) {
                        uVar18 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x44);
                        func_0x00e97d5c(&uStack_38,0xd,param_2);
                        (*(code *)*puStack_34)(uStack_38,uVar18);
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
                                  iVar19 = *(int *)(param_1 + 8);
                                  if (iVar19 != 0) {
                                    uVar18 = *(undefined4 *)(iVar19 + 0x78);
                                    uVar54 = *(undefined4 *)(iVar19 + 0x7c);
                                    func_0x00e97d5c(&uStack_38,0xe,param_2);
                                    (*(code *)*puStack_34)(uStack_38,uVar18,uVar54);
                                    iVar19 = *(int *)(param_1 + 8);
                                    if (iVar19 != 0) {
                                      sVar50 = *(short *)(iVar19 + 0x72);
                                      if (2 < sVar50) {
                                        sVar50 = 2;
                                        *(undefined2 *)(iVar19 + 0x72) = 2;
                                      }
                                      func_0x00e97d5c(&uStack_38,0xc,param_2);
                                      (*(code *)*puStack_34)(uStack_38,(int)sVar50);
                                      if (*(int *)(param_1 + 8) != 0) {
                                        sVar50 = *(short *)(*(int *)(param_1 + 8) + 0x74);
                                        func_0x00e97d5c(&uStack_38,0xc,param_2);
                                        (*(code *)*puStack_34)(uStack_38,(int)sVar50);
                                        if (*(int *)(param_1 + 8) != 0) {
                                          sVar50 = *(short *)(*(int *)(param_1 + 8) + 0x82);
                                          func_0x00e97d5c(&uStack_38,0xc,param_2);
                                          (*(code *)*puStack_34)(uStack_38,(int)sVar50);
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
                                                  if (*(int *)(param_1 + 8) != 0) {
                                                    uVar18 = *(undefined4 *)
                                                              (*(int *)(param_1 + 8) + 0xbc);
                                                    func_0x00e97d5c(&uStack_38,0xd,param_2);
                                                    (*(code *)*puStack_34)(uStack_38,uVar18);
                                                    if (*(int *)(param_1 + 8) != 0) {
                                                      uVar18 = *(undefined4 *)
                                                                (*(int *)(param_1 + 8) + 200);
                                                      func_0x00e97d5c(&uStack_38,0xd,param_2);
                                                      (*(code *)*puStack_34)(uStack_38,uVar18);
                                                      if (*(int *)(param_1 + 8) != 0) {
                                                        uVar18 = *(undefined4 *)
                                                                  (*(int *)(param_1 + 8) + 0xc0);
                                                        func_0x00e97d5c(&uStack_38,0xd,param_2);
                                                        (*(code *)*puStack_34)(uStack_38,uVar18);
                                                        iVar19 = *(int *)(param_1 + 8);
                                                        if (iVar19 != 0) {
                                                          iVar55 = *(int *)(iVar19 + 0xc4);
                                                          if (iVar55 == 0) {
                                                            iVar55 = *(int *)PTR_DAT_0127e640;
                                                            *(int *)(iVar19 + 0xc4) = iVar55;
                                                          }
                                                          func_0x00e97d5c(&uStack_38,0xf,param_2);
                                                          (*(code *)*puStack_34)(uStack_38,iVar55);
                                                          if (*(int *)(param_1 + 8) != 0) {
                                                            uVar18 = *(undefined4 *)
                                                                      (*(int *)(param_1 + 8) + 0xcc)
                                                            ;
                                                            func_0x00e97d5c(&uStack_38,0xd,param_2);
                                                            (*(code *)*puStack_34)(uStack_38,uVar18)
                                                            ;
                                                            iVar19 = *(int *)(param_1 + 8);
                                                            if (iVar19 != 0) {
                                                              iVar55 = *(int *)(iVar19 + 0xd0);
                                                              if (iVar55 == 0) {
                                                                iVar55 = -1;
                                                                *(undefined4 *)(iVar19 + 0xd0) =
                                                                     0xffffffff;
                                                              }
                                                              func_0x00e97d5c(&uStack_38,0xd,param_2
                                                                             );
                                                              (*(code *)*puStack_34)
                                                                        (uStack_38,iVar55);
                                                              if (*(int *)(param_1 + 8) != 0) {
                                                                uVar18 = *(undefined4 *)
                                                                          (*(int *)(param_1 + 8) +
                                                                          0xd4);
                                                                func_0x00e97d5c(&uStack_38,0xd,
                                                                                param_2);
                                                                (*(code *)*puStack_34)
                                                                          (uStack_38,uVar18);
                                                                iVar19 = *(int *)(param_1 + 8);
                                                                if (iVar19 != 0) {
                                                                  iVar55 = *(int *)(iVar19 + 0xd8);
                                                                  if (iVar55 == 0) {
                                                                    iVar55 = *(int *)
                                                  PTR_DAT_0127e644;
                                                  *(int *)(iVar19 + 0xd8) = iVar55;
                                                  }
                                                  func_0x00e97d5c(&uStack_38,0xf,param_2);
                                                  (*(code *)*puStack_34)(uStack_38,iVar55);
                                                  if (*(int *)(param_1 + 8) != 0) {
                                                    uVar4 = *(undefined1 *)
                                                             (*(int *)(param_1 + 8) + 0x66);
                                                    func_0x00e97d5c(&uStack_38,8,param_2);
                                                    (*(code *)*puStack_34)(uStack_38,uVar4);
                                                    iVar19 = *(int *)(param_1 + 8);
                                                    if (iVar19 != 0) {
                                                      uVar51 = 0;
                                                      do {
                                                        if ((int)uVar57 <= (int)uVar51) {
                                                          if (*(int *)(iVar19 + 0x24) != 0) {
                                                            uVar18 = *(undefined4 *)
                                                                      (*(int *)(iVar19 + 0x24) + 0xc
                                                                      );
                                                            func_0x00e97d5c(&uStack_38,0xd,param_2);
                                                            (*(code *)*puStack_34)(uStack_38,uVar18)
                                                            ;
                                                            iVar19 = *(int *)(param_1 + 8);
                                                            if (iVar19 != 0) {
                                                              uVar57 = 0;
                                                              goto LAB_00181afe;
                                                            }
                                                          }
                                                          break;
                                                        }
                                                        iVar19 = *(int *)(iVar19 + 0x30);
                                                        if (iVar19 == 0) break;
                                                        if (*(uint *)(iVar19 + 0xc) <= uVar51) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                        }
                                                        uVar4 = *(undefined1 *)
                                                                 (iVar19 + uVar51 * 4 + 0x10);
                                                        func_0x00e97d5c(&uStack_38,9,param_2);
                                                        (*(code *)*puStack_34)(uStack_38,uVar4);
                                                        iVar19 = *(int *)(param_1 + 8);
                                                        uVar51 = uVar51 + 1;
                                                      } while (iVar19 != 0);
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_0018210e;
  while( true ) {
    if ((int)*(uint *)(iVar55 + 0xc) <= (int)uVar57) {
      if (*(int *)(iVar19 + 0x28) != 0) {
        func_0x00e97d5c(&uStack_38,0x14);
        uVar18 = (*(code *)*puStack_34)(uStack_38);
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        (*(code *)*puStack_34)(uStack_38,uVar18);
        iVar19 = *(int *)(param_1 + 8);
        if (iVar19 == 0) goto LAB_00181be2;
        iVar55 = 0;
        goto LAB_00181b76;
      }
      break;
    }
    if (*(uint *)(iVar55 + 0xc) <= uVar57) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar4 = *(undefined1 *)(iVar55 + uVar57 * 4 + 0x10);
    func_0x00e97d5c(&uStack_38,9,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar4);
    iVar19 = *(int *)(param_1 + 8);
    uVar57 = uVar57 + 1;
    if (iVar19 == 0) break;
LAB_00181afe:
    iVar55 = *(int *)(iVar19 + 0x24);
    if (iVar55 == 0) break;
  }
  goto LAB_0018210e;
code_r0x00181d64:
  iVar19 = 0;
  while( true ) {
    if (*(int *)(iVar24 + 0x4c) == 0) goto LAB_0018210e;
    iVar24 = System.Array::GetLength(*(int *)(iVar24 + 0x4c),1,0);
    if (iVar24 <= iVar19) break;
    iVar24 = *(int *)(param_1 + 8);
    piVar46 = (int *)0x0;
    if (iVar24 != 0) {
      piVar46 = *(int **)(iVar24 + 0x4c);
    }
    if (iVar24 == 0 || piVar46 == (int *)0x0) goto LAB_0018210e;
    uVar4 = *(undefined1 *)
             ((int)piVar46 +
             (iVar55 * *(int *)(piVar46[2] + 8) + iVar19) * *(int *)(*piVar46 + 0x80) + 0x10);
    func_0x00e97d5c(&uStack_38,9,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar4);
    iVar24 = *(int *)(param_1 + 8);
    iVar19 = iVar19 + 1;
    if (iVar24 == 0) goto LAB_00182112;
  }
  iVar19 = *(int *)(param_1 + 8);
  iVar55 = iVar55 + 1;
  if (iVar19 == 0) goto LAB_0018210e;
  goto LAB_00181d46;
LAB_00181f86:
  iVar55 = *(int *)(iVar19 + 0x90);
  if (iVar55 == 0) goto LAB_0018210e;
  if ((int)*(uint *)(iVar55 + 0xc) <= (int)uVar57) {
    if (*(int *)(iVar19 + 0x94) != 0) {
      uVar18 = *(undefined4 *)(*(int *)(iVar19 + 0x94) + 0xc);
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      (*(code *)*puStack_34)(uStack_38,uVar18);
      iVar19 = *(int *)(param_1 + 8);
      if (iVar19 != 0) {
        uVar57 = 0;
        goto LAB_00181ff0;
      }
    }
    goto LAB_0018210e;
  }
  if (*(uint *)(iVar55 + 0xc) <= uVar57) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar4 = *(undefined1 *)(iVar55 + uVar57 + 0x10);
  func_0x00e97d5c(&uStack_38,9,param_2);
  (*(code *)*puStack_34)(uStack_38,uVar4);
  iVar19 = *(int *)(param_1 + 8);
  uVar57 = uVar57 + 1;
  if (iVar19 == 0) goto LAB_0018210e;
  goto LAB_00181f86;
LAB_00181ff0:
  iVar55 = *(int *)(iVar19 + 0x94);
  if (iVar55 == 0) goto LAB_0018210e;
  if ((int)*(uint *)(iVar55 + 0xc) <= (int)uVar57) {
    if (*(int *)(iVar19 + 0xe0) != 0) {
      uStack_48 = *(undefined4 *)(*(int *)(iVar19 + 0xe0) + 8);
      uVar18 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_48);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar18 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127e660,uVar18,0);
      UnityEngine.Debug::Log(0,uVar18,0);
      iVar55 = *(int *)(param_1 + 8);
      iVar19 = 0;
      if (iVar55 != 0) {
        iVar19 = *(int *)(iVar55 + 0xe0);
      }
      if (iVar55 != 0 && iVar19 != 0) {
        uVar18 = *(undefined4 *)(iVar19 + 8);
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        (*(code *)*puStack_34)(uStack_38,uVar18);
        iVar19 = *(int *)(param_1 + 8);
        if (iVar19 != 0) {
          uStack_44 = *(undefined8 *)(iVar19 + 0x98);
          uStack_3c = *(undefined4 *)(iVar19 + 0xa0);
          uVar18 = System.DateTime::ToShortDateString(&uStack_44,0);
          func_0x00e97d5c(&uStack_38,0xf,param_2);
          (*(code *)*puStack_34)(uStack_38,uVar18);
          iVar55 = *(int *)(param_1 + 8);
          iVar19 = 0;
          if (iVar55 != 0) {
            iVar19 = *(int *)(iVar55 + 0xfc);
          }
          if (iVar55 != 0 && iVar19 != 0) {
            AchievementState::Save(iVar19,param_2,0);
            return;
          }
        }
      }
    }
    goto LAB_0018210e;
  }
  if (*(uint *)(iVar55 + 0xc) <= uVar57) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar4 = *(undefined1 *)(iVar55 + uVar57 + 0x10);
  func_0x00e97d5c(&uStack_38,9,param_2);
  (*(code *)*puStack_34)(uStack_38,uVar4);
  iVar19 = *(int *)(param_1 + 8);
  uVar57 = uVar57 + 1;
  if (iVar19 == 0) goto LAB_0018210e;
  goto LAB_00181ff0;
  while( true ) {
    func_0x00e97d5c(&uStack_38,0x14);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    iVar19 = *(int *)(param_1 + 8);
    if (iVar19 == 0) goto LAB_0018210e;
    if (iVar24 <= iVar55) goto LAB_00181be6;
    if (*(int *)(iVar19 + 0x28) == 0) goto LAB_0018210e;
    func_0x00e97d5c(&uStack_38,0x1f);
    iVar19 = (*(code *)*puStack_34)(uStack_38,iVar55);
    if (iVar19 == 0) goto LAB_0018210e;
    uVar18 = Weapon::get_Level(iVar19,0);
    func_0x00e97d5c(&uStack_38,9,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar18);
    iVar19 = *(int *)(param_1 + 8);
    iVar55 = iVar55 + 1;
    if (iVar19 == 0) break;
LAB_00181b76:
    if (*(int *)(iVar19 + 0x28) == 0) goto LAB_0018210e;
  }
LAB_00181be2:
  func_0x00e899f0();
  iVar19 = extraout_r1;
LAB_00181be6:
  iVar19 = *(int *)(iVar19 + 0x54);
  if (iVar19 != 0) {
    func_0x00e97d5c(&uStack_38,0x14,iVar19);
    uVar18 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,param_2);
    (*(code *)*puStack_34)(uStack_38,uVar18);
    iVar55 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_38,0x14,iVar19);
      iVar24 = (*(code *)*puStack_34)(uStack_38);
      if (iVar24 <= iVar55) break;
      func_0x00e97d5c(&uStack_38,0x1f,iVar19);
      iVar24 = (*(code *)*puStack_34)(uStack_38,iVar55);
      if (iVar24 == 0) goto LAB_0018210e;
      func_0x00e97d5c(&uStack_38,0x14,iVar24);
      uVar18 = (*(code *)*puStack_34)(uStack_38);
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      (*(code *)*puStack_34)(uStack_38,uVar18);
      iVar37 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_38,0x14,iVar24);
        iVar38 = (*(code *)*puStack_34)(uStack_38);
        if (iVar38 <= iVar37) break;
        func_0x00e97d5c(&uStack_38,0x1f,iVar24);
        iVar38 = (*(code *)*puStack_34)(uStack_38,iVar37);
        if (iVar38 == 0) goto LAB_0018210e;
        uVar18 = Armor::get_Level(iVar38,0);
        func_0x00e97d5c(&uStack_38,9,param_2);
        (*(code *)*puStack_34)(uStack_38,uVar18);
        iVar37 = iVar37 + 1;
      }
      iVar55 = iVar55 + 1;
    }
    iVar55 = *(int *)(param_1 + 8);
    iVar19 = 0;
    if (iVar55 != 0) {
      iVar19 = *(int *)(iVar55 + 0x4c);
    }
    if (iVar55 != 0 && iVar19 != 0) {
      uVar18 = System.Array::GetLength(iVar19,0,0);
      func_0x00e97d5c(&uStack_38,0xd,param_2);
      (*(code *)*puStack_34)(uStack_38,uVar18);
      iVar55 = *(int *)(param_1 + 8);
      iVar19 = 0;
      if (iVar55 != 0) {
        iVar19 = *(int *)(iVar55 + 0x4c);
      }
      if (iVar55 != 0 && iVar19 != 0) {
        uVar18 = System.Array::GetLength(iVar19,1,0);
        func_0x00e97d5c(&uStack_38,0xd,param_2);
        (*(code *)*puStack_34)(uStack_38,uVar18);
        iVar19 = *(int *)(param_1 + 8);
        if (iVar19 != 0) {
          iVar55 = 0;
LAB_00181d46:
          if (*(int *)(iVar19 + 0x4c) == 0) goto LAB_0018210e;
          iVar19 = System.Array::GetLength(*(int *)(iVar19 + 0x4c),0,0);
          iVar24 = *(int *)(param_1 + 8);
          if (iVar55 < iVar19) {
            if (iVar24 != 0) goto code_r0x00181d64;
            goto LAB_00182112;
          }
          if (iVar24 != 0) {
            iVar19 = *(int *)(iVar24 + 0x60);
          }
          if (iVar24 == 0 || iVar19 == 0) goto LAB_0018210e;
          uVar18 = System.Array::GetLength(iVar19,0,0);
          func_0x00e97d5c(&uStack_38,0xd,param_2);
          (*(code *)*puStack_34)(uStack_38,uVar18);
          iVar55 = *(int *)(param_1 + 8);
          iVar19 = 0;
          if (iVar55 != 0) {
            iVar19 = *(int *)(iVar55 + 0x60);
          }
          if (iVar55 == 0 || iVar19 == 0) goto LAB_0018210e;
          uVar18 = System.Array::GetLength(iVar19,1,0);
          func_0x00e97d5c(&uStack_38,0xd,param_2);
          (*(code *)*puStack_34)(uStack_38,uVar18);
          if (*(int *)(param_1 + 8) == 0) goto LAB_0018210e;
          piVar46 = *(int **)(*(int *)(param_1 + 8) + 0x60);
          if (piVar46 == (int *)0x0) goto LAB_00182116;
          iVar19 = 0;
          while( true ) {
            iVar24 = 0;
            iVar55 = System.Array::GetLength(piVar46,0,0);
            if (iVar55 <= iVar19) break;
            for (; iVar55 = System.Array::GetLength(piVar46,1,0), iVar24 < iVar55;
                iVar24 = iVar24 + 1) {
              uVar4 = *(undefined1 *)
                       ((int)piVar46 +
                       (iVar19 * *(int *)(piVar46[2] + 8) + iVar24) * *(int *)(*piVar46 + 0x80) +
                       0x10);
              func_0x00e97d5c(&uStack_38,9,param_2);
              (*(code *)*puStack_34)(uStack_38,uVar4);
            }
            iVar19 = iVar19 + 1;
          }
          if (*(int *)(param_1 + 8) != 0) {
            UserState::SaveBattleStates(*(int *)(param_1 + 8),param_2);
            if (*(int *)(param_1 + 8) == 0) goto LAB_0018210e;
            uVar18 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x104);
            iVar19 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
            System.Object::_ctor(iVar19,0);
            *(undefined4 *)(iVar19 + 8) = uVar18;
            if (iVar19 != 0) {
              func_0x00e97d5c(&uStack_38,4,iVar19);
              (*(code *)*puStack_34)(uStack_38,param_2);
              iVar55 = *(int *)(param_1 + 8);
              iVar19 = 0;
              if (iVar55 != 0) {
                iVar19 = *(int *)(iVar55 + 0x8c);
              }
              if (iVar55 != 0 && iVar19 != 0) {
                uVar18 = *(undefined4 *)(iVar19 + 0xc);
                func_0x00e97d5c(&uStack_38,0xd,param_2);
                (*(code *)*puStack_34)(uStack_38,uVar18);
                iVar19 = *(int *)(param_1 + 8);
                if (iVar19 != 0) {
                  uVar57 = 0;
                  while (iVar55 = *(int *)(iVar19 + 0x8c), iVar55 != 0) {
                    if ((int)*(uint *)(iVar55 + 0xc) <= (int)uVar57) {
                      if (*(int *)(iVar19 + 0x90) != 0) {
                        uVar18 = *(undefined4 *)(*(int *)(iVar19 + 0x90) + 0xc);
                        func_0x00e97d5c(&uStack_38,0xd,param_2);
                        (*(code *)*puStack_34)(uStack_38,uVar18);
                        iVar19 = *(int *)(param_1 + 8);
                        if (iVar19 != 0) {
                          uVar57 = 0;
                          goto LAB_00181f86;
                        }
                      }
                      break;
                    }
                    if (*(uint *)(iVar55 + 0xc) <= uVar57) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uVar4 = *(undefined1 *)(iVar55 + uVar57 + 0x10);
                    func_0x00e97d5c(&uStack_38,9,param_2);
                    (*(code *)*puStack_34)(uStack_38,uVar4);
                    iVar19 = *(int *)(param_1 + 8);
                    uVar57 = uVar57 + 1;
                    if (iVar19 == 0) break;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0018210e:
  func_0x00e899f0();
LAB_00182112:
  func_0x00e899f0();
LAB_00182116:
  uVar63 = func_0x00e899f0();
  iVar55 = (int)((ulonglong)uVar63 >> 0x20);
  iVar19 = (int)uVar63;
  uStack_80 = unaff_d8;
  if (cRam0141d978 == '\0') {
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
    cRam0141d978 = '\x01';
  }
  if (iVar55 != 0) {
    func_0x00e97d5c(&uStack_88,0xc,iVar55);
    uVar4 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,iVar55);
    uVar18 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,iVar55);
    uVar54 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar55);
    uVar20 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar55);
    uVar21 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar55);
    uVar22 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar55);
    uVar23 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,iVar55);
    iVar24 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar55);
    uVar25 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar55);
    uVar26 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar55);
    uVar27 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,iVar55);
    uVar5 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,iVar55);
    uVar6 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,iVar55);
    uVar7 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,iVar55);
    uVar8 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,iVar55);
    uVar28 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x14,iVar55);
    uVar63 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x12,iVar55);
    uVar15 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x12,iVar55);
    uVar16 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x12,iVar55);
    uVar17 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,iVar55);
    uVar9 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,iVar55);
    uVar10 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,iVar55);
    uVar11 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,iVar55);
    uVar12 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar55);
    uVar29 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar55);
    uVar30 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar55);
    uVar31 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x16,iVar55);
    uVar32 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar55);
    uVar33 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar55);
    uVar34 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar55);
    uVar35 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x16,iVar55);
    uVar36 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,iVar55);
    uVar13 = (*(code *)*puStack_84)(uStack_88);
    puVar2 = PTR_DAT_0127cb44;
    iVar37 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar37 + 0xad) & 1) != 0) && (*(int *)(iVar37 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar37 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127ca38;
    uVar52 = *(undefined4 *)(*(int *)(iVar37 + 0x50) + 4);
    uVar56 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar56);
    iVar37 = func_0x00e860a0(uVar56,uVar52);
    if (iVar24 != 0) {
      uVar57 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,iVar55);
        uVar14 = (*(code *)*puStack_84)(uStack_88);
        if (iVar37 == 0) goto LAB_00182e64;
        if (*(uint *)(iVar37 + 0xc) <= uVar57) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar37 + 0x10 + uVar57) = uVar14;
        uVar57 = uVar57 + 1;
      } while ((int)uVar57 < iVar24);
    }
    iVar38 = *(int *)puVar2;
    if (((*(byte *)(iVar38 + 0xad) & 1) != 0) && (*(int *)(iVar38 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar38 = *(int *)puVar2;
    }
    uVar52 = *(undefined4 *)(*(int *)(iVar38 + 0x50) + 8);
    uVar56 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar56);
    iVar38 = func_0x00e860a0(uVar56,uVar52);
    func_0x00e97d5c(&uStack_88,0x13,iVar55);
    iVar39 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar39) {
      uVar57 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,iVar55);
        uVar14 = (*(code *)*puStack_84)(uStack_88);
        if (iVar38 == 0) goto LAB_00182e64;
        if (*(uint *)(iVar38 + 0xc) <= uVar57) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar38 + 0x10 + uVar57) = uVar14;
        uVar57 = uVar57 + 1;
      } while ((int)uVar57 < iVar39);
    }
    uVar52 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar52);
    iVar39 = func_0x00e860a0(uVar52,0x2f);
    func_0x00e97d5c(&uStack_88,0x13,iVar55);
    iVar40 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar40) {
      uVar57 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,iVar55);
        uVar14 = (*(code *)*puStack_84)(uStack_88);
        if (iVar39 == 0) goto LAB_00182e64;
        if (*(uint *)(iVar39 + 0xc) <= uVar57) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar39 + 0x10 + uVar57) = uVar14;
        uVar57 = uVar57 + 1;
      } while ((int)uVar57 < iVar40);
    }
    iVar40 = *(int *)puVar2;
    if (((*(byte *)(iVar40 + 0xad) & 1) != 0) && (*(int *)(iVar40 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar40 = *(int *)puVar2;
    }
    uVar59 = FixedToFP(CONCAT44(uVar20,uVar20),0,0,0,0x20);
    uVar60 = FixedToFP(CONCAT44(uVar21,uVar21),0,0,0,0x20);
    uVar21 = *(undefined4 *)puVar1;
    uVar20 = *(undefined4 *)(*(int *)(iVar40 + 0x50) + 0x34);
    fVar62 = (float)uVar59 / _UNK_001828ac;
    fVar61 = (float)uVar60 / _UNK_001828ac;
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
    func_0x00e97d5c(&uStack_88,0x13,iVar55);
    (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar55);
    iVar45 = (*(code *)*puStack_84)(uStack_88);
    for (uVar57 = 0; (int)uVar57 < iVar45; uVar57 = uVar57 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,iVar55);
      uVar14 = (*(code *)*puStack_84)(uStack_88);
      if (iVar40 == 0) goto LAB_00182e64;
      if (*(uint *)(iVar40 + 0xc) <= uVar57) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar40 + 0x10 + uVar57) = uVar14;
    }
    func_0x00e97d5c(&uStack_88,0x13,iVar55);
    iVar45 = (*(code *)*puStack_84)(uStack_88);
    for (uVar57 = 0; (int)uVar57 < iVar45; uVar57 = uVar57 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,iVar55);
      uVar14 = (*(code *)*puStack_84)(uStack_88);
      if (iVar41 == 0) goto LAB_00182e64;
      if (*(uint *)(iVar41 + 0xc) <= uVar57) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar41 + 0x10 + uVar57) = uVar14;
    }
    func_0x00e97d5c(&uStack_88,0x13,iVar55);
    iVar45 = (*(code *)*puStack_84)(uStack_88);
    for (uVar57 = 0; (int)uVar57 < iVar45; uVar57 = uVar57 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,iVar55);
      uVar14 = (*(code *)*puStack_84)(uStack_88);
      if (iVar42 == 0) goto LAB_00182e64;
      if (*(uint *)(iVar42 + 0xc) <= uVar57) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar42 + 0x10 + uVar57) = uVar14;
    }
    func_0x00e97d5c(&uStack_88,0x13,iVar55);
    iVar45 = (*(code *)*puStack_84)(uStack_88);
    for (uVar57 = 0; (int)uVar57 < iVar45; uVar57 = uVar57 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,iVar55);
      uVar14 = (*(code *)*puStack_84)(uStack_88);
      if (iVar43 == 0) goto LAB_00182e64;
      if (*(uint *)(iVar43 + 0xc) <= uVar57) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar43 + 0x10 + uVar57) = uVar14;
    }
    func_0x00e97d5c(&uStack_88,0x13,iVar55);
    iVar45 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar45) {
      uVar57 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,iVar55);
        uVar14 = (*(code *)*puStack_84)(uStack_88);
        if (iVar44 == 0) goto LAB_00182e64;
        if (*(uint *)(iVar44 + 0xc) <= uVar57) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar44 + 0x10 + uVar57) = uVar14;
        uVar57 = uVar57 + 1;
      } while ((int)uVar57 < iVar45);
    }
    iVar45 = *(int *)puVar2;
    if (((*(byte *)(iVar45 + 0xad) & 1) != 0) && (*(int *)(iVar45 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar45 = *(int *)puVar2;
    }
    puVar3 = PTR_DAT_0127d124;
    uVar52 = *(undefined4 *)(*(int *)(iVar45 + 0x50) + 0x50);
    uVar21 = *(undefined4 *)(*(int *)(iVar45 + 0x50) + 0x54);
    uVar20 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar20);
    piVar46 = (int *)func_0x00e86138(uVar20,uVar52,uVar21);
    func_0x00e97d5c(&uStack_88,0x13,iVar55);
    iVar45 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar55);
    iVar47 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar45) {
      iVar58 = 0;
      do {
        if (0 < iVar47) {
          iVar53 = 0;
          do {
            func_0x00e97d5c(&uStack_88,0xd,iVar55);
            uVar14 = (*(code *)*puStack_84)(uStack_88);
            if (piVar46 == (int *)0x0) goto LAB_00182e64;
            iVar49 = iVar58 * *(int *)(piVar46[2] + 8) + iVar53;
            iVar53 = iVar53 + 1;
            *(undefined1 *)((int)piVar46 + iVar49 * *(int *)(*piVar46 + 0x80) + 0x10) = uVar14;
          } while (iVar53 < iVar47);
        }
        iVar58 = iVar58 + 1;
      } while (iVar58 < iVar45);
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
    func_0x00e97d5c(&uStack_88,0x13,iVar55);
    iVar45 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,iVar55);
    iVar47 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar45) {
      iVar58 = 0;
      do {
        if (0 < iVar47) {
          iVar53 = 0;
          do {
            func_0x00e97d5c(&uStack_88,0xd,iVar55);
            uVar14 = (*(code *)*puStack_84)(uStack_88);
            if (piVar48 == (int *)0x0) goto LAB_00182e64;
            iVar49 = iVar58 * *(int *)(piVar48[2] + 8) + iVar53;
            iVar53 = iVar53 + 1;
            *(undefined1 *)((int)piVar48 + iVar49 * *(int *)(*piVar48 + 0x80) + 0x10) = uVar14;
          } while (iVar53 < iVar47);
        }
        iVar58 = iVar58 + 1;
      } while (iVar58 < iVar45);
    }
    if (*(int *)(iVar19 + 8) != 0) {
      UserState::InitBattleStates();
      if (*(int *)(iVar19 + 8) != 0) {
        UserState::LoadBattleStates(*(int *)(iVar19 + 8),iVar55);
        if (*(int *)(iVar19 + 8) != 0) {
          uVar20 = *(undefined4 *)(*(int *)(iVar19 + 8) + 0x104);
          iVar45 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
          System.Object::_ctor(iVar45,0);
          *(undefined4 *)(iVar45 + 8) = uVar20;
          if (iVar45 != 0) {
            func_0x00e97d5c(&uStack_88,5,iVar45);
            (*(code *)*puStack_84)(uStack_88,iVar55);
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
            iVar58 = func_0x00e860a0(uVar20,uVar21);
            func_0x00e97d5c(&uStack_88,0x13);
            iVar53 = (*(code *)*puStack_84)(uStack_88);
            for (uVar57 = 0; (int)uVar57 < iVar53; uVar57 = uVar57 + 1) {
              func_0x00e97d5c(&uStack_88,0xd,iVar55);
              uVar14 = (*(code *)*puStack_84)(uStack_88);
              if (iVar45 == 0) goto LAB_00182e64;
              if (*(uint *)(iVar45 + 0xc) <= uVar57) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar45 + 0x10 + uVar57) = uVar14;
            }
            func_0x00e97d5c(&uStack_88,0x13,iVar55);
            iVar53 = (*(code *)*puStack_84)(uStack_88);
            for (uVar57 = 0; (int)uVar57 < iVar53; uVar57 = uVar57 + 1) {
              func_0x00e97d5c(&uStack_88,0xd,iVar55);
              uVar14 = (*(code *)*puStack_84)(uStack_88);
              if (iVar47 == 0) goto LAB_00182e64;
              if (*(uint *)(iVar47 + 0xc) <= uVar57) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar47 + 0x10 + uVar57) = uVar14;
            }
            func_0x00e97d5c(&uStack_88,0x13,iVar55);
            iVar53 = (*(code *)*puStack_84)(uStack_88);
            if (0 < iVar53) {
              uVar57 = 0;
              do {
                func_0x00e97d5c(&uStack_88,0xd,iVar55);
                uVar14 = (*(code *)*puStack_84)(uStack_88);
                if (iVar58 == 0) goto LAB_00182e64;
                if (*(uint *)(iVar58 + 0xc) <= uVar57) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)(iVar58 + 0x10 + uVar57) = uVar14;
                uVar57 = uVar57 + 1;
              } while ((int)uVar57 < iVar53);
            }
            if (*(int *)(iVar19 + 8) != 0) {
              iVar53 = *(int *)(*(int *)(iVar19 + 8) + 0xe0);
              func_0x00e97d5c(&uStack_88,0x13,iVar55);
              uVar20 = (*(code *)*puStack_84)(uStack_88);
              if (iVar53 != 0) {
                *(undefined4 *)(iVar53 + 8) = uVar20;
                func_0x00e97d5c(&uStack_88,0x16,iVar55);
                uVar20 = (*(code *)*puStack_84)(uStack_88);
                if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::Parse(&uStack_94,0,uVar20,0);
                iVar53 = *(int *)(iVar19 + 8);
                uVar20 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
                AchievementState::_ctor(uVar20,0);
                if (iVar53 != 0) {
                  *(undefined4 *)(iVar53 + 0xfc) = uVar20;
                  iVar49 = *(int *)(iVar19 + 8);
                  iVar53 = 0;
                  if (iVar49 != 0) {
                    iVar53 = *(int *)(iVar49 + 0xfc);
                  }
                  if (iVar49 != 0 && iVar53 != 0) {
                    AchievementState::Load(iVar53,iVar55,0);
                    iVar55 = *(int *)(iVar19 + 8);
                    if (iVar55 != 0) {
                      *(undefined1 *)(iVar55 + 0x80) = uVar4;
                      UserState::SetPlaySound(iVar55,uVar18);
                      if (*(int *)(iVar19 + 8) != 0) {
                        UserState::SetPlayMusic(*(int *)(iVar19 + 8),uVar54);
                        if (*(int *)(iVar19 + 8) != 0) {
                          UserState::SetSoundVolume(*(int *)(iVar19 + 8),fVar62);
                          if (*(int *)(iVar19 + 8) != 0) {
                            UserState::SetMusicVolume(*(int *)(iVar19 + 8),fVar61);
                            if (*(int *)(iVar19 + 8) != 0) {
                              UserState::SetMithril(*(int *)(iVar19 + 8),uVar22);
                              if (*(int *)(iVar19 + 8) != 0) {
                                UserState::SetCash(*(int *)(iVar19 + 8),uVar23);
                                iVar55 = *(int *)(iVar19 + 8);
                                if (iVar55 != 0) {
                                  *(char *)(iVar55 + 0x34) = (char)iVar24;
                                  *(undefined4 *)(iVar55 + 0xf8) = uVar25;
                                  *(undefined4 *)(iVar55 + 0x40) = uVar26;
                                  *(undefined4 *)(iVar55 + 0x44) = uVar27;
                                  *(undefined1 *)(iVar55 + 0x50) = uVar5;
                                  *(undefined8 *)(iVar55 + 0x78) = uVar63;
                                  *(undefined1 *)(iVar55 + 0x51) = uVar6;
                                  *(undefined1 *)(iVar55 + 0x52) = uVar7;
                                  *(undefined1 *)(iVar55 + 0x70) = uVar8;
                                  *(undefined4 *)(iVar55 + 0x100) = uVar28;
                                  *(undefined2 *)(iVar55 + 0x72) = uVar15;
                                  *(undefined2 *)(iVar55 + 0x74) = uVar16;
                                  *(undefined2 *)(iVar55 + 0x82) = uVar17;
                                  *(undefined1 *)(iVar55 + 0x88) = uVar9;
                                  *(undefined1 *)(iVar55 + 0x89) = uVar10;
                                  *(undefined1 *)(iVar55 + 0xa4) = uVar11;
                                  *(undefined1 *)(iVar55 + 0xb8) = uVar12;
                                  *(undefined4 *)(iVar55 + 0xbc) = uVar29;
                                  *(undefined4 *)(iVar55 + 200) = uVar30;
                                  *(undefined4 *)(iVar55 + 0xc0) = uVar31;
                                  *(undefined4 *)(iVar55 + 0xc4) = uVar32;
                                  *(undefined4 *)(iVar55 + 0xcc) = uVar33;
                                  *(undefined4 *)(iVar55 + 0xd0) = uVar34;
                                  *(undefined4 *)(iVar55 + 0xd4) = uVar35;
                                  *(undefined4 *)(iVar55 + 0xd8) = uVar36;
                                  *(undefined1 *)(iVar55 + 0x66) = uVar13;
                                  UserState::SetBagPosition(iVar55,iVar37);
                                  if (*(int *)(iVar19 + 8) != 0) {
                                    UserState::SetAvatar(*(int *)(iVar19 + 8),iVar38);
                                    if (*(int *)(iVar19 + 8) != 0) {
                                      UserState::InitWeapons(*(int *)(iVar19 + 8),iVar39);
                                      if (*(int *)(iVar19 + 8) != 0) {
                                        UserState::InitArmors
                                                  (*(int *)(iVar19 + 8),iVar40,iVar41,iVar42,iVar43,
                                                   iVar44);
                                        if (*(int *)(iVar19 + 8) != 0) {
                                          UserState::SetStageState(*(int *)(iVar19 + 8),piVar46);
                                          if (*(int *)(iVar19 + 8) != 0) {
                                            UserState::SetStorageInfo(*(int *)(iVar19 + 8),piVar48);
                                            if (*(int *)(iVar19 + 8) != 0) {
                                              UserState::SetSuccSoloBoss
                                                        (*(int *)(iVar19 + 8),iVar45);
                                              if (*(int *)(iVar19 + 8) != 0) {
                                                UserState::SetSuccCoopBoss
                                                          (*(int *)(iVar19 + 8),iVar47);
                                                if (*(int *)(iVar19 + 8) != 0) {
                                                  UserState::SetSuccCoopBossGetMithril
                                                            (*(int *)(iVar19 + 8),iVar58);
                                                  iVar24 = *(int *)(iVar19 + 8);
                                                  iVar55 = 0;
                                                  if (iVar24 != 0) {
                                                    *(undefined4 *)(iVar24 + 0x98) = uStack_94;
                                                    *(undefined4 *)(iVar24 + 0x9c) = uStack_90;
                                                    *(undefined4 *)(iVar24 + 0xa0) = uStack_8c;
                                                    iVar55 = *(int *)(iVar19 + 8);
                                                  }
                                                  if (iVar24 != 0 && iVar55 != 0) {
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
    }
  }
LAB_00182e64:
  uVar63 = func_0x00e899f0();
  System.Object::_ctor((int)uVar63,0);
  *(int *)((int)uVar63 + 8) = (int)((ulonglong)uVar63 >> 0x20);
  return;
}



// void Record280__LoadData (Record280_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x17e11c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Record280::LoadData(int param_1,int param_2)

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
  
  if (cRam0141d978 == '\0') {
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
    cRam0141d978 = '\x01';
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
        if (iVar37 == 0) goto LAB_00182e64;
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
        if (iVar38 == 0) goto LAB_00182e64;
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
        if (iVar39 == 0) goto LAB_00182e64;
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
    fVar58 = (float)uVar55 / _UNK_001828ac;
    fVar57 = (float)uVar56 / _UNK_001828ac;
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
      if (iVar40 == 0) goto LAB_00182e64;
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
      if (iVar41 == 0) goto LAB_00182e64;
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
      if (iVar42 == 0) goto LAB_00182e64;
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
      if (iVar43 == 0) goto LAB_00182e64;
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
        if (iVar44 == 0) goto LAB_00182e64;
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
            if (piVar46 == (int *)0x0) goto LAB_00182e64;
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
            if (piVar48 == (int *)0x0) goto LAB_00182e64;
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
      if (*(int *)(param_1 + 8) != 0) {
        UserState::LoadBattleStates(*(int *)(param_1 + 8),param_2);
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
            func_0x00e97d5c(&uStack_38,0x13);
            iVar52 = (*(code *)*puStack_34)(uStack_38);
            for (uVar51 = 0; (int)uVar51 < iVar52; uVar51 = uVar51 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,param_2);
              uVar14 = (*(code *)*puStack_34)(uStack_38);
              if (iVar45 == 0) goto LAB_00182e64;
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
              if (iVar47 == 0) goto LAB_00182e64;
              if (*(uint *)(iVar47 + 0xc) <= uVar51) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar47 + 0x10 + uVar51) = uVar14;
            }
            func_0x00e97d5c(&uStack_38,0x13,param_2);
            iVar52 = (*(code *)*puStack_34)(uStack_38);
            if (0 < iVar52) {
              uVar51 = 0;
              do {
                func_0x00e97d5c(&uStack_38,0xd,param_2);
                uVar14 = (*(code *)*puStack_34)(uStack_38);
                if (iVar54 == 0) goto LAB_00182e64;
                if (*(uint *)(iVar54 + 0xc) <= uVar51) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)(iVar54 + 0x10 + uVar51) = uVar14;
                uVar51 = uVar51 + 1;
              } while ((int)uVar51 < iVar52);
            }
            if (*(int *)(param_1 + 8) != 0) {
              iVar52 = *(int *)(*(int *)(param_1 + 8) + 0xe0);
              func_0x00e97d5c(&uStack_38,0x13,param_2);
              uVar20 = (*(code *)*puStack_34)(uStack_38);
              if (iVar52 != 0) {
                *(undefined4 *)(iVar52 + 8) = uVar20;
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
                                                  (*(int *)(param_1 + 8),iVar40,iVar41,iVar42,iVar43
                                                   ,iVar44);
                                        if (*(int *)(param_1 + 8) != 0) {
                                          UserState::SetStageState(*(int *)(param_1 + 8),piVar46);
                                          if (*(int *)(param_1 + 8) != 0) {
                                            UserState::SetStorageInfo(*(int *)(param_1 + 8),piVar48)
                                            ;
                                            if (*(int *)(param_1 + 8) != 0) {
                                              UserState::SetSuccSoloBoss
                                                        (*(int *)(param_1 + 8),iVar45);
                                              if (*(int *)(param_1 + 8) != 0) {
                                                UserState::SetSuccCoopBoss
                                                          (*(int *)(param_1 + 8),iVar47);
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
    }
  }
LAB_00182e64:
  uVar59 = func_0x00e899f0();
  System.Object::_ctor((int)uVar59,0);
  *(int *)((int)uVar59 + 8) = (int)((ulonglong)uVar59 >> 0x20);
  return;
}



