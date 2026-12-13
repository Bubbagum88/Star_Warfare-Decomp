// GetMithrilPriceResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GetMithrilPriceResponse__ProcessLogic (GetMithrilPriceResponse_o* __this, const MethodInfo* method);
// RVA 0x1a8300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetMithrilPriceResponse::ProcessLogic(GetMithrilPriceResponse *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  System_String *pSVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  void *pvVar11;
  int iVar12;
  void *pvVar13;
  int iVar14;
  undefined4 extraout_s0;
  uint uVar15;
  float __this_00;
  undefined4 extraout_s0_00;
  ulonglong in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  ulonglong extraout_d0;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined8 uVar16;
  ulonglong extraout_d0_00;
  uint extraout_s1_11;
  uint extraout_s1_12;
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
    in_d0 = CONCAT44(extraout_s1,extraout_s0);
    cRam0141dee8 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea8c = uVar5;
    in_s3 = extraout_s3;
  }
  puVar3 = PTR_DAT_0127ccd8;
  if (__this->m_bOver == false) {
    return;
  }
  uVar8 = 0;
  iVar14 = 0x10;
  while( true ) {
    iVar6 = *(int *)puVar3;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      uVar5 = func_0x00e97f1c();
      in_d0 = CONCAT44(extraout_s1_00,uVar5);
      iVar6 = *(int *)puVar3;
      in_s3 = extraout_s3_00;
    }
    iVar12 = *(int *)(*(int *)(iVar6 + 0x50) + 0x18);
    if (iVar12 == 0) break;
    if (*(int *)(iVar12 + 0xc) <= (int)uVar8) {
      uVar8 = 0;
      iVar14 = 0x10;
      goto LAB_001ac43e;
    }
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      uVar5 = func_0x00e97f1c();
      in_d0 = CONCAT44(extraout_s1_01,uVar5);
      iVar12 = *(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0x18);
      in_s3 = extraout_s3_01;
    }
    pvVar11 = __this->iapPrice;
    if (pvVar11 == (void *)0x0) break;
    if (*(uint *)((int)pvVar11 + 0xc) <= uVar8) {
      func_0x00e89b48();
      uVar5 = func_0x00e89944();
      in_d0 = CONCAT44(extraout_s1_02,uVar5);
      in_s3 = extraout_s3_02;
    }
    if (iVar12 == 0) break;
    if (*(uint *)(iVar12 + 0xc) <= uVar8) {
      func_0x00e89b48();
      uVar5 = func_0x00e89944();
      in_d0 = CONCAT44(extraout_s1_03,uVar5);
      in_s3 = extraout_s3_03;
    }
    uVar8 = uVar8 + 1;
    *(undefined4 *)(iVar12 + iVar14) = *(undefined4 *)((int)pvVar11 + iVar14);
    iVar14 = iVar14 + 4;
  }
LAB_001ac6ee:
  func_0x00e899f0();
LAB_001ac6f2:
  func_0x00e89c8c();
  func_0x00199dc4();
  return;
LAB_001ac43e:
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    uVar5 = func_0x00e97f1c();
    in_d0 = CONCAT44(extraout_s1_04,uVar5);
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
    iVar14 = 0x10;
    goto LAB_001ac512;
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    uVar15 = func_0x00e97f1c();
    in_d0 = (ulonglong)uVar15;
    piVar9 = *(int **)(*(int *)(*(int *)puVar3 + 0x50) + 0x1c);
  }
  __this_00 = (float)in_d0;
  pvVar11 = __this->iapOrigionalPrice;
  if (pvVar11 == (void *)0x0) goto LAB_001ac6ee;
  if (*(uint *)((int)pvVar11 + 0xc) <= uVar8) {
    func_0x00e89b48();
    __this_00 = (float)func_0x00e89944();
  }
  pSVar7 = System.Single::ToString(__this_00,(void *)((int)pvVar11 + iVar14));
  if (piVar9 == (int *)0x0) goto LAB_001ac6ee;
  in_d0 = extraout_d0;
  in_s3 = extraout_s3_05;
  if ((uint)piVar9[3] <= uVar8) {
    func_0x00e89b48();
    uVar5 = func_0x00e89944();
    in_d0 = CONCAT44(extraout_s1_05,uVar5);
    in_s3 = extraout_s3_06;
  }
  if (pSVar7 != (System_String *)0x0) {
    iVar6 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),pSVar7->klass);
    in_d0 = CONCAT44(extraout_s1_06,extraout_s0_00);
    in_s3 = extraout_s3_07;
    if (iVar6 == 0) goto LAB_001ac6f2;
  }
  *(System_String **)((int)piVar9 + iVar14) = pSVar7;
  iVar14 = iVar14 + 4;
  uVar8 = uVar8 + 1;
  iVar6 = *(int *)puVar3;
  goto LAB_001ac43e;
