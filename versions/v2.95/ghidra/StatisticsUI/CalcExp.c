// StatisticsUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StatisticsUI__CalcExp (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x2646d4

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::CalcExp(StatisticsUI *__this,void *method)

{
  void **ppvVar1;
  void **ppvVar2;
  byte bVar3;
  System_DateTime d1;
  bool bVar4;
  undefined4 uVar5;
  Res2DManager *pRVar6;
  int iVar7;
  void *pvVar8;
  System_String *pSVar9;
  System_String *str0;
  UIClickButton *extraout_r0;
  NavigationBarUI *extraout_r0_00;
  UINumeric *extraout_r0_01;
  StatisticsUI *pSVar10;
  StatisticsUI *pSVar11;
  Rank *pRVar12;
  UserState *pUVar13;
  undefined4 extraout_r0_02;
  UIMarquee *pUVar14;
  float extraout_r0_03;
  StatisticsUI *extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  int iVar15;
  UserState *pUVar16;
  void *method_00;
  void *method_01;
  void *method_02;
  void *pvVar17;
  void *extraout_r1;
  void *method_03;
  undefined4 extraout_r1_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  uint uVar18;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  undefined4 extraout_r2_05;
  UINumeric *__this_00;
  UIImage *pUVar19;
  UINumeric *__this_01;
  char *pcVar20;
  UIClickButton *unaff_r5;
  Player *pPVar21;
  UserState *unaff_r6;
  UserState *pUVar22;
  int iVar23;
  NavigationBarUI *unaff_r8;
  NavigationBarUI *ui;
  StatisticsUI *pSVar24;
  UnitUI *ui_00;
  UIImage *unaff_r11;
  int iVar25;
  StatisticsUI **ppSVar26;
  char cVar27;
  float fVar28;
  ulonglong uVar29;
  float fVar38;
  UnityEngine_Rect UVar31;
  undefined1 extraout_var [12];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined8 uVar30;
  undefined1 extraout_var_02 [12];
  undefined1 auVar36 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar37 [16];
  float left;
  float top;
  float width;
  float height;
  undefined8 uVar41;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined8 unaff_d10;
  System_TimeSpan __this_02;
  undefined1 auStackY_1b4 [64];
  undefined8 uStackY_174;
  NavigationBarUI *pNStackY_16c;
  StatisticsUI *pSStackY_168;
  UIImage *pUStackY_164;
  undefined1 *puStackY_160;
  Player *pPStackY_15c;
  UserState *pUStackY_158;
  StatisticsUI *pSStackY_154;
  void *pvStackY_150;
  StatisticsUI *pSStackY_14c;
  Player *pPStackY_148;
  UserState *pUStackY_144;
  NavigationBarUI *pNStackY_140;
  UIImage *pUStackY_13c;
  System_DateTime SStackY_138;
  NavigationBarUI *pNStackY_12c;
  StatisticsUI *pSStackY_128;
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
  UIImage *pUStack_a0;
  undefined1 auStack_9c [28];
  undefined8 uStack_80;
  UIImage UStack_78;
  
  __this_00 = (UINumeric *)0x141ed0c;
  if (cRam0141ed0c == '\0') {
    uVar5 = func_0x00e8e7f8(0xd);
    unaff_r5 = (UIClickButton *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x55f);
    *(undefined4 *)PTR_DAT_0127f6b4 = uVar5;
    uVar5 = func_0x00e8f1d0(0x8f);
    cRam0141ed0c = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar5;
  }
  auVar39 = (undefined1  [16])0x0;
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
  uStack_80._0_4_ = (void *)0x0;
  uStack_80._4_4_ = 0;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    __this_00 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && __this_00 != (UINumeric *)0x0) {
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
        iVar7 = (**(code **)UStack_78.m_SpriteSet)
                          (UStack_78.m_ClipRect.m_Height,
                           (undefined1 *)((int)&__this_00[-1].m_height + 3));
        if (iVar7 != 0) {
          if ((int)unaff_r5 < *(int *)(iVar7 + 0xc)) {
            if (__this->userState != (UserState *)0x0) {
              unaff_r11 = (UIImage *)UserState::GetExp(__this->userState,(void *)0x0);
              __this_00 = (UINumeric *)__this->curRank;
              func_0x00e97d5c(&UStack_78.m_ClipRect.m_Height,0x1f,unaff_r6);
              iVar7 = (**(code **)UStack_78.m_SpriteSet)(UStack_78.m_ClipRect.m_Height,__this_00);
              if (iVar7 != 0) {
                unaff_r8 = *(NavigationBarUI **)(iVar7 + 0xc);
                __this_00 = (UINumeric *)__this->curRank;
                func_0x00e97d5c(&UStack_78.m_ClipRect.m_Height,0x1f,unaff_r6);
                iVar7 = (**(code **)UStack_78.m_SpriteSet)
                                  (UStack_78.m_ClipRect.m_Height,
                                   (undefined1 *)((int)&__this_00->klass + 1));
                if (iVar7 != 0) {
                  unaff_r5 = *(UIClickButton **)(iVar7 + 0xc);
                  __this_00 = (UINumeric *)__this->curRank;
                  func_0x00e97d5c(&UStack_78.m_ClipRect.m_Height,0x1f,unaff_r6);
                  iVar7 = (**(code **)UStack_78.m_SpriteSet)
                                    (UStack_78.m_ClipRect.m_Height,__this_00);
                  if (iVar7 != 0) {
                    __this_00 = *(UINumeric **)(iVar7 + 0xc);
                    pvVar8 = *(void **)PTR_DAT_0127ccd8;
                    pvVar17 = extraout_r2;
                    if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) &&
                       (*(int *)((int)pvVar8 + 0x60) == 0)) {
                      pvVar8 = (void *)func_0x00e97f1c();
                      pvVar17 = extraout_r2_00;
                    }
                    unaff_r6 = (UserState *)((int)unaff_r5 - (int)__this_00);
                    unaff_r11 = (UIImage *)((int)unaff_r11 - (int)unaff_r8);
                    pSVar9 = UIConstant::FormatNum(pvVar8,(int)unaff_r6,pvVar17);
                    str0 = UIConstant::FormatNum(pSVar9,(int)unaff_r11,method_04);
                    if (__this->expBarBGImg != (UIImage *)0x0) {
                      unaff_r8 = (NavigationBarUI *)0x0;
                      UVar31 = UIImage::get_Rect((UIImage *)auStack_9c,__this->expBarBGImg);
                      UStack_78.m_Visible = (bool)auStack_9c[0];
                      UStack_78.m_Enable = (bool)auStack_9c[1];
                      UStack_78.m_Clip = (bool)auStack_9c[2];
                      UStack_78._35_1_ = auStack_9c[3];
                      UStack_78.m_ClipRect.m_XMin = (float)auStack_9c._4_4_;
                      UStack_78.m_ClipRect.m_YMin = (float)auStack_9c._8_4_;
                      UStack_78.m_ClipRect.m_Width = (float)auStack_9c._12_4_;
                      auVar32._0_4_ = UnityEngine.Rect::get_width(UVar31,&UStack_78.m_Visible);
                      auVar32._4_12_ = extraout_var;
                      pUVar19 = __this->expBarImg;
                      pUStack_a0 = (UIImage *)0x0;
                      pvStack_a4 = (void *)0x0;
                      UnityEngine.Vector2::_ctor
                                (auVar32._0_8_,extraout_var._4_4_,extraout_var._8_4_,&pvStack_a4);
                      auVar40._0_8_ = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                      auVar33._0_8_ =
                           (UnityEngine_Vector2)FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
                      auVar33._8_8_ =
                           FloatVectorMult(auVar40._0_8_,CONCAT44(extraout_r0,extraout_r0),2,0x20);
                      fVar28 = auVar33._0_4_;
                      fVar38 = (float)auVar33._8_8_;
                      __this_00 = (UINumeric *)0x0;
                      unaff_r5 = extraout_r0;
                      if (pUVar19 != (UIImage *)0x0) {
                        UIControlVisible::SetClipOffs
                                  ((UIControlVisible *)pUVar19,0,auVar33._0_8_,pvStack_a4);
                        pUVar19 = __this->expBarImg;
                        pUStack_a8 = (UIImage *)0x0;
                        pUStack_ac = (UIDialog *)0x0;
                        UnityEngine.Vector2::_ctor
                                  (auVar33._0_8_,auVar33._8_4_,auVar33._12_4_,&pUStack_ac);
                        unaff_r11 = &UStack_78;
                        __this_00 = (UINumeric *)0x0;
                        if (pUVar19 != (UIImage *)0x0) {
                          unaff_r5 = (UIClickButton *)0x0;
                          UIControlVisible::SetClipOffs
                                    ((UIControlVisible *)pUVar19,1,auVar33._0_8_,pUStack_ac);
                          pUVar19 = __this->expBarImg;
                          auStack_cc._28_4_ = (UINumeric *)0x0;
                          auStack_cc._24_4_ = (UIImage *)0x0;
                          UnityEngine.Vector2::_ctor
                                    (auVar33._0_8_,auVar33._8_4_,auVar33._12_4_,auStack_cc + 0x18);
                          __this_00 = (UINumeric *)0x0;
                          if (pUVar19 != (UIImage *)0x0) {
                            UIControlVisible::SetClipOffs
                                      ((UIControlVisible *)pUVar19,2,auVar33._0_8_,
                                       (void *)auStack_cc._24_4_);
                            __this_00 = (UINumeric *)__this->expBarImg;
                            auStack_cc._20_4_ = (void *)0x0;
                            auStack_cc._16_4_ = (UIImage *)0x0;
                            UnityEngine.Vector2::_ctor
                                      (auVar33._0_8_,auVar33._8_4_,auVar33._12_4_,auStack_cc + 0x10)
                            ;
                            if (__this_00 != (UINumeric *)0x0) {
                              UIControlVisible::SetClipOffs
                                        ((UIControlVisible *)__this_00,3,auVar33._0_8_,
                                         (void *)auStack_cc._16_4_);
                              unaff_r6 = (UserState *)__this->expBarImg;
                              if (unaff_r6 != (UserState *)0x0) {
                                __this_00 = (UINumeric *)auStack_cc;
                                UVar31 = UIImage::get_Rect((UIImage *)__this_00,unaff_r6);
                                UStack_78.m_Rect.m_XMin = (float)auStack_cc._0_4_;
                                UStack_78.m_Rect.m_YMin = (float)auStack_cc._4_4_;
                                UStack_78.m_Rect.m_Width = (float)auStack_cc._8_4_;
                                UStack_78.m_Rect.m_Height = (float)auStack_cc._12_4_;
                                UnityEngine.Rect::get_x(UVar31,&UStack_78.m_Rect);
                                unaff_r8 = extraout_r0_00;
                                if (__this->expBarImg != (UIImage *)0x0) {
                                  UVar31 = UIImage::get_Rect((UIImage *)(auStack_ec + 0x10),
                                                             __this->expBarImg);
                                  UStack_78.klass = (void *)auStack_ec._16_4_;
                                  UStack_78.monitor = (void *)auStack_ec._20_4_;
                                  UStack_78.m_Parent = (void *)auStack_ec._24_4_;
                                  UStack_78.m_Id = auStack_ec._28_4_;
                                  UnityEngine.Rect::get_y(UVar31,unaff_r11);
                                  __this_00 = extraout_r0_01;
                                  unaff_r8 = extraout_r0_00;
                                  if (__this->expBarImg != (UIImage *)0x0) {
                                    uVar29 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                                                fVar38 / fVar28),0,0,3,0x20);
                                    unaff_r11 = (UIImage *)uVar29;
                                    UVar31 = UIImage::get_Rect((UIImage *)auStack_ec,
                                                               __this->expBarImg);
                                    auStack_9c._20_8_ = auStack_ec._0_8_;
                                    uStack_80._0_4_ = (void *)auStack_ec._8_4_;
                                    uStack_80._4_4_ = auStack_ec._12_4_;
                                    UnityEngine.Rect::get_height(UVar31,auStack_9c + 0x14);
                                    UVar31._8_8_ = extraout_var_00._4_8_;
                                    UVar31._0_8_ = FixedToFP((uVar29 << 0x20) +
                                                             (uVar29 & 0xffffffff),0,0,0,0x20);
                                    apUStack_fc._0_8_ = auVar39._0_8_;
                                    apUStack_fc._8_8_ = auVar39._8_8_;
                                    UnityEngine.Rect::_ctor
                                              (UVar31,left,top,width,height,apUStack_fc);
                                    UIControlVisible::SetClip
                                              ((UIControlVisible *)unaff_r6,UVar31,apUStack_fc[0]);
                                    __this_01 = __this->expNum;
                                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    unaff_r5 = (UIClickButton *)0x0;
                                    pSVar9 = System.String::Concat
                                                       ((void *)0x0,str0,
                                                        *(System_String **)PTR_DAT_0127c93c,pSVar9,
                                                        (void *)0x0);
                                    __this_00 = (UINumeric *)0x0;
                                    unaff_r8 = extraout_r0_00;
                                    if (__this_01 != (UINumeric *)0x0) {
                                      UINumeric::SetNumeric
                                                (__this_01,(UnitUI *)ui,2,pSVar9,(void *)0x0);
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
            iVar7 = (**(code **)UStack_78.m_SpriteSet)
                              (UStack_78.m_ClipRect.m_Height,
                               (undefined1 *)((int)&__this_00[-1].m_height + 3));
            if (iVar7 != 0) {
              auStack_9c._16_4_ = *(float *)(iVar7 + 0xc);
              pvVar17 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,auStack_9c + 0x10);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              unaff_r5 = (UIClickButton *)0x0;
              pSVar9 = System.String::Format
                                 ((void *)0x0,*(System_String **)PTR_DAT_0127f6b4,pvVar17,
                                  (void *)0x0);
              __this_00 = __this->expNum;
              pSVar9 = System.String::Concat
                                 ((void *)0x0,pSVar9,*(System_String **)PTR_DAT_0127c93c,pSVar9,
                                  (void *)0x0);
              if (__this_00 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(__this_00,(UnitUI *)ui,2,pSVar9,(void *)0x0);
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
  pSVar10 = (StatisticsUI *)func_0x00e899f0();
  pUStackY_114 = (UIImage *)(CalcCash + 1);
  pPVar21 = (Player *)0x141ed08;
  pNStackY_12c = unaff_r8;
  pSStackY_128 = __this;
  pUStackY_124 = __this_00;
  pUStackY_120 = unaff_r5;
  pUStackY_11c = unaff_r6;
  pMStackY_118 = (MessageBoxUI *)(auStack_9c + 0x94);
  if (cRam0141ed08 == '\0') {
    uVar5 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
    cRam0141ed08 = '\x01';
  }
  bVar3 = pSVar10->subState;
  if (bVar3 == 2) {
    pPVar21 = (Player *)&pSVar10->curMaxCash;
    pSVar10->curCash = *(int *)pPVar21;
    if (pSVar10->player != (Player *)0x0) {
      unaff_r8 = (NavigationBarUI *)Player::GetMonsterCash(pSVar10->player,(void *)0x0);
      if (pSVar10->player != (Player *)0x0) {
        __this = (StatisticsUI *)Player::GetBossCash(pSVar10->player,(void *)0x0);
        if (pSVar10->player != (Player *)0x0) {
          unaff_r6 = (UserState *)Player::GetBounsCash(pSVar10->player,(void *)0x0);
          if (pSVar10->player != (Player *)0x0) {
            iVar7 = Player::GetPickupCash(pSVar10->player,(void *)0x0);
            pSVar10->curMaxCash =
                 (int)&unaff_r6->klass + iVar7 + (int)&unaff_r8->klass + (int)&__this->klass;
            pSVar10->bWillStop = true;
            pSVar9 = System.Int32::ToString((int)pPVar21,(void *)0x0);
            if (pSVar9 != (System_String *)0x0) {
              iVar7 = System.String::get_Length(pSVar9,(void *)0x0);
              pSVar10->curMarqueeIndex = iVar7;
              PlayMarquee(pSVar10,method_01);
              SetPickupVisible(pSVar10,true,method_06);
              goto LAB_00268d16;
            }
          }
        }
      }
    }
  }
  else if (bVar3 == 1) {
    pPVar21 = (Player *)&pSVar10->curMaxCash;
    pSVar10->curCash = *(int *)pPVar21;
    if (pSVar10->player != (Player *)0x0) {
      unaff_r8 = (NavigationBarUI *)Player::GetMonsterCash(pSVar10->player,(void *)0x0);
      if (pSVar10->player != (Player *)0x0) {
        unaff_r6 = (UserState *)Player::GetBossCash(pSVar10->player,(void *)0x0);
        if (pSVar10->player != (Player *)0x0) {
          iVar7 = Player::GetBounsCash(pSVar10->player,(void *)0x0);
          pSVar10->curMaxCash = (int)&unaff_r8->klass + iVar7 + (int)&unaff_r6->klass;
          pSVar10->bWillStop = true;
          pSVar9 = System.Int32::ToString((int)pPVar21,(void *)0x0);
          if (pSVar9 != (System_String *)0x0) {
            iVar7 = System.String::get_Length(pSVar9,(void *)0x0);
            pSVar10->curMarqueeIndex = iVar7;
            PlayMarquee(pSVar10,method_00);
            SetComboVisible(pSVar10,true,method_05);
            goto LAB_00268d16;
          }
        }
      }
    }
  }
  else {
    if (bVar3 != 0) {
LAB_00268d16:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStackY_138,(void *)0x0,(void *)0x0);
      (pSVar10->time).kind = SStackY_138.kind;
      (pSVar10->time).ticks._ticks = SStackY_138.ticks._ticks;
      return;
    }
    pSVar10->soundFreq = 0.0;
    pSVar10->curCash = 0;
    if (pSVar10->player != (Player *)0x0) {
      pPVar21 = (Player *)Player::GetMonsterCash(pSVar10->player,(void *)0x0);
      if (pSVar10->player != (Player *)0x0) {
        iVar7 = Player::GetBossCash(pSVar10->player,(void *)0x0);
        pSVar10->curMaxCash = (int)&pPVar21->klass + iVar7;
        pSVar10->bWillStop = true;
        pSVar9 = System.Int32::ToString((int)&pSVar10->curMaxCash,(void *)0x0);
        if (pSVar9 != (System_String *)0x0) {
          iVar7 = System.String::get_Length(pSVar9,(void *)0x0);
          pSVar10->curMarqueeIndex = iVar7;
          PlayMarquee(pSVar10,method_02);
          SetExpVisible(pSVar10,true,method_07);
          goto LAB_00268d16;
        }
      }
    }
  }
  pSVar11 = (StatisticsUI *)func_0x00e899f0();
  auVar34._12_4_ = 0;
  auVar34._0_12_ = extraout_var_01;
  auVar34 = auVar34 << 0x20;
  pUStackY_13c = (UIImage *)(UpdateExp + 1);
  ppSVar26 = &pSStackY_14c;
  cVar27 = '\0';
  pSStackY_14c = pSVar10;
  pPStackY_148 = pPVar21;
  pUStackY_144 = unaff_r6;
  pNStackY_140 = (NavigationBarUI *)&pMStackY_118;
  if (pSVar11->userState != (UserState *)0x0) {
    iVar7 = UserState::GetExp(pSVar11->userState,(void *)0x0);
    if (iVar7 < pSVar11->totalExp) {
      cVar27 = '\0';
      if (pSVar11->player != (Player *)0x0) {
        iVar7 = Player::GetExp(pSVar11->player,(void *)0x0);
        auVar35._4_12_ = auVar34._4_12_;
        auVar35._0_4_ = 0x3ca3d70a;
        auVar40._0_8_ = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
        auVar40._0_8_ = FloatVectorMult(auVar40._0_8_,auVar35._0_8_,2,0x20);
        auVar40._0_8_ = FPToFixed(auVar40._0_8_,0,0,3,0x20);
        iVar7 = UnityEngine.Mathf::Max((void *)0x0,1,(int)auVar40._0_8_,(void *)0x0);
        cVar27 = '\0';
        if (pSVar11->userState != (UserState *)0x0) {
          UserState::AddExp(pSVar11->userState,iVar7,(void *)0x0);
          goto LAB_00268db2;
        }
      }
    }
    else {
LAB_00268db2:
      cVar27 = '\0';
      if (pSVar11->userState != (UserState *)0x0) {
        pPVar21 = (Player *)0x0;
        iVar7 = UserState::GetExp(pSVar11->userState,(void *)0x0);
        pvVar17 = (void *)pSVar11->totalExp;
        cVar27 = SBORROW4(iVar7,(int)pvVar17);
        if ((int)pvVar17 <= iVar7) {
          if (pSVar11->userState == (UserState *)0x0) goto LAB_00268e28;
          UserState::SetExp(pSVar11->userState,(int)pvVar17,(void *)0x0);
          pPVar21 = (Player *)0x1;
          pvVar17 = extraout_r1;
        }
        CalcExp(pSVar11,pvVar17);
        unaff_r6 = pSVar11->userState;
        if (unaff_r6 != (UserState *)0x0) {
          iVar7 = UserState::GetExp(unaff_r6,(void *)0x0);
          pRVar12 = UserState::GetRank(unaff_r6,iVar7,(void *)0x0);
          if (pRVar12 != (Rank *)0x0) {
            cVar27 = SBORROW4((uint)pRVar12->rankID,pSVar11->curRank);
            if ((uint)pRVar12->rankID == pSVar11->curRank) {
              return;
            }
            unaff_r6 = pSVar11->userState;
            if (unaff_r6 != (UserState *)0x0) {
              iVar7 = UserState::GetExp(unaff_r6,(void *)0x0);
              pRVar12 = UserState::GetRank(unaff_r6,iVar7,(void *)0x0);
              if (pRVar12 != (Rank *)0x0) {
                pSVar11->curRank = (uint)pRVar12->rankID;
                bVar4 = IsUnlockEquip(pSVar11,method_03);
                pSVar11->unlock = bVar4;
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00268e28:
  pUVar13 = (UserState *)func_0x00e899f0();
  pUVar16 = unaff_r6;
  pSVar10 = (StatisticsUI *)&pNStackY_140;
  if (cVar27 != '\0') {
    puStackY_160 = (undefined1 *)((int)&pSVar11[-1].ipadImg + 1);
    pvStackY_150 = (void *)0x268e2d;
    pSVar10 = (StatisticsUI *)&pSStackY_154;
    uStackY_174 = auVar39._0_8_;
    ppSVar26 = (StatisticsUI **)auStackY_1b4;
    pSVar11 = (StatisticsUI *)&UNK_00005ec8;
    pUVar16 = pUVar13;
    pNStackY_16c = unaff_r8;
    pSStackY_168 = __this;
    pUStackY_164 = unaff_r11;
    pPStackY_15c = pPVar21;
    pUStackY_158 = unaff_r6;
    pSStackY_154 = (StatisticsUI *)&pNStackY_140;
  }
  pcVar20 = (char *)(((uint)pSVar11 & 0xffff | 0x11b0000) + 0x268e4c);
  if (*pcVar20 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar7 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar7;
    *pcVar20 = '\x01';
  }
  ppSVar26[0xf] = (StatisticsUI *)0x0;
  ppSVar26[0xe] = (StatisticsUI *)0x0;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(ppSVar26 + 0xb),(void *)0x0,(void *)0x0);
  ppvVar1 = &pUVar16->discounttime;
  pSVar11 = *ppvVar1;
  pSVar24 = (StatisticsUI *)pUVar16->gametime;
  pUVar13 = (UserState *)pUVar16->shownotify;
  *ppSVar26 = ppSVar26[0xd];
  ppSVar26[1] = pSVar11;
  ppSVar26[2] = pSVar24;
  ppSVar26[3] = (StatisticsUI *)pUVar13;
  ppSVar26[4] = (StatisticsUI *)0x0;
  d1.kind = (int)*ppSVar26;
  d1.ticks._ticks = *(longlong *)(ppSVar26 + 0xb);
  System.DateTime::op_Subtraction
            ((System_TimeSpan *)(ppSVar26 + 9),(void *)0x0,d1,*(System_DateTime *)(ppSVar26 + 1),
             ppSVar26[4]);
  ppSVar26[0xf] = ppSVar26[10];
  ppSVar26[0xe] = ppSVar26[9];
  iVar7 = pUVar16->usemithrils;
  if (iVar7 < 1) {
    return;
  }
  if (*(char *)((int)&pUVar16->discountstatus + 1) == '\0') {
    __this_02._ticks._4_4_ = 0;
    __this_02._ticks._0_4_ = ppSVar26 + 0xe;
    System.TimeSpan::get_TotalSeconds(__this_02,method_08);
    if ((double)CONCAT44(__this_02._ticks._4_4_,extraout_r0_02) < 1.0) {
      return;
    }
    iVar7 = pUVar16->usemithrils;
  }
  pPVar21 = (Player *)(9 - iVar7);
  if ((char)pUVar16->discountstatus != '\0') {
    auVar40._0_8_ = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
    uVar5 = _powf(0x41200000,(int)auVar40._0_8_);
    auVar40._0_8_ = CONCAT44(uVar5,uVar5);
    uVar30 = FPToFixed(auVar40._0_8_,0,0,3,0x20);
    ppvVar2 = &pUVar16->succCoopBoss;
    pUVar22 = *ppvVar2;
    pSVar11 = (StatisticsUI *)uVar30;
    uVar5 = ___modsi3(*(undefined4 *)&pUVar16->showRewardRunningStatus,pSVar11);
    pSVar24 = (StatisticsUI *)___divsi3(uVar5,(int)pSVar11 / 10);
    ppSVar26[5] = pSVar24;
    pUVar13 = pUVar16;
    if (pUVar22 == (UserState *)0x0) goto LAB_00269212;
    if (pUVar22->serverVersion <= pPVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar14 = *(UIMarquee **)((int)pUVar22 + (int)pPVar21 * 4 + 0x10);
    if (pUVar14 == (UIMarquee *)0x0) goto LAB_00269212;
    auVar36._0_4_ = UIMarquee::GetVelocity(pUVar14,(void *)0x0);
    auVar36._4_12_ = extraout_var_02;
    pvVar17 = *ppvVar2;
    pSVar11 = (StatisticsUI *)0x0;
    pUVar22 = pUVar16;
    if (pvVar17 == (void *)0x0) goto LAB_00269212;
    if (*(Player **)((int)pvVar17 + 0xc) <= pPVar21) {
      func_0x00e89b48();
      auVar36._0_4_ = (float)func_0x00e89944();
      auVar36._4_12_ = extraout_var_03;
    }
    uVar30 = auVar36._0_8_;
    iVar7 = *(int *)((int)pvVar17 + (int)pPVar21 * 4 + 0x10);
    if (iVar7 != 0) {
      auVar40._0_8_ = CONCAT44(ppSVar26[5],ppSVar26[5]);
      auVar37._4_12_ = auVar36._4_12_;
      auVar37._0_4_ = *(undefined4 *)(iVar7 + 0x48);
      uVar30 = auVar37._0_8_;
    }
    auVar40._0_8_ = FixedToFP(auVar40._0_8_,0,0,0,0x20);
    uVar41 = auVar39._8_8_;
    auVar40._0_8_ = FloatVectorMult(auVar40._0_8_,uVar30,2,0x20);
    pSVar11 = *ppvVar2;
    if (pSVar11 == (StatisticsUI *)0x0) goto LAB_00269212;
    if (pSVar11->player <= pPVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar14 = *(UIMarquee **)((int)pSVar11 + (int)pPVar21 * 4 + 0x10);
    if (pUVar14 == (UIMarquee *)0x0) goto LAB_00269212;
    uVar29 = FPToFixed(auVar40._0_8_,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar14,(void *)0x0);
    pSVar11 = *ppvVar2;
    if (pSVar11 == (StatisticsUI *)0x0) goto LAB_00269212;
    auVar39._0_8_ = FixedToFP((uVar29 << 0x20) + (uVar29 & 0xffffffff),0,0,0,0x20);
    auVar39._8_8_ = uVar41;
    if ((float)auVar39._0_8_ <= extraout_r0_03) {
      if (pSVar11->player <= pPVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar14 = *(UIMarquee **)((int)pSVar11 + (int)pPVar21 * 4 + 0x10);
      if (pUVar14 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::GetMarqueePos(pUVar14,(void *)0x0);
      auVar40._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),auVar39._0_8_,2,0x20);
    }
    else {
      if (pSVar11->player <= pPVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar14 = *(UIMarquee **)((int)pSVar11 + (int)pPVar21 * 4 + 0x10);
      if (pUVar14 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::GetMarqueeMaxPos(pUVar14,(void *)0x0);
      pUVar22 = *ppvVar2;
      pSVar11 = extraout_r0_04;
      if (pUVar22 == (UserState *)0x0) goto LAB_00269212;
      if (pUVar22->serverVersion <= pPVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar14 = *(UIMarquee **)((int)pUVar22 + (int)pPVar21 * 4 + 0x10);
      if (pUVar14 == (UIMarquee *)0x0) goto LAB_00269212;
      auVar39._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),auVar39._0_8_,2,0x20);
      UIMarquee::GetMarqueePos(pUVar14,(void *)0x0);
      auVar40._0_8_ = FloatVectorAdd(auVar39._0_8_,CONCAT44(extraout_r0_05,extraout_r0_05),2);
    }
    auVar40._8_8_ = auVar39._8_8_;
    auVar40._0_8_ = FPToFixed(auVar40._0_8_,0,0,3,0x20);
    pSVar11 = *ppvVar2;
    pUVar22 = pUVar16;
    if (pSVar11 == (StatisticsUI *)0x0) goto LAB_00269212;
    if ((int)auVar40._0_8_ == 0) {
      if (pSVar11->player <= pPVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar14 = *(UIMarquee **)((int)pSVar11 + (int)pPVar21 * 4 + 0x10);
      if (pUVar14 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::SetSelection(pUVar14,(int)ppSVar26[5],(void *)0x0);
      pSVar11 = *ppvVar2;
      if (pSVar11 == (StatisticsUI *)0x0) goto LAB_00269212;
      if (pSVar11->player <= pPVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar14 = *(UIMarquee **)((int)pSVar11 + (int)pPVar21 * 4 + 0x10);
      if (pUVar14 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::Stop(pUVar14,(void *)0x0);
    }
    else {
      if (pSVar11->player <= pPVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar14 = *(UIMarquee **)((int)pSVar11 + (int)pPVar21 * 4 + 0x10);
      if (pUVar14 == (UIMarquee *)0x0) goto LAB_00269212;
      auVar40._0_8_ = FixedToFP(auVar40._0_8_,0,0,0,0x20);
      *ppSVar26 = (StatisticsUI *)0x0;
      fVar28 = (float)auVar40._0_8_ / 10.0;
      UIMarquee::Play(pUVar14,fVar28,(float)((ulonglong)auVar40._0_8_ >> 0x20),(int)-fVar28,
                      (void *)0x41200000);
    }
    *(undefined1 *)&pUVar16->discountstatus = 0;
  }
  pSVar11 = pUVar16->succCoopBoss;
  pUVar22 = pUVar16;
  if (pSVar11 != (StatisticsUI *)0x0) {
    if (pSVar11->player <= pPVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ppSVar26[5] = (StatisticsUI *)ppvVar1;
    pUVar14 = *(UIMarquee **)((int)pSVar11 + (int)pPVar21 * 4 + 0x10);
    if (pUVar14 != (UIMarquee *)0x0) {
      iVar7 = UIMarquee::GetSelection(pUVar14,(void *)0x0);
      iVar23 = *(int *)&pUVar16->showRewardRunningStatus;
      iVar25 = pUVar16->usemithrils;
      auVar40._0_8_ = FixedToFP(CONCAT44(iVar25,iVar25),0,0,0,0x20);
      uVar5 = _powf(0x41200000,(int)auVar40._0_8_);
      auVar40._0_8_ = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
      uVar5 = ___modsi3(iVar23,(int)auVar40._0_8_);
      iVar15 = ___divsi3(uVar5,(int)auVar40._0_8_ / 10);
      if (iVar7 != iVar15) {
        return;
      }
      pUVar16->usemithrils = iVar25 + -1;
      *(undefined1 *)&pUVar16->discountstatus = 1;
      if (0 < iVar25 + -1) {
        return;
      }
      pUVar16->rewardNumber = iVar23;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now((System_DateTime *)(ppSVar26 + 6),(void *)0x0,(void *)0x0);
      pSVar24 = ppSVar26[5];
      pSVar10 = ppSVar26[6];
      pSVar11 = ppSVar26[7];
      pSVar24->stateMgr = (UIStateManager *)ppSVar26[8];
      pSVar24->klass = pSVar10;
      pSVar24->monitor = pSVar11;
      return;
    }
  }
LAB_00269212:
  pSVar24 = (StatisticsUI *)func_0x00e899f0();
  ppSVar26[-1] = (StatisticsUI *)0x269217;
  ppSVar26[-2] = pSVar10;
  ppSVar26[-3] = (StatisticsUI *)pUVar22;
  ppSVar26[-4] = pSVar11;
  ppSVar26[-5] = (StatisticsUI *)pPVar21;
  ppSVar26[-6] = (StatisticsUI *)pUVar13;
  ppSVar26[-7] = (StatisticsUI *)&pUVar16->succCoopBoss;
  ppSVar26[-8] = (StatisticsUI *)ppvVar1;
  if (cRam0141ed10 == '\0') {
    uVar5 = func_0x00e8e7f8(0x3da);
    *(undefined4 *)PTR_DAT_0127eeec = uVar5;
    cRam0141ed10 = '\x01';
  }
  pSVar10 = (StatisticsUI *)pSVar24->curMarqueeIndex;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pUVar22 = pRVar6->vUI;
  }
  pSVar11 = pSVar24;
  if (pRVar6 == (Res2DManager *)0x0 || pUVar22 == (UserState *)0x0) {
LAB_00269460:
    func_0x00e899f0();
LAB_00269464:
    pSVar24 = (StatisticsUI *)func_0x00e899f0();
    ppSVar26[-0xd] = (StatisticsUI *)(IsUnlockEquip + 1);
    ppSVar26[-0xe] = (StatisticsUI *)(ppSVar26 + -2);
    ppSVar26[-0xf] = pSVar10;
    ppSVar26[-0x10] = pSVar11;
    pSVar11 = (StatisticsUI *)0x0;
    if (pSVar24->userState != (UserState *)0x0) {
      pSVar10 = UserState::GetArmorListForUnLock(pSVar24->userState,(void *)0x0);
      pSVar11 = (StatisticsUI *)0x0;
      if ((pSVar24->userState != (UserState *)0x0) &&
         (pSVar24 = UserState::GetWeaponListForUnLock(pSVar24->userState,(void *)0x0),
         pSVar11 = pSVar24, pSVar10 != (StatisticsUI *)0x0)) {
        func_0x00e97d5c(ppSVar26 + -0x12,0x14,pSVar10);
        pSVar11 = (StatisticsUI *)(*ppSVar26[-0x11]->klass)(ppSVar26[-0x12]);
        if (0 < (int)pSVar11) {
          return;
        }
        if (pSVar24 != (StatisticsUI *)0x0) {
          func_0x00e97d5c(ppSVar26 + -0x12,0x14,pSVar24);
          (*ppSVar26[-0x11]->klass)(ppSVar26[-0x12]);
          return;
        }
      }
    }
    func_0x00e899f0(pSVar11);
    ppSVar26[-0x13] = (StatisticsUI *)(GetValue + 1);
    ppSVar26[-0x14] = (StatisticsUI *)(ppSVar26 + -0xe);
    ppSVar26[-0x15] = pSVar10;
    ppSVar26[-0x16] = pSVar24;
    auVar40._0_8_ = FixedToFP(CONCAT44(extraout_r2_05,extraout_r2_05),0,0,0,0x20);
    uVar5 = _powf(0x41200000,(int)auVar40._0_8_);
    auVar40._0_8_ = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
    uVar5 = ___modsi3(extraout_r1_00);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR____divsi3_0128797c)(uVar5,(int)auVar40._0_8_ / 10);
    return;
  }
  if (pUVar22->serverVersion < (void *)0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  ui_00 = (UnitUI *)pUVar22->stageState;
  pSVar11 = (StatisticsUI *)(9 - (int)pSVar10);
  pPVar21 = (Player *)0x0;
  ppSVar26[-0xb] = (StatisticsUI *)PTR_DAT_0127eeec;
  do {
    if (pSVar24->subState == 0) {
      if ((int)pSVar11 <= (int)pPVar21) {
        pvVar17 = pSVar24->marqueeNum;
        if (pvVar17 != (void *)0x0) {
          if (*(Player **)((int)pvVar17 + 0xc) <= pPVar21) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar8 = ppSVar26[-0xb]->klass;
          if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) && (*(int *)((int)pvVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            pvVar8 = ppSVar26[-0xb]->klass;
          }
          iVar7 = *(int *)(*(int *)((int)pvVar8 + 0x50) + 0x14);
          pSVar10 = pSVar24;
          if (iVar7 != 0) {
            if (*(Player **)(iVar7 + 0xc) <= pPVar21) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar14 = *(UIMarquee **)((int)pvVar17 + (int)pPVar21 * 4 + 0x10);
            if (pUVar14 != (UIMarquee *)0x0) {
              iVar7 = -(uint)*(byte *)((int)&pPVar21->cc + iVar7);
              auVar40._0_8_ = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              uVar18 = *(uint *)(*(int *)((int)ppSVar26[-0xb]->klass + 0x50) + 0x18);
              ppSVar26[-0xc] = (StatisticsUI *)0x0;
              UIMarquee::Play(pUVar14,(float)auVar40._0_8_,(float)((ulonglong)auVar40._0_8_ >> 0x20)
                              ,(int)(float)auVar40._0_8_,(void *)(uVar18 ^ 0x80000000));
              pSVar10 = pSVar24->marqueeNum;
              if (pSVar10 != (StatisticsUI *)0x0) {
                pvVar17 = extraout_r2_03;
                if (pSVar10->player <= pPVar21) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar17 = extraout_r2_04;
                }
                pUVar16 = (&pSVar10->userState)[(int)pPVar21];
                if (pUVar16 != (UserState *)0x0) {
                  pvVar17 = pUVar16->cash;
                }
                if (pUVar16 != (UserState *)0x0 && pvVar17 != (void *)0x0) {
                  func_0x00e97d5c(ppSVar26 + -10,0x1f);
                  iVar7 = (*ppSVar26[-9]->klass)(ppSVar26[-10],0);
                  if (iVar7 != 0) {
                    pUVar19 = *(UIImage **)(iVar7 + 0x3c);
                    if (pUVar19 != (UIImage *)0x0) goto LAB_0026943e;
                    goto LAB_00269464;
                  }
                }
              }
            }
          }
        }
        goto LAB_00269460;
      }
    }
    else if ((int)pSVar11 < (int)pPVar21) {
      pvVar17 = pSVar24->marqueeNum;
      if (pvVar17 == (void *)0x0) goto LAB_00269460;
      if (*(Player **)((int)pvVar17 + 0xc) <= pPVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar8 = ppSVar26[-0xb]->klass;
      if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) && (*(int *)((int)pvVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar8 = ppSVar26[-0xb]->klass;
      }
      pSVar10 = *(StatisticsUI **)(*(int *)((int)pvVar8 + 0x50) + 0x14);
      if (pSVar10 == (StatisticsUI *)0x0) goto LAB_00269460;
      if (pSVar10->player <= pPVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar14 = *(UIMarquee **)((int)pvVar17 + (int)pPVar21 * 4 + 0x10);
      if (pUVar14 == (UIMarquee *)0x0) goto LAB_00269460;
      iVar7 = -(uint)*(byte *)((int)&pPVar21->klass + (int)&pSVar10->userState);
      auVar40._0_8_ = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
      uVar18 = *(uint *)(*(int *)((int)ppSVar26[-0xb]->klass + 0x50) + 0x18);
      ppSVar26[-0xc] = (StatisticsUI *)0x0;
      UIMarquee::Play(pUVar14,(float)auVar40._0_8_,(float)((ulonglong)auVar40._0_8_ >> 0x20),
                      (int)(float)auVar40._0_8_,(void *)(uVar18 ^ 0x80000000));
      pSVar10 = pSVar24->marqueeNum;
      if (pSVar10 == (StatisticsUI *)0x0) goto LAB_00269460;
      pvVar17 = extraout_r2_01;
      if (pSVar10->player <= pPVar21) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar17 = extraout_r2_02;
      }
      pUVar16 = (&pSVar10->userState)[(int)pPVar21];
      if (pUVar16 != (UserState *)0x0) {
        pvVar17 = pUVar16->cash;
      }
      if (pUVar16 == (UserState *)0x0 || pvVar17 == (void *)0x0) goto LAB_00269460;
      func_0x00e97d5c(ppSVar26 + -10,0x1f);
      iVar7 = (*ppSVar26[-9]->klass)(ppSVar26[-10],0);
      pUVar19 = (UIImage *)0x0;
      if (iVar7 != 0) {
        pUVar19 = *(UIImage **)(iVar7 + 0x3c);
      }
      if (iVar7 == 0 || pUVar19 == (UIImage *)0x0) goto LAB_00269460;
LAB_0026943e:
      ppSVar26[-0xc] = (StatisticsUI *)0x0;
      UIImage::SetTexture(pUVar19,ui_00,1,10,ppSVar26[-0xc]);
    }
    pPVar21 = (Player *)((int)&pPVar21->klass + 1);
    if (8 < (int)pPVar21) {
      return;
    }
  } while( true );
}
