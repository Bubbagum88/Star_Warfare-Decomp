// UISpriteSet - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISpriteSet__SetSpriteColor (UISpriteSet_o* __this, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0xf8d64

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetSpriteColor(UISpriteSet *__this,UnityEngine_Color color,void *method)

{
  undefined4 ****ppppuVar1;
  undefined8 *puVar2;
  UnityEngine_Rect rct2;
  undefined *puVar3;
  undefined4 uVar4;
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
  uint extraout_r1;
  void *pvVar11;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  undefined4 in_r2;
  int extraout_r2;
  undefined4 extraout_r2_00;
  int index;
  uint extraout_r2_01;
  int extraout_r2_02;
  undefined8 *extraout_r2_03;
  undefined4 in_r3;
  undefined4 extraout_r3;
  void *method_00;
  uint extraout_r3_00;
  UISpriteSet *pUVar12;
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
  undefined4 unaff_r8;
  undefined4 *puVar23;
  uint *puVar24;
  uint *puVar25;
  int iVar26;
  uint uVar27;
  int *piVar28;
  float extraout_s0;
  float extraout_s0_00;
  float fVar29;
  undefined4 extraout_s0_01;
  float extraout_s0_02;
  UnityEngine_Vector2 position;
  undefined1 extraout_var [12];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar33 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  UnityEngine_Rect __this_00;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_04 [12];
  undefined1 auVar36 [16];
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_08 [12];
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
  undefined8 uVar37;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined4 in_stack_00000000;
  undefined4 uStack_48;
  UISpriteSet *pUStack_44;
  int iStack_40;
  undefined4 *puStack_3c;
  undefined4 ****ppppuStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 ***pppuStack_24;
  
  fVar29 = color.r;
  ppppuVar1 = (undefined4 ****)((int)register0x00000054 + -8);
  uStack_30 = in_r2;
  uStack_2c = in_r3;
  if (cRam0141ceac == '\0') {
    uVar4 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar4;
    cRam0141ceac = '\x01';
    fVar29 = extraout_s0;
  }
  puVar3 = PTR_DAT_0127d8b4;
  if (__this->m_Sprite != (System_Collections_ArrayList *)0x0) {
    iVar14 = 0;
    do {
      func_0x00e97d5c(&uStack_28,0x17);
      iVar5 = (*(code *)*pppuStack_24)(uStack_28);
      if (iVar5 <= iVar14) {
        return;
      }
      if (__this->m_Sprite == (System_Collections_ArrayList *)0x0) {
LAB_000fce18:
        uVar42 = func_0x00e899f0();
        puVar18 = (undefined4 *)((ulonglong)uVar42 >> 0x20);
        uStack_34 = 0xfce1d;
        ppppuVar19 = &ppppuStack_38;
        pUVar12 = *(UISpriteSet **)((int)uVar42 + 0x34);
        uStack_48 = unaff_r8;
        pUStack_44 = __this;
        iStack_40 = iVar14;
        puStack_3c = &uStack_28;
        ppppuStack_38 = ppppuVar1;
        if (pUVar12 == (UISpriteSet *)0x0) {
LAB_000fce58:
          puVar23 = &uStack_48;
          uVar7 = 0xfce5d;
          uVar42 = func_0x00e899f0();
          uVar4 = extraout_r2_00;
          iVar14 = extraout_r2;
          uVar6 = extraout_r3;
        }
        else {
          if (pUVar12[1].klass <= puVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar42 = CONCAT44(extraout_r2,(&pUVar12[1].monitor)[(int)puVar18]);
          if ((&pUVar12[1].monitor)[(int)puVar18] == (void *)0x0) goto LAB_000fce58;
          puVar23 = &uStack_30;
          uVar4 = extraout_r3;
          pUVar12 = pUStack_44;
          iVar14 = iStack_40;
          puVar18 = puStack_3c;
          ppppuVar19 = ppppuStack_38;
          uVar6 = uStack_48;
          uVar7 = uStack_34;
        }
        uVar8 = (undefined4)((ulonglong)uVar42 >> 0x20);
        pvVar11 = (void *)uVar42;
        puVar23[-1] = uVar7;
        puVar23[-2] = ppppuVar19;
        puVar23[-3] = puVar18;
        puVar23[-4] = iVar14;
        puVar23[-5] = pUVar12;
        puVar23[-6] = puVar3;
        puVar23[-7] = uVar6;
        *(undefined8 *)(puVar23 + -9) = unaff_d12;
        puVar13 = (undefined8 *)((uint)(puVar23 + -0xf) & 0xfffffff0);
        *puVar13 = unaff_d8;
        puVar13[1] = unaff_d9;
        puVar13[2] = unaff_d10;
        if (cRam0141cea4 == '\0') {
          uVar6 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar6;
          cRam0141cea4 = '\x01';
        }
        GetCenter((UISpriteSet *)(puVar13 + -2),pvVar11);
        puVar3 = PTR_DAT_0127d8b4;
        if (*(int *)((int)pvVar11 + 8) == 0) goto LAB_000fcf50;
        uVar6 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        uVar42 = CONCAT44(uVar6,*(undefined4 *)(puVar13 + -2));
        uVar37 = CONCAT44(uVar4,uVar4);
        uVar4 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
        uVar40 = CONCAT44(uVar4,*(undefined4 *)((int)puVar13 - 0xc));
        uVar38 = CONCAT44(uVar8,uVar8);
        puVar20 = puVar13 + -1;
        iVar14 = 0;
        goto LAB_000fcee2;
      }
      func_0x00e97d5c(&uStack_28,0x15);
      unaff_r8 = (*(code *)*pppuStack_24)(uStack_28,iVar14);
      iVar5 = func_0x000ee34c(unaff_r8,*(undefined4 *)puVar3);
      if (iVar5 == 0) goto LAB_000fce18;
      iVar5 = func_0x000ee34c(unaff_r8,*(undefined4 *)puVar3);
      iVar14 = iVar14 + 1;
      *(void **)(iVar5 + 0x50) = method;
      *(undefined4 *)(iVar5 + 0x54) = uStack_30;
      *(undefined4 *)(iVar5 + 0x58) = uStack_2c;
      *(undefined4 *)(iVar5 + 0x5c) = in_stack_00000000;
      fVar29 = extraout_s0_00;
    } while (__this->m_Sprite != (System_Collections_ArrayList *)0x0);
  }
  func_0x00e899f0(fVar29);
  return;
LAB_000fcee2:
  func_0x00e97d5c(puVar20,0x17);
  iVar5 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1));
  if (iVar5 <= iVar14) {
    return;
  }
  if (*(int *)((int)pvVar11 + 8) == 0) {
LAB_000fcf6e:
    iVar5 = func_0x00e899f0();
    auVar32._4_12_ = extraout_var_00;
    auVar32._0_4_ = extraout_s0_01;
    position = auVar32._0_8_;
    *(undefined4 *)((int)puVar13 - 0x14) = 0xfcf73;
    *(undefined4 **)(puVar13 + -3) = puVar23 + -2;
    *(undefined **)((int)puVar13 - 0x1c) = puVar3;
    *(int *)(puVar13 + -4) = iVar14;
    *(void **)((int)puVar13 - 0x24) = pvVar11;
    *(undefined8 **)(puVar13 + -5) = puVar20;
    iVar14 = *(int *)(iVar5 + 0x34);
    if (iVar14 != 0) {
      if (*(uint *)(iVar14 + 0xc) <= extraout_r1) {
        func_0x00e89b48();
        auVar33._0_4_ = func_0x00e89944();
        auVar33._4_12_ = extraout_var_01;
        position = auVar33._0_8_;
      }
      pUVar12 = *(UISpriteSet **)(iVar14 + extraout_r1 * 4 + 0x10);
      if (pUVar12 != (UISpriteSet *)0x0) {
        SetSpritePosition(pUVar12,index,position,method_00);
        return;
      }
    }
    uVar39 = func_0x00e899f0();
    uVar7 = (undefined4)((ulonglong)uVar39 >> 0x20);
    *(undefined4 *)(puVar13 + -6) = 0xfcfb5;
    *(undefined8 **)((int)puVar13 - 0x34) = puVar13 + -3;
    *(uint *)(puVar13 + -7) = extraout_r1;
    *(int *)((int)puVar13 - 0x3c) = index;
    *(int *)(puVar13 + -8) = iVar14;
    *(undefined4 *)((int)puVar13 - 0x44) = 1;
    *(void **)(puVar13 + -9) = method_00;
    if (cRam0141cea8 == '\0') {
      uVar8 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar8;
      cRam0141cea8 = '\x01';
    }
    if (*(int *)((int)uVar39 + 8) != 0) {
      func_0x00e97d5c(puVar13 + -10,0x15);
      uVar8 = (*(code *)**(undefined4 **)((int)puVar13 - 0x4c))
                        (*(undefined4 *)(puVar13 + -10),uVar7);
      iVar14 = func_0x000ee34c(uVar8,*(undefined4 *)PTR_DAT_0127d8b4);
      if (iVar14 != 0) {
        *(uint *)(iVar14 + 0x1c) = extraout_r2_01;
        *(uint *)(iVar14 + 0x20) = extraout_r3_00;
        *(undefined1 *)(iVar14 + 100) = 1;
        if (*(char *)(iVar14 + 0x6d) != '\0') {
          *(undefined1 *)(iVar14 + 0x6c) = 1;
        }
        return;
      }
    }
    uVar41 = func_0x00e899f0();
    uVar15 = (uint)((ulonglong)uVar41 >> 0x20);
    *(undefined4 *)((int)puVar13 - 0x54) = 0xfd03f;
    *(uint *)(puVar13 + -0xb) = (int)puVar13 - 0x34;
    *(undefined4 *)((int)puVar13 - 0x5c) = uVar7;
    *(char **)(puVar13 + -0xc) = &cRam0141cea8;
    piVar28 = (int *)((int)puVar13 - 100);
    *piVar28 = (int)uVar39;
    puVar20 = puVar13 + -0xb;
    iVar14 = *(int *)((int)uVar41 + 0x34);
    if (iVar14 == 0) {
LAB_000fd06e:
      iVar26 = 0xfd073;
      uVar39 = func_0x00e899f0();
      iVar5 = extraout_r2_02;
    }
    else {
      if (*(uint *)(iVar14 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)(iVar14 + uVar15 * 4 + 0x10);
      uVar39 = CONCAT44(extraout_r2_02,iVar5);
      if (iVar5 == 0) goto LAB_000fd06e;
      iVar5 = *piVar28;
      uVar15 = *(uint *)(puVar13 + -0xc);
      iVar14 = *(int *)((int)puVar13 - 0x5c);
      puVar20 = *(undefined8 **)(puVar13 + -0xb);
      iVar26 = *(int *)((int)puVar13 - 0x54);
      piVar28 = (int *)(puVar13 + -10);
    }
    uVar10 = (uint)((ulonglong)uVar39 >> 0x20);
    uVar9 = (uint)uVar39;
    piVar28[-1] = iVar26;
    piVar28[-2] = (int)puVar20;
    piVar28[-3] = iVar14;
    piVar28[-4] = uVar15;
    piVar28[-5] = iVar5;
    *(undefined8 *)(piVar28 + -7) = uVar42;
    pcVar17 = &cRam0141ceb0;
    if (cRam0141ceb0 == '\0') {
      uVar7 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
      cRam0141ceb0 = '\x01';
    }
    if (*(int *)(uVar9 + 8) != 0) {
      func_0x00e97d5c(piVar28 + -9,0x15);
      uVar9 = (**(code **)piVar28[-8])(piVar28[-9],0);
      pcVar17 = PTR_DAT_0127d8b4;
      iVar14 = func_0x000ee34c(uVar9,*(undefined4 *)PTR_DAT_0127d8b4);
      if (iVar14 != 0) {
        iVar14 = func_0x000ee34c(uVar9,*(undefined4 *)pcVar17);
        *(uint *)(iVar14 + 0x28) = uVar10;
        *(undefined1 *)(iVar14 + 100) = 1;
        return;
      }
    }
    uVar39 = func_0x00e899f0();
    uVar15 = (uint)((ulonglong)uVar39 >> 0x20);
    piVar28[-10] = 0xfd0ff;
    piVar28[-0xb] = (int)(piVar28 + -2);
    piVar28[-0xc] = uVar9;
    puVar24 = (uint *)(piVar28 + -0xd);
    *puVar24 = uVar10;
    piVar21 = piVar28 + -0xb;
    uVar9 = *(uint *)((int)uVar39 + 0x34);
    if (uVar9 == 0) {
LAB_000fd12a:
      uVar27 = 0xfd12f;
      uVar10 = func_0x00e899f0();
    }
    else {
      if (*(uint *)(uVar9 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar10 = *(uint *)(uVar9 + uVar15 * 4 + 0x10);
      if (uVar10 == 0) goto LAB_000fd12a;
      uVar15 = *puVar24;
      uVar9 = piVar28[-0xc];
      piVar21 = (int *)piVar28[-0xb];
      uVar27 = piVar28[-10];
      puVar24 = (uint *)(piVar28 + -9);
    }
    puVar24[-1] = uVar27;
    puVar24[-2] = (uint)piVar21;
    puVar24[-3] = uVar9;
    puVar24[-4] = uVar15;
    pcVar16 = &cRam0141ceb4;
    if (cRam0141ceb4 == '\0') {
      uVar7 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
      cRam0141ceb4 = '\x01';
    }
    if (*(int *)(uVar10 + 8) != 0) {
      func_0x00e97d5c(puVar24 + -6,0x15);
      uVar10 = (**(code **)puVar24[-5])(puVar24[-6],0);
      pcVar16 = PTR_DAT_0127d8b4;
      iVar14 = func_0x000ee34c(uVar10,*(undefined4 *)PTR_DAT_0127d8b4);
      if (iVar14 != 0) {
        func_0x000ee34c(uVar10,*(undefined4 *)pcVar16);
        return;
      }
    }
    uVar39 = func_0x00e899f0();
    uVar15 = (uint)((ulonglong)uVar39 >> 0x20);
    puVar24[-7] = 0xfd1a1;
    puVar24[-8] = (uint)(puVar24 + -2);
    puVar24[-9] = (uint)pcVar16;
    puVar25 = puVar24 + -10;
    *puVar25 = uVar10;
    puVar22 = puVar24 + -8;
    uVar9 = *(uint *)((int)uVar39 + 0x34);
    if (uVar9 == 0) {
LAB_000fd1ca:
      uVar10 = 0xfd1cf;
      iVar14 = func_0x00e899f0();
    }
    else {
      if (*(uint *)(uVar9 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar14 = *(int *)(uVar9 + uVar15 * 4 + 0x10);
      if (iVar14 == 0) goto LAB_000fd1ca;
      uVar15 = *puVar25;
      uVar9 = puVar24[-9];
      puVar22 = (uint *)puVar24[-8];
      uVar10 = puVar24[-7];
      puVar25 = puVar24 + -6;
    }
    puVar25[-1] = uVar10;
    puVar25[-2] = (uint)puVar22;
    if (*(int *)(iVar14 + 8) != 0) {
      func_0x00e97d5c(puVar25 + -4,0x1f);
      (**(code **)puVar25[-3])(puVar25[-4]);
      return;
    }
    uVar39 = func_0x00e899f0();
    puVar25[-5] = 0xfd1f3;
    puVar25[-6] = (uint)(puVar25 + -2);
    puVar25[-7] = (uint)pcVar17;
    puVar25[-8] = uVar9;
    puVar25[-9] = uVar15;
    uVar15 = *(uint *)((int)((ulonglong)uVar39 >> 0x20) + 0x34);
    if (uVar15 != 0) {
      if (*(undefined8 **)(uVar15 + 0xc) <= extraout_r2_03) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar11 = *(void **)(uVar15 + (int)extraout_r2_03 * 4 + 0x10);
      if (pvVar11 != (void *)0x0) {
        GetCenter((UISpriteSet *)uVar39,pvVar11);
        return;
      }
    }
    uVar41 = func_0x00e899f0();
    pcVar17 = (char *)((ulonglong)uVar41 >> 0x20);
    puVar18 = (undefined4 *)uVar41;
    puVar25[-10] = 0xfd223;
    puVar25[-0xb] = (uint)(puVar25 + -6);
    puVar25[-0xc] = uVar15;
    puVar25[-0xd] = (uint)extraout_r2_03;
    puVar25[-0xe] = (uint)(UISpriteSet *)uVar39;
    puVar25[-0xf] = (uint)method;
    puVar25[-0x10] = extraout_r2_01;
    puVar25[-0x11] = extraout_r3_00;
    puVar13 = (undefined8 *)((uint)(puVar25 + -0x1b) & 0xfffffff0);
    *puVar13 = uVar42;
    puVar13[1] = uVar40;
    puVar13[2] = uVar37;
    puVar13[3] = unaff_d11;
    puVar13[4] = uVar38;
    if (cRam0141ce9c == '\0') {
      uVar7 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
      uVar7 = func_0x00e8e7f8(0x9a);
      *(undefined4 *)PTR_DAT_0127cc74 = uVar7;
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
    puVar20 = extraout_r2_03;
    uVar15 = extraout_r3_00;
    if (*(int *)(pcVar17 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar13 + -1,0x17);
    iVar14 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1));
    if (iVar14 < 1) {
      UnityEngine.Vector2::get_zero(puVar18,(void *)0x0);
      return;
    }
    puVar20 = extraout_r2_03;
    if (*(int *)(pcVar17 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar13 + -1,0x15);
    pcVar16 = (char *)(*(code *)**(undefined4 **)((int)puVar13 - 4))
                                (*(undefined4 *)(puVar13 + -1),0);
    puVar20 = (undefined8 *)PTR_DAT_0127d8b4;
    iVar14 = func_0x000ee34c(pcVar16,*(undefined4 *)PTR_DAT_0127d8b4);
    if ((iVar14 == 0) ||
       (iVar14 = func_0x000ee34c(pcVar16,*(undefined4 *)puVar20), *(int *)(pcVar17 + 8) == 0))
    goto LAB_000fd538;
    uVar42 = CONCAT44(uVar4,*(undefined4 *)(iVar14 + 0x14));
    uVar4 = *(undefined4 *)(iVar14 + 0x18);
    func_0x00e97d5c(puVar13 + -1,0x15);
    uVar15 = 0;
    pcVar16 = (char *)(*(code *)**(undefined4 **)((int)puVar13 - 4))
                                (*(undefined4 *)(puVar13 + -1),0);
    iVar14 = func_0x000ee34c(pcVar16,*(undefined4 *)puVar20);
    if (iVar14 == 0) goto LAB_000fd538;
    uVar7 = *(undefined4 *)puVar20;
    *(undefined8 **)((int)puVar13 - 0x3c) = puVar20;
    iVar14 = func_0x000ee34c(pcVar16,uVar7);
    auVar34._0_4_ = *(undefined4 *)(iVar14 + 0x1c);
    auVar34._4_12_ = extraout_var_02;
    auVar35._12_4_ = extraout_var_02._8_4_;
    auVar35._0_8_ = auVar34._0_8_;
    auVar35._8_4_ = *(undefined4 *)(iVar14 + 0x20);
    *(undefined4 *)((int)puVar13 - 0x6c) = 0;
    uVar38 = FloatVectorMult(uVar42,0x3f0000003f000000,2,0x20);
    *(undefined4 *)(puVar13 + -0xe) = uVar4;
    uVar40 = FloatVectorMult(CONCAT44(uVar6,uVar4),0x3f0000003f000000,2,0x20);
    __this_00._0_8_ = FloatVectorSub(auVar35._0_8_,uVar38,2,0x20);
    __this_00._8_8_ = FloatVectorSub(auVar35._8_8_,uVar40,2,0x20);
    UnityEngine.Rect::_ctor(__this_00,left,top,width,height,puVar13 + -3);
    if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
      *(undefined4 *)(puVar13 + -5) = 0;
    }
    else {
      _memset(puVar13 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
    }
    iVar14 = *(int *)(pcVar17 + 8);
    *(undefined4 **)(puVar13 + -8) = puVar18;
    if (iVar14 == 0) goto LAB_000fd4c8;
    puVar2 = puVar13 + -1;
    uVar15 = 1;
    goto LAB_000fd3b6;
  }
  func_0x00e97d5c(puVar20,0x15);
  uVar7 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),iVar14);
  iVar5 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
  if (iVar5 == 0) goto LAB_000fcf6e;
  auVar30._0_4_ = *(undefined4 *)(iVar5 + 0x1c);
  auVar30._4_12_ = extraout_var;
  iVar14 = iVar14 + 1;
  auVar31._12_4_ = extraout_var._8_4_;
  auVar31._0_8_ = auVar30._0_8_;
  auVar31._8_4_ = *(undefined4 *)(iVar5 + 0x20);
  uVar39 = FloatVectorSub(auVar31._0_8_,uVar42,2,0x20);
  uVar41 = FloatVectorSub(auVar31._8_8_,uVar40,2,0x20);
  uVar39 = FloatVectorAdd(uVar38,uVar39,2);
  uVar41 = FloatVectorAdd(uVar37,uVar41,2);
  *(int *)(iVar5 + 0x1c) = (int)uVar39;
  *(int *)(iVar5 + 0x20) = (int)uVar41;
  *(undefined1 *)(iVar5 + 100) = 1;
  if (*(char *)(iVar5 + 0x6d) != '\0') {
    *(undefined1 *)(iVar5 + 0x6c) = 1;
  }
  if (*(int *)((int)pvVar11 + 8) == 0) {
LAB_000fcf50:
    func_0x00e899f0();
    return;
  }
  goto LAB_000fcee2;
  while( true ) {
    pcVar16 = pcVar17;
    puVar20 = puVar2;
    if (*(int *)(pcVar17 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar2,0x15);
    uVar4 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),uVar15);
    puVar18 = *(undefined4 **)((int)puVar13 - 0x3c);
    iVar14 = func_0x000ee34c(uVar4,*puVar18);
    if ((iVar14 == 0) || (iVar14 = func_0x000ee34c(uVar4,*puVar18), *(int *)(pcVar17 + 8) == 0))
    goto LAB_000fd538;
    uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),*(undefined4 *)(iVar14 + 0x14));
    uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),*(undefined4 *)(iVar14 + 0x18));
    func_0x00e97d5c(puVar2,0x15);
    puVar20 = (undefined8 *)
              (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),uVar15);
    iVar14 = func_0x000ee34c(puVar20,*puVar18);
    if (iVar14 == 0) goto LAB_000fd538;
    iVar14 = func_0x000ee34c(puVar20,*puVar18);
    uVar40 = FloatVectorMult(uVar37,0x3f0000003f000000,2,0x20);
    auVar36._0_4_ = *(undefined4 *)(iVar14 + 0x1c);
    auVar36._4_12_ = extraout_var_04;
    puVar20 = puVar13 + -5;
    unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar14 + 0x20));
    __this_02._8_8_ = extraout_var_04._4_8_;
    __this_02._0_8_ = FloatVectorSub(auVar36._0_8_,uVar40,2,0x20);
    UnityEngine.Rect::set_x(__this_02,value,puVar20);
    uVar40 = FloatVectorMult(uVar42,0x3f0000003f000000,2,0x20);
    __this_03._8_8_ = __this_02._8_8_;
    __this_03._0_8_ = FloatVectorSub(unaff_d11,uVar40,2,0x20);
    UnityEngine.Rect::set_y(__this_03,value_00,puVar20);
    UnityEngine.Rect::set_width(__this_03,value_01,puVar20);
    UnityEngine.Rect::set_height(__this_03,value_02,puVar20);
    uVar4 = *(undefined4 *)(puVar13 + -4);
    pvVar11 = *(void **)((int)puVar13 - 0xc);
    uVar6 = *(undefined4 *)(puVar13 + -5);
    puVar18 = *(undefined4 **)((int)puVar13 - 0x24);
    uVar7 = *(undefined4 *)((int)puVar13 - 0x1c);
    *(undefined4 *)(puVar13 + -0xe) = *(undefined4 *)(puVar13 + -2);
    *(void **)((int)puVar13 - 0x6c) = pvVar11;
    *(undefined4 *)(puVar13 + -0xd) = uVar6;
    *(undefined4 **)((int)puVar13 - 100) = puVar18;
    *(undefined4 *)(puVar13 + -0xc) = uVar4;
    *(undefined4 *)((int)puVar13 - 0x5c) = uVar7;
    rct2.m_YMin = (float)extraout_s5;
    rct2.m_XMin = (float)extraout_s4;
    rct2.m_Width = (float)extraout_s6;
    rct2.m_Height = extraout_s7;
    UnionRect((UISpriteSet *)(puVar13 + -7),__this_03,rct2,pvVar11);
    uVar15 = uVar15 + 1;
    puVar13[-3] = puVar13[-7];
    puVar13[-2] = puVar13[-6];
    if (*(int *)(pcVar17 + 8) == 0) break;
