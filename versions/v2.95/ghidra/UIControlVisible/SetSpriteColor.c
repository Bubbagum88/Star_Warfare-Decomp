// UIControlVisible - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIControlVisible__SetSpriteColor (UIControlVisible_o* __this, int32_t index, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0xf8d20

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetSpriteColor
               (UIControlVisible *__this,int index,UnityEngine_Color color,void *method)

{
  undefined8 *puVar1;
  UnityEngine_Rect rct2;
  undefined *puVar2;
  UISpriteSet *pUVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  uint extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  int index_00;
  uint extraout_r2_02;
  int extraout_r2_03;
  undefined8 *extraout_r2_04;
  undefined4 in_r3;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  void *method_00;
  uint extraout_r3_01;
  void *pvVar12;
  undefined8 *puVar13;
  int iVar14;
  uint uVar15;
  char *pcVar16;
  char *pcVar17;
  undefined4 *puVar18;
  undefined4 ****ppppuVar19;
  undefined8 *puVar20;
  int *piVar21;
  uint *puVar22;
  uint uVar23;
  undefined4 *puVar24;
  uint *puVar25;
  uint *puVar26;
  uint uVar27;
  int *piVar28;
  undefined4 extraout_s0;
  float extraout_s0_00;
  UnityEngine_Vector2 position;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  UnityEngine_Rect __this_00;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_05 [12];
  undefined1 auVar35 [16];
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_06;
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
  undefined8 uVar36;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined4 uStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 *puStack_5c;
  undefined4 ****ppppuStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 ***pppuStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 **ppuStack_1c;
  
  pvVar12 = __this->m_SpriteSet;
  if (pvVar12 != (void *)0x0) {
    if (*(uint *)((int)pvVar12 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      color.r = (float)func_0x00e89944();
      color.g = (float)extraout_var._0_4_;
      color.b = (float)extraout_var._4_4_;
      color.a = (float)extraout_var._8_4_;
    }
    pUVar3 = *(UISpriteSet **)((int)pvVar12 + index * 4 + 0x10);
    if (pUVar3 != (UISpriteSet *)0x0) {
      UISpriteSet::SetSpriteColor(pUVar3,color,method);
      return;
    }
  }
  uVar41 = func_0x00e899f0();
  uVar23 = (uint)((ulonglong)uVar41 >> 0x20);
  iVar6 = (int)uVar41;
  uStack_24 = 0xfcd65;
  uStack_50 = extraout_r2;
  uStack_4c = extraout_r3;
  pppuStack_28 = (undefined4 ***)((int)register0x00000054 + -8);
  if (cRam0141ceac == '\0') {
    uVar4 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar4;
    cRam0141ceac = '\x01';
  }
  puVar2 = PTR_DAT_0127d8b4;
  if (*(int *)(iVar6 + 8) != 0) {
    iVar14 = 0;
    do {
      func_0x00e97d5c(&uStack_48,0x17);
      iVar5 = (*(code *)*puStack_44)(uStack_48);
      if (iVar5 <= iVar14) {
        return;
      }
      if (*(int *)(iVar6 + 8) == 0) {
LAB_000fce18:
        uVar41 = func_0x00e899f0();
        puVar18 = (undefined4 *)((ulonglong)uVar41 >> 0x20);
        uStack_54 = 0xfce1d;
        ppppuVar19 = &ppppuStack_58;
        iVar5 = *(int *)((int)uVar41 + 0x34);
        uStack_68 = in_r3;
        iStack_64 = iVar6;
        iStack_60 = iVar14;
        puStack_5c = &uStack_48;
        ppppuStack_58 = &pppuStack_28;
        if (iVar5 == 0) {
LAB_000fce58:
          puVar24 = &uStack_68;
          uVar8 = 0xfce5d;
          uVar41 = func_0x00e899f0();
          uVar4 = extraout_r2_01;
          iVar6 = extraout_r2_00;
          uVar7 = extraout_r3_00;
        }
        else {
          if (*(undefined4 **)(iVar5 + 0xc) <= puVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar6 = *(int *)(iVar5 + (int)puVar18 * 4 + 0x10);
          uVar41 = CONCAT44(extraout_r2_00,iVar6);
          if (iVar6 == 0) goto LAB_000fce58;
          puVar24 = &uStack_50;
          uVar4 = extraout_r3_00;
          iVar5 = iStack_64;
          iVar6 = iStack_60;
          puVar18 = puStack_5c;
          ppppuVar19 = ppppuStack_58;
          uVar7 = uStack_68;
          uVar8 = uStack_54;
        }
        uVar9 = (undefined4)((ulonglong)uVar41 >> 0x20);
        pvVar12 = (void *)uVar41;
        puVar24[-1] = uVar8;
        puVar24[-2] = ppppuVar19;
        puVar24[-3] = puVar18;
        puVar24[-4] = iVar6;
        puVar24[-5] = iVar5;
        puVar24[-6] = puVar2;
        puVar24[-7] = uVar7;
        *(undefined8 *)(puVar24 + -9) = unaff_d12;
        puVar13 = (undefined8 *)((uint)(puVar24 + -0xf) & 0xfffffff0);
        *puVar13 = unaff_d8;
        puVar13[1] = unaff_d9;
        puVar13[2] = unaff_d10;
        if (cRam0141cea4 == '\0') {
          uVar7 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
          cRam0141cea4 = '\x01';
        }
        UISpriteSet::GetCenter((UISpriteSet *)(puVar13 + -2),pvVar12);
        puVar2 = PTR_DAT_0127d8b4;
        if (*(int *)((int)pvVar12 + 8) == 0) goto LAB_000fcf50;
        uVar7 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        uVar41 = CONCAT44(uVar7,*(undefined4 *)(puVar13 + -2));
        uVar36 = CONCAT44(uVar4,uVar4);
        uVar4 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
        uVar39 = CONCAT44(uVar4,*(undefined4 *)((int)puVar13 - 0xc));
        uVar37 = CONCAT44(uVar9,uVar9);
        puVar20 = puVar13 + -1;
        iVar6 = 0;
        goto LAB_000fcee2;
      }
      func_0x00e97d5c(&uStack_48,0x15);
      in_r3 = (*(code *)*puStack_44)(uStack_48,iVar14);
      iVar5 = func_0x000ee34c(in_r3,*(undefined4 *)puVar2);
      if (iVar5 == 0) goto LAB_000fce18;
      iVar5 = func_0x000ee34c(in_r3,*(undefined4 *)puVar2);
      iVar14 = iVar14 + 1;
      *(uint *)(iVar5 + 0x50) = uVar23;
      *(undefined4 *)(iVar5 + 0x54) = uStack_50;
      *(undefined4 *)(iVar5 + 0x58) = uStack_4c;
      *(undefined4 *)(iVar5 + 0x5c) = uStack_20;
    } while (*(int *)(iVar6 + 8) != 0);
  }
  func_0x00e899f0();
  return;
LAB_000fcee2:
  func_0x00e97d5c(puVar20,0x17);
  iVar14 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1));
  if (iVar14 <= iVar6) {
    return;
  }
  if (*(int *)((int)pvVar12 + 8) == 0) {
LAB_000fcf6e:
    iVar14 = func_0x00e899f0();
    auVar31._4_12_ = extraout_var_01;
    auVar31._0_4_ = extraout_s0;
    position = auVar31._0_8_;
    *(undefined4 *)((int)puVar13 - 0x14) = 0xfcf73;
    *(undefined4 **)(puVar13 + -3) = puVar24 + -2;
    *(undefined **)((int)puVar13 - 0x1c) = puVar2;
    *(int *)(puVar13 + -4) = iVar6;
    *(void **)((int)puVar13 - 0x24) = pvVar12;
    *(undefined8 **)(puVar13 + -5) = puVar20;
    iVar6 = *(int *)(iVar14 + 0x34);
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) <= extraout_r1) {
        func_0x00e89b48();
        auVar32._0_4_ = func_0x00e89944();
        auVar32._4_12_ = extraout_var_02;
        position = auVar32._0_8_;
      }
      pUVar3 = *(UISpriteSet **)(iVar6 + extraout_r1 * 4 + 0x10);
      if (pUVar3 != (UISpriteSet *)0x0) {
        UISpriteSet::SetSpritePosition(pUVar3,index_00,position,method_00);
        return;
      }
    }
    uVar38 = func_0x00e899f0();
    uVar8 = (undefined4)((ulonglong)uVar38 >> 0x20);
    *(undefined4 *)(puVar13 + -6) = 0xfcfb5;
    *(undefined8 **)((int)puVar13 - 0x34) = puVar13 + -3;
    *(uint *)(puVar13 + -7) = extraout_r1;
    *(int *)((int)puVar13 - 0x3c) = index_00;
    *(int *)(puVar13 + -8) = iVar6;
    *(undefined4 *)((int)puVar13 - 0x44) = 1;
    *(void **)(puVar13 + -9) = method_00;
    if (cRam0141cea8 == '\0') {
      uVar9 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar9;
      cRam0141cea8 = '\x01';
    }
    if (*(int *)((int)uVar38 + 8) != 0) {
      func_0x00e97d5c(puVar13 + -10,0x15);
      uVar9 = (*(code *)**(undefined4 **)((int)puVar13 - 0x4c))
                        (*(undefined4 *)(puVar13 + -10),uVar8);
      iVar6 = func_0x000ee34c(uVar9,*(undefined4 *)PTR_DAT_0127d8b4);
      if (iVar6 != 0) {
        *(uint *)(iVar6 + 0x1c) = extraout_r2_02;
        *(uint *)(iVar6 + 0x20) = extraout_r3_01;
        *(undefined1 *)(iVar6 + 100) = 1;
        if (*(char *)(iVar6 + 0x6d) != '\0') {
          *(undefined1 *)(iVar6 + 0x6c) = 1;
        }
        return;
      }
    }
    uVar40 = func_0x00e899f0();
    uVar15 = (uint)((ulonglong)uVar40 >> 0x20);
    *(undefined4 *)((int)puVar13 - 0x54) = 0xfd03f;
    *(uint *)(puVar13 + -0xb) = (int)puVar13 - 0x34;
    *(undefined4 *)((int)puVar13 - 0x5c) = uVar8;
    *(char **)(puVar13 + -0xc) = &cRam0141cea8;
    piVar28 = (int *)((int)puVar13 - 100);
    *piVar28 = (int)uVar38;
    puVar20 = puVar13 + -0xb;
    iVar6 = *(int *)((int)uVar40 + 0x34);
    if (iVar6 == 0) {
LAB_000fd06e:
      iVar5 = 0xfd073;
      uVar38 = func_0x00e899f0();
      iVar14 = extraout_r2_03;
    }
    else {
      if (*(uint *)(iVar6 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar14 = *(int *)(iVar6 + uVar15 * 4 + 0x10);
      uVar38 = CONCAT44(extraout_r2_03,iVar14);
      if (iVar14 == 0) goto LAB_000fd06e;
      iVar14 = *piVar28;
      uVar15 = *(uint *)(puVar13 + -0xc);
      iVar6 = *(int *)((int)puVar13 - 0x5c);
      puVar20 = *(undefined8 **)(puVar13 + -0xb);
      iVar5 = *(int *)((int)puVar13 - 0x54);
      piVar28 = (int *)(puVar13 + -10);
    }
    uVar11 = (uint)((ulonglong)uVar38 >> 0x20);
    uVar10 = (uint)uVar38;
    piVar28[-1] = iVar5;
    piVar28[-2] = (int)puVar20;
    piVar28[-3] = iVar6;
    piVar28[-4] = uVar15;
    piVar28[-5] = iVar14;
    *(undefined8 *)(piVar28 + -7) = uVar41;
    pcVar17 = &cRam0141ceb0;
    if (cRam0141ceb0 == '\0') {
      uVar8 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar8;
      cRam0141ceb0 = '\x01';
    }
    if (*(int *)(uVar10 + 8) != 0) {
      func_0x00e97d5c(piVar28 + -9,0x15);
      uVar10 = (**(code **)piVar28[-8])(piVar28[-9],0);
      pcVar17 = PTR_DAT_0127d8b4;
      iVar6 = func_0x000ee34c(uVar10,*(undefined4 *)PTR_DAT_0127d8b4);
      if (iVar6 != 0) {
        iVar6 = func_0x000ee34c(uVar10,*(undefined4 *)pcVar17);
        *(uint *)(iVar6 + 0x28) = uVar11;
        *(undefined1 *)(iVar6 + 100) = 1;
        return;
      }
    }
    uVar38 = func_0x00e899f0();
    uVar15 = (uint)((ulonglong)uVar38 >> 0x20);
    piVar28[-10] = 0xfd0ff;
    piVar28[-0xb] = (int)(piVar28 + -2);
    piVar28[-0xc] = uVar10;
    puVar25 = (uint *)(piVar28 + -0xd);
    *puVar25 = uVar11;
    piVar21 = piVar28 + -0xb;
    uVar10 = *(uint *)((int)uVar38 + 0x34);
    if (uVar10 == 0) {
LAB_000fd12a:
      uVar27 = 0xfd12f;
      uVar11 = func_0x00e899f0();
    }
    else {
      if (*(uint *)(uVar10 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar11 = *(uint *)(uVar10 + uVar15 * 4 + 0x10);
      if (uVar11 == 0) goto LAB_000fd12a;
      uVar15 = *puVar25;
      uVar10 = piVar28[-0xc];
      piVar21 = (int *)piVar28[-0xb];
      uVar27 = piVar28[-10];
      puVar25 = (uint *)(piVar28 + -9);
    }
    puVar25[-1] = uVar27;
    puVar25[-2] = (uint)piVar21;
    puVar25[-3] = uVar10;
    puVar25[-4] = uVar15;
    pcVar16 = &cRam0141ceb4;
    if (cRam0141ceb4 == '\0') {
      uVar8 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar8;
      cRam0141ceb4 = '\x01';
    }
    if (*(int *)(uVar11 + 8) != 0) {
      func_0x00e97d5c(puVar25 + -6,0x15);
      uVar11 = (**(code **)puVar25[-5])(puVar25[-6],0);
      pcVar16 = PTR_DAT_0127d8b4;
      iVar6 = func_0x000ee34c(uVar11,*(undefined4 *)PTR_DAT_0127d8b4);
      if (iVar6 != 0) {
        func_0x000ee34c(uVar11,*(undefined4 *)pcVar16);
        return;
      }
    }
    uVar38 = func_0x00e899f0();
    uVar15 = (uint)((ulonglong)uVar38 >> 0x20);
    puVar25[-7] = 0xfd1a1;
    puVar25[-8] = (uint)(puVar25 + -2);
    puVar25[-9] = (uint)pcVar16;
    puVar26 = puVar25 + -10;
    *puVar26 = uVar11;
    puVar22 = puVar25 + -8;
    uVar10 = *(uint *)((int)uVar38 + 0x34);
    if (uVar10 == 0) {
LAB_000fd1ca:
      uVar11 = 0xfd1cf;
      iVar6 = func_0x00e899f0();
    }
    else {
      if (*(uint *)(uVar10 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(uVar10 + uVar15 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_000fd1ca;
      uVar15 = *puVar26;
      uVar10 = puVar25[-9];
      puVar22 = (uint *)puVar25[-8];
      uVar11 = puVar25[-7];
      puVar26 = puVar25 + -6;
    }
    puVar26[-1] = uVar11;
    puVar26[-2] = (uint)puVar22;
    if (*(int *)(iVar6 + 8) != 0) {
      func_0x00e97d5c(puVar26 + -4,0x1f);
      (**(code **)puVar26[-3])(puVar26[-4]);
      return;
    }
    uVar38 = func_0x00e899f0();
    puVar26[-5] = 0xfd1f3;
    puVar26[-6] = (uint)(puVar26 + -2);
    puVar26[-7] = (uint)pcVar17;
    puVar26[-8] = uVar10;
    puVar26[-9] = uVar15;
    uVar15 = *(uint *)((int)((ulonglong)uVar38 >> 0x20) + 0x34);
    if (uVar15 != 0) {
      if (*(undefined8 **)(uVar15 + 0xc) <= extraout_r2_04) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar12 = *(void **)(uVar15 + (int)extraout_r2_04 * 4 + 0x10);
      if (pvVar12 != (void *)0x0) {
        UISpriteSet::GetCenter((UISpriteSet *)uVar38,pvVar12);
        return;
      }
    }
    uVar40 = func_0x00e899f0();
    pcVar17 = (char *)((ulonglong)uVar40 >> 0x20);
    puVar18 = (undefined4 *)uVar40;
    puVar26[-10] = 0xfd223;
    puVar26[-0xb] = (uint)(puVar26 + -6);
    puVar26[-0xc] = uVar15;
    puVar26[-0xd] = (uint)extraout_r2_04;
    puVar26[-0xe] = (uint)(UISpriteSet *)uVar38;
    puVar26[-0xf] = uVar23;
    puVar26[-0x10] = extraout_r2_02;
    puVar26[-0x11] = extraout_r3_01;
    puVar13 = (undefined8 *)((uint)(puVar26 + -0x1b) & 0xfffffff0);
    *puVar13 = uVar41;
    puVar13[1] = uVar39;
    puVar13[2] = uVar36;
    puVar13[3] = unaff_d11;
    puVar13[4] = uVar37;
    if (cRam0141ce9c == '\0') {
      uVar8 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar8;
      uVar8 = func_0x00e8e7f8(0x9a);
      *(undefined4 *)PTR_DAT_0127cc74 = uVar8;
      cRam0141ce9c = '\x01';
    }
    *(undefined4 *)(puVar13 + -3) = 0;
    *(undefined4 *)((int)puVar13 - 0x14) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(puVar13 + -2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)puVar13 - 0xc) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(puVar13 + -5) = 0;
    *(undefined4 *)((int)puVar13 - 0x24) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(puVar13 + -4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)puVar13 - 0x1c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pcVar16 = &cRam0141ce9c;
    puVar20 = extraout_r2_04;
    uVar23 = extraout_r3_01;
    if (*(int *)(pcVar17 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar13 + -1,0x17);
    iVar6 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1));
    if (iVar6 < 1) {
      UnityEngine.Vector2::get_zero(puVar18,(void *)0x0);
      return;
    }
    puVar20 = extraout_r2_04;
    if (*(int *)(pcVar17 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar13 + -1,0x15);
    pcVar16 = (char *)(*(code *)**(undefined4 **)((int)puVar13 - 4))
                                (*(undefined4 *)(puVar13 + -1),0);
    puVar20 = (undefined8 *)PTR_DAT_0127d8b4;
    iVar6 = func_0x000ee34c(pcVar16,*(undefined4 *)PTR_DAT_0127d8b4);
    if ((iVar6 == 0) ||
       (iVar6 = func_0x000ee34c(pcVar16,*(undefined4 *)puVar20), *(int *)(pcVar17 + 8) == 0))
    goto LAB_000fd538;
    uVar41 = CONCAT44(uVar4,*(undefined4 *)(iVar6 + 0x14));
    uVar4 = *(undefined4 *)(iVar6 + 0x18);
    func_0x00e97d5c(puVar13 + -1,0x15);
    uVar23 = 0;
    pcVar16 = (char *)(*(code *)**(undefined4 **)((int)puVar13 - 4))
                                (*(undefined4 *)(puVar13 + -1),0);
    iVar6 = func_0x000ee34c(pcVar16,*(undefined4 *)puVar20);
    if (iVar6 == 0) goto LAB_000fd538;
    uVar8 = *(undefined4 *)puVar20;
    *(undefined8 **)((int)puVar13 - 0x3c) = puVar20;
    iVar6 = func_0x000ee34c(pcVar16,uVar8);
    auVar33._0_4_ = *(undefined4 *)(iVar6 + 0x1c);
    auVar33._4_12_ = extraout_var_03;
    auVar34._12_4_ = extraout_var_03._8_4_;
    auVar34._0_8_ = auVar33._0_8_;
    auVar34._8_4_ = *(undefined4 *)(iVar6 + 0x20);
    *(undefined4 *)((int)puVar13 - 0x6c) = 0;
    uVar37 = FloatVectorMult(uVar41,0x3f0000003f000000,2,0x20);
    *(undefined4 *)(puVar13 + -0xe) = uVar4;
    uVar39 = FloatVectorMult(CONCAT44(uVar7,uVar4),0x3f0000003f000000,2,0x20);
    __this_00._0_8_ = FloatVectorSub(auVar34._0_8_,uVar37,2,0x20);
    __this_00._8_8_ = FloatVectorSub(auVar34._8_8_,uVar39,2,0x20);
    UnityEngine.Rect::_ctor(__this_00,left,top,width,height,puVar13 + -3);
    if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
      *(undefined4 *)(puVar13 + -5) = 0;
    }
    else {
      _memset(puVar13 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
    }
    iVar6 = *(int *)(pcVar17 + 8);
    *(undefined4 **)(puVar13 + -8) = puVar18;
    if (iVar6 == 0) goto LAB_000fd4c8;
    puVar1 = puVar13 + -1;
    uVar23 = 1;
    goto LAB_000fd3b6;
  }
  func_0x00e97d5c(puVar20,0x15);
  uVar8 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),iVar6);
  iVar14 = func_0x000ee34c(uVar8,*(undefined4 *)puVar2);
  if (iVar14 == 0) goto LAB_000fcf6e;
  auVar29._0_4_ = *(undefined4 *)(iVar14 + 0x1c);
  auVar29._4_12_ = extraout_var_00;
  iVar6 = iVar6 + 1;
  auVar30._12_4_ = extraout_var_00._8_4_;
  auVar30._0_8_ = auVar29._0_8_;
  auVar30._8_4_ = *(undefined4 *)(iVar14 + 0x20);
  uVar38 = FloatVectorSub(auVar30._0_8_,uVar41,2,0x20);
  uVar40 = FloatVectorSub(auVar30._8_8_,uVar39,2,0x20);
  uVar38 = FloatVectorAdd(uVar37,uVar38,2);
  uVar40 = FloatVectorAdd(uVar36,uVar40,2);
  *(int *)(iVar14 + 0x1c) = (int)uVar38;
  *(int *)(iVar14 + 0x20) = (int)uVar40;
  *(undefined1 *)(iVar14 + 100) = 1;
  if (*(char *)(iVar14 + 0x6d) != '\0') {
    *(undefined1 *)(iVar14 + 0x6c) = 1;
  }
  if (*(int *)((int)pvVar12 + 8) == 0) {
LAB_000fcf50:
    func_0x00e899f0();
    return;
  }
  goto LAB_000fcee2;
  while( true ) {
    pcVar16 = pcVar17;
    puVar20 = puVar1;
    if (*(int *)(pcVar17 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar1,0x15);
    uVar4 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),uVar23);
    puVar18 = *(undefined4 **)((int)puVar13 - 0x3c);
    iVar6 = func_0x000ee34c(uVar4,*puVar18);
    if ((iVar6 == 0) || (iVar6 = func_0x000ee34c(uVar4,*puVar18), *(int *)(pcVar17 + 8) == 0))
    goto LAB_000fd538;
    uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),*(undefined4 *)(iVar6 + 0x14));
    uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),*(undefined4 *)(iVar6 + 0x18));
    func_0x00e97d5c(puVar1,0x15);
    puVar20 = (undefined8 *)
              (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),uVar23);
    iVar6 = func_0x000ee34c(puVar20,*puVar18);
    if (iVar6 == 0) goto LAB_000fd538;
    iVar6 = func_0x000ee34c(puVar20,*puVar18);
    uVar39 = FloatVectorMult(uVar36,0x3f0000003f000000,2,0x20);
    auVar35._0_4_ = *(undefined4 *)(iVar6 + 0x1c);
    auVar35._4_12_ = extraout_var_05;
    puVar20 = puVar13 + -5;
    unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar6 + 0x20));
    __this_02._8_8_ = extraout_var_05._4_8_;
    __this_02._0_8_ = FloatVectorSub(auVar35._0_8_,uVar39,2,0x20);
    UnityEngine.Rect::set_x(__this_02,value,puVar20);
    uVar39 = FloatVectorMult(uVar41,0x3f0000003f000000,2,0x20);
    __this_03._8_8_ = __this_02._8_8_;
    __this_03._0_8_ = FloatVectorSub(unaff_d11,uVar39,2,0x20);
    UnityEngine.Rect::set_y(__this_03,value_00,puVar20);
    UnityEngine.Rect::set_width(__this_03,value_01,puVar20);
    UnityEngine.Rect::set_height(__this_03,value_02,puVar20);
    uVar4 = *(undefined4 *)(puVar13 + -4);
    pvVar12 = *(void **)((int)puVar13 - 0xc);
    uVar7 = *(undefined4 *)(puVar13 + -5);
    puVar18 = *(undefined4 **)((int)puVar13 - 0x24);
    uVar8 = *(undefined4 *)((int)puVar13 - 0x1c);
    *(undefined4 *)(puVar13 + -0xe) = *(undefined4 *)(puVar13 + -2);
    *(void **)((int)puVar13 - 0x6c) = pvVar12;
    *(undefined4 *)(puVar13 + -0xd) = uVar7;
    *(undefined4 **)((int)puVar13 - 100) = puVar18;
    *(undefined4 *)(puVar13 + -0xc) = uVar4;
    *(undefined4 *)((int)puVar13 - 0x5c) = uVar8;
    rct2.m_YMin = (float)extraout_s5;
    rct2.m_XMin = (float)extraout_s4;
    rct2.m_Width = (float)extraout_s6;
    rct2.m_Height = extraout_s7;
    UISpriteSet::UnionRect((UISpriteSet *)(puVar13 + -7),__this_03,rct2,pvVar12);
    uVar23 = uVar23 + 1;
    puVar13[-3] = puVar13[-7];
    puVar13[-2] = puVar13[-6];
    if (*(int *)(pcVar17 + 8) == 0) break;
