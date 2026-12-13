// UIControlVisible - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIControlVisible__SetSpritePosition (UIControlVisible_o* __this, int32_t index, UnityEngine_Vector2_o position, const MethodInfo* method);
// RVA 0xf8e1c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetSpritePosition
               (UIControlVisible *__this,int index,UnityEngine_Vector2 position,void *method)

{
  undefined8 *puVar1;
  UnityEngine_Rect rct2;
  undefined *puVar2;
  void *method_00;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  UISpriteSet *pUVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *pvVar10;
  uint extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  undefined4 extraout_r2;
  int index_00;
  uint extraout_r2_00;
  int extraout_r2_01;
  undefined8 *extraout_r2_02;
  undefined4 in_r3;
  void *method_01;
  uint extraout_r3;
  void *unaff_r4;
  void *pvVar11;
  undefined8 *puVar12;
  void *unaff_r5;
  int iVar13;
  uint uVar14;
  char *pcVar15;
  int unaff_r6;
  char *pcVar16;
  undefined4 *puVar17;
  undefined1 *unaff_r7;
  undefined1 *puVar18;
  undefined8 *puVar19;
  int *piVar20;
  uint *puVar21;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  uint unaff_r11;
  uint *puVar22;
  uint *puVar23;
  undefined4 unaff_lr;
  int iVar24;
  uint uVar25;
  int *piVar26;
  undefined4 extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  UnityEngine_Vector2 position_00;
  undefined1 extraout_var_00 [12];
  undefined1 auVar29 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  UnityEngine_Rect __this_00;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_04 [12];
  undefined1 auVar33 [16];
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
  undefined4 uVar34;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar35;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined1 auStack_98 [128];
  
  puVar18 = auStack_98 + 0x90;
  pvVar11 = __this->m_SpriteSet;
  if (pvVar11 != (void *)0x0) {
    if (*(uint *)((int)pvVar11 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    method_00 = *(void **)((int)pvVar11 + index * 4 + 0x10);
    if (method_00 != (void *)0x0) {
      pvVar10 = method;
      uVar34 = in_r3;
      pvVar11 = unaff_r4;
      method = unaff_r5;
      index = unaff_r6;
      puVar18 = unaff_r7;
      in_r3 = unaff_r8;
      goto code_r0x000fce5c;
    }
  }
  register0x00000054 = (BADSPACEBASE *)(auStack_98 + 0x80);
  unaff_lr = 0xfce5d;
  uVar36 = func_0x00e899f0();
  pvVar10 = (void *)((ulonglong)uVar36 >> 0x20);
  method_00 = (void *)uVar36;
  uVar34 = extraout_r2;
code_r0x000fce5c:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = puVar18;
  *(int *)((int)register0x00000054 + -0xc) = index;
  *(void **)((int)register0x00000054 + -0x10) = method;
  *(void **)((int)register0x00000054 + -0x14) = pvVar11;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = in_r3;
  *(undefined8 *)((int)register0x00000054 + -0x24) = unaff_d12;
  puVar12 = (undefined8 *)((uint)((int)register0x00000054 + -0x3c) & 0xfffffff0);
  *puVar12 = unaff_d8;
  puVar12[1] = unaff_d9;
  puVar12[2] = unaff_d10;
  if (cRam0141cea4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141cea4 = '\x01';
  }
  UISpriteSet::GetCenter((UISpriteSet *)(puVar12 + -2),method_00);
  puVar2 = PTR_DAT_0127d8b4;
  if (*(int *)((int)method_00 + 8) != 0) {
    uVar3 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    uVar36 = CONCAT44(uVar3,*(undefined4 *)(puVar12 + -2));
    uVar35 = CONCAT44(uVar34,uVar34);
    uVar34 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
    uVar38 = CONCAT44(uVar34,*(undefined4 *)((int)puVar12 - 0xc));
    puVar19 = puVar12 + -1;
    iVar13 = 0;
    do {
      func_0x00e97d5c(puVar19,0x17);
      iVar4 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1));
      if (iVar4 <= iVar13) {
        return;
      }
      if (*(int *)((int)method_00 + 8) == 0) {
LAB_000fcf6e:
        iVar4 = func_0x00e899f0();
        auVar29._4_12_ = extraout_var_00;
        auVar29._0_4_ = extraout_s0;
        position_00 = auVar29._0_8_;
        *(undefined4 *)((int)puVar12 - 0x14) = 0xfcf73;
        *(undefined1 **)(puVar12 + -3) = (undefined1 *)((int)register0x00000054 + -8);
        *(undefined **)((int)puVar12 - 0x1c) = puVar2;
        *(int *)(puVar12 + -4) = iVar13;
        *(void **)((int)puVar12 - 0x24) = method_00;
        *(undefined8 **)(puVar12 + -5) = puVar19;
        iVar13 = *(int *)(iVar4 + 0x34);
        if (iVar13 != 0) {
          if (*(uint *)(iVar13 + 0xc) <= extraout_r1) {
            func_0x00e89b48();
            auVar30._0_4_ = func_0x00e89944();
            auVar30._4_12_ = extraout_var_01;
            position_00 = auVar30._0_8_;
          }
          pUVar6 = *(UISpriteSet **)(iVar13 + extraout_r1 * 4 + 0x10);
          if (pUVar6 != (UISpriteSet *)0x0) {
            UISpriteSet::SetSpritePosition(pUVar6,index_00,position_00,method_01);
            return;
          }
        }
        uVar37 = func_0x00e899f0();
        uVar5 = (undefined4)((ulonglong)uVar37 >> 0x20);
        *(undefined4 *)(puVar12 + -6) = 0xfcfb5;
        *(undefined8 **)((int)puVar12 - 0x34) = puVar12 + -3;
        *(uint *)(puVar12 + -7) = extraout_r1;
        *(int *)((int)puVar12 - 0x3c) = index_00;
        *(int *)(puVar12 + -8) = iVar13;
        *(undefined4 *)((int)puVar12 - 0x44) = 1;
        *(void **)(puVar12 + -9) = method_01;
        if (cRam0141cea8 == '\0') {
          uVar7 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
          cRam0141cea8 = '\x01';
        }
        if (*(int *)((int)uVar37 + 8) != 0) {
          func_0x00e97d5c(puVar12 + -10,0x15);
          uVar7 = (*(code *)**(undefined4 **)((int)puVar12 - 0x4c))
                            (*(undefined4 *)(puVar12 + -10),uVar5);
          iVar13 = func_0x000ee34c(uVar7,*(undefined4 *)PTR_DAT_0127d8b4);
          if (iVar13 != 0) {
            *(uint *)(iVar13 + 0x1c) = extraout_r2_00;
            *(uint *)(iVar13 + 0x20) = extraout_r3;
            *(undefined1 *)(iVar13 + 100) = 1;
            if (*(char *)(iVar13 + 0x6d) != '\0') {
              *(undefined1 *)(iVar13 + 0x6c) = 1;
            }
            return;
          }
        }
        uVar39 = func_0x00e899f0();
        uVar14 = (uint)((ulonglong)uVar39 >> 0x20);
        *(undefined4 *)((int)puVar12 - 0x54) = 0xfd03f;
        *(uint *)(puVar12 + -0xb) = (int)puVar12 - 0x34;
        *(undefined4 *)((int)puVar12 - 0x5c) = uVar5;
        *(char **)(puVar12 + -0xc) = &cRam0141cea8;
        piVar26 = (int *)((int)puVar12 - 100);
        *piVar26 = (int)uVar37;
        puVar19 = puVar12 + -0xb;
        iVar13 = *(int *)((int)uVar39 + 0x34);
        if (iVar13 == 0) {
LAB_000fd06e:
          iVar24 = 0xfd073;
          uVar37 = func_0x00e899f0();
          iVar4 = extraout_r2_01;
        }
        else {
          if (*(uint *)(iVar13 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)(iVar13 + uVar14 * 4 + 0x10);
          uVar37 = CONCAT44(extraout_r2_01,iVar4);
          if (iVar4 == 0) goto LAB_000fd06e;
          iVar4 = *piVar26;
          uVar14 = *(uint *)(puVar12 + -0xc);
          iVar13 = *(int *)((int)puVar12 - 0x5c);
          puVar19 = *(undefined8 **)(puVar12 + -0xb);
          iVar24 = *(int *)((int)puVar12 - 0x54);
          piVar26 = (int *)(puVar12 + -10);
        }
        uVar9 = (uint)((ulonglong)uVar37 >> 0x20);
        uVar8 = (uint)uVar37;
        piVar26[-1] = iVar24;
        piVar26[-2] = (int)puVar19;
        piVar26[-3] = iVar13;
        piVar26[-4] = uVar14;
        piVar26[-5] = iVar4;
        *(undefined8 *)(piVar26 + -7) = uVar36;
        pcVar16 = &cRam0141ceb0;
        if (cRam0141ceb0 == '\0') {
          uVar5 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar5;
          cRam0141ceb0 = '\x01';
        }
        if (*(int *)(uVar8 + 8) != 0) {
          func_0x00e97d5c(piVar26 + -9,0x15);
          uVar8 = (**(code **)piVar26[-8])(piVar26[-9],0);
          pcVar16 = PTR_DAT_0127d8b4;
          iVar13 = func_0x000ee34c(uVar8,*(undefined4 *)PTR_DAT_0127d8b4);
          if (iVar13 != 0) {
            iVar13 = func_0x000ee34c(uVar8,*(undefined4 *)pcVar16);
            *(uint *)(iVar13 + 0x28) = uVar9;
            *(undefined1 *)(iVar13 + 100) = 1;
            return;
          }
        }
        uVar37 = func_0x00e899f0();
        uVar14 = (uint)((ulonglong)uVar37 >> 0x20);
        piVar26[-10] = 0xfd0ff;
        piVar26[-0xb] = (int)(piVar26 + -2);
        piVar26[-0xc] = uVar8;
        puVar22 = (uint *)(piVar26 + -0xd);
        *puVar22 = uVar9;
        piVar20 = piVar26 + -0xb;
        uVar8 = *(uint *)((int)uVar37 + 0x34);
        if (uVar8 == 0) {
LAB_000fd12a:
          uVar25 = 0xfd12f;
          uVar9 = func_0x00e899f0();
        }
        else {
          if (*(uint *)(uVar8 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar9 = *(uint *)(uVar8 + uVar14 * 4 + 0x10);
          if (uVar9 == 0) goto LAB_000fd12a;
          uVar14 = *puVar22;
          uVar8 = piVar26[-0xc];
          piVar20 = (int *)piVar26[-0xb];
          uVar25 = piVar26[-10];
          puVar22 = (uint *)(piVar26 + -9);
        }
        puVar22[-1] = uVar25;
        puVar22[-2] = (uint)piVar20;
        puVar22[-3] = uVar8;
        puVar22[-4] = uVar14;
        pcVar15 = &cRam0141ceb4;
        if (cRam0141ceb4 == '\0') {
          uVar5 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar5;
          cRam0141ceb4 = '\x01';
        }
        if (*(int *)(uVar9 + 8) != 0) {
          func_0x00e97d5c(puVar22 + -6,0x15);
          uVar9 = (**(code **)puVar22[-5])(puVar22[-6],0);
          pcVar15 = PTR_DAT_0127d8b4;
          iVar13 = func_0x000ee34c(uVar9,*(undefined4 *)PTR_DAT_0127d8b4);
          if (iVar13 != 0) {
            func_0x000ee34c(uVar9,*(undefined4 *)pcVar15);
            return;
          }
        }
        uVar37 = func_0x00e899f0();
        uVar14 = (uint)((ulonglong)uVar37 >> 0x20);
        puVar22[-7] = 0xfd1a1;
        puVar22[-8] = (uint)(puVar22 + -2);
        puVar22[-9] = (uint)pcVar15;
        puVar23 = puVar22 + -10;
        *puVar23 = uVar9;
        puVar21 = puVar22 + -8;
        uVar8 = *(uint *)((int)uVar37 + 0x34);
        if (uVar8 == 0) {
LAB_000fd1ca:
          uVar9 = 0xfd1cf;
          iVar13 = func_0x00e899f0();
        }
        else {
          if (*(uint *)(uVar8 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar13 = *(int *)(uVar8 + uVar14 * 4 + 0x10);
          if (iVar13 == 0) goto LAB_000fd1ca;
          uVar14 = *puVar23;
          uVar8 = puVar22[-9];
          puVar21 = (uint *)puVar22[-8];
          uVar9 = puVar22[-7];
          puVar23 = puVar22 + -6;
        }
        puVar23[-1] = uVar9;
        puVar23[-2] = (uint)puVar21;
        if (*(int *)(iVar13 + 8) != 0) {
          func_0x00e97d5c(puVar23 + -4,0x1f);
          (**(code **)puVar23[-3])(puVar23[-4]);
          return;
        }
        uVar37 = func_0x00e899f0();
        puVar23[-5] = 0xfd1f3;
        puVar23[-6] = (uint)(puVar23 + -2);
        puVar23[-7] = (uint)pcVar16;
        puVar23[-8] = uVar8;
        puVar23[-9] = uVar14;
        uVar14 = *(uint *)((int)((ulonglong)uVar37 >> 0x20) + 0x34);
        if (uVar14 != 0) {
          if (*(undefined8 **)(uVar14 + 0xc) <= extraout_r2_02) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar11 = *(void **)(uVar14 + (int)extraout_r2_02 * 4 + 0x10);
          if (pvVar11 != (void *)0x0) {
            UISpriteSet::GetCenter((UISpriteSet *)uVar37,pvVar11);
            return;
          }
        }
        uVar39 = func_0x00e899f0();
        pcVar16 = (char *)((ulonglong)uVar39 >> 0x20);
        puVar17 = (undefined4 *)uVar39;
        puVar23[-10] = 0xfd223;
        puVar23[-0xb] = (uint)(puVar23 + -6);
        puVar23[-0xc] = uVar14;
        puVar23[-0xd] = (uint)extraout_r2_02;
        puVar23[-0xe] = (uint)(UISpriteSet *)uVar37;
        puVar23[-0xf] = unaff_r11;
        puVar23[-0x10] = extraout_r2_00;
        puVar23[-0x11] = extraout_r3;
        puVar12 = (undefined8 *)((uint)(puVar23 + -0x1b) & 0xfffffff0);
        *puVar12 = uVar36;
        puVar12[1] = uVar38;
        puVar12[2] = uVar35;
        puVar12[3] = unaff_d11;
        puVar12[4] = CONCAT44(pvVar10,pvVar10);
        if (cRam0141ce9c == '\0') {
          uVar5 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar5;
          uVar5 = func_0x00e8e7f8(0x9a);
          *(undefined4 *)PTR_DAT_0127cc74 = uVar5;
          cRam0141ce9c = '\x01';
        }
        *(undefined4 *)(puVar12 + -3) = 0;
        *(undefined4 *)((int)puVar12 - 0x14) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(puVar12 + -2) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)((int)puVar12 - 0xc) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *(undefined4 *)(puVar12 + -5) = 0;
        *(undefined4 *)((int)puVar12 - 0x24) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(puVar12 + -4) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)((int)puVar12 - 0x1c) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pcVar15 = &cRam0141ce9c;
        puVar19 = extraout_r2_02;
        uVar14 = extraout_r3;
        if (*(int *)(pcVar16 + 8) == 0) goto LAB_000fd538;
        func_0x00e97d5c(puVar12 + -1,0x17);
        iVar13 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1));
        if (iVar13 < 1) {
          UnityEngine.Vector2::get_zero(puVar17,(void *)0x0);
          return;
        }
        puVar19 = extraout_r2_02;
        if (*(int *)(pcVar16 + 8) == 0) goto LAB_000fd538;
        func_0x00e97d5c(puVar12 + -1,0x15);
        pcVar15 = (char *)(*(code *)**(undefined4 **)((int)puVar12 - 4))
                                    (*(undefined4 *)(puVar12 + -1),0);
        puVar19 = (undefined8 *)PTR_DAT_0127d8b4;
        iVar13 = func_0x000ee34c(pcVar15,*(undefined4 *)PTR_DAT_0127d8b4);
        if ((iVar13 == 0) ||
           (iVar13 = func_0x000ee34c(pcVar15,*(undefined4 *)puVar19), *(int *)(pcVar16 + 8) == 0))
        goto LAB_000fd538;
        uVar36 = CONCAT44(uVar34,*(undefined4 *)(iVar13 + 0x14));
        uVar34 = *(undefined4 *)(iVar13 + 0x18);
        func_0x00e97d5c(puVar12 + -1,0x15);
        uVar14 = 0;
        pcVar15 = (char *)(*(code *)**(undefined4 **)((int)puVar12 - 4))
                                    (*(undefined4 *)(puVar12 + -1),0);
        iVar13 = func_0x000ee34c(pcVar15,*(undefined4 *)puVar19);
        if (iVar13 == 0) goto LAB_000fd538;
        uVar5 = *(undefined4 *)puVar19;
        *(undefined8 **)((int)puVar12 - 0x3c) = puVar19;
        iVar13 = func_0x000ee34c(pcVar15,uVar5);
        auVar31._0_4_ = *(undefined4 *)(iVar13 + 0x1c);
        auVar31._4_12_ = extraout_var_02;
        auVar32._12_4_ = extraout_var_02._8_4_;
        auVar32._0_8_ = auVar31._0_8_;
        auVar32._8_4_ = *(undefined4 *)(iVar13 + 0x20);
        *(undefined4 *)((int)puVar12 - 0x6c) = 0;
        uVar37 = FloatVectorMult(uVar36,0x3f0000003f000000,2,0x20);
        *(undefined4 *)(puVar12 + -0xe) = uVar34;
        uVar38 = FloatVectorMult(CONCAT44(uVar3,uVar34),0x3f0000003f000000,2,0x20);
        __this_00._0_8_ = FloatVectorSub(auVar32._0_8_,uVar37,2,0x20);
        __this_00._8_8_ = FloatVectorSub(auVar32._8_8_,uVar38,2,0x20);
        UnityEngine.Rect::_ctor(__this_00,left,top,width,height,puVar12 + -3);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
          *(undefined4 *)(puVar12 + -5) = 0;
        }
        else {
          _memset(puVar12 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
        }
        iVar13 = *(int *)(pcVar16 + 8);
        *(undefined4 **)(puVar12 + -8) = puVar17;
        if (iVar13 == 0) goto LAB_000fd4c8;
        puVar1 = puVar12 + -1;
        uVar14 = 1;
        goto LAB_000fd3b6;
      }
      func_0x00e97d5c(puVar19,0x15);
      uVar5 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1),iVar13);
      iVar4 = func_0x000ee34c(uVar5,*(undefined4 *)puVar2);
      if (iVar4 == 0) goto LAB_000fcf6e;
      auVar27._0_4_ = *(undefined4 *)(iVar4 + 0x1c);
      auVar27._4_12_ = extraout_var;
      iVar13 = iVar13 + 1;
      auVar28._12_4_ = extraout_var._8_4_;
      auVar28._0_8_ = auVar27._0_8_;
      auVar28._8_4_ = *(undefined4 *)(iVar4 + 0x20);
      uVar37 = FloatVectorSub(auVar28._0_8_,uVar36,2,0x20);
      uVar39 = FloatVectorSub(auVar28._8_8_,uVar38,2,0x20);
      uVar37 = FloatVectorAdd(CONCAT44(pvVar10,pvVar10),uVar37,2);
      uVar39 = FloatVectorAdd(uVar35,uVar39,2);
      *(int *)(iVar4 + 0x1c) = (int)uVar37;
      *(int *)(iVar4 + 0x20) = (int)uVar39;
      *(undefined1 *)(iVar4 + 100) = 1;
      if (*(char *)(iVar4 + 0x6d) != '\0') {
        *(undefined1 *)(iVar4 + 0x6c) = 1;
      }
    } while (*(int *)((int)method_00 + 8) != 0);
  }
  func_0x00e899f0();
  return;
  while( true ) {
    pcVar15 = pcVar16;
    puVar19 = puVar1;
    if (*(int *)(pcVar16 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar1,0x15);
    uVar34 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1),uVar14);
    puVar17 = *(undefined4 **)((int)puVar12 - 0x3c);
    iVar13 = func_0x000ee34c(uVar34,*puVar17);
    if ((iVar13 == 0) || (iVar13 = func_0x000ee34c(uVar34,*puVar17), *(int *)(pcVar16 + 8) == 0))
    goto LAB_000fd538;
    uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),*(undefined4 *)(iVar13 + 0x14));
    uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),*(undefined4 *)(iVar13 + 0x18));
    func_0x00e97d5c(puVar1,0x15);
    puVar19 = (undefined8 *)
              (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1),uVar14);
    iVar13 = func_0x000ee34c(puVar19,*puVar17);
    if (iVar13 == 0) goto LAB_000fd538;
    iVar13 = func_0x000ee34c(puVar19,*puVar17);
    uVar38 = FloatVectorMult(uVar35,0x3f0000003f000000,2,0x20);
    auVar33._0_4_ = *(undefined4 *)(iVar13 + 0x1c);
    auVar33._4_12_ = extraout_var_04;
    puVar19 = puVar12 + -5;
    unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar13 + 0x20));
    __this_02._8_8_ = extraout_var_04._4_8_;
    __this_02._0_8_ = FloatVectorSub(auVar33._0_8_,uVar38,2,0x20);
    UnityEngine.Rect::set_x(__this_02,value,puVar19);
    uVar38 = FloatVectorMult(uVar36,0x3f0000003f000000,2,0x20);
    __this_03._8_8_ = __this_02._8_8_;
    __this_03._0_8_ = FloatVectorSub(unaff_d11,uVar38,2,0x20);
    UnityEngine.Rect::set_y(__this_03,value_00,puVar19);
    UnityEngine.Rect::set_width(__this_03,value_01,puVar19);
    UnityEngine.Rect::set_height(__this_03,value_02,puVar19);
    uVar34 = *(undefined4 *)(puVar12 + -4);
    pvVar11 = *(void **)((int)puVar12 - 0xc);
    uVar3 = *(undefined4 *)(puVar12 + -5);
    puVar17 = *(undefined4 **)((int)puVar12 - 0x24);
    uVar5 = *(undefined4 *)((int)puVar12 - 0x1c);
    *(undefined4 *)(puVar12 + -0xe) = *(undefined4 *)(puVar12 + -2);
    *(void **)((int)puVar12 - 0x6c) = pvVar11;
    *(undefined4 *)(puVar12 + -0xd) = uVar3;
    *(undefined4 **)((int)puVar12 - 100) = puVar17;
    *(undefined4 *)(puVar12 + -0xc) = uVar34;
    *(undefined4 *)((int)puVar12 - 0x5c) = uVar5;
    rct2.m_YMin = (float)extraout_s5;
    rct2.m_XMin = (float)extraout_s4;
    rct2.m_Width = (float)extraout_s6;
    rct2.m_Height = extraout_s7;
    UISpriteSet::UnionRect((UISpriteSet *)(puVar12 + -7),__this_03,rct2,pvVar11);
    uVar14 = uVar14 + 1;
    puVar12[-3] = puVar12[-7];
    puVar12[-2] = puVar12[-6];
    if (*(int *)(pcVar16 + 8) == 0) break;
