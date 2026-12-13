// UIProps - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIProps__Update (UIProps_o* __this, const MethodInfo* method);
// RVA 0x87790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::Update(UIProps *__this,void *method)

{
  System_DateTime d1;
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  UIProps_UIPropsIcon *pUVar6;
  float extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  float extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  float extraout_r0_08;
  undefined4 extraout_r0_09;
  int iVar7;
  UIImage *pUVar8;
  int iVar9;
  UIControl *pUVar10;
  UIImage *__this_00;
  int iVar11;
  byte bVar12;
  UIProps_UIPropsIcon *extraout_r1;
  UIProps_UIPropsIcon *extraout_r1_00;
  undefined4 *extraout_r1_01;
  void *method_00;
  UnitUI *ui;
  void *extraout_r2;
  void *pvVar13;
  int extraout_r2_00;
  undefined4 uVar14;
  float unaff_r8;
  float unaff_r10;
  float unaff_r11;
  UnityEngine_Rect UVar15;
  UnityEngine_Rect __this_01;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float fVar16;
  void *pvVar17;
  float fVar18;
  System_TimeSpan __this_04;
  undefined8 uVar19;
  void *apvStackY_480 [4];
  float fStackY_470;
  undefined4 *puStackY_46c;
  float fStackY_468;
  float fStackY_464;
  undefined4 uStackY_460;
  UIImage *pUStackY_45c;
  float *pfStackY_458;
  float fStackY_454;
  void *apvStack_448 [4];
  float fStack_438;
  undefined4 *puStack_434;
  float fStack_430;
  float fStack_42c;
  float fStack_418;
  void *pvStack_414;
  float in_stack_fffffbf0;
  System_DateTime SStack_3b8;
  longlong lStack_3ac;
  float fStack_3a4;
  float fStack_3a0;
  void *pvStack_39c;
  float fStack_398;
  void *pvStack_394;
  float fStack_390;
  undefined1 auStack_38c [32];
  undefined1 auStack_36c [32];
  void *pvStack_34c;
  float fStack_348;
  void *pvStack_344;
  float fStack_340;
  undefined1 auStack_33c [32];
  undefined1 auStack_31c [32];
  UIControl UStack_2fc;
  float fStack_2c8;
  void *pvStack_2c4;
  float fStack_2c0;
  undefined1 auStack_2bc [32];
  undefined1 auStack_29c [32];
  void *pvStack_27c;
  float fStack_278;
  void *pvStack_274;
  float fStack_270;
  undefined1 auStack_26c [32];
  undefined1 auStack_24c [32];
  undefined1 auStack_22c [32];
  undefined8 uStack_20c;
  System_DateTime SStack_204;
  longlong lStack_1f8;
  void *pvStack_1f0;
  float fStack_1ec;
  longlong lStack_1e8;
  void *pvStack_1e0;
  float fStack_1dc;
  longlong lStack_1d8;
  void *pvStack_1d0;
  float fStack_1cc;
  longlong lStack_1c8;
  void *pvStack_1c0;
  float fStack_1bc;
  longlong lStack_1b8;
  void *pvStack_1b0;
  float fStack_1ac;
  longlong lStack_1a8;
  void *pvStack_1a0;
  float fStack_19c;
  longlong lStack_198;
  void *pvStack_190;
  float fStack_18c;
  longlong lStack_188;
  void *pvStack_180;
  float fStack_17c;
  longlong lStack_178;
  void *pvStack_170;
  float fStack_16c;
  longlong lStack_168;
  void *pvStack_160;
  float fStack_15c;
  longlong lStack_158;
  void *pvStack_150;
  float fStack_14c;
  longlong lStack_148;
  void *pvStack_140;
  float fStack_13c;
  longlong lStack_138;
  void *pvStack_130;
  float fStack_12c;
  longlong lStack_128;
  void *pvStack_120;
  float fStack_11c;
  longlong lStack_118;
  void *pvStack_110;
  float fStack_10c;
  longlong lStack_108;
  void *pvStack_100;
  float fStack_fc;
  longlong lStack_f8;
  void *pvStack_f0;
  float fStack_ec;
  longlong lStack_e8;
  void *pvStack_e0;
  float fStack_dc;
  longlong lStack_d8;
  void *pvStack_d0;
  float fStack_cc;
  longlong lStack_c8;
  void *pvStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  UIProps *pUStack_a8;
  byte bStack_a4;
  byte bStack_a0;
  byte bStack_9c;
  byte bStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  cVar3 = cRam0141c6c0;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)(apvStack_448 + 0xe);
  uVar14 = 0x141c6c0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012581bc;
  puStack_70 = &UNK_0008c073;
  pUStack_a8 = __this;
  func_0x00e0bfbc(auStack_94);
  if (cVar3 == '\0') {
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x472);
    *(undefined4 *)PTR_DAT_0127d1e0 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000276);
    *(undefined4 *)PTR_DAT_0127d2b4 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000277);
    *(undefined4 *)PTR_DAT_0127d194 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000278);
    *(undefined4 *)PTR_DAT_0127d148 = uVar5;
    cRam0141c6c0 = '\x01';
  }
  pvVar13 = (void *)0x0;
  fVar16 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar17 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar18 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_b4 = 0.0;
  fStack_b8 = 0.0;
  lStack_c8 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_bc = fVar18;
  pvStack_c0 = pvVar17;
  lStack_e8 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_dc = fVar18;
  pvStack_e0 = pvVar17;
  lStack_f8 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_ec = fVar18;
  pvStack_f0 = pvVar17;
  lStack_108 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_fc = fVar18;
  pvStack_100 = pvVar17;
  lStack_118 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_10c = fVar18;
  pvStack_110 = pvVar17;
  lStack_128 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_11c = fVar18;
  pvStack_120 = pvVar17;
  lStack_138 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_12c = fVar18;
  pvStack_130 = pvVar17;
  lStack_148 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_13c = fVar18;
  pvStack_140 = pvVar17;
  lStack_158 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_14c = fVar18;
  pvStack_150 = pvVar17;
  lStack_168 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_15c = fVar18;
  pvStack_160 = pvVar17;
  lStack_178 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_16c = fVar18;
  pvStack_170 = pvVar17;
  lStack_188 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_17c = fVar18;
  pvStack_180 = pvVar17;
  lStack_198 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_18c = fVar18;
  pvStack_190 = pvVar17;
  lStack_1a8 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_19c = fVar18;
  pvStack_1a0 = pvVar17;
  lStack_1b8 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_1ac = fVar18;
  pvStack_1b0 = pvVar17;
  lStack_1c8 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_1bc = fVar18;
  pvStack_1c0 = pvVar17;
  lStack_1d8 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_1cc = fVar18;
  pvStack_1d0 = pvVar17;
  lStack_1e8 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_1dc = fVar18;
  pvStack_1e0 = pvVar17;
  lStack_d8 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_cc = fVar18;
  pvStack_d0 = pvVar17;
  lStack_1f8 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_1ec = fVar18;
  pvStack_1f0 = pvVar17;
  bVar12 = pUStack_a8->m_state;
  if (bVar12 == 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      uStack_90 = 0xffffffff;
      func_0x00e97f1c();
    }
    uStack_90 = 0xffffffff;
    System.DateTime::get_Now(&SStack_204,(void *)0x0,(void *)0x0);
    uStack_90 = 0xffffffff;
    d1.kind = SStack_204.kind;
    d1.ticks._ticks = SStack_204.ticks._ticks;
    System.DateTime::op_Subtraction
              ((System_TimeSpan *)&uStack_20c,(void *)0x0,d1,pUStack_a8->time,(void *)0x0);
    fStack_b4 = uStack_20c._4_4_;
    fStack_b8 = (float)uStack_20c;
    uStack_90 = 0xffffffff;
    __this_04._ticks._4_4_ = 0;
    __this_04._ticks._0_4_ = &fStack_b8;
    System.TimeSpan::get_TotalSeconds(__this_04,method_00);
    if ((double)pUStack_a8->m_idleTimer < (double)CONCAT44(__this_04._ticks._4_4_,extraout_r0_04)) {
      pUStack_a8->m_state = 2;
    }
    goto LAB_0008c228;
  }
  if (bVar12 == 1) {
    if (pUStack_a8->m_propsLst != (void *)0x0) {
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&UStack_2fc.m_Rect,pUStack_a8->m_propsLst);
      puVar2 = PTR_DAT_0127d194;
      puVar1 = PTR_DAT_0127d148;
      bVar12 = 1;
      lStack_d8._0_4_ = UStack_2fc.m_Rect.m_XMin;
      lStack_d8._4_4_ = UStack_2fc.m_Rect.m_YMin;
      pvStack_d0 = (void *)UStack_2fc.m_Rect.m_Width;
      fStack_cc = UStack_2fc.m_Rect.m_Height;
      while( true ) {
        bStack_a0 = bVar12 & 1;
        uStack_90 = 0x33;
        bStack_98 = bStack_a0;
        bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&lStack_d8,*(void **)puVar1);
        bVar12 = bStack_a0;
        if (!bVar4) break;
        bStack_98 = bStack_a0;
        uStack_90 = 0x34;
        pUVar6 = (UIProps_UIPropsIcon *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&lStack_d8,*(void **)puVar2);
        if (pUVar6 == (UIProps_UIPropsIcon *)0x0) {
          uStack_90 = 0x1b;
          func_0x00e899f0();
          pUVar6 = extraout_r1;
        }
        bStack_98 = bStack_a0;
        uStack_90 = 0x1c;
        UVar15 = UIControl::get_Rect(&UStack_2fc,pUVar6);
        lStack_178._0_4_ = UStack_2fc.klass;
        lStack_178._4_4_ = UStack_2fc.monitor;
        pvStack_170 = UStack_2fc.m_Parent;
        fStack_16c = (float)UStack_2fc.m_Id;
        bStack_98 = bStack_a0;
        uStack_90 = 0x1d;
        UnityEngine.Rect::get_y(UVar15,&lStack_178);
        bVar12 = bStack_a0;
        if (extraout_r0 < 0.0) {
          bStack_98 = bStack_a0;
          uStack_90 = 0x1e;
          UVar15 = UIControl::get_Rect((UIControl *)(auStack_31c + 0x10),pUVar6);
          lStack_188 = auStack_31c._16_8_;
          pvStack_180 = (void *)auStack_31c._24_4_;
          fStack_17c = (float)auStack_31c._28_4_;
          bStack_98 = bStack_a0;
          uStack_90 = 0x1f;
          UnityEngine.Rect::get_x(UVar15,&lStack_188);
          bStack_98 = bStack_a0;
          uStack_90 = 0x20;
          UVar15 = UIControl::get_Rect((UIControl *)auStack_31c,pUVar6);
          lStack_198 = auStack_31c._0_8_;
          pvStack_190 = (void *)auStack_31c._8_4_;
          fStack_18c = (float)auStack_31c._12_4_;
          bStack_98 = bStack_a0;
          uStack_90 = 0x21;
          UnityEngine.Rect::get_y(UVar15,&lStack_198);
          bStack_98 = bStack_a0;
          uStack_90 = 0x22;
          UVar15 = UIControl::get_Rect((UIControl *)(auStack_33c + 0x10),pUVar6);
          lStack_1a8 = auStack_33c._16_8_;
          pvStack_1a0 = (void *)auStack_33c._24_4_;
          fStack_19c = (float)auStack_33c._28_4_;
          bStack_98 = bStack_a0;
          uStack_90 = 0x23;
          UnityEngine.Rect::get_width(UVar15,&lStack_1a8);
          bStack_98 = bStack_a0;
          uStack_90 = 0x24;
          UVar15 = UIControl::get_Rect((UIControl *)auStack_33c,pUVar6);
          lStack_1b8 = auStack_33c._0_8_;
          pvStack_1b0 = (void *)auStack_33c._8_4_;
          fStack_1ac = (float)auStack_33c._12_4_;
          bStack_98 = bStack_a0;
          uStack_90 = 0x25;
          UnityEngine.Rect::get_height(UVar15,&lStack_1b8);
          __this_01.m_YMin = (float)extraout_r0_01;
          __this_01.m_XMin = (float)extraout_r0_01;
          __this_01._8_8_ =
               FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x4120000041200000,2);
          bStack_98 = bStack_a0;
          uStack_90 = 0x26;
          pvStack_34c = pvVar13;
          fStack_348 = fVar16;
          pvStack_344 = pvVar17;
          fStack_340 = fVar18;
          UnityEngine.Rect::_ctor(__this_01,left,top,width,height,&pvStack_34c);
          bStack_98 = bStack_a0;
          uStack_90 = 0x27;
          in_stack_fffffbf0 = fStack_340;
          UIProps.UIPropsIcon::set_Rect(pUVar6,__this_01,pvStack_34c);
          bVar12 = 0;
        }
        uStack_90 = 0x28;
        bStack_98 = bVar12;
        UVar15 = UIControl::get_Rect((UIControl *)(auStack_36c + 0x10),pUVar6);
        lStack_1c8 = auStack_36c._16_8_;
        pvStack_1c0 = (void *)auStack_36c._24_4_;
        fStack_1bc = (float)auStack_36c._28_4_;
        uStack_90 = 0x29;
        bStack_98 = bVar12;
        UnityEngine.Rect::get_y(UVar15,&lStack_1c8);
        if (0.0 <= extraout_r0_02) {
          uStack_90 = 0x2a;
          bStack_98 = bVar12;
          UVar15 = UIControl::get_Rect((UIControl *)auStack_36c,pUVar6);
          lStack_1d8 = auStack_36c._0_8_;
          pvStack_1d0 = (void *)auStack_36c._8_4_;
          fStack_1cc = (float)auStack_36c._12_4_;
          uStack_90 = 0x2b;
          bStack_98 = bVar12;
          UnityEngine.Rect::get_x(UVar15,&lStack_1d8);
          uStack_90 = 0x2c;
          bStack_98 = bVar12;
          UVar15 = UIControl::get_Rect((UIControl *)(auStack_38c + 0x10),pUVar6);
          lStack_1e8 = auStack_38c._16_8_;
          pvStack_1e0 = (void *)auStack_38c._24_4_;
          fStack_1dc = (float)auStack_38c._28_4_;
          uStack_90 = 0x2d;
          bStack_98 = bVar12;
          UnityEngine.Rect::get_width(UVar15,&lStack_1e8);
          uStack_90 = 0x2e;
          bStack_98 = bVar12;
          UVar15 = UIControl::get_Rect((UIControl *)auStack_38c,pUVar6);
          lStack_1f8 = auStack_38c._0_8_;
          pvStack_1f0 = (void *)auStack_38c._8_4_;
          fStack_1ec = (float)auStack_38c._12_4_;
          uStack_90 = 0x2f;
          bStack_98 = bVar12;
          UnityEngine.Rect::get_height(UVar15,&lStack_1f8);
          __this_02._8_8_ = extraout_var._4_8_;
          __this_02.m_YMin = (float)extraout_r0_03;
          __this_02.m_XMin = (float)extraout_r0_03;
          uStack_90 = 0x30;
          pvStack_39c = pvVar13;
          fStack_398 = fVar16;
          pvStack_394 = pvVar17;
          fStack_390 = fVar18;
          bStack_98 = bVar12;
          UnityEngine.Rect::_ctor(__this_02,left_00,top_00,width_00,height_00,&pvStack_39c);
          uStack_90 = 0x31;
          in_stack_fffffbf0 = fStack_390;
          bStack_98 = bVar12;
          UIProps.UIPropsIcon::set_Rect(pUVar6,__this_02,pvStack_39c);
        }
        uStack_90 = 0x32;
        bStack_98 = bVar12;
        UIControl::set_Visible((UIControl *)pUVar6,true,(void *)0x0);
      }
      unaff_r8 = 0.0;
      unaff_r10 = 1.4013e-45;
      uVar14 = 0xffffffff;
      lStack_3ac = lStack_d8;
      fStack_3a4 = (float)pvStack_d0;
      fStack_3a0 = fStack_cc;
      uStack_90 = 0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e0);
      if (iVar7 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_ac)(uStack_b0);
        if (bVar12 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
            uStack_90 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_90 = 0xffffffff;
          System.DateTime::get_Now(&SStack_3b8,(void *)0x0,(void *)0x0);
          (pUStack_a8->time).kind = SStack_3b8.kind;
          (pUStack_a8->time).ticks._ticks = SStack_3b8.ticks._ticks;
          pUStack_a8->m_state = 0;
        }
        goto LAB_0008c228;
      }
      goto LAB_0008c26c;
    }
  }
  else {
    if (bVar12 != 2) {
LAB_0008c228:
      func_0x00e0bfa4(auStack_94);
      return;
    }
    if (pUStack_a8->m_propsLst != (void *)0x0) {
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (auStack_22c + 0x10,pUStack_a8->m_propsLst);
      puVar2 = PTR_DAT_0127d194;
      puVar1 = PTR_DAT_0127d148;
      bVar12 = 1;
      lStack_c8 = auStack_22c._16_8_;
      pvStack_c0 = (void *)auStack_22c._24_4_;
      fStack_bc = (float)auStack_22c._28_4_;
      while( true ) {
        bStack_a4 = bVar12 & 1;
        uStack_90 = 0x19;
        bStack_9c = bStack_a4;
        bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&lStack_c8,*(void **)puVar1);
        bVar12 = bStack_a4;
        if (!bVar4) break;
        bStack_9c = bStack_a4;
        uStack_90 = 0x1a;
        pUVar6 = (UIProps_UIPropsIcon *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&lStack_c8,*(void **)puVar2);
        if (pUVar6 == (UIProps_UIPropsIcon *)0x0) {
          uStack_90 = 1;
          func_0x00e899f0();
          pUVar6 = extraout_r1_00;
        }
        bStack_9c = bStack_a4;
        uStack_90 = 2;
        UVar15 = UIControl::get_Rect((UIControl *)auStack_22c,pUVar6);
        lStack_e8 = auStack_22c._0_8_;
        pvStack_e0 = (void *)auStack_22c._8_4_;
        fStack_dc = (float)auStack_22c._12_4_;
        bStack_9c = bStack_a4;
        uStack_90 = 3;
        UnityEngine.Rect::get_y(UVar15,&lStack_e8);
        iVar7 = 0x1e - pUStack_a8->m_IconHeight;
        uVar19 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
        bVar12 = bStack_a4;
        if ((float)uVar19 < extraout_r0_05) {
          bStack_9c = bStack_a4;
          uStack_90 = 4;
          UVar15 = UIControl::get_Rect((UIControl *)(auStack_24c + 0x10),pUVar6);
          lStack_f8 = auStack_24c._16_8_;
          pvStack_f0 = (void *)auStack_24c._24_4_;
          fStack_ec = (float)auStack_24c._28_4_;
          bStack_9c = bStack_a4;
          uStack_90 = 5;
          UnityEngine.Rect::get_x(UVar15,&lStack_f8);
          bStack_9c = bStack_a4;
          uStack_90 = 6;
          UVar15 = UIControl::get_Rect((UIControl *)auStack_24c,pUVar6);
          lStack_108 = auStack_24c._0_8_;
          pvStack_100 = (void *)auStack_24c._8_4_;
          fStack_fc = (float)auStack_24c._12_4_;
          bStack_9c = bStack_a4;
          uStack_90 = 7;
          UnityEngine.Rect::get_y(UVar15,&lStack_108);
          bStack_9c = bStack_a4;
          uStack_90 = 8;
          UVar15 = UIControl::get_Rect((UIControl *)(auStack_26c + 0x10),pUVar6);
          lStack_118 = auStack_26c._16_8_;
          pvStack_110 = (void *)auStack_26c._24_4_;
          fStack_10c = (float)auStack_26c._28_4_;
          bStack_9c = bStack_a4;
          uStack_90 = 9;
          UnityEngine.Rect::get_width(UVar15,&lStack_118);
          bStack_9c = bStack_a4;
          uStack_90 = 10;
          UVar15 = UIControl::get_Rect((UIControl *)auStack_26c,pUVar6);
          lStack_128 = auStack_26c._0_8_;
          pvStack_120 = (void *)auStack_26c._8_4_;
          fStack_11c = (float)auStack_26c._12_4_;
          bStack_9c = bStack_a4;
          uStack_90 = 0xb;
          UnityEngine.Rect::get_height(UVar15,&lStack_128);
          UVar15.m_YMin = (float)extraout_r0_07;
          UVar15.m_XMin = (float)extraout_r0_07;
          UVar15._8_8_ = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),0xc1200000c1200000,2
                                       );
          bStack_9c = bStack_a4;
          uStack_90 = 0xc;
          pvStack_27c = pvVar13;
          fStack_278 = fVar16;
          pvStack_274 = pvVar17;
          fStack_270 = fVar18;
          UnityEngine.Rect::_ctor(UVar15,left_01,top_01,width_01,height_01,&pvStack_27c);
          bStack_9c = bStack_a4;
          uStack_90 = 0xd;
          in_stack_fffffbf0 = fStack_270;
          UIProps.UIPropsIcon::set_Rect(pUVar6,UVar15,pvStack_27c);
          bVar12 = 0;
        }
        uStack_90 = 0xe;
        bStack_9c = bVar12;
        UVar15 = UIControl::get_Rect((UIControl *)(auStack_29c + 0x10),pUVar6);
        lStack_138 = auStack_29c._16_8_;
        pvStack_130 = (void *)auStack_29c._24_4_;
        fStack_12c = (float)auStack_29c._28_4_;
        uStack_90 = 0xf;
        bStack_9c = bVar12;
        UnityEngine.Rect::get_y(UVar15,&lStack_138);
        iVar7 = 0x1e - pUStack_a8->m_IconHeight;
        uVar19 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
        if (extraout_r0_08 <= (float)uVar19) {
          uStack_90 = 0x10;
          bStack_9c = bVar12;
          UVar15 = UIControl::get_Rect((UIControl *)auStack_29c,pUVar6);
          lStack_148 = auStack_29c._0_8_;
          pvStack_140 = (void *)auStack_29c._8_4_;
          fStack_13c = (float)auStack_29c._12_4_;
          uStack_90 = 0x11;
          bStack_9c = bVar12;
          UnityEngine.Rect::get_x(UVar15,&lStack_148);
          iVar7 = pUStack_a8->m_IconHeight;
          uStack_90 = 0x12;
          bStack_9c = bVar12;
          UVar15 = UIControl::get_Rect((UIControl *)(auStack_2bc + 0x10),pUVar6);
          lStack_158 = auStack_2bc._16_8_;
          pvStack_150 = (void *)auStack_2bc._24_4_;
          fStack_14c = (float)auStack_2bc._28_4_;
          uStack_90 = 0x13;
          bStack_9c = bVar12;
          UnityEngine.Rect::get_width(UVar15,&lStack_158);
          uStack_90 = 0x14;
          bStack_9c = bVar12;
          UVar15 = UIControl::get_Rect((UIControl *)auStack_2bc,pUVar6);
          lStack_168 = auStack_2bc._0_8_;
          pvStack_160 = (void *)auStack_2bc._8_4_;
          fStack_15c = (float)auStack_2bc._12_4_;
          uStack_90 = 0x15;
          bStack_9c = bVar12;
          UnityEngine.Rect::get_height(UVar15,&lStack_168);
          __this_03.m_YMin = (float)extraout_r0_09;
          __this_03.m_XMin = (float)extraout_r0_09;
          iVar7 = 0x1e - iVar7;
          __this_03._8_8_ = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
          uStack_90 = 0x16;
          UStack_2fc.m_ClipRect.m_Height = (float)pvVar13;
          fStack_2c8 = fVar16;
          pvStack_2c4 = pvVar17;
          fStack_2c0 = fVar18;
          bStack_9c = bVar12;
          UnityEngine.Rect::_ctor
                    (__this_03,left_02,top_02,width_02,height_02,&UStack_2fc.m_ClipRect.m_Height);
          uStack_90 = 0x17;
          in_stack_fffffbf0 = fStack_2c0;
          bStack_9c = bVar12;
          UIProps.UIPropsIcon::set_Rect(pUVar6,__this_03,(void *)UStack_2fc.m_ClipRect.m_Height);
        }
        uStack_90 = 0x18;
        bStack_9c = bVar12;
        UIControl::set_Visible((UIControl *)pUVar6,true,(void *)0x0);
      }
      unaff_r8 = 0.0;
      unaff_r10 = 1.4013e-45;
      uVar14 = 0xffffffff;
      UStack_2fc.m_Visible = (bool)(undefined1)lStack_c8;
      UStack_2fc.m_Enable = (bool)lStack_c8._1_1_;
      UStack_2fc.m_Clip = (bool)lStack_c8._2_1_;
      UStack_2fc._35_1_ = lStack_c8._3_1_;
      UStack_2fc.m_ClipRect.m_XMin = (float)lStack_c8._4_4_;
      UStack_2fc.m_ClipRect.m_YMin = (float)pvStack_c0;
      UStack_2fc.m_ClipRect.m_Width = fStack_bc;
      uStack_90 = 0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e0);
      if (iVar7 == 0) goto LAB_0008c26c;
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_ac)(uStack_b0);
      if (bVar12 == 1) {
        pUStack_a8->m_state = 3;
      }
      goto LAB_0008c228;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
