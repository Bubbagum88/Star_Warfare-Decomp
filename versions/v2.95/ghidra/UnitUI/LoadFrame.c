// UnitUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UnitUI__LoadFrame (UnitUI_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x101600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnitUI::LoadFrame(UnitUI *__this,System_IO_BinaryReader *br,void *method)

{
  char cVar1;
  undefined2 uVar2;
  void *pvVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  Frame *__this_00;
  undefined *puVar9;
  int *extraout_r1;
  int extraout_r1_00;
  void *extraout_r1_01;
  uint extraout_r1_02;
  int iVar10;
  undefined *puVar11;
  undefined4 *puVar13;
  undefined *puVar12;
  int extraout_r2;
  uint uVar14;
  uint extraout_r2_00;
  int *extraout_r2_01;
  uint extraout_r2_02;
  uint extraout_r2_03;
  uint extraout_r2_04;
  uint extraout_r2_05;
  uint extraout_r2_06;
  void *method_00;
  void *extraout_r2_07;
  void *extraout_r2_08;
  undefined4 *extraout_r3;
  uint extraout_r3_00;
  undefined4 extraout_r3_01;
  void *method_01;
  undefined4 extraout_r3_02;
  Anim *__this_01;
  uint extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  ulonglong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  float fVar19;
  UnityEngine_Vector2 UVar18;
  float extraout_s1;
  undefined4 uVar20;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  int iStack_104;
  undefined4 *puStack_f0;
  int *piStack_ec;
  System_IO_BinaryReader *pSStack_e8;
  int *piStack_e4;
  int iStack_e0;
  Frame *pFStack_dc;
  void *pvStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  void *pvStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined *puStack_9c;
  Anim AStack_98;
  undefined8 in_stack_ffffff88;
  
  if (cRam0141cf04 == '\0') {
    uVar8 = func_0x00e8e7f8(0x17e);
    *(undefined4 *)PTR_DAT_0127d780 = uVar8;
    cRam0141cf04 = '\x01';
  }
  if (__this->vFrame != (Frame *)0x0) {
    return;
  }
  __this_00 = (Frame *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d780);
  System.Object::_ctor(__this_00,(void *)0x0);
  __this->vFrame = __this_00;
  cVar1 = cRam0141ced4;
  if (__this_00 != (Frame *)0x0) {
    pFStack_dc = __this_00;
    __Unwind_SjLj_Register(&AStack_98.monitor);
    if (cVar1 == '\0') {
      AStack_98.sData = (void *)0xffffffff;
      uVar8 = func_0x00e8e7f8(0x15a);
      *(undefined4 *)PTR_DAT_0127d7c0 = uVar8;
      AStack_98.sData = (void *)0xffffffff;
      uVar8 = func_0x00e8e7f8(0x176);
      *(undefined4 *)PTR_DAT_0127d8e4 = uVar8;
      AStack_98.sData = (void *)0xffffffff;
      uVar8 = func_0x00e8e7f8(0xbc);
      *(undefined4 *)PTR_DAT_0127cd18 = uVar8;
      AStack_98.sData = (void *)0xffffffff;
      uVar8 = func_0x00e8e7f8(0x157);
      *(undefined4 *)PTR_DAT_0127d7c4 = uVar8;
      AStack_98.sData = (void *)0xffffffff;
      uVar8 = func_0x00e8e7f8(0x4d);
      *(undefined4 *)PTR_DAT_0127c894 = uVar8;
      AStack_98.sData = (void *)0xffffffff;
      uVar8 = func_0x00e8e7f8(0);
      *(undefined4 *)PTR_DAT_0127d808 = uVar8;
      cRam0141ced4 = '\x01';
    }
    uStack_d4 = 0;
    pvStack_d8 = (void *)0x0;
    if (br == (System_IO_BinaryReader *)0x0) {
      AStack_98.sData = (void *)0x1;
      func_0x00e899f0();
    }
    AStack_98.sData = (void *)0x2;
    pSStack_e8 = br;
    func_0x00e97d5c(&uStack_cc,0x12,br);
    AStack_98.sData = (void *)0x3;
    iStack_e0 = (*(code *)*puStack_c8)(uStack_cc);
    piStack_e4 = *(int **)PTR_DAT_0127d7c0;
    AStack_98.sData = (void *)0x4;
    func_0x00e87108();
    AStack_98.sData = (void *)0x5;
    pvVar3 = (void *)func_0x00e860a0(piStack_e4,iStack_e0);
    puVar12 = PTR_DAT_0127d8e4;
    pFStack_dc->sData = pvVar3;
    piStack_e4 = *(int **)puVar12;
    AStack_98.sData = (void *)0x6;
    func_0x00e87108();
    AStack_98.sData = (void *)0x7;
    pvVar3 = (void *)func_0x00e860a0(piStack_e4,iStack_e0);
    puVar11 = PTR_DAT_0127cd18;
    pFStack_dc->pos = pvVar3;
    piStack_e4 = *(int **)puVar11;
    AStack_98.sData = (void *)0x8;
    func_0x00e87108();
    AStack_98.sData = (void *)0x9;
    pvVar3 = (void *)func_0x00e860a0(piStack_e4,iStack_e0);
    pFStack_dc->size = pvVar3;
    puVar12 = PTR_DAT_0127c894;
    uVar8 = extraout_s0_00;
    if (0 < iStack_e0) {
      puStack_f0 = (undefined4 *)PTR_DAT_0127d7c4;
      uVar14 = 0;
      do {
        AStack_98.sData = (void *)0xb;
        piStack_e4 = (int *)uVar14;
        func_0x00e97d5c(&uStack_c4,0x12,pSStack_e8);
        AStack_98.sData = (void *)0xc;
        piStack_ec = (int *)(*(code *)*puStack_c0)(uStack_c4);
        piVar4 = pFStack_dc->sData;
        if (piVar4 == (int *)0x0) {
          AStack_98.sData = (void *)0xd;
          piVar4 = (int *)func_0x00e899f0();
        }
        if ((uint)piVar4[3] <= piStack_e4) {
          AStack_98.sData = (void *)0xe;
          func_0x00e89b48();
          AStack_98.sData = (void *)0xf;
          func_0x00e89944();
        }
        uVar8 = *puStack_f0;
        AStack_98.sData = (void *)0x10;
        func_0x00e87108(uVar8);
        AStack_98.sData = (void *)0x11;
        puVar5 = (undefined4 *)func_0x00e860a0(uVar8,piStack_ec);
        if (puVar5 != (undefined4 *)0x0) {
          AStack_98.sData = (void *)0x12;
          iVar6 = func_0x00e87760(*(undefined4 *)(*piVar4 + 0x18),*puVar5);
          if (iVar6 == 0) {
            AStack_98.sData = (void *)0x13;
            func_0x00e89c8c();
            AStack_98.sData = (void *)0x14;
            func_0x000eea40();
          }
        }
        uVar8 = *puStack_f0;
        AStack_98.sData = (void *)0x15;
        func_0x00e87108(uVar8);
        AStack_98.sData = (void *)0x16;
        iVar6 = func_0x00e860a0(uVar8,piStack_ec);
        piVar4[(int)piStack_e4 + 4] = iVar6;
        piVar7 = pFStack_dc->pos;
        piVar4 = piStack_e4;
        if (piVar7 == (int *)0x0) {
          AStack_98.sData = (void *)0x17;
          piVar7 = (int *)func_0x00e899f0();
          piVar4 = (int *)extraout_r2_02;
        }
        if ((uint)piVar7[3] <= piVar4) {
          AStack_98.sData = (void *)0x18;
          func_0x00e89b48();
          AStack_98.sData = (void *)0x19;
          func_0x00e89944();
        }
        uVar8 = *(undefined4 *)puVar11;
        AStack_98.sData = (void *)0x1a;
        func_0x00e87108(uVar8);
        AStack_98.sData = (void *)0x1b;
        puVar5 = (undefined4 *)func_0x00e860a0(uVar8,piStack_ec);
        if (puVar5 != (undefined4 *)0x0) {
          AStack_98.sData = (void *)0x1c;
          iVar6 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar5);
          if (iVar6 == 0) {
            AStack_98.sData = (void *)0x1d;
            func_0x00e89c8c();
            AStack_98.sData = (void *)0x1e;
            func_0x000eea40();
          }
        }
        uVar8 = *(undefined4 *)puVar11;
        AStack_98.sData = (void *)0x1f;
        func_0x00e87108(uVar8);
        AStack_98.sData = (void *)0x20;
        iVar6 = func_0x00e860a0(uVar8,piStack_ec);
        piVar7[(int)piStack_e4 + 4] = iVar6;
        piVar4 = piStack_e4;
        if (0 < (int)piStack_ec) {
          uVar14 = 0;
          iStack_104 = 0x10;
          do {
            pvVar3 = pFStack_dc->sData;
            if (pvVar3 == (void *)0x0) {
              AStack_98.sData = (void *)0x38;
              func_0x00e899f0();
              piVar4 = (int *)extraout_r2_06;
              break;
            }
            if (*(uint *)((int)pvVar3 + 0xc) <= piStack_e4) {
              AStack_98.sData = (void *)0x21;
              func_0x00e89b48();
              AStack_98.sData = (void *)0x22;
              func_0x00e89944();
            }
            AStack_98.sData = (void *)0x23;
            func_0x00e97d5c(&uStack_bc,0x12,pSStack_e8);
            AStack_98.sData = (void *)0x24;
            uVar2 = (*(code *)*puStack_b8)(uStack_bc);
            iVar6 = *(int *)((int)pvVar3 + (int)piStack_e4 * 4 + 0x10);
            piVar4 = piStack_e4;
            if (iVar6 == 0) {
              AStack_98.sData = (void *)0x25;
              iVar6 = func_0x00e899f0();
              piVar4 = (int *)extraout_r2_03;
            }
            if (*(uint *)(iVar6 + 0xc) <= uVar14) {
              AStack_98.sData = (void *)0x26;
              func_0x00e89b48();
              AStack_98.sData = (void *)0x27;
              func_0x00e89944();
              iVar6 = *(int *)((int)pvVar3 + (int)piStack_e4 * 4 + 0x10);
              piVar4 = piStack_e4;
            }
            *(undefined2 *)(iVar6 + uVar14 * 2 + 0x10) = uVar2;
            uVar17 = CONCAT44(uVar14,pFStack_dc->pos);
            if (pFStack_dc->pos == (void *)0x0) {
              AStack_98.sData = (void *)0x28;
              uVar17 = func_0x00e899f0();
              piVar4 = (int *)extraout_r2_04;
            }
            uVar14 = (uint)((ulonglong)uVar17 >> 0x20);
            if (*(uint *)((int)uVar17 + 0xc) <= piVar4) {
              AStack_98.sData = (void *)0x29;
              func_0x00e89b48();
              AStack_98.sData = (void *)0x2a;
              func_0x00e89944();
            }
            iVar10 = (int)uVar17 + 0x10;
            iVar6 = *(int *)(iVar10 + (int)piStack_e4 * 4);
            uVar17 = CONCAT44(iVar10,iVar6);
            if (iVar6 == 0) {
              AStack_98.sData = (void *)0x2b;
              uVar17 = func_0x00e899f0();
            }
            if (*(uint *)((int)uVar17 + 0xc) <= uVar14) {
              AStack_98.sData = (void *)0x2c;
              func_0x00e89b48();
              AStack_98.sData = (void *)0x2d;
              func_0x00e89944();
            }
            AStack_98.sData = (void *)0x2e;
            func_0x00e97d5c(&uStack_b4,0x12,pSStack_e8);
            AStack_98.sData = (void *)0x2f;
            uVar8 = (*(code *)*puStack_b0)(uStack_b4);
            uVar16 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
            *(int *)(iStack_104 + *(int *)((int)((ulonglong)uVar17 >> 0x20) + (int)piStack_e4 * 4))
                 = (int)uVar16;
            pvVar3 = pFStack_dc->pos;
            piVar4 = piStack_e4;
            if (pvVar3 == (void *)0x0) {
              AStack_98.sData = (void *)0x30;
              pvVar3 = (void *)func_0x00e899f0();
              piVar4 = (int *)extraout_r2_05;
            }
            if (*(uint *)((int)pvVar3 + 0xc) <= piVar4) {
              AStack_98.sData = (void *)0x31;
              func_0x00e89b48();
              AStack_98.sData = (void *)0x32;
              func_0x00e89944();
            }
            iVar6 = *(int *)((int)pvVar3 + 0x10 + (int)piStack_e4 * 4);
            uVar17 = CONCAT44((int)pvVar3 + 0x10,iVar6);
            if (iVar6 == 0) {
              AStack_98.sData = (void *)0x33;
              uVar17 = func_0x00e899f0();
            }
            if (*(uint *)((int)uVar17 + 0xc) <= uVar14) {
              AStack_98.sData = (void *)0x34;
              func_0x00e89b48();
              AStack_98.sData = (void *)0x35;
              func_0x00e89944();
            }
            AStack_98.sData = (void *)0x36;
            func_0x00e97d5c(&pvStack_ac,0x12,pSStack_e8);
            AStack_98.sData = (void *)0x37;
            uVar8 = (*(code *)*puStack_a8)(pvStack_ac);
            uVar16 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
            iVar6 = *(int *)((int)((ulonglong)uVar17 >> 0x20) + (int)piStack_e4 * 4) + iStack_104;
            iStack_104 = iStack_104 + 8;
            *(int *)(iVar6 + 4) = (int)uVar16;
            uVar14 = uVar14 + 1;
            piVar4 = piStack_e4;
          } while ((int)uVar14 < (int)piStack_ec);
        }
        pvVar3 = pFStack_dc->size;
        if (pvVar3 == (void *)0x0) {
          AStack_98.sData = (void *)0x39;
          func_0x00e899f0();
          pvVar3 = extraout_r1_01;
          piVar4 = (int *)extraout_r2_00;
        }
        piStack_ec = pvVar3;
        if (*(uint *)((int)pvVar3 + 0xc) <= piVar4) {
          AStack_98.sData = (void *)0x3a;
          func_0x00e89b48();
          AStack_98.sData = (void *)0x3b;
          func_0x00e89944();
        }
        if ((*(byte *)(*(int *)puVar12 + 0xac) & 1) == 0) {
          pvStack_d8 = (void *)0x0;
        }
        else {
          _memset(&pvStack_d8,0,*(int *)(*(int *)puVar12 + 0x78) + -8);
        }
        *(void **)((int)piStack_ec + (int)piStack_e4 * 8 + 0x10) = pvStack_d8;
        *(undefined4 *)((int)piStack_ec + (int)piStack_e4 * 8 + 0x14) = uStack_d4;
        pvVar3 = pFStack_dc->size;
        piVar4 = piStack_e4;
        if (pvVar3 == (void *)0x0) {
          AStack_98.sData = (void *)0x3c;
          pvVar3 = (void *)func_0x00e899f0();
          piVar4 = (int *)extraout_r3_00;
        }
        piStack_ec = pvVar3;
        if (*(uint *)((int)pvVar3 + 0xc) <= piVar4) {
          AStack_98.sData = (void *)0x3d;
          func_0x00e89b48();
          AStack_98.sData = (void *)0x3e;
          func_0x00e89944();
        }
        AStack_98.sData = (void *)0x3f;
        func_0x00e97d5c(&uStack_a4,0x12,pSStack_e8);
        AStack_98.sData = (void *)0x40;
        uVar8 = (*(code *)*puStack_a0)(uStack_a4);
        uVar17 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
        piVar7 = (int *)((int)piStack_e4 * 8);
        uVar8 = (undefined4)uVar17;
        *(undefined4 *)((undefined *)((int)piStack_ec + (int)piVar7) + 0x10) = uVar8;
        pvVar3 = pFStack_dc->size;
        piVar4 = piStack_e4;
        if (pvVar3 == (void *)0x0) {
          AStack_98.sData = (void *)0x41;
          pvVar3 = (void *)func_0x00e899f0();
          piVar4 = (int *)extraout_r1_02;
          piVar7 = extraout_r2_01;
          uVar8 = extraout_s0_01;
        }
        piStack_ec = piVar7;
        if (*(uint *)((int)pvVar3 + 0xc) <= piVar4) {
          AStack_98.sData = (void *)0x42;
          func_0x00e89b48();
          AStack_98.sData = (void *)0x43;
          uVar8 = func_0x00e89944();
        }
        AStack_98.sData = (void *)0x44;
        func_0x00e97d5c(uVar8,&puStack_9c,0x12,pSStack_e8);
        AStack_98.sData = (void *)0x45;
        uVar8 = (**(code **)AStack_98.klass)(puStack_9c);
        uVar17 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
        uVar14 = (int)piStack_e4 + 1;
        uVar8 = (undefined4)uVar17;
        *(undefined4 *)((int)pvVar3 + ((uint)piStack_ec | 4) + 0x10) = uVar8;
      } while ((int)uVar14 < iStack_e0);
    }
    __Unwind_SjLj_Unregister(uVar8,&AStack_98.monitor);
    return;
  }
  uVar17 = func_0x00e899f0();
  if (cRam0141cf08 == '\0') {
    uVar8 = func_0x00e8e7f8(0x17f);
    *(undefined4 *)PTR_DAT_0127d640 = uVar8;
    cRam0141cf08 = '\x01';
  }
  if (*(int *)((int)uVar17 + 8) != 0) {
    return;
  }
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d640);
  System.Object::_ctor(pvVar3,(void *)0x0);
  *(void **)((int)uVar17 + 8) = pvVar3;
  cVar1 = cRam0141ced0;
  if (pvVar3 == (void *)0x0) {
    uVar17 = func_0x00e899f0();
    iVar6 = (int)((ulonglong)uVar17 >> 0x20);
    if (*(Anim **)(iVar6 + 8) != (Anim *)0x0) {
      iVar10 = Anim::GetLength(*(Anim **)(iVar6 + 8),iVar6,method_00);
      __this_01 = *(Anim **)(iVar6 + 8);
      if (__this_01 != (Anim *)0x0) {
        iVar10 = ___modsi3(extraout_r3_01,iVar10);
        pvVar3 = (void *)Anim::GetIndex(__this_01,iVar10,iVar10,method_01);
        if (*(int *)(iVar6 + 0xc) != 0) {
          Frame::GetSize((Frame *)uVar17,*(int *)(iVar6 + 0xc),pvVar3);
          return;
        }
      }
    }
    uVar17 = func_0x00e899f0();
    puVar11 = (undefined *)((ulonglong)uVar17 >> 0x20);
    puVar5 = (undefined4 *)uVar17;
    puVar12 = puVar11;
    pvVar3 = extraout_r2_07;
    if (cRam0141cf28 == '\0') {
      uVar8 = func_0x00e8e7f8(0x123);
      puVar12 = PTR_DAT_0127ccd8;
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
      cRam0141cf28 = '\x01';
      pvVar3 = extraout_r2_08;
    }
    puVar9 = (undefined *)0x0;
    if (*(Anim **)(puVar11 + 8) != (Anim *)0x0) {
      puVar9 = (undefined *)Anim::GetLength(*(Anim **)(puVar11 + 8),(int)puVar12,pvVar3);
      iVar6 = *(int *)(puVar11 + 8);
      puVar12 = puVar9;
      if (iVar6 != 0) {
        iVar10 = ___modsi3(extraout_r3_02);
        UVar18 = Anim::GetPosition((Anim *)((int)register0x00000054 + -0x78),iVar6,iVar10,
                                   (void *)iVar10);
        puVar12 = PTR_DAT_0127ccd8;
        fVar19 = UVar18.y;
        iVar6 = *(int *)PTR_DAT_0127ccd8;
        uVar8 = extraout_s3;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar12;
          uVar8 = extraout_s3_00;
          fVar19 = extraout_s1;
        }
        uVar20 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0xc);
        uVar16 = FloatVectorMult(CONCAT44(fVar19,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 8)),
                                 0x3f0000003f000000,2,0x20);
        *puVar5 = 0;
        uVar17 = FloatVectorMult(CONCAT44(uVar8,uVar20),0x3f0000003f000000,2,0x20);
        puVar5[1] = 0;
        UVar18 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),
                                         (void *)in_stack_ffffff88),uVar16,2);
        uVar17 = FloatVectorSub(uVar17,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                SUB84(in_stack_ffffff88,4)),2,0x20);
        UnityEngine.Vector2::_ctor(UVar18,(float)uVar17,(float)((ulonglong)uVar17 >> 0x20),puVar5);
        return;
      }
    }
    uVar17 = func_0x00e899f0(puVar9,puVar12);
    puVar13 = (undefined4 *)((ulonglong)uVar17 >> 0x20);
    puVar5 = (undefined4 *)uVar17;
    *puVar13 = *puVar5;
    uVar8 = puVar5[1];
    puVar13[2] = puVar5[2];
    puVar13[1] = uVar8;
    uVar8 = puVar5[3];
    puVar13[4] = puVar5[4];
    puVar13[3] = uVar8;
    puVar13[5] = puVar5[5];
    puVar13[6] = puVar5[6];
    puVar13[7] = puVar5[7];
    return;
  }
  AStack_98.monitor = (void *)((int)register0x00000054 + -0x1c);
  AStack_98.pos = &puStack_f0;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  AStack_98.klass = &UNK_01259ab4;
  AStack_98.sData = &UNK_0010330d;
  pFStack_dc = (Frame *)(int)((ulonglong)uVar17 >> 0x20);
  pvStack_d8 = pvVar3;
  __Unwind_SjLj_Register(&uStack_b4);
  if (cVar1 == '\0') {
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x15a);
    *(undefined4 *)PTR_DAT_0127d7c0 = uVar8;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x176);
    *(undefined4 *)PTR_DAT_0127d8e4 = uVar8;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x157);
    *(undefined4 *)PTR_DAT_0127d7c4 = uVar8;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar8;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar8;
    cRam0141ced0 = '\x01';
  }
  iStack_e0 = *(int *)PTR_DAT_0127d7c0;
  puStack_b0 = (undefined4 *)0x1;
  func_0x00e87108();
  puStack_b0 = (undefined4 *)0x2;
  uVar8 = func_0x00e860a0(iStack_e0,1);
  puVar12 = PTR_DAT_0127d8e4;
  *(undefined4 *)((int)pvStack_d8 + 8) = uVar8;
  iStack_e0 = *(int *)puVar12;
  puStack_b0 = (undefined4 *)0x3;
  func_0x00e87108();
  puStack_b0 = (undefined4 *)0x4;
  uVar8 = func_0x00e860a0(iStack_e0,1);
  while( true ) {
    *(undefined4 *)((int)pvStack_d8 + 0xc) = uVar8;
    if (pFStack_dc == (Frame *)0x0) {
      puStack_b0 = (undefined4 *)0x34;
      func_0x00e899f0();
      pvStack_d8 = pvStack_ac;
      puStack_b0 = (undefined4 *)0x35;
      ___cxa_end_catch();
      puStack_b0 = (undefined4 *)0xffffffff;
      iVar6 = __Unwind_SjLj_Resume(pvStack_d8);
      *(undefined4 *)(iVar6 + 8) = 0;
      return;
    }
    puStack_b0 = (undefined4 *)0x6;
    func_0x00e97d5c(&uStack_d4,0x12);
    puStack_b0 = (undefined4 *)0x7;
    iStack_e0 = (*(code *)*puStack_d0)(uStack_d4);
    piVar4 = *(int **)((int)pvStack_d8 + 8);
    if (piVar4 == (int *)0x0) {
      puStack_b0 = (undefined4 *)0x8;
      piVar4 = (int *)func_0x00e899f0();
    }
    piStack_e4 = piVar4;
    if (piVar4[3] == 0) {
      puStack_b0 = (undefined4 *)0x9;
      func_0x00e89b48();
      puStack_b0 = (undefined4 *)0xa;
      func_0x00e89944();
    }
    piStack_ec = (int *)PTR_DAT_0127d7c4;
    pSStack_e8 = *(System_IO_BinaryReader **)PTR_DAT_0127d7c4;
    puStack_b0 = (undefined4 *)0xb;
    func_0x00e87108();
    puStack_b0 = (undefined4 *)0xc;
    puVar5 = (undefined4 *)func_0x00e860a0(pSStack_e8,iStack_e0);
    if (puVar5 != (undefined4 *)0x0) {
      puStack_b0 = (undefined4 *)0xd;
      iVar6 = func_0x00e87760(*(undefined4 *)(*piStack_e4 + 0x18),*puVar5);
      if (iVar6 == 0) {
        puStack_b0 = (undefined4 *)0xe;
        func_0x00e89c8c();
        puStack_b0 = (undefined4 *)0xf;
        func_0x000eea40();
      }
    }
    pSStack_e8 = (System_IO_BinaryReader *)*piStack_ec;
    puStack_b0 = (undefined4 *)0x10;
    func_0x00e87108();
    puStack_b0 = (undefined4 *)0x11;
    iVar6 = func_0x00e860a0(pSStack_e8,iStack_e0);
    piStack_e4[4] = iVar6;
    piVar4 = *(int **)((int)pvStack_d8 + 0xc);
    if (piVar4 == (int *)0x0) {
      puStack_b0 = (undefined4 *)0x12;
      piVar4 = (int *)func_0x00e899f0();
    }
    piStack_e4 = piVar4;
    if (piVar4[3] == 0) {
      puStack_b0 = (undefined4 *)0x13;
      func_0x00e89b48();
      puStack_b0 = (undefined4 *)0x14;
      func_0x00e89944();
    }
    piStack_ec = (int *)PTR_DAT_0127cd18;
    pSStack_e8 = *(System_IO_BinaryReader **)PTR_DAT_0127cd18;
    puStack_b0 = (undefined4 *)0x15;
    func_0x00e87108();
    puStack_b0 = (undefined4 *)0x16;
    puVar5 = (undefined4 *)func_0x00e860a0(pSStack_e8,iStack_e0);
    if (puVar5 != (undefined4 *)0x0) {
      puStack_b0 = (undefined4 *)0x17;
      iVar6 = func_0x00e87760(*(undefined4 *)(*piStack_e4 + 0x18),*puVar5);
      if (iVar6 == 0) {
        puStack_b0 = (undefined4 *)0x18;
        func_0x00e89c8c();
        puStack_b0 = (undefined4 *)0x19;
        func_0x000eea40();
      }
    }
    pSStack_e8 = (System_IO_BinaryReader *)*piStack_ec;
    puStack_b0 = (undefined4 *)0x1a;
    func_0x00e87108();
    puStack_b0 = (undefined4 *)0x1b;
    iVar6 = func_0x00e860a0(pSStack_e8,iStack_e0);
    uVar15 = (ulonglong)extraout_s0;
    piStack_e4[4] = iVar6;
    if (iStack_e0 < 1) break;
    piVar4 = (int *)0x0;
    piStack_ec = (int *)0x10;
    while( true ) {
      iVar6 = *(int *)((int)pvStack_d8 + 8);
      if (iVar6 == 0) break;
      pSStack_e8 = (System_IO_BinaryReader *)iVar6;
      piStack_e4 = piVar4;
      if (*(int *)(iVar6 + 0xc) == 0) {
        puStack_b0 = (undefined4 *)0x1c;
        func_0x00e89b48();
        puStack_b0 = (undefined4 *)0x1d;
        func_0x00e89944();
      }
      puStack_b0 = (undefined4 *)0x1e;
      func_0x00e97d5c(&uStack_cc,0x12,pFStack_dc);
      puStack_b0 = (undefined4 *)0x1f;
      puVar5 = (undefined4 *)(*(code *)*puStack_c8)(uStack_cc);
      iVar6 = *(int *)((int)pSStack_e8 + 0x10);
      if (iVar6 == 0) {
        puStack_b0 = (undefined4 *)0x20;
        iVar6 = func_0x00e899f0();
        puVar5 = extraout_r3;
      }
      if (*(int **)(iVar6 + 0xc) <= piStack_e4) {
        puStack_b0 = (undefined4 *)0x21;
        puStack_f0 = puVar5;
        func_0x00e89b48();
        puStack_b0 = (undefined4 *)0x22;
        func_0x00e89944();
        iVar6 = *(int *)((int)pSStack_e8 + 0x10);
        puVar5 = puStack_f0;
      }
      *(short *)(iVar6 + (int)piStack_e4 * 2 + 0x10) = (short)puVar5;
      iVar6 = *(int *)((int)pvStack_d8 + 0xc);
      if (iVar6 == 0) {
        puStack_b0 = (undefined4 *)0x23;
        func_0x00e899f0();
        piStack_e4 = extraout_r1;
        iVar6 = extraout_r2;
      }
      pSStack_e8 = (System_IO_BinaryReader *)iVar6;
      if (*(int *)(iVar6 + 0xc) == 0) {
        puStack_b0 = (undefined4 *)0x24;
        func_0x00e89b48();
        puStack_b0 = (undefined4 *)0x25;
        func_0x00e89944();
      }
      iVar6 = *(int *)((int)pSStack_e8 + 0x10);
      if (iVar6 == 0) {
        puStack_b0 = (undefined4 *)0x26;
        iVar6 = func_0x00e899f0();
      }
      if (*(int **)(iVar6 + 0xc) <= piStack_e4) {
        puStack_b0 = (undefined4 *)0x27;
        func_0x00e89b48();
        puStack_b0 = (undefined4 *)0x28;
        func_0x00e89944();
      }
      puStack_b0 = (undefined4 *)0x29;
      func_0x00e97d5c(&uStack_c4,0x12,pFStack_dc);
      puStack_b0 = (undefined4 *)0x2a;
      uVar8 = (*(code *)*puStack_c0)(uStack_c4);
      uVar17 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
      *(int *)((int)piStack_ec + *(int *)((int)pSStack_e8 + 0x10)) = (int)uVar17;
      iVar6 = *(int *)((int)pvStack_d8 + 0xc);
      if (iVar6 == 0) {
        puStack_b0 = (undefined4 *)0x2b;
        func_0x00e899f0();
        iVar6 = extraout_r1_00;
      }
      pSStack_e8 = (System_IO_BinaryReader *)iVar6;
      if (*(int *)(iVar6 + 0xc) == 0) {
        puStack_b0 = (undefined4 *)0x2c;
        func_0x00e89b48();
        puStack_b0 = (undefined4 *)0x2d;
        func_0x00e89944();
      }
      iVar6 = *(int *)((int)pSStack_e8 + 0x10);
      if (iVar6 == 0) {
        puStack_b0 = (undefined4 *)0x2e;
        iVar6 = func_0x00e899f0();
      }
      if (*(int **)(iVar6 + 0xc) <= piStack_e4) {
        puStack_b0 = (undefined4 *)0x2f;
        func_0x00e89b48();
        puStack_b0 = (undefined4 *)0x30;
        func_0x00e89944();
      }
      puStack_b0 = (undefined4 *)0x31;
      func_0x00e97d5c(&uStack_bc,0x12,pFStack_dc);
      puStack_b0 = (undefined4 *)0x32;
      uVar8 = (*(code *)*puStack_b8)(uStack_bc);
      uVar15 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
      piVar7 = piStack_ec + 2;
      *(int *)((int)piStack_ec + *(int *)((int)pSStack_e8 + 0x10) + 4) = (int)uVar15;
      piVar4 = (int *)((int)piStack_e4 + 1);
      piStack_ec = piVar7;
      if (iStack_e0 <= (int)piVar4) goto LAB_001033b0;
    }
    puStack_b0 = (undefined4 *)0x33;
    uVar8 = func_0x00e899f0((int)uVar15);
  }
LAB_001033b0:
  __Unwind_SjLj_Unregister(&uStack_b4);
  return;
}