LAB_000fd3b6:
    func_0x00e97d5c(puVar1,0x17);
    iVar13 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1));
    __this_01.m_YMin = (float)extraout_var_03._0_4_;
    __this_01.m_Width = (float)extraout_var_03._4_4_;
    __this_01.m_Height = (float)extraout_var_03._8_4_;
    __this_01.m_XMin = extraout_s0_00;
    if (iVar13 <= (int)uVar14) goto LAB_000fd4cc;
  }
LAB_000fd4c8:
  __this_01.m_XMin = (float)func_0x00e899f0();
  __this_01.m_YMin = (float)extraout_var_05._0_4_;
  __this_01.m_Width = (float)extraout_var_05._4_4_;
  __this_01.m_Height = (float)extraout_var_05._8_4_;
LAB_000fd4cc:
  puVar19 = puVar12 + -3;
  __this_04.m_XMin = UnityEngine.Rect::get_x(__this_01,puVar19);
  __this_04.m_YMin = (float)extraout_var_06._0_4_;
  __this_04.m_Width = (float)extraout_var_06._4_4_;
  __this_04.m_Height = (float)extraout_var_06._8_4_;
  __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,puVar19);
  __this_05.m_YMin = (float)extraout_var_07._0_4_;
  __this_05.m_Width = (float)extraout_var_07._4_4_;
  __this_05.m_Height = (float)extraout_var_07._8_4_;
  uVar36 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
  __this_06.m_XMin = UnityEngine.Rect::get_y(__this_05,puVar19);
  __this_06.m_YMin = (float)extraout_var_08._0_4_;
  __this_06.m_Width = (float)extraout_var_08._4_4_;
  __this_06.m_Height = (float)extraout_var_08._8_4_;
  UnityEngine.Rect::get_height(__this_06,puVar19);
  puVar17 = *(undefined4 **)(puVar12 + -8);
  uVar38 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20);
  uVar36 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar36,2);
  uVar38 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar38,2);
  *puVar17 = (int)uVar36;
  puVar17[1] = (int)uVar38;
  return;