LAB_0008c26c:
  uStack_90 = uVar14;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uVar14 = *extraout_r1_01;
  ui = (UnitUI *)extraout_r1_01[1];
  iVar7 = extraout_r1_01[2];
  fStack_418 = (float)extraout_r1_01[5];
  pUVar8 = (UIImage *)((uint)ui >> 2);
  pvStack_414 = (void *)0x8c27f;
  fStack_430 = unaff_r8;
  fStack_42c = unaff_r10;
  if (pUVar8[1].klass != (void *)0x0) {
    func_0x00e97d5c(&fStack_438,0x1f);
    iVar9 = (*(code *)*puStack_434)(fStack_438,uVar14);
    pUVar10 = (UIControl *)0x0;
    if (iVar9 != 0) {
      pUVar10 = *(UIControl **)(iVar9 + 0x40);
    }
    if ((iVar9 != 0 && pUVar10 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar10,true,(void *)0x0), pUVar8[1].klass != (void *)0x0)) {
      func_0x00e97d5c(&fStack_438,0x1f);
      iVar9 = (*(code *)*puStack_434)(fStack_438,uVar14);
      __this_00 = (UIImage *)0x0;
      if (iVar9 != 0) {
        __this_00 = *(UIImage **)(iVar9 + 0x40);
      }
      if ((iVar9 != 0 && __this_00 != (UIImage *)0x0) &&
         (UIImage::SetTexture(__this_00,ui,iVar7,(int)in_stack_fffffbf0,(void *)0x0),
         pUVar8[1].klass != (void *)0x0)) {
        func_0x00e97d5c(&fStack_438,0x1f);
        iVar7 = (*(code *)*puStack_434)(fStack_438,uVar14);
        pvVar13 = extraout_r2;
        if (iVar7 != 0) {
          pvVar13 = pUVar8[1].klass;
        }
        if (iVar7 != 0 && pvVar13 != (void *)0x0) {
          pUVar8 = *(UIImage **)(iVar7 + 0x40);
          func_0x00e97d5c(&fStack_438,0x1f);
          uVar19 = (*(code *)*puStack_434)(fStack_438,uVar14);
          pvVar13 = (void *)((ulonglong)uVar19 >> 0x20);
          iVar7 = (int)uVar19;
          if (iVar7 != 0) {
            pvVar13 = *(void **)(iVar7 + 0x3c);
          }
          if (iVar7 != 0 && pvVar13 != (void *)0x0) {
            unaff_r11 = 0.0;
            UVar15 = UIImage::get_Rect((UIImage *)apvStack_448,pvVar13);
            if (pUVar8 != (UIImage *)0x0) {
              UIImage::set_Rect(pUVar8,UVar15,apvStack_448[0]);
              return;
            }
          }
        }
      }
    }
  }
  uVar19 = func_0x00e899f0();
  uVar5 = (undefined4)((ulonglong)uVar19 >> 0x20);
  iVar7 = (int)uVar19;
  fStackY_454 = 8.0477e-40;
  fStackY_468 = unaff_r10;
  fStackY_464 = unaff_r11;
  uStackY_460 = uVar14;
  pUStackY_45c = pUVar8;
  pfStackY_458 = &fStack_418;
  if (*(int *)(iVar7 + 0x3c) != 0) {
    func_0x00e97d5c(&fStackY_470,0x1f);
    iVar9 = (*(code *)*puStackY_46c)(fStackY_470,uVar5);
    pUVar10 = (UIControl *)0x0;
    if (iVar9 != 0) {
      pUVar10 = *(UIControl **)(iVar9 + 0x40);
    }
    if ((iVar9 != 0 && pUVar10 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar10,false,(void *)0x0), *(int *)(iVar7 + 0x3c) != 0)) {
      func_0x00e97d5c(&fStackY_470,0x1f);
      iVar9 = (*(code *)*puStackY_46c)(fStackY_470,uVar5);
      pUVar8 = (UIImage *)0x0;
      if (iVar9 != 0) {
        pUVar8 = *(UIImage **)(iVar9 + 0x40);
      }
      if ((iVar9 != 0 && pUVar8 != (UIImage *)0x0) &&
         (UIImage::Free(pUVar8,(void *)0x0), *(int *)(iVar7 + 0x3c) != 0)) {
        func_0x00e97d5c(&fStackY_470,0x1f);
        iVar11 = (*(code *)*puStackY_46c)(fStackY_470,uVar5);
        iVar9 = extraout_r2_00;
        if (iVar11 != 0) {
          iVar9 = *(int *)(iVar7 + 0x3c);
        }
        if (iVar11 != 0 && iVar9 != 0) {
          pUVar8 = *(UIImage **)(iVar11 + 0x40);
          func_0x00e97d5c(&fStackY_470,0x1f);
          uVar19 = (*(code *)*puStackY_46c)(fStackY_470,uVar5);
          pvVar13 = (void *)((ulonglong)uVar19 >> 0x20);
          iVar7 = (int)uVar19;
          if (iVar7 != 0) {
            pvVar13 = *(void **)(iVar7 + 0x3c);
          }
          if ((iVar7 != 0 && pvVar13 != (void *)0x0) &&
             (UVar15 = UIImage::get_Rect((UIImage *)apvStackY_480,pvVar13), pUVar8 != (UIImage *)0x0
             )) {
            UIImage::set_Rect(pUVar8,UVar15,apvStackY_480[0]);
            return;
          }
        }
      }
    }
  }
  uVar19 = func_0x00e899f0();
  *(int *)((int)uVar19 + 0x68) = (int)((ulonglong)uVar19 >> 0x20);
  return;
}
