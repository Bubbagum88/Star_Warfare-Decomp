// GetMithrilPriceResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void GetMithrilPriceResponse___ctor (GetMithrilPriceResponse_o* __this, const MethodInfo* method);
// RVA 0x1a8184

void GetMithrilPriceResponse::_ctor(void)

{
  return;
}



// void GetMithrilPriceResponse__ReadData (GetMithrilPriceResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1a818c

void GetMithrilPriceResponse::ReadData(int param_1,undefined4 param_2)

{
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  int *piVar12;
  undefined4 uVar13;
  uint unaff_r6;
  int iVar14;
  int unaff_r8;
  int unaff_r11;
  undefined8 uVar15;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined4 extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
  undefined4 extraout_s3_15;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  
  uVar13 = 0x141dee4;
  uStack_2c = param_1;
  if (cRam0141dee4 == '\0') {
    uVar6 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar6;
    uVar6 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar6;
    cRam0141dee4 = '\x01';
  }
  iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
  BytesBuffer::_ctor(iVar7,param_2,0);
  if (iVar7 != 0) {
    unaff_r6 = 0;
    unaff_r11 = BytesBuffer::ReadByte(iVar7,0);
    puStack_30 = (undefined4 *)PTR_DAT_0127cc94;
    uVar13 = *(undefined4 *)PTR_DAT_0127cc94;
    func_0x00e87108(uVar13);
    iVar8 = func_0x00e860a0(uVar13,unaff_r11);
    *(int *)(uStack_2c + 0xc) = iVar8;
    fVar1 = fRam001ac2fc;
    if (unaff_r11 == 0) {
LAB_001ac27c:
      uVar13 = *puStack_30;
      func_0x00e87108(uVar13);
      iVar8 = func_0x00e860a0(uVar13,unaff_r11);
      *(int *)(uStack_2c + 0x10) = iVar8;
      fVar1 = fRam001ac2fc;
      if (unaff_r11 == 0) {
LAB_001ac2e4:
        *(undefined1 *)(uStack_2c + 0x18) = 1;
        return;
      }
      unaff_r6 = 0;
      unaff_r8 = 0x10;
      while( true ) {
        uVar13 = BytesBuffer::ReadInt(iVar7,0);
        param_2 = 0;
        if (iVar8 == 0) break;
        if (*(uint *)(iVar8 + 0xc) <= unaff_r6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r6 = unaff_r6 + 1;
        uVar15 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
        *(float *)(iVar8 + unaff_r8) = (float)uVar15 / fVar1;
        if (unaff_r11 <= (int)unaff_r6) goto LAB_001ac2e4;
        unaff_r8 = unaff_r8 + 4;
        iVar8 = *(int *)(uStack_2c + 0x10);
      }
    }
    else {
      unaff_r8 = 0x10;
      while( true ) {
        uVar13 = BytesBuffer::ReadInt(iVar7,0);
        param_2 = 0;
        if (iVar8 == 0) break;
        if (*(uint *)(iVar8 + 0xc) <= unaff_r6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r6 = unaff_r6 + 1;
        uVar15 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
        *(float *)(iVar8 + unaff_r8) = (float)uVar15 / fVar1;
        if (unaff_r11 <= (int)unaff_r6) goto LAB_001ac27c;
        unaff_r8 = unaff_r8 + 4;
        iVar8 = *(int *)(uStack_2c + 0xc);
      }
    }
  }
  iVar8 = func_0x00e899f0();
  uStack_34 = 0x1ac2fb;
  uVar6 = extraout_s3;
  iStack_50 = unaff_r8;
  iStack_4c = iVar7;
  iStack_48 = unaff_r11;
  uStack_44 = param_2;
  uStack_40 = uVar13;
  uStack_3c = unaff_r6;
  iStack_38 = (int)register0x00000054 + -8;
  uVar13 = extraout_s1;
  if (cRam0141dee8 == '\0') {
    uVar13 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar13;
    uVar13 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar13;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uVar13 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar13;
    uVar13 = func_0x00e8f1d0(0x447);
    cRam0141dee8 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea8c = uVar13;
    uVar6 = extraout_s3_00;
    uVar13 = extraout_s1_00;
  }
  puVar4 = PTR_DAT_0127ccd8;
  if (*(char *)(iVar8 + 0x18) == '\0') {
    return;
  }
  uVar11 = 0;
  iVar7 = 0x10;
  while( true ) {
    iVar9 = *(int *)puVar4;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar4;
      uVar6 = extraout_s3_01;
      uVar13 = extraout_s1_01;
    }
    iVar14 = *(int *)(*(int *)(iVar9 + 0x50) + 0x18);
    if (iVar14 == 0) break;
    if (*(int *)(iVar14 + 0xc) <= (int)uVar11) {
      uVar11 = 0;
      iVar7 = 0x10;
      goto LAB_001ac43e;
    }
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x18);
      uVar6 = extraout_s3_02;
      uVar13 = extraout_s1_02;
    }
    iVar9 = *(int *)(iVar8 + 0xc);
    if (iVar9 == 0) break;
    if (*(uint *)(iVar9 + 0xc) <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar6 = extraout_s3_03;
      uVar13 = extraout_s1_03;
    }
    if (iVar14 == 0) break;
    if (*(uint *)(iVar14 + 0xc) <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar6 = extraout_s3_04;
      uVar13 = extraout_s1_04;
    }
    uVar11 = uVar11 + 1;
    *(undefined4 *)(iVar14 + iVar7) = *(undefined4 *)(iVar9 + iVar7);
    iVar7 = iVar7 + 4;
  }