LAB_000fd3b6:
    func_0x00e97d5c(puVar1,0x17);
    iVar6 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1));
    __this_01.m_YMin = (float)extraout_var_04._0_4_;
    __this_01.m_Width = (float)extraout_var_04._4_4_;
    __this_01.m_Height = (float)extraout_var_04._8_4_;
    __this_01.m_XMin = extraout_s0_00;
    if (iVar6 <= (int)uVar23) goto LAB_000fd4cc;
  }
LAB_000fd4c8:
  __this_01.m_XMin = (float)func_0x00e899f0();
  __this_01.m_YMin = (float)extraout_var_06._0_4_;
  __this_01.m_Width = (float)extraout_var_06._4_4_;
  __this_01.m_Height = (float)extraout_var_06._8_4_;
LAB_000fd4cc:
  puVar20 = puVar13 + -3;
  __this_04.m_XMin = UnityEngine.Rect::get_x(__this_01,puVar20);
  __this_04.m_YMin = (float)extraout_var_07._0_4_;
  __this_04.m_Width = (float)extraout_var_07._4_4_;
  __this_04.m_Height = (float)extraout_var_07._8_4_;
  __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,puVar20);
  __this_05.m_YMin = (float)extraout_var_08._0_4_;
  __this_05.m_Width = (float)extraout_var_08._4_4_;
  __this_05.m_Height = (float)extraout_var_08._8_4_;
  uVar41 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
  __this_06.m_XMin = UnityEngine.Rect::get_y(__this_05,puVar20);
  __this_06.m_YMin = (float)extraout_var_09._0_4_;
  __this_06.m_Width = (float)extraout_var_09._4_4_;
  __this_06.m_Height = (float)extraout_var_09._8_4_;
  UnityEngine.Rect::get_height(__this_06,puVar20);
  puVar18 = *(undefined4 **)(puVar13 + -8);
  uVar39 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20);
  uVar41 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar41,2);
  uVar39 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar39,2);
  *puVar18 = (int)uVar41;
  puVar18[1] = (int)uVar39;
  return;
