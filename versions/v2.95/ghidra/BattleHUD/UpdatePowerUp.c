// BattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void BattleHUD__UpdatePowerUp (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x219a98

/* WARNING: Instruction at (ram,0x0021e5b8) overlaps instruction at (ram,0x0021e5b6)
    */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::UpdatePowerUp(BattleHUD *__this,void *method)

{
  undefined1 *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  bool bVar15;
  undefined1 uVar16;
  undefined4 uVar17;
  int iVar18;
  UnityEngine_GUILayoutEntry *pUVar19;
  Player *pPVar20;
  UIControl *pUVar21;
  float extraout_r0;
  UIControlVisible *__this_00;
  Timer *__this_01;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  Timer *extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  float extraout_r0_08;
  Timer *extraout_r0_09;
  undefined4 extraout_r0_10;
  UIImage *pUVar22;
  undefined4 *puVar23;
  uint uVar24;
  uint uVar25;
  UserStateUI *pUVar26;
  void *pvVar27;
  UnityEngine_GUILayoutEntry *extraout_r1;
  UIImage *extraout_r1_00;
  void *extraout_r1_01;
  Timer *extraout_r1_02;
  UIImage *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  UIImage *extraout_r1_08;
  void *extraout_r1_09;
  void *extraout_r1_10;
  uint extraout_r2;
  float extraout_r2_00;
  UIImage *extraout_r3;
  UIImage *extraout_r3_00;
  float extraout_r3_01;
  byte *__this_02;
  float fVar28;
  undefined4 unaff_r8;
  undefined1 uVar29;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector2 UVar30;
  undefined1 extraout_var [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  UnityEngine_Color UVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  UnityEngine_Rect UVar39;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 auVar44 [16];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 auVar45 [16];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined4 extraout_s5_00;
  ulonglong uVar48;
  undefined4 extraout_s6;
  undefined8 extraout_d3;
  undefined8 extraout_d3_00;
  undefined8 extraout_d3_01;
  undefined8 extraout_d3_02;
  undefined4 extraout_s7;
  ulonglong uVar49;
  ulonglong uVar50;
  ulonglong uVar51;
  undefined1 *extraout_s12;
  undefined1 *puVar52;
  undefined4 extraout_s13;
  undefined4 extraout_s13_00;
  void *pvVar53;
  void *pvVar54;
  void *pvVar55;
  byte *pbVar56;
  undefined8 unaff_d10;
  longlong unaff_d13;
  undefined8 uVar57;
  undefined8 uVar58;
  undefined8 uVar59;
  undefined8 uVar60;
  undefined8 uVar61;
  undefined8 uVar62;
  undefined8 uVar63;
  undefined8 uVar64;
  byte *pbStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  Timer *pTStack_2d4;
  UIImage *pUStack_2d0;
  undefined4 *puStack_2cc;
  BattleHUD *pBStack_2c8;
  undefined4 *puStack_2c4;
  int iStack_2c0;
  longlong lStack_2bc;
  undefined8 uStack_2b4;
  void *pvStack_2ac;
  void *pvStack_2a8;
  void *pvStack_2a4;
  byte *pbStack_2a0;
  undefined1 auStack_29c [32];
  undefined1 auStack_27c [32];
  void *pvStack_25c;
  void *pvStack_258;
  void *pvStack_254;
  byte *pbStack_250;
  undefined1 auStack_24c [32];
  undefined1 auStack_22c [32];
  UIImage UStack_20c;
  undefined1 auStack_1cc [16];
  undefined1 auStack_1bc [16];
  void *pvStack_1ac;
  undefined4 uStack_1a8;
  void *pvStack_1a4;
  void *pvStack_1a0;
  void *pvStack_19c;
  byte *pbStack_198;
  undefined1 auStack_194 [12];
  byte *pbStack_188;
  undefined1 auStack_184 [16];
  undefined1 auStack_174 [16];
  undefined1 auStack_164 [16];
  void *pvStack_154;
  undefined4 uStack_150;
  longlong lStack_14c;
  undefined8 uStack_144;
  longlong lStack_13c;
  void *pvStack_134;
  byte *pbStack_130;
  longlong lStack_12c;
  void *pvStack_124;
  byte *pbStack_120;
  longlong lStack_11c;
  void *pvStack_114;
  byte *pbStack_110;
  longlong lStack_10c;
  void *pvStack_104;
  byte *pbStack_100;
  longlong lStack_fc;
  void *pvStack_f4;
  byte *pbStack_f0;
  longlong lStack_ec;
  void *pvStack_e4;
  byte *pbStack_e0;
  longlong lStack_dc;
  void *pvStack_d4;
  byte *pbStack_d0;
  longlong lStack_cc;
  void *pvStack_c4;
  byte *pbStack_c0;
  longlong lStack_bc;
  void *pvStack_b4;
  byte *pbStack_b0;
  longlong lStack_ac;
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  BattleHUD *pBStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&pbStack_320;
  __this_02 = &bRam0141e6ec;
  fVar28 = (float)(uint)bRam0141e6ec;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b33c;
  puStack_70 = &UNK_0021e3bf;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (fVar28 == 0.0) {
    fVar28 = -NAN;
    pBStack_90 = (BattleHUD *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0x3d1);
    *(undefined4 *)PTR_DAT_0127ed70 = uVar17;
    pBStack_90 = (BattleHUD *)0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    pBStack_90 = (BattleHUD *)0xffffffff;
    uVar17 = func_0x00e8e864(0x800001ef);
    *(undefined4 *)PTR_DAT_0127edf4 = uVar17;
    pBStack_90 = (BattleHUD *)0xffffffff;
    uVar17 = func_0x00e8e864(0x800001f0);
    *(undefined4 *)PTR_DAT_0127ed50 = uVar17;
    pBStack_90 = (BattleHUD *)0xffffffff;
    uVar17 = func_0x00e8e864(0x800001f1);
    *(undefined4 *)PTR_DAT_0127ed30 = uVar17;
    bRam0141e6ec = 1;
  }
  pvVar53 = (void *)0x0;
  pvVar54 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar55 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pbVar56 = *(byte **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_ac = ZEXT48(pvVar54) << 0x20;
  uStack_a4 = CONCAT44(pbVar56,pvVar55);
  lStack_bc = ZEXT48(pvVar54) << 0x20;
  pbStack_b0 = pbVar56;
  pvStack_b4 = pvVar55;
  lStack_cc = ZEXT48(pvVar54) << 0x20;
  pbStack_c0 = pbVar56;
  pvStack_c4 = pvVar55;
  lStack_dc = ZEXT48(pvVar54) << 0x20;
  pbStack_d0 = pbVar56;
  pvStack_d4 = pvVar55;
  lStack_ec = ZEXT48(pvVar54) << 0x20;
  pbStack_e0 = pbVar56;
  pvStack_e4 = pvVar55;
  lStack_fc = ZEXT48(pvVar54) << 0x20;
  pbStack_f0 = pbVar56;
  pvStack_f4 = pvVar55;
  lStack_10c = ZEXT48(pvVar54) << 0x20;
  pbStack_100 = pbVar56;
  pvStack_104 = pvVar55;
  lStack_11c = ZEXT48(pvVar54) << 0x20;
  pbStack_110 = pbVar56;
  pvStack_114 = pvVar55;
  lStack_12c = ZEXT48(pvVar54) << 0x20;
  pbStack_120 = pbVar56;
  pvStack_124 = pvVar55;
  lStack_13c = ZEXT48(pvVar54) << 0x20;
  pbStack_130 = pbVar56;
  pvStack_134 = pvVar55;
  if (__this->skillLst == (void *)0x0) {
LAB_0021e4be:
    uVar29 = 1;
    uVar16 = 1;
    pBStack_90 = (BattleHUD *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    __this_02 = (byte *)0xffffffff;
    pBStack_90 = (BattleHUD *)0xffffffff;
    func_0x00e97d5c(&uStack_9c,0x14);
    pBStack_90 = (BattleHUD *)0xffffffff;
    iVar18 = (*(code *)*puStack_98)(uStack_9c);
    auVar14._12_4_ = 0;
    auVar14._0_12_ = extraout_var;
    UVar39 = (UnityEngine_Rect)(auVar14 << 0x20);
    if (iVar18 == 0) {
LAB_0021e49a:
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
    pBStack_2c8 = __this;
    if (__this->skillLst == (void *)0x0) goto LAB_0021e4be;
    __this_02 = (byte *)&lStack_14c;
    pBStack_90 = (BattleHUD *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(__this_02,__this->skillLst);
    lStack_ac = lStack_14c;
    uStack_a4 = uStack_144;
    puStack_2c4 = (undefined4 *)PTR_DAT_0127ed30;
    puStack_2cc = (undefined4 *)PTR_DAT_0127ed50;
    while( true ) {
      pBStack_90 = (BattleHUD *)0x56;
      uVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&lStack_ac,(void *)*puStack_2c4);
      if (!(bool)uVar16) break;
      pBStack_90 = (BattleHUD *)0x57;
      pUVar19 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&lStack_ac,(void *)*puStack_2cc);
      if (pUVar19 == (UnityEngine_GUILayoutEntry *)0x0) {
        pBStack_90 = (BattleHUD *)0x1;
        func_0x00e899f0();
        auVar2._12_4_ = 0;
        auVar2._0_12_ = extraout_var_03;
        UVar39 = (UnityEngine_Rect)(auVar2 << 0x20);
        pUVar19 = extraout_r1;
      }
      uVar58 = CONCAT44(pUVar19,pUVar19[1].minWidth);
      if (pUVar19[1].minWidth == 0.0) {
        pBStack_90 = (BattleHUD *)0x2;
        uVar58 = func_0x00e899f0();
        auVar3._12_4_ = 0;
        auVar3._0_12_ = extraout_var_04;
        UVar39 = (UnityEngine_Rect)(auVar3 << 0x20);
      }
      iStack_2c0 = (int)((ulonglong)uVar58 >> 0x20);
      pBStack_90 = (BattleHUD *)0x3;
      UIControl::set_Visible((UIControl *)uVar58,true,(void *)0x0);
      pPVar20 = pBStack_2c8->player;
      if (pPVar20 == (Player *)0x0) {
        pBStack_90 = (BattleHUD *)0x4;
        pPVar20 = (Player *)func_0x00e899f0();
        auVar4._12_4_ = 0;
        auVar4._0_12_ = extraout_var_05;
        UVar39 = (UnityEngine_Rect)(auVar4 << 0x20);
      }
      pBStack_90 = (BattleHUD *)0x5;
      bVar15 = Player::IsPowerUpCoolDown(pPVar20,*(int *)(iStack_2c0 + 0x54),(void *)0x0);
      pUVar21 = *(UIControl **)(iStack_2c0 + 0x3c);
      uVar24 = (uint)((ulonglong)unaff_d13 >> 0x20);
      if (bVar15) {
        if (pUVar21 == (UIControl *)0x0) {
          pBStack_90 = (BattleHUD *)0x6;
          pUVar21 = (UIControl *)func_0x00e899f0();
          auVar5._12_4_ = 0;
          auVar5._0_12_ = extraout_var_06;
          UVar39 = (UnityEngine_Rect)(auVar5 << 0x20);
        }
        pBStack_90 = (BattleHUD *)0x7;
        UIControl::set_Enable(pUVar21,true,(void *)0x0);
        if (*(char *)(iStack_2c0 + 0x44) != '\0') {
          auVar31._4_12_ = UVar39._4_12_;
          auVar31._0_4_ = *(undefined4 *)(iStack_2c0 + 0x48);
          uVar58 = FloatVectorAdd(auVar31._0_8_,
                                  CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0x3e19999a),2);
          fVar28 = (float)uVar58;
          *(float *)(iStack_2c0 + 0x48) = fVar28;
          pBStack_90 = (BattleHUD *)0x8;
          UnityEngine.Mathf::Min
                    ((void *)0x0,fVar28,(float)((ulonglong)uVar58 >> 0x20),(void *)fVar28);
          auVar32._8_8_ = extraout_var_00._4_8_;
          auVar32._4_4_ = extraout_r0;
          auVar32._0_4_ = extraout_r0;
          *(float *)(iStack_2c0 + 0x48) = extraout_r0;
          if (0.0 <= extraout_r0) {
            *(undefined4 *)(iStack_2c0 + 0x48) = 0x3f800000;
            auVar40._4_12_ = auVar32._4_12_;
            auVar40._0_4_ = *(undefined4 *)(iStack_2c0 + 0x4c);
            auVar41._12_4_ = extraout_var_00._8_4_;
            auVar41._0_8_ = auVar40._0_8_;
            auVar41._8_4_ = *(undefined4 *)(iStack_2c0 + 0x50);
            uVar58 = FPToFixed(auVar41._0_8_,0,0,3,0x20);
            pUStack_2d0 = *(UIImage **)(iStack_2c0 + 0x40);
            uVar59 = FPToFixed(auVar41._8_8_,0,0,3,0x20);
            uStack_150 = 0;
            auVar42._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar58,0,0,0,0x20);
            pvStack_154 = (void *)0x0;
            auVar42._8_8_ = FixedToFP(uVar59,0,0,0,0x20);
            pBStack_90 = (BattleHUD *)0x9;
            UnityEngine.Vector2::_ctor
                      (auVar42._0_8_,(float)auVar42._8_8_,(float)((ulonglong)auVar42._8_8_ >> 0x20),
                       &pvStack_154);
            UVar30 = auVar42._0_8_;
            pUVar22 = pUStack_2d0;
            if (pUStack_2d0 == (UIImage *)0x0) {
              pBStack_90 = (BattleHUD *)0xa;
              auVar44._0_4_ = func_0x00e899f0();
              auVar44._4_12_ = extraout_var_13;
              UVar30 = auVar44._0_8_;
              pUVar22 = extraout_r3;
            }
            pBStack_90 = (BattleHUD *)0xb;
            UIImage::SetSize(pUVar22,UVar30,pvStack_154);
            pUStack_2d0 = *(UIImage **)(iStack_2c0 + 0x40);
            pBStack_90 = (BattleHUD *)0xc;
            UnityEngine.Color::get_white(auStack_164,(void *)0x0);
            pBStack_90 = (BattleHUD *)0xd;
            UnityEngine.Color::get_white(auStack_174,(void *)0x0);
            unaff_d13 = (ulonglong)uVar24 << 0x20;
            pBStack_90 = (BattleHUD *)0xe;
            UnityEngine.Color::get_white(auStack_184,(void *)0x0);
            pBStack_90 = (BattleHUD *)0xf;
            UVar36 = UnityEngine.Color::get_white(auStack_194,(void *)0x0);
            auVar43._4_12_ = UVar36._4_12_;
            auVar43._0_4_ = pbStack_188;
            pBStack_90 = (BattleHUD *)0x10;
            uStack_31c = 0;
            pbStack_320 = pbStack_188;
            UVar39._0_8_ = auVar43._0_8_;
            UVar39._8_8_ = UVar36._8_8_;
            pvStack_1a4 = pvVar53;
            pvStack_1a0 = pvVar54;
            pvStack_19c = pvVar55;
            pbStack_198 = pbVar56;
            UnityEngine.Color::_ctor
                      ((UnityEngine_Color)UVar39,(float)extraout_d2_02,
                       (float)((ulonglong)extraout_d2_02 >> 0x20),(float)extraout_d3_02,
                       (float)((ulonglong)extraout_d3_02 >> 0x20),&pvStack_1a4);
            pUVar22 = pUStack_2d0;
            if (pUStack_2d0 == (UIImage *)0x0) {
              pBStack_90 = (BattleHUD *)0x11;
              pUVar22 = (UIImage *)func_0x00e899f0();
              UVar39.m_YMin = (float)extraout_var_16._0_4_;
              UVar39.m_Width = (float)extraout_var_16._4_4_;
              UVar39.m_Height = (float)extraout_var_16._8_4_;
              UVar39.m_XMin = extraout_s0;
            }
            __this_02 = pbStack_198;
            pBStack_90 = (BattleHUD *)0x12;
            pbStack_320 = pbStack_198;
            uStack_31c = 0;
            UIImage::SetColor(pUVar22,(UnityEngine_Color)UVar39,pvStack_1a4);
            pUVar21 = *(UIControl **)(iStack_2c0 + 0x40);
            if (pUVar21 == (UIControl *)0x0) {
              pBStack_90 = (BattleHUD *)0x13;
              pUVar21 = (UIControl *)func_0x00e899f0();
              auVar13._12_4_ = 0;
              auVar13._0_12_ = extraout_var_17;
              UVar39 = (UnityEngine_Rect)(auVar13 << 0x20);
            }
            pBStack_90 = (BattleHUD *)0x14;
            UIControl::set_Visible(pUVar21,false,(void *)0x0);
            *(undefined1 *)(iStack_2c0 + 0x44) = 0;
          }
          else {
            pUVar21 = *(UIControl **)(iStack_2c0 + 0x40);
            if (pUVar21 == (UIControl *)0x0) {
              pBStack_90 = (BattleHUD *)0x15;
              pUVar21 = (UIControl *)func_0x00e899f0();
              auVar11._12_4_ = 0;
              auVar11._0_12_ = extraout_var_12;
              auVar32 = auVar11 << 0x20;
            }
            pBStack_90 = (BattleHUD *)0x16;
            UIControl::set_Visible(pUVar21,true,(void *)0x0);
            __this_00 = *(UIControlVisible **)(iStack_2c0 + 0x40);
            if (__this_00 == (UIControlVisible *)0x0) {
              pBStack_90 = (BattleHUD *)0x17;
              __this_00 = (UIControlVisible *)func_0x00e899f0();
              auVar12._12_4_ = 0;
              auVar12._0_12_ = extraout_var_14;
              auVar32 = auVar12 << 0x20;
            }
            pBStack_90 = (BattleHUD *)0x18;
            UIControlVisible::ClearClip(__this_00,(void *)0x0);
            auVar33._4_12_ = auVar32._4_12_;
            auVar33._0_4_ = *(undefined4 *)(iStack_2c0 + 0x48);
            auVar34._12_4_ = auVar32._12_4_;
            auVar34._0_8_ = auVar33._0_8_;
            auVar34._8_4_ = *(undefined4 *)(iStack_2c0 + 0x4c);
            uVar58 = FloatVectorMult(auVar34._8_8_,auVar34._0_8_,2,0x20);
            pUStack_2d0 = *(UIImage **)(iStack_2c0 + 0x40);
            uVar59 = FloatVectorMult(auVar34._0_8_,
                                     CONCAT44(extraout_s5,*(undefined4 *)(iStack_2c0 + 0x50)),2,0x20
                                    );
            uStack_1a8 = 0;
            uVar58 = FPToFixed(uVar58,0,0,3,0x20);
            pvStack_1ac = (void *)0x0;
            uVar59 = FPToFixed(uVar59,0,0,3,0x20);
            pBStack_90 = (BattleHUD *)0x19;
            auVar35._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar58,0,0,0,0x20);
            auVar35._8_8_ = FixedToFP(uVar59,0,0,0,0x20);
            UnityEngine.Vector2::_ctor
                      (auVar35._0_8_,(float)auVar35._8_8_,(float)((ulonglong)auVar35._8_8_ >> 0x20),
                       &pvStack_1ac);
            UVar30 = auVar35._0_8_;
            pUVar22 = pUStack_2d0;
            if (pUStack_2d0 == (UIImage *)0x0) {
              pBStack_90 = (BattleHUD *)0x1a;
              auVar45._0_4_ = func_0x00e899f0();
              auVar45._4_12_ = extraout_var_15;
              UVar30 = auVar45._0_8_;
              pUVar22 = extraout_r3_00;
            }
            pBStack_90 = (BattleHUD *)0x1b;
            UIImage::SetSize(pUVar22,UVar30,pvStack_1ac);
            pUStack_2d0 = *(UIImage **)(iStack_2c0 + 0x40);
            pBStack_90 = (BattleHUD *)0x1c;
            UnityEngine.Color::get_white(auStack_1bc,(void *)0x0);
            pBStack_90 = (BattleHUD *)0x1d;
            UnityEngine.Color::get_white(auStack_1cc,(void *)0x0);
            unaff_d13 = (ulonglong)uVar24 << 0x20;
            pBStack_90 = (BattleHUD *)0x1e;
            UnityEngine.Color::get_white(&UStack_20c.m_ClipRect.m_Height,(void *)0x0);
            pBStack_90 = (BattleHUD *)0x1f;
            UVar36 = UnityEngine.Color::get_white(&UStack_20c.m_Visible,(void *)0x0);
            auVar37._4_12_ = UVar36._4_12_;
            auVar37._0_4_ = UStack_20c.m_ClipRect.m_Width;
            auVar38._0_8_ = auVar37._0_8_;
            uVar58 = FloatVectorAdd(auVar38._0_8_,0x3f8000003f800000,2);
            auVar38._12_4_ = UVar36.a;
            auVar38._8_4_ = *(undefined4 *)(iStack_2c0 + 0x48);
            UVar39._8_8_ = auVar38._8_8_;
            UVar39._0_8_ = FloatVectorSub(uVar58,UVar39._8_8_,2,0x20);
            pBStack_90 = (BattleHUD *)0x20;
            uStack_31c = 0;
            pbStack_320 = (byte *)UVar39._0_8_;
            UStack_20c.m_Rect.m_XMin = (float)pvVar53;
            UStack_20c.m_Rect.m_YMin = (float)pvVar54;
            UStack_20c.m_Rect.m_Width = (float)pvVar55;
            UStack_20c.m_Rect.m_Height = (float)pbVar56;
            UnityEngine.Color::_ctor
                      ((UnityEngine_Color)UVar39,(float)extraout_d2,
                       (float)((ulonglong)extraout_d2 >> 0x20),(float)extraout_d3,
                       (float)((ulonglong)extraout_d3 >> 0x20),&UStack_20c.m_Rect);
            pUVar22 = pUStack_2d0;
            if (pUStack_2d0 == (UIImage *)0x0) {
              pBStack_90 = (BattleHUD *)0x21;
              pUVar22 = (UIImage *)func_0x00e899f0();
              UVar39.m_YMin = (float)extraout_var_18._0_4_;
              UVar39.m_Width = (float)extraout_var_18._4_4_;
              UVar39.m_Height = (float)extraout_var_18._8_4_;
              UVar39.m_XMin = extraout_s0_00;
            }
            __this_02 = (byte *)UStack_20c.m_Rect.m_Height;
            pBStack_90 = (BattleHUD *)0x22;
            pbStack_320 = (byte *)UStack_20c.m_Rect.m_Height;
            uStack_31c = 0;
            UIImage::SetColor(pUVar22,(UnityEngine_Color)UVar39,(void *)UStack_20c.m_Rect.m_XMin);
          }
        }
      }
      else {
        if (pUVar21 == (UIControl *)0x0) {
          pBStack_90 = (BattleHUD *)0x23;
          pUVar21 = (UIControl *)func_0x00e899f0();
          auVar6._12_4_ = 0;
          auVar6._0_12_ = extraout_var_07;
          UVar39 = (UnityEngine_Rect)(auVar6 << 0x20);
        }
        pBStack_90 = (BattleHUD *)0x24;
        UIControl::set_Enable(pUVar21,false,(void *)0x0);
        pPVar20 = pBStack_2c8->player;
        if (pPVar20 == (Player *)0x0) {
          pBStack_90 = (BattleHUD *)0x25;
          pPVar20 = (Player *)func_0x00e899f0();
          auVar7._12_4_ = 0;
          auVar7._0_12_ = extraout_var_08;
          UVar39 = (UnityEngine_Rect)(auVar7 << 0x20);
        }
        pBStack_90 = (BattleHUD *)0x26;
        pUVar22 = (UIImage *)Player::GetPowerTimer(pPVar20,*(int *)(iStack_2c0 + 0x54),(void *)0x0);
        if (pUVar22 == (UIImage *)0x0) {
          pBStack_90 = (BattleHUD *)0x27;
          func_0x00e899f0();
          auVar8._12_4_ = 0;
          auVar8._0_12_ = extraout_var_09;
          UVar39 = (UnityEngine_Rect)(auVar8 << 0x20);
          pUVar22 = extraout_r1_00;
        }
        pBStack_90 = (BattleHUD *)0x28;
        pUStack_2d0 = pUVar22;
        bVar15 = Timer::Ready((Timer *)pUVar22,(void *)0x0);
        if (bVar15) {
          uVar58 = CONCAT44(iStack_2c0,pBStack_2c8->player);
          if (pBStack_2c8->player == (Player *)0x0) {
            pBStack_90 = (BattleHUD *)0x3e;
            uVar58 = func_0x00e899f0();
            auVar9._12_4_ = 0;
            auVar9._0_12_ = extraout_var_10;
            UVar39 = (UnityEngine_Rect)(auVar9 << 0x20);
          }
          pBStack_90 = (BattleHUD *)0x3f;
          __this_01 = Player::GetPowerCDTimer
                                ((Player *)uVar58,*(int *)((int)((ulonglong)uVar58 >> 0x20) + 0x54),
                                 (void *)0x0);
          if (__this_01 == (Timer *)0x0) {
            pBStack_90 = (BattleHUD *)0x40;
            func_0x00e899f0();
            auVar10._12_4_ = 0;
            auVar10._0_12_ = extraout_var_11;
            UVar39 = (UnityEngine_Rect)(auVar10 << 0x20);
            __this_01 = extraout_r1_02;
          }
          pBStack_90 = (BattleHUD *)0x41;
          pTStack_2d4 = __this_01;
          bVar15 = Timer::Ready(__this_01,(void *)0x0);
          if (!bVar15) {
            pUVar21 = *(UIControl **)(iStack_2c0 + 0x40);
            if (pUVar21 == (UIControl *)0x0) {
              pBStack_90 = (BattleHUD *)0x42;
              pUVar21 = (UIControl *)func_0x00e899f0();
            }
            pBStack_90 = (BattleHUD *)0x43;
            UIControl::set_Visible(pUVar21,true,(void *)0x0);
            pvVar27 = *(void **)(iStack_2c0 + 0x40);
            if (pvVar27 == (void *)0x0) {
              pBStack_90 = (BattleHUD *)0x44;
              func_0x00e899f0();
              pvVar27 = extraout_r1_05;
            }
            pBStack_90 = (BattleHUD *)0x45;
            UVar39 = UIImage::get_Rect((UIImage *)(auStack_27c + 0x10),pvVar27);
            lStack_10c = auStack_27c._16_8_;
            pvStack_104 = (void *)auStack_27c._24_4_;
            pbStack_100 = (byte *)auStack_27c._28_4_;
            pBStack_90 = (BattleHUD *)0x46;
            UnityEngine.Rect::get_height(UVar39,&lStack_10c);
            pBStack_90 = (BattleHUD *)0x47;
            uStack_2d8 = extraout_r0_00;
            Timer::GetTimeSpan(pTStack_2d4,(void *)0x0);
            pBStack_90 = (BattleHUD *)0x48;
            uStack_2dc = extraout_r0_01;
            Timer::GetTimeSpan((Timer *)pUStack_2d0,(void *)0x0);
            pBStack_90 = (BattleHUD *)0x49;
            uStack_2e0 = extraout_r0_02;
            Timer::GetInterval(pTStack_2d4,(void *)0x0);
            pBStack_90 = (BattleHUD *)0x4a;
            pTStack_2d4 = (Timer *)extraout_r0_03;
            Timer::GetInterval((Timer *)pUStack_2d0,(void *)0x0);
            uVar59 = FloatVectorSub(CONCAT44(uStack_2dc,uStack_2dc),CONCAT44(uStack_2e0,uStack_2e0),
                                    2,0x20);
            pUVar22 = *(UIImage **)(iStack_2c0 + 0x40);
            uVar58 = FloatVectorSub(CONCAT44(pTStack_2d4,pTStack_2d4),
                                    CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
            uVar59 = FloatVectorMult(CONCAT44(uStack_2d8,uStack_2d8),uVar59,2,0x20);
            unaff_d13 = CONCAT44(uVar24,(float)uVar59 / (float)uVar58);
            if (pUVar22 == (UIImage *)0x0) {
              pBStack_90 = (BattleHUD *)0x4b;
              func_0x00e899f0();
              pUVar22 = extraout_r1_08;
            }
            pBStack_90 = (BattleHUD *)0x4c;
            pUStack_2d0 = pUVar22;
            UVar39 = UIImage::get_Rect((UIImage *)auStack_27c,pUVar22);
            lStack_11c = auStack_27c._0_8_;
            pvStack_114 = (void *)auStack_27c._8_4_;
            pbStack_110 = (byte *)auStack_27c._12_4_;
            pBStack_90 = (BattleHUD *)0x4d;
            UnityEngine.Rect::get_x(UVar39,&lStack_11c);
            pvVar27 = *(void **)(iStack_2c0 + 0x40);
            pTStack_2d4 = extraout_r0_05;
            if (pvVar27 == (void *)0x0) {
              pBStack_90 = (BattleHUD *)0x4e;
              func_0x00e899f0();
              pvVar27 = extraout_r1_09;
            }
            pBStack_90 = (BattleHUD *)0x4f;
            UVar39 = UIImage::get_Rect((UIImage *)(auStack_29c + 0x10),pvVar27);
            lStack_12c = auStack_29c._16_8_;
            pvStack_124 = (void *)auStack_29c._24_4_;
            pbStack_120 = (byte *)auStack_29c._28_4_;
            pBStack_90 = (BattleHUD *)0x50;
            UnityEngine.Rect::get_y(UVar39,&lStack_12c);
            pvVar27 = *(void **)(iStack_2c0 + 0x40);
            if (pvVar27 == (void *)0x0) {
              pBStack_90 = (BattleHUD *)0x51;
              func_0x00e899f0();
              pvVar27 = extraout_r1_10;
            }
            pBStack_90 = (BattleHUD *)0x52;
            UVar39 = UIImage::get_Rect((UIImage *)auStack_29c,pvVar27);
            lStack_13c = auStack_29c._0_8_;
            pvStack_134 = (void *)auStack_29c._8_4_;
            pbStack_130 = (byte *)auStack_29c._12_4_;
            pBStack_90 = (BattleHUD *)0x53;
            UnityEngine.Rect::get_width(UVar39,&lStack_13c);
            UVar39._8_8_ = extraout_var_01._4_8_;
            uVar48 = FPToFixed(unaff_d13,0,0,3,0x20);
            UVar39._0_8_ = FixedToFP((uVar48 << 0x20) + (uVar48 & 0xffffffff),0,0,0,0x20);
            pBStack_90 = (BattleHUD *)0x54;
            uStack_31c = 0;
            pbStack_320 = (byte *)UVar39._0_8_;
            pvStack_2ac = pvVar53;
            pvStack_2a8 = pvVar54;
            pvStack_2a4 = pvVar55;
            pbStack_2a0 = pbVar56;
            UnityEngine.Rect::_ctor
                      (UVar39,(float)extraout_d2_00,(float)((ulonglong)extraout_d2_00 >> 0x20),
                       (float)extraout_d3_00,(float)((ulonglong)extraout_d3_00 >> 0x20),&pvStack_2ac
                      );
            pBStack_90 = (BattleHUD *)0x55;
            pbStack_320 = pbStack_2a0;
            uStack_31c = 0;
            UIControlVisible::SetClip((UIControlVisible *)pUStack_2d0,UVar39,pvStack_2ac);
          }
          *(undefined1 *)(iStack_2c0 + 0x44) = 1;
          *(undefined4 *)(iStack_2c0 + 0x48) = 0x3f800000;
        }
        else {
          pvVar27 = *(void **)(iStack_2c0 + 0x40);
          if (pvVar27 == (void *)0x0) {
            pBStack_90 = (BattleHUD *)0x29;
            func_0x00e899f0();
            pvVar27 = extraout_r1_01;
          }
          pBStack_90 = (BattleHUD *)0x2a;
          UVar39 = UIImage::get_Rect(&UStack_20c,pvVar27);
          lStack_bc._0_4_ = UStack_20c.klass;
          lStack_bc._4_4_ = UStack_20c.monitor;
          pvStack_b4 = UStack_20c.m_Parent;
          pbStack_b0 = (byte *)UStack_20c.m_Id;
          pBStack_90 = (BattleHUD *)0x2b;
          UnityEngine.Rect::get_height(UVar39,&lStack_bc);
          pBStack_90 = (BattleHUD *)0x2c;
          pTStack_2d4 = (Timer *)extraout_r0_06;
          Timer::GetTimeSpan((Timer *)pUStack_2d0,(void *)0x0);
          pBStack_90 = (BattleHUD *)0x2d;
          uStack_2d8 = extraout_r0_07;
          Timer::GetInterval((Timer *)pUStack_2d0,(void *)0x0);
          pUVar21 = *(UIControl **)(iStack_2c0 + 0x40);
          uVar58 = FloatVectorMult(CONCAT44(pTStack_2d4,pTStack_2d4),CONCAT44(uStack_2d8,uStack_2d8)
                                   ,2,0x20);
          unaff_d13 = CONCAT44(uVar24,(float)uVar58 / extraout_r0_08);
          if (pUVar21 == (UIControl *)0x0) {
            pBStack_90 = (BattleHUD *)0x2e;
            pUVar21 = (UIControl *)func_0x00e899f0();
          }
          pBStack_90 = (BattleHUD *)0x2f;
          UIControl::set_Visible(pUVar21,true,(void *)0x0);
          pUVar22 = *(UIImage **)(iStack_2c0 + 0x40);
          if (pUVar22 == (UIImage *)0x0) {
            pBStack_90 = (BattleHUD *)0x30;
            func_0x00e899f0();
            pUVar22 = extraout_r1_03;
          }
          pBStack_90 = (BattleHUD *)0x31;
          pUStack_2d0 = pUVar22;
          UVar39 = UIImage::get_Rect((UIImage *)(auStack_22c + 0x10),pUVar22);
          lStack_cc = auStack_22c._16_8_;
          pvStack_c4 = (void *)auStack_22c._24_4_;
          pbStack_c0 = (byte *)auStack_22c._28_4_;
          pBStack_90 = (BattleHUD *)0x32;
          UnityEngine.Rect::get_x(UVar39,&lStack_cc);
          pvVar27 = *(void **)(iStack_2c0 + 0x40);
          pTStack_2d4 = extraout_r0_09;
          if (pvVar27 == (void *)0x0) {
            pBStack_90 = (BattleHUD *)0x33;
            func_0x00e899f0();
            pvVar27 = extraout_r1_04;
          }
          pBStack_90 = (BattleHUD *)0x34;
          UVar39 = UIImage::get_Rect((UIImage *)auStack_22c,pvVar27);
          lStack_dc = auStack_22c._0_8_;
          pvStack_d4 = (void *)auStack_22c._8_4_;
          pbStack_d0 = (byte *)auStack_22c._12_4_;
          pBStack_90 = (BattleHUD *)0x35;
          UnityEngine.Rect::get_y(UVar39,&lStack_dc);
          pvVar27 = *(void **)(iStack_2c0 + 0x40);
          if (pvVar27 == (void *)0x0) {
            pBStack_90 = (BattleHUD *)0x36;
            func_0x00e899f0();
            pvVar27 = extraout_r1_06;
          }
          pBStack_90 = (BattleHUD *)0x37;
          UVar39 = UIImage::get_Rect((UIImage *)(auStack_24c + 0x10),pvVar27);
          lStack_ec = auStack_24c._16_8_;
          pvStack_e4 = (void *)auStack_24c._24_4_;
          pbStack_e0 = (byte *)auStack_24c._28_4_;
          pBStack_90 = (BattleHUD *)0x38;
          UnityEngine.Rect::get_width(UVar39,&lStack_ec);
          pvVar27 = *(void **)(iStack_2c0 + 0x40);
          if (pvVar27 == (void *)0x0) {
            pBStack_90 = (BattleHUD *)0x39;
            func_0x00e899f0();
            pvVar27 = extraout_r1_07;
          }
          pBStack_90 = (BattleHUD *)0x3a;
          UVar39 = UIImage::get_Rect((UIImage *)auStack_24c,pvVar27);
          lStack_fc = auStack_24c._0_8_;
          pvStack_f4 = (void *)auStack_24c._8_4_;
          pbStack_f0 = (byte *)auStack_24c._12_4_;
          pBStack_90 = (BattleHUD *)0x3b;
          UnityEngine.Rect::get_height(UVar39,&lStack_fc);
          UVar39._8_8_ = extraout_var_02._4_8_;
          uVar48 = FPToFixed(unaff_d13,0,0,3,0x20);
          uVar58 = FixedToFP((uVar48 << 0x20) + (uVar48 & 0xffffffff),0,0,0,0x20);
          pBStack_90 = (BattleHUD *)0x3c;
          UVar39._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_10,extraout_r0_10),uVar58,2,0x20);
          uStack_31c = 0;
          pbStack_320 = (byte *)UVar39._0_8_;
          pvStack_25c = pvVar53;
          pvStack_258 = pvVar54;
          pvStack_254 = pvVar55;
          pbStack_250 = pbVar56;
          UnityEngine.Rect::_ctor
                    (UVar39,(float)extraout_d2_01,(float)((ulonglong)extraout_d2_01 >> 0x20),
                     (float)extraout_d3_01,(float)((ulonglong)extraout_d3_01 >> 0x20),&pvStack_25c);
          pBStack_90 = (BattleHUD *)0x3d;
          pbStack_320 = pbStack_250;
          uStack_31c = 0;
          UIControlVisible::SetClip((UIControlVisible *)pUStack_2d0,UVar39,pvStack_25c);
        }
      }
    }
    unaff_r8 = 0;
    fVar28 = 1.4013e-45;
    uVar29 = 0;
    __this = (BattleHUD *)0xffffffff;
    lStack_2bc = lStack_ac;
    uStack_2b4 = uStack_a4;
    pBStack_90 = (BattleHUD *)0xffffffff;
    iVar18 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed70);
    if (iVar18 != 0) {
      pBStack_90 = (BattleHUD *)0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      pBStack_90 = (BattleHUD *)0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      goto LAB_0021e49a;
    }
  }
  pBStack_90 = __this;
  func_0x00e899f0();
  pBStack_90 = (BattleHUD *)0xffffffff;
  func_0x001c50f0(unaff_r8);
  pBStack_90 = (BattleHUD *)0xffffffff;
  puVar23 = (undefined4 *)__Unwind_SjLj_Resume();
  uVar49 = CONCAT44(extraout_s7,extraout_s6);
  uVar48 = CONCAT44(extraout_s5_00,extraout_s4);
  auVar47._4_12_ = extraout_var_19;
  auVar47._0_4_ = extraout_s0_01;
  puVar52 = extraout_s12;
  uVar17 = extraout_s13;
  if (!(bool)uVar16 || (bool)uVar29) {
    uVar24 = extraout_r2 >> 3;
    if (*(Player **)(uVar24 + 0xc) != (Player *)0x0) {
      uVar25 = Player::get_Hp(*(Player **)(uVar24 + 0xc),(void *)0x0);
      if (0x7fffffff < uVar25) {
        if (*(Player **)(uVar24 + 0xc) == (Player *)0x0) goto LAB_0021e534;
        Player::set_Hp(*(Player **)(uVar24 + 0xc),0,(void *)0x0);
      }
      pUVar26 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if ((*(Player **)(uVar24 + 0xc) != (Player *)0x0) &&
         (iVar18 = Player::get_Hp(*(Player **)(uVar24 + 0xc),(void *)0x0),
         pUVar26 != (UserStateUI *)0x0)) {
        pUVar26->mHp = iVar18;
        return;
      }
    }
LAB_0021e534:
    puVar23 = (undefined4 *)func_0x00e899f0();
    auVar46._4_12_ = extraout_var_20;
    auVar46._0_4_ = __this_02;
    uVar48 = CONCAT44(extraout_r2_00,extraout_r2_00);
    uVar49 = CONCAT44(extraout_r3_01,extraout_r3_01);
    auVar47._0_8_ = auVar46._0_8_;
    if (extraout_r2_00 == (float)__this_02) {
      uVar51 = FloatVectorSub(uVar49,CONCAT44(extraout_s13_00,puVar1),2,0x20);
      uVar50 = FloatVectorAdd(uVar49,CONCAT44(extraout_s13_00,puVar1),2);
      auVar47._12_4_ = fVar28;
      auVar47._8_4_ = fVar28;
      uVar49 = uVar51;
      uVar51 = uVar48;
      goto LAB_0021e622;
    }
    auVar47._12_4_ = fVar28;
    auVar47._8_4_ = fVar28;
    puVar52 = puVar1;
    uVar17 = extraout_s13_00;
    if (extraout_r3_01 == fVar28) {
      uVar51 = FloatVectorSub(uVar48,CONCAT44(extraout_s13_00,puVar1),2,0x20);
      uVar48 = FloatVectorAdd(uVar48,CONCAT44(extraout_s13_00,puVar1),2);
      uVar50 = uVar49;
      goto LAB_0021e622;
    }
  }
  uVar58 = FloatVectorSub(uVar48,auVar47._0_8_,2,0x20);
  uVar59 = FloatVectorSub(uVar49,auVar47._8_8_,2,0x20);
  uVar62 = FloatVectorAdd(uVar49,uVar49,2);
  uVar60 = CONCAT44((int)((ulonglong)uVar58 >> 0x20),(float)uVar59 / (float)uVar58);
  uVar58 = FloatVectorMult(uVar48,uVar60,2,0x20);
  uVar59 = FloatVectorMult(uVar60,uVar60,2,0x20);
  uVar62 = FloatVectorMult(uVar62,uVar60,2,0x20);
  uVar57 = FloatVectorSub(uVar49,uVar58,2,0x20);
  uVar58 = FloatVectorSub(uVar57,uVar49,2,0x20);
  uVar61 = FloatVectorAdd(uVar57,uVar57,2);
  uVar59 = FloatVectorAdd(uVar59,0x3f8000003f800000,2);
  uVar64 = FloatVectorMult(uVar48,uVar48,2,0x20);
  uVar63 = FloatVectorMult(CONCAT44(uVar17,puVar52),CONCAT44(uVar17,puVar52),2,0x20);
  uVar58 = FloatVectorMult(uVar58,uVar58,2,0x20);
  uVar61 = FloatVectorMult(uVar60,uVar61,2,0x20);
  uVar58 = FloatVectorAdd(uVar64,uVar58,2);
  uVar62 = FloatVectorSub(uVar61,uVar62,2,0x20);
  uVar64 = FloatVectorAdd(uVar48,uVar48,2);
  uVar61 = FloatVectorMult(uVar59,0xc0800000c0800000,2,0x20);
  uVar58 = FloatVectorSub(uVar58,uVar63,2,0x20);
  uVar62 = FloatVectorSub(uVar62,uVar64,2,0x20);
  uVar58 = FloatVectorMult(uVar61,uVar58,2,0x20);
  uVar61 = FloatVectorMult(uVar62,uVar62,2,0x20);
  uVar58 = FloatVectorAdd(uVar61,uVar58,2);
  uVar61 = FloatVectorNeg(uVar62,2,2);
  uVar58 = CONCAT44((int)((ulonglong)uVar58 >> 0x20),SQRT((float)uVar58));
  uVar62 = FloatVectorSub(uVar58,uVar62,2,0x20);
  uVar58 = FloatVectorSub(uVar61,uVar58,2,0x20);
  uVar48 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar58 >> 0x20),(float)uVar58 / (float)uVar59),
                           0x3f0000003f000000,2,0x20);
  uVar51 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar62 >> 0x20),(float)uVar62 / (float)uVar59),
                           0x3f0000003f000000,2,0x20);
  uVar59 = FloatVectorMult(uVar60,uVar48,2,0x20);
  uVar58 = FloatVectorMult(uVar60,uVar51,2,0x20);
  uVar50 = FloatVectorAdd(uVar57,uVar59,2);
  uVar49 = FloatVectorAdd(uVar57,uVar58,2);
LAB_0021e622:
  uVar58 = FloatVectorSub(uVar51,auVar47._0_8_,2,0x20);
  uVar59 = FloatVectorSub(uVar49,auVar47._8_8_,2,0x20);
  uVar60 = FloatVectorSub(uVar48,auVar47._0_8_,2,0x20);
  uVar62 = FloatVectorSub(uVar50,auVar47._8_8_,2,0x20);
  uVar58 = FloatVectorMult(uVar58,uVar58,2,0x20);
  uVar59 = FloatVectorMult(uVar59,uVar59,2,0x20);
  uVar60 = FloatVectorMult(uVar60,uVar60,2,0x20);
  uVar62 = FloatVectorMult(uVar62,uVar62,2,0x20);
  uVar58 = FloatVectorAdd(uVar59,uVar58,2);
  uVar59 = FloatVectorAdd(uVar62,uVar60,2);
  if ((float)uVar58 < (float)uVar59) {
    uVar48 = uVar51 & 0xffffffff;
    uVar50 = uVar49 & 0xffffffff;
  }
  *puVar23 = (int)uVar48;
  puVar23[1] = (int)uVar50;
  return;
}