LAB_001ac6ee:
  func_0x00e899f0();
LAB_001ac6f2:
  func_0x00e89c8c();
  func_0x00199dc4();
  return;
LAB_001ac43e:
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar4;
    uVar6 = extraout_s3_05;
    uVar13 = extraout_s1_05;
  }
  puVar5 = PTR_DAT_0127ea8c;
  puVar3 = PTR_DAT_0127c380;
  puVar2 = PTR_DAT_0127c378;
  piVar12 = *(int **)(*(int *)(iVar9 + 0x50) + 0x1c);
  if (piVar12 == (int *)0x0) goto LAB_001ac6ea;
  if (piVar12[3] <= (int)uVar11) {
    uVar11 = 0;
    iVar7 = 0x10;
    goto LAB_001ac512;
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    piVar12 = *(int **)(*(int *)(*(int *)puVar4 + 0x50) + 0x1c);
  }
  iVar9 = *(int *)(iVar8 + 0x10);
  if (iVar9 == 0) goto LAB_001ac6ee;
  if (*(uint *)(iVar9 + 0xc) <= uVar11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar10 = (undefined4 *)System.Single::ToString(iVar9 + iVar7,0);
  if (piVar12 == (int *)0x0) goto LAB_001ac6ee;
  uVar6 = extraout_s3_06;
  uVar13 = extraout_s1_06;
  if ((uint)piVar12[3] <= uVar11) {
    func_0x00e89b48();
    func_0x00e89944();
    uVar6 = extraout_s3_07;
    uVar13 = extraout_s1_07;
  }
  if ((puVar10 != (undefined4 *)0x0) &&
     (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),*puVar10), uVar6 = extraout_s3_08,
     uVar13 = extraout_s1_08, iVar9 == 0)) goto LAB_001ac6f2;
  *(undefined4 **)((int)piVar12 + iVar7) = puVar10;
  iVar7 = iVar7 + 4;
  uVar11 = uVar11 + 1;
  iVar9 = *(int *)puVar4;
  goto LAB_001ac43e;
