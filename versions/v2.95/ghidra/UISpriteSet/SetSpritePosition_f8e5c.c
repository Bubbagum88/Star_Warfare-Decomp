// UISpriteSet - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISpriteSet__SetSpritePosition (UISpriteSet_o* __this, UnityEngine_Vector2_o position, const MethodInfo* method);
// RVA 0xf8e5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetSpritePosition(UISpriteSet *__this,UnityEngine_Vector2 position,void *method)

{
  undefined8 *puVar1;
  UnityEngine_Rect rct2;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  UISpriteSet *pUVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined8 *puVar10;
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
  int index;
  uint extraout_r2;
  undefined4 extraout_r2_00;
  undefined8 *extraout_r2_01;
  void *method_00;
  uint extraout_r3;
  uint uVar12;
  undefined8 *puVar13;
  int iVar14;
  uint uVar15;
  undefined *puVar16;
  undefined *puVar17;
  undefined4 *puVar18;
  undefined4 ****ppppuVar19;
  uint *puVar20;
  uint *puVar21;
  System_Collections_ArrayList **ppSVar22;
  uint unaff_r11;
  uint *puVar23;
  uint uVar24;
  undefined4 extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  UnityEngine_Vector2 position_00;
  undefined1 extraout_var_00 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  UnityEngine_Rect __this_00;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_04 [12];
  undefined1 auVar31 [16];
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
  undefined4 uVar32;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar33;
  undefined8 unaff_d11;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  uint uStack_a4;
  uint uStack_a0;
  undefined4 uStack_9c;
  undefined4 ****ppppuStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  undefined4 uStack_84;
  int iStack_80;
  uint uStack_78;
  undefined4 ***pppuStack_74;
  undefined4 uStack_70;
  System_Collections_ArrayList **ppSStack_68;
  UISpriteSet *pUStack_64;
  int iStack_60;
  undefined *puStack_5c;
  undefined4 **ppuStack_58;
  undefined4 uStack_54;
  UISpriteSet UStack_50;
  undefined4 *puStack_44;
  
  piVar2 = (int *)((int)register0x00000054 + -8);
  if (cRam0141cea4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141cea4 = '\x01';
  }
  GetCenter(&UStack_50,__this);
  puVar17 = PTR_DAT_0127d8b4;
  if (__this->m_Sprite != (System_Collections_ArrayList *)0x0) {
    uVar3 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    uVar34 = CONCAT44(uVar3,UStack_50.klass);
    uVar33 = CONCAT44(in_r2,in_r2);
    uVar32 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
    uVar36 = CONCAT44(uVar32,UStack_50.monitor);
    ppSVar22 = &UStack_50.m_Sprite;
    iVar14 = 0;
    do {
      func_0x00e97d5c(ppSVar22,0x17);
      iVar4 = (*(code *)*puStack_44)(UStack_50.m_Sprite);
      if (iVar4 <= iVar14) {
        return;
      }
      if (__this->m_Sprite == (System_Collections_ArrayList *)0x0) {
LAB_000fcf6e:
        iVar4 = func_0x00e899f0();
        auVar27._4_12_ = extraout_var_00;
        auVar27._0_4_ = extraout_s0;
        position_00 = auVar27._0_8_;
        uStack_54 = 0xfcf73;
        puStack_5c = puVar17;
        iVar4 = *(int *)(iVar4 + 0x34);
        ppSStack_68 = ppSVar22;
        pUStack_64 = __this;
        iStack_60 = iVar14;
        ppuStack_58 = (undefined4 **)piVar2;
        if (iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) <= extraout_r1) {
            func_0x00e89b48();
            auVar28._0_4_ = func_0x00e89944();
            auVar28._4_12_ = extraout_var_01;
            position_00 = auVar28._0_8_;
          }
          pUVar6 = *(UISpriteSet **)(iVar4 + extraout_r1 * 4 + 0x10);
          if (pUVar6 != (UISpriteSet *)0x0) {
            SetSpritePosition(pUVar6,index,position_00,method_00);
            return;
          }
        }
        uVar35 = func_0x00e899f0();
        uVar5 = (undefined4)((ulonglong)uVar35 >> 0x20);
        uStack_70 = 0xfcfb5;
        uStack_84 = 1;
        iStack_80 = iVar4;
        uStack_78 = extraout_r1;
        pppuStack_74 = &ppuStack_58;
        if (cRam0141cea8 == '\0') {
          uVar7 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
          cRam0141cea8 = '\x01';
        }
        if (*(int *)((uint)uVar35 + 8) != 0) {
          func_0x00e97d5c(&uStack_90,0x15);
          uVar7 = (*(code *)*puStack_8c)(uStack_90,uVar5);
          iVar14 = func_0x000ee34c(uVar7,*(undefined4 *)PTR_DAT_0127d8b4);
          if (iVar14 != 0) {
            *(uint *)(iVar14 + 0x1c) = extraout_r2;
            *(uint *)(iVar14 + 0x20) = extraout_r3;
            *(undefined1 *)(iVar14 + 100) = 1;
            if (*(char *)(iVar14 + 0x6d) != '\0') {
              *(undefined1 *)(iVar14 + 0x6c) = 1;
            }
            return;
          }
        }
        uVar37 = func_0x00e899f0();
        uVar12 = (uint)((ulonglong)uVar37 >> 0x20);
        uStack_94 = 0xfd03f;
        uStack_a0 = 0x141cea8;
        puVar21 = &uStack_a4;
        ppppuVar19 = &ppppuStack_98;
        iVar14 = *(int *)((int)uVar37 + 0x34);
        uVar37 = CONCAT44(iVar14,extraout_r2_00);
        ppppuStack_98 = &pppuStack_74;
        if (iVar14 == 0) {
LAB_000fd06e:
          uStack_9c = (undefined4)((ulonglong)uVar35 >> 0x20);
          uStack_a4 = (uint)uVar35;
          uVar15 = 0xfd073;
          uVar38 = func_0x00e899f0();
          uVar35 = CONCAT44(uStack_9c,uStack_a4);
        }
        else {
          if (*(uint *)(iVar14 + 0xc) <= uVar12) {
            uStack_a4 = (uint)uVar35;
            uStack_9c = uVar5;
            func_0x00e89b48();
            func_0x00e89944();
            uVar35 = CONCAT44(uStack_9c,uStack_a4);
          }
          iVar14 = *(int *)(iVar14 + uVar12 * 4 + 0x10);
          uVar38 = CONCAT44(extraout_r2_00,iVar14);
          if (iVar14 == 0) goto LAB_000fd06e;
          puVar21 = &uStack_90;
          uVar12 = uStack_a0;
          ppppuVar19 = ppppuStack_98;
          uVar15 = uStack_94;
          uVar37 = uVar35;
        }
        uStack_9c = (undefined4)((ulonglong)uVar35 >> 0x20);
        uStack_a4 = (uint)uVar35;
        uVar24 = (uint)((ulonglong)uVar38 >> 0x20);
        uVar8 = (uint)uVar38;
        puVar21[-1] = uVar15;
        puVar21[-2] = (uint)ppppuVar19;
        puVar21[-3] = (uint)((ulonglong)uVar37 >> 0x20);
        puVar21[-4] = uVar12;
        puVar21[-5] = (uint)uVar37;
        *(undefined8 *)(puVar21 + -7) = uVar34;
        puVar17 = (undefined *)0x141ceb0;
        if (cRam0141ceb0 == '\0') {
          uVar5 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar5;
          cRam0141ceb0 = '\x01';
        }
        if (*(int *)(uVar8 + 8) != 0) {
          func_0x00e97d5c(puVar21 + -9,0x15);
          uVar8 = (**(code **)puVar21[-8])(puVar21[-9],0);
          puVar17 = PTR_DAT_0127d8b4;
          iVar14 = func_0x000ee34c(uVar8,*(undefined4 *)PTR_DAT_0127d8b4);
          if (iVar14 != 0) {
            iVar14 = func_0x000ee34c(uVar8,*(undefined4 *)puVar17);
            *(uint *)(iVar14 + 0x28) = uVar24;
            *(undefined1 *)(iVar14 + 100) = 1;
            return;
          }
        }
        uVar35 = func_0x00e899f0();
        uVar12 = (uint)((ulonglong)uVar35 >> 0x20);
        puVar21[-10] = 0xfd0ff;
        puVar21[-0xb] = (uint)(puVar21 + -2);
        puVar21[-0xc] = uVar8;
        puVar23 = puVar21 + -0xd;
        *puVar23 = uVar24;
        puVar20 = puVar21 + -0xb;
        uVar15 = *(uint *)((int)uVar35 + 0x34);
        if (uVar15 == 0) {
LAB_000fd12a:
          uVar24 = 0xfd12f;
          uVar8 = func_0x00e899f0();
        }
        else {
          if (*(uint *)(uVar15 + 0xc) <= uVar12) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar8 = *(uint *)(uVar15 + uVar12 * 4 + 0x10);
          if (uVar8 == 0) goto LAB_000fd12a;
          uVar12 = *puVar23;
          uVar15 = puVar21[-0xc];
          puVar20 = (uint *)puVar21[-0xb];
          uVar24 = puVar21[-10];
          puVar23 = puVar21 + -9;
        }
        puVar23[-1] = uVar24;
        puVar23[-2] = (uint)puVar20;
        puVar23[-3] = uVar15;
        puVar23[-4] = uVar12;
        puVar16 = (undefined *)0x141ceb4;
        if (cRam0141ceb4 == '\0') {
          uVar5 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar5;
          cRam0141ceb4 = '\x01';
        }
        if (*(int *)(uVar8 + 8) != 0) {
          func_0x00e97d5c(puVar23 + -6,0x15);
          uVar8 = (**(code **)puVar23[-5])(puVar23[-6],0);
          puVar16 = PTR_DAT_0127d8b4;
          iVar14 = func_0x000ee34c(uVar8,*(undefined4 *)PTR_DAT_0127d8b4);
          if (iVar14 != 0) {
            func_0x000ee34c(uVar8,*(undefined4 *)puVar16);
            return;
          }
        }
        uVar35 = func_0x00e899f0();
        uVar12 = (uint)((ulonglong)uVar35 >> 0x20);
        puVar23[-7] = 0xfd1a1;
        puVar23[-8] = (uint)(puVar23 + -2);
        puVar23[-9] = (uint)puVar16;
        puVar20 = puVar23 + -10;
        *puVar20 = uVar8;
        puVar21 = puVar23 + -8;
        uVar15 = *(uint *)((int)uVar35 + 0x34);
        if (uVar15 == 0) {
LAB_000fd1ca:
          uVar8 = 0xfd1cf;
          iVar14 = func_0x00e899f0();
        }
        else {
          if (*(uint *)(uVar15 + 0xc) <= uVar12) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar14 = *(int *)(uVar15 + uVar12 * 4 + 0x10);
          if (iVar14 == 0) goto LAB_000fd1ca;
          uVar12 = *puVar20;
          uVar15 = puVar23[-9];
          puVar21 = (uint *)puVar23[-8];
          uVar8 = puVar23[-7];
          puVar20 = puVar23 + -6;
        }
        puVar20[-1] = uVar8;
        puVar20[-2] = (uint)puVar21;
        if (*(int *)(iVar14 + 8) != 0) {
          func_0x00e97d5c(puVar20 + -4,0x1f);
          (**(code **)puVar20[-3])(puVar20[-4]);
          return;
        }
        uVar35 = func_0x00e899f0();
        puVar20[-5] = 0xfd1f3;
        puVar20[-6] = (uint)(puVar20 + -2);
        puVar20[-7] = (uint)puVar17;
        puVar20[-8] = uVar15;
        puVar20[-9] = uVar12;
        uVar12 = *(uint *)((int)((ulonglong)uVar35 >> 0x20) + 0x34);
        if (uVar12 != 0) {
          if (*(undefined8 **)(uVar12 + 0xc) <= extraout_r2_01) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar11 = *(void **)(uVar12 + (int)extraout_r2_01 * 4 + 0x10);
          if (pvVar11 != (void *)0x0) {
            GetCenter((UISpriteSet *)uVar35,pvVar11);
            return;
          }
        }
        uVar37 = func_0x00e899f0();
        iVar14 = (int)((ulonglong)uVar37 >> 0x20);
        puVar18 = (undefined4 *)uVar37;
        puVar20[-10] = 0xfd223;
        puVar20[-0xb] = (uint)(puVar20 + -6);
        puVar20[-0xc] = uVar12;
        puVar20[-0xd] = (uint)extraout_r2_01;
        puVar20[-0xe] = (uint)(UISpriteSet *)uVar35;
        puVar20[-0xf] = unaff_r11;
        puVar20[-0x10] = extraout_r2;
        puVar20[-0x11] = extraout_r3;
        puVar13 = (undefined8 *)((uint)(puVar20 + -0x1b) & 0xfffffff0);
        *puVar13 = uVar34;
        puVar13[1] = uVar36;
        puVar13[2] = uVar33;
        puVar13[3] = unaff_d11;
        puVar13[4] = CONCAT44(method,method);
        if (cRam0141ce9c == '\0') {
          uVar5 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar5;
          uVar5 = func_0x00e8e7f8(0x9a);
          *(undefined4 *)PTR_DAT_0127cc74 = uVar5;
          cRam0141ce9c = '\x01';
        }
        *(undefined4 *)(puVar13 + -3) = 0;
        *(undefined4 *)((int)puVar13 - 0x14) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(puVar13 + -2) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)((int)puVar13 - 0xc) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *(undefined4 *)(puVar13 + -5) = 0;
        *(undefined4 *)((int)puVar13 - 0x24) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(puVar13 + -4) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)((int)puVar13 - 0x1c) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        iVar4 = 0x141ce9c;
        puVar10 = extraout_r2_01;
        uVar12 = extraout_r3;
        if (*(int *)(iVar14 + 8) == 0) goto LAB_000fd538;
        func_0x00e97d5c(puVar13 + -1,0x17);
        iVar9 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1));
        if (iVar9 < 1) {
          UnityEngine.Vector2::get_zero(puVar18,(void *)0x0);
          return;
        }
        puVar10 = extraout_r2_01;
        if (*(int *)(iVar14 + 8) == 0) goto LAB_000fd538;
        func_0x00e97d5c(puVar13 + -1,0x15);
        iVar4 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),0);
        puVar10 = (undefined8 *)PTR_DAT_0127d8b4;
        iVar9 = func_0x000ee34c(iVar4,*(undefined4 *)PTR_DAT_0127d8b4);
        if ((iVar9 == 0) ||
           (iVar9 = func_0x000ee34c(iVar4,*(undefined4 *)puVar10), *(int *)(iVar14 + 8) == 0))
        goto LAB_000fd538;
        uVar34 = CONCAT44(uVar32,*(undefined4 *)(iVar9 + 0x14));
        uVar32 = *(undefined4 *)(iVar9 + 0x18);
        func_0x00e97d5c(puVar13 + -1,0x15);
        uVar12 = 0;
        iVar4 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),0);
        iVar9 = func_0x000ee34c(iVar4,*(undefined4 *)puVar10);
        if (iVar9 == 0) goto LAB_000fd538;
        uVar5 = *(undefined4 *)puVar10;
        *(undefined8 **)((int)puVar13 - 0x3c) = puVar10;
        iVar4 = func_0x000ee34c(iVar4,uVar5);
        auVar29._0_4_ = *(undefined4 *)(iVar4 + 0x1c);
        auVar29._4_12_ = extraout_var_02;
        auVar30._12_4_ = extraout_var_02._8_4_;
        auVar30._0_8_ = auVar29._0_8_;
        auVar30._8_4_ = *(undefined4 *)(iVar4 + 0x20);
        *(undefined4 *)((int)puVar13 - 0x6c) = 0;
        uVar35 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
        *(undefined4 *)(puVar13 + -0xe) = uVar32;
        uVar36 = FloatVectorMult(CONCAT44(uVar3,uVar32),0x3f0000003f000000,2,0x20);
        __this_00._0_8_ = FloatVectorSub(auVar30._0_8_,uVar35,2,0x20);
        __this_00._8_8_ = FloatVectorSub(auVar30._8_8_,uVar36,2,0x20);
        UnityEngine.Rect::_ctor(__this_00,left,top,width,height,puVar13 + -3);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
          *(undefined4 *)(puVar13 + -5) = 0;
        }
        else {
          _memset(puVar13 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
        }
        iVar4 = *(int *)(iVar14 + 8);
        *(undefined4 **)(puVar13 + -8) = puVar18;
        if (iVar4 == 0) goto LAB_000fd4c8;
        puVar1 = puVar13 + -1;
        uVar12 = 1;
        goto LAB_000fd3b6;
      }
      func_0x00e97d5c(ppSVar22,0x15);
      uVar5 = (*(code *)*puStack_44)(UStack_50.m_Sprite,iVar14);
      iVar4 = func_0x000ee34c(uVar5,*(undefined4 *)puVar17);
      if (iVar4 == 0) goto LAB_000fcf6e;
      auVar25._0_4_ = *(undefined4 *)(iVar4 + 0x1c);
      auVar25._4_12_ = extraout_var;
      iVar14 = iVar14 + 1;
      auVar26._12_4_ = extraout_var._8_4_;
      auVar26._0_8_ = auVar25._0_8_;
      auVar26._8_4_ = *(undefined4 *)(iVar4 + 0x20);
      uVar35 = FloatVectorSub(auVar26._0_8_,uVar34,2,0x20);
      uVar37 = FloatVectorSub(auVar26._8_8_,uVar36,2,0x20);
      uVar35 = FloatVectorAdd(CONCAT44(method,method),uVar35,2);
      uVar37 = FloatVectorAdd(uVar33,uVar37,2);
      *(int *)(iVar4 + 0x1c) = (int)uVar35;
      *(int *)(iVar4 + 0x20) = (int)uVar37;
      *(undefined1 *)(iVar4 + 100) = 1;
      if (*(char *)(iVar4 + 0x6d) != '\0') {
        *(undefined1 *)(iVar4 + 0x6c) = 1;
      }
    } while (__this->m_Sprite != (System_Collections_ArrayList *)0x0);
  }
  func_0x00e899f0();
  return;
  while( true ) {
    iVar4 = iVar14;
    puVar10 = puVar1;
    if (*(int *)(iVar14 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar1,0x15);
    uVar3 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),uVar12);
    puVar18 = *(undefined4 **)((int)puVar13 - 0x3c);
    iVar9 = func_0x000ee34c(uVar3,*puVar18);
    if ((iVar9 == 0) || (iVar9 = func_0x000ee34c(uVar3,*puVar18), *(int *)(iVar14 + 8) == 0))
    goto LAB_000fd538;
    uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),*(undefined4 *)(iVar9 + 0x14));
    uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),*(undefined4 *)(iVar9 + 0x18));
    func_0x00e97d5c(puVar1,0x15);
    puVar10 = (undefined8 *)
              (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),uVar12);
    iVar9 = func_0x000ee34c(puVar10,*puVar18);
    if (iVar9 == 0) goto LAB_000fd538;
    iVar4 = func_0x000ee34c(puVar10,*puVar18);
    uVar36 = FloatVectorMult(uVar33,0x3f0000003f000000,2,0x20);
    auVar31._0_4_ = *(undefined4 *)(iVar4 + 0x1c);
    auVar31._4_12_ = extraout_var_04;
    puVar10 = puVar13 + -5;
    unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar4 + 0x20));
    __this_02._8_8_ = extraout_var_04._4_8_;
    __this_02._0_8_ = FloatVectorSub(auVar31._0_8_,uVar36,2,0x20);
    UnityEngine.Rect::set_x(__this_02,value,puVar10);
    uVar36 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
    __this_03._8_8_ = __this_02._8_8_;
    __this_03._0_8_ = FloatVectorSub(unaff_d11,uVar36,2,0x20);
    UnityEngine.Rect::set_y(__this_03,value_00,puVar10);
    UnityEngine.Rect::set_width(__this_03,value_01,puVar10);
    UnityEngine.Rect::set_height(__this_03,value_02,puVar10);
    uVar3 = *(undefined4 *)(puVar13 + -4);
    pvVar11 = *(void **)((int)puVar13 - 0xc);
    uVar32 = *(undefined4 *)(puVar13 + -5);
    puVar18 = *(undefined4 **)((int)puVar13 - 0x24);
    uVar5 = *(undefined4 *)((int)puVar13 - 0x1c);
    *(undefined4 *)(puVar13 + -0xe) = *(undefined4 *)(puVar13 + -2);
    *(void **)((int)puVar13 - 0x6c) = pvVar11;
    *(undefined4 *)(puVar13 + -0xd) = uVar32;
    *(undefined4 **)((int)puVar13 - 100) = puVar18;
    *(undefined4 *)(puVar13 + -0xc) = uVar3;
    *(undefined4 *)((int)puVar13 - 0x5c) = uVar5;
    rct2.m_YMin = (float)extraout_s5;
    rct2.m_XMin = (float)extraout_s4;
    rct2.m_Width = (float)extraout_s6;
    rct2.m_Height = extraout_s7;
    UnionRect((UISpriteSet *)(puVar13 + -7),__this_03,rct2,pvVar11);
    uVar12 = uVar12 + 1;
    puVar13[-3] = puVar13[-7];
    puVar13[-2] = puVar13[-6];
    if (*(int *)(iVar14 + 8) == 0) break;
