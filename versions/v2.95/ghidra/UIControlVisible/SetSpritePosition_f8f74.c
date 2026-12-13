// UIControlVisible - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIControlVisible__SetSpritePosition (UIControlVisible_o* __this, int32_t index, int32_t subIndex, UnityEngine_Vector2_o position, const MethodInfo* method);
// RVA 0xf8f74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetSpritePosition
               (UIControlVisible *__this,int index,int subIndex,UnityEngine_Vector2 position,
               void *method)

{
  undefined8 *puVar1;
  UnityEngine_Rect rct2;
  UISpriteSet *pUVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  uint extraout_r2;
  undefined4 extraout_r2_00;
  undefined8 *extraout_r2_01;
  uint extraout_r3;
  void *pvVar10;
  uint uVar11;
  undefined8 *puVar12;
  uint uVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined4 *puVar16;
  undefined4 ****ppppuVar17;
  uint *puVar18;
  uint *puVar19;
  undefined4 uVar20;
  uint unaff_r11;
  uint *puVar21;
  uint uVar22;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 auVar23 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  UnityEngine_Rect __this_00;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_02 [12];
  undefined1 auVar26 [16];
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_06 [12];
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
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  uint uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 ****ppppuStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  void *pvStack_38;
  undefined4 ***pppuStack_24;
  undefined4 uStack_20;
  undefined4 **ppuStack_1c;
  
  pvVar10 = __this->m_SpriteSet;
  if (pvVar10 != (void *)0x0) {
    if (*(uint *)((int)pvVar10 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      auVar23._0_4_ = func_0x00e89944();
      auVar23._4_12_ = extraout_var;
      position = auVar23._0_8_;
    }
    pUVar2 = *(UISpriteSet **)((int)pvVar10 + index * 4 + 0x10);
    if (pUVar2 != (UISpriteSet *)0x0) {
      UISpriteSet::SetSpritePosition(pUVar2,subIndex,position,method);
      return;
    }
  }
  uVar28 = func_0x00e899f0();
  uVar5 = (undefined4)((ulonglong)uVar28 >> 0x20);
  uStack_20 = 0xfcfb5;
  pvStack_38 = method;
  pppuStack_24 = (undefined4 ***)((int)register0x00000054 + -8);
  if (cRam0141cea8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141cea8 = '\x01';
  }
  if (*(int *)((uint)uVar28 + 8) != 0) {
    func_0x00e97d5c(&uStack_40,0x15);
    uVar3 = (*(code *)*puStack_3c)(uStack_40,uVar5);
    iVar4 = func_0x000ee34c(uVar3,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar4 != 0) {
      *(uint *)(iVar4 + 0x1c) = extraout_r2;
      *(uint *)(iVar4 + 0x20) = extraout_r3;
      *(undefined1 *)(iVar4 + 100) = 1;
      if (*(char *)(iVar4 + 0x6d) != '\0') {
        *(undefined1 *)(iVar4 + 0x6c) = 1;
      }
      return;
    }
  }
  uVar29 = func_0x00e899f0();
  uVar11 = (uint)((ulonglong)uVar29 >> 0x20);
  uStack_44 = 0xfd03f;
  uStack_50 = 0x141cea8;
  puVar19 = &uStack_54;
  ppppuVar17 = &ppppuStack_48;
  iVar4 = *(int *)((int)uVar29 + 0x34);
  uVar29 = CONCAT44(iVar4,extraout_r2_00);
  ppppuStack_48 = &pppuStack_24;
  if (iVar4 == 0) {
LAB_000fd06e:
    uStack_4c = (undefined4)((ulonglong)uVar28 >> 0x20);
    uStack_54 = (uint)uVar28;
    uVar13 = 0xfd073;
    uVar27 = func_0x00e899f0();
    uVar28 = CONCAT44(uStack_4c,uStack_54);
  }
  else {
    if (*(uint *)(iVar4 + 0xc) <= uVar11) {
      uStack_54 = (uint)uVar28;
      uStack_4c = uVar5;
      func_0x00e89b48();
      func_0x00e89944();
      uVar28 = CONCAT44(uStack_4c,uStack_54);
    }
    iVar4 = *(int *)(iVar4 + uVar11 * 4 + 0x10);
    uVar27 = CONCAT44(extraout_r2_00,iVar4);
    if (iVar4 == 0) goto LAB_000fd06e;
    puVar19 = &uStack_40;
    uVar11 = uStack_50;
    ppppuVar17 = ppppuStack_48;
    uVar13 = uStack_44;
    uVar29 = uVar28;
  }
  uStack_4c = (undefined4)((ulonglong)uVar28 >> 0x20);
  uStack_54 = (uint)uVar28;
  uVar22 = (uint)((ulonglong)uVar27 >> 0x20);
  uVar6 = (uint)uVar27;
  puVar19[-1] = uVar13;
  puVar19[-2] = (uint)ppppuVar17;
  puVar19[-3] = (uint)((ulonglong)uVar29 >> 0x20);
  puVar19[-4] = uVar11;
  puVar19[-5] = (uint)uVar29;
  *(undefined8 *)(puVar19 + -7) = unaff_d8;
  puVar15 = (undefined *)0x141ceb0;
  if (cRam0141ceb0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar5;
    cRam0141ceb0 = '\x01';
  }
  if (*(int *)(uVar6 + 8) != 0) {
    func_0x00e97d5c(puVar19 + -9,0x15);
    uVar6 = (**(code **)puVar19[-8])(puVar19[-9],0);
    puVar15 = PTR_DAT_0127d8b4;
    iVar4 = func_0x000ee34c(uVar6,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar4 != 0) {
      iVar4 = func_0x000ee34c(uVar6,*(undefined4 *)puVar15);
      *(uint *)(iVar4 + 0x28) = uVar22;
      *(undefined1 *)(iVar4 + 100) = 1;
      return;
    }
  }
  uVar28 = func_0x00e899f0();
  uVar11 = (uint)((ulonglong)uVar28 >> 0x20);
  puVar19[-10] = 0xfd0ff;
  puVar19[-0xb] = (uint)(puVar19 + -2);
  puVar19[-0xc] = uVar6;
  puVar21 = puVar19 + -0xd;
  *puVar21 = uVar22;
  puVar18 = puVar19 + -0xb;
  uVar13 = *(uint *)((int)uVar28 + 0x34);
  if (uVar13 == 0) {
LAB_000fd12a:
    uVar22 = 0xfd12f;
    uVar6 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(uVar13 + 0xc) <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar6 = *(uint *)(uVar13 + uVar11 * 4 + 0x10);
    if (uVar6 == 0) goto LAB_000fd12a;
    uVar11 = *puVar21;
    uVar13 = puVar19[-0xc];
    puVar18 = (uint *)puVar19[-0xb];
    uVar22 = puVar19[-10];
    puVar21 = puVar19 + -9;
  }
  puVar21[-1] = uVar22;
  puVar21[-2] = (uint)puVar18;
  puVar21[-3] = uVar13;
  puVar21[-4] = uVar11;
  puVar14 = (undefined *)0x141ceb4;
  if (cRam0141ceb4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar5;
    cRam0141ceb4 = '\x01';
  }
  if (*(int *)(uVar6 + 8) != 0) {
    func_0x00e97d5c(puVar21 + -6,0x15);
    uVar6 = (**(code **)puVar21[-5])(puVar21[-6],0);
    puVar14 = PTR_DAT_0127d8b4;
    iVar4 = func_0x000ee34c(uVar6,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar4 != 0) {
      func_0x000ee34c(uVar6,*(undefined4 *)puVar14);
      return;
    }
  }
  uVar28 = func_0x00e899f0();
  uVar11 = (uint)((ulonglong)uVar28 >> 0x20);
  puVar21[-7] = 0xfd1a1;
  puVar21[-8] = (uint)(puVar21 + -2);
  puVar21[-9] = (uint)puVar14;
  puVar18 = puVar21 + -10;
  *puVar18 = uVar6;
  puVar19 = puVar21 + -8;
  uVar13 = *(uint *)((int)uVar28 + 0x34);
  if (uVar13 != 0) {
    if (*(uint *)(uVar13 + 0xc) <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)(uVar13 + uVar11 * 4 + 0x10);
    if (iVar4 != 0) {
      uVar11 = *puVar18;
      uVar13 = puVar21[-9];
      puVar19 = (uint *)puVar21[-8];
      uVar6 = puVar21[-7];
      puVar18 = puVar21 + -6;
      goto UISpriteSet_FreeSprites;
    }
  }
  uVar6 = 0xfd1cf;
  iVar4 = func_0x00e899f0();
UISpriteSet_FreeSprites:
  puVar18[-1] = uVar6;
  puVar18[-2] = (uint)puVar19;
  if (*(int *)(iVar4 + 8) != 0) {
    func_0x00e97d5c(puVar18 + -4,0x1f);
    (**(code **)puVar18[-3])(puVar18[-4]);
    return;
  }
  uVar28 = func_0x00e899f0();
  puVar18[-5] = 0xfd1f3;
  puVar18[-6] = (uint)(puVar18 + -2);
  puVar18[-7] = (uint)puVar15;
  puVar18[-8] = uVar13;
  puVar18[-9] = uVar11;
  uVar11 = *(uint *)((int)((ulonglong)uVar28 >> 0x20) + 0x34);
  if (uVar11 != 0) {
    if (*(undefined8 **)(uVar11 + 0xc) <= extraout_r2_01) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar10 = *(void **)(uVar11 + (int)extraout_r2_01 * 4 + 0x10);
    if (pvVar10 != (void *)0x0) {
      UISpriteSet::GetCenter((UISpriteSet *)uVar28,pvVar10);
      return;
    }
  }
  uVar29 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar29 >> 0x20);
  puVar16 = (undefined4 *)uVar29;
  puVar18[-10] = 0xfd223;
  puVar18[-0xb] = (uint)(puVar18 + -6);
  puVar18[-0xc] = uVar11;
  puVar18[-0xd] = (uint)extraout_r2_01;
  puVar18[-0xe] = (uint)(UISpriteSet *)uVar28;
  puVar18[-0xf] = unaff_r11;
  puVar18[-0x10] = extraout_r2;
  puVar18[-0x11] = extraout_r3;
  puVar12 = (undefined8 *)((uint)(puVar18 + -0x1b) & 0xfffffff0);
  *puVar12 = unaff_d8;
  puVar12[1] = unaff_d9;
  puVar12[2] = unaff_d10;
  puVar12[3] = unaff_d11;
  puVar12[4] = unaff_d12;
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
  *(undefined4 *)(puVar12 + -2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar12 - 0xc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar12 + -5) = 0;
  *(undefined4 *)((int)puVar12 - 0x24) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar12 + -4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar12 - 0x1c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar8 = 0x141ce9c;
  puVar9 = extraout_r2_01;
  uVar11 = extraout_r3;
  if (*(int *)(iVar4 + 8) != 0) {
    func_0x00e97d5c(puVar12 + -1,0x17);
    iVar7 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1));
    if (iVar7 < 1) {
      UnityEngine.Vector2::get_zero(puVar16,(void *)0x0);
      return;
    }
    puVar9 = extraout_r2_01;
    if (*(int *)(iVar4 + 8) != 0) {
      func_0x00e97d5c(puVar12 + -1,0x15);
      iVar8 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1),0);
      puVar9 = (undefined8 *)PTR_DAT_0127d8b4;
      iVar7 = func_0x000ee34c(iVar8,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar7 != 0) &&
         (iVar7 = func_0x000ee34c(iVar8,*(undefined4 *)puVar9), *(int *)(iVar4 + 8) != 0)) {
        uVar28 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar7 + 0x14));
        uVar5 = *(undefined4 *)(iVar7 + 0x18);
        func_0x00e97d5c(puVar12 + -1,0x15);
        uVar11 = 0;
        iVar8 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1),0);
        iVar7 = func_0x000ee34c(iVar8,*(undefined4 *)puVar9);
        if (iVar7 != 0) {
          uVar3 = *(undefined4 *)puVar9;
          *(undefined8 **)((int)puVar12 - 0x3c) = puVar9;
          iVar8 = func_0x000ee34c(iVar8,uVar3);
          auVar24._0_4_ = *(undefined4 *)(iVar8 + 0x1c);
          auVar24._4_12_ = extraout_var_00;
          auVar25._12_4_ = extraout_var_00._8_4_;
          auVar25._0_8_ = auVar24._0_8_;
          auVar25._8_4_ = *(undefined4 *)(iVar8 + 0x20);
          *(undefined4 *)((int)puVar12 - 0x6c) = 0;
          uVar27 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
          *(undefined4 *)(puVar12 + -0xe) = uVar5;
          uVar29 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar5),
                                   0x3f0000003f000000,2,0x20);
          __this_00._0_8_ = FloatVectorSub(auVar25._0_8_,uVar27,2,0x20);
          __this_00._8_8_ = FloatVectorSub(auVar25._8_8_,uVar29,2,0x20);
          UnityEngine.Rect::_ctor(__this_00,left,top,width,height,puVar12 + -3);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar12 + -5) = 0;
          }
          else {
            _memset(puVar12 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar8 = *(int *)(iVar4 + 8);
          *(undefined4 **)(puVar12 + -8) = puVar16;
          if (iVar8 != 0) {
            puVar1 = puVar12 + -1;
            uVar11 = 1;
            do {
              func_0x00e97d5c(puVar1,0x17);
              iVar8 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1));
              __this_01.m_YMin = (float)extraout_var_01._0_4_;
              __this_01.m_Width = (float)extraout_var_01._4_4_;
              __this_01.m_Height = (float)extraout_var_01._8_4_;
              __this_01.m_XMin = extraout_s0;
              if (iVar8 <= (int)uVar11) goto LAB_000fd4cc;
              iVar8 = iVar4;
              puVar9 = puVar1;
              if (*(int *)(iVar4 + 8) == 0) goto LAB_000fd538;
              func_0x00e97d5c(puVar1,0x15);
              uVar5 = (*(code *)**(undefined4 **)((int)puVar12 - 4))
                                (*(undefined4 *)(puVar12 + -1),uVar11);
              puVar16 = *(undefined4 **)((int)puVar12 - 0x3c);
              iVar7 = func_0x000ee34c(uVar5,*puVar16);
              if ((iVar7 == 0) ||
                 (iVar7 = func_0x000ee34c(uVar5,*puVar16), *(int *)(iVar4 + 8) == 0))
              goto LAB_000fd538;
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),*(undefined4 *)(iVar7 + 0x14)
                                  );
              uVar28 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),*(undefined4 *)(iVar7 + 0x18));
              func_0x00e97d5c(puVar1,0x15);
              puVar9 = (undefined8 *)
                       (*(code *)**(undefined4 **)((int)puVar12 - 4))
                                 (*(undefined4 *)(puVar12 + -1),uVar11);
              iVar7 = func_0x000ee34c(puVar9,*puVar16);
              if (iVar7 == 0) goto LAB_000fd538;
              iVar8 = func_0x000ee34c(puVar9,*puVar16);
              uVar29 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              auVar26._0_4_ = *(undefined4 *)(iVar8 + 0x1c);
              auVar26._4_12_ = extraout_var_02;
              puVar9 = puVar12 + -5;
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar8 + 0x20)
                                  );
              __this_02._8_8_ = extraout_var_02._4_8_;
              __this_02._0_8_ = FloatVectorSub(auVar26._0_8_,uVar29,2,0x20);
              UnityEngine.Rect::set_x(__this_02,value,puVar9);
              uVar29 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
              __this_03._8_8_ = __this_02._8_8_;
              __this_03._0_8_ = FloatVectorSub(unaff_d11,uVar29,2,0x20);
              UnityEngine.Rect::set_y(__this_03,value_00,puVar9);
              UnityEngine.Rect::set_width(__this_03,value_01,puVar9);
              UnityEngine.Rect::set_height(__this_03,value_02,puVar9);
              uVar5 = *(undefined4 *)(puVar12 + -4);
              pvVar10 = *(void **)((int)puVar12 - 0xc);
              uVar3 = *(undefined4 *)(puVar12 + -5);
              puVar16 = *(undefined4 **)((int)puVar12 - 0x24);
              uVar20 = *(undefined4 *)((int)puVar12 - 0x1c);
              *(undefined4 *)(puVar12 + -0xe) = *(undefined4 *)(puVar12 + -2);
              *(void **)((int)puVar12 - 0x6c) = pvVar10;
              *(undefined4 *)(puVar12 + -0xd) = uVar3;
              *(undefined4 **)((int)puVar12 - 100) = puVar16;
              *(undefined4 *)(puVar12 + -0xc) = uVar5;
              *(undefined4 *)((int)puVar12 - 0x5c) = uVar20;
              rct2.m_YMin = (float)extraout_s5;
              rct2.m_XMin = (float)extraout_s4;
              rct2.m_Width = (float)extraout_s6;
              rct2.m_Height = extraout_s7;
              UISpriteSet::UnionRect((UISpriteSet *)(puVar12 + -7),__this_03,rct2,pvVar10);
              uVar11 = uVar11 + 1;
              puVar12[-3] = puVar12[-7];
              puVar12[-2] = puVar12[-6];
            } while (*(int *)(iVar4 + 8) != 0);
          }
          __this_01.m_XMin = (float)func_0x00e899f0();
          __this_01.m_YMin = (float)extraout_var_03._0_4_;
          __this_01.m_Width = (float)extraout_var_03._4_4_;
          __this_01.m_Height = (float)extraout_var_03._8_4_;
