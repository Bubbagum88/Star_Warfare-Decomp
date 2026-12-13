// UnitUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UnitUI__LoadAnim (UnitUI_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x101668

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnitUI::LoadAnim(UnitUI *__this,System_IO_BinaryReader *br,void *method)

{
  char cVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  Anim *pAVar7;
  int iVar8;
  undefined *puVar9;
  int *extraout_r1;
  void *extraout_r1_00;
  undefined *puVar10;
  undefined4 *puVar12;
  undefined *puVar11;
  void *extraout_r2;
  void *method_00;
  void *extraout_r2_00;
  void *extraout_r2_01;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  void *method_01;
  undefined4 extraout_r3_01;
  uint extraout_s0;
  undefined8 uVar13;
  ulonglong uVar14;
  float fVar16;
  UnityEngine_Vector2 UVar15;
  float extraout_s1;
  undefined4 uVar17;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar18;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  void *pvStack_c8;
  int *piStack_c4;
  int iStack_c0;
  System_IO_BinaryReader *pSStack_bc;
  Anim *pAStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined *puStack_7c;
  undefined *puStack_78;
  int iStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  void *pvStack_68;
  undefined4 uStack_64;
  
  if (cRam0141cf08 == '\0') {
    uVar6 = func_0x00e8e7f8(0x17f);
    *(undefined4 *)PTR_DAT_0127d640 = uVar6;
    cRam0141cf08 = '\x01';
  }
  if (__this->vAnim != (Anim *)0x0) {
    return;
  }
  pAVar7 = (Anim *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d640);
  System.Object::_ctor(pAVar7,(void *)0x0);
  __this->vAnim = pAVar7;
  cVar1 = cRam0141ced0;
  if (pAVar7 == (Anim *)0x0) {
    uVar13 = func_0x00e899f0();
    iVar5 = (int)((ulonglong)uVar13 >> 0x20);
    if (*(Anim **)(iVar5 + 8) != (Anim *)0x0) {
      iVar8 = Anim::GetLength(*(Anim **)(iVar5 + 8),iVar5,method_00);
      pAVar7 = *(Anim **)(iVar5 + 8);
      if (pAVar7 != (Anim *)0x0) {
        iVar8 = ___modsi3(extraout_r3_00,iVar8);
        pvVar2 = (void *)Anim::GetIndex(pAVar7,iVar8,iVar8,method_01);
        if (*(int *)(iVar5 + 0xc) != 0) {
          Frame::GetSize((Frame *)uVar13,*(int *)(iVar5 + 0xc),pvVar2);
          return;
        }
      }
    }
    uVar13 = func_0x00e899f0();
    puVar10 = (undefined *)((ulonglong)uVar13 >> 0x20);
    puVar4 = (undefined4 *)uVar13;
    puVar11 = puVar10;
    pvVar2 = extraout_r2_00;
    if (cRam0141cf28 == '\0') {
      uVar6 = func_0x00e8e7f8(0x123);
      puVar11 = PTR_DAT_0127ccd8;
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
      cRam0141cf28 = '\x01';
      pvVar2 = extraout_r2_01;
    }
    puVar9 = (undefined *)0x0;
    if (*(Anim **)(puVar10 + 8) != (Anim *)0x0) {
      puVar9 = (undefined *)Anim::GetLength(*(Anim **)(puVar10 + 8),(int)puVar11,pvVar2);
      iVar5 = *(int *)(puVar10 + 8);
      puVar11 = puVar9;
      if (iVar5 != 0) {
        iVar8 = ___modsi3(extraout_r3_01);
        UVar15 = Anim::GetPosition((Anim *)&pvStack_68,iVar5,iVar8,(void *)iVar8);
        puVar11 = PTR_DAT_0127ccd8;
        fVar16 = UVar15.y;
        iVar5 = *(int *)PTR_DAT_0127ccd8;
        uVar6 = extraout_s3;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar11;
          uVar6 = extraout_s3_00;
          fVar16 = extraout_s1;
        }
        uVar17 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc);
        uVar18 = FloatVectorMult(CONCAT44(fVar16,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 8)),
                                 0x3f0000003f000000,2,0x20);
        *puVar4 = 0;
        uVar13 = FloatVectorMult(CONCAT44(uVar6,uVar17),0x3f0000003f000000,2,0x20);
        puVar4[1] = 0;
        UVar15 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pvStack_68),uVar18,2);
        uVar13 = FloatVectorSub(uVar13,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_64),2,0x20
                               );
        UnityEngine.Vector2::_ctor(UVar15,(float)uVar13,(float)((ulonglong)uVar13 >> 0x20),puVar4);
        return;
      }
    }
    uVar13 = func_0x00e899f0(puVar9,puVar11);
    puVar12 = (undefined4 *)((ulonglong)uVar13 >> 0x20);
    puVar4 = (undefined4 *)uVar13;
    *puVar12 = *puVar4;
    uVar6 = puVar4[1];
    puVar12[2] = puVar4[2];
    puVar12[1] = uVar6;
    uVar6 = puVar4[3];
    puVar12[4] = puVar4[4];
    puVar12[3] = uVar6;
    puVar12[5] = puVar4[5];
    puVar12[6] = puVar4[6];
    puVar12[7] = puVar4[7];
    return;
  }
  iStack_74 = (int)register0x00000054 + -8;
  puStack_6c = (undefined1 *)&uStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259ab4;
  puStack_70 = &UNK_0010330d;
  pSStack_bc = br;
  pAStack_b8 = pAVar7;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x15a);
    *(undefined4 *)PTR_DAT_0127d7c0 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x176);
    *(undefined4 *)PTR_DAT_0127d8e4 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x157);
    *(undefined4 *)PTR_DAT_0127d7c4 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar6;
    cRam0141ced0 = '\x01';
  }
  iStack_c0 = *(int *)PTR_DAT_0127d7c0;
  uStack_90 = 1;
  func_0x00e87108();
  uStack_90 = 2;
  pvVar2 = (void *)func_0x00e860a0(iStack_c0,1);
  puVar11 = PTR_DAT_0127d8e4;
  pAStack_b8->sData = pvVar2;
  iStack_c0 = *(int *)puVar11;
  uStack_90 = 3;
  func_0x00e87108();
  uStack_90 = 4;
  pvVar2 = (void *)func_0x00e860a0(iStack_c0,1);
  while( true ) {
    pAStack_b8->pos = pvVar2;
    if (pSStack_bc == (System_IO_BinaryReader *)0x0) {
      uStack_90 = 0x34;
      func_0x00e899f0();
      pAStack_b8 = (Anim *)uStack_8c;
      uStack_90 = 0x35;
      ___cxa_end_catch();
      uStack_90 = 0xffffffff;
      iVar5 = __Unwind_SjLj_Resume(pAStack_b8);
      *(undefined4 *)(iVar5 + 8) = 0;
      return;
    }
    uStack_90 = 6;
    func_0x00e97d5c(&uStack_b4,0x12);
    uStack_90 = 7;
    iStack_c0 = (*(code *)*puStack_b0)(uStack_b4);
    piVar3 = pAStack_b8->sData;
    if (piVar3 == (int *)0x0) {
      uStack_90 = 8;
      piVar3 = (int *)func_0x00e899f0();
    }
    piStack_c4 = piVar3;
    if (piVar3[3] == 0) {
      uStack_90 = 9;
      func_0x00e89b48();
      uStack_90 = 10;
      func_0x00e89944();
    }
    puStack_cc = (undefined4 *)PTR_DAT_0127d7c4;
    pvStack_c8 = *(void **)PTR_DAT_0127d7c4;
    uStack_90 = 0xb;
    func_0x00e87108();
    uStack_90 = 0xc;
    puVar4 = (undefined4 *)func_0x00e860a0(pvStack_c8,iStack_c0);
    if (puVar4 != (undefined4 *)0x0) {
      uStack_90 = 0xd;
      iVar5 = func_0x00e87760(*(undefined4 *)(*piStack_c4 + 0x18),*puVar4);
      if (iVar5 == 0) {
        uStack_90 = 0xe;
        func_0x00e89c8c();
        uStack_90 = 0xf;
        func_0x000eea40();
      }
    }
    pvStack_c8 = (void *)*puStack_cc;
    uStack_90 = 0x10;
    func_0x00e87108();
    uStack_90 = 0x11;
    iVar5 = func_0x00e860a0(pvStack_c8,iStack_c0);
    piStack_c4[4] = iVar5;
    piVar3 = pAStack_b8->pos;
    if (piVar3 == (int *)0x0) {
      uStack_90 = 0x12;
      piVar3 = (int *)func_0x00e899f0();
    }
    piStack_c4 = piVar3;
    if (piVar3[3] == 0) {
      uStack_90 = 0x13;
      func_0x00e89b48();
      uStack_90 = 0x14;
      func_0x00e89944();
    }
    puStack_cc = (undefined4 *)PTR_DAT_0127cd18;
    pvStack_c8 = *(void **)PTR_DAT_0127cd18;
    uStack_90 = 0x15;
    func_0x00e87108();
    uStack_90 = 0x16;
    puVar4 = (undefined4 *)func_0x00e860a0(pvStack_c8,iStack_c0);
    if (puVar4 != (undefined4 *)0x0) {
      uStack_90 = 0x17;
      iVar5 = func_0x00e87760(*(undefined4 *)(*piStack_c4 + 0x18),*puVar4);
      if (iVar5 == 0) {
        uStack_90 = 0x18;
        func_0x00e89c8c();
        uStack_90 = 0x19;
        func_0x000eea40();
      }
    }
    pvStack_c8 = (void *)*puStack_cc;
    uStack_90 = 0x1a;
    func_0x00e87108();
    uStack_90 = 0x1b;
    iVar5 = func_0x00e860a0(pvStack_c8,iStack_c0);
    uVar14 = (ulonglong)extraout_s0;
    piStack_c4[4] = iVar5;
    if (iStack_c0 < 1) break;
    piVar3 = (int *)0x0;
    puStack_cc = (undefined4 *)0x10;
    while( true ) {
      pvVar2 = pAStack_b8->sData;
      if (pvVar2 == (void *)0x0) break;
      pvStack_c8 = pvVar2;
      piStack_c4 = piVar3;
      if (*(int *)((int)pvVar2 + 0xc) == 0) {
        uStack_90 = 0x1c;
        func_0x00e89b48();
        uStack_90 = 0x1d;
        func_0x00e89944();
      }
      uStack_90 = 0x1e;
      func_0x00e97d5c(&uStack_ac,0x12,pSStack_bc);
      uStack_90 = 0x1f;
      uVar6 = (*(code *)*puStack_a8)(uStack_ac);
      iVar5 = *(int *)((int)pvStack_c8 + 0x10);
      if (iVar5 == 0) {
        uStack_90 = 0x20;
        iVar5 = func_0x00e899f0();
        uVar6 = extraout_r3;
      }
      if (*(int **)(iVar5 + 0xc) <= piStack_c4) {
        uStack_90 = 0x21;
        uStack_d0 = uVar6;
        func_0x00e89b48();
        uStack_90 = 0x22;
        func_0x00e89944();
        iVar5 = *(int *)((int)pvStack_c8 + 0x10);
        uVar6 = uStack_d0;
      }
      *(short *)(iVar5 + (int)piStack_c4 * 2 + 0x10) = (short)uVar6;
      pvVar2 = pAStack_b8->pos;
      if (pvVar2 == (void *)0x0) {
        uStack_90 = 0x23;
        func_0x00e899f0();
        piStack_c4 = extraout_r1;
        pvVar2 = extraout_r2;
      }
      pvStack_c8 = pvVar2;
      if (*(int *)((int)pvVar2 + 0xc) == 0) {
        uStack_90 = 0x24;
        func_0x00e89b48();
        uStack_90 = 0x25;
        func_0x00e89944();
      }
      iVar5 = *(int *)((int)pvStack_c8 + 0x10);
      if (iVar5 == 0) {
        uStack_90 = 0x26;
        iVar5 = func_0x00e899f0();
      }
      if (*(int **)(iVar5 + 0xc) <= piStack_c4) {
        uStack_90 = 0x27;
        func_0x00e89b48();
        uStack_90 = 0x28;
        func_0x00e89944();
      }
      uStack_90 = 0x29;
      func_0x00e97d5c(&uStack_a4,0x12,pSStack_bc);
      uStack_90 = 0x2a;
      uVar6 = (*(code *)*puStack_a0)(uStack_a4);
      uVar13 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
      *(int *)((int)puStack_cc + *(int *)((int)pvStack_c8 + 0x10)) = (int)uVar13;
      pvVar2 = pAStack_b8->pos;
      if (pvVar2 == (void *)0x0) {
        uStack_90 = 0x2b;
        func_0x00e899f0();
        pvVar2 = extraout_r1_00;
      }
      pvStack_c8 = pvVar2;
      if (*(int *)((int)pvVar2 + 0xc) == 0) {
        uStack_90 = 0x2c;
        func_0x00e89b48();
        uStack_90 = 0x2d;
        func_0x00e89944();
      }
      iVar5 = *(int *)((int)pvStack_c8 + 0x10);
      if (iVar5 == 0) {
        uStack_90 = 0x2e;
        iVar5 = func_0x00e899f0();
      }
      if (*(int **)(iVar5 + 0xc) <= piStack_c4) {
        uStack_90 = 0x2f;
        func_0x00e89b48();
        uStack_90 = 0x30;
        func_0x00e89944();
      }
      uStack_90 = 0x31;
      func_0x00e97d5c(&uStack_9c,0x12,pSStack_bc);
      uStack_90 = 0x32;
      uVar6 = (*(code *)*puStack_98)(uStack_9c);
      uVar14 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
      puVar4 = puStack_cc + 2;
      *(int *)((int)puStack_cc + *(int *)((int)pvStack_c8 + 0x10) + 4) = (int)uVar14;
      piVar3 = (int *)((int)piStack_c4 + 1);
      puStack_cc = puVar4;
      if (iStack_c0 <= (int)piVar3) goto LAB_001033b0;
    }
    uStack_90 = 0x33;
    pvVar2 = (void *)func_0x00e899f0((int)uVar14);
  }
LAB_001033b0:
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}