LAB_000fd3b6:
    func_0x00e97d5c(puVar2,0x17);
    iVar14 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1));
    __this_01.m_YMin = (float)extraout_var_03._0_4_;
    __this_01.m_Width = (float)extraout_var_03._4_4_;
    __this_01.m_Height = (float)extraout_var_03._8_4_;
    __this_01.m_XMin = extraout_s0_02;
    if (iVar14 <= (int)uVar15) goto LAB_000fd4cc;
  }
LAB_000fd4c8:
  __this_01.m_XMin = (float)func_0x00e899f0();
  __this_01.m_YMin = (float)extraout_var_05._0_4_;
  __this_01.m_Width = (float)extraout_var_05._4_4_;
  __this_01.m_Height = (float)extraout_var_05._8_4_;
LAB_000fd4cc:
  puVar20 = puVar13 + -3;
  __this_04.m_XMin = UnityEngine.Rect::get_x(__this_01,puVar20);
  __this_04.m_YMin = (float)extraout_var_06._0_4_;
  __this_04.m_Width = (float)extraout_var_06._4_4_;
  __this_04.m_Height = (float)extraout_var_06._8_4_;
  __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,puVar20);
  __this_05.m_YMin = (float)extraout_var_07._0_4_;
  __this_05.m_Width = (float)extraout_var_07._4_4_;
  __this_05.m_Height = (float)extraout_var_07._8_4_;
  uVar42 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
  __this_06.m_XMin = UnityEngine.Rect::get_y(__this_05,puVar20);
  __this_06.m_YMin = (float)extraout_var_08._0_4_;
  __this_06.m_Width = (float)extraout_var_08._4_4_;
  __this_06.m_Height = (float)extraout_var_08._8_4_;
  UnityEngine.Rect::get_height(__this_06,puVar20);
  puVar18 = *(undefined4 **)(puVar13 + -8);
  uVar40 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20);
  uVar42 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar42,2);
  uVar40 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar40,2);
  *puVar18 = (int)uVar42;
  puVar18[1] = (int)uVar40;
  return;
