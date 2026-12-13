// UIListPlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIListPlayer__SetPlayerTexture (UIListPlayer_o* __this, int32_t listID, UnitUI_o* ui, RoomPlayer_o* player, const MethodInfo* method);
// RVA 0x27a87c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::SetPlayerTexture
               (UIListPlayer *__this,int listID,UnitUI *ui,RoomPlayer *player,void *method)

{
  RoomPlayer *__this_00;
  byte bVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  undefined4 extraout_r0;
  int iVar4;
  UIControl *__this_01;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UIImage *extraout_r0_03;
  UIImage *extraout_r0_04;
  System_String *pSVar5;
  UIImage *extraout_r0_05;
  int iVar6;
  UIImage *extraout_r0_06;
  undefined4 extraout_r0_07;
  UIImage *extraout_r0_08;
  UIImage *extraout_r0_09;
  UIImage *extraout_r0_10;
  void *pvVar7;
  int extraout_r1;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  UIImage *__this_02;
  UIImage *unaff_r5;
  UIImage *pUVar8;
  UnityEngine_Rect UVar9;
  undefined1 auVar10 [16];
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_02 [12];
  undefined1 auVar11 [16];
  UnityEngine_Rect __this_06;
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
  void *pvVar12;
  void *pvVar13;
  UIImage *pUVar14;
  UIImage *pUVar15;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 uStackY_2b0;
  undefined4 uStackY_2ac;
  undefined4 uStackY_2a8;
  undefined4 uStackY_2a4;
  UIImage *pUStackY_2a0;
  UIImage *pUStackY_29c;
  undefined1 *puStackY_298;
  undefined4 uStackY_294;
  UIImage *in_stack_fffffd70;
  UIImage *pUStack_278;
  void *pvStack_270;
  void *pvStack_26c;
  UIImage *pUStack_268;
  UIImage *pUStack_264;
  undefined1 auStack_260 [20];
  void *pvStack_24c;
  UIImage *pUStack_248;
  UIImage *pUStack_244;
  undefined1 auStack_240 [20];
  void *pvStack_22c;
  float fStack_228;
  float fStack_224;
  void *pvStack_220;
  void *pvStack_21c;
  UIImage *pUStack_218;
  UIImage *pUStack_214;
  undefined1 auStack_210 [20];
  void *pvStack_1fc;
  UIImage *pUStack_1f8;
  UIImage *pUStack_1f4;
  undefined1 auStack_1f0 [20];
  void *pvStack_1dc;
  UIImage *pUStack_1d8;
  UIImage *pUStack_1d4;
  void *pvStack_1d0;
  void *pvStack_1cc;
  UIImage *pUStack_1c8;
  UIImage *pUStack_1c4;
  undefined1 auStack_1c0 [20];
  void *pvStack_1ac;
  UIImage *pUStack_1a8;
  UIImage *pUStack_1a4;
  undefined1 auStack_1a0 [20];
  void *pvStack_18c;
  UIImage *pUStack_188;
  UIImage *pUStack_184;
  void *pvStack_180;
  float fStack_17c;
  undefined1 auStack_178 [20];
  void *pvStack_164;
  UIImage *pUStack_160;
  UIImage *pUStack_15c;
  undefined1 auStack_158 [32];
  void *pvStack_138;
  void *pvStack_134;
  UIImage *pUStack_130;
  UIImage *pUStack_12c;
  void *pvStack_128;
  void *pvStack_124;
  UIImage *pUStack_120;
  UIImage *pUStack_11c;
  longlong lStack_118;
  UIImage *pUStack_110;
  UIImage *pUStack_10c;
  void *pvStack_108;
  void *pvStack_104;
  UIImage *pUStack_100;
  UIImage *pUStack_fc;
  void *pvStack_f8;
  void *pvStack_f4;
  UIImage *pUStack_f0;
  UIImage *pUStack_ec;
  void *pvStack_e8;
  void *pvStack_e4;
  UIImage *pUStack_e0;
  UIImage *pUStack_dc;
  longlong lStack_d8;
  UIImage *pUStack_d0;
  UIImage *pUStack_cc;
  void *pvStack_c8;
  void *pvStack_c4;
  UIImage *pUStack_c0;
  UIImage *pUStack_bc;
  void *pvStack_b8;
  void *pvStack_b4;
  UIImage *pUStack_b0;
  UIImage *pUStack_ac;
  void *pvStack_a8;
  void *pvStack_a4;
  UIImage *pUStack_a0;
  UIImage *pUStack_9c;
  void *pvStack_98;
  void *pvStack_94;
  UIImage *pUStack_90;
  UIImage *pUStack_8c;
  void *pvStack_88;
  void *pvStack_84;
  UIImage *pUStack_80;
  UIImage *pUStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  UIImage *pUStack_70;
  UIImage *pUStack_6c;
  float fStack_68;
  undefined4 *puStack_64;
  undefined1 auStack_60 [16];
  
  if (cRam0141ee80 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141ee80 = '\x01';
  }
  pvVar12 = (void *)0x0;
  pvVar13 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar14 = *(UIImage **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar15 = *(UIImage **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_88 = (void *)0x0;
  pvStack_98 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  pvStack_b8 = (void *)0x0;
  pvStack_c8 = (void *)0x0;
  lStack_d8 = ZEXT48(pvVar13) << 0x20;
  pUStack_cc = pUVar15;
  pUStack_d0 = pUVar14;
  pvStack_e8 = (void *)0x0;
  pvStack_f8 = (void *)0x0;
  pvStack_108 = (void *)0x0;
  lStack_118 = ZEXT48(pvVar13) << 0x20;
  pUStack_10c = pUVar15;
  pUStack_110 = pUVar14;
  pvStack_128 = (void *)0x0;
  pvStack_138 = (void *)0x0;
  auStack_158._16_8_ = ZEXT48(pvVar13) << 0x20;
  auStack_158._28_4_ = pUVar15;
  auStack_158._24_4_ = pUVar14;
  pvStack_78 = (void *)0x0;
  pvStack_134 = pvVar13;
  pUStack_130 = pUVar14;
  pUStack_12c = pUVar15;
  pvStack_124 = pvVar13;
  pUStack_120 = pUVar14;
  pUStack_11c = pUVar15;
  pvStack_104 = pvVar13;
  pUStack_100 = pUVar14;
  pUStack_fc = pUVar15;
  pvStack_f4 = pvVar13;
  pUStack_f0 = pUVar14;
  pUStack_ec = pUVar15;
  pvStack_e4 = pvVar13;
  pUStack_e0 = pUVar14;
  pUStack_dc = pUVar15;
  pvStack_c4 = pvVar13;
  pUStack_c0 = pUVar14;
  pUStack_bc = pUVar15;
  pvStack_b4 = pvVar13;
  pUStack_b0 = pUVar14;
  pUStack_ac = pUVar15;
  pvStack_a4 = pvVar13;
  pUStack_a0 = pUVar14;
  pUStack_9c = pUVar15;
  pvStack_94 = pvVar13;
  pUStack_90 = pUVar14;
  pUStack_8c = pUVar15;
  pvStack_84 = pvVar13;
  pUStack_80 = pUVar14;
  pUStack_7c = pUVar15;
  pvStack_74 = pvVar13;
  pUStack_70 = pUVar14;
  pUStack_6c = pUVar15;
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar3->vUI;
  }
  __this_02 = (UIImage *)&pvStack_78;
  if (pRVar3 != (Res2DManager *)0x0 && unaff_r5 != (UIImage *)0x0) {
    if ((uint)unaff_r5->m_Id < 0x1c) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar8 = unaff_r5[2].monitor;
    pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar3 != (Res2DManager *)0x0) {
      unaff_r5 = pRVar3->vUI;
    }
    if (pRVar3 != (Res2DManager *)0x0 && unaff_r5 != (UIImage *)0x0) {
      if ((uint)unaff_r5->m_Id < 0xf) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (__this->m_playerLst != (void *)0x0) {
        unaff_r5 = (UIImage *)unaff_r5[1].m_Id;
        func_0x00e97d5c(&fStack_68,0x1f);
        uVar17 = (*(code *)*puStack_64)(fStack_68,listID);
        pvVar7 = (void *)((ulonglong)uVar17 >> 0x20);
        iVar4 = (int)uVar17;
        if (iVar4 != 0) {
          pvVar7 = *(void **)(iVar4 + 0x3c);
          pUStack_278 = pUVar8;
        }
        if (iVar4 != 0 && pvVar7 != (void *)0x0) {
          UVar9 = UIImage::get_Rect((UIImage *)auStack_158,pvVar7);
          pvStack_78 = (void *)auStack_158._0_4_;
          pvStack_74 = (void *)auStack_158._4_4_;
          pUStack_70 = (UIImage *)auStack_158._8_4_;
          pUStack_6c = (UIImage *)auStack_158._12_4_;
          UnityEngine.Rect::get_width(UVar9,(UIImage *)&pvStack_78);
          uVar17 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0xc28c0000);
          uVar16 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar17,2);
          if (__this->m_playerLst != (void *)0x0) {
            func_0x00e97d5c(&fStack_68,0x1f);
            iVar4 = (*(code *)*puStack_64)(fStack_68,listID);
            __this_01 = (UIControl *)0x0;
            if (iVar4 != 0) {
              __this_01 = *(UIControl **)(iVar4 + 0x40);
            }
            if ((iVar4 != 0 && __this_01 != (UIControl *)0x0) &&
               (UIControl::set_Visible(__this_01,true,(void *)0x0),
               __this->m_playerLst != (void *)0x0)) {
              func_0x00e97d5c(&fStack_68,0x1f);
              uVar18 = (*(code *)*puStack_64)(fStack_68,listID);
              iVar4 = (int)uVar18;
              __this_00 = (RoomPlayer *)((ulonglong)uVar18 >> 0x20);
              if (iVar4 != 0) {
                __this_00 = player;
              }
              if (iVar4 != 0 && __this_00 != (RoomPlayer *)0x0) {
                pUVar8 = *(UIImage **)(iVar4 + 0x40);
                __this_02 = (UIImage *)0x0;
                bVar1 = RoomPlayer::get_RankID(__this_00,(void *)0x0);
                if (pUVar8 != (UIImage *)0x0) {
                  in_stack_fffffd70 = (UIImage *)0x0;
                  UIImage::SetTexture(pUVar8,(UnitUI *)unaff_r5,0,bVar1 + 0x15,(void *)0x0);
                  if (__this->m_playerLst != (void *)0x0) {
                    func_0x00e97d5c(&fStack_68,0x1f);
                    iVar4 = (*(code *)*puStack_64)(fStack_68,listID);
                    pvVar7 = extraout_r2;
                    if (iVar4 != 0) {
                      pvVar7 = __this->m_playerLst;
                    }
                    if (iVar4 != 0 && pvVar7 != (void *)0x0) {
                      unaff_r5 = *(UIImage **)(iVar4 + 0x40);
                      func_0x00e97d5c(&fStack_68,0x1f);
                      uVar18 = (*(code *)*puStack_64)(fStack_68,listID);
                      pvVar7 = (void *)((ulonglong)uVar18 >> 0x20);
                      iVar4 = (int)uVar18;
                      if (iVar4 != 0) {
                        pvVar7 = *(void **)(iVar4 + 0x3c);
                      }
                      if (iVar4 != 0 && pvVar7 != (void *)0x0) {
                        UVar9 = UIImage::get_Rect((UIImage *)(auStack_178 + 0x10),pvVar7);
                        pvStack_88 = (void *)auStack_178._16_4_;
                        pvStack_84 = pvStack_164;
                        pUStack_80 = pUStack_160;
                        pUStack_7c = pUStack_15c;
                        UnityEngine.Rect::get_height(UVar9,&pvStack_88);
                        if (__this->m_playerLst != (void *)0x0) {
                          func_0x00e97d5c(&fStack_68,0x1f);
                          uVar18 = (*(code *)*puStack_64)(fStack_68,listID);
                          pvVar7 = (void *)((ulonglong)uVar18 >> 0x20);
                          iVar4 = (int)uVar18;
                          if (iVar4 != 0) {
                            pvVar7 = *(void **)(iVar4 + 0x3c);
                          }
                          if (iVar4 != 0 && pvVar7 != (void *)0x0) {
                            __this_02 = (UIImage *)0x0;
                            UVar9 = UIImage::get_Rect((UIImage *)auStack_178,pvVar7);
                            pvStack_98 = (void *)auStack_178._0_4_;
                            pvStack_94 = (void *)auStack_178._4_4_;
                            pUStack_90 = (UIImage *)auStack_178._8_4_;
                            pUStack_8c = (UIImage *)auStack_178._12_4_;
                            UnityEngine.Rect::get_height(UVar9,&pvStack_98);
                            auVar10._0_8_ =
                                 (UnityEngine_Vector2)
                                 FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),
                                                0xc1200000c1200000,2);
                            fStack_17c = 0.0;
                            auVar10._8_8_ =
                                 FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                                                0xc1200000c1200000,2);
                            pvStack_180 = (void *)0x0;
                            UnityEngine.Vector2::_ctor
                                      (auVar10._0_8_,(float)auVar10._8_8_,
                                       (float)((ulonglong)auVar10._8_8_ >> 0x20),&pvStack_180);
                            if ((unaff_r5 != (UIImage *)0x0) &&
                               (UIImage::SetSize(unaff_r5,auVar10._0_8_,pvStack_180),
                               __this->m_playerLst != (void *)0x0)) {
                              func_0x00e97d5c(&fStack_68,0x1f);
                              iVar4 = (*(code *)*puStack_64)(fStack_68,listID);
                              pvVar7 = extraout_r2_00;
                              if (iVar4 != 0) {
                                pvVar7 = __this->m_playerLst;
                              }
                              if (iVar4 != 0 && pvVar7 != (void *)0x0) {
                                __this_02 = *(UIImage **)(iVar4 + 0x40);
                                func_0x00e97d5c(&fStack_68,0x1f);
                                uVar18 = (*(code *)*puStack_64)(fStack_68,listID);
                                pvVar7 = (void *)((ulonglong)uVar18 >> 0x20);
                                iVar4 = (int)uVar18;
                                if (iVar4 != 0) {
                                  pvVar7 = *(void **)(iVar4 + 0x3c);
                                }
                                if (iVar4 != 0 && pvVar7 != (void *)0x0) {
                                  unaff_r5 = (UIImage *)(auStack_1a0 + 0x10);
                                  UVar9 = UIImage::get_Rect(unaff_r5,pvVar7);
                                  pvStack_a8 = (void *)auStack_1a0._16_4_;
                                  pvStack_a4 = pvStack_18c;
                                  pUStack_a0 = pUStack_188;
                                  pUStack_9c = pUStack_184;
                                  UnityEngine.Rect::get_x(UVar9,&pvStack_a8);
                                  if (__this->m_playerLst != (void *)0x0) {
                                    func_0x00e97d5c(&fStack_68,0x1f);
                                    uVar18 = (*(code *)*puStack_64)(fStack_68,listID);
                                    pvVar7 = (void *)((ulonglong)uVar18 >> 0x20);
                                    iVar4 = (int)uVar18;
                                    if (iVar4 != 0) {
                                      pvVar7 = *(void **)(iVar4 + 0x3c);
                                    }
                                    if (iVar4 != 0 && pvVar7 != (void *)0x0) {
                                      UVar9 = UIImage::get_Rect((UIImage *)auStack_1a0,pvVar7);
                                      pvStack_b8 = (void *)auStack_1a0._0_4_;
                                      pvStack_b4 = (void *)auStack_1a0._4_4_;
                                      pUStack_b0 = (UIImage *)auStack_1a0._8_4_;
                                      pUStack_ac = (UIImage *)auStack_1a0._12_4_;
                                      UnityEngine.Rect::get_width(UVar9,&pvStack_b8);
                                      unaff_r5 = extraout_r0_03;
                                      if (__this->m_playerLst != (void *)0x0) {
                                        func_0x00e97d5c(&fStack_68,0x1f);
                                        uVar18 = (*(code *)*puStack_64)(fStack_68,listID);
                                        pvVar7 = (void *)((ulonglong)uVar18 >> 0x20);
                                        iVar4 = (int)uVar18;
                                        if (iVar4 != 0) {
                                          pvVar7 = *(void **)(iVar4 + 0x3c);
                                        }
                                        if (iVar4 != 0 && pvVar7 != (void *)0x0) {
                                          UVar9 = UIImage::get_Rect((UIImage *)(auStack_1c0 + 0x10),
                                                                    pvVar7);
                                          pvStack_c8 = (void *)auStack_1c0._16_4_;
                                          pvStack_c4 = pvStack_1ac;
                                          pUStack_c0 = pUStack_1a8;
                                          pUStack_bc = pUStack_1a4;
                                          UnityEngine.Rect::get_y(UVar9,&pvStack_c8);
                                          if (__this->m_playerLst != (void *)0x0) {
                                            func_0x00e97d5c(&fStack_68,0x1f);
                                            uVar18 = (*(code *)*puStack_64)(fStack_68,listID);
                                            pvVar7 = (void *)((ulonglong)uVar18 >> 0x20);
                                            iVar4 = (int)uVar18;
                                            if (iVar4 != 0) {
                                              pvVar7 = *(void **)(iVar4 + 0x3c);
                                            }
                                            if (iVar4 != 0 && pvVar7 != (void *)0x0) {
                                              unaff_r5 = (UIImage *)auStack_1c0;
                                              UVar9 = UIImage::get_Rect(unaff_r5,pvVar7);
                                              uVar18 = FloatVectorAdd(CONCAT44(extraout_r0_02,
                                                                               extraout_r0_02),
                                                                      CONCAT44(extraout_r0_03,
                                                                               extraout_r0_03),2);
                                              lStack_d8 = auStack_1c0._0_8_;
                                              pUStack_d0 = (UIImage *)auStack_1c0._8_4_;
                                              pUStack_cc = (UIImage *)auStack_1c0._12_4_;
                                              uVar17 = FloatVectorAdd(uVar18,uVar17,2);
                                              uVar17 = FloatVectorAdd(uVar17,0xc1200000c1200000,2);
                                              UVar9.m_XMin = UnityEngine.Rect::get_height
                                                                       (UVar9,&lStack_d8);
                                              UVar9.m_YMin = (float)extraout_var._0_4_;
                                              UVar9.m_Width = (float)extraout_var._4_4_;
                                              UVar9.m_Height = (float)extraout_var._8_4_;
                                              in_stack_fffffd70 = extraout_r0_04;
                                              pvStack_1d0 = pvVar12;
                                              pvStack_1cc = pvVar13;
                                              pUStack_1c8 = pUVar14;
                                              pUStack_1c4 = pUVar15;
                                              UnityEngine.Rect::_ctor
                                                        (UVar9,left,top,width,height,&pvStack_1d0);
                                              if ((__this_02 != (UIImage *)0x0) &&
                                                 (in_stack_fffffd70 = pUStack_1c4,
                                                 UIImage::set_Rect(__this_02,UVar9,pvStack_1d0),
                                                 __this->m_playerLst != (void *)0x0)) {
                                                func_0x00e97d5c(&fStack_68,0x1f);
                                                unaff_r5 = (UIImage *)
                                                           (*(code *)*puStack_64)(fStack_68,listID);
                                                pSVar5 = RoomPlayer::getPlayerName
                                                                   (__this_00,(void *)0x0);
                                                pvVar7 = extraout_r2_01;
                                                if (unaff_r5 != (UIImage *)0x0) {
                                                  unaff_r5[1].m_Parent = pSVar5;
                                                  pvVar7 = __this->m_playerLst;
                                                }
                                                if (unaff_r5 != (UIImage *)0x0 &&
                                                    pvVar7 != (void *)0x0) {
                                                  func_0x00e97d5c(&fStack_68,0x1f);
                                                  iVar4 = (*(code *)*puStack_64)(fStack_68,listID);
                                                  if (__this->m_playerLst != (void *)0x0) {
                                                    func_0x00e97d5c(&fStack_68,0x1f);
                                                    uVar18 = (*(code *)*puStack_64)
                                                                       (fStack_68,listID);
                                                    pvVar7 = (void *)((ulonglong)uVar18 >> 0x20);
                                                    iVar6 = (int)uVar18;
                                                    if (iVar6 != 0) {
                                                      pvVar7 = *(void **)(iVar6 + 0x3c);
                                                    }
                                                    if (iVar6 != 0 && pvVar7 != (void *)0x0) {
                                                      UVar9 = UIImage::get_Rect((UIImage *)
                                                                                (auStack_1f0 + 0x10)
                                                                                ,pvVar7);
                                                      pvStack_e8 = (void *)auStack_1f0._16_4_;
                                                      pvStack_e4 = pvStack_1dc;
                                                      pUStack_e0 = pUStack_1d8;
                                                      pUStack_dc = pUStack_1d4;
                                                      UnityEngine.Rect::get_x(UVar9,&pvStack_e8);
                                                      unaff_r5 = (UIImage *)PTR_DAT_0127ccd8;
                                                      iVar6 = *(int *)PTR_DAT_0127ccd8;
                                                      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                                                         (*(int *)(iVar6 + 0x60) == 0)) {
                                                        func_0x00e97f1c();
                                                        iVar6 = *(int *)unaff_r5;
                                                      }
                                                      __this_02 = extraout_r0_05;
                                                      if (__this->m_playerLst != (void *)0x0) {
                                                        uVar2 = *(undefined4 *)
                                                                 (*(int *)(iVar6 + 0x50) + 0xc);
                                                        func_0x00e97d5c(&fStack_68,0x1f);
                                                        uVar18 = (*(code *)*puStack_64)
                                                                           (fStack_68,listID);
                                                        pvVar7 = (void *)((ulonglong)uVar18 >> 0x20)
                                                        ;
                                                        iVar6 = (int)uVar18;
                                                        if (iVar6 != 0) {
                                                          pvVar7 = *(void **)(iVar6 + 0x3c);
                                                        }
                                                        __this_02 = extraout_r0_05;
                                                        if (iVar6 != 0 && pvVar7 != (void *)0x0) {
                                                          UVar9 = UIImage::get_Rect((UIImage *)
                                                                                    auStack_1f0,
                                                                                    pvVar7);
                                                          pvStack_f8 = (void *)auStack_1f0._0_4_;
                                                          pvStack_f4 = (void *)auStack_1f0._4_4_;
                                                          pUStack_f0 = (UIImage *)auStack_1f0._8_4_;
                                                          pUStack_ec = (UIImage *)auStack_1f0._12_4_
                                                          ;
                                                          UnityEngine.Rect::get_y(UVar9,&pvStack_f8)
                                                          ;
                                                          __this_02 = extraout_r0_05;
                                                          unaff_r5 = extraout_r0_06;
                                                          if (__this->m_playerLst != (void *)0x0) {
                                                            func_0x00e97d5c(&fStack_68,0x1f);
                                                            uVar18 = (*(code *)*puStack_64)
                                                                               (fStack_68,listID);
                                                            pvVar7 = (void *)((ulonglong)uVar18 >>
                                                                             0x20);
                                                            iVar6 = (int)uVar18;
                                                            if (iVar6 != 0) {
                                                              pvVar7 = *(void **)(iVar6 + 0x3c);
                                                            }
                                                            __this_02 = extraout_r0_05;
                                                            if (iVar6 != 0 && pvVar7 != (void *)0x0)
                                                            {
                                                              UVar9 = UIImage::get_Rect((UIImage *)
                                                                                        (auStack_210
                                                                                        + 0x10),
                                                  pvVar7);
                                                  pvStack_108 = (void *)auStack_210._16_4_;
                                                  pvStack_104 = pvStack_1fc;
                                                  pUStack_100 = pUStack_1f8;
                                                  pUStack_fc = pUStack_1f4;
                                                  UnityEngine.Rect::get_height(UVar9,&pvStack_108);
                                                  __this_02 = extraout_r0_05;
                                                  if (__this->m_playerLst != (void *)0x0) {
                                                    func_0x00e97d5c(&fStack_68,0x1f);
                                                    uVar18 = (*(code *)*puStack_64)
                                                                       (fStack_68,listID);
                                                    pvVar7 = (void *)((ulonglong)uVar18 >> 0x20);
                                                    iVar6 = (int)uVar18;
                                                    if (iVar6 != 0) {
                                                      pvVar7 = *(void **)(iVar6 + 0x3c);
                                                    }
                                                    __this_02 = extraout_r0_05;
                                                    if (iVar6 != 0 && pvVar7 != (void *)0x0) {
                                                      FloatVectorAdd(uVar16,CONCAT44((int)((
                                                  ulonglong)unaff_d10 >> 0x20),0xc2480000),2);
                                                  UVar9 = UIImage::get_Rect((UIImage *)auStack_210,
                                                                            pvVar7);
                                                  __this_03._4_12_ = UVar9._4_12_;
                                                  __this_03.m_XMin = 50.0;
                                                  uVar16 = FloatVectorSub(CONCAT44((int)((ulonglong)
                                                                                         uVar17 >>
                                                                                        0x20),uVar2)
                                                                          ,CONCAT44(extraout_r0_06,
                                                                                    extraout_r0_06),
                                                                          2,0x20);
                                                  uVar17 = FloatVectorAdd(CONCAT44(extraout_r0_05,
                                                                                   extraout_r0_05),
                                                                          __this_03._0_8_,2);
                                                  lStack_118 = auStack_210._0_8_;
                                                  pUStack_110 = (UIImage *)auStack_210._8_4_;
                                                  pUStack_10c = (UIImage *)auStack_210._12_4_;
                                                  FloatVectorSub(uVar16,CONCAT44(extraout_r0_07,
                                                                                 extraout_r0_07),2,
                                                                 0x20);
                                                  uVar17 = FloatVectorAdd(uVar17,0x41a0000041a00000,
                                                                          2);
                                                  FloatVectorAdd(uVar17,0x4120000041200000,2);
                                                  __this_04.m_XMin =
                                                       UnityEngine.Rect::get_height
                                                                 (__this_03,&lStack_118);
                                                  __this_04.m_YMin = (float)extraout_var_00._0_4_;
                                                  __this_04.m_Width = (float)extraout_var_00._4_4_;
                                                  __this_04.m_Height = (float)extraout_var_00._8_4_;
                                                  pvStack_220 = pvVar12;
                                                  pvStack_21c = pvVar13;
                                                  pUStack_218 = pUVar14;
                                                  pUStack_214 = pUVar15;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_04,left_00,top_00,width_00,
                                                             height_00,&pvStack_220);
                                                  unaff_r5 = (UIImage *)(auStack_240 + 0x10);
                                                  in_stack_fffffd70 = pUStack_218;
                                                  UIConstant::GetRectForScreenAdaptived
                                                            (unaff_r5,__this_04,pUStack_214);
                                                  __this_02 = extraout_r0_08;
                                                  if (iVar4 != 0) {
                                                    *(undefined4 *)(iVar4 + 0x48) =
                                                         auStack_240._16_4_;
                                                    *(void **)(iVar4 + 0x4c) = pvStack_22c;
                                                    *(float *)(iVar4 + 0x50) = fStack_228;
                                                    *(float *)(iVar4 + 0x54) = fStack_224;
                                                    __this_02 = pUStack_278;
                                                    if (__this->m_playerLst != (void *)0x0) {
                                                      func_0x00e97d5c(&fStack_68,0x1f);
                                                      iVar4 = (*(code *)*puStack_64)
                                                                        (fStack_68,listID);
                                                      pUVar8 = (UIImage *)0x0;
                                                      if (iVar4 != 0) {
                                                        pUVar8 = *(UIImage **)(iVar4 + 0x58);
                                                      }
                                                      if (iVar4 != 0 && pUVar8 != (UIImage *)0x0) {
                                                        in_stack_fffffd70 = (UIImage *)0x0;
                                                        UIImage::SetTexture(pUVar8,(UnitUI *)
                                                                                   pUStack_278,0,
                                                                            listID,(void *)0x0);
                                                        if (__this->m_playerLst != (void *)0x0) {
                                                          func_0x00e97d5c(&fStack_68,0x1f);
                                                          iVar4 = (*(code *)*puStack_64)
                                                                            (fStack_68,listID);
                                                          pvVar7 = extraout_r2_02;
                                                          if (iVar4 != 0) {
                                                            pvVar7 = __this->m_playerLst;
                                                          }
                                                          if (iVar4 != 0 && pvVar7 != (void *)0x0) {
                                                            pUVar8 = *(UIImage **)(iVar4 + 0x58);
                                                            func_0x00e97d5c(&fStack_68,0x1f);
                                                            uVar17 = (*(code *)*puStack_64)
                                                                               (fStack_68,listID);
                                                            pvVar7 = (void *)((ulonglong)uVar17 >>
                                                                             0x20);
                                                            iVar4 = (int)uVar17;
                                                            if (iVar4 != 0) {
                                                              pvVar7 = *(void **)(iVar4 + 0x3c);
                                                            }
                                                            if (iVar4 != 0 && pvVar7 != (void *)0x0)
                                                            {
                                                              UVar9 = UIImage::get_Rect((UIImage *)
                                                                                        auStack_240,
                                                                                        pvVar7);
                                                              pvStack_128 = (void *)auStack_240.
                                                                                    _0_4_;
                                                              pvStack_124 = (void *)auStack_240.
                                                                                    _4_4_;
                                                              pUStack_120 = (UIImage *)
                                                                            auStack_240._8_4_;
                                                              pUStack_11c = (UIImage *)
                                                                            auStack_240._12_4_;
                                                              UnityEngine.Rect::get_x
                                                                        (UVar9,&pvStack_128);
                                                              unaff_r5 = extraout_r0_09;
                                                              if (__this->m_playerLst != (void *)0x0
                                                                 ) {
                                                                func_0x00e97d5c(&fStack_68,0x1f);
                                                                uVar17 = (*(code *)*puStack_64)
                                                                                   (fStack_68,listID
                                                                                   );
                                                                pvVar7 = (void *)((ulonglong)uVar17
                                                                                 >> 0x20);
                                                                iVar4 = (int)uVar17;
                                                                if (iVar4 != 0) {
                                                                  pvVar7 = *(void **)(iVar4 + 0x3c);
                                                                }
                                                                if (iVar4 != 0 &&
                                                                    pvVar7 != (void *)0x0) {
                                                                  UVar9 = UIImage::get_Rect((UIImage
                                                                                             *)(
                                                  auStack_260 + 0x10),pvVar7);
                                                  pvStack_138 = (void *)auStack_260._16_4_;
                                                  pvStack_134 = pvStack_24c;
                                                  pUStack_130 = pUStack_248;
                                                  pUStack_12c = pUStack_244;
                                                  UnityEngine.Rect::get_y(UVar9,&pvStack_138);
                                                  if (__this->m_playerLst != (void *)0x0) {
                                                    func_0x00e97d5c(&fStack_68,0x1f);
                                                    uVar17 = (*(code *)*puStack_64)
                                                                       (fStack_68,listID);
                                                    pvVar7 = (void *)((ulonglong)uVar17 >> 0x20);
                                                    iVar4 = (int)uVar17;
                                                    if (iVar4 != 0) {
                                                      pvVar7 = *(void **)(iVar4 + 0x3c);
                                                    }
                                                    if (iVar4 != 0 && pvVar7 != (void *)0x0) {
                                                      unaff_r5 = (UIImage *)0x0;
                                                      UVar9 = UIImage::get_Rect((UIImage *)
                                                                                auStack_260,pvVar7);
                                                      FloatVectorAdd(CONCAT44(extraout_r0_09,
                                                                              extraout_r0_09),
                                                                     0x41a0000041a00000,2);
                                                      auStack_158._16_8_ = auStack_260._0_8_;
                                                      auStack_158._24_8_ = auStack_260._8_8_;
                                                      __this_05.m_XMin =
                                                           UnityEngine.Rect::get_height
                                                                     (UVar9,auStack_158 + 0x10);
                                                      __this_05.m_YMin =
                                                           (float)extraout_var_01._0_4_;
                                                      __this_05.m_Width =
                                                           (float)extraout_var_01._4_4_;
                                                      __this_05.m_Height =
                                                           (float)extraout_var_01._8_4_;
                                                      in_stack_fffffd70 = extraout_r0_10;
                                                      pvStack_270 = pvVar12;
                                                      pvStack_26c = pvVar13;
                                                      pUStack_268 = pUVar14;
                                                      pUStack_264 = pUVar15;
                                                      UnityEngine.Rect::_ctor
                                                                (__this_05,left_01,top_01,width_01,
                                                                 height_01,&pvStack_270);
                                                      __this_02 = extraout_r0_10;
                                                      if (pUVar8 != (UIImage *)0x0) {
                                                        UIImage::set_Rect(pUVar8,__this_05,
                                                                          pvStack_270);
                                                        return;
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  iVar4 = -extraout_r1;
  uStackY_294 = 0x27f017;
  uStackY_2ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_2a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_2a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auVar11._4_12_ = extraout_var_02;
  auVar11._0_4_ = in_stack_fffffd70;
  uStackY_2b0 = 0;
  __this_06._0_8_ = auVar11._0_8_;
  __this_06._8_8_ = extraout_var_02._4_8_;
  pUStackY_2a0 = __this_02;
  pUStackY_29c = unaff_r5;
  puStackY_298 = auStack_60 + 0x58;
  UnityEngine.Rect::_ctor(__this_06,left_02,top_02,width_02,height_02,&uStackY_2b0);
  *(undefined4 *)(iVar4 + 0x3c) = uStackY_2b0;
  *(undefined4 *)(iVar4 + 0x40) = uStackY_2ac;
  *(undefined4 *)(iVar4 + 0x44) = uStackY_2a8;
  *(undefined4 *)(iVar4 + 0x48) = uStackY_2a4;
  return;
}
