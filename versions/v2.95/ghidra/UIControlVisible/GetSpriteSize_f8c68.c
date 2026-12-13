// UIControlVisible - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector2_o UIControlVisible__GetSpriteSize (UIControlVisible_o* __this, int32_t index, int32_t subIndex, const MethodInfo* method);
// RVA 0xf8c68

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UIControlVisible::GetSpriteSize(UIControlVisible *__this,int index,int subIndex,void *method)

{
  undefined8 *puVar1;
  UnityEngine_Rect rct2;
  undefined *puVar2;
  undefined4 uVar3;
  UISpriteSet *pUVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  float *pfVar11;
  int iVar12;
  uint extraout_r1;
  uint extraout_r1_00;
  void *pvVar13;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  undefined4 extraout_r2;
  void *method_00;
  undefined4 extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r2_02;
  int index_00;
  uint extraout_r2_03;
  int extraout_r2_04;
  undefined8 *extraout_r2_05;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  void *method_01;
  uint extraout_r3_02;
  int iVar14;
  undefined8 *puVar15;
  uint uVar16;
  char *pcVar17;
  char *pcVar18;
  undefined4 *puVar19;
  undefined4 ****ppppuVar20;
  undefined8 *puVar21;
  int *piVar22;
  uint *puVar23;
  uint uVar24;
  undefined4 *puVar25;
  uint *puVar26;
  uint *puVar27;
  uint uVar28;
  int *piVar29;
  undefined4 extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  float extraout_s0_06;
  undefined4 extraout_s0_07;
  UnityEngine_Vector2 UVar30;
  undefined1 extraout_var [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_00 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar33 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar37 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar38 [16];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar41 [16];
  undefined1 extraout_var_12 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_13 [12];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  UnityEngine_Rect __this_00;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_15 [12];
  undefined1 auVar45 [16];
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_20 [12];
  undefined1 auVar46 [16];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 auVar47 [16];
  float left;
  float value;
  float value_00;
  float value_01;
  float value_02;
  undefined4 extraout_s4;
  float top;
  undefined4 extraout_s5;
  float width;
  undefined4 extraout_s6;
  float height;
  float extraout_s7;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar48;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  undefined4 uStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined4 *puStack_94;
  undefined4 ****ppppuStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  int ***pppiStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  undefined4 *puStack_50;
  char *pcStack_4c;
  int iStack_44;
  int **ppiStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  void *pvStack_30;
  int iStack_2c;
  UIControlVisible *pUStack_28;
  int iStack_24;
  int *piStack_20;
  int iStack_1c;
  
  iVar14 = *(int *)(index + 0x34);
  if (iVar14 != 0) {
    if (*(uint *)(iVar14 + 0xc) <= (uint)subIndex) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar12 = *(int *)(iVar14 + subIndex * 4 + 0x10);
    if (iVar12 != 0) {
      UVar30 = UISpriteSet::GetSpriteSize((UISpriteSet *)__this,iVar12,method);
      return UVar30;
    }
  }
  uVar53 = func_0x00e899f0();
  iVar12 = (int)((ulonglong)uVar53 >> 0x20);
  puVar19 = (undefined4 *)uVar53;
  iStack_1c = 0xfcca3;
  pvStack_30 = method;
  iStack_2c = iVar14;
  pUStack_28 = __this;
  iStack_24 = subIndex;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ce90 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ce90 = '\x01';
  }
  if (*(int *)(iVar12 + 8) != 0) {
    func_0x00e97d5c(&uStack_38,0x15);
    uVar3 = (*(code *)*puStack_34)(uStack_38,extraout_r2);
    iVar14 = func_0x000ee34c(uVar3,*(undefined4 *)PTR_DAT_0127d8b4);
    auVar31._4_12_ = extraout_var;
    auVar31._0_4_ = extraout_s0;
    if (iVar14 != 0) {
      uVar3 = *(undefined4 *)(iVar14 + 0x18);
      *puVar19 = *(undefined4 *)(iVar14 + 0x14);
      puVar19[1] = uVar3;
      return auVar31._0_8_;
    }
  }
  iVar14 = func_0x00e899f0();
  color.g = (float)extraout_var_00._0_4_;
  color.b = (float)extraout_var_00._4_4_;
  color.a = (float)extraout_var_00._8_4_;
  color.r = extraout_s0_00;
  uStack_3c = 0xfcd1f;
  pcStack_4c = &cRam0141ce90;
  iVar14 = *(int *)(iVar14 + 0x34);
  ppiStack_40 = &piStack_20;
  if (iVar14 != 0) {
    if (*(uint *)(iVar14 + 0xc) <= extraout_r1) {
      puStack_50 = puVar19;
      iStack_44 = iVar12;
      func_0x00e89b48();
      color.r = (float)func_0x00e89944();
      uVar53 = CONCAT44(iStack_44,puStack_50);
      color.g = (float)extraout_var_01._0_4_;
      color.b = (float)extraout_var_01._4_4_;
      color.a = (float)extraout_var_01._8_4_;
    }
    iStack_44 = (int)((ulonglong)uVar53 >> 0x20);
    puStack_50 = (undefined4 *)uVar53;
    pUVar4 = *(UISpriteSet **)(iVar14 + extraout_r1 * 4 + 0x10);
    if (pUVar4 != (UISpriteSet *)0x0) {
      puStack_58 = puStack_34;
      UISpriteSet::SetSpriteColor(pUVar4,color,method_00);
      return color._0_8_;
    }
  }
  iStack_44 = (int)((ulonglong)uVar53 >> 0x20);
  puStack_50 = (undefined4 *)uVar53;
  uVar53 = func_0x00e899f0();
  uVar24 = (uint)((ulonglong)uVar53 >> 0x20);
  iVar14 = (int)uVar53;
  uStack_5c = 0xfcd65;
  uStack_88 = extraout_r2_00;
  uStack_84 = extraout_r3_00;
  pppiStack_60 = &ppiStack_40;
  if (cRam0141ceac == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ceac = '\x01';
  }
  puVar2 = PTR_DAT_0127d8b4;
  if (*(int *)(iVar14 + 8) != 0) {
    iVar12 = 0;
    uVar3 = extraout_r3;
    do {
      func_0x00e97d5c(&uStack_80,0x17);
      iVar5 = (*(code *)*puStack_7c)(uStack_80);
      auVar32._4_12_ = extraout_var_02;
      auVar32._0_4_ = extraout_s0_01;
      if (iVar5 <= iVar12) {
        return auVar32._0_8_;
      }
      if (*(int *)(iVar14 + 8) == 0) {
LAB_000fce18:
        uVar53 = func_0x00e899f0();
        puVar19 = (undefined4 *)((ulonglong)uVar53 >> 0x20);
        uStack_8c = 0xfce1d;
        ppppuVar20 = &ppppuStack_90;
        iVar5 = *(int *)((int)uVar53 + 0x34);
        uStack_a0 = uVar3;
        iStack_9c = iVar14;
        iStack_98 = iVar12;
        puStack_94 = &uStack_80;
        ppppuStack_90 = &pppiStack_60;
        if (iVar5 == 0) {
LAB_000fce58:
          puVar25 = &uStack_a0;
          uVar7 = 0xfce5d;
          uVar53 = func_0x00e899f0();
          uVar3 = extraout_r2_02;
          iVar14 = extraout_r2_01;
          uVar6 = extraout_r3_01;
        }
        else {
          if (*(undefined4 **)(iVar5 + 0xc) <= puVar19) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar14 = *(int *)(iVar5 + (int)puVar19 * 4 + 0x10);
          uVar53 = CONCAT44(extraout_r2_01,iVar14);
          if (iVar14 == 0) goto LAB_000fce58;
          puVar25 = &uStack_88;
          uVar3 = extraout_r3_01;
          iVar5 = iStack_9c;
          iVar14 = iStack_98;
          puVar19 = puStack_94;
          ppppuVar20 = ppppuStack_90;
          uVar6 = uStack_a0;
          uVar7 = uStack_8c;
        }
        uVar8 = (undefined4)((ulonglong)uVar53 >> 0x20);
        pvVar13 = (void *)uVar53;
        puVar25[-1] = uVar7;
        puVar25[-2] = ppppuVar20;
        puVar25[-3] = puVar19;
        puVar25[-4] = iVar14;
        puVar25[-5] = iVar5;
        puVar25[-6] = puVar2;
        puVar25[-7] = uVar6;
        *(undefined8 *)(puVar25 + -9) = unaff_d12;
        puVar15 = (undefined8 *)((uint)(puVar25 + -0xf) & 0xfffffff0);
        *puVar15 = unaff_d8;
        puVar15[1] = unaff_d9;
        puVar15[2] = unaff_d10;
        if (cRam0141cea4 == '\0') {
          uVar6 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar6;
          cRam0141cea4 = '\x01';
        }
        UISpriteSet::GetCenter((UISpriteSet *)(puVar15 + -2),pvVar13);
        puVar2 = PTR_DAT_0127d8b4;
        if (*(int *)((int)pvVar13 + 8) == 0) goto LAB_000fcf50;
        uVar6 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        uVar53 = CONCAT44(uVar6,*(undefined4 *)(puVar15 + -2));
        uVar48 = CONCAT44(uVar3,uVar3);
        uVar3 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
        uVar51 = CONCAT44(uVar3,*(undefined4 *)((int)puVar15 - 0xc));
        uVar49 = CONCAT44(uVar8,uVar8);
        puVar21 = puVar15 + -1;
        iVar14 = 0;
        goto LAB_000fcee2;
      }
      func_0x00e97d5c(&uStack_80,0x15);
      uVar3 = (*(code *)*puStack_7c)(uStack_80,iVar12);
      iVar5 = func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
      if (iVar5 == 0) goto LAB_000fce18;
      iVar5 = func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
      iVar12 = iVar12 + 1;
      *(uint *)(iVar5 + 0x50) = uVar24;
      *(undefined4 *)(iVar5 + 0x54) = uStack_88;
      *(undefined4 *)(iVar5 + 0x58) = uStack_84;
      *(undefined4 **)(iVar5 + 0x5c) = puStack_58;
    } while (*(int *)(iVar14 + 8) != 0);
  }
  auVar33._0_4_ = func_0x00e899f0();
  auVar33._4_12_ = extraout_var_03;
  return auVar33._0_8_;
LAB_000fcee2:
  func_0x00e97d5c(puVar21,0x17);
  iVar12 = (*(code *)**(undefined4 **)((int)puVar15 - 4))(*(undefined4 *)(puVar15 + -1));
  auVar34._4_12_ = extraout_var_04;
  auVar34._0_4_ = extraout_s0_02;
  if (iVar12 <= iVar14) {
    return auVar34._0_8_;
  }
  if (*(int *)((int)pvVar13 + 8) == 0) {
LAB_000fcf6e:
    iVar12 = func_0x00e899f0();
    auVar38._4_12_ = extraout_var_07;
    auVar38._0_4_ = extraout_s0_03;
    *(undefined4 *)((int)puVar15 - 0x14) = 0xfcf73;
    *(undefined4 **)(puVar15 + -3) = puVar25 + -2;
    *(undefined **)((int)puVar15 - 0x1c) = puVar2;
    *(int *)(puVar15 + -4) = iVar14;
    *(void **)((int)puVar15 - 0x24) = pvVar13;
    *(undefined8 **)(puVar15 + -5) = puVar21;
    iVar14 = *(int *)(iVar12 + 0x34);
    if (iVar14 != 0) {
      if (*(uint *)(iVar14 + 0xc) <= extraout_r1_00) {
        func_0x00e89b48();
        auVar38._0_4_ = func_0x00e89944();
        auVar38._4_12_ = extraout_var_08;
      }
      pUVar4 = *(UISpriteSet **)(iVar14 + extraout_r1_00 * 4 + 0x10);
      if (pUVar4 != (UISpriteSet *)0x0) {
        UISpriteSet::SetSpritePosition(pUVar4,index_00,auVar38._0_8_,method_01);
        return auVar38._0_8_;
      }
    }
    uVar50 = func_0x00e899f0();
    uVar7 = (undefined4)((ulonglong)uVar50 >> 0x20);
    *(undefined4 *)(puVar15 + -6) = 0xfcfb5;
    *(undefined8 **)((int)puVar15 - 0x34) = puVar15 + -3;
    *(uint *)(puVar15 + -7) = extraout_r1_00;
    *(int *)((int)puVar15 - 0x3c) = index_00;
    *(int *)(puVar15 + -8) = iVar14;
    *(undefined4 *)((int)puVar15 - 0x44) = 1;
    *(void **)(puVar15 + -9) = method_01;
    if (cRam0141cea8 == '\0') {
      uVar8 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar8;
      cRam0141cea8 = '\x01';
    }
    if (*(int *)((int)uVar50 + 8) != 0) {
      func_0x00e97d5c(puVar15 + -10,0x15);
      uVar8 = (*(code *)**(undefined4 **)((int)puVar15 - 0x4c))
                        (*(undefined4 *)(puVar15 + -10),uVar7);
      iVar14 = func_0x000ee34c(uVar8,*(undefined4 *)PTR_DAT_0127d8b4);
      auVar39._4_12_ = extraout_var_09;
      auVar39._0_4_ = extraout_s0_04;
      if (iVar14 != 0) {
        *(uint *)(iVar14 + 0x1c) = extraout_r2_03;
        *(uint *)(iVar14 + 0x20) = extraout_r3_02;
        *(undefined1 *)(iVar14 + 100) = 1;
        if (*(char *)(iVar14 + 0x6d) != '\0') {
          *(undefined1 *)(iVar14 + 0x6c) = 1;
        }
        return auVar39._0_8_;
      }
    }
    uVar52 = func_0x00e899f0();
    uVar16 = (uint)((ulonglong)uVar52 >> 0x20);
    *(undefined4 *)((int)puVar15 - 0x54) = 0xfd03f;
    *(uint *)(puVar15 + -0xb) = (int)puVar15 - 0x34;
    *(undefined4 *)((int)puVar15 - 0x5c) = uVar7;
    *(char **)(puVar15 + -0xc) = &cRam0141cea8;
    piVar29 = (int *)((int)puVar15 - 100);
    *piVar29 = (int)uVar50;
    puVar21 = puVar15 + -0xb;
    iVar14 = *(int *)((int)uVar52 + 0x34);
    if (iVar14 == 0) {
LAB_000fd06e:
      iVar5 = 0xfd073;
      uVar50 = func_0x00e899f0();
      iVar12 = extraout_r2_04;
    }
    else {
      if (*(uint *)(iVar14 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar12 = *(int *)(iVar14 + uVar16 * 4 + 0x10);
      uVar50 = CONCAT44(extraout_r2_04,iVar12);
      if (iVar12 == 0) goto LAB_000fd06e;
      iVar12 = *piVar29;
      uVar16 = *(uint *)(puVar15 + -0xc);
      iVar14 = *(int *)((int)puVar15 - 0x5c);
      puVar21 = *(undefined8 **)(puVar15 + -0xb);
      iVar5 = *(int *)((int)puVar15 - 0x54);
      piVar29 = (int *)(puVar15 + -10);
    }
    uVar10 = (uint)((ulonglong)uVar50 >> 0x20);
    uVar9 = (uint)uVar50;
    piVar29[-1] = iVar5;
    piVar29[-2] = (int)puVar21;
    piVar29[-3] = iVar14;
    piVar29[-4] = uVar16;
    piVar29[-5] = iVar12;
    *(undefined8 *)(piVar29 + -7) = uVar53;
    pcVar18 = &cRam0141ceb0;
    if (cRam0141ceb0 == '\0') {
      uVar7 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
      cRam0141ceb0 = '\x01';
    }
    if (*(int *)(uVar9 + 8) != 0) {
      func_0x00e97d5c(piVar29 + -9,0x15);
      uVar9 = (**(code **)piVar29[-8])(piVar29[-9],0);
      pcVar18 = PTR_DAT_0127d8b4;
      iVar14 = func_0x000ee34c(uVar9,*(undefined4 *)PTR_DAT_0127d8b4);
      if (iVar14 != 0) {
        iVar14 = func_0x000ee34c(uVar9,*(undefined4 *)pcVar18);
        auVar40._4_12_ = extraout_var_10;
        auVar40._0_4_ = extraout_s0_05;
        *(uint *)(iVar14 + 0x28) = uVar10;
        *(undefined1 *)(iVar14 + 100) = 1;
        return auVar40._0_8_;
      }
    }
    uVar50 = func_0x00e899f0();
    uVar16 = (uint)((ulonglong)uVar50 >> 0x20);
    piVar29[-10] = 0xfd0ff;
    piVar29[-0xb] = (int)(piVar29 + -2);
    piVar29[-0xc] = uVar9;
    puVar26 = (uint *)(piVar29 + -0xd);
    *puVar26 = uVar10;
    piVar22 = piVar29 + -0xb;
    uVar9 = *(uint *)((int)uVar50 + 0x34);
    if (uVar9 == 0) {
LAB_000fd12a:
      uVar28 = 0xfd12f;
      uVar10 = func_0x00e899f0();
    }
    else {
      if (*(uint *)(uVar9 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar10 = *(uint *)(uVar9 + uVar16 * 4 + 0x10);
      if (uVar10 == 0) goto LAB_000fd12a;
      uVar16 = *puVar26;
      uVar9 = piVar29[-0xc];
      piVar22 = (int *)piVar29[-0xb];
      uVar28 = piVar29[-10];
      puVar26 = (uint *)(piVar29 + -9);
    }
    puVar26[-1] = uVar28;
    puVar26[-2] = (uint)piVar22;
    puVar26[-3] = uVar9;
    puVar26[-4] = uVar16;
    pcVar17 = &cRam0141ceb4;
    if (cRam0141ceb4 == '\0') {
      uVar7 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
      cRam0141ceb4 = '\x01';
    }
    if (*(int *)(uVar10 + 8) != 0) {
      func_0x00e97d5c(puVar26 + -6,0x15);
      uVar10 = (**(code **)puVar26[-5])(puVar26[-6],0);
      pcVar17 = PTR_DAT_0127d8b4;
      iVar14 = func_0x000ee34c(uVar10,*(undefined4 *)PTR_DAT_0127d8b4);
      if (iVar14 != 0) {
        auVar41._0_4_ = func_0x000ee34c(uVar10,*(undefined4 *)pcVar17);
        auVar41._4_12_ = extraout_var_11;
        return auVar41._0_8_;
      }
    }
    uVar50 = func_0x00e899f0();
    uVar16 = (uint)((ulonglong)uVar50 >> 0x20);
    puVar26[-7] = 0xfd1a1;
    puVar26[-8] = (uint)(puVar26 + -2);
    puVar26[-9] = (uint)pcVar17;
    puVar27 = puVar26 + -10;
    *puVar27 = uVar10;
    puVar23 = puVar26 + -8;
    uVar9 = *(uint *)((int)uVar50 + 0x34);
    if (uVar9 == 0) {
LAB_000fd1ca:
      uVar10 = 0xfd1cf;
      iVar14 = func_0x00e899f0();
    }
    else {
      if (*(uint *)(uVar9 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar14 = *(int *)(uVar9 + uVar16 * 4 + 0x10);
      if (iVar14 == 0) goto LAB_000fd1ca;
      uVar16 = *puVar27;
      uVar9 = puVar26[-9];
      puVar23 = (uint *)puVar26[-8];
      uVar10 = puVar26[-7];
      puVar27 = puVar26 + -6;
    }
    puVar27[-1] = uVar10;
    puVar27[-2] = (uint)puVar23;
    if (*(int *)(iVar14 + 8) != 0) {
      func_0x00e97d5c(puVar27 + -4,0x1f);
      auVar42._0_4_ = (**(code **)puVar27[-3])(puVar27[-4]);
      auVar42._4_12_ = extraout_var_12;
      return auVar42._0_8_;
    }
    uVar50 = func_0x00e899f0();
    puVar27[-5] = 0xfd1f3;
    puVar27[-6] = (uint)(puVar27 + -2);
    puVar27[-7] = (uint)pcVar18;
    puVar27[-8] = uVar9;
    puVar27[-9] = uVar16;
    uVar16 = *(uint *)((int)((ulonglong)uVar50 >> 0x20) + 0x34);
    if (uVar16 != 0) {
      if (*(undefined8 **)(uVar16 + 0xc) <= extraout_r2_05) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar13 = *(void **)(uVar16 + (int)extraout_r2_05 * 4 + 0x10);
      if (pvVar13 != (void *)0x0) {
        UVar30 = UISpriteSet::GetCenter((UISpriteSet *)uVar50,pvVar13);
        return UVar30;
      }
    }
    uVar52 = func_0x00e899f0();
    pcVar18 = (char *)((ulonglong)uVar52 >> 0x20);
    puVar19 = (undefined4 *)uVar52;
    puVar27[-10] = 0xfd223;
    puVar27[-0xb] = (uint)(puVar27 + -6);
    puVar27[-0xc] = uVar16;
    puVar27[-0xd] = (uint)extraout_r2_05;
    puVar27[-0xe] = (uint)(UISpriteSet *)uVar50;
    puVar27[-0xf] = uVar24;
    puVar27[-0x10] = extraout_r2_03;
    puVar27[-0x11] = extraout_r3_02;
    puVar15 = (undefined8 *)((uint)(puVar27 + -0x1b) & 0xfffffff0);
    *puVar15 = uVar53;
    puVar15[1] = uVar51;
    puVar15[2] = uVar48;
    puVar15[3] = unaff_d11;
    puVar15[4] = uVar49;
    if (cRam0141ce9c == '\0') {
      uVar7 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
      uVar7 = func_0x00e8e7f8(0x9a);
      *(undefined4 *)PTR_DAT_0127cc74 = uVar7;
      cRam0141ce9c = '\x01';
    }
    *(undefined4 *)(puVar15 + -3) = 0;
    *(undefined4 *)((int)puVar15 - 0x14) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(puVar15 + -2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)puVar15 - 0xc) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(puVar15 + -5) = 0;
    *(undefined4 *)((int)puVar15 - 0x24) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(puVar15 + -4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)puVar15 - 0x1c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pcVar17 = &cRam0141ce9c;
    puVar21 = extraout_r2_05;
    uVar24 = extraout_r3_02;
    if (*(int *)(pcVar18 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar15 + -1,0x17);
    iVar14 = (*(code *)**(undefined4 **)((int)puVar15 - 4))(*(undefined4 *)(puVar15 + -1));
    if (iVar14 < 1) {
      UVar30 = UnityEngine.Vector2::get_zero(puVar19,(void *)0x0);
      return UVar30;
    }
    puVar21 = extraout_r2_05;
    if (*(int *)(pcVar18 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar15 + -1,0x15);
    pcVar17 = (char *)(*(code *)**(undefined4 **)((int)puVar15 - 4))
                                (*(undefined4 *)(puVar15 + -1),0);
    puVar21 = (undefined8 *)PTR_DAT_0127d8b4;
    iVar14 = func_0x000ee34c(pcVar17,*(undefined4 *)PTR_DAT_0127d8b4);
    if ((iVar14 == 0) ||
       (iVar14 = func_0x000ee34c(pcVar17,*(undefined4 *)puVar21), *(int *)(pcVar18 + 8) == 0))
    goto LAB_000fd538;
    uVar53 = CONCAT44(uVar3,*(undefined4 *)(iVar14 + 0x14));
    uVar3 = *(undefined4 *)(iVar14 + 0x18);
    func_0x00e97d5c(puVar15 + -1,0x15);
    uVar24 = 0;
    pcVar17 = (char *)(*(code *)**(undefined4 **)((int)puVar15 - 4))
                                (*(undefined4 *)(puVar15 + -1),0);
    iVar14 = func_0x000ee34c(pcVar17,*(undefined4 *)puVar21);
    if (iVar14 == 0) goto LAB_000fd538;
    uVar7 = *(undefined4 *)puVar21;
    *(undefined8 **)((int)puVar15 - 0x3c) = puVar21;
    iVar14 = func_0x000ee34c(pcVar17,uVar7);
    auVar43._0_4_ = *(undefined4 *)(iVar14 + 0x1c);
    auVar43._4_12_ = extraout_var_13;
    auVar44._12_4_ = extraout_var_13._8_4_;
    auVar44._0_8_ = auVar43._0_8_;
    auVar44._8_4_ = *(undefined4 *)(iVar14 + 0x20);
    *(undefined4 *)((int)puVar15 - 0x6c) = 0;
    uVar49 = FloatVectorMult(uVar53,0x3f0000003f000000,2,0x20);
    *(undefined4 *)(puVar15 + -0xe) = uVar3;
    uVar51 = FloatVectorMult(CONCAT44(uVar6,uVar3),0x3f0000003f000000,2,0x20);
    __this_00._0_8_ = FloatVectorSub(auVar44._0_8_,uVar49,2,0x20);
    __this_00._8_8_ = FloatVectorSub(auVar44._8_8_,uVar51,2,0x20);
    UnityEngine.Rect::_ctor(__this_00,left,top,width,height,puVar15 + -3);
    if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
      *(undefined4 *)(puVar15 + -5) = 0;
    }
    else {
      _memset(puVar15 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
    }
    iVar14 = *(int *)(pcVar18 + 8);
    *(undefined4 **)(puVar15 + -8) = puVar19;
    if (iVar14 == 0) goto LAB_000fd4c8;
    puVar1 = puVar15 + -1;
    uVar24 = 1;
    goto LAB_000fd3b6;
  }
  func_0x00e97d5c(puVar21,0x15);
  uVar7 = (*(code *)**(undefined4 **)((int)puVar15 - 4))(*(undefined4 *)(puVar15 + -1),iVar14);
  iVar12 = func_0x000ee34c(uVar7,*(undefined4 *)puVar2);
  if (iVar12 == 0) goto LAB_000fcf6e;
  auVar35._0_4_ = *(undefined4 *)(iVar12 + 0x1c);
  auVar35._4_12_ = extraout_var_05;
  iVar14 = iVar14 + 1;
  auVar36._12_4_ = extraout_var_05._8_4_;
  auVar36._0_8_ = auVar35._0_8_;
  auVar36._8_4_ = *(undefined4 *)(iVar12 + 0x20);
  uVar50 = FloatVectorSub(auVar36._0_8_,uVar53,2,0x20);
  uVar52 = FloatVectorSub(auVar36._8_8_,uVar51,2,0x20);
  uVar50 = FloatVectorAdd(uVar49,uVar50,2);
  uVar52 = FloatVectorAdd(uVar48,uVar52,2);
  *(int *)(iVar12 + 0x1c) = (int)uVar50;
  *(int *)(iVar12 + 0x20) = (int)uVar52;
  *(undefined1 *)(iVar12 + 100) = 1;
  if (*(char *)(iVar12 + 0x6d) != '\0') {
    *(undefined1 *)(iVar12 + 0x6c) = 1;
  }
  if (*(int *)((int)pvVar13 + 8) == 0) {
LAB_000fcf50:
    auVar37._0_4_ = func_0x00e899f0();
    auVar37._4_12_ = extraout_var_06;
    return auVar37._0_8_;
  }
  goto LAB_000fcee2;
  while( true ) {
    pcVar17 = pcVar18;
    puVar21 = puVar1;
    if (*(int *)(pcVar18 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar1,0x15);
    uVar3 = (*(code *)**(undefined4 **)((int)puVar15 - 4))(*(undefined4 *)(puVar15 + -1),uVar24);
    puVar19 = *(undefined4 **)((int)puVar15 - 0x3c);
    iVar14 = func_0x000ee34c(uVar3,*puVar19);
    if ((iVar14 == 0) || (iVar14 = func_0x000ee34c(uVar3,*puVar19), *(int *)(pcVar18 + 8) == 0))
    goto LAB_000fd538;
    uVar48 = CONCAT44((int)((ulonglong)uVar48 >> 0x20),*(undefined4 *)(iVar14 + 0x14));
    uVar53 = CONCAT44((int)((ulonglong)uVar53 >> 0x20),*(undefined4 *)(iVar14 + 0x18));
    func_0x00e97d5c(puVar1,0x15);
    puVar21 = (undefined8 *)
              (*(code *)**(undefined4 **)((int)puVar15 - 4))(*(undefined4 *)(puVar15 + -1),uVar24);
    iVar14 = func_0x000ee34c(puVar21,*puVar19);
    if (iVar14 == 0) goto LAB_000fd538;
    iVar14 = func_0x000ee34c(puVar21,*puVar19);
    uVar51 = FloatVectorMult(uVar48,0x3f0000003f000000,2,0x20);
    auVar45._0_4_ = *(undefined4 *)(iVar14 + 0x1c);
    auVar45._4_12_ = extraout_var_15;
    puVar21 = puVar15 + -5;
    unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar14 + 0x20));
    __this_02._8_8_ = extraout_var_15._4_8_;
    __this_02._0_8_ = FloatVectorSub(auVar45._0_8_,uVar51,2,0x20);
    UnityEngine.Rect::set_x(__this_02,value,puVar21);
    uVar51 = FloatVectorMult(uVar53,0x3f0000003f000000,2,0x20);
    __this_03._8_8_ = __this_02._8_8_;
    __this_03._0_8_ = FloatVectorSub(unaff_d11,uVar51,2,0x20);
    UnityEngine.Rect::set_y(__this_03,value_00,puVar21);
    UnityEngine.Rect::set_width(__this_03,value_01,puVar21);
    UnityEngine.Rect::set_height(__this_03,value_02,puVar21);
    uVar3 = *(undefined4 *)(puVar15 + -4);
    pvVar13 = *(void **)((int)puVar15 - 0xc);
    uVar6 = *(undefined4 *)(puVar15 + -5);
    puVar19 = *(undefined4 **)((int)puVar15 - 0x24);
    uVar7 = *(undefined4 *)((int)puVar15 - 0x1c);
    *(undefined4 *)(puVar15 + -0xe) = *(undefined4 *)(puVar15 + -2);
    *(void **)((int)puVar15 - 0x6c) = pvVar13;
    *(undefined4 *)(puVar15 + -0xd) = uVar6;
    *(undefined4 **)((int)puVar15 - 100) = puVar19;
    *(undefined4 *)(puVar15 + -0xc) = uVar3;
    *(undefined4 *)((int)puVar15 - 0x5c) = uVar7;
    rct2.m_YMin = (float)extraout_s5;
    rct2.m_XMin = (float)extraout_s4;
    rct2.m_Width = (float)extraout_s6;
    rct2.m_Height = extraout_s7;
    UISpriteSet::UnionRect((UISpriteSet *)(puVar15 + -7),__this_03,rct2,pvVar13);
    uVar24 = uVar24 + 1;
    puVar15[-3] = puVar15[-7];
    puVar15[-2] = puVar15[-6];
    if (*(int *)(pcVar18 + 8) == 0) break;
LAB_000fd3b6:
    func_0x00e97d5c(puVar1,0x17);
    iVar14 = (*(code *)**(undefined4 **)((int)puVar15 - 4))(*(undefined4 *)(puVar15 + -1));
    __this_01.m_YMin = (float)extraout_var_14._0_4_;
    __this_01.m_Width = (float)extraout_var_14._4_4_;
    __this_01.m_Height = (float)extraout_var_14._8_4_;
    __this_01.m_XMin = extraout_s0_06;
    if (iVar14 <= (int)uVar24) goto LAB_000fd4cc;
  }
LAB_000fd4c8:
  __this_01.m_XMin = (float)func_0x00e899f0();
  __this_01.m_YMin = (float)extraout_var_16._0_4_;
  __this_01.m_Width = (float)extraout_var_16._4_4_;
  __this_01.m_Height = (float)extraout_var_16._8_4_;
LAB_000fd4cc:
  puVar21 = puVar15 + -3;
  __this_04.m_XMin = UnityEngine.Rect::get_x(__this_01,puVar21);
  __this_04.m_YMin = (float)extraout_var_17._0_4_;
  __this_04.m_Width = (float)extraout_var_17._4_4_;
  __this_04.m_Height = (float)extraout_var_17._8_4_;
  __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,puVar21);
  __this_05.m_YMin = (float)extraout_var_18._0_4_;
  __this_05.m_Width = (float)extraout_var_18._4_4_;
  __this_05.m_Height = (float)extraout_var_18._8_4_;
  uVar53 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
  __this_06.m_XMin = UnityEngine.Rect::get_y(__this_05,puVar21);
  __this_06.m_YMin = (float)extraout_var_19._0_4_;
  __this_06.m_Width = (float)extraout_var_19._4_4_;
  __this_06.m_Height = (float)extraout_var_19._8_4_;
  UnityEngine.Rect::get_height(__this_06,puVar21);
  pfVar11 = *(float **)(puVar15 + -8);
  uVar51 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20);
  UVar30 = (UnityEngine_Vector2)FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar53,2);
  uVar53 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar51,2);
  *pfVar11 = UVar30.x;
  pfVar11[1] = (float)uVar53;
  return UVar30;
LAB_000fd538:
  iVar14 = func_0x00e899f0();
  auVar46._4_12_ = extraout_var_20;
  auVar46._0_4_ = extraout_s0_07;
  UVar30 = auVar46._0_8_;
  *(undefined4 *)((int)puVar15 - 0x74) = 0xfd53d;
  *(uint **)(puVar15 + -0xf) = puVar27 + -0xb;
  *(undefined4 **)((int)puVar15 - 0x7c) = puVar19;
  *(undefined8 **)(puVar15 + -0x10) = puVar21;
  *(char **)((int)puVar15 - 0x84) = pcVar17;
  *(uint *)(puVar15 + -0x11) = uVar24;
  iVar12 = *(int *)(iVar14 + 0x34);
  if (iVar12 != 0) {
    iVar5 = 4;
    pvVar13 = extraout_r1_01;
    do {
      uVar24 = iVar5 - 4;
      if ((int)*(uint *)(iVar12 + 0xc) <= (int)uVar24) {
        return auVar46._0_8_;
      }
      if (*(uint *)(iVar12 + 0xc) <= uVar24) {
        func_0x00e89b48();
        auVar46._0_4_ = func_0x00e89944();
        auVar46._4_12_ = extraout_var_21;
        pvVar13 = extraout_r1_02;
      }
      if (*(int *)(iVar12 + iVar5 * 4) != 0) {
        iVar12 = *(int *)(iVar14 + 0x34);
        if (iVar12 == 0) break;
        if (*(uint *)(iVar12 + 0xc) <= uVar24) {
          func_0x00e89b48();
          auVar46._0_4_ = func_0x00e89944();
          auVar46._4_12_ = extraout_var_22;
          pvVar13 = extraout_r1_03;
        }
        pUVar4 = *(UISpriteSet **)(iVar12 + iVar5 * 4);
        if (pUVar4 == (UISpriteSet *)0x0) break;
        UISpriteSet::Destory(pUVar4,pvVar13);
        pvVar13 = extraout_r1_04;
      }
      iVar12 = *(int *)(iVar14 + 0x34);
      iVar5 = iVar5 + 1;
    } while (iVar12 != 0);
    auVar47._0_4_ = func_0x00e899f0();
    auVar47._4_12_ = extraout_var_23;
    UVar30 = auVar47._0_8_;
  }
  return UVar30;
}