LAB_000fd538:
  uVar42 = func_0x00e899f0();
  pvVar11 = (void *)((ulonglong)uVar42 >> 0x20);
  iVar14 = (int)uVar42;
  *(undefined4 *)((int)puVar13 - 0x74) = 0xfd53d;
  *(uint **)(puVar13 + -0xf) = puVar25 + -0xb;
  *(undefined4 **)((int)puVar13 - 0x7c) = puVar18;
  *(undefined8 **)(puVar13 + -0x10) = puVar20;
  *(char **)((int)puVar13 - 0x84) = pcVar16;
  *(uint *)(puVar13 + -0x11) = uVar15;
  iVar5 = *(int *)(iVar14 + 0x34);
  if (iVar5 != 0) {
    iVar26 = 4;
    do {
      uVar15 = iVar26 - 4;
      if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar15) {
        return;
      }
      if (*(uint *)(iVar5 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar11 = extraout_r1_00;
      }
      if (*(int *)(iVar5 + iVar26 * 4) != 0) {
        iVar5 = *(int *)(iVar14 + 0x34);
        if (iVar5 == 0) break;
        if (*(uint *)(iVar5 + 0xc) <= uVar15) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar11 = extraout_r1_01;
        }
        pUVar12 = *(UISpriteSet **)(iVar5 + iVar26 * 4);
        if (pUVar12 == (UISpriteSet *)0x0) break;
        Destory(pUVar12,pvVar11);
        pvVar11 = extraout_r1_02;
      }
      iVar5 = *(int *)(iVar14 + 0x34);
      iVar26 = iVar26 + 1;
    } while (iVar5 != 0);
    func_0x00e899f0();
  }
  return;
}