LAB_000fd3b6:
    func_0x00e97d5c(puVar1,0x17);
    iVar4 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1));
    __this_01.m_YMin = (float)extraout_var_03._0_4_;
    __this_01.m_Width = (float)extraout_var_03._4_4_;
    __this_01.m_Height = (float)extraout_var_03._8_4_;
    __this_01.m_XMin = extraout_s0_00;
    if (iVar4 <= (int)uVar12) goto LAB_000fd4cc;
  }
LAB_000fd4c8:
  __this_01.m_XMin = (float)func_0x00e899f0();
  __this_01.m_YMin = (float)extraout_var_05._0_4_;
  __this_01.m_Width = (float)extraout_var_05._4_4_;
  __this_01.m_Height = (float)extraout_var_05._8_4_;
LAB_000fd4cc:
  puVar10 = puVar13 + -3;
  __this_04.m_XMin = UnityEngine.Rect::get_x(__this_01,puVar10);
  __this_04.m_YMin = (float)extraout_var_06._0_4_;
  __this_04.m_Width = (float)extraout_var_06._4_4_;
  __this_04.m_Height = (float)extraout_var_06._8_4_;
  __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,puVar10);
  __this_05.m_YMin = (float)extraout_var_07._0_4_;
  __this_05.m_Width = (float)extraout_var_07._4_4_;
  __this_05.m_Height = (float)extraout_var_07._8_4_;
  uVar34 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
  __this_06.m_XMin = UnityEngine.Rect::get_y(__this_05,puVar10);
  __this_06.m_YMin = (float)extraout_var_08._0_4_;
  __this_06.m_Width = (float)extraout_var_08._4_4_;
  __this_06.m_Height = (float)extraout_var_08._8_4_;
  UnityEngine.Rect::get_height(__this_06,puVar10);
  puVar18 = *(undefined4 **)(puVar13 + -8);
  uVar36 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20);
  uVar34 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar34,2);
  uVar36 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar36,2);
  *puVar18 = (int)uVar34;
  puVar18[1] = (int)uVar36;
  return;
