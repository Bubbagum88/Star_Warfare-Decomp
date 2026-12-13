// UnitUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UnitUI__LoadModule (UnitUI_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x101348

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnitUI::LoadModule(UnitUI *__this,System_IO_BinaryReader *br,void *method)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined *puVar10;
  int *extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  uint extraout_r1_02;
  uint uVar11;
  uint uVar12;
  undefined *puVar13;
  undefined4 *puVar15;
  undefined *puVar14;
  int *piVar16;
  int extraout_r2;
  uint uVar17;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint extraout_r2_02;
  uint extraout_r2_03;
  uint extraout_r2_04;
  uint extraout_r2_05;
  uint uVar18;
  uint extraout_r2_06;
  void *method_00;
  void *extraout_r2_07;
  void *extraout_r2_08;
  int extraout_r3;
  uint extraout_r3_00;
  undefined4 extraout_r3_01;
  void *method_01;
  undefined4 extraout_r3_02;
  void *pvVar19;
  Anim *__this_00;
  int **unaff_r10;
  uint extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  ulonglong uVar20;
  undefined8 uVar21;
  float fVar23;
  UnityEngine_Vector2 UVar22;
  float extraout_s1;
  undefined4 uVar24;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar25;
  int iStack_134;
  int iStack_110;
  int *piStack_10c;
  int iStack_108;
  int *piStack_104;
  int iStack_100;
  int iStack_fc;
  undefined4 *puStack_f8;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined *puStack_bc;
  Anim AStack_b8;
  undefined *puStack_a8;
  int **ppiStack_a4;
  undefined8 in_stack_ffffff68;
  int **ppiStack_40;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141cf00 == '\0') {
    uVar6 = func_0x00e8e7f8(0x178);
    *(undefined4 *)PTR_DAT_0127d7b0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17a);
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x179);
    *(undefined4 *)PTR_DAT_0127d7b4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17b);
    *(undefined4 *)PTR_DAT_0127d7e0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17c);
    *(undefined4 *)PTR_DAT_0127d7e4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17d);
    *(undefined4 *)PTR_DAT_0127d7dc = uVar6;
    cRam0141cf00 = '\x01';
  }
  if (__this->vModule != (void *)0x0) {
    return;
  }
  uVar6 = *(undefined4 *)PTR_DAT_0127d7b0;
  func_0x00e87108(uVar6);
  piVar7 = (int *)func_0x00e860a0(uVar6,4);
  __this->vModule = piVar7;
  puVar8 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7d8);
  System.Object::_ctor(puVar8,(void *)0x0);
  if (piVar7 == (int *)0x0) goto LAB_001055fa;
  if (piVar7[3] == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((puVar8 == (undefined4 *)0x0) ||
     (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar8), iVar9 != 0)) {
    piVar7[4] = (int)puVar8;
    pvVar19 = __this->vModule;
    if (pvVar19 != (void *)0x0) {
      if (*(int *)((int)pvVar19 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar14 = PTR_DAT_0127d7b4;
      if (*(int *)((int)pvVar19 + 0x10) != 0) {
        func_0x00e97d9c(&iStack_24,0,*(undefined4 *)PTR_DAT_0127d7b4);
        (*(code *)*puStack_20)(iStack_24,br);
        piVar7 = __this->vModule;
        puVar8 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7e0);
        System.Object::_ctor(puVar8,(void *)0x0);
        unaff_r10 = (int **)puVar14;
        if (piVar7 != (int *)0x0) {
          if ((uint)piVar7[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((puVar8 != (undefined4 *)0x0) &&
             (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar8), iVar9 == 0))
          goto LAB_001055f2;
          piVar7[5] = (int)puVar8;
          pvVar19 = __this->vModule;
          if (pvVar19 != (void *)0x0) {
            if (*(uint *)((int)pvVar19 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar19 + 0x14) != 0) {
              func_0x00e97d9c(&iStack_24,0,*(undefined4 *)puVar14);
              (*(code *)*puStack_20)(iStack_24,br);
              piVar7 = __this->vModule;
              puVar8 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7e4);
              System.Object::_ctor(puVar8,(void *)0x0);
              if (piVar7 != (int *)0x0) {
                if ((uint)piVar7[3] < 3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((puVar8 != (undefined4 *)0x0) &&
                   (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar8), iVar9 == 0))
                goto LAB_001055f2;
                piVar7[6] = (int)puVar8;
                pvVar19 = __this->vModule;
                if (pvVar19 != (void *)0x0) {
                  if (*(uint *)((int)pvVar19 + 0xc) < 3) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(int *)((int)pvVar19 + 0x18) != 0) {
                    func_0x00e97d9c(&iStack_24,0,*(undefined4 *)puVar14);
                    (*(code *)*puStack_20)(iStack_24,br);
                    piVar7 = __this->vModule;
                    puVar8 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7dc);
                    System.Object::_ctor(puVar8,(void *)0x0);
                    if (piVar7 != (int *)0x0) {
                      if ((uint)piVar7[3] < 4) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if ((puVar8 != (undefined4 *)0x0) &&
                         (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar8),
                         iVar9 == 0)) goto LAB_001055f2;
                      piVar7[7] = (int)puVar8;
                      pvVar19 = __this->vModule;
                      if (pvVar19 != (void *)0x0) {
                        if (*(uint *)((int)pvVar19 + 0xc) < 4) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (*(int *)((int)pvVar19 + 0x1c) != 0) {
                          func_0x00e97d9c(&iStack_24,0,*(undefined4 *)puVar14);
                          (*(code *)*puStack_20)(iStack_24,br);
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
    func_0x00e899f0();
  }
LAB_001055f2:
  func_0x00e89c8c();
  func_0x000eea40();
LAB_001055fa:
  uVar25 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)uVar25 >> 0x20);
  uStack_28 = 0x1055ff;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (cRam0141cf04 == '\0') {
    uVar6 = func_0x00e8e7f8(0x17e);
    *(undefined4 *)PTR_DAT_0127d780 = uVar6;
    cRam0141cf04 = '\x01';
  }
  if (*(int *)((int)uVar25 + 0xc) != 0) {
    return;
  }
  pvVar19 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d780);
  System.Object::_ctor(pvVar19,(void *)0x0);
  *(void **)((int)uVar25 + 0xc) = pvVar19;
  cVar1 = cRam0141ced4;
  if (pvVar19 != (void *)0x0) {
    ppiStack_a4 = &piStack_2c;
    AStack_b8.pos = PTR____gxx_personality_sj0_0127c070;
    puStack_a8 = &UNK_01259b34;
    piStack_10c = pvVar19;
    ppiStack_40 = unaff_r10;
    __Unwind_SjLj_Register(auStack_c4);
    if (cVar1 == '\0') {
      uStack_c0 = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x15a);
      *(undefined4 *)PTR_DAT_0127d7c0 = uVar6;
      uStack_c0 = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x176);
      *(undefined4 *)PTR_DAT_0127d8e4 = uVar6;
      uStack_c0 = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0xbc);
      *(undefined4 *)PTR_DAT_0127cd18 = uVar6;
      uStack_c0 = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x157);
      *(undefined4 *)PTR_DAT_0127d7c4 = uVar6;
      uStack_c0 = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x4d);
      *(undefined4 *)PTR_DAT_0127c894 = uVar6;
      uStack_c0 = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0);
      *(undefined4 *)PTR_DAT_0127d808 = uVar6;
      cRam0141ced4 = '\x01';
    }
    piStack_104 = (int *)0x0;
    iStack_108 = 0;
    if (iVar9 == 0) {
      uStack_c0 = 1;
      func_0x00e899f0();
    }
    uStack_c0 = 2;
    func_0x00e97d5c(&iStack_fc,0x12,iVar9);
    uStack_c0 = 3;
    iStack_110 = (*(code *)*puStack_f8)(iStack_fc);
    uVar6 = *(undefined4 *)PTR_DAT_0127d7c0;
    uStack_c0 = 4;
    func_0x00e87108();
    uStack_c0 = 5;
    uVar6 = func_0x00e860a0(uVar6,iStack_110);
    puVar14 = PTR_DAT_0127d8e4;
    *(undefined4 *)((int)piStack_10c + 8) = uVar6;
    uVar6 = *(undefined4 *)puVar14;
    uStack_c0 = 6;
    func_0x00e87108();
    uStack_c0 = 7;
    uVar6 = func_0x00e860a0(uVar6,iStack_110);
    puVar13 = PTR_DAT_0127cd18;
    *(undefined4 *)((int)piStack_10c + 0xc) = uVar6;
    uVar6 = *(undefined4 *)puVar13;
    uStack_c0 = 8;
    func_0x00e87108();
    uStack_c0 = 9;
    uVar6 = func_0x00e860a0(uVar6,iStack_110);
    *(undefined4 *)((int)piStack_10c + 0x10) = uVar6;
    puVar10 = PTR_DAT_0127d7c4;
    puVar14 = PTR_DAT_0127c894;
    uVar6 = extraout_s0_00;
    if (0 < iStack_110) {
      uVar17 = 0;
      do {
        uStack_c0 = 0xb;
        func_0x00e97d5c(&uStack_f4,0x12,iVar9);
        uStack_c0 = 0xc;
        iVar3 = (*(code *)*puStack_f0)(uStack_f4);
        piVar7 = *(int **)((int)piStack_10c + 8);
        if (piVar7 == (int *)0x0) {
          uStack_c0 = 0xd;
          piVar7 = (int *)func_0x00e899f0();
        }
        if ((uint)piVar7[3] <= uVar17) {
          uStack_c0 = 0xe;
          func_0x00e89b48();
          uStack_c0 = 0xf;
          func_0x00e89944();
        }
        uVar6 = *(undefined4 *)puVar10;
        uStack_c0 = 0x10;
        func_0x00e87108(uVar6);
        uStack_c0 = 0x11;
        puVar8 = (undefined4 *)func_0x00e860a0(uVar6,iVar3);
        if (puVar8 != (undefined4 *)0x0) {
          uStack_c0 = 0x12;
          iVar4 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar8);
          if (iVar4 == 0) {
            uStack_c0 = 0x13;
            func_0x00e89c8c();
            uStack_c0 = 0x14;
            func_0x000eea40();
          }
        }
        uVar6 = *(undefined4 *)puVar10;
        uStack_c0 = 0x15;
        func_0x00e87108(uVar6);
        uStack_c0 = 0x16;
        iVar4 = func_0x00e860a0(uVar6,iVar3);
        piVar7[uVar17 + 4] = iVar4;
        piVar7 = *(int **)((int)piStack_10c + 0xc);
        uVar12 = uVar17;
        if (piVar7 == (int *)0x0) {
          uStack_c0 = 0x17;
          piVar7 = (int *)func_0x00e899f0();
          uVar12 = extraout_r2_02;
        }
        if ((uint)piVar7[3] <= uVar12) {
          uStack_c0 = 0x18;
          func_0x00e89b48();
          uStack_c0 = 0x19;
          func_0x00e89944();
        }
        uVar6 = *(undefined4 *)puVar13;
        uStack_c0 = 0x1a;
        func_0x00e87108(uVar6);
        uStack_c0 = 0x1b;
        puVar8 = (undefined4 *)func_0x00e860a0(uVar6,iVar3);
        if (puVar8 != (undefined4 *)0x0) {
          uStack_c0 = 0x1c;
          iVar4 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar8);
          if (iVar4 == 0) {
            uStack_c0 = 0x1d;
            func_0x00e89c8c();
            uStack_c0 = 0x1e;
            func_0x000eea40();
          }
        }
        uVar6 = *(undefined4 *)puVar13;
        uStack_c0 = 0x1f;
        func_0x00e87108(uVar6);
        uStack_c0 = 0x20;
        iVar4 = func_0x00e860a0(uVar6,iVar3);
        piVar7[uVar17 + 4] = iVar4;
        uVar12 = uVar17;
        if (0 < iVar3) {
          uVar11 = 0;
          iStack_134 = 0x10;
          do {
            iVar4 = *(int *)((int)piStack_10c + 8);
            if (iVar4 == 0) {
              uStack_c0 = 0x38;
              func_0x00e899f0();
              uVar12 = extraout_r2_06;
              break;
            }
            if (*(uint *)(iVar4 + 0xc) <= uVar17) {
              uStack_c0 = 0x21;
              func_0x00e89b48();
              uStack_c0 = 0x22;
              func_0x00e89944();
            }
            uStack_c0 = 0x23;
            func_0x00e97d5c(&uStack_ec,0x12,iVar9);
            uStack_c0 = 0x24;
            uVar2 = (*(code *)*puStack_e8)(uStack_ec);
            iVar5 = *(int *)(iVar4 + 0x10 + uVar17 * 4);
            uVar18 = uVar17;
            if (iVar5 == 0) {
              uStack_c0 = 0x25;
              iVar5 = func_0x00e899f0();
              uVar18 = extraout_r2_03;
            }
            if (*(uint *)(iVar5 + 0xc) <= uVar11) {
              uStack_c0 = 0x26;
              func_0x00e89b48();
              uStack_c0 = 0x27;
              func_0x00e89944();
              iVar5 = *(int *)(iVar4 + 0x10 + uVar17 * 4);
              uVar18 = uVar17;
            }
            *(undefined2 *)(iVar5 + uVar11 * 2 + 0x10) = uVar2;
            uVar25 = CONCAT44(uVar11,*(int *)((int)piStack_10c + 0xc));
            if (*(int *)((int)piStack_10c + 0xc) == 0) {
              uStack_c0 = 0x28;
              uVar25 = func_0x00e899f0();
              uVar18 = extraout_r2_04;
            }
            uVar11 = (uint)((ulonglong)uVar25 >> 0x20);
            if (*(uint *)((int)uVar25 + 0xc) <= uVar18) {
              uStack_c0 = 0x29;
              func_0x00e89b48();
              uStack_c0 = 0x2a;
              func_0x00e89944();
            }
            iVar5 = (int)uVar25 + 0x10;
            iVar4 = *(int *)(iVar5 + uVar17 * 4);
            uVar25 = CONCAT44(iVar5,iVar4);
            if (iVar4 == 0) {
              uStack_c0 = 0x2b;
              uVar25 = func_0x00e899f0();
            }
            if (*(uint *)((int)uVar25 + 0xc) <= uVar11) {
              uStack_c0 = 0x2c;
              func_0x00e89b48();
              uStack_c0 = 0x2d;
              func_0x00e89944();
            }
            uStack_c0 = 0x2e;
            func_0x00e97d5c(&uStack_e4,0x12,iVar9);
            uStack_c0 = 0x2f;
            uVar6 = (*(code *)*puStack_e0)(uStack_e4);
            uVar21 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
            *(int *)(iStack_134 + *(int *)((int)((ulonglong)uVar25 >> 0x20) + uVar17 * 4)) =
                 (int)uVar21;
            iVar4 = *(int *)((int)piStack_10c + 0xc);
            uVar18 = uVar17;
            if (iVar4 == 0) {
              uStack_c0 = 0x30;
              iVar4 = func_0x00e899f0();
              uVar18 = extraout_r2_05;
            }
            if (*(uint *)(iVar4 + 0xc) <= uVar18) {
              uStack_c0 = 0x31;
              func_0x00e89b48();
              uStack_c0 = 0x32;
              func_0x00e89944();
            }
            iVar5 = *(int *)(iVar4 + 0x10 + uVar17 * 4);
            uVar25 = CONCAT44(iVar4 + 0x10,iVar5);
            if (iVar5 == 0) {
              uStack_c0 = 0x33;
              uVar25 = func_0x00e899f0();
            }
            if (*(uint *)((int)uVar25 + 0xc) <= uVar11) {
              uStack_c0 = 0x34;
              func_0x00e89b48();
              uStack_c0 = 0x35;
              func_0x00e89944();
            }
            uStack_c0 = 0x36;
            func_0x00e97d5c(&uStack_dc,0x12,iVar9);
            uStack_c0 = 0x37;
            uVar6 = (*(code *)*puStack_d8)(uStack_dc);
            uVar21 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
            iVar4 = *(int *)((int)((ulonglong)uVar25 >> 0x20) + uVar17 * 4) + iStack_134;
            iStack_134 = iStack_134 + 8;
            *(int *)(iVar4 + 4) = (int)uVar21;
            uVar11 = uVar11 + 1;
          } while ((int)uVar11 < iVar3);
        }
        iVar3 = *(int *)((int)piStack_10c + 0x10);
        if (iVar3 == 0) {
          uStack_c0 = 0x39;
          func_0x00e899f0();
          iVar3 = extraout_r1_01;
          uVar12 = extraout_r2_00;
        }
        if (*(uint *)(iVar3 + 0xc) <= uVar12) {
          uStack_c0 = 0x3a;
          func_0x00e89b48();
          uStack_c0 = 0x3b;
          func_0x00e89944();
        }
        if ((*(byte *)(*(int *)puVar14 + 0xac) & 1) == 0) {
          iStack_108 = 0;
        }
        else {
          _memset(&iStack_108,0,*(int *)(*(int *)puVar14 + 0x78) + -8);
        }
        iVar3 = iVar3 + uVar17 * 8;
        *(int *)(iVar3 + 0x10) = iStack_108;
        *(int **)(iVar3 + 0x14) = piStack_104;
        iVar3 = *(int *)((int)piStack_10c + 0x10);
        uVar12 = uVar17;
        if (iVar3 == 0) {
          uStack_c0 = 0x3c;
          iVar3 = func_0x00e899f0();
          uVar12 = extraout_r3_00;
        }
        if (*(uint *)(iVar3 + 0xc) <= uVar12) {
          uStack_c0 = 0x3d;
          func_0x00e89b48();
          uStack_c0 = 0x3e;
          func_0x00e89944();
        }
        uStack_c0 = 0x3f;
        func_0x00e97d5c(&uStack_d4,0x12,iVar9);
        uStack_c0 = 0x40;
        uVar6 = (*(code *)*puStack_d0)(uStack_d4);
        uVar25 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
        uVar11 = uVar17 * 8;
        uVar6 = (undefined4)uVar25;
        *(undefined4 *)(iVar3 + uVar11 + 0x10) = uVar6;
        iVar3 = *(int *)((int)piStack_10c + 0x10);
        uVar12 = uVar17;
        if (iVar3 == 0) {
          uStack_c0 = 0x41;
          iVar3 = func_0x00e899f0();
          uVar12 = extraout_r1_02;
          uVar11 = extraout_r2_01;
          uVar6 = extraout_s0_01;
        }
        if (*(uint *)(iVar3 + 0xc) <= uVar12) {
          uStack_c0 = 0x42;
          func_0x00e89b48();
          uStack_c0 = 0x43;
          uVar6 = func_0x00e89944();
        }
        uStack_c0 = 0x44;
        func_0x00e97d5c(uVar6,&uStack_cc,0x12,iVar9);
        uStack_c0 = 0x45;
        uVar6 = (*(code *)*puStack_c8)(uStack_cc);
        uVar25 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
        uVar17 = uVar17 + 1;
        uVar6 = (undefined4)uVar25;
        *(undefined4 *)((uVar11 | 4) + iVar3 + 0x10) = uVar6;
      } while ((int)uVar17 < iStack_110);
    }
    __Unwind_SjLj_Unregister(uVar6,auStack_c4);
    return;
  }
  uVar25 = func_0x00e899f0();
  ppiStack_40 = &piStack_2c;
  if (cRam0141cf08 == '\0') {
    uVar6 = func_0x00e8e7f8(0x17f);
    *(undefined4 *)PTR_DAT_0127d640 = uVar6;
    cRam0141cf08 = '\x01';
  }
  if (*(int *)((int)uVar25 + 8) != 0) {
    return;
  }
  pvVar19 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d640);
  System.Object::_ctor(pvVar19,(void *)0x0);
  *(void **)((int)uVar25 + 8) = pvVar19;
  cVar1 = cRam0141ced0;
  if (pvVar19 == (void *)0x0) {
    uVar25 = func_0x00e899f0();
    iVar9 = (int)((ulonglong)uVar25 >> 0x20);
    if (*(Anim **)(iVar9 + 8) != (Anim *)0x0) {
      iVar3 = Anim::GetLength(*(Anim **)(iVar9 + 8),iVar9,method_00);
      __this_00 = *(Anim **)(iVar9 + 8);
      if (__this_00 != (Anim *)0x0) {
        iVar3 = ___modsi3(extraout_r3_01,iVar3);
        pvVar19 = (void *)Anim::GetIndex(__this_00,iVar3,iVar3,method_01);
        if (*(int *)(iVar9 + 0xc) != 0) {
          Frame::GetSize((Frame *)uVar25,*(int *)(iVar9 + 0xc),pvVar19);
          return;
        }
      }
    }
    uVar25 = func_0x00e899f0();
    puVar13 = (undefined *)((ulonglong)uVar25 >> 0x20);
    puVar8 = (undefined4 *)uVar25;
    puVar14 = puVar13;
    pvVar19 = extraout_r2_07;
    if (cRam0141cf28 == '\0') {
      uVar6 = func_0x00e8e7f8(0x123);
      puVar14 = PTR_DAT_0127ccd8;
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
      cRam0141cf28 = '\x01';
      pvVar19 = extraout_r2_08;
    }
    puVar10 = (undefined *)0x0;
    if (*(Anim **)(puVar13 + 8) != (Anim *)0x0) {
      puVar10 = (undefined *)Anim::GetLength(*(Anim **)(puVar13 + 8),(int)puVar14,pvVar19);
      iVar9 = *(int *)(puVar13 + 8);
      puVar14 = puVar10;
      if (iVar9 != 0) {
        iVar3 = ___modsi3(extraout_r3_02);
        UVar22 = Anim::GetPosition((Anim *)(auStack_c4 + 0x2c),iVar9,iVar3,(void *)iVar3);
        puVar14 = PTR_DAT_0127ccd8;
        fVar23 = UVar22.y;
        iVar9 = *(int *)PTR_DAT_0127ccd8;
        uVar6 = extraout_s3;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar14;
          uVar6 = extraout_s3_00;
          fVar23 = extraout_s1;
        }
        uVar24 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0xc);
        uVar21 = FloatVectorMult(CONCAT44(fVar23,*(undefined4 *)(*(int *)(iVar9 + 0x50) + 8)),
                                 0x3f0000003f000000,2,0x20);
        *puVar8 = 0;
        uVar25 = FloatVectorMult(CONCAT44(uVar6,uVar24),0x3f0000003f000000,2,0x20);
        puVar8[1] = 0;
        UVar22 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),(int)in_stack_ffffff68),
                                uVar21,2);
        uVar25 = FloatVectorSub(uVar25,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                (int)((ulonglong)in_stack_ffffff68 >> 0x20)),2,0x20)
        ;
        UnityEngine.Vector2::_ctor(UVar22,(float)uVar25,(float)((ulonglong)uVar25 >> 0x20),puVar8);
        return;
      }
    }
    uVar25 = func_0x00e899f0(puVar10,puVar14);
    puVar15 = (undefined4 *)((ulonglong)uVar25 >> 0x20);
    puVar8 = (undefined4 *)uVar25;
    *puVar15 = *puVar8;
    uVar6 = puVar8[1];
    puVar15[2] = puVar8[2];
    puVar15[1] = uVar6;
    uVar6 = puVar8[3];
    puVar15[4] = puVar8[4];
    puVar15[3] = uVar6;
    puVar15[5] = puVar8[5];
    puVar15[6] = puVar8[6];
    puVar15[7] = puVar8[7];
    return;
  }
  AStack_b8.monitor = &ppiStack_40;
  AStack_b8.pos = &iStack_110;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  AStack_b8.klass = &UNK_01259ab4;
  AStack_b8.sData = &UNK_0010330d;
  iStack_fc = (int)((ulonglong)uVar25 >> 0x20);
  puStack_f8 = pvVar19;
  __Unwind_SjLj_Register(&uStack_d4);
  if (cVar1 == '\0') {
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x15a);
    *(undefined4 *)PTR_DAT_0127d7c0 = uVar6;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x176);
    *(undefined4 *)PTR_DAT_0127d8e4 = uVar6;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x157);
    *(undefined4 *)PTR_DAT_0127d7c4 = uVar6;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar6;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar6;
    cRam0141ced0 = '\x01';
  }
  iStack_100 = *(int *)PTR_DAT_0127d7c0;
  puStack_d0 = (undefined4 *)0x1;
  func_0x00e87108();
  puStack_d0 = (undefined4 *)0x2;
  uVar6 = func_0x00e860a0(iStack_100,1);
  puVar14 = PTR_DAT_0127d8e4;
  *(undefined4 *)((int)puStack_f8 + 8) = uVar6;
  iStack_100 = *(int *)puVar14;
  puStack_d0 = (undefined4 *)0x3;
  func_0x00e87108();
  puStack_d0 = (undefined4 *)0x4;
  uVar6 = func_0x00e860a0(iStack_100,1);
  while( true ) {
    *(undefined4 *)((int)puStack_f8 + 0xc) = uVar6;
    if (iStack_fc == 0) {
      puStack_d0 = (undefined4 *)0x34;
      func_0x00e899f0();
      puStack_f8 = (undefined4 *)uStack_cc;
      puStack_d0 = (undefined4 *)0x35;
      ___cxa_end_catch();
      puStack_d0 = (undefined4 *)0xffffffff;
      iVar9 = __Unwind_SjLj_Resume(puStack_f8);
      *(undefined4 *)(iVar9 + 8) = 0;
      return;
    }
    puStack_d0 = (undefined4 *)0x6;
    func_0x00e97d5c(&uStack_f4,0x12);
    puStack_d0 = (undefined4 *)0x7;
    iStack_100 = (*(code *)*puStack_f0)(uStack_f4);
    piVar7 = *(int **)((int)puStack_f8 + 8);
    if (piVar7 == (int *)0x0) {
      puStack_d0 = (undefined4 *)0x8;
      piVar7 = (int *)func_0x00e899f0();
    }
    piStack_104 = piVar7;
    if (piVar7[3] == 0) {
      puStack_d0 = (undefined4 *)0x9;
      func_0x00e89b48();
      puStack_d0 = (undefined4 *)0xa;
      func_0x00e89944();
    }
    piStack_10c = (int *)PTR_DAT_0127d7c4;
    iStack_108 = *(int *)PTR_DAT_0127d7c4;
    puStack_d0 = (undefined4 *)0xb;
    func_0x00e87108();
    puStack_d0 = (undefined4 *)0xc;
    puVar8 = (undefined4 *)func_0x00e860a0(iStack_108,iStack_100);
    if (puVar8 != (undefined4 *)0x0) {
      puStack_d0 = (undefined4 *)0xd;
      iVar9 = func_0x00e87760(*(undefined4 *)(*piStack_104 + 0x18),*puVar8);
      if (iVar9 == 0) {
        puStack_d0 = (undefined4 *)0xe;
        func_0x00e89c8c();
        puStack_d0 = (undefined4 *)0xf;
        func_0x000eea40();
      }
    }
    iStack_108 = *piStack_10c;
    puStack_d0 = (undefined4 *)0x10;
    func_0x00e87108();
    puStack_d0 = (undefined4 *)0x11;
    iVar9 = func_0x00e860a0(iStack_108,iStack_100);
    piStack_104[4] = iVar9;
    piVar7 = *(int **)((int)puStack_f8 + 0xc);
    if (piVar7 == (int *)0x0) {
      puStack_d0 = (undefined4 *)0x12;
      piVar7 = (int *)func_0x00e899f0();
    }
    piStack_104 = piVar7;
    if (piVar7[3] == 0) {
      puStack_d0 = (undefined4 *)0x13;
      func_0x00e89b48();
      puStack_d0 = (undefined4 *)0x14;
      func_0x00e89944();
    }
    piStack_10c = (int *)PTR_DAT_0127cd18;
    iStack_108 = *(int *)PTR_DAT_0127cd18;
    puStack_d0 = (undefined4 *)0x15;
    func_0x00e87108();
    puStack_d0 = (undefined4 *)0x16;
    puVar8 = (undefined4 *)func_0x00e860a0(iStack_108,iStack_100);
    if (puVar8 != (undefined4 *)0x0) {
      puStack_d0 = (undefined4 *)0x17;
      iVar9 = func_0x00e87760(*(undefined4 *)(*piStack_104 + 0x18),*puVar8);
      if (iVar9 == 0) {
        puStack_d0 = (undefined4 *)0x18;
        func_0x00e89c8c();
        puStack_d0 = (undefined4 *)0x19;
        func_0x000eea40();
      }
    }
    iStack_108 = *piStack_10c;
    puStack_d0 = (undefined4 *)0x1a;
    func_0x00e87108();
    puStack_d0 = (undefined4 *)0x1b;
    iVar9 = func_0x00e860a0(iStack_108,iStack_100);
    uVar20 = (ulonglong)extraout_s0;
    piStack_104[4] = iVar9;
    if (iStack_100 < 1) break;
    piVar7 = (int *)0x0;
    piStack_10c = (int *)0x10;
    while( true ) {
      iVar9 = *(int *)((int)puStack_f8 + 8);
      if (iVar9 == 0) break;
      iStack_108 = iVar9;
      piStack_104 = piVar7;
      if (*(int *)(iVar9 + 0xc) == 0) {
        puStack_d0 = (undefined4 *)0x1c;
        func_0x00e89b48();
        puStack_d0 = (undefined4 *)0x1d;
        func_0x00e89944();
      }
      puStack_d0 = (undefined4 *)0x1e;
      func_0x00e97d5c(&uStack_ec,0x12,iStack_fc);
      puStack_d0 = (undefined4 *)0x1f;
      iVar9 = (*(code *)*puStack_e8)(uStack_ec);
      iVar3 = *(int *)(iStack_108 + 0x10);
      if (iVar3 == 0) {
        puStack_d0 = (undefined4 *)0x20;
        iVar3 = func_0x00e899f0();
        iVar9 = extraout_r3;
      }
      if (*(int **)(iVar3 + 0xc) <= piStack_104) {
        puStack_d0 = (undefined4 *)0x21;
        iStack_110 = iVar9;
        func_0x00e89b48();
        puStack_d0 = (undefined4 *)0x22;
        func_0x00e89944();
        iVar3 = *(int *)(iStack_108 + 0x10);
        iVar9 = iStack_110;
      }
      *(short *)(iVar3 + (int)piStack_104 * 2 + 0x10) = (short)iVar9;
      iVar9 = *(int *)((int)puStack_f8 + 0xc);
      if (iVar9 == 0) {
        puStack_d0 = (undefined4 *)0x23;
        func_0x00e899f0();
        piStack_104 = extraout_r1;
        iVar9 = extraout_r2;
      }
      iStack_108 = iVar9;
      if (*(int *)(iVar9 + 0xc) == 0) {
        puStack_d0 = (undefined4 *)0x24;
        func_0x00e89b48();
        puStack_d0 = (undefined4 *)0x25;
        func_0x00e89944();
      }
      iVar9 = *(int *)(iStack_108 + 0x10);
      if (iVar9 == 0) {
        puStack_d0 = (undefined4 *)0x26;
        iVar9 = func_0x00e899f0();
      }
      if (*(int **)(iVar9 + 0xc) <= piStack_104) {
        puStack_d0 = (undefined4 *)0x27;
        func_0x00e89b48();
        puStack_d0 = (undefined4 *)0x28;
        func_0x00e89944();
      }
      puStack_d0 = (undefined4 *)0x29;
      func_0x00e97d5c(&uStack_e4,0x12,iStack_fc);
      puStack_d0 = (undefined4 *)0x2a;
      uVar6 = (*(code *)*puStack_e0)(uStack_e4);
      uVar25 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
      *(int *)((int)piStack_10c + *(int *)(iStack_108 + 0x10)) = (int)uVar25;
      iVar9 = *(int *)((int)puStack_f8 + 0xc);
      if (iVar9 == 0) {
        puStack_d0 = (undefined4 *)0x2b;
        func_0x00e899f0();
        iVar9 = extraout_r1_00;
      }
      iStack_108 = iVar9;
      if (*(int *)(iVar9 + 0xc) == 0) {
        puStack_d0 = (undefined4 *)0x2c;
        func_0x00e89b48();
        puStack_d0 = (undefined4 *)0x2d;
        func_0x00e89944();
      }
      iVar9 = *(int *)(iStack_108 + 0x10);
      if (iVar9 == 0) {
        puStack_d0 = (undefined4 *)0x2e;
        iVar9 = func_0x00e899f0();
      }
      if (*(int **)(iVar9 + 0xc) <= piStack_104) {
        puStack_d0 = (undefined4 *)0x2f;
        func_0x00e89b48();
        puStack_d0 = (undefined4 *)0x30;
        func_0x00e89944();
      }
      puStack_d0 = (undefined4 *)0x31;
      func_0x00e97d5c(&uStack_dc,0x12,iStack_fc);
      puStack_d0 = (undefined4 *)0x32;
      uVar6 = (*(code *)*puStack_d8)(uStack_dc);
      uVar20 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
      piVar16 = piStack_10c + 2;
      *(int *)((int)piStack_10c + *(int *)(iStack_108 + 0x10) + 4) = (int)uVar20;
      piVar7 = (int *)((int)piStack_104 + 1);
      piStack_10c = piVar16;
      if (iStack_100 <= (int)piVar7) goto LAB_001033b0;
    }
    puStack_d0 = (undefined4 *)0x33;
    uVar6 = func_0x00e899f0((int)uVar20);
  }
LAB_001033b0:
  __Unwind_SjLj_Unregister(&uStack_d4);
  return;
}
