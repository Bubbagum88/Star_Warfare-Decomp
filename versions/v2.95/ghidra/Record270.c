// Record270 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Record270___ctor (Record270_o* __this, UserState_o* user, const MethodInfo* method);
// RVA 0x17866c

void Record270::_ctor(int param_1,undefined4 param_2)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// void Record270___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x178680

void Record270::_cctor(void)

{
  undefined4 uVar1;
  
  if (cRam0141d94c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e658;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x29f);
    *(undefined4 *)PTR_DAT_0127e398 = uVar1;
    uVar1 = func_0x00e8f1d0(0x393);
    *(undefined4 *)PTR_DAT_0127e658 = uVar1;
    cRam0141d94c = '\x01';
  }
  **(undefined4 **)(*(int *)PTR_DAT_0127e398 + 0x50) = uVar1;
  return;
}



// void Record270__SaveData (Record270_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x1786e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Record270::SaveData(int *param_1,int *param_2)

{
  code cVar1;
  undefined1 uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int extraout_r1;
  int *piVar8;
  int *unaff_r5;
  int iVar9;
  code *unaff_r6;
  uint uVar10;
  int *unaff_r8;
  int *piVar11;
  undefined8 unaff_d8;
  undefined8 uVar12;
  undefined8 unaff_d9;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  int *piStack_70;
  int *piStack_6c;
  int *piStack_68;
  int *piStack_64;
  int *piStack_60;
  code *pcStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  int *piStack_4c;
  int *piStack_48;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  
  piVar8 = (int *)0x141d950;
  if (cRam0141d950 == '\0') {
    uVar4 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar4;
    uVar4 = func_0x00e8f1d0(0x38d);
    *(undefined4 *)PTR_DAT_0127e640 = uVar4;
    uVar4 = func_0x00e8f1d0(0x38e);
    *(undefined4 *)PTR_DAT_0127e644 = uVar4;
    cRam0141d950 = '\x01';
  }
  uStack_44 = 0;
  uStack_3c = 0;
  piVar11 = param_2;
  if (param_1[2] != 0 && param_2 != (int *)0x0) {
    unaff_r5 = (int *)(uint)*(byte *)(param_1[2] + 0x80);
    func_0x00e97d5c(&iStack_38,8,param_2);
    (*(code *)*uStack_34)(iStack_38,unaff_r5);
    if (param_1[2] != 0) {
      unaff_r5 = (int *)(uint)*(byte *)(param_1[2] + 0x65);
      func_0x00e97d5c(&iStack_38,8,param_2);
      (*(code *)*uStack_34)(iStack_38,unaff_r5);
      if (param_1[2] != 0) {
        unaff_r5 = (int *)(uint)*(byte *)(param_1[2] + 100);
        func_0x00e97d5c(&iStack_38,8,param_2);
        (*(code *)*uStack_34)(iStack_38,unaff_r5);
        if (param_1[2] != 0) {
          uVar13 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          uVar4 = *(undefined4 *)(param_1[2] + 0x6c);
          func_0x00e97d5c(&iStack_38,0xd,param_2);
          uVar12 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_0017c808);
          uVar14 = FloatVectorMult(CONCAT44(uVar13,uVar4),uVar12,2,0x20);
          uVar14 = FPToFixed(uVar14,0,0,3,0x20);
          (*(code *)*uStack_34)(iStack_38,(int)uVar14);
          if (param_1[2] != 0) {
            uVar4 = *(undefined4 *)(param_1[2] + 0x68);
            func_0x00e97d5c(&iStack_38,0xd,param_2);
            uVar14 = FloatVectorMult(CONCAT44(uVar13,uVar4),uVar12,2,0x20);
            uVar14 = FPToFixed(uVar14,0,0,3,0x20);
            (*(code *)*uStack_34)(iStack_38,(int)uVar14);
            if (param_1[2] != 0) {
              unaff_r5 = (int *)UserState::GetMithril();
              func_0x00e97d5c(&iStack_38,0xd,param_2);
              (*(code *)*uStack_34)(iStack_38,unaff_r5);
              if (param_1[2] != 0) {
                unaff_r5 = (int *)UserState::GetCash();
                func_0x00e97d5c(&iStack_38,0xd,param_2);
                (*(code *)*uStack_34)(iStack_38,unaff_r5);
                if (param_1[2] != 0) {
                  unaff_r8 = (int *)(uint)*(byte *)(param_1[2] + 0x34);
                  func_0x00e97d5c(&iStack_38,9,param_2);
                  (*(code *)*uStack_34)(iStack_38,unaff_r8);
                  if (param_1[2] != 0) {
                    unaff_r5 = *(int **)(param_1[2] + 0xf8);
                    func_0x00e97d5c(&iStack_38,0xd,param_2);
                    (*(code *)*uStack_34)(iStack_38,unaff_r5);
                    if (param_1[2] != 0) {
                      unaff_r5 = *(int **)(param_1[2] + 0x40);
                      func_0x00e97d5c(&iStack_38,0xd,param_2);
                      (*(code *)*uStack_34)(iStack_38,unaff_r5);
                      if (param_1[2] != 0) {
                        unaff_r5 = *(int **)(param_1[2] + 0x44);
                        func_0x00e97d5c(&iStack_38,0xd,param_2);
                        (*(code *)*uStack_34)(iStack_38,unaff_r5);
                        if (param_1[2] != 0) {
                          unaff_r5 = (int *)(uint)*(byte *)(param_1[2] + 0x50);
                          func_0x00e97d5c(&iStack_38,9,param_2);
                          (*(code *)*uStack_34)(iStack_38,unaff_r5);
                          if (param_1[2] != 0) {
                            unaff_r5 = (int *)(uint)*(byte *)(param_1[2] + 0x51);
                            func_0x00e97d5c(&iStack_38,9,param_2);
                            (*(code *)*uStack_34)(iStack_38,unaff_r5);
                            if (param_1[2] != 0) {
                              unaff_r5 = (int *)(uint)*(byte *)(param_1[2] + 0x52);
                              func_0x00e97d5c(&iStack_38,9,param_2);
                              (*(code *)*uStack_34)(iStack_38,unaff_r5);
                              if (param_1[2] != 0) {
                                unaff_r5 = (int *)(uint)*(byte *)(param_1[2] + 0x70);
                                func_0x00e97d5c(&iStack_38,9,param_2);
                                (*(code *)*uStack_34)(iStack_38,unaff_r5);
                                if (param_1[2] != 0) {
                                  unaff_r5 = (int *)(uint)*(byte *)(param_1[2] + 0x100);
                                  func_0x00e97d5c(&iStack_38,9,param_2);
                                  (*(code *)*uStack_34)(iStack_38,unaff_r5);
                                  iVar5 = param_1[2];
                                  if (iVar5 != 0) {
                                    piVar8 = *(int **)(iVar5 + 0x78);
                                    unaff_r5 = *(int **)(iVar5 + 0x7c);
                                    func_0x00e97d5c(&iStack_38,0xe,param_2);
                                    unaff_r6 = (code *)*uStack_34;
                                    (*unaff_r6)(iStack_38,piVar8,unaff_r5);
                                    iVar5 = param_1[2];
                                    if (iVar5 != 0) {
                                      if ((short)*(ushort *)(iVar5 + 0x72) < 3) {
                                        piVar8 = (int *)(uint)*(ushort *)(iVar5 + 0x72);
                                      }
                                      else {
                                        piVar8 = (int *)0x2;
                                        *(undefined2 *)(iVar5 + 0x72) = 2;
                                      }
                                      func_0x00e97d5c(&iStack_38,0xc,param_2);
                                      (*(code *)*uStack_34)(iStack_38,(int)(short)piVar8);
                                      if (param_1[2] != 0) {
                                        unaff_r5 = (int *)(int)*(short *)(param_1[2] + 0x74);
                                        func_0x00e97d5c(&iStack_38,0xc,param_2);
                                        (*(code *)*uStack_34)(iStack_38,unaff_r5);
                                        if (param_1[2] != 0) {
                                          unaff_r5 = (int *)(int)*(short *)(param_1[2] + 0x82);
                                          func_0x00e97d5c(&iStack_38,0xc,param_2);
                                          (*(code *)*uStack_34)(iStack_38,unaff_r5);
                                          if (param_1[2] != 0) {
                                            unaff_r5 = (int *)(uint)*(byte *)(param_1[2] + 0x88);
                                            func_0x00e97d5c(&iStack_38,8,param_2);
                                            (*(code *)*uStack_34)(iStack_38,unaff_r5);
                                            if (param_1[2] != 0) {
                                              unaff_r5 = (int *)(uint)*(byte *)(param_1[2] + 0x89);
                                              func_0x00e97d5c(&iStack_38,8,param_2);
                                              (*(code *)*uStack_34)(iStack_38,unaff_r5);
                                              if (param_1[2] != 0) {
                                                unaff_r5 = (int *)(uint)*(byte *)(param_1[2] + 0xa4)
                                                ;
                                                func_0x00e97d5c(&iStack_38,8,param_2);
                                                (*(code *)*uStack_34)(iStack_38,unaff_r5);
                                                if (param_1[2] != 0) {
                                                  unaff_r5 = (int *)(uint)*(byte *)(param_1[2] +
                                                                                   0xb8);
                                                  func_0x00e97d5c(&iStack_38,9,param_2);
                                                  (*(code *)*uStack_34)(iStack_38,unaff_r5);
                                                  if (param_1[2] != 0) {
                                                    unaff_r5 = *(int **)(param_1[2] + 0xbc);
                                                    func_0x00e97d5c(&iStack_38,0xd,param_2);
                                                    (*(code *)*uStack_34)(iStack_38,unaff_r5);
                                                    if (param_1[2] != 0) {
                                                      unaff_r5 = *(int **)(param_1[2] + 200);
                                                      func_0x00e97d5c(&iStack_38,0xd,param_2);
                                                      (*(code *)*uStack_34)(iStack_38,unaff_r5);
                                                      if (param_1[2] != 0) {
                                                        unaff_r5 = *(int **)(param_1[2] + 0xc0);
                                                        func_0x00e97d5c(&iStack_38,0xd,param_2);
                                                        (*(code *)*uStack_34)(iStack_38,unaff_r5);
                                                        iVar5 = param_1[2];
                                                        if (iVar5 != 0) {
                                                          unaff_r5 = *(int **)(iVar5 + 0xc4);
                                                          if (unaff_r5 == (int *)0x0) {
                                                            unaff_r5 = *(int **)PTR_DAT_0127e640;
                                                            *(int **)(iVar5 + 0xc4) = unaff_r5;
                                                          }
                                                          func_0x00e97d5c(&iStack_38,0xf,param_2);
                                                          (*(code *)*uStack_34)(iStack_38,unaff_r5);
                                                          if (param_1[2] != 0) {
                                                            unaff_r5 = *(int **)(param_1[2] + 0xcc);
                                                            func_0x00e97d5c(&iStack_38,0xd,param_2);
                                                            (*(code *)*uStack_34)
                                                                      (iStack_38,unaff_r5);
                                                            iVar5 = param_1[2];
                                                            if (iVar5 != 0) {
                                                              unaff_r5 = *(int **)(iVar5 + 0xd0);
                                                              if (unaff_r5 == (int *)0x0) {
                                                                unaff_r5 = (int *)0xffffffff;
                                                                *(undefined4 *)(iVar5 + 0xd0) =
                                                                     0xffffffff;
                                                              }
                                                              func_0x00e97d5c(&iStack_38,0xd,param_2
                                                                             );
                                                              (*(code *)*uStack_34)
                                                                        (iStack_38,unaff_r5);
                                                              if (param_1[2] != 0) {
                                                                unaff_r5 = *(int **)(param_1[2] +
                                                                                    0xd4);
                                                                func_0x00e97d5c(&iStack_38,0xd,
                                                                                param_2);
                                                                (*(code *)*uStack_34)
                                                                          (iStack_38,unaff_r5);
                                                                iVar5 = param_1[2];
                                                                if (iVar5 != 0) {
                                                                  unaff_r5 = *(int **)(iVar5 + 0xd8)
                                                                  ;
                                                                  if (unaff_r5 == (int *)0x0) {
                                                                    unaff_r5 = *(int **)
                                                  PTR_DAT_0127e644;
                                                  *(int **)(iVar5 + 0xd8) = unaff_r5;
                                                  }
                                                  func_0x00e97d5c(&iStack_38,0xf,param_2);
                                                  (*(code *)*uStack_34)(iStack_38,unaff_r5);
                                                  if (param_1[2] != 0) {
                                                    unaff_r5 = (int *)(uint)*(byte *)(param_1[2] +
                                                                                     0x66);
                                                    func_0x00e97d5c(&iStack_38,8,param_2);
                                                    (*(code *)*uStack_34)(iStack_38,unaff_r5);
                                                    iVar5 = param_1[2];
                                                    if (iVar5 != 0) {
                                                      piVar8 = (int *)0x0;
                                                      unaff_r5 = &iStack_38;
                                                      do {
                                                        if ((int)unaff_r8 <= (int)piVar8) {
                                                          if (*(int *)(iVar5 + 0x24) != 0) {
                                                            unaff_r5 = *(int **)(*(int *)(iVar5 + 
                                                  0x24) + 0xc);
                                                  func_0x00e97d5c(&iStack_38,0xd,param_2);
                                                  (*(code *)*uStack_34)(iStack_38,unaff_r5);
                                                  iVar5 = param_1[2];
                                                  if (iVar5 != 0) {
                                                    piVar8 = (int *)0x0;
                                                    unaff_r5 = &iStack_38;
                                                    goto LAB_0017cca2;
                                                  }
                                                  }
                                                  break;
                                                  }
                                                  iVar5 = *(int *)(iVar5 + 0x30);
                                                  unaff_r6 = (code *)0x0;
                                                  if (iVar5 == 0) break;
                                                  if (*(int **)(iVar5 + 0xc) <= piVar8) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  unaff_r6 = (code *)(uint)*(byte *)(iVar5 + (int)
                                                  piVar8 * 4 + 0x10);
                                                  func_0x00e97d5c(unaff_r5,9,param_2);
                                                  (*(code *)*uStack_34)(iStack_38,unaff_r6);
                                                  iVar5 = param_1[2];
                                                  piVar8 = (int *)((int)piVar8 + 1);
                                                  } while (iVar5 != 0);
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_0017d21e;
  while( true ) {
    if ((int)*(int **)(unaff_r6 + 0xc) <= (int)piVar8) {
      if (*(int *)(iVar5 + 0x28) != 0) {
        func_0x00e97d5c(&iStack_38,0x14);
        unaff_r5 = (int *)(*(code *)*uStack_34)(iStack_38);
        func_0x00e97d5c(&iStack_38,0xd,param_2);
        (*(code *)*uStack_34)(iStack_38,unaff_r5);
        iVar5 = param_1[2];
        if (iVar5 == 0) goto LAB_0017cd86;
        unaff_r8 = &iStack_38;
        unaff_r5 = (int *)0x0;
        goto LAB_0017cd1a;
      }
      break;
    }
    if (*(int **)(unaff_r6 + 0xc) <= piVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = (code *)(uint)(byte)unaff_r6[(int)piVar8 * 4 + 0x10];
    func_0x00e97d5c(unaff_r5,9,param_2);
    (*(code *)*uStack_34)(iStack_38,unaff_r6);
    iVar5 = param_1[2];
    piVar8 = (int *)((int)piVar8 + 1);
    if (iVar5 == 0) break;
LAB_0017cca2:
    unaff_r6 = *(code **)(iVar5 + 0x24);
    if (unaff_r6 == (code *)0x0) break;
  }
  goto LAB_0017d21e;
  while( true ) {
    func_0x00e97d5c(unaff_r8,0x14);
    iVar6 = (*(code *)*uStack_34)(iStack_38);
    iVar5 = param_1[2];
    if (iVar5 == 0) goto LAB_0017d21e;
    if (iVar6 <= (int)unaff_r5) goto LAB_0017cd8a;
    if (*(int *)(iVar5 + 0x28) == 0) goto LAB_0017d21e;
    func_0x00e97d5c(unaff_r8,0x1f);
    iVar5 = (*(code *)*uStack_34)(iStack_38,unaff_r5);
    if (iVar5 == 0) goto LAB_0017d21e;
    unaff_r6 = (code *)Weapon::get_Level(iVar5,0);
    func_0x00e97d5c(unaff_r8,9,param_2);
    (*(code *)*uStack_34)(iStack_38,unaff_r6);
    iVar5 = param_1[2];
    unaff_r5 = (int *)((int)unaff_r5 + 1);
    if (iVar5 == 0) break;
LAB_0017cd1a:
    if (*(int *)(iVar5 + 0x28) == 0) goto LAB_0017d21e;
  }
LAB_0017cd86:
  func_0x00e899f0();
  iVar5 = extraout_r1;
LAB_0017cd8a:
  piVar8 = *(int **)(iVar5 + 0x54);
  piStack_4c = piVar8;
  if (piVar8 != (int *)0x0) {
    unaff_r6 = (code *)&iStack_38;
    func_0x00e97d5c(unaff_r6,0x14,piVar8);
    uVar4 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0xd,param_2);
    (*(code *)*uStack_34)(iStack_38,uVar4);
    unaff_r5 = (int *)0x0;
    while( true ) {
      func_0x00e97d5c(unaff_r6,0x14,piVar8);
      iVar5 = (*(code *)*uStack_34)(iStack_38);
      if (iVar5 <= (int)unaff_r5) break;
      func_0x00e97d5c(unaff_r6,0x1f,piVar8);
      piStack_48 = unaff_r5;
      unaff_r5 = (int *)(*(code *)*uStack_34)(iStack_38,unaff_r5);
      if (unaff_r5 == (int *)0x0) goto LAB_0017d21e;
      func_0x00e97d5c(unaff_r6,0x14,unaff_r5);
      uVar4 = (*(code *)*uStack_34)(iStack_38);
      func_0x00e97d5c(unaff_r6,0xd,param_2);
      (*(code *)*uStack_34)(iStack_38,uVar4);
      unaff_r8 = (int *)0x0;
      while( true ) {
        func_0x00e97d5c(unaff_r6,0x14,unaff_r5);
        iVar5 = (*(code *)*uStack_34)(iStack_38);
        if (iVar5 <= (int)unaff_r8) break;
        func_0x00e97d5c(unaff_r6,0x1f,unaff_r5);
        iVar5 = (*(code *)*uStack_34)(iStack_38,unaff_r8);
        piVar8 = param_1;
        if (iVar5 == 0) goto LAB_0017d21e;
        uVar4 = Armor::get_Level(iVar5,0);
        func_0x00e97d5c(unaff_r6,9,param_2);
        (*(code *)*uStack_34)(iStack_38,uVar4);
        unaff_r8 = (int *)((int)unaff_r8 + 1);
      }
      unaff_r5 = (int *)((int)piStack_48 + 1);
      piVar8 = piStack_4c;
    }
    iVar6 = param_1[2];
    iVar5 = 0;
    if (iVar6 != 0) {
      iVar5 = *(int *)(iVar6 + 0x4c);
    }
    if (iVar6 != 0 && iVar5 != 0) {
      piVar8 = (int *)System.Array::GetLength(iVar5,0,0);
      func_0x00e97d5c(&iStack_38,0xd,param_2);
      (*(code *)*uStack_34)(iStack_38,piVar8);
      iVar6 = param_1[2];
      iVar5 = 0;
      if (iVar6 != 0) {
        iVar5 = *(int *)(iVar6 + 0x4c);
      }
      if (iVar6 != 0 && iVar5 != 0) {
        piVar8 = (int *)System.Array::GetLength(iVar5,1,0);
        func_0x00e97d5c(&iStack_38,0xd,param_2);
        (*(code *)*uStack_34)(iStack_38,piVar8);
        iVar5 = param_1[2];
        if (iVar5 != 0) {
          unaff_r6 = (code *)0x0;
          unaff_r8 = &iStack_38;
LAB_0017ceea:
          if (*(int *)(iVar5 + 0x4c) == 0) goto LAB_0017d21e;
          iVar5 = System.Array::GetLength(*(int *)(iVar5 + 0x4c),0,0);
          iVar6 = param_1[2];
          if ((int)unaff_r6 < iVar5) {
            if (iVar6 != 0) goto code_r0x0017cf08;
            goto LAB_0017d222;
          }
          if (iVar6 != 0) {
            iVar5 = *(int *)(iVar6 + 0x60);
          }
          if (iVar6 == 0 || iVar5 == 0) goto LAB_0017d21e;
          piVar8 = (int *)System.Array::GetLength(iVar5,0,0);
          func_0x00e97d5c(&iStack_38,0xd,param_2);
          (*(code *)*uStack_34)(iStack_38,piVar8);
          iVar6 = param_1[2];
          iVar5 = 0;
          if (iVar6 != 0) {
            iVar5 = *(int *)(iVar6 + 0x60);
          }
          if (iVar6 == 0 || iVar5 == 0) goto LAB_0017d21e;
          piVar8 = (int *)System.Array::GetLength(iVar5,1,0);
          func_0x00e97d5c(&iStack_38,0xd,param_2);
          (*(code *)*uStack_34)(iStack_38,piVar8);
          if (param_1[2] == 0) goto LAB_0017d21e;
          piVar7 = *(int **)(param_1[2] + 0x60);
          unaff_r5 = (int *)0x0;
          piStack_68 = param_2;
          piStack_48 = param_1;
          if (piVar7 == (int *)0x0) goto LAB_0017d226;
          unaff_r6 = (code *)0x0;
          while( true ) {
            piVar11 = (int *)0x0;
            iVar5 = System.Array::GetLength(piVar7,0,0);
            unaff_r5 = piStack_48;
            if (iVar5 <= (int)unaff_r6) break;
            for (; iVar5 = System.Array::GetLength(piVar7,1,0), (int)piVar11 < iVar5;
                piVar11 = (int *)((int)piVar11 + 1)) {
              piVar8 = (int *)(uint)*(byte *)((int)(piVar7 + 4) +
                                             (int)((int)unaff_r6 * *(int *)(piVar7[2] + 8) +
                                                  (int)piVar11) * *(int *)(*piVar7 + 0x80));
              func_0x00e97d5c(&iStack_38,9,param_2);
              (*(code *)*uStack_34)(iStack_38,piVar8);
            }
            unaff_r6 = unaff_r6 + 1;
          }
          unaff_r8 = param_2;
          param_1 = piVar7 + 4;
          if (piStack_48[2] != 0) {
            UserState::SaveBattleStates(piStack_48[2],param_2);
            param_1 = param_2;
            if (unaff_r5[2] == 0) goto LAB_0017d21e;
            piVar8 = *(int **)(unaff_r5[2] + 0x104);
            unaff_r6 = (code *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
            System.Object::_ctor(unaff_r6,0);
            *(int **)(unaff_r6 + 8) = piVar8;
            if (unaff_r6 != (code *)0x0) {
              func_0x00e97d5c(&iStack_38,4,unaff_r6);
              (*(code *)*uStack_34)(iStack_38,param_2);
              iVar6 = unaff_r5[2];
              iVar5 = 0;
              if (iVar6 != 0) {
                iVar5 = *(int *)(iVar6 + 0x8c);
              }
              if (iVar6 != 0 && iVar5 != 0) {
                piVar8 = *(int **)(iVar5 + 0xc);
                func_0x00e97d5c(&iStack_38,0xd,param_2);
                (*(code *)*uStack_34)(iStack_38,piVar8);
                iVar5 = unaff_r5[2];
                if (iVar5 != 0) {
                  unaff_r6 = (code *)0x0;
                  unaff_r8 = &iStack_38;
                  while (piVar8 = *(int **)(iVar5 + 0x8c), piVar8 != (int *)0x0) {
                    if (piVar8[3] <= (int)unaff_r6) {
                      if (*(int *)(iVar5 + 0x90) != 0) {
                        piVar8 = *(int **)(*(int *)(iVar5 + 0x90) + 0xc);
                        func_0x00e97d5c(&iStack_38,0xd,param_2);
                        (*(code *)*uStack_34)(iStack_38,piVar8);
                        iVar5 = unaff_r5[2];
                        if (iVar5 != 0) {
                          unaff_r6 = (code *)0x0;
                          unaff_r8 = &iStack_38;
                          goto LAB_0017d12a;
                        }
                      }
                      break;
                    }
                    if ((code *)piVar8[3] <= unaff_r6) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    cVar1 = ((code *)((int)piVar8 + (int)unaff_r6))[0x10];
                    func_0x00e97d5c(unaff_r8,9,param_2);
                    (*(code *)*uStack_34)(iStack_38,(int *)(uint)(byte)cVar1);
                    iVar5 = unaff_r5[2];
                    unaff_r6 = unaff_r6 + 1;
                    piVar8 = (int *)(uint)(byte)cVar1;
                    if (iVar5 == 0) break;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_0017d21e;
code_r0x0017cf08:
  unaff_r5 = (int *)0x0;
  while( true ) {
    if (*(int *)(iVar6 + 0x4c) == 0) goto LAB_0017d21e;
    iVar5 = System.Array::GetLength(*(int *)(iVar6 + 0x4c),1,0);
    if (iVar5 <= (int)unaff_r5) break;
    iVar5 = param_1[2];
    piVar7 = (int *)0x0;
    if (iVar5 != 0) {
      piVar7 = *(int **)(iVar5 + 0x4c);
    }
    if (iVar5 == 0 || piVar7 == (int *)0x0) goto LAB_0017d21e;
    piVar8 = (int *)(uint)*(byte *)((int)piVar7 +
                                   (int)((int)unaff_r6 * *(int *)(piVar7[2] + 8) + (int)unaff_r5) *
                                   *(int *)(*piVar7 + 0x80) + 0x10);
    func_0x00e97d5c(unaff_r8,9,param_2);
    (*(code *)*uStack_34)(iStack_38,piVar8);
    iVar6 = param_1[2];
    unaff_r5 = (int *)((int)unaff_r5 + 1);
    if (iVar6 == 0) goto LAB_0017d222;
  }
  iVar5 = param_1[2];
  unaff_r6 = unaff_r6 + 1;
  if (iVar5 == 0) goto LAB_0017d21e;
  goto LAB_0017ceea;
LAB_0017d12a:
  piVar8 = *(int **)(iVar5 + 0x90);
  if (piVar8 == (int *)0x0) goto LAB_0017d21e;
  if (piVar8[3] <= (int)unaff_r6) {
    if (*(int *)(iVar5 + 0x94) != 0) {
      piVar8 = *(int **)(*(int *)(iVar5 + 0x94) + 0xc);
      func_0x00e97d5c(&iStack_38,0xd,param_2);
      (*(code *)*uStack_34)(iStack_38,piVar8);
      iVar5 = unaff_r5[2];
      if (iVar5 != 0) {
        unaff_r6 = (code *)0x0;
        unaff_r8 = &iStack_38;
        goto LAB_0017d190;
      }
    }
    goto LAB_0017d21e;
  }
  if ((code *)piVar8[3] <= unaff_r6) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  cVar1 = ((code *)((int)piVar8 + (int)unaff_r6))[0x10];
  func_0x00e97d5c(unaff_r8,9,param_2);
  (*(code *)*uStack_34)(iStack_38,(int *)(uint)(byte)cVar1);
  iVar5 = unaff_r5[2];
  unaff_r6 = unaff_r6 + 1;
  piVar8 = (int *)(uint)(byte)cVar1;
  if (iVar5 == 0) goto LAB_0017d21e;
  goto LAB_0017d12a;
  while( true ) {
    if ((int)*(code **)(iVar6 + 0xc) <= (int)unaff_r6) {
      uStack_44 = *(undefined8 *)(iVar5 + 0x98);
      uStack_3c = *(undefined4 *)(iVar5 + 0xa0);
      piVar8 = (int *)System.DateTime::ToShortDateString(&uStack_44,0);
      func_0x00e97d5c(&iStack_38,0xf,param_2);
      (*(code *)*uStack_34)(iStack_38,piVar8);
      iVar6 = unaff_r5[2];
      iVar5 = 0;
      if (iVar6 != 0) {
        iVar5 = *(int *)(iVar6 + 0xfc);
      }
      if (iVar6 != 0 && iVar5 != 0) {
        AchievementState::Save(iVar5,param_2,0);
        return;
      }
      break;
    }
    if (*(code **)(iVar6 + 0xc) <= unaff_r6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    cVar1 = unaff_r6[iVar6 + 0x10];
    func_0x00e97d5c(unaff_r8,9,param_2);
    (*(code *)*uStack_34)(iStack_38,(int *)(uint)(byte)cVar1);
    iVar5 = unaff_r5[2];
    unaff_r6 = unaff_r6 + 1;
    piVar8 = (int *)(uint)(byte)cVar1;
    if (iVar5 == 0) break;
LAB_0017d190:
    iVar6 = *(int *)(iVar5 + 0x94);
    piVar8 = (int *)0x0;
    if (iVar6 == 0) break;
  }
LAB_0017d21e:
  func_0x00e899f0();
LAB_0017d222:
  param_2 = unaff_r8;
  func_0x00e899f0();
  piStack_68 = piVar11;
LAB_0017d226:
  uVar14 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar14 >> 0x20);
  iVar5 = (int)uVar14;
  uStack_54 = 0x17d22b;
  piStack_70 = param_2;
  piStack_6c = param_1;
  piStack_64 = piVar8;
  piStack_60 = unaff_r5;
  pcStack_5c = unaff_r6;
  iStack_58 = (int)register0x00000054 + -8;
  if (cRam0141da50 == '\0') {
    uVar4 = func_0x00e8e7f8(0x289);
    *(undefined4 *)PTR_DAT_0127e234 = uVar4;
    cRam0141da50 = '\x01';
  }
  if (*(int *)(iVar5 + 0x84) != 0 && iVar6 != 0) {
    uVar2 = *(undefined1 *)(*(int *)(iVar5 + 0x84) + 0xc);
    func_0x00e97d5c(&uStack_78,9,iVar6);
    (*(code *)*puStack_74)(uStack_78,uVar2);
    puVar3 = PTR_DAT_0127e234;
    iVar9 = *(int *)(iVar5 + 0x84);
    if (iVar9 != 0) {
      uVar10 = 0;
      do {
        if ((int)*(uint *)(iVar9 + 0xc) <= (int)uVar10) {
          return;
        }
        if (*(uint *)(iVar9 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar9 + uVar10 * 4 + 0x10) == 0) break;
        func_0x00e97d9c(&uStack_78,1,*(undefined4 *)puVar3);
        (*(code *)*puStack_74)(uStack_78,iVar6);
        iVar9 = *(int *)(iVar5 + 0x84);
        uVar10 = uVar10 + 1;
      } while (iVar9 != 0);
    }
  }
  func_0x00e899f0();
  return;
}



// void Record270__LoadData (Record270_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x1792e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Record270::LoadData(int *param_1,int *param_2)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int *unaff_r5;
  uint uVar14;
  int *unaff_r6;
  int *unaff_r8;
  int iVar15;
  int *unaff_r11;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  undefined4 uStack_138;
  undefined4 *puStack_134;
  int *piStack_130;
  int *piStack_12c;
  int *piStack_128;
  int *piStack_124;
  int *piStack_120;
  int *piStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  int iStack_110;
  int iStack_10c;
  undefined4 uStack_104;
  int *piStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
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
  int *piStack_84;
  undefined4 *puStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int *piStack_68;
  int iStack_64;
  int *piStack_60;
  int *piStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  
  piStack_84 = param_1;
  if (cRam0141d954 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    uVar5 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar5;
    uVar5 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar5;
    uVar5 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar5;
    uVar5 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
    uVar5 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar5;
    cRam0141d954 = '\x01';
  }
  piVar13 = (int *)0x141d954;
  piVar10 = param_2;
  if (param_2 != (int *)0x0) {
    func_0x00e97d5c(&iStack_38,0xc,param_2);
    unaff_r11 = (int *)(*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0xc,param_2);
    uVar5 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0xc,param_2);
    uVar6 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    uVar7 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    uVar8 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    uStack_90 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    uStack_94 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0xd,param_2);
    iStack_6c = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    uStack_98 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    uStack_9c = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    uStack_a0 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0xd,param_2);
    uStack_a4 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0xd,param_2);
    uStack_a8 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0xd,param_2);
    uStack_ac = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0xd,param_2);
    uStack_b0 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0xd,param_2);
    uStack_b4 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0x14,param_2);
    uVar19 = (*(code *)*uStack_34)(iStack_38);
    uStack_bc = (undefined4)((ulonglong)uVar19 >> 0x20);
    uStack_b8 = (undefined4)uVar19;
    func_0x00e97d5c(&iStack_38,0x12,param_2);
    uStack_c0 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0x12,param_2);
    uStack_c4 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0x12,param_2);
    uStack_c8 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0xc,param_2);
    uStack_cc = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0xc,param_2);
    uStack_d0 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0xc,param_2);
    uStack_d4 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0xd,param_2);
    uStack_d8 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    uStack_dc = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    uStack_e0 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    uStack_e4 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0x16,param_2);
    uStack_e8 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    uStack_ec = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    uStack_f0 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    uStack_f4 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0x16,param_2);
    uStack_f8 = (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0xc,param_2);
    uStack_fc = (*(code *)*uStack_34)(iStack_38);
    piStack_60 = (int *)PTR_DAT_0127cb44;
    iVar9 = *(int *)PTR_DAT_0127cb44;
    uStack_8c = uVar6;
    uStack_88 = uVar5;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *piStack_60;
    }
    uVar5 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 4);
    puStack_80 = (undefined4 *)PTR_DAT_0127ca38;
    uVar6 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar6);
    iStack_70 = func_0x00e860a0(uVar6,uVar5);
    if (iStack_6c != 0) {
      piVar13 = (int *)0x0;
      unaff_r6 = (int *)(iStack_70 + 0x10);
      do {
        func_0x00e97d5c(&iStack_38,0xd,param_2);
        unaff_r5 = (int *)(*(code *)*uStack_34)(iStack_38);
        unaff_r8 = &iStack_38;
        if (iStack_70 == 0) goto LAB_0017dff2;
        if (*(int **)(iStack_70 + 0xc) <= piVar13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(char *)((int)unaff_r6 + (int)piVar13) = (char)unaff_r5;
        piVar13 = (int *)((int)piVar13 + 1);
      } while ((int)piVar13 < iStack_6c);
    }
    iVar9 = *piStack_60;
    piStack_100 = unaff_r11;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *piStack_60;
    }
    uVar5 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 8);
    uVar6 = *puStack_80;
    func_0x00e87108(uVar6);
    iStack_74 = func_0x00e860a0(uVar6,uVar5);
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    piVar10 = (int *)(*(code *)*uStack_34)(iStack_38);
    unaff_r11 = param_2;
    if (0 < (int)piVar10) {
      piVar13 = (int *)0x0;
      unaff_r5 = (int *)(iStack_74 + 0x10);
      do {
        func_0x00e97d5c(&iStack_38,0xd,param_2);
        unaff_r6 = (int *)(*(code *)*uStack_34)(iStack_38);
        unaff_r8 = &iStack_38;
        if (iStack_74 == 0) goto LAB_0017dff2;
        if (*(int **)(iStack_74 + 0xc) <= piVar13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(char *)((int)unaff_r5 + (int)piVar13) = (char)unaff_r6;
        piVar13 = (int *)((int)piVar13 + 1);
      } while ((int)piVar13 < (int)piVar10);
    }
    uVar5 = *puStack_80;
    func_0x00e87108(uVar5);
    iStack_78 = func_0x00e860a0(uVar5,0x2f);
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    piVar10 = (int *)(*(code *)*uStack_34)(iStack_38);
    if (0 < (int)piVar10) {
      piVar13 = (int *)0x0;
      unaff_r5 = (int *)(iStack_78 + 0x10);
      do {
        func_0x00e97d5c(&iStack_38,0xd,param_2);
        unaff_r6 = (int *)(*(code *)*uStack_34)(iStack_38);
        unaff_r8 = &iStack_38;
        if (iStack_78 == 0) goto LAB_0017dff2;
        if (*(int **)(iStack_78 + 0xc) <= piVar13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(char *)((int)unaff_r5 + (int)piVar13) = (char)unaff_r6;
        piVar13 = (int *)((int)piVar13 + 1);
      } while ((int)piVar13 < (int)piVar10);
    }
    iVar9 = *piStack_60;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *piStack_60;
    }
    puVar2 = puStack_80;
    uVar19 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
    uVar16 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
    uVar6 = *puStack_80;
    uVar5 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x34);
    fVar18 = (float)uVar19 / _UNK_0017da70;
    fVar17 = (float)uVar16 / _UNK_0017da70;
    func_0x00e87108(uVar6);
    iVar9 = func_0x00e860a0(uVar6,uVar5);
    piVar13 = piStack_60;
    uVar5 = *puVar2;
    uVar6 = *(undefined4 *)(*(int *)(*piStack_60 + 0x50) + 0x38);
    iStack_64 = iVar9;
    func_0x00e87108(uVar5);
    iStack_50 = func_0x00e860a0(uVar5,uVar6);
    uVar5 = *puVar2;
    uVar6 = *(undefined4 *)(*(int *)(*piVar13 + 0x50) + 0x3c);
    func_0x00e87108(uVar5);
    iStack_54 = func_0x00e860a0(uVar5,uVar6);
    uVar5 = *puVar2;
    uVar6 = *(undefined4 *)(*(int *)(*piVar13 + 0x50) + 0x40);
    func_0x00e87108(uVar5);
    iStack_58 = func_0x00e860a0(uVar5,uVar6);
    uVar5 = *puVar2;
    uVar6 = *(undefined4 *)(*(int *)(*piVar13 + 0x50) + 0x44);
    func_0x00e87108(uVar5);
    iStack_7c = func_0x00e860a0(uVar5,uVar6);
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    (*(code *)*uStack_34)(iStack_38);
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    unaff_r6 = (int *)(*(code *)*uStack_34)(iStack_38);
    piVar10 = (int *)(iVar9 + 0x10);
    for (piVar13 = (int *)0x0; (int)piVar13 < (int)unaff_r6; piVar13 = (int *)((int)piVar13 + 1)) {
      func_0x00e97d5c(&iStack_38,0xd,param_2);
      unaff_r5 = (int *)(*(code *)*uStack_34)(iStack_38);
      unaff_r8 = &iStack_38;
      if (iStack_64 == 0) goto LAB_0017dff2;
      if (*(int **)(iStack_64 + 0xc) <= piVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(char *)((int)piVar10 + (int)piVar13) = (char)unaff_r5;
    }
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    unaff_r5 = (int *)(*(code *)*uStack_34)(iStack_38);
    piVar10 = (int *)(iStack_50 + 0x10);
    for (piVar13 = (int *)0x0; (int)piVar13 < (int)unaff_r5; piVar13 = (int *)((int)piVar13 + 1)) {
      func_0x00e97d5c(&iStack_38,0xd,param_2);
      unaff_r6 = (int *)(*(code *)*uStack_34)(iStack_38);
      unaff_r8 = &iStack_38;
      if (iStack_50 == 0) goto LAB_0017dff2;
      if (*(int **)(iStack_50 + 0xc) <= piVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(char *)((int)piVar10 + (int)piVar13) = (char)unaff_r6;
    }
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    unaff_r5 = (int *)(*(code *)*uStack_34)(iStack_38);
    piVar10 = (int *)(iStack_54 + 0x10);
    for (piVar13 = (int *)0x0; (int)piVar13 < (int)unaff_r5; piVar13 = (int *)((int)piVar13 + 1)) {
      func_0x00e97d5c(&iStack_38,0xd,param_2);
      unaff_r6 = (int *)(*(code *)*uStack_34)(iStack_38);
      unaff_r8 = &iStack_38;
      if (iStack_54 == 0) goto LAB_0017dff2;
      if (*(int **)(iStack_54 + 0xc) <= piVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(char *)((int)piVar10 + (int)piVar13) = (char)unaff_r6;
    }
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    unaff_r5 = (int *)(*(code *)*uStack_34)(iStack_38);
    piVar10 = (int *)(iStack_58 + 0x10);
    for (piVar13 = (int *)0x0; (int)piVar13 < (int)unaff_r5; piVar13 = (int *)((int)piVar13 + 1)) {
      func_0x00e97d5c(&iStack_38,0xd,param_2);
      unaff_r6 = (int *)(*(code *)*uStack_34)(iStack_38);
      unaff_r8 = &iStack_38;
      if (iStack_58 == 0) goto LAB_0017dff2;
      if (*(int **)(iStack_58 + 0xc) <= piVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(char *)((int)piVar10 + (int)piVar13) = (char)unaff_r6;
    }
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    piVar13 = (int *)(*(code *)*uStack_34)(iStack_38);
    piVar12 = piVar10;
    if (0 < (int)piVar13) {
      unaff_r5 = (int *)0x0;
      piVar10 = (int *)(iStack_7c + 0x10);
      do {
        func_0x00e97d5c(&iStack_38,0xd,param_2);
        unaff_r6 = (int *)(*(code *)*uStack_34)(iStack_38);
        unaff_r8 = &iStack_38;
        if (iStack_7c == 0) goto LAB_0017dff2;
        if (*(int **)(iStack_7c + 0xc) <= unaff_r5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(char *)((int)piVar10 + (int)unaff_r5) = (char)unaff_r6;
        unaff_r5 = (int *)((int)unaff_r5 + 1);
        piVar12 = piVar10;
      } while ((int)unaff_r5 < (int)piVar13);
    }
    iVar9 = *piStack_60;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *piStack_60;
    }
    piStack_5c = (int *)PTR_DAT_0127d124;
    unaff_r8 = *(int **)(*(int *)(iVar9 + 0x50) + 0x50);
    uVar6 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x54);
    uVar5 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar5);
    piStack_48 = (int *)func_0x00e86138(uVar5,unaff_r8,uVar6);
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    piVar13 = (int *)(*(code *)*uStack_34)(iStack_38);
    piStack_4c = piVar13;
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    unaff_r6 = (int *)(*(code *)*uStack_34)(iStack_38);
    piVar10 = piStack_48;
    if (0 < (int)piVar13) {
      unaff_r8 = (int *)0x0;
      unaff_r5 = piStack_48 + 4;
      do {
        if (0 < (int)unaff_r6) {
          piVar13 = (int *)0x0;
          piStack_48 = piVar10;
          do {
            func_0x00e97d5c(&iStack_38,0xd,param_2);
            uVar4 = (*(code *)*uStack_34)(iStack_38);
            if (piVar10 == (int *)0x0) goto LAB_0017dff2;
            piVar12 = (int *)((int)unaff_r8 * *(int *)(piVar10[2] + 8) + (int)piVar13);
            piVar13 = (int *)((int)piVar13 + 1);
            *(undefined1 *)((int)unaff_r5 + (int)piVar12 * *(int *)(*piVar10 + 0x80)) = uVar4;
          } while ((int)piVar13 < (int)unaff_r6);
        }
        unaff_r8 = (int *)((int)unaff_r8 + 1);
        piVar12 = piVar10;
      } while ((int)unaff_r8 < (int)piStack_4c);
    }
    iVar9 = *piStack_60;
    piStack_48 = piVar10;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *piStack_60;
    }
    iVar11 = *piStack_5c;
    uVar4 = *(undefined1 *)(*(int *)(iVar9 + 0x50) + 0x75);
    func_0x00e87108(iVar11);
    piStack_4c = (int *)func_0x00e86138(iVar11,uVar4,2);
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    unaff_r5 = (int *)(*(code *)*uStack_34)(iStack_38);
    piStack_5c = unaff_r5;
    func_0x00e97d5c(&iStack_38,0x13,param_2);
    piVar13 = (int *)(*(code *)*uStack_34)(iStack_38);
    piVar3 = piStack_4c;
    piVar10 = piVar12;
    unaff_r6 = param_2;
    if (0 < (int)unaff_r5) {
      piVar10 = (int *)0x0;
      unaff_r8 = piStack_4c + 4;
      do {
        unaff_r5 = piVar3;
        if (0 < (int)piVar13) {
          unaff_r11 = (int *)0x0;
          piStack_4c = piVar3;
          do {
            func_0x00e97d5c(&iStack_38,0xd,param_2);
            uVar4 = (*(code *)*uStack_34)(iStack_38);
            if (piVar3 == (int *)0x0) goto LAB_0017dff2;
            piVar12 = (int *)((int)piVar10 * *(int *)(piVar3[2] + 8) + (int)unaff_r11);
            unaff_r11 = (int *)((int)unaff_r11 + 1);
            *(undefined1 *)((int)unaff_r8 + (int)piVar12 * *(int *)(*piVar3 + 0x80)) = uVar4;
          } while ((int)unaff_r11 < (int)piVar13);
        }
        piVar10 = (int *)((int)piVar10 + 1);
      } while ((int)piVar10 < (int)piStack_5c);
    }
    piVar13 = piStack_84;
    piStack_4c = piVar3;
    if (piStack_84[2] != 0) {
      UserState::InitBattleStates();
      unaff_r8 = param_2;
      if (piVar13[2] != 0) {
        UserState::LoadBattleStates(piVar13[2],param_2);
        if (piVar13[2] != 0) {
          unaff_r5 = *(int **)(piVar13[2] + 0x104);
          iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
          System.Object::_ctor(iVar9,0);
          *(int **)(iVar9 + 8) = unaff_r5;
          piVar13 = (int *)0x0;
          if (iVar9 != 0) {
            func_0x00e97d5c(&iStack_38,5,iVar9);
            (*(code *)*uStack_34)(iStack_38,param_2);
            iVar9 = *piStack_60;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *piStack_60;
            }
            puVar2 = puStack_80;
            uVar6 = *puStack_80;
            uVar5 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x6c);
            func_0x00e87108(uVar6);
            piVar12 = (int *)func_0x00e860a0(uVar6,uVar5);
            piVar13 = piStack_60;
            uVar5 = *puVar2;
            uVar6 = *(undefined4 *)(*(int *)(*piStack_60 + 0x50) + 0x70);
            piStack_68 = piVar12;
            func_0x00e87108(uVar5);
            piStack_5c = (int *)func_0x00e860a0(uVar5,uVar6);
            uVar5 = *puVar2;
            uVar6 = *(undefined4 *)(*(int *)(*piVar13 + 0x50) + 0x70);
            func_0x00e87108(uVar5);
            piStack_60 = (int *)func_0x00e860a0(uVar5,uVar6);
            unaff_r6 = &iStack_38;
            func_0x00e97d5c(unaff_r6,0x13,param_2);
            unaff_r5 = (int *)(*(code *)*uStack_34)(iStack_38);
            for (piVar10 = (int *)0x0; (int)piVar10 < (int)unaff_r5;
                piVar10 = (int *)((int)piVar10 + 1)) {
              func_0x00e97d5c(unaff_r6,0xd,param_2);
              unaff_r8 = (int *)(*(code *)*uStack_34)(iStack_38);
              piVar13 = piVar12 + 4;
              unaff_r11 = param_2;
              if (piStack_68 == (int *)0x0) goto LAB_0017dff2;
              if ((int *)piStack_68[3] <= piVar10) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(char *)((int)(piVar12 + 4) + (int)piVar10) = (char)unaff_r8;
            }
            unaff_r6 = &iStack_38;
            func_0x00e97d5c(unaff_r6,0x13,param_2);
            unaff_r5 = (int *)(*(code *)*uStack_34)(iStack_38);
            piVar10 = piStack_5c + 4;
            for (unaff_r8 = (int *)0x0; (int)unaff_r8 < (int)unaff_r5;
                unaff_r8 = (int *)((int)unaff_r8 + 1)) {
              func_0x00e97d5c(unaff_r6,0xd,param_2);
              piVar13 = (int *)(*(code *)*uStack_34)(iStack_38);
              unaff_r11 = param_2;
              if (piStack_5c == (int *)0x0) goto LAB_0017dff2;
              if ((int *)piStack_5c[3] <= unaff_r8) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(char *)((int)piVar10 + (int)unaff_r8) = (char)piVar13;
            }
            unaff_r6 = &iStack_38;
            func_0x00e97d5c(unaff_r6,0x13,param_2);
            unaff_r5 = (int *)(*(code *)*uStack_34)(iStack_38);
            piVar10 = piStack_60 + 4;
            for (piVar12 = (int *)0x0; unaff_r8 = piStack_68, (int)piVar12 < (int)unaff_r5;
                piVar12 = (int *)((int)piVar12 + 1)) {
              func_0x00e97d5c(unaff_r6,0xd,param_2);
              piVar13 = (int *)(*(code *)*uStack_34)(iStack_38);
              unaff_r8 = piVar12;
              unaff_r11 = param_2;
              if (piStack_60 == (int *)0x0) goto LAB_0017dff2;
              if ((int *)piStack_60[3] <= piVar12) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(char *)((int)piVar10 + (int)piVar12) = (char)piVar13;
            }
            func_0x00e97d5c(&iStack_38,0x16,param_2);
            uVar5 = (*(code *)*uStack_34)(iStack_38);
            if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::Parse(&piStack_44,0,uVar5,0);
            unaff_r6 = piStack_84;
            puStack_80 = puStack_40;
            uStack_104 = uStack_3c;
            unaff_r5 = (int *)piStack_84[2];
            piVar13 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
            AchievementState::_ctor(piVar13,0);
            piVar10 = piStack_44;
            unaff_r11 = param_2;
            if (unaff_r5 != (int *)0x0) {
              unaff_r5[0x3f] = (int)piVar13;
              piVar13 = unaff_r6;
              if (unaff_r6[2] != 0) {
                iVar9 = *(int *)(unaff_r6[2] + 0xfc);
                unaff_r5 = unaff_r8;
                if (iVar9 != 0) {
                  AchievementState::Load(iVar9,param_2,0);
                  iVar9 = unaff_r6[2];
                  if (iVar9 != 0) {
                    *(char *)(iVar9 + 0x80) = (char)piStack_100;
                    UserState::SetPlaySound(iVar9,uStack_88);
                    if (unaff_r6[2] != 0) {
                      UserState::SetPlayMusic(unaff_r6[2],uStack_8c);
                      if (unaff_r6[2] != 0) {
                        UserState::SetSoundVolume(unaff_r6[2],fVar18);
                        if (unaff_r6[2] != 0) {
                          UserState::SetMusicVolume(unaff_r6[2],fVar17);
                          if (unaff_r6[2] != 0) {
                            UserState::SetMithril(unaff_r6[2],uStack_90);
                            if (unaff_r6[2] != 0) {
                              UserState::SetCash(unaff_r6[2],uStack_94);
                              iVar9 = unaff_r6[2];
                              if (iVar9 != 0) {
                                *(char *)(iVar9 + 0x34) = (char)iStack_6c;
                                *(undefined4 *)(iVar9 + 0xf8) = uStack_98;
                                *(undefined4 *)(iVar9 + 0x40) = uStack_9c;
                                *(undefined4 *)(iVar9 + 0x44) = uStack_a0;
                                *(char *)(iVar9 + 0x50) = (char)uStack_a4;
                                *(undefined4 *)(iVar9 + 0x7c) = uStack_bc;
                                *(undefined4 *)(iVar9 + 0x78) = uStack_b8;
                                *(char *)(iVar9 + 0x51) = (char)uStack_a8;
                                *(char *)(iVar9 + 0x52) = (char)uStack_ac;
                                *(char *)(iVar9 + 0x70) = (char)uStack_b0;
                                *(undefined4 *)(iVar9 + 0x100) = uStack_b4;
                                *(short *)(iVar9 + 0x72) = (short)uStack_c0;
                                *(short *)(iVar9 + 0x74) = (short)uStack_c4;
                                *(short *)(iVar9 + 0x82) = (short)uStack_c8;
                                *(char *)(iVar9 + 0x88) = (char)uStack_cc;
                                *(char *)(iVar9 + 0x89) = (char)uStack_d0;
                                *(char *)(iVar9 + 0xa4) = (char)uStack_d4;
                                *(char *)(iVar9 + 0xb8) = (char)uStack_d8;
                                *(undefined4 *)(iVar9 + 0xbc) = uStack_dc;
                                *(undefined4 *)(iVar9 + 200) = uStack_e0;
                                *(undefined4 *)(iVar9 + 0xc0) = uStack_e4;
                                *(undefined4 *)(iVar9 + 0xc4) = uStack_e8;
                                *(undefined4 *)(iVar9 + 0xcc) = uStack_ec;
                                *(undefined4 *)(iVar9 + 0xd0) = uStack_f0;
                                *(undefined4 *)(iVar9 + 0xd4) = uStack_f4;
                                *(undefined4 *)(iVar9 + 0xd8) = uStack_f8;
                                *(char *)(iVar9 + 0x66) = (char)uStack_fc;
                                UserState::SetBagPosition(iVar9,iStack_70);
                                if (unaff_r6[2] != 0) {
                                  UserState::SetAvatar(unaff_r6[2],iStack_74);
                                  if (unaff_r6[2] != 0) {
                                    UserState::InitWeapons(unaff_r6[2],iStack_78);
                                    if (unaff_r6[2] != 0) {
                                      iStack_110 = iStack_58;
                                      iStack_10c = iStack_7c;
                                      UserState::InitArmors
                                                (unaff_r6[2],iStack_64,iStack_50,iStack_54);
                                      if (unaff_r6[2] != 0) {
                                        UserState::SetStageState(unaff_r6[2],piStack_48);
                                        if (unaff_r6[2] != 0) {
                                          UserState::SetStorageInfo(unaff_r6[2],piStack_4c);
                                          if (unaff_r6[2] != 0) {
                                            UserState::SetSuccSoloBoss(unaff_r6[2],unaff_r8);
                                            if (unaff_r6[2] != 0) {
                                              UserState::SetSuccCoopBoss(unaff_r6[2],piStack_5c);
                                              if (unaff_r6[2] != 0) {
                                                UserState::SetSuccCoopBossGetMithril
                                                          (unaff_r6[2],piStack_60);
                                                iVar11 = unaff_r6[2];
                                                iVar9 = 0;
                                                if (iVar11 != 0) {
                                                  *(int **)(iVar11 + 0x98) = piStack_44;
                                                  *(undefined4 **)(iVar11 + 0x9c) = puStack_80;
                                                  *(undefined4 *)(iVar11 + 0xa0) = uStack_104;
                                                  iVar9 = unaff_r6[2];
                                                }
                                                if (iVar11 != 0 && iVar9 != 0) {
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
LAB_0017dff2:
  uVar19 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)uVar19 >> 0x20);
  uStack_114 = 0x17dff7;
  piStack_130 = unaff_r8;
  piStack_12c = piVar10;
  piStack_128 = unaff_r11;
  piStack_124 = piVar13;
  piStack_120 = unaff_r5;
  piStack_11c = unaff_r6;
  iStack_118 = (int)register0x00000054 + -8;
  if (cRam0141da54 == '\0') {
    uVar5 = func_0x00e8e7f8(0x289);
    *(undefined4 *)PTR_DAT_0127e234 = uVar5;
    cRam0141da54 = '\x01';
  }
  if (iVar9 == 0) {
LAB_0017e09c:
    uVar19 = func_0x00e899f0();
    System.Object::_ctor((int)uVar19,0);
    *(int *)((int)uVar19 + 8) = (int)((ulonglong)uVar19 >> 0x20);
    return;
  }
  func_0x00e97d5c(&uStack_138,0xd,iVar9);
  iVar11 = (*(code *)*puStack_134)(uStack_138);
  puVar1 = PTR_DAT_0127e234;
  if (iVar11 != 0) {
    uVar14 = 0;
    do {
      iVar15 = *(int *)((int)uVar19 + 0x84);
      if (iVar15 == 0) goto LAB_0017e09c;
      if (*(uint *)(iVar15 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar15 + uVar14 * 4 + 0x10) == 0) goto LAB_0017e09c;
      func_0x00e97d9c(&uStack_138,2,*(undefined4 *)puVar1);
      (*(code *)*puStack_134)(uStack_138,iVar9);
      uVar14 = uVar14 + 1;
    } while ((int)uVar14 < iVar11);
  }
  return;
}