LAB_001ac512:
  uVar5 = (undefined4)(in_d0 >> 0x20);
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar3;
    in_s3 = extraout_s3_08;
    uVar5 = extraout_s1_07;
  }
  piVar9 = *(int **)(*(int *)(iVar6 + 0x50) + 0x20);
  if (piVar9 == (int *)0x0) goto LAB_001ac6ea;
  if (piVar9[3] <= (int)uVar8) {
    if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      piVar9 = *(int **)(*(int *)(*(int *)puVar3 + 0x50) + 0x20);
    }
    iVar14 = *(int *)puVar2;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar2;
    }
    if (piVar9 == (int *)0x0) goto LAB_001ac6ea;
    puVar10 = (undefined4 *)**(undefined4 **)(iVar14 + 0x50);
    if (piVar9[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar10 == (undefined4 *)0x0) ||
       (iVar14 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar10), iVar14 != 0)) {
      piVar9[4] = (int)puVar10;
      piVar9 = *(int **)(*(int *)(*(int *)puVar3 + 0x50) + 0x20);
      if (piVar9 == (int *)0x0) goto LAB_001ac6ea;
      puVar10 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50);
      if ((uint)piVar9[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar10 == (undefined4 *)0x0) ||
         (iVar14 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar10), iVar14 != 0)) {
        piVar9[5] = (int)puVar10;
        piVar9 = *(int **)(*(int *)(*(int *)puVar3 + 0x50) + 0x20);
        if (piVar9 == (int *)0x0) goto LAB_001ac6ea;
        puVar10 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50);
        if ((uint)piVar9[3] < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((puVar10 == (undefined4 *)0x0) ||
           (iVar14 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar10), iVar14 != 0)) {
          piVar9[6] = (int)puVar10;
          puVar3 = PTR_DAT_0127e7d4;
          iVar14 = *(int *)PTR_DAT_0127e7d4;
          if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar14 = *(int *)puVar3;
          }
          *(undefined1 *)(*(int *)(iVar14 + 0x50) + 0x1c) = 1;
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
    uVar5 = extraout_s1_08;
  }
  pvVar11 = __this->iapOrigionalPrice;
  if (pvVar11 == (void *)0x0) goto LAB_001ac6ea;
  if (*(uint *)((int)pvVar11 + 0xc) <= uVar8) {
    func_0x00e89b48();
    func_0x00e89944();
    in_s3 = extraout_s3_10;
    uVar5 = extraout_s1_09;
  }
  pvVar13 = __this->iapPrice;
  if (pvVar13 == (void *)0x0) goto LAB_001ac6ea;
  if (*(uint *)((int)pvVar13 + 0xc) <= uVar8) {
    func_0x00e89b48();
    func_0x00e89944();
    in_s3 = extraout_s3_11;
    uVar5 = extraout_s1_10;
  }
  uVar16 = FloatVectorSub(CONCAT44(in_s3,*(undefined4 *)((int)pvVar11 + iVar14)),
                          CONCAT44(uVar5,*(undefined4 *)((int)pvVar13 + iVar14)),2,0x20);
  uStack_24 = (undefined4)uVar16;
  pvVar11 = (void *)func_0x00e91990(uStack_24,*(undefined4 *)puVar1,&uStack_24);
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar7 = System.String::Format((void *)0x0,*(System_String **)puVar4,pvVar11,(void *)0x0);
  if (piVar9 == (int *)0x0) goto LAB_001ac6ea;
  in_d0 = extraout_d0_00;
  in_s3 = extraout_s3_12;
  if ((uint)piVar9[3] <= uVar8) {
    func_0x00e89b48();
    func_0x00e89944();
    in_d0 = (ulonglong)extraout_s1_11 << 0x20;
    in_s3 = extraout_s3_13;
  }
  if (pSVar7 != (System_String *)0x0) {
    iVar6 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),pSVar7->klass);
    in_d0 = (ulonglong)extraout_s1_12 << 0x20;
    in_s3 = extraout_s3_14;
    if (iVar6 == 0) goto LAB_001ac6f2;
  }
  uVar8 = uVar8 + 1;
  *(System_String **)((int)piVar9 + iVar14) = pSVar7;
  iVar14 = iVar14 + 4;
  iVar6 = *(int *)puVar3;
  goto LAB_001ac512;
LAB_001ac6ea:
  func_0x00e899f0();
  goto LAB_001ac6ee;
}
