// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool NetStatisticsUIForSurvival__Update (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x2534f0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForSurvival::Update(NetStatisticsUIForSurvival *__this,void *method)

{
  System_DateTime *pSVar1;
  int *piVar2;
  System_DateTime d1;
  System_DateTime d1_00;
  UITouchInner touch;
  System_DateTime d1_01;
  UnityEngine_Rect value;
  ulonglong uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [12];
  undefined *puVar6;
  byte bVar7;
  bool bVar8;
  char extraout_r0;
  char cVar9;
  undefined1 uVar10;
  undefined4 uVar11;
  undefined4 extraout_r0_00;
  GameApp *pGVar12;
  GameWorld *__this_00;
  LocalPlayer *pLVar13;
  UserState *pUVar14;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  FrUIText *__this_01;
  UIStateManager *pUVar15;
  UIManager *__this_02;
  int iVar16;
  Res2DManager *pRVar17;
  void *pvVar18;
  int iVar19;
  System_String *pSVar20;
  void *pvVar21;
  NetStatisticsUIForSurvival *__this_03;
  NetStatisticsUIForSurvival *__this_04;
  Rank *pRVar22;
  undefined4 extraout_r0_04;
  UIMarquee *pUVar23;
  float extraout_r0_05;
  int extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  UIImage *__this_05;
  void *method_00;
  void *method_01;
  void *method_02;
  undefined4 uVar24;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  undefined4 extraout_r1;
  void *method_07;
  void *method_08;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_09;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  undefined4 extraout_r2_07;
  AudioManager *__this_06;
  char *pcVar25;
  uint uVar26;
  undefined *unaff_r5;
  int iVar27;
  void *pvVar28;
  undefined4 uVar29;
  int iVar30;
  FrUIText *unaff_r8;
  int unaff_r10;
  UnitUI *ui;
  int iVar31;
  undefined4 *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float fVar32;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar33;
  undefined4 extraout_s2;
  undefined4 uVar34;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined8 unaff_d8;
  undefined8 uVar35;
  System_TimeSpan __this_07;
  System_TimeSpan __this_08;
  System_TimeSpan __this_09;
  undefined4 uStackY_1a4;
  undefined4 *puStackY_1a0;
  int iStackY_19c;
  int iStackY_198;
  int *****pppppiStackY_194;
  undefined4 uStackY_190;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  System_DateTime *pSStack_17c;
  int iStack_178;
  void *pvStack_174;
  uint uStack_170;
  int iStack_16c;
  void *pvStack_168;
  int ****ppppiStack_164;
  undefined4 uStack_160;
  System_DateTime SStack_144;
  System_TimeSpan SStack_138;
  System_DateTime SStack_130;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined8 uStack_11c;
  int iStack_114;
  int iStack_110;
  undefined4 *puStack_10c;
  NetStatisticsUIForSurvival *pNStack_108;
  UserState *pUStack_104;
  NetStatisticsUIForSurvival *pNStack_100;
  int ***pppiStack_fc;
  undefined4 uStack_f8;
  NetStatisticsUIForSurvival *pNStack_f4;
  int *piStack_f0;
  int **ppiStack_ec;
  undefined4 uStack_e8;
  System_DateTime SStack_e4;
  int iStack_d8;
  char *pcStack_d4;
  undefined *puStack_d0;
  NetStatisticsUIForSurvival *pNStack_cc;
  int *piStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  FrUIText *pFStack_b8;
  int iStack_b4;
  undefined4 *puStack_b0;
  AudioManager *pAStack_ac;
  undefined *puStack_a8;
  NetStatisticsUIForSurvival *pNStack_a4;
  int aiStack_a0 [2];
  System_TimeSpan SStack_68;
  System_DateTime SStack_60;
  System_TimeSpan SStack_54;
  System_DateTime SStack_4c;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  __this_06 = (AudioManager *)&cRam0141eba8;
  if (cRam0141eba8 == '\0') {
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar11;
    uVar11 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar11;
    uVar11 = func_0x00e8e7f8(0x182);
    method = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar11;
    cRam0141eba8 = '\x01';
  }
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  bVar7 = __this->state;
  if (bVar7 == 2) {
    bVar7 = __this->subState;
    if (bVar7 == 3) {
      bVar8 = UpdateCash(__this,method);
      if (bVar8) {
        __this->subState = 4;
        __this->bWillStop = false;
        __this->curMarqueeIndex = 0;
        if (__this->continueBtn == (UIClickButton *)0x0) goto LAB_0025793e;
        UIControl::set_Enable((UIControl *)__this->continueBtn,true,(void *)0x0);
      }
LAB_00257764:
      bVar7 = __this->subState;
    }
    else {
      if (bVar7 == 2) {
        bVar8 = UpdateCash(__this,method);
        if (bVar8) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          unaff_r8 = (FrUIText *)0x0;
          System.DateTime::get_Now(&SStack_60,(void *)0x0,(void *)0x0);
          __this_06 = (AudioManager *)(__this->time).kind;
          d1_00.kind = SStack_60.kind;
          d1_00.ticks._ticks = SStack_60.ticks._ticks;
          System.DateTime::op_Subtraction(&SStack_68,(void *)0x0,d1_00,__this->time,(void *)0x0);
          uStack_3c = SStack_68._ticks._4_4_;
          uStack_40 = (undefined4)SStack_68._ticks;
          __this_07._ticks._4_4_ = 0;
          __this_07._ticks._0_4_ = &uStack_40;
          System.TimeSpan::get_TotalSeconds(__this_07,method_07);
          unaff_r5 = (undefined *)SStack_60.kind;
          if (1.5 < (double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_00)) {
            bVar7 = 3;
            pvVar18 = __this_07._ticks._4_4_;
LAB_0025775a:
            unaff_r8 = (FrUIText *)0x0;
            __this->subState = bVar7;
            CalcCash(__this,pvVar18);
          }
        }
        goto LAB_00257764;
      }
      if (bVar7 == 1) {
        UpdateExp(__this,method);
        bVar8 = UpdateCash(__this,method_02);
        if (bVar8) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          unaff_r8 = (FrUIText *)0x0;
          System.DateTime::get_Now(&SStack_4c,(void *)0x0,(void *)0x0);
          __this_06 = (AudioManager *)(__this->time).kind;
          d1.kind = SStack_4c.kind;
          d1.ticks._ticks = SStack_4c.ticks._ticks;
          System.DateTime::op_Subtraction(&SStack_54,(void *)0x0,d1,__this->time,(void *)0x0);
          uStack_34 = SStack_54._ticks._4_4_;
          uStack_38 = (undefined4)SStack_54._ticks;
          __this_08._ticks._4_4_ = 0;
          __this_08._ticks._0_4_ = &uStack_38;
          System.TimeSpan::get_TotalSeconds(__this_08,method_08);
          unaff_r5 = (undefined *)SStack_4c.kind;
          if (1.5 < (double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_01)) {
            bVar7 = 2;
            pvVar18 = __this_08._ticks._4_4_;
            goto LAB_0025775a;
          }
        }
        goto LAB_00257764;
      }
    }
    if (3 < bVar7) goto LAB_00257852;
    __this_06 = __this->marqueeNum;
    if (__this_06 != (AudioManager *)0x0) {
      if ((__this_06->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((UIMarquee *)__this_06[1].soundVolume != (UIMarquee *)0x0) {
        UIMarquee::GetVelocity((UIMarquee *)__this_06[1].soundVolume,(void *)0x0);
        if (extraout_r0_02 == 0.0) goto LAB_00257852;
        __this_06 = __this->marqueeNum;
        if (__this_06 != (AudioManager *)0x0) {
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this->soundFreq);
          if ((__this_06->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x9) {
            func_0x00e89b48(extraout_r0_02,extraout_r0_02);
            func_0x00e89944();
          }
          if ((UIMarquee *)__this_06[1].soundVolume != (UIMarquee *)0x0) {
            fVar32 = UIMarquee::GetVelocity((UIMarquee *)__this_06[1].soundVolume,(void *)0x0);
            unaff_d8 = FloatVectorAdd(unaff_d8,CONCAT44(extraout_r0_03,extraout_r0_03) &
                                               0x7fffffff7fffffff,2);
            __this->soundFreq = (float)unaff_d8;
            __this_06 = __this->marqueeNum;
            if (__this_06 != (AudioManager *)0x0) {
              if ((__this_06->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x9) {
                func_0x00e89b48(fVar32,extraout_s1);
                func_0x00e89944();
              }
              if (__this_06[1].soundVolume != 0.0) {
                if (*(float *)((int)__this_06[1].soundVolume + 0x48) < (float)unaff_d8) {
                  __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                  unaff_r5 = PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  if (__this_06 == (AudioManager *)0x0) goto LAB_0025793e;
                  iVar16 = *(int *)unaff_r5;
                  unaff_r5 = (undefined *)0x0;
                  AudioManager::PlaySound
                            (__this_06,*(System_String **)(*(int *)(iVar16 + 0x50) + 0x24),
                             (void *)0x0);
                  __this->soundFreq = 0.0;
                }
LAB_00257852:
                if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pvVar18 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
                if (pvVar18 != (void *)0x0) {
                  unaff_r11 = (undefined4 *)((int)pvVar18 + 0x2c);
                  unaff_r8 = (FrUIText *)0x0;
                  uVar11 = extraout_s0;
                  uVar29 = extraout_s1_00;
                  uVar34 = extraout_s2;
                  fVar32 = extraout_s3;
                  while( true ) {
                    __this_01 = *(FrUIText **)((int)pvVar18 + 0xc);
                    if ((int)__this_01 <= (int)unaff_r8) break;
                    if (__this_01 <= unaff_r8) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_0025793e;
                    auVar5 = *(undefined1 (*) [12])(unaff_r11 + -7);
                    uVar24 = *unaff_r11;
                    unaff_r10 = *(int *)*(undefined1 (*) [16])(unaff_r11 + -4);
                    __this_06 = (AudioManager *)unaff_r11[-3];
                    unaff_r5 = (undefined *)unaff_r11[-2];
                    auVar4 = *(undefined1 (*) [16])(unaff_r11 + -4);
                    bVar8 = UnityEngine.Object::op_Inequality
                                      ((void *)0x0,
                                       (UnityEngine_Object *)__this->stateMgr->m_UIManager,
                                       (UnityEngine_Object *)0x0,(void *)0x0);
                    uVar11 = extraout_s0_00;
                    uVar29 = extraout_s1_01;
                    uVar34 = extraout_s2_00;
                    fVar32 = extraout_s3_00;
                    if (bVar8) {
                      pUVar15 = __this->stateMgr;
                      __this_02 = (UIManager *)0x0;
                      if (pUVar15 != (UIStateManager *)0x0) {
                        __this_02 = pUVar15->m_UIManager;
                      }
                      if (pUVar15 == (UIStateManager *)0x0 || __this_02 == (UIManager *)0x0)
                      goto LAB_0025793e;
                      touch.phase = uVar24;
                      touch._12_16_ = auVar4;
                      touch._0_12_ = auVar5;
                      UIManager::HandleInput(__this_02,touch,(void *)0x0);
                      uVar11 = extraout_s0_01;
                      uVar29 = extraout_s1_02;
                      uVar34 = extraout_s2_01;
                      fVar32 = extraout_s3_01;
                    }
                    unaff_r11 = unaff_r11 + 8;
                    unaff_r8 = (FrUIText *)((int)&unaff_r8->klass + 1);
                  }
                  __this = (NetStatisticsUIForSurvival *)__this->newsTxt;
                  if (__this != (NetStatisticsUIForSurvival *)0x0) {
                    __this_01 = (FrUIText *)__this->bossTitleImg;
                  }
                  if (__this != (NetStatisticsUIForSurvival *)0x0 && __this_01 != (FrUIText *)0x0) {
                    value.m_YMin = (float)uVar29;
                    value.m_XMin = (float)uVar11;
                    value.m_Width = (float)uVar34;
                    value.m_Height = fVar32;
                    FrUIText::set_Rect(__this_01,value,__this->rankingImg);
                    return false;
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
    if (bVar7 == 1) {
      func_0x00e97d5c(&uStack_30,0xf,__this);
      (*(code *)*uStack_2c)(uStack_30);
      __this->subState = 1;
      CalcExp(__this,method_00);
      CalcCash(__this,method_01);
      __this->state = 2;
      return false;
    }
    if (bVar7 != 0) {
      return false;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar12 != (GameApp *)0x0) &&
       (__this_00 = GameApp::GetGameWorld(pGVar12,(void *)0x0), __this_00 != (GameWorld *)0x0)) {
      __this_06 = (AudioManager *)0x0;
      pLVar13 = GameWorld::GetPlayer(__this_00,(void *)0x0);
      __this->player = (Player *)pLVar13;
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar12 != (GameApp *)0x0) {
        pUVar14 = GameApp::GetUserState(pGVar12,(void *)0x0);
        __this->userState = pUVar14;
        __this->curCash = 0;
        __this->curMaxCash = 0;
        __this->state = 1;
        return false;
      }
    }
  }
LAB_0025793e:
  iVar16 = func_0x00e899f0();
  aiStack_a0[1] = 0x257943;
  pcVar25 = &cRam0141ebb0;
  pFStack_b8 = unaff_r8;
  iStack_b4 = unaff_r10;
  puStack_b0 = unaff_r11;
  pAStack_ac = __this_06;
  puStack_a8 = unaff_r5;
  pNStack_a4 = __this;
  aiStack_a0[0] = (int)register0x00000054 + -8;
  if (cRam0141ebb0 == '\0') {
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    cRam0141ebb0 = '\x01';
  }
  pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pvVar18 = (void *)0x0;
  if (pRVar17 != (Res2DManager *)0x0) {
    pvVar18 = pRVar17->vUI;
  }
  if (pRVar17 != (Res2DManager *)0x0 && pvVar18 != (void *)0x0) {
    if (*(uint *)((int)pvVar18 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UserState **)(iVar16 + 0x10) != (UserState *)0x0) {
      unaff_r5 = UserState::GetRankList(*(UserState **)(iVar16 + 0x10),(void *)0x0);
      if ((*(UserState **)(iVar16 + 0x10) != (UserState *)0x0) &&
         (__this = (NetStatisticsUIForSurvival *)
                   UserState::GetExp(*(UserState **)(iVar16 + 0x10),(void *)0x0),
         unaff_r5 != (undefined *)0x0)) {
        func_0x00e97d5c(&uStack_c0,0x14,unaff_r5);
        pcVar25 = (char *)(*(code *)*puStack_bc)(uStack_c0);
        func_0x00e97d5c(&uStack_c0,0x1f,unaff_r5);
        iVar19 = (*(code *)*puStack_bc)(uStack_c0,pcVar25 + -1);
        if (iVar19 != 0) {
          pSVar20 = *(System_String **)(iVar19 + 0xc);
          if ((int)pSVar20 <= (int)__this) {
LAB_00257a8e:
            return SUB41(pSVar20,0);
          }
          if (*(UserState **)(iVar16 + 0x10) != (UserState *)0x0) {
            unaff_r10 = UserState::GetExp(*(UserState **)(iVar16 + 0x10),(void *)0x0);
            pcVar25 = *(char **)(iVar16 + 0xa8);
            func_0x00e97d5c(&uStack_c0,0x1f,unaff_r5);
            iVar19 = (*(code *)*puStack_bc)(uStack_c0,pcVar25);
            if (iVar19 != 0) {
              unaff_r11 = *(undefined4 **)(iVar19 + 0xc);
              pcVar25 = *(char **)(iVar16 + 0xa8);
              func_0x00e97d5c(&uStack_c0,0x1f,unaff_r5);
              iVar19 = (*(code *)*puStack_bc)(uStack_c0,pcVar25 + 1);
              if (iVar19 != 0) {
                __this = *(NetStatisticsUIForSurvival **)(iVar19 + 0xc);
                pcVar25 = *(char **)(iVar16 + 0xa8);
                func_0x00e97d5c(&uStack_c0,0x1f,unaff_r5);
                iVar19 = (*(code *)*puStack_bc)(uStack_c0,pcVar25);
                if (iVar19 != 0) {
                  iVar16 = *(int *)(iVar19 + 0xc);
                  pvVar21 = *(void **)PTR_DAT_0127ccd8;
                  pvVar18 = extraout_r2;
                  if (((*(byte *)((int)pvVar21 + 0xad) & 1) != 0) &&
                     (*(int *)((int)pvVar21 + 0x60) == 0)) {
                    pvVar21 = (void *)func_0x00e97f1c();
                    pvVar18 = extraout_r2_00;
                  }
                  pSVar20 = UIConstant::FormatNum(pvVar21,(int)__this - iVar16,pvVar18);
                  pSVar20 = UIConstant::FormatNum(pSVar20,unaff_r10 - (int)unaff_r11,method_09);
                  goto LAB_00257a8e;
                }
              }
            }
          }
        }
      }
    }
  }
  __this_03 = (NetStatisticsUIForSurvival *)func_0x00e899f0();
  uStack_c4 = 0x257a9b;
  pvVar18 = extraout_r2_01;
  iStack_d8 = iVar16;
  pcStack_d4 = pcVar25;
  puStack_d0 = unaff_r5;
  pNStack_cc = __this;
  piStack_c8 = aiStack_a0;
  if (cRam0141ebac == '\0') {
    uVar11 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar11;
    cRam0141ebac = '\x01';
    pvVar18 = extraout_r2_02;
  }
  bVar7 = __this_03->subState;
  if (bVar7 == 3) {
    __this_03->curCash = __this_03->curMaxCash;
    if (__this_03->player != (Player *)0x0) {
      iVar16 = Player::GetMonsterCash(__this_03->player,(void *)0x0);
      if (__this_03->player != (Player *)0x0) {
        __this = (NetStatisticsUIForSurvival *)Player::GetBounsCash(__this_03->player,(void *)0x0);
        if (__this_03->player != (Player *)0x0) {
          iVar19 = Player::GetPickupCash(__this_03->player,(void *)0x0);
          __this_03->curMaxCash = (int)&__this->klass + iVar19 + iVar16;
          __this_03->bWillStop = true;
          pSVar20 = System.Int32::ToString((int)&__this_03->curMaxCash,(void *)0x0);
          if (pSVar20 != (System_String *)0x0) {
            iVar16 = System.String::get_Length(pSVar20,(void *)0x0);
            __this_03->curMarqueeIndex = iVar16;
            PlayMarquee(__this_03,method_04);
            SetBonusVisible(__this_03,true,method_11);
            goto LAB_00257c00;
          }
        }
      }
    }
  }
  else if (bVar7 == 2) {
    __this_03->curCash = __this_03->curMaxCash;
    SetPickupEnergyVisible(__this_03,true,pvVar18);
    if (__this_03->player != (Player *)0x0) {
      __this = (NetStatisticsUIForSurvival *)Player::GetMonsterCash(__this_03->player,(void *)0x0);
      if (__this_03->player != (Player *)0x0) {
        iVar19 = Player::GetPickupCash(__this_03->player,(void *)0x0);
        __this_03->curMaxCash = (int)&__this->klass + iVar19;
        __this_03->bWillStop = true;
        pSVar20 = System.Int32::ToString((int)&__this_03->curMaxCash,(void *)0x0);
        if (pSVar20 != (System_String *)0x0) {
          iVar16 = System.String::get_Length(pSVar20,(void *)0x0);
          __this_03->curMarqueeIndex = iVar16;
          PlayMarquee(__this_03,method_03);
          SetPickupCashVisible(__this_03,true,method_10);
          goto LAB_00257c00;
        }
      }
    }
  }
  else {
    if (bVar7 != 1) {
LAB_00257c00:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_e4,(void *)0x0,(void *)0x0);
      (__this_03->time).kind = SStack_e4.kind;
      (__this_03->time).ticks._ticks = SStack_e4.ticks._ticks;
      return SUB41(SStack_e4.kind,0);
    }
    __this_03->curCash = __this_03->curMaxCash;
    if (__this_03->player != (Player *)0x0) {
      __this = (NetStatisticsUIForSurvival *)Player::GetMonsterCash(__this_03->player,(void *)0x0);
      if (__this_03->player != (Player *)0x0) {
        iVar19 = Player::GetBossCash(__this_03->player,(void *)0x0);
        __this_03->curMaxCash = (int)&__this->klass + iVar19;
        __this_03->bWillStop = true;
        pSVar20 = System.Int32::ToString((int)&__this_03->curMaxCash,(void *)0x0);
        if (pSVar20 != (System_String *)0x0) {
          iVar16 = System.String::get_Length(pSVar20,(void *)0x0);
          __this_03->curMarqueeIndex = iVar16;
          PlayMarquee(__this_03,method_05);
          SetMonsterCashVisible(__this_03,true,method_12);
          goto LAB_00257c00;
        }
      }
    }
  }
  pUVar14 = (UserState *)&__this_03->curMaxCash;
  __this_04 = (NetStatisticsUIForSurvival *)func_0x00e899f0();
  uStack_e8 = 0x257c47;
  pNStack_f4 = __this_03;
  piStack_f0 = (int *)pUVar14;
  ppiStack_ec = &piStack_c8;
  if (__this_04->userState != (UserState *)0x0) {
    UserState::SetExp(__this_04->userState,__this_04->totalExp,(void *)0x0);
    pUVar14 = __this_04->userState;
    if (pUVar14 != (UserState *)0x0) {
      iVar19 = UserState::GetExp(pUVar14,(void *)0x0);
      pRVar22 = UserState::GetRank(pUVar14,iVar19,(void *)0x0);
      if (pRVar22 != (Rank *)0x0) {
        if ((uint)pRVar22->rankID == __this_04->curRank) {
          return true;
        }
        pUVar14 = __this_04->userState;
        if (pUVar14 != (UserState *)0x0) {
          iVar19 = UserState::GetExp(pUVar14,(void *)0x0);
          pRVar22 = UserState::GetRank(pUVar14,iVar19,(void *)0x0);
          if (pRVar22 != (Rank *)0x0) {
            __this_04->curRank = (uint)pRVar22->rankID;
            bVar8 = IsUnlockEquip(__this_04,method_06);
            __this_04->unlock = bVar8;
            return true;
          }
        }
      }
    }
  }
  pvVar18 = (void *)func_0x00e899f0();
  uStack_f8 = 0x257caf;
  uStack_11c = unaff_d8;
  iStack_114 = iVar16;
  iStack_110 = unaff_r10;
  puStack_10c = unaff_r11;
  pNStack_108 = __this_04;
  pUStack_104 = pUVar14;
  pNStack_100 = __this;
  pppiStack_fc = &ppiStack_ec;
  if (cRam0141ebbc == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar16 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar16;
    cRam0141ebbc = '\x01';
  }
  uStack_120 = 0;
  uStack_124 = 0;
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_130,(void *)0x0,(void *)0x0);
  pSVar1 = (System_DateTime *)((int)pvVar18 + 0xbc);
  pvVar21 = *(void **)((int)pvVar18 + 0xc4);
  d1_01.kind = SStack_130.kind;
  d1_01.ticks._ticks = SStack_130.ticks._ticks;
  System.DateTime::op_Subtraction(&SStack_138,(void *)0x0,d1_01,*pSVar1,(void *)0x0);
  uStack_120 = SStack_138._ticks._4_4_;
  uStack_124 = (undefined4)SStack_138._ticks;
  iVar16 = *(int *)((int)pvVar18 + 0xb4);
  if (iVar16 < 1) {
    return true;
  }
  if (*(char *)((int)pvVar18 + 0xb9) == '\x01') {
    __this_09._ticks._4_4_ = 0;
    __this_09._ticks._0_4_ = &uStack_124;
    System.TimeSpan::get_TotalSeconds(__this_09,method_13);
    if ((double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_04) < 1.0) {
      return false;
    }
    iVar16 = *(int *)((int)pvVar18 + 0xb4);
  }
  uVar26 = 9 - iVar16;
  if (*(char *)((int)pvVar18 + 0xb8) != '\0') {
    uVar33 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
    uVar11 = _powf((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0x41200000,(int)uVar33);
    uVar35 = CONCAT44(uVar11,uVar11);
    uVar33 = FPToFixed(uVar35,0,0,3,0x20);
    iVar16 = (int)uVar33;
    piVar2 = (int *)((int)pvVar18 + 0x90);
    pvVar28 = (void *)*piVar2;
    uVar11 = ___modsi3(iVar16,(int)((ulonglong)uVar33 >> 0x20),*(undefined4 *)((int)pvVar18 + 0xb0),
                       iVar16);
    iVar19 = ___divsi3(uVar11,iVar16 / 10);
    pvVar21 = pvVar18;
    if (pvVar28 == (void *)0x0) goto LAB_00258094;
    if (*(uint *)((int)pvVar28 + 0xc) <= uVar26) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar23 = *(UIMarquee **)((int)pvVar28 + uVar26 * 4 + 0x10);
    if (pUVar23 == (UIMarquee *)0x0) goto LAB_00258094;
    fVar32 = UIMarquee::GetVelocity(pUVar23,(void *)0x0);
    uVar33 = CONCAT44(extraout_s1_03,fVar32);
    iVar27 = *piVar2;
    iVar16 = 0;
    pvVar28 = pvVar18;
    if (iVar27 == 0) goto LAB_00258094;
    if (*(uint *)(iVar27 + 0xc) <= uVar26) {
      func_0x00e89b48();
      uVar33 = func_0x00e89944();
    }
    uVar11 = (undefined4)uVar33;
    iVar16 = *(int *)(iVar27 + uVar26 * 4 + 0x10);
    if (iVar16 != 0) {
      uVar35 = CONCAT44(iVar19,iVar19);
      uVar11 = *(undefined4 *)(iVar16 + 0x48);
    }
    uVar35 = FixedToFP(uVar35,0,0,0,0x20);
    uVar33 = FloatVectorMult(uVar35,CONCAT44((int)((ulonglong)uVar33 >> 0x20),uVar11),2,0x20);
    iVar16 = *piVar2;
    if (iVar16 == 0) goto LAB_00258094;
    if (*(uint *)(iVar16 + 0xc) <= uVar26) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar23 = *(UIMarquee **)(iVar16 + uVar26 * 4 + 0x10);
    if (pUVar23 == (UIMarquee *)0x0) goto LAB_00258094;
    uVar3 = FPToFixed(uVar33,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar23,(void *)0x0);
    iVar16 = *piVar2;
    if (iVar16 == 0) goto LAB_00258094;
    uVar33 = FixedToFP((uVar3 << 0x20) + (uVar3 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar33 <= extraout_r0_05) {
      if (*(uint *)(iVar16 + 0xc) <= uVar26) {
        func_0x00e89b48(extraout_r0_05,extraout_r0_05);
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)(iVar16 + uVar26 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::GetMarqueePos(pUVar23,(void *)0x0);
      uVar33 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar33,2,0x20);
    }
    else {
      if (*(uint *)(iVar16 + 0xc) <= uVar26) {
        func_0x00e89b48(extraout_r0_05,extraout_r0_05);
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)(iVar16 + uVar26 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::GetMarqueeMaxPos(pUVar23,(void *)0x0);
      pvVar28 = (void *)*piVar2;
      iVar16 = extraout_r0_06;
      if (pvVar28 == (void *)0x0) goto LAB_00258094;
      if (*(uint *)((int)pvVar28 + 0xc) <= uVar26) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pvVar28 + uVar26 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00258094;
      uVar33 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar33,2,0x20);
      UIMarquee::GetMarqueePos(pUVar23,(void *)0x0);
      uVar33 = FloatVectorAdd(uVar33,CONCAT44(extraout_r0_07,extraout_r0_07),2);
    }
    uVar33 = FPToFixed(uVar33,0,0,3,0x20);
    iVar16 = *piVar2;
    pvVar28 = pvVar18;
    if (iVar16 == 0) goto LAB_00258094;
    if ((int)uVar33 == 0) {
      if (*(uint *)(iVar16 + 0xc) <= uVar26) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)(iVar16 + uVar26 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::SetSelection(pUVar23,iVar19,(void *)0x0);
      iVar16 = *piVar2;
      if (iVar16 == 0) goto LAB_00258094;
      if (*(uint *)(iVar16 + 0xc) <= uVar26) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)(iVar16 + uVar26 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::Stop(pUVar23,(void *)0x0);
    }
    else {
      if (*(uint *)(iVar16 + 0xc) <= uVar26) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)(iVar16 + uVar26 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00258094;
      uVar33 = FixedToFP(uVar33,0,0,0,0x20);
      fVar32 = (float)uVar33 / 10.0;
      UIMarquee::Play(pUVar23,fVar32,(float)((ulonglong)uVar33 >> 0x20),(int)-fVar32,
                      (void *)0x41200000);
    }
    *(undefined1 *)((int)pvVar18 + 0xb8) = 0;
  }
  iVar16 = *(int *)((int)pvVar18 + 0x90);
  pvVar28 = pvVar18;
  if (iVar16 != 0) {
    if (*(uint *)(iVar16 + 0xc) <= uVar26) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar23 = *(UIMarquee **)(iVar16 + uVar26 * 4 + 0x10);
    if (pUVar23 != (UIMarquee *)0x0) {
      iVar16 = UIMarquee::GetSelection(pUVar23,(void *)0x0);
      uVar29 = *(undefined4 *)((int)pvVar18 + 0xb0);
      iVar27 = *(int *)((int)pvVar18 + 0xb4);
      uVar33 = FixedToFP(CONCAT44(iVar27,iVar27),0,0,0,0x20);
      uVar11 = _powf((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0x41200000,(int)uVar33);
      uVar33 = FPToFixed(CONCAT44(uVar11,uVar11),0,0,3,0x20);
      iVar19 = (int)uVar33;
      uVar11 = ___modsi3(iVar19,(int)((ulonglong)uVar33 >> 0x20),uVar29,iVar19);
      iVar19 = ___divsi3(uVar11,iVar19 / 10);
      if (iVar16 != iVar19) {
        return false;
      }
      *(int *)((int)pvVar18 + 0xb4) = iVar27 + -1;
      *(undefined1 *)((int)pvVar18 + 0xb8) = 1;
      if (0 < iVar27 + -1) {
        return false;
      }
      *(undefined4 *)((int)pvVar18 + 0xac) = uVar29;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_144,(void *)0x0,(void *)0x0);
      *(int *)((int)pvVar18 + 0xc4) = SStack_144.kind;
      (pSVar1->ticks)._ticks = SStack_144.ticks._ticks;
      return true;
    }
  }
LAB_00258094:
  iVar19 = func_0x00e899f0();
  uStack_160 = 0x258099;
  pSStack_17c = pSVar1;
  iStack_178 = (int)pvVar18 + 0x90;
  pvStack_174 = pvVar21;
  uStack_170 = uVar26;
  iStack_16c = iVar16;
  pvStack_168 = pvVar28;
  ppppiStack_164 = &pppiStack_fc;
  if (cRam0141ebb8 == '\0') {
    uVar11 = func_0x00e8e7f8(0x3db);
    *(undefined4 *)PTR_DAT_0127ee84 = uVar11;
    cRam0141ebb8 = '\x01';
  }
  iVar16 = *(int *)(iVar19 + 0xb4);
  pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar17 != (Res2DManager *)0x0) {
    pvVar28 = pRVar17->vUI;
  }
  iVar27 = iVar19;
  if (pRVar17 != (Res2DManager *)0x0 && pvVar28 != (void *)0x0) {
    if (*(uint *)((int)pvVar28 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar6 = PTR_DAT_0127ee84;
    ui = *(UnitUI **)((int)pvVar28 + 0x4c);
    iVar27 = 9 - iVar16;
    uVar26 = 0;
    do {
      cVar9 = *(char *)(iVar19 + 0xb9);
      if (cVar9 == '\x01') {
        if (iVar27 <= (int)uVar26) {
          iVar31 = *(int *)(iVar19 + 0x90);
          if (iVar31 == 0) break;
          if (*(uint *)(iVar31 + 0xc) <= uVar26) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar16 = *(int *)puVar6;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)puVar6;
          }
          iVar30 = *(int *)(*(int *)(iVar16 + 0x50) + 4);
          iVar16 = iVar19;
          if (iVar30 == 0) break;
          if (*(uint *)(iVar30 + 0xc) <= uVar26) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar23 = *(UIMarquee **)(iVar31 + uVar26 * 4 + 0x10);
          if (pUVar23 == (UIMarquee *)0x0) break;
          iVar16 = -(uint)*(byte *)(iVar30 + uVar26 + 0x10);
          uVar33 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
          UIMarquee::Play(pUVar23,(float)uVar33,(float)((ulonglong)uVar33 >> 0x20),
                          (int)(float)uVar33,
                          (void *)(*(uint *)(*(int *)(*(int *)puVar6 + 0x50) + 8) ^ 0x80000000));
          iVar16 = *(int *)(iVar19 + 0x90);
          if (iVar16 == 0) break;
          iVar31 = extraout_r2_05;
          if (*(uint *)(iVar16 + 0xc) <= uVar26) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar31 = extraout_r2_06;
          }
          iVar30 = *(int *)(iVar16 + uVar26 * 4 + 0x10);
          if (iVar30 != 0) {
            iVar31 = *(int *)(iVar30 + 0x3c);
          }
          if (iVar30 == 0 || iVar31 == 0) break;
          func_0x00e97d5c(&uStack_184,0x1f);
          iVar31 = (*(code *)*puStack_180)(uStack_184,0);
          if (iVar31 == 0) break;
          __this_05 = *(UIImage **)(iVar31 + 0x3c);
          if (__this_05 == (UIImage *)0x0) goto LAB_002582e6;
LAB_002582c0:
          UIImage::SetTexture(__this_05,ui,1,10,(void *)0x0);
          cVar9 = extraout_r0;
        }
      }
      else if (iVar27 < (int)uVar26) {
        iVar31 = *(int *)(iVar19 + 0x90);
        if (iVar31 != 0) {
          if (*(uint *)(iVar31 + 0xc) <= uVar26) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar16 = *(int *)puVar6;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)puVar6;
          }
          iVar16 = *(int *)(*(int *)(iVar16 + 0x50) + 4);
          if (iVar16 != 0) {
            if (*(uint *)(iVar16 + 0xc) <= uVar26) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar23 = *(UIMarquee **)(iVar31 + uVar26 * 4 + 0x10);
            if (pUVar23 != (UIMarquee *)0x0) {
              iVar16 = -(uint)*(byte *)(iVar16 + uVar26 + 0x10);
              uVar33 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
              UIMarquee::Play(pUVar23,(float)uVar33,(float)((ulonglong)uVar33 >> 0x20),
                              (int)(float)uVar33,
                              (void *)(*(uint *)(*(int *)(*(int *)puVar6 + 0x50) + 8) ^ 0x80000000))
              ;
              iVar16 = *(int *)(iVar19 + 0x90);
              if (iVar16 != 0) {
                iVar31 = extraout_r2_03;
                if (*(uint *)(iVar16 + 0xc) <= uVar26) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar31 = extraout_r2_04;
                }
                iVar30 = *(int *)(iVar16 + uVar26 * 4 + 0x10);
                if (iVar30 != 0) {
                  iVar31 = *(int *)(iVar30 + 0x3c);
                }
                if (iVar30 != 0 && iVar31 != 0) {
                  func_0x00e97d5c(&uStack_184,0x1f);
                  iVar31 = (*(code *)*puStack_180)(uStack_184,0);
                  __this_05 = (UIImage *)0x0;
                  if (iVar31 != 0) {
                    __this_05 = *(UIImage **)(iVar31 + 0x3c);
                  }
                  if (iVar31 != 0 && __this_05 != (UIImage *)0x0) goto LAB_002582c0;
                }
              }
            }
          }
        }
        break;
      }
      uVar26 = uVar26 + 1;
      if (8 < (int)uVar26) {
        return (bool)cVar9;
      }
    } while( true );
  }
  func_0x00e899f0();
LAB_002582e6:
  iVar19 = func_0x00e899f0();
  uStackY_190 = 0x2582eb;
  iStackY_19c = iVar27;
  iStackY_198 = iVar16;
  pppppiStackY_194 = &ppppiStack_164;
  if (*(UserState **)(iVar19 + 0x10) != (UserState *)0x0) {
    pvVar18 = UserState::GetArmorListForUnLock(*(UserState **)(iVar19 + 0x10),(void *)0x0);
    if ((*(UserState **)(iVar19 + 0x10) != (UserState *)0x0) &&
       (pvVar21 = UserState::GetWeaponListForUnLock(*(UserState **)(iVar19 + 0x10),(void *)0x0),
       pvVar18 != (void *)0x0)) {
      func_0x00e97d5c(&uStackY_1a4,0x14,pvVar18);
      iVar16 = (*(code *)*puStackY_1a0)(uStackY_1a4);
      if (0 < iVar16) {
        return true;
      }
      if (pvVar21 != (void *)0x0) {
        func_0x00e97d5c(&uStackY_1a4,0x14,pvVar21);
        iVar16 = (*(code *)*puStackY_1a0)(uStackY_1a4);
        return 0 < iVar16;
      }
    }
  }
  func_0x00e899f0();
  uVar33 = FixedToFP(CONCAT44(extraout_r2_07,extraout_r2_07),0,0,0,0x20);
  uVar11 = _powf((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0x41200000,(int)uVar33);
  uVar33 = FPToFixed(CONCAT44(uVar11,uVar11),0,0,3,0x20);
  uVar11 = ___modsi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),extraout_r1);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar10 = (*(code *)PTR____divsi3_0128797c)(uVar11,(int)uVar33 / 10);
  return (bool)uVar10;
}