LAB_001ac512:
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar4;
    uVar6 = extraout_s3_09;
    uVar13 = extraout_s1_09;
  }
  piVar12 = *(int **)(*(int *)(iVar9 + 0x50) + 0x20);
  if (piVar12 == (int *)0x0) goto LAB_001ac6ea;
  if (piVar12[3] <= (int)uVar11) {
    if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      piVar12 = *(int **)(*(int *)(*(int *)puVar4 + 0x50) + 0x20);
    }
    iVar7 = *(int *)puVar3;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar3;
    }
    if (piVar12 == (int *)0x0) goto LAB_001ac6ea;
    puVar10 = (undefined4 *)**(undefined4 **)(iVar7 + 0x50);
    if (piVar12[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar10 == (undefined4 *)0x0) ||
       (iVar7 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),*puVar10), iVar7 != 0)) {
      piVar12[4] = (int)puVar10;
      piVar12 = *(int **)(*(int *)(*(int *)puVar4 + 0x50) + 0x20);
      if (piVar12 == (int *)0x0) goto LAB_001ac6ea;
      puVar10 = (undefined4 *)**(undefined4 **)(*(int *)puVar3 + 0x50);
      if ((uint)piVar12[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar10 == (undefined4 *)0x0) ||
         (iVar7 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),*puVar10), iVar7 != 0)) {
        piVar12[5] = (int)puVar10;
        piVar12 = *(int **)(*(int *)(*(int *)puVar4 + 0x50) + 0x20);
        if (piVar12 == (int *)0x0) goto LAB_001ac6ea;
        puVar10 = (undefined4 *)**(undefined4 **)(*(int *)puVar3 + 0x50);
        if ((uint)piVar12[3] < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((puVar10 == (undefined4 *)0x0) ||
           (iVar7 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),*puVar10), iVar7 != 0)) {
          piVar12[6] = (int)puVar10;
          puVar4 = PTR_DAT_0127e7d4;
          iVar7 = *(int *)PTR_DAT_0127e7d4;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar4;
          }
          *(undefined1 *)(*(int *)(iVar7 + 0x50) + 0x1c) = 1;
          return;
        }
      }
    }
    goto LAB_001ac6f2;
  }
  if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    piVar12 = *(int **)(*(int *)(*(int *)puVar4 + 0x50) + 0x20);
    uVar6 = extraout_s3_10;
    uVar13 = extraout_s1_10;
  }
  iVar9 = *(int *)(iVar8 + 0x10);
  if (iVar9 == 0) goto LAB_001ac6ea;
  if (*(uint *)(iVar9 + 0xc) <= uVar11) {
    func_0x00e89b48();
    func_0x00e89944();
    uVar6 = extraout_s3_11;
    uVar13 = extraout_s1_11;
  }
  iVar14 = *(int *)(iVar8 + 0xc);
  if (iVar14 == 0) goto LAB_001ac6ea;
  if (*(uint *)(iVar14 + 0xc) <= uVar11) {
    func_0x00e89b48();
    func_0x00e89944();
    uVar6 = extraout_s3_12;
    uVar13 = extraout_s1_12;
  }
  uVar15 = FloatVectorSub(CONCAT44(uVar6,*(undefined4 *)(iVar9 + iVar7)),
                          CONCAT44(uVar13,*(undefined4 *)(iVar14 + iVar7)),2,0x20);
  uStack_54 = (undefined4)uVar15;
  uVar13 = func_0x00e91990(uStack_54,*(undefined4 *)puVar2,&uStack_54);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  puVar10 = (undefined4 *)System.String::Format(0,*(undefined4 *)puVar5,uVar13,0);
  if (piVar12 == (int *)0x0) goto LAB_001ac6ea;
  uVar6 = extraout_s3_13;
  uVar13 = extraout_s1_13;
  if ((uint)piVar12[3] <= uVar11) {
    func_0x00e89b48();
    func_0x00e89944();
    uVar6 = extraout_s3_14;
    uVar13 = extraout_s1_14;
  }
  if ((puVar10 != (undefined4 *)0x0) &&
     (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),*puVar10), uVar6 = extraout_s3_15,
     uVar13 = extraout_s1_15, iVar9 == 0)) goto LAB_001ac6f2;
  uVar11 = uVar11 + 1;
  *(undefined4 **)((int)piVar12 + iVar7) = puVar10;
  iVar7 = iVar7 + 4;
  iVar9 = *(int *)puVar4;
  goto LAB_001ac512;
LAB_001ac6ea:
  func_0x00e899f0();
  goto LAB_001ac6ee;
}



// void GetMithrilPriceResponse__ProcessLogic (GetMithrilPriceResponse_o* __this, const MethodInfo* method);
// RVA 0x1a8300

