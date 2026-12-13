// UISliderStorage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderStorage__Clear (UISliderStorage_o* __this, const MethodInfo* method);
// RVA 0x976d8

/* WARNING: Removing unreachable block (ram,0x0009c03a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::Clear(UISliderStorage *__this,void *method)

{
  char cVar1;
  UITouchInner touch;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar5;
  UISliderStorage_UIDragPanel *__this_01;
  int iVar6;
  float extraout_r0;
  UnityEngine_GUILayoutEntry *pUVar7;
  UIDragGrid *__this_02;
  UISliderStorage *__this_03;
  undefined4 *__this_04;
  UIControl *pUVar8;
  undefined4 *puVar9;
  undefined1 uVar10;
  void *method_00;
  void *pvVar11;
  UIScroller *pUVar12;
  void *extraout_r2;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  UnityEngine_GUILayoutEntry *extraout_r2_01;
  undefined4 *extraout_r2_02;
  void *method_01;
  void *pvVar13;
  int extraout_r3;
  void *method_02;
  undefined4 uVar14;
  int *piVar15;
  undefined4 *puVar16;
  undefined4 unaff_r6;
  code *pcVar17;
  uint uVar18;
  undefined4 unaff_r8;
  float extraout_s0;
  float extraout_s1;
  float extraout_s1_00;
  UnityEngine_Vector2 UVar19;
  undefined4 extraout_s1_01;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s3;
  UnityEngine_Vector2 b;
  float extraout_s3_00;
  undefined8 uVar20;
  undefined8 unaff_d8;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 uStackY_3ac;
  undefined4 *puStackY_3a8;
  undefined4 *puStackY_3a4;
  undefined4 *puStackY_3a0;
  int iStackY_39c;
  undefined4 **ppuStackY_398;
  undefined4 uStackY_394;
  undefined1 auStackY_390 [8];
  undefined4 *puStackY_388;
  int iStackY_384;
  undefined4 *puStackY_380;
  undefined4 uStackY_37c;
  undefined4 uStackY_378;
  undefined4 uStackY_374;
  undefined4 uStackY_370;
  undefined4 uStackY_36c;
  undefined4 uStackY_368;
  undefined4 uStackY_364;
  undefined4 uStackY_360;
  undefined4 uStackY_35c;
  undefined4 uStackY_358;
  undefined4 uStackY_354;
  undefined4 uStackY_350;
  undefined4 uStackY_34c;
  undefined4 *puStackY_348;
  undefined1 auStackY_344 [4];
  uint uStackY_340;
  undefined *puStackY_32c;
  undefined *puStackY_328;
  undefined4 **ppuStackY_324;
  undefined *puStackY_320;
  undefined1 *puStackY_31c;
  undefined8 uStackY_310;
  undefined4 *puStackY_2b4;
  undefined4 uStackY_2b0;
  void *pvStackY_2ac;
  undefined4 *puStackY_2a8;
  undefined4 uStackY_2a4;
  undefined4 *puStackY_2a0;
  undefined4 uStackY_278;
  undefined4 uStackY_274;
  void *in_stack_fffffd90;
  code *in_stack_fffffda4;
  int iStack_240;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  void *pvStack_1fc;
  void *pvStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  code *pcStack_1b0;
  undefined4 uStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  undefined4 uStack_19c;
  code *pcStack_198;
  undefined4 uStack_194;
  code *pcStack_190;
  UIPanelX *pUStack_18c;
  undefined1 auStack_188 [4];
  code *pcStack_184;
  undefined *puStack_170;
  undefined *puStack_16c;
  int *piStack_168;
  undefined *puStack_164;
  undefined1 *puStack_160;
  void *pvStack_154;
  void *pvStack_150;
  void *pvStack_14c;
  void *pvStack_148;
  undefined4 uStack_144;
  undefined4 *puStack_140;
  undefined4 *puStack_13c;
  int iStack_138;
  int iStack_134;
  int iStack_d8;
  undefined4 uStack_d4;
  void *pvStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  UISliderStorage *pUStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&pvStack_d0;
  uVar14 = 0x141c7bc;
  piVar15 = (int *)(uint)bRam0141c7bc;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012584bc;
  puStack_70 = &UNK_0009b841;
  pUStack_98 = __this;
  func_0x00e0bfbc(auStack_94);
  if (piVar15 == (int *)0x0) {
    piVar15 = (int *)0xffffffff;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar5;
    bRam0141c7bc = 1;
  }
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iStack_b0 = 0;
  if (pUStack_98->m_PropsPanels == (void *)0x0) {
LAB_0009b934:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
LAB_0009b93e:
    uStack_90 = unaff_r6;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x00085808(unaff_r8);
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&iStack_b0,pUStack_98->m_PropsPanels);
    puStack_c4 = (undefined4 *)PTR_DAT_0127d168;
    puStack_c8 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_90 = 3;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&iStack_b0,(void *)*puStack_c4);
      if (!bVar4) break;
      uStack_90 = 4;
      __this_01 = (UISliderStorage_UIDragPanel *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&iStack_b0,(void *)*puStack_c8);
      if (__this_01 == (UISliderStorage_UIDragPanel *)0x0) {
        uStack_90 = 1;
        __this_01 = (UISliderStorage_UIDragPanel *)func_0x00e899f0();
      }
      uStack_90 = 2;
      UISliderStorage.UIDragPanel::Clear(__this_01,(void *)0x2);
    }
    unaff_r8 = 0;
    piVar15 = (int *)0x1;
    unaff_r6 = 0xffffffff;
    iStack_c0 = iStack_b0;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_90 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar6 == 0) goto LAB_0009b93e;
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    uVar14 = 1;
    if (pUStack_98->m_drawPropsPanels == (void *)0x0) goto LAB_0009b934;
    uVar14 = 0xffffffff;
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,0x17);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    if (pUStack_98->m_PropsPanels != (void *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,0x17);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      uStack_90 = 0xffffffff;
      UIPanelX::Clear((UIPanelX *)pUStack_98,method_00);
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  uStack_90 = uVar14;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  pUStack_18c = (UIPanelX *)func_0x00e0bfa0();
  iVar6 = iStack_c0;
  pvVar11 = (void *)*piVar15;
  iStack_d8 = piVar15[3];
  pvVar13 = (void *)(piVar15[1] << 4);
  uStack_d4 = 0x9b961;
  piStack_168 = &iStack_d8;
  puStack_160 = (undefined1 *)((int)register0x00000054 + -0x270);
  iStack_134 = *(int *)PTR____stack_chk_guard_0127c00c;
  iStack_138 = iStack_c0;
  puStack_13c = puStack_c4;
  pvStack_148 = pvStack_d0;
  uStack_144 = uStack_cc;
  puStack_140 = puStack_c8;
  uVar14 = 0x141c7c0;
  pcVar17 = (code *)(uint)bRam0141c7c0;
  puStack_170 = PTR____gxx_personality_sj0_0127c070;
  puStack_16c = &UNK_012584d0;
  puStack_164 = &UNK_0009bf07;
  pvStack_154 = pvVar11;
  pvStack_150 = extraout_r2;
  pvStack_14c = pvVar13;
  UVar19.x = (float)func_0x00e0bfbc(auStack_188);
  b.y = extraout_s3;
  b.x = extraout_s2;
  UVar19.y = extraout_s1;
  if (pcVar17 == (code *)0x0) {
    pcVar17 = (code *)0xffffffff;
    pcStack_184 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar5;
    pcStack_184 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pcStack_184 = (code *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar5;
    pcStack_184 = (code *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar5;
    pcStack_184 = (code *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000298);
    b.y = extraout_s3_00;
    b.x = extraout_s2_00;
    UVar19.y = extraout_s1_00;
    UVar19.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127d168 = uVar5;
    bRam0141c7c0 = 1;
  }
  uStack_1e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1b8 = 0;
  uStack_1bc = 0;
  uStack_1cc = 0;
  uStack_1dc = 0;
  uStack_1ec = 0;
  uStack_1d8 = uStack_1e8;
  uStack_1d4 = uStack_1e4;
  uStack_1d0 = uStack_1e0;
  uStack_1c8 = uStack_1e8;
  uStack_1c4 = uStack_1e4;
  uStack_1c0 = uStack_1e0;
  if (iVar6 == 0) {
    pcStack_184 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_194,4,pUStack_18c);
    pcVar17 = *(code **)pcStack_190;
    pcStack_184 = (code *)0xffffffff;
    iVar6 = (*pcVar17)(uStack_194,extraout_r2,pvVar13);
    if (iVar6 == 1) {
      pUStack_18c[1].klass = pvVar11;
      pUStack_18c[1].monitor = extraout_r2;
      pUStack_18c[1].m_Parent = pvVar13;
    }
  }
  else {
    if (pvVar11 != pUStack_18c[1].klass) goto LAB_0009c0f6;
    if (iVar6 == 3) {
      *(undefined1 *)&pUStack_18c[2].m_Rect.m_YMin = 0;
      pUStack_18c[1].klass = (void *)0xffffffff;
      pvStack_1f8 = (void *)0x0;
      pvStack_1fc = (void *)0x0;
      pcStack_184 = (code *)0xffffffff;
      UnityEngine.Vector2::_ctor(UVar19,b.x,b.y,&pvStack_1fc);
      pUStack_18c[1].monitor = pvStack_1fc;
      pUStack_18c[1].m_Parent = pvStack_1f8;
    }
    else if ((iVar6 == 1) && (*(char *)&pUStack_18c[2].m_Rect.m_YMin == '\0')) {
      pcStack_184 = (code *)0xffffffff;
      in_stack_fffffd90 = extraout_r2;
      UVar19 = UnityEngine.Vector2::op_Subtraction(&uStack_1f4,UVar19,b,(void *)0x0);
      uStack_1b8 = uStack_1f0;
      uStack_1bc = uStack_1f4;
      pcStack_184 = (code *)0xffffffff;
      UnityEngine.Vector2::get_sqrMagnitude(UVar19,&uStack_1bc);
      if (100.0 < extraout_r0) {
        uVar21 = FloatVectorAbsolute(CONCAT44(extraout_s1_01,uStack_1bc),4);
        uVar20 = FloatVectorAbsolute(CONCAT44(extraout_r0,uStack_1b8),4);
        if ((float)uVar21 <= (float)uVar20) {
          uVar10 = 2;
        }
        else {
          uVar10 = 1;
        }
        *(undefined1 *)&pUStack_18c[2].m_Rect.m_YMin = uVar10;
      }
    }
  }
  cVar1 = *(char *)&pUStack_18c[2].m_Rect.m_YMin;
  if (cVar1 == '\x02') {
    if ((void *)pUStack_18c[2].m_Id != (void *)0x0) {
      pcStack_184 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_1ec,(void *)pUStack_18c[2].m_Id);
      puVar3 = PTR_DAT_0127d1b4;
      puVar2 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_184 = (code *)0x16;
          bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_1ec,*(void **)puVar2);
          if (!bVar4) goto LAB_0009c12c;
          pcStack_184 = (code *)0x17;
          pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_1ec,*(void **)puVar3);
          if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_184 = (code *)0x12;
            func_0x00e899f0();
            pUVar7 = extraout_r2_00;
          }
          pcStack_184 = (code *)0x13;
          bVar4 = UIControl::get_Enable((UIControl *)pUVar7,(void *)0x0);
        } while (!bVar4);
        pcStack_184 = (code *)0x14;
        func_0x00e97d5c(&uStack_19c,8,pUVar7);
        pcStack_184 = (code *)0x15;
        in_stack_fffffd90 = pvStack_148;
        in_stack_fffffda4 = pcStack_198;
        iVar6 = (**(code **)pcStack_198)(uStack_19c,pvStack_154,pvStack_150,pvStack_14c);
      } while (iVar6 == 0);
      pcVar17 = (code *)0x26e;
      goto LAB_0009c060;
    }
LAB_0009c16c:
    pcStack_184 = (code *)0xffffffff;
    func_0x00e899f0();
    pvVar11 = extraout_r2;
LAB_0009c176:
    pcStack_184 = pvVar11;
    func_0x00e899f0();
    pcStack_184 = (code *)0xffffffff;
    func_0x00e0bfa0();
LAB_0009c188:
    pcStack_184 = (code *)uVar14;
    func_0x00e899f0();
    pcStack_184 = (code *)0xffffffff;
    func_0x00085808(pvVar11);
  }
  else {
    if (cVar1 != '\x01') {
      if (cVar1 != '\0') {
LAB_0009c0c2:
        do {
          touch.position.x = (float)pvStack_150;
          touch.fingerId = (int)pvStack_154;
          touch.position.y = (float)pvStack_14c;
          pcStack_184 = (code *)0xffffffff;
          touch.deltaPosition.y = (float)uStack_144;
          touch.deltaPosition.x = (float)pvStack_148;
          touch.deltaTime = (float)puStack_140;
          touch.tapCount = (int)puStack_13c;
          touch.phase = iStack_138;
          in_stack_fffffd90 = pvStack_148;
          UIPanelX::HandleInput(pUStack_18c,touch,in_stack_fffffda4);
LAB_0009c0f6:
          do {
            func_0x00e0bfa4(auStack_188);
            if (*(int *)PTR____stack_chk_guard_0127c00c == iStack_134) {
              return;
            }
            func_0x00e0bf54();
LAB_0009c12c:
            pcVar17 = (code *)0x259;
LAB_0009c060:
            pvVar11 = (void *)0x0;
            uVar14 = 0xffffffff;
            pcStack_184 = (code *)0xffffffff;
            iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar6 == 0) goto LAB_0009c188;
            pcStack_184 = (code *)0xffffffff;
            func_0x00e97d9c(&uStack_194,0,*(undefined4 *)PTR_DAT_0127c314);
            pcStack_184 = (code *)0xffffffff;
            (**(code **)pcStack_190)(uStack_194);
            if (pcVar17 == (code *)0x259) break;
joined_r0x0009bfae:
          } while (pcVar17 == (code *)0x26e);
        } while( true );
      }
      if (pUStack_18c[1].m_Id == 0) goto LAB_0009c16c;
      pvVar11 = (void *)0xffffffff;
      pcStack_184 = (code *)0xffffffff;
      func_0x00e97d5c(&uStack_194,8);
      uVar14 = uStack_144;
      pcVar17 = pcStack_190;
      pcStack_184 = (code *)0xffffffff;
      in_stack_fffffd90 = pvStack_148;
      in_stack_fffffda4 = pcStack_190;
      (**(code **)pcStack_190)(uStack_194,pvStack_154,pvStack_150,pvStack_14c);
      if ((void *)pUStack_18c[2].m_Id == (void *)0x0) goto LAB_0009c176;
      pcStack_184 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_1cc,(void *)pUStack_18c[2].m_Id);
      puVar3 = PTR_DAT_0127d1b4;
      puVar2 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_184 = (code *)0x5;
          bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_1cc,*(void **)puVar2);
          if (!bVar4) {
            pcVar17 = (code *)0x174;
            goto LAB_0009bf54;
          }
          pcStack_184 = (code *)0x6;
          pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_1cc,*(void **)puVar3);
          if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_184 = (code *)0x1;
            func_0x00e899f0();
            pUVar7 = extraout_r2_01;
          }
          pcStack_184 = (code *)0x2;
          bVar4 = UIControl::get_Enable((UIControl *)pUVar7,(void *)0x0);
        } while (!bVar4);
        pcStack_184 = (code *)0x3;
        func_0x00e97d5c(&uStack_1b4,8,pUVar7);
        pcStack_184 = (code *)0x4;
        in_stack_fffffd90 = pvStack_148;
        in_stack_fffffda4 = pcStack_1b0;
        iVar6 = (**(code **)pcStack_1b0)(uStack_1b4,pvStack_154,pvStack_150,pvStack_14c);
      } while (iVar6 == 0);
      pcVar17 = (code *)0x26e;
LAB_0009bf54:
      pvVar11 = (void *)0x0;
      uVar14 = 0xffffffff;
      uStack_20c = uStack_1cc;
      uStack_208 = uStack_1c8;
      uStack_204 = uStack_1c4;
      uStack_200 = uStack_1c0;
      pcStack_184 = (code *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
      if (iVar6 != 0) {
        pcStack_184 = (code *)0xffffffff;
        func_0x00e97d9c(&uStack_194,0,*(undefined4 *)PTR_DAT_0127c314);
        pcStack_184 = (code *)0xffffffff;
        (**(code **)pcStack_190)(uStack_194);
        if (pcVar17 != (code *)0x174) goto joined_r0x0009bfae;
        goto LAB_0009c0c2;
      }
      goto LAB_0009c188;
    }
    if (pUStack_18c[1].m_Id == 0) goto LAB_0009c16c;
    pvVar11 = (void *)0xffffffff;
    pcStack_184 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_194,8);
    uVar14 = uStack_144;
    pcVar17 = pcStack_190;
    pcStack_184 = (code *)0xffffffff;
    in_stack_fffffd90 = pvStack_148;
    in_stack_fffffda4 = pcStack_190;
    (**(code **)pcStack_190)(uStack_194,pvStack_154,pvStack_150,pvStack_14c);
    if ((void *)pUStack_18c[2].m_Id == (void *)0x0) goto LAB_0009c176;
    pcStack_184 = (code *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_21c,(void *)pUStack_18c[2].m_Id);
    puVar3 = PTR_DAT_0127d1b4;
    puVar2 = PTR_DAT_0127d168;
    uStack_1dc = uStack_21c;
    uStack_1d8 = uStack_218;
    uStack_1d4 = uStack_214;
    uStack_1d0 = uStack_210;
    while( true ) {
      pcStack_184 = (code *)0x10;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1dc,*(void **)puVar2);
      if (!bVar4) break;
      pcStack_184 = (code *)0x11;
      pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_1dc,*(void **)puVar3);
      if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
        pcStack_184 = (code *)0x7;
        pUVar7 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      __this_02 = (UIDragGrid *)pUVar7[1].minWidth;
      if (__this_02 == (UIDragGrid *)0x0) {
        pcStack_184 = (code *)0x8;
        __this_02 = (UIDragGrid *)func_0x00e899f0();
      }
      pcStack_184 = (code *)0x9;
      pvVar11 = UIDragGrid::GetElements(__this_02,(void *)0x0);
      if (pvVar11 == (void *)0x0) {
        pcStack_184 = (code *)0xd;
        func_0x00e899f0();
      }
      else {
        iStack_240 = 0;
      }
      while( true ) {
        pcStack_184 = (code *)0xe;
        func_0x00e97d5c(&uStack_1a4,0x14,pvVar11);
        pcStack_184 = (code *)0xf;
        iVar6 = (*(code *)*puStack_1a0)(uStack_1a4);
        if (iVar6 <= iStack_240) break;
        pcStack_184 = (code *)0xa;
        func_0x00e97d5c(&uStack_1ac,0x1f,pvVar11);
        pcStack_184 = (code *)0xb;
        iVar6 = (*(code *)*puStack_1a8)(uStack_1ac,iStack_240);
        if (iVar6 == 0) {
          pcStack_184 = (code *)0xc;
          iVar6 = func_0x00e899f0();
        }
        *(undefined1 *)(iVar6 + 0x18) = 0;
        iStack_240 = iStack_240 + 1;
      }
    }
    pcVar17 = (code *)0xffffffff;
    pcStack_184 = (code *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar6 != 0) {
      pcStack_184 = (code *)0xffffffff;
      func_0x00e97d9c(&uStack_194,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_184 = (code *)0xffffffff;
      (**(code **)pcStack_190)(uStack_194);
      goto LAB_0009c0c2;
    }
  }
  pcStack_184 = pcVar17;
  __this_03 = (UISliderStorage *)func_0x00e899f0();
  pUVar12 = (UIScroller *)*extraout_r2_02;
  uStackY_278 = extraout_r2_02[2];
  pvVar11 = (void *)(extraout_r3 << 4);
  uStackY_274 = 0x9c1a1;
  uVar21 = CONCAT44(pvVar11,pvVar11);
  if (cRam0141c7c4 == '\0') {
    uVar14 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar14;
    cRam0141c7c4 = '\x01';
  }
  uVar20 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),in_stack_fffffd90);
  pvStackY_2ac = in_stack_fffffd90;
  if (pUVar12 == __this_03->m_scroller) {
    if (extraout_r2_02 == (undefined4 *)0xfffffff7) {
      if (__this_03->m_PropsPanels != (void *)0x0) {
        func_0x00e97d5c(&uStackY_2a4,0x14);
        uVar14 = (*(code *)*puStackY_2a0)(uStackY_2a4);
        uVar21 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
        uVar14 = func_0x00e0bf50(pvVar11,(int)uVar21);
        if (__this_03->m_Parent != (void *)0x0) {
          uVar5 = func_0x00e97d9c(&uStackY_2a4,1,*(undefined4 *)PTR_DAT_0127d394);
          puStackY_2a8 = puStackY_2a0;
          (*(code *)*puStackY_2a0)(uVar5,uStackY_2a4,__this_03,1,uVar14);
          SetAllEnable(__this_03,false,method_01);
          uVar21 = FPToFixed(CONCAT44(uVar14,uVar14),0,0,3,0x20);
          SetEnable(__this_03,(int)uVar21,true,method_02);
          __this_03->m_selectPanel = (int)uVar21;
          return;
        }
      }
      goto LAB_0009c420;
    }
  }
  else {
    if (extraout_r2_02 == (undefined4 *)0xfffffff7) {
      if (__this_03->m_Parent == (void *)0x0) goto LAB_0009c420;
      iVar6 = __this_03->m_selectPanel;
      func_0x00e97d9c(&uStackY_2a4,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar6 = iVar6 * 9;
      uVar14 = 2;
      uVar22 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      pcVar17 = (code *)*puStackY_2a0;
      puStackY_2a8 = puStackY_2a0;
      uVar21 = FloatVectorAdd(uVar22,uVar21,2);
      pvVar11 = (void *)uVar21;
      uVar21 = FloatVectorAdd(uVar22,uVar20,2);
      pvVar13 = (void *)uVar21;
      pvStackY_2ac = (void *)uVar21;
    }
    else {
      switch(extraout_r2_02) {
      case (undefined4 *)0xfffffff4:
        if (__this_03->m_Parent == (void *)0x0) {
LAB_0009c420:
          __this_04 = (undefined4 *)func_0x00e899f0();
          uStackY_2b0 = 0x9c425;
          puStackY_31c = auStackY_390;
          uVar18 = (uint)bRam0141c7c8;
          puStackY_32c = PTR____gxx_personality_sj0_0127c070;
          puStackY_328 = &UNK_0125850c;
          puStackY_320 = &UNK_0009c5eb;
          ppuStackY_324 = &puStackY_2b4;
          uStackY_310 = uVar20;
          puStackY_2b4 = &uStackY_278;
          func_0x00e0bfbc(auStackY_344);
          if (uVar18 == 0) {
            uVar18 = 0xffffffff;
            uStackY_340 = 0xffffffff;
            uVar14 = func_0x00e8e7f8(0x483);
            *(undefined4 *)PTR_DAT_0127d200 = uVar14;
            uStackY_340 = 0xffffffff;
            uVar14 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar14;
            uStackY_340 = 0xffffffff;
            uVar14 = func_0x00e8e864(0x80000296);
            *(undefined4 *)PTR_DAT_0127d2d4 = uVar14;
            uStackY_340 = 0xffffffff;
            uVar14 = func_0x00e8e864(0x80000297);
            *(undefined4 *)PTR_DAT_0127d1b4 = uVar14;
            uStackY_340 = 0xffffffff;
            uVar14 = func_0x00e8e864(0x80000298);
            *(undefined4 *)PTR_DAT_0127d168 = uVar14;
            bRam0141c7c8 = 1;
          }
          uStackY_358 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStackY_354 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStackY_350 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar16 = &uStackY_35c;
          uStackY_35c = 0;
          puVar9 = __this_04 + 0x21;
          if ((void *)*puVar9 == (void *)0x0) {
            uStackY_340 = 0xffffffff;
            func_0x00e899f0();
            uStackY_340 = 0xffffffff;
            func_0x00e0bfa0();
          }
          else {
            __this_04 = &uStackY_36c;
            uStackY_340 = 0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(__this_04,(void *)*puVar9);
            uStackY_35c = uStackY_36c;
            uStackY_358 = uStackY_368;
            uStackY_354 = uStackY_364;
            uStackY_350 = uStackY_360;
            puStackY_380 = (undefined4 *)PTR_DAT_0127d168;
            puStackY_388 = (undefined4 *)PTR_DAT_0127d1b4;
            while( true ) {
              uStackY_340 = 8;
              bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStackY_35c,(void *)*puStackY_380);
              if (!bVar4) break;
              uStackY_340 = 9;
              pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (&uStackY_35c,(void *)*puStackY_388);
              if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
                uStackY_340 = 1;
                pUVar7 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
              }
              uVar21 = CONCAT44(pUVar7[1].minWidth,pUVar7);
              if (pUVar7[1].minWidth == 0.0) {
                uStackY_340 = 2;
                uVar21 = func_0x00e899f0();
              }
              iStackY_384 = (int)uVar21;
              pUVar8 = *(UIControl **)((int)((ulonglong)uVar21 >> 0x20) + 0x54);
              if (pUVar8 == (UIControl *)0x0) {
                uStackY_340 = 3;
                pUVar8 = (UIControl *)func_0x00e899f0();
              }
              uStackY_340 = 4;
              UIControl::set_Visible(pUVar8,false,(void *)0x0);
              iVar6 = *(int *)(iStackY_384 + 0x3c);
              if (iVar6 == 0) {
                uStackY_340 = 5;
                iVar6 = func_0x00e899f0();
              }
              pUVar8 = *(UIControl **)(iVar6 + 0x54);
              if (pUVar8 == (UIControl *)0x0) {
                uStackY_340 = 6;
                pUVar8 = (UIControl *)func_0x00e899f0();
              }
              uStackY_340 = 7;
              UIControl::set_Id(pUVar8,-1,(void *)0x0);
            }
            __this_03 = (UISliderStorage *)0x0;
            puVar16 = (undefined4 *)0x1;
            uVar18 = 0xffffffff;
            uStackY_37c = uStackY_35c;
            uStackY_378 = uStackY_358;
            uStackY_374 = uStackY_354;
            uStackY_370 = uStackY_350;
            uStackY_340 = 0xffffffff;
            iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar6 != 0) {
              uStackY_340 = 0xffffffff;
              func_0x00e97d9c(&uStackY_34c,0,*(undefined4 *)PTR_DAT_0127c314);
              uStackY_340 = 0xffffffff;
              (*(code *)*puStackY_348)(uStackY_34c);
              func_0x00e0bfa4(auStackY_344);
              return;
            }
          }
          uStackY_340 = uVar18;
          func_0x00e899f0();
          uStackY_340 = 0xffffffff;
          uVar21 = func_0x00085808(__this_03);
          pvVar11 = (void *)((ulonglong)uVar21 >> 0x20);
          puVar9 = (undefined4 *)uVar21;
          *puVar9 = __this_04;
          puVar9[1] = puVar16;
          puVar9[2] = &puStackY_2b4;
          iStackY_39c = uVar18 << 5;
          uStackY_394 = 0x9c6c3;
          puStackY_3a4 = __this_04;
          puStackY_3a0 = puVar16;
          ppuStackY_398 = &puStackY_2b4;
          ClearSelected((UISliderStorage *)(puVar9 + 3),pvVar11);
          if (puVar9[0x24] != 0) {
            func_0x00e97d5c(&uStackY_3ac,0x1f);
            iVar6 = (*(code *)*puStackY_3a8)(uStackY_3ac,(int)pvVar11 / 9);
            if (iVar6 != 0) {
              iVar6 = *(int *)(iVar6 + 0x3c);
              pUVar8 = (UIControl *)0x0;
              if (iVar6 != 0) {
                pUVar8 = *(UIControl **)(iVar6 + 0x54);
              }
              if ((iVar6 != 0 && pUVar8 != (UIControl *)0x0) &&
                 (UIControl::set_Visible(pUVar8,true,(void *)0x0), puVar9[0x24] != 0)) {
                func_0x00e97d5c(&uStackY_3ac,0x1f);
                iVar6 = (*(code *)*puStackY_3a8)(uStackY_3ac,(int)pvVar11 / 9);
                if (iVar6 != 0) {
                  iVar6 = *(int *)(iVar6 + 0x3c);
                  pUVar8 = (UIControl *)0x0;
                  if (iVar6 != 0) {
                    pUVar8 = *(UIControl **)(iVar6 + 0x54);
                  }
                  if (iVar6 != 0 && pUVar8 != (UIControl *)0x0) {
                    UIControl::set_Id(pUVar8,(int)pvVar11 % 9,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
          pUVar8 = (UIControl *)func_0x00e899f0();
          if (cRam0141c7cc == '\x01') {
            uVar14 = *(undefined4 *)PTR_DAT_0127d3b0;
          }
          else {
            uVar14 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar14;
            cRam0141c7cc = '\x01';
          }
          uVar21 = func_0x00e919f4(uVar14);
          UIScroller::_ctor((UIScroller *)uVar21,(void *)((ulonglong)uVar21 >> 0x20));
          pUVar8[1].m_Parent = (UIScroller *)uVar21;
          if (cRam0141c68c == '\x01') {
            uVar14 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar14 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar14;
            cRam0141c68c = '\x01';
          }
          __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar14);
          System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
          pUVar8[1].klass = __this_00;
          UIControl::_ctor(pUVar8,(void *)0x0);
          UIControl::set_Visible(pUVar8,false,(void *)0x0);
          pUVar8->m_Enable = false;
          return;
        }
        iVar6 = __this_03->m_selectPanel;
        func_0x00e97d9c(&uStackY_2a4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar6 = iVar6 * 9;
        uVar14 = 6;
        uVar20 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        pcVar17 = (code *)*puStackY_2a0;
        puStackY_2a8 = puStackY_2a0;
        uVar21 = FloatVectorAdd(uVar20,uVar21,2);
        pvVar11 = (void *)uVar21;
        pvVar13 = pvVar11;
        break;
      case (undefined4 *)0xfffffff5:
        if (__this_03->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar6 = __this_03->m_selectPanel;
        func_0x00e97d9c(&uStackY_2a4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar6 = iVar6 * 9;
        uVar14 = 4;
        uVar20 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        pcVar17 = (code *)*puStackY_2a0;
        puStackY_2a8 = puStackY_2a0;
        uVar21 = FloatVectorAdd(uVar20,uVar21,2);
        pvVar11 = (void *)uVar21;
        pvVar13 = pvVar11;
        break;
      case (undefined4 *)0xfffffff6:
        if (__this_03->m_Parent == (void *)0x0) goto LAB_0009c420;
        pvVar13 = (void *)func_0x00e97d9c(&uStackY_2a4,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar14 = 5;
        pcVar17 = (code *)*puStackY_2a0;
        puStackY_2a8 = puStackY_2a0;
        break;
      default:
        goto LAB_0009c340;
      case (undefined4 *)0xfffffff8:
        if (__this_03->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar6 = __this_03->m_selectPanel;
        func_0x00e97d9c(&uStackY_2a4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar6 = iVar6 * 9;
        uVar14 = 3;
        uVar22 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        pcVar17 = (code *)*puStackY_2a0;
        puStackY_2a8 = puStackY_2a0;
        uVar21 = FloatVectorAdd(uVar22,uVar21,2);
        pvVar11 = (void *)uVar21;
        uVar21 = FloatVectorAdd(uVar22,uVar20,2);
        pvVar13 = (void *)uVar21;
        pvStackY_2ac = (void *)uVar21;
      }
    }
    (*pcVar17)(pvVar13,uStackY_2a4,__this_03,uVar14,pvVar11);
  }
LAB_0009c340:
  return;
}