LAB_000fd538:
  uVar41 = func_0x00e899f0();
  pvVar12 = (void *)((ulonglong)uVar41 >> 0x20);
  iVar6 = (int)uVar41;
  *(undefined4 *)((int)puVar13 - 0x74) = 0xfd53d;
  *(uint **)(puVar13 + -0xf) = puVar26 + -0xb;
  *(undefined4 **)((int)puVar13 - 0x7c) = puVar18;
  *(undefined8 **)(puVar13 + -0x10) = puVar20;
  *(char **)((int)puVar13 - 0x84) = pcVar16;
  *(uint *)(puVar13 + -0x11) = uVar23;
  iVar14 = *(int *)(iVar6 + 0x34);
  if (iVar14 != 0) {
    iVar5 = 4;
    do {
      uVar23 = iVar5 - 4;
      if ((int)*(uint *)(iVar14 + 0xc) <= (int)uVar23) {
        return;
      }
      if (*(uint *)(iVar14 + 0xc) <= uVar23) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar12 = extraout_r1_00;
      }
      if (*(int *)(iVar14 + iVar5 * 4) != 0) {
        iVar14 = *(int *)(iVar6 + 0x34);
        if (iVar14 == 0) break;
        if (*(uint *)(iVar14 + 0xc) <= uVar23) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar12 = extraout_r1_01;
        }
        pUVar3 = *(UISpriteSet **)(iVar14 + iVar5 * 4);
        if (pUVar3 == (UISpriteSet *)0x0) break;
        UISpriteSet::Destory(pUVar3,pvVar12);
        pvVar12 = extraout_r1_02;
      }
      iVar14 = *(int *)(iVar6 + 0x34);
      iVar5 = iVar5 + 1;
    } while (iVar14 != 0);
    func_0x00e899f0();
  }
  return;
}