LAB_000fd4cc:
          puVar9 = puVar12 + -3;
          __this_04.m_XMin = UnityEngine.Rect::get_x(__this_01,puVar9);
          __this_04.m_YMin = (float)extraout_var_04._0_4_;
          __this_04.m_Width = (float)extraout_var_04._4_4_;
          __this_04.m_Height = (float)extraout_var_04._8_4_;
          __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,puVar9);
          __this_05.m_YMin = (float)extraout_var_05._0_4_;
          __this_05.m_Width = (float)extraout_var_05._4_4_;
          __this_05.m_Height = (float)extraout_var_05._8_4_;
          uVar28 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20
                                  );
          __this_06.m_XMin = UnityEngine.Rect::get_y(__this_05,puVar9);
          __this_06.m_YMin = (float)extraout_var_06._0_4_;
          __this_06.m_Width = (float)extraout_var_06._4_4_;
          __this_06.m_Height = (float)extraout_var_06._8_4_;
          UnityEngine.Rect::get_height(__this_06,puVar9);
          puVar16 = *(undefined4 **)(puVar12 + -8);
          uVar29 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20
                                  );
          uVar28 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar28,2);
          uVar29 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar29,2);
          *puVar16 = (int)uVar28;
          puVar16[1] = (int)uVar29;
          return;
        }
      }
    }
  }