void GetMithrilPriceResponse::ProcessLogic(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  longlong in_d0;
  uint extraout_s1;
  uint extraout_s1_00;
  uint extraout_s1_01;
  uint extraout_s1_02;
  uint extraout_s1_03;
  uint extraout_s1_04;
  uint extraout_s1_05;
  uint extraout_s1_06;
  uint uVar13;
  uint extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined8 uVar12;
  uint extraout_s1_12;
  uint extraout_s1_13;
  uint extraout_s1_14;
  undefined4 in_s3;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined4 extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
  undefined4 uStack_24;
  
  if (cRam0141dee8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar5;
    uVar5 = func_0x00e8f1d0(0x447);
    in_d0 = (ulonglong)extraout_s1 << 0x20;
    cRam0141dee8 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea8c = uVar5;
    in_s3 = extraout_s3;
  }
  puVar3 = PTR_DAT_0127ccd8;
  if (*(char *)(param_1 + 0x18) == '\0') {
    return;
  }
  uVar8 = 0;
  iVar11 = 0x10;
  while( true ) {
    iVar6 = *(int *)puVar3;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      in_d0 = (ulonglong)extraout_s1_00 << 0x20;
      iVar6 = *(int *)puVar3;
      in_s3 = extraout_s3_00;
    }
    iVar10 = *(int *)(*(int *)(iVar6 + 0x50) + 0x18);
    if (iVar10 == 0) break;
    if (*(int *)(iVar10 + 0xc) <= (int)uVar8) {
      uVar8 = 0;
      iVar11 = 0x10;
      goto LAB_001ac43e;
    }
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      in_d0 = (ulonglong)extraout_s1_01 << 0x20;
      iVar10 = *(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0x18);
      in_s3 = extraout_s3_01;
    }
    iVar6 = *(int *)(param_1 + 0xc);
    if (iVar6 == 0) break;
    if (*(uint *)(iVar6 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
      in_d0 = (ulonglong)extraout_s1_02 << 0x20;
      in_s3 = extraout_s3_02;
    }
    if (iVar10 == 0) break;
    if (*(uint *)(iVar10 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
      in_d0 = (ulonglong)extraout_s1_03 << 0x20;
      in_s3 = extraout_s3_03;
    }
    uVar8 = uVar8 + 1;
    *(undefined4 *)(iVar10 + iVar11) = *(undefined4 *)(iVar6 + iVar11);
    iVar11 = iVar11 + 4;
  }
LAB_001ac6ee:
  func_0x00e899f0();
LAB_001ac6f2:
  func_0x00e89c8c();
  func_0x00199dc4();
  return;
LAB_001ac43e:
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    in_d0 = (ulonglong)extraout_s1_04 << 0x20;
    iVar6 = *(int *)puVar3;
    in_s3 = extraout_s3_04;
  }
  puVar4 = PTR_DAT_0127ea8c;
  puVar2 = PTR_DAT_0127c380;
  puVar1 = PTR_DAT_0127c378;
  piVar9 = *(int **)(*(int *)(iVar6 + 0x50) + 0x1c);
  if (piVar9 == (int *)0x0) goto LAB_001ac6ea;
  if (piVar9[3] <= (int)uVar8) {
    uVar8 = 0;
    iVar11 = 0x10;
    goto LAB_001ac512;
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    piVar9 = *(int **)(*(int *)(*(int *)puVar3 + 0x50) + 0x1c);
  }
  iVar6 = *(int *)(param_1 + 0x10);
  if (iVar6 == 0) goto LAB_001ac6ee;
  if (*(uint *)(iVar6 + 0xc) <= uVar8) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar7 = (undefined4 *)System.Single::ToString(iVar6 + iVar11,0);
  if (piVar9 == (int *)0x0) goto LAB_001ac6ee;
  in_s3 = extraout_s3_05;
  uVar13 = extraout_s1_05;
  if ((uint)piVar9[3] <= uVar8) {
    func_0x00e89b48();
    func_0x00e89944();
    in_s3 = extraout_s3_06;
    uVar13 = extraout_s1_06;
  }
  if ((puVar7 != (undefined4 *)0x0) &&
     (iVar6 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar7), in_s3 = extraout_s3_07,
     uVar13 = extraout_s1_07, iVar6 == 0)) goto LAB_001ac6f2;
  in_d0 = (ulonglong)uVar13 << 0x20;
  *(undefined4 **)((int)piVar9 + iVar11) = puVar7;
  iVar11 = iVar11 + 4;
  uVar8 = uVar8 + 1;
  iVar6 = *(int *)puVar3;
  goto LAB_001ac43e;
