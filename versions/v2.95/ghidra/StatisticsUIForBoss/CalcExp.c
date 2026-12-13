// StatisticsUIForBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StatisticsUIForBoss__CalcExp (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x268604

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::CalcExp(StatisticsUIForBoss *__this,void *method)

{
  void **ppvVar1;
  byte bVar2;
  System_DateTime d1;
  bool bVar3;
  undefined4 uVar4;
  Res2DManager *pRVar5;
  int iVar6;
  void *pvVar7;
  System_String *pSVar8;
  System_String *str0;
  UIClickButton *extraout_r0;
  NavigationBarUI *extraout_r0_00;
  UINumeric *extraout_r0_01;
  StatisticsUIForBoss *pSVar9;
  StatisticsUIForBoss *pSVar10;
  Rank *pRVar11;
  UserState *pUVar12;
  undefined4 extraout_r0_02;
  UIMarquee *pUVar13;
  float extraout_r0_03;
  StatisticsUIForBoss *extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  int iVar14;
  UserState *pUVar15;
  void *method_00;
  void *method_01;
  void *pvVar16;
  void *extraout_r1;
  void *method_02;
  undefined4 extraout_r1_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_03;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_04;
  void *method_05;
  void *method_06;
  uint uVar17;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  undefined4 extraout_r2_07;
  UINumeric *__this_00;
  UIImage *pUVar18;
  UINumeric *__this_01;
  char *pcVar19;
  Player *pPVar20;
  UIClickButton *unaff_r5;
  int *piVar21;
  UserState *unaff_r6;
  UserState *pUVar22;
  NavigationBarUI *unaff_r8;
  NavigationBarUI *ui;
  StatisticsUIForBoss *pSVar23;
  UnitUI *ui_00;
  UIImage *unaff_r11;
  int iVar24;
  StatisticsUIForBoss **ppSVar25;
  char cVar26;
  float fVar27;
  ulonglong uVar28;
  float fVar37;
  UnityEngine_Rect UVar30;
  undefined1 extraout_var [12];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined8 uVar29;
  undefined1 extraout_var_02 [12];
  undefined1 auVar35 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar36 [16];
  float left;
  float top;
  float width;
  float height;
  undefined8 uVar40;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined8 unaff_d10;
  System_TimeSpan __this_02;
  undefined1 auStackY_1b4 [64];
  undefined8 uStackY_174;
  NavigationBarUI *pNStackY_16c;
  StatisticsUIForBoss *pSStackY_168;
  UIImage *pUStackY_164;
  undefined1 *puStackY_160;
  int *piStackY_15c;
  UserState *pUStackY_158;
  StatisticsUIForBoss *pSStackY_154;
  void *pvStackY_150;
  StatisticsUIForBoss *pSStackY_14c;
  Player *pPStackY_148;
  UserState *pUStackY_144;
  NavigationBarUI *pNStackY_140;
  UIImage *pUStackY_13c;
  System_DateTime SStackY_138;
  NavigationBarUI *pNStackY_12c;
  StatisticsUIForBoss *pSStackY_128;
  UINumeric *pUStackY_124;
  UIClickButton *pUStackY_120;
  UserState *pUStackY_11c;
  MessageBoxUI *pMStackY_118;
  UIImage *pUStackY_114;
  UIImage *apUStack_fc [4];
  undefined1 auStack_ec [32];
  undefined1 auStack_cc [32];
  UIDialog *pUStack_ac;
  UIImage *pUStack_a8;
  void *pvStack_a4;
  float fStack_a0;
  undefined1 auStack_9c [28];
  undefined8 uStack_80;
  UIImage UStack_78;
  
  __this_00 = (UINumeric *)0x141ed40;
  if (cRam0141ed40 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd);
    unaff_r5 = (UIClickButton *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x55f);
    *(undefined4 *)PTR_DAT_0127f6b4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x8f);
    cRam0141ed40 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar4;
  }
  auVar38 = (undefined1  [16])0x0;
  UStack_78._32_4_ = (void *)0x0;
  UStack_78.m_ClipRect.m_XMin = 0.0;
  UStack_78.m_ClipRect.m_YMin = 0.0;
  UStack_78.m_ClipRect.m_Width = 0.0;
  UStack_78.m_Rect.m_XMin = 0.0;
  UStack_78.m_Rect.m_YMin = 0.0;
  UStack_78.m_Rect.m_Width = 0.0;
  UStack_78.m_Rect.m_Height = 0.0;
  UStack_78.klass = (void *)0x0;
  UStack_78.monitor = (void *)0x0;
  UStack_78.m_Parent = (void *)0x0;
  UStack_78.m_Id = 0;
  auStack_9c._20_4_ = (void *)0x0;
  auStack_9c._24_4_ = (void *)0x0;
  uStack_80 = 0;
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 != (Res2DManager *)0x0) {
    __this_00 = pRVar5->vUI;
  }
  if (pRVar5 != (Res2DManager *)0x0 && __this_00 != (UINumeric *)0x0) {
    if ((uint)__this_00->m_Id < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this->userState != (UserState *)0x0) {
      ui = (NavigationBarUI *)(__this_00->m_NormalColor).a;
      unaff_r6 = UserState::GetRankList(__this->userState,(void *)0x0);
      unaff_r8 = ui;
      if ((__this->userState != (UserState *)0x0) &&
         (unaff_r5 = (UIClickButton *)UserState::GetExp(__this->userState,(void *)0x0),
         unaff_r6 != (UserState *)0x0)) {
        func_0x00e97d5c(&UStack_78.m_ClipRect.m_Height,0x14,unaff_r6);
        __this_00 = (UINumeric *)(**(code **)UStack_78.m_SpriteSet)(UStack_78.m_ClipRect.m_Height);
        func_0x00e97d5c(&UStack_78.m_ClipRect.m_Height,0x1f,unaff_r6);
        iVar6 = (**(code **)UStack_78.m_SpriteSet)
                          (UStack_78.m_ClipRect.m_Height,
                           (undefined1 *)((int)&__this_00[-1].m_height + 3));
        if (iVar6 != 0) {
          if ((int)unaff_r5 < *(int *)(iVar6 + 0xc)) {
            if (__this->userState != (UserState *)0x0) {
              unaff_r11 = (UIImage *)UserState::GetExp(__this->userState,(void *)0x0);
              __this_00 = (UINumeric *)__this->curRank;
              func_0x00e97d5c(&UStack_78.m_ClipRect.m_Height,0x1f,unaff_r6);
              iVar6 = (**(code **)UStack_78.m_SpriteSet)(UStack_78.m_ClipRect.m_Height,__this_00);
              if (iVar6 != 0) {
                unaff_r8 = *(NavigationBarUI **)(iVar6 + 0xc);
                __this_00 = (UINumeric *)__this->curRank;
                func_0x00e97d5c(&UStack_78.m_ClipRect.m_Height,0x1f,unaff_r6);
                iVar6 = (**(code **)UStack_78.m_SpriteSet)
                                  (UStack_78.m_ClipRect.m_Height,
                                   (undefined1 *)((int)&__this_00->klass + 1));
                if (iVar6 != 0) {
                  unaff_r5 = *(UIClickButton **)(iVar6 + 0xc);
                  __this_00 = (UINumeric *)__this->curRank;
                  func_0x00e97d5c(&UStack_78.m_ClipRect.m_Height,0x1f,unaff_r6);
                  iVar6 = (**(code **)UStack_78.m_SpriteSet)
                                    (UStack_78.m_ClipRect.m_Height,__this_00);
                  if (iVar6 != 0) {
                    __this_00 = *(UINumeric **)(iVar6 + 0xc);
                    pvVar7 = *(void **)PTR_DAT_0127ccd8;
                    pvVar16 = extraout_r2;
                    if (((*(byte *)((int)pvVar7 + 0xad) & 1) != 0) &&
                       (*(int *)((int)pvVar7 + 0x60) == 0)) {
                      pvVar7 = (void *)func_0x00e97f1c();
                      pvVar16 = extraout_r2_00;
                    }
                    unaff_r6 = (UserState *)((int)unaff_r5 - (int)__this_00);
                    unaff_r11 = (UIImage *)((int)unaff_r11 - (int)unaff_r8);
                    pSVar8 = UIConstant::FormatNum(pvVar7,(int)unaff_r6,pvVar16);
                    str0 = UIConstant::FormatNum(pSVar8,(int)unaff_r11,method_03);
                    if (__this->expBarBGImg != (UIImage *)0x0) {
                      unaff_r8 = (NavigationBarUI *)0x0;
                      UVar30 = UIImage::get_Rect((UIImage *)auStack_9c,__this->expBarBGImg);
                      UStack_78.m_Visible = (bool)auStack_9c[0];
                      UStack_78.m_Enable = (bool)auStack_9c[1];
                      UStack_78.m_Clip = (bool)auStack_9c[2];
                      UStack_78._35_1_ = auStack_9c[3];
                      UStack_78.m_ClipRect.m_XMin = (float)auStack_9c._4_4_;
                      UStack_78.m_ClipRect.m_YMin = (float)auStack_9c._8_4_;
                      UStack_78.m_ClipRect.m_Width = (float)auStack_9c._12_4_;
                      auVar31._0_4_ = UnityEngine.Rect::get_width(UVar30,&UStack_78.m_Visible);
                      auVar31._4_12_ = extraout_var;
                      pUVar18 = __this->expBarImg;
                      fStack_a0 = 0.0;
                      pvStack_a4 = (void *)0x0;
                      UnityEngine.Vector2::_ctor
                                (auVar31._0_8_,extraout_var._4_4_,extraout_var._8_4_,&pvStack_a4);
                      auVar39._0_8_ = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                      auVar32._0_8_ =
                           (UnityEngine_Vector2)FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
                      auVar32._8_8_ =
                           FloatVectorMult(auVar39._0_8_,CONCAT44(extraout_r0,extraout_r0),2,0x20);
                      fVar27 = auVar32._0_4_;
                      fVar37 = (float)auVar32._8_8_;
                      __this_00 = (UINumeric *)0x0;
                      unaff_r5 = extraout_r0;
                      if (pUVar18 != (UIImage *)0x0) {
                        UIControlVisible::SetClipOffs
                                  ((UIControlVisible *)pUVar18,0,auVar32._0_8_,pvStack_a4);
                        pUVar18 = __this->expBarImg;
                        pUStack_a8 = (UIImage *)0x0;
                        pUStack_ac = (UIDialog *)0x0;
                        UnityEngine.Vector2::_ctor
                                  (auVar32._0_8_,auVar32._8_4_,auVar32._12_4_,&pUStack_ac);
                        unaff_r11 = &UStack_78;
                        __this_00 = (UINumeric *)0x0;
                        if (pUVar18 != (UIImage *)0x0) {
                          unaff_r5 = (UIClickButton *)0x0;
                          UIControlVisible::SetClipOffs
                                    ((UIControlVisible *)pUVar18,1,auVar32._0_8_,pUStack_ac);
                          pUVar18 = __this->expBarImg;
                          auStack_cc._28_4_ = (void *)0x0;
                          auStack_cc._24_4_ = (void *)0x0;
                          UnityEngine.Vector2::_ctor
                                    (auVar32._0_8_,auVar32._8_4_,auVar32._12_4_,auStack_cc + 0x18);
                          __this_00 = (UINumeric *)0x0;
                          if (pUVar18 != (UIImage *)0x0) {
                            UIControlVisible::SetClipOffs
                                      ((UIControlVisible *)pUVar18,2,auVar32._0_8_,
                                       (void *)auStack_cc._24_4_);
                            __this_00 = (UINumeric *)__this->expBarImg;
                            auStack_cc._20_4_ = (void *)0x0;
                            auStack_cc._16_4_ = (UIImage *)0x0;
                            UnityEngine.Vector2::_ctor
                                      (auVar32._0_8_,auVar32._8_4_,auVar32._12_4_,auStack_cc + 0x10)
                            ;
                            if (__this_00 != (UINumeric *)0x0) {
                              UIControlVisible::SetClipOffs
                                        ((UIControlVisible *)__this_00,3,auVar32._0_8_,
                                         (void *)auStack_cc._16_4_);
                              unaff_r6 = (UserState *)__this->expBarImg;
                              if (unaff_r6 != (UserState *)0x0) {
                                __this_00 = (UINumeric *)auStack_cc;
                                UVar30 = UIImage::get_Rect((UIImage *)__this_00,unaff_r6);
                                UStack_78.m_Rect.m_XMin = (float)auStack_cc._0_4_;
                                UStack_78.m_Rect.m_YMin = (float)auStack_cc._4_4_;
                                UStack_78.m_Rect.m_Width = (float)auStack_cc._8_4_;
                                UStack_78.m_Rect.m_Height = (float)auStack_cc._12_4_;
                                UnityEngine.Rect::get_x(UVar30,&UStack_78.m_Rect);
                                unaff_r8 = extraout_r0_00;
                                if (__this->expBarImg != (UIImage *)0x0) {
                                  UVar30 = UIImage::get_Rect((UIImage *)(auStack_ec + 0x10),
                                                             __this->expBarImg);
                                  UStack_78.klass = (void *)auStack_ec._16_4_;
                                  UStack_78.monitor = (void *)auStack_ec._20_4_;
                                  UStack_78.m_Parent = (void *)auStack_ec._24_4_;
                                  UStack_78.m_Id = auStack_ec._28_4_;
                                  UnityEngine.Rect::get_y(UVar30,unaff_r11);
                                  __this_00 = extraout_r0_01;
                                  unaff_r8 = extraout_r0_00;
                                  if (__this->expBarImg != (UIImage *)0x0) {
                                    uVar28 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                                                fVar37 / fVar27),0,0,3,0x20);
                                    unaff_r11 = (UIImage *)uVar28;
                                    UVar30 = UIImage::get_Rect((UIImage *)auStack_ec,
                                                               __this->expBarImg);
                                    auStack_9c._20_8_ = auStack_ec._0_8_;
                                    uStack_80 = auStack_ec._8_8_;
                                    UnityEngine.Rect::get_height(UVar30,auStack_9c + 0x14);
                                    UVar30._8_8_ = extraout_var_00._4_8_;
                                    UVar30._0_8_ = FixedToFP((uVar28 << 0x20) +
                                                             (uVar28 & 0xffffffff),0,0,0,0x20);
                                    apUStack_fc._0_8_ = auVar38._0_8_;
                                    apUStack_fc._8_8_ = auVar38._8_8_;
                                    UnityEngine.Rect::_ctor
                                              (UVar30,left,top,width,height,apUStack_fc);
                                    UIControlVisible::SetClip
                                              ((UIControlVisible *)unaff_r6,UVar30,apUStack_fc[0]);
                                    __this_01 = __this->expNum;
                                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    unaff_r5 = (UIClickButton *)0x0;
                                    pSVar8 = System.String::Concat
                                                       ((void *)0x0,str0,
                                                        *(System_String **)PTR_DAT_0127c93c,pSVar8,
                                                        (void *)0x0);
                                    __this_00 = (UINumeric *)0x0;
                                    unaff_r8 = extraout_r0_00;
                                    if (__this_01 != (UINumeric *)0x0) {
                                      UINumeric::SetNumeric
                                                (__this_01,(UnitUI *)ui,2,pSVar8,(void *)0x0);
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
          else {
            func_0x00e97d5c(&UStack_78.m_ClipRect.m_Height,0x14,unaff_r6);
            __this_00 = (UINumeric *)
                        (**(code **)UStack_78.m_SpriteSet)(UStack_78.m_ClipRect.m_Height);
            func_0x00e97d5c(&UStack_78.m_ClipRect.m_Height,0x1f,unaff_r6);
            iVar6 = (**(code **)UStack_78.m_SpriteSet)
                              (UStack_78.m_ClipRect.m_Height,
                               (undefined1 *)((int)&__this_00[-1].m_height + 3));
            if (iVar6 != 0) {
              auStack_9c._16_4_ = *(float *)(iVar6 + 0xc);
              pvVar16 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,auStack_9c + 0x10);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              unaff_r5 = (UIClickButton *)0x0;
              pSVar8 = System.String::Format
                                 ((void *)0x0,*(System_String **)PTR_DAT_0127f6b4,pvVar16,
                                  (void *)0x0);
              __this_00 = __this->expNum;
              pSVar8 = System.String::Concat
                                 ((void *)0x0,pSVar8,*(System_String **)PTR_DAT_0127c93c,pSVar8,
                                  (void *)0x0);
              if (__this_00 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(__this_00,(UnitUI *)ui,2,pSVar8,(void *)0x0);
                if (__this->expBarImg != (UIImage *)0x0) {
                  UIControlVisible::ClearClip((UIControlVisible *)__this->expBarImg,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  pSVar9 = (StatisticsUIForBoss *)func_0x00e899f0();
  pUStackY_114 = (UIImage *)(CalcCash + 1);
  pvVar16 = extraout_r2_01;
  pNStackY_12c = unaff_r8;
  pSStackY_128 = __this;
  pUStackY_124 = __this_00;
  pUStackY_120 = unaff_r5;
  pUStackY_11c = unaff_r6;
  pMStackY_118 = (MessageBoxUI *)(auStack_9c + 0x94);
  if (cRam0141ed3c == '\0') {
    uVar4 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar4;
    cRam0141ed3c = '\x01';
    pvVar16 = extraout_r2_02;
  }
  bVar2 = pSVar9->subState;
  if (bVar2 == 2) {
    pSVar9->curCash = pSVar9->curMaxCash;
    if (pSVar9->player != (Player *)0x0) {
      unaff_r8 = (NavigationBarUI *)Player::GetMonsterCash(pSVar9->player,(void *)0x0);
      if (pSVar9->player != (Player *)0x0) {
        __this = (StatisticsUIForBoss *)Player::GetBossCash(pSVar9->player,(void *)0x0);
        if (pSVar9->player != (Player *)0x0) {
          unaff_r6 = (UserState *)Player::GetBounsCash(pSVar9->player,(void *)0x0);
          if (pSVar9->player != (Player *)0x0) {
            iVar6 = Player::GetPickupCash(pSVar9->player,(void *)0x0);
            pSVar9->curMaxCash =
                 (int)&unaff_r6->klass + iVar6 + (int)&unaff_r8->klass + (int)&__this->klass;
            pSVar9->bWillStop = true;
            pSVar8 = System.Int32::ToString((int)&pSVar9->curMaxCash,(void *)0x0);
            if (pSVar8 != (System_String *)0x0) {
              iVar6 = System.String::get_Length(pSVar8,(void *)0x0);
              pSVar9->curMarqueeIndex = iVar6;
              PlayMarquee(pSVar9,method_01);
              SetPickupVisible(pSVar9,true,method_05);
              goto LAB_0026cbe2;
            }
          }
        }
      }
    }
  }
  else {
    if (bVar2 != 1) {
      if (bVar2 == 0) {
        pSVar9->soundFreq = 0.0;
        pSVar9->curCash = 0;
        pSVar9->curMaxCash = 0;
        SetExpVisible(pSVar9,true,pvVar16);
      }
LAB_0026cbe2:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStackY_138,(void *)0x0,(void *)0x0);
      (pSVar9->time).kind = SStackY_138.kind;
      (pSVar9->time).ticks._ticks = SStackY_138.ticks._ticks;
      return;
    }
    pSVar9->curCash = pSVar9->curMaxCash;
    if (pSVar9->player != (Player *)0x0) {
      iVar6 = Player::GetBounsCash(pSVar9->player,(void *)0x0);
      pSVar9->curMaxCash = iVar6;
      pSVar9->bWillStop = true;
      pSVar8 = System.Int32::ToString((int)&pSVar9->curMaxCash,(void *)0x0);
      if (pSVar8 != (System_String *)0x0) {
        iVar6 = System.String::get_Length(pSVar8,(void *)0x0);
        pSVar9->curMarqueeIndex = iVar6;
        PlayMarquee(pSVar9,method_00);
        SetComboVisible(pSVar9,true,method_04);
        goto LAB_0026cbe2;
      }
    }
  }
  piVar21 = &pSVar9->curMaxCash;
  pSVar10 = (StatisticsUIForBoss *)func_0x00e899f0();
  auVar33._12_4_ = 0;
  auVar33._0_12_ = extraout_var_01;
  auVar33 = auVar33 << 0x20;
  pUStackY_13c = (UIImage *)(UpdateExp + 1);
  ppSVar25 = &pSStackY_14c;
  cVar26 = '\0';
  pSStackY_14c = pSVar9;
  pPStackY_148 = (Player *)piVar21;
  pUStackY_144 = unaff_r6;
  pNStackY_140 = (NavigationBarUI *)&pMStackY_118;
  if (pSVar10->userState != (UserState *)0x0) {
    iVar6 = UserState::GetExp(pSVar10->userState,(void *)0x0);
    if (iVar6 < pSVar10->totalExp) {
      cVar26 = '\0';
      if (pSVar10->player != (Player *)0x0) {
        iVar6 = Player::GetExp(pSVar10->player,(void *)0x0);
        auVar34._4_12_ = auVar33._4_12_;
        auVar34._0_4_ = 0x3ca3d70a;
        auVar39._0_8_ = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        auVar39._0_8_ = FloatVectorMult(auVar39._0_8_,auVar34._0_8_,2,0x20);
        auVar39._0_8_ = FPToFixed(auVar39._0_8_,0,0,3,0x20);
        iVar6 = UnityEngine.Mathf::Max((void *)0x0,1,(int)auVar39._0_8_,(void *)0x0);
        cVar26 = '\0';
        if (pSVar10->userState != (UserState *)0x0) {
          UserState::AddExp(pSVar10->userState,iVar6,(void *)0x0);
          goto LAB_0026cc7e;
        }
      }
    }
    else {
LAB_0026cc7e:
      cVar26 = '\0';
      if (pSVar10->userState != (UserState *)0x0) {
        piVar21 = (int *)0x0;
        iVar6 = UserState::GetExp(pSVar10->userState,(void *)0x0);
        pvVar16 = (void *)pSVar10->totalExp;
        cVar26 = SBORROW4(iVar6,(int)pvVar16);
        if ((int)pvVar16 <= iVar6) {
          if (pSVar10->userState == (UserState *)0x0) goto LAB_0026ccf4;
          UserState::SetExp(pSVar10->userState,(int)pvVar16,(void *)0x0);
          piVar21 = (int *)0x1;
          pvVar16 = extraout_r1;
        }
        CalcExp(pSVar10,pvVar16);
        unaff_r6 = pSVar10->userState;
        if (unaff_r6 != (UserState *)0x0) {
          iVar6 = UserState::GetExp(unaff_r6,(void *)0x0);
          pRVar11 = UserState::GetRank(unaff_r6,iVar6,(void *)0x0);
          if (pRVar11 != (Rank *)0x0) {
            cVar26 = SBORROW4((uint)pRVar11->rankID,pSVar10->curRank);
            if ((uint)pRVar11->rankID == pSVar10->curRank) {
              return;
            }
            unaff_r6 = pSVar10->userState;
            if (unaff_r6 != (UserState *)0x0) {
              iVar6 = UserState::GetExp(unaff_r6,(void *)0x0);
              pRVar11 = UserState::GetRank(unaff_r6,iVar6,(void *)0x0);
              if (pRVar11 != (Rank *)0x0) {
                pSVar10->curRank = (uint)pRVar11->rankID;
                bVar3 = IsUnlockEquip(pSVar10,method_02);
                pSVar10->unlock = bVar3;
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0026ccf4:
  pUVar12 = (UserState *)func_0x00e899f0();
  pUVar15 = unaff_r6;
  pSVar9 = (StatisticsUIForBoss *)&pNStackY_140;
  if (cVar26 != '\0') {
    puStackY_160 = (undefined1 *)((int)&pSVar10[-1].continueBtn + 1);
    pvStackY_150 = (void *)0x26ccf9;
    pSVar9 = (StatisticsUIForBoss *)&pSStackY_154;
    uStackY_174 = auVar38._0_8_;
    ppSVar25 = (StatisticsUIForBoss **)auStackY_1b4;
    pSVar10 = (StatisticsUIForBoss *)0x2030;
    pUVar15 = pUVar12;
    pNStackY_16c = unaff_r8;
    pSStackY_168 = __this;
    pUStackY_164 = unaff_r11;
    piStackY_15c = piVar21;
    pUStackY_158 = unaff_r6;
    pSStackY_154 = (StatisticsUIForBoss *)&pNStackY_140;
  }
  pcVar19 = (char *)(((uint)pSVar10 & 0xffff | 0x11b0000) + 0x26cd18);
  if (*pcVar19 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar6 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar6;
    *pcVar19 = '\x01';
  }
  ppSVar25[0xf] = (StatisticsUIForBoss *)0x0;
  ppSVar25[0xe] = (StatisticsUIForBoss *)0x0;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(ppSVar25 + 0xb),(void *)0x0,(void *)0x0);
  piVar21 = &pUVar15->usemithrils;
  pSVar10 = (StatisticsUIForBoss *)*piVar21;
  pSVar23 = (StatisticsUIForBoss *)pUVar15->discountstatus;
  pUVar12 = pUVar15->discounttime;
  *ppSVar25 = ppSVar25[0xd];
  ppSVar25[1] = pSVar10;
  ppSVar25[2] = pSVar23;
  ppSVar25[3] = (StatisticsUIForBoss *)pUVar12;
  ppSVar25[4] = (StatisticsUIForBoss *)0x0;
  d1.kind = (int)*ppSVar25;
  d1.ticks._ticks = *(longlong *)(ppSVar25 + 0xb);
  System.DateTime::op_Subtraction
            ((System_TimeSpan *)(ppSVar25 + 9),(void *)0x0,d1,*(System_DateTime *)(ppSVar25 + 1),
             ppSVar25[4]);
  ppSVar25[0xf] = ppSVar25[10];
  ppSVar25[0xe] = ppSVar25[9];
  iVar6 = pUVar15->rewardNumber;
  if (iVar6 < 1) {
    return;
  }
  if (pUVar15->field_0xb9 == '\0') {
    __this_02._ticks._4_4_ = 0;
    __this_02._ticks._0_4_ = ppSVar25 + 0xe;
    System.TimeSpan::get_TotalSeconds(__this_02,method_06);
    if ((double)CONCAT44(__this_02._ticks._4_4_,extraout_r0_02) < 1.0) {
      return;
    }
    iVar6 = pUVar15->rewardNumber;
  }
  pPVar20 = (Player *)(9 - iVar6);
  if (pUVar15->showRewardRunningStatus != 0) {
    auVar39._0_8_ = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    uVar4 = _powf(0x41200000,(int)auVar39._0_8_);
    auVar39._0_8_ = CONCAT44(uVar4,uVar4);
    uVar29 = FPToFixed(auVar39._0_8_,0,0,3,0x20);
    ppvVar1 = &pUVar15->succCoopBoss;
    pUVar22 = *ppvVar1;
    pSVar10 = (StatisticsUIForBoss *)uVar29;
    uVar4 = ___modsi3(pUVar15->rewardAdsName,pSVar10);
    pSVar23 = (StatisticsUIForBoss *)___divsi3(uVar4,(int)pSVar10 / 10);
    ppSVar25[5] = pSVar23;
    pUVar12 = pUVar15;
    if (pUVar22 == (UserState *)0x0) goto LAB_0026d0de;
    if (pUVar22->serverVersion <= pPVar20) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar13 = *(UIMarquee **)((int)pUVar22 + (int)pPVar20 * 4 + 0x10);
    if (pUVar13 == (UIMarquee *)0x0) goto LAB_0026d0de;
    auVar35._0_4_ = UIMarquee::GetVelocity(pUVar13,(void *)0x0);
    auVar35._4_12_ = extraout_var_02;
    pvVar16 = *ppvVar1;
    pSVar10 = (StatisticsUIForBoss *)0x0;
    pUVar22 = pUVar15;
    if (pvVar16 == (void *)0x0) goto LAB_0026d0de;
    if (*(Player **)((int)pvVar16 + 0xc) <= pPVar20) {
      func_0x00e89b48();
      auVar35._0_4_ = (float)func_0x00e89944();
      auVar35._4_12_ = extraout_var_03;
    }
    uVar29 = auVar35._0_8_;
    iVar6 = *(int *)((int)pvVar16 + (int)pPVar20 * 4 + 0x10);
    if (iVar6 != 0) {
      auVar39._0_8_ = CONCAT44(ppSVar25[5],ppSVar25[5]);
      auVar36._4_12_ = auVar35._4_12_;
      auVar36._0_4_ = *(undefined4 *)(iVar6 + 0x48);
      uVar29 = auVar36._0_8_;
    }
    auVar39._0_8_ = FixedToFP(auVar39._0_8_,0,0,0,0x20);
    uVar40 = auVar38._8_8_;
    auVar39._0_8_ = FloatVectorMult(auVar39._0_8_,uVar29,2,0x20);
    pSVar10 = *ppvVar1;
    if (pSVar10 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
    if (pSVar10->player <= pPVar20) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar13 = *(UIMarquee **)((int)pSVar10 + (int)pPVar20 * 4 + 0x10);
    if (pUVar13 == (UIMarquee *)0x0) goto LAB_0026d0de;
    uVar28 = FPToFixed(auVar39._0_8_,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar13,(void *)0x0);
    pSVar10 = *ppvVar1;
    if (pSVar10 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
    auVar38._0_8_ = FixedToFP((uVar28 << 0x20) + (uVar28 & 0xffffffff),0,0,0,0x20);
    auVar38._8_8_ = uVar40;
    if ((float)auVar38._0_8_ <= extraout_r0_03) {
      if (pSVar10->player <= pPVar20) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar13 = *(UIMarquee **)((int)pSVar10 + (int)pPVar20 * 4 + 0x10);
      if (pUVar13 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::GetMarqueePos(pUVar13,(void *)0x0);
      auVar39._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),auVar38._0_8_,2,0x20);
    }
    else {
      if (pSVar10->player <= pPVar20) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar13 = *(UIMarquee **)((int)pSVar10 + (int)pPVar20 * 4 + 0x10);
      if (pUVar13 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::GetMarqueeMaxPos(pUVar13,(void *)0x0);
      pUVar22 = *ppvVar1;
      pSVar10 = extraout_r0_04;
      if (pUVar22 == (UserState *)0x0) goto LAB_0026d0de;
      if (pUVar22->serverVersion <= pPVar20) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar13 = *(UIMarquee **)((int)pUVar22 + (int)pPVar20 * 4 + 0x10);
      if (pUVar13 == (UIMarquee *)0x0) goto LAB_0026d0de;
      auVar38._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),auVar38._0_8_,2,0x20);
      UIMarquee::GetMarqueePos(pUVar13,(void *)0x0);
      auVar39._0_8_ = FloatVectorAdd(auVar38._0_8_,CONCAT44(extraout_r0_05,extraout_r0_05),2);
    }
    auVar39._8_8_ = auVar38._8_8_;
    auVar39._0_8_ = FPToFixed(auVar39._0_8_,0,0,3,0x20);
    pSVar10 = *ppvVar1;
    pUVar22 = pUVar15;
    if (pSVar10 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
    if ((int)auVar39._0_8_ == 0) {
      if (pSVar10->player <= pPVar20) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar13 = *(UIMarquee **)((int)pSVar10 + (int)pPVar20 * 4 + 0x10);
      if (pUVar13 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::SetSelection(pUVar13,(int)ppSVar25[5],(void *)0x0);
      pSVar10 = *ppvVar1;
      if (pSVar10 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
      if (pSVar10->player <= pPVar20) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar13 = *(UIMarquee **)((int)pSVar10 + (int)pPVar20 * 4 + 0x10);
      if (pUVar13 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::Stop(pUVar13,(void *)0x0);
    }
    else {
      if (pSVar10->player <= pPVar20) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar13 = *(UIMarquee **)((int)pSVar10 + (int)pPVar20 * 4 + 0x10);
      if (pUVar13 == (UIMarquee *)0x0) goto LAB_0026d0de;
      auVar39._0_8_ = FixedToFP(auVar39._0_8_,0,0,0,0x20);
      *ppSVar25 = (StatisticsUIForBoss *)0x0;
      fVar27 = (float)auVar39._0_8_ / 10.0;
      UIMarquee::Play(pUVar13,fVar27,(float)((ulonglong)auVar39._0_8_ >> 0x20),(int)-fVar27,
                      (void *)0x41200000);
    }
    pUVar15->showRewardRunningStatus = 0;
  }
  pSVar10 = pUVar15->succCoopBoss;
  pUVar22 = pUVar15;
  if (pSVar10 != (StatisticsUIForBoss *)0x0) {
    if (pSVar10->player <= pPVar20) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ppSVar25[5] = (StatisticsUIForBoss *)piVar21;
    pUVar13 = *(UIMarquee **)((int)pSVar10 + (int)pPVar20 * 4 + 0x10);
    if (pUVar13 != (UIMarquee *)0x0) {
      iVar6 = UIMarquee::GetSelection(pUVar13,(void *)0x0);
      pvVar16 = pUVar15->rewardAdsName;
      iVar24 = pUVar15->rewardNumber;
      auVar39._0_8_ = FixedToFP(CONCAT44(iVar24,iVar24),0,0,0,0x20);
      uVar4 = _powf(0x41200000,(int)auVar39._0_8_);
      auVar39._0_8_ = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
      uVar4 = ___modsi3(pvVar16,(int)auVar39._0_8_);
      iVar14 = ___divsi3(uVar4,(int)auVar39._0_8_ / 10);
      if (iVar6 != iVar14) {
        return;
      }
      pUVar15->rewardNumber = iVar24 + -1;
      pUVar15->showRewardRunningStatus = 1;
      if (0 < iVar24 + -1) {
        return;
      }
      *(void **)&pUVar15->showRewardMsg = pvVar16;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now((System_DateTime *)(ppSVar25 + 6),(void *)0x0,(void *)0x0);
      pSVar23 = ppSVar25[5];
      pSVar9 = ppSVar25[6];
      pSVar10 = ppSVar25[7];
      pSVar23->stateMgr = (UIStateManager *)ppSVar25[8];
      pSVar23->klass = pSVar9;
      pSVar23->monitor = pSVar10;
      return;
    }
  }
LAB_0026d0de:
  pSVar23 = (StatisticsUIForBoss *)func_0x00e899f0();
  ppSVar25[-1] = (StatisticsUIForBoss *)0x26d0e3;
  ppSVar25[-2] = pSVar9;
  ppSVar25[-3] = (StatisticsUIForBoss *)pUVar22;
  ppSVar25[-4] = pSVar10;
  ppSVar25[-5] = (StatisticsUIForBoss *)pPVar20;
  ppSVar25[-6] = (StatisticsUIForBoss *)pUVar12;
  ppSVar25[-7] = (StatisticsUIForBoss *)&pUVar15->succCoopBoss;
  ppSVar25[-8] = (StatisticsUIForBoss *)piVar21;
  if (cRam0141ed44 == '\0') {
    uVar4 = func_0x00e8e7f8(0x3d9);
    *(undefined4 *)PTR_DAT_0127eee8 = uVar4;
    cRam0141ed44 = '\x01';
  }
  pSVar9 = (StatisticsUIForBoss *)pSVar23->curMarqueeIndex;
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 != (Res2DManager *)0x0) {
    pUVar22 = pRVar5->vUI;
  }
  pSVar10 = pSVar23;
  if (pRVar5 == (Res2DManager *)0x0 || pUVar22 == (UserState *)0x0) {
LAB_0026d32c:
    func_0x00e899f0();
LAB_0026d330:
    pSVar23 = (StatisticsUIForBoss *)func_0x00e899f0();
    ppSVar25[-0xd] = (StatisticsUIForBoss *)(IsUnlockEquip + 1);
    ppSVar25[-0xe] = (StatisticsUIForBoss *)(ppSVar25 + -2);
    ppSVar25[-0xf] = pSVar9;
    ppSVar25[-0x10] = pSVar10;
    pSVar10 = (StatisticsUIForBoss *)0x0;
    if (pSVar23->userState != (UserState *)0x0) {
      pSVar9 = UserState::GetArmorListForUnLock(pSVar23->userState,(void *)0x0);
      pSVar10 = (StatisticsUIForBoss *)0x0;
      if ((pSVar23->userState != (UserState *)0x0) &&
         (pSVar23 = UserState::GetWeaponListForUnLock(pSVar23->userState,(void *)0x0),
         pSVar10 = pSVar23, pSVar9 != (StatisticsUIForBoss *)0x0)) {
        func_0x00e97d5c(ppSVar25 + -0x12,0x14,pSVar9);
        pSVar10 = (StatisticsUIForBoss *)(*ppSVar25[-0x11]->klass)(ppSVar25[-0x12]);
        if (0 < (int)pSVar10) {
          return;
        }
        if (pSVar23 != (StatisticsUIForBoss *)0x0) {
          func_0x00e97d5c(ppSVar25 + -0x12,0x14,pSVar23);
          (*ppSVar25[-0x11]->klass)(ppSVar25[-0x12]);
          return;
        }
      }
    }
    func_0x00e899f0(pSVar10);
    ppSVar25[-0x13] = (StatisticsUIForBoss *)(GetValue + 1);
    ppSVar25[-0x14] = (StatisticsUIForBoss *)(ppSVar25 + -0xe);
    ppSVar25[-0x15] = pSVar9;
    ppSVar25[-0x16] = pSVar23;
    auVar39._0_8_ = FixedToFP(CONCAT44(extraout_r2_07,extraout_r2_07),0,0,0,0x20);
    uVar4 = _powf(0x41200000,(int)auVar39._0_8_);
    auVar39._0_8_ = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
    uVar4 = ___modsi3(extraout_r1_00);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR____divsi3_0128797c)(uVar4,(int)auVar39._0_8_ / 10);
    return;
  }
  if (pUVar22->serverVersion < (void *)0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  ui_00 = (UnitUI *)pUVar22->stageState;
  pSVar10 = (StatisticsUIForBoss *)(9 - (int)pSVar9);
  pPVar20 = (Player *)0x0;
  ppSVar25[-0xb] = (StatisticsUIForBoss *)PTR_DAT_0127eee8;
  do {
    if (pSVar23->subState == 0) {
      if ((int)pSVar10 <= (int)pPVar20) {
        pvVar16 = pSVar23->marqueeNum;
        if (pvVar16 != (void *)0x0) {
          if (*(Player **)((int)pvVar16 + 0xc) <= pPVar20) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar7 = ppSVar25[-0xb]->klass;
          if (((*(byte *)((int)pvVar7 + 0xad) & 1) != 0) && (*(int *)((int)pvVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            pvVar7 = ppSVar25[-0xb]->klass;
          }
          iVar6 = *(int *)(*(int *)((int)pvVar7 + 0x50) + 0x14);
          pSVar9 = pSVar23;
          if (iVar6 != 0) {
            if (*(Player **)(iVar6 + 0xc) <= pPVar20) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar13 = *(UIMarquee **)((int)pvVar16 + (int)pPVar20 * 4 + 0x10);
            if (pUVar13 != (UIMarquee *)0x0) {
              iVar6 = -(uint)*(byte *)((int)&pPVar20->cc + iVar6);
              auVar39._0_8_ = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
              uVar17 = *(uint *)(*(int *)((int)ppSVar25[-0xb]->klass + 0x50) + 0x18);
              ppSVar25[-0xc] = (StatisticsUIForBoss *)0x0;
              UIMarquee::Play(pUVar13,(float)auVar39._0_8_,(float)((ulonglong)auVar39._0_8_ >> 0x20)
                              ,(int)(float)auVar39._0_8_,(void *)(uVar17 ^ 0x80000000));
              pSVar9 = pSVar23->marqueeNum;
              if (pSVar9 != (StatisticsUIForBoss *)0x0) {
                pvVar16 = extraout_r2_05;
                if (pSVar9->player <= pPVar20) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar16 = extraout_r2_06;
                }
                pUVar15 = (&pSVar9->userState)[(int)pPVar20];
                if (pUVar15 != (UserState *)0x0) {
                  pvVar16 = pUVar15->cash;
                }
                if (pUVar15 != (UserState *)0x0 && pvVar16 != (void *)0x0) {
                  func_0x00e97d5c(ppSVar25 + -10,0x1f);
                  iVar6 = (*ppSVar25[-9]->klass)(ppSVar25[-10],0);
                  if (iVar6 != 0) {
                    pUVar18 = *(UIImage **)(iVar6 + 0x3c);
                    if (pUVar18 != (UIImage *)0x0) goto LAB_0026d30a;
                    goto LAB_0026d330;
                  }
                }
              }
            }
          }
        }
        goto LAB_0026d32c;
      }
    }
    else if ((int)pSVar10 < (int)pPVar20) {
      pvVar16 = pSVar23->marqueeNum;
      if (pvVar16 == (void *)0x0) goto LAB_0026d32c;
      if (*(Player **)((int)pvVar16 + 0xc) <= pPVar20) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar7 = ppSVar25[-0xb]->klass;
      if (((*(byte *)((int)pvVar7 + 0xad) & 1) != 0) && (*(int *)((int)pvVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar7 = ppSVar25[-0xb]->klass;
      }
      pSVar9 = *(StatisticsUIForBoss **)(*(int *)((int)pvVar7 + 0x50) + 0x14);
      if (pSVar9 == (StatisticsUIForBoss *)0x0) goto LAB_0026d32c;
      if (pSVar9->player <= pPVar20) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar13 = *(UIMarquee **)((int)pvVar16 + (int)pPVar20 * 4 + 0x10);
      if (pUVar13 == (UIMarquee *)0x0) goto LAB_0026d32c;
      iVar6 = -(uint)*(byte *)((int)&pPVar20->klass + (int)&pSVar9->userState);
      auVar39._0_8_ = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      uVar17 = *(uint *)(*(int *)((int)ppSVar25[-0xb]->klass + 0x50) + 0x18);
      ppSVar25[-0xc] = (StatisticsUIForBoss *)0x0;
      UIMarquee::Play(pUVar13,(float)auVar39._0_8_,(float)((ulonglong)auVar39._0_8_ >> 0x20),
                      (int)(float)auVar39._0_8_,(void *)(uVar17 ^ 0x80000000));
      pSVar9 = pSVar23->marqueeNum;
      if (pSVar9 == (StatisticsUIForBoss *)0x0) goto LAB_0026d32c;
      pvVar16 = extraout_r2_03;
      if (pSVar9->player <= pPVar20) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar16 = extraout_r2_04;
      }
      pUVar15 = (&pSVar9->userState)[(int)pPVar20];
      if (pUVar15 != (UserState *)0x0) {
        pvVar16 = pUVar15->cash;
      }
      if (pUVar15 == (UserState *)0x0 || pvVar16 == (void *)0x0) goto LAB_0026d32c;
      func_0x00e97d5c(ppSVar25 + -10,0x1f);
      iVar6 = (*ppSVar25[-9]->klass)(ppSVar25[-10],0);
      pUVar18 = (UIImage *)0x0;
      if (iVar6 != 0) {
        pUVar18 = *(UIImage **)(iVar6 + 0x3c);
      }
      if (iVar6 == 0 || pUVar18 == (UIImage *)0x0) goto LAB_0026d32c;
LAB_0026d30a:
      ppSVar25[-0xc] = (StatisticsUIForBoss *)0x0;
      UIImage::SetTexture(pUVar18,ui_00,1,10,ppSVar25[-0xc]);
    }
    pPVar20 = (Player *)((int)&pPVar20->klass + 1);
    if (8 < (int)pPVar20) {
      return;
    }
  } while( true );
}