LAB_000fd538:
  uVar36 = func_0x00e899f0();
  pvVar11 = (void *)((ulonglong)uVar36 >> 0x20);
  iVar13 = (int)uVar36;
  *(undefined4 *)((int)puVar12 - 0x74) = 0xfd53d;
  *(uint **)(puVar12 + -0xf) = puVar23 + -0xb;
  *(undefined4 **)((int)puVar12 - 0x7c) = puVar17;
  *(undefined8 **)(puVar12 + -0x10) = puVar19;
  *(char **)((int)puVar12 - 0x84) = pcVar15;
  *(uint *)(puVar12 + -0x11) = uVar14;
  iVar4 = *(int *)(iVar13 + 0x34);
  if (iVar4 != 0) {
    iVar24 = 4;
    do {
      uVar14 = iVar24 - 4;
      if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar14) {
        return;
      }
      if (*(uint *)(iVar4 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar11 = extraout_r1_00;
      }
      if (*(int *)(iVar4 + iVar24 * 4) != 0) {
        iVar4 = *(int *)(iVar13 + 0x34);
        if (iVar4 == 0) break;
        if (*(uint *)(iVar4 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar11 = extraout_r1_01;
        }
        pUVar6 = *(UISpriteSet **)(iVar4 + iVar24 * 4);
        if (pUVar6 == (UISpriteSet *)0x0) break;
        UISpriteSet::Destory(pUVar6,pvVar11);
        pvVar11 = extraout_r1_02;
      }
      iVar4 = *(int *)(iVar13 + 0x34);
      iVar24 = iVar24 + 1;
    } while (iVar4 != 0);
    func_0x00e899f0();
  }
  return;
}