LAB_001ac512:
  uVar5 = (undefined4)((ulonglong)in_d0 >> 0x20);
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar3;
    in_s3 = extraout_s3_08;
    uVar5 = extraout_s1_08;
  }
  piVar9 = *(int **)(*(int *)(iVar6 + 0x50) + 0x20);
  if (piVar9 == (int *)0x0) goto LAB_001ac6ea;
  if (piVar9[3] <= (int)uVar8) {
    if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      piVar9 = *(int **)(*(int *)(*(int *)puVar3 + 0x50) + 0x20);
    }
    iVar11 = *(int *)puVar2;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar2;
    }
    if (piVar9 == (int *)0x0) goto LAB_001ac6ea;
    puVar7 = (undefined4 *)**(undefined4 **)(iVar11 + 0x50);
    if (piVar9[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar7 == (undefined4 *)0x0) ||
       (iVar11 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar7), iVar11 != 0)) {
      piVar9[4] = (int)puVar7;
      piVar9 = *(int **)(*(int *)(*(int *)puVar3 + 0x50) + 0x20);
      if (piVar9 == (int *)0x0) goto LAB_001ac6ea;
      puVar7 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50);
      if ((uint)piVar9[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar7 == (undefined4 *)0x0) ||
         (iVar11 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar7), iVar11 != 0)) {
        piVar9[5] = (int)puVar7;
        piVar9 = *(int **)(*(int *)(*(int *)puVar3 + 0x50) + 0x20);
        if (piVar9 == (int *)0x0) goto LAB_001ac6ea;
        puVar7 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50);
        if ((uint)piVar9[3] < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((puVar7 == (undefined4 *)0x0) ||
           (iVar11 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar7), iVar11 != 0)) {
          piVar9[6] = (int)puVar7;
          puVar3 = PTR_DAT_0127e7d4;
          iVar11 = *(int *)PTR_DAT_0127e7d4;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar11 = *(int *)puVar3;
          }
          *(undefined1 *)(*(int *)(iVar11 + 0x50) + 0x1c) = 1;
          return;
        }
      }
    }
    goto LAB_001ac6f2;
  }
  if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    piVar9 = *(int **)(*(int *)(*(int *)puVar3 + 0x50) + 0x20);
    in_s3 = extraout_s3_09;
    uVar5 = extraout_s1_09;
  }
  iVar6 = *(int *)(param_1 + 0x10);
  if (iVar6 == 0) goto LAB_001ac6ea;
  if (*(uint *)(iVar6 + 0xc) <= uVar8) {
    func_0x00e89b48();
    func_0x00e89944();
    in_s3 = extraout_s3_10;
    uVar5 = extraout_s1_10;
  }
  iVar10 = *(int *)(param_1 + 0xc);
  if (iVar10 == 0) goto LAB_001ac6ea;
  if (*(uint *)(iVar10 + 0xc) <= uVar8) {
    func_0x00e89b48();
    func_0x00e89944();
    in_s3 = extraout_s3_11;
    uVar5 = extraout_s1_11;
  }
  uVar12 = FloatVectorSub(CONCAT44(in_s3,*(undefined4 *)(iVar6 + iVar11)),
                          CONCAT44(uVar5,*(undefined4 *)(iVar10 + iVar11)),2,0x20);
  uStack_24 = (undefined4)uVar12;
  uVar5 = func_0x00e91990(uStack_24,*(undefined4 *)puVar1,&uStack_24);
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  puVar7 = (undefined4 *)System.String::Format(0,*(undefined4 *)puVar4,uVar5,0);
  if (piVar9 == (int *)0x0) goto LAB_001ac6ea;
  in_s3 = extraout_s3_12;
  uVar13 = extraout_s1_12;
  if ((uint)piVar9[3] <= uVar8) {
    func_0x00e89b48();
    func_0x00e89944();
    in_s3 = extraout_s3_13;
    uVar13 = extraout_s1_13;
  }
  if ((puVar7 != (undefined4 *)0x0) &&
     (iVar6 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar7), in_s3 = extraout_s3_14,
     uVar13 = extraout_s1_14, iVar6 == 0)) goto LAB_001ac6f2;
  in_d0 = (ulonglong)uVar13 << 0x20;
  uVar8 = uVar8 + 1;
  *(undefined4 **)((int)piVar9 + iVar11) = puVar7;
  iVar11 = iVar11 + 4;
  iVar6 = *(int *)puVar3;
  goto LAB_001ac512;
LAB_001ac6ea:
  func_0x00e899f0();
  goto LAB_001ac6ee;
}