LAB_000fd538:
  uVar28 = func_0x00e899f0();
  pvVar10 = (void *)((ulonglong)uVar28 >> 0x20);
  iVar4 = (int)uVar28;
  *(undefined4 *)((int)puVar12 - 0x74) = 0xfd53d;
  *(uint **)(puVar12 + -0xf) = puVar18 + -0xb;
  *(undefined4 **)((int)puVar12 - 0x7c) = puVar16;
  *(undefined8 **)(puVar12 + -0x10) = puVar9;
  *(int *)((int)puVar12 - 0x84) = iVar8;
  *(uint *)(puVar12 + -0x11) = uVar11;
  iVar8 = *(int *)(iVar4 + 0x34);
  if (iVar8 != 0) {
    iVar7 = 4;
    do {
      uVar11 = iVar7 - 4;
      if ((int)*(uint *)(iVar8 + 0xc) <= (int)uVar11) {
        return;
      }
      if (*(uint *)(iVar8 + 0xc) <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar10 = extraout_r1;
      }
      if (*(int *)(iVar8 + iVar7 * 4) != 0) {
        iVar8 = *(int *)(iVar4 + 0x34);
        if (iVar8 == 0) break;
        if (*(uint *)(iVar8 + 0xc) <= uVar11) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar10 = extraout_r1_00;
        }
        pUVar2 = *(UISpriteSet **)(iVar8 + iVar7 * 4);
        if (pUVar2 == (UISpriteSet *)0x0) break;
        UISpriteSet::Destory(pUVar2,pvVar10);
        pvVar10 = extraout_r1_01;
      }
      iVar8 = *(int *)(iVar4 + 0x34);
      iVar7 = iVar7 + 1;
    } while (iVar8 != 0);
    func_0x00e899f0();
  }
  return;
}