LAB_000fd538:
  uVar34 = func_0x00e899f0();
  pvVar11 = (void *)((ulonglong)uVar34 >> 0x20);
  iVar14 = (int)uVar34;
  *(undefined4 *)((int)puVar13 - 0x74) = 0xfd53d;
  *(uint **)(puVar13 + -0xf) = puVar20 + -0xb;
  *(undefined4 **)((int)puVar13 - 0x7c) = puVar18;
  *(undefined8 **)(puVar13 + -0x10) = puVar10;
  *(int *)((int)puVar13 - 0x84) = iVar4;
  *(uint *)(puVar13 + -0x11) = uVar12;
  iVar4 = *(int *)(iVar14 + 0x34);
  if (iVar4 != 0) {
    iVar9 = 4;
    do {
      uVar12 = iVar9 - 4;
      if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar12) {
        return;
      }
      if (*(uint *)(iVar4 + 0xc) <= uVar12) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar11 = extraout_r1_00;
      }
      if (*(int *)(iVar4 + iVar9 * 4) != 0) {
        iVar4 = *(int *)(iVar14 + 0x34);
        if (iVar4 == 0) break;
        if (*(uint *)(iVar4 + 0xc) <= uVar12) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar11 = extraout_r1_01;
        }
        pUVar6 = *(UISpriteSet **)(iVar4 + iVar9 * 4);
        if (pUVar6 == (UISpriteSet *)0x0) break;
        Destory(pUVar6,pvVar11);
        pvVar11 = extraout_r1_02;
      }
      iVar4 = *(int *)(iVar14 + 0x34);
      iVar9 = iVar9 + 1;
    } while (iVar4 != 0);
    func_0x00e899f0();
  }
  return;
}
