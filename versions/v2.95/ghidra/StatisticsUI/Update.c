// StatisticsUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool StatisticsUI__Update (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x264288

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatisticsUI::Update(StatisticsUI *__this,void *method)

{
  System_DateTime *pSVar1;
  void **ppvVar2;
  System_DateTime d1;
  System_DateTime d1_00;
  UITouchInner touch;
  System_DateTime d1_01;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte bVar6;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  bool bVar7;
  byte extraout_r0_01;
  undefined1 uVar8;
  undefined4 uVar9;
  undefined4 extraout_r0_02;
  GameApp *pGVar10;
  GameWorld *__this_00;
  LocalPlayer *pLVar11;
  UserState *pUVar12;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  undefined4 extraout_r0_05;
  AudioManager *__this_01;
  UIStateManager *pUVar13;
  UIManager *__this_02;
  UIImage *pUVar14;
  Res2DManager *pRVar15;
  int iVar16;
  void *pvVar17;
  System_String *pSVar18;
  System_String *str0;
  UIClickButton *extraout_r0_06;
  NavigationBarUI *extraout_r0_07;
  UINumeric *extraout_r0_08;
  StatisticsUI *pSVar19;
  StatisticsUI *pSVar20;
  Rank *pRVar21;
  UserState *pUVar22;
  undefined4 extraout_r0_09;
  UIMarquee *pUVar23;
  float extraout_r0_10;
  StatisticsUI *extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  int iVar24;
  UIImage *__this_03;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *pvVar25;
  void *extraout_r1;
  void *method_06;
  undefined4 extraout_r1_00;
  void *method_07;
  void *method_08;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_09;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  uint uVar26;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  undefined4 extraout_r2_05;
  UINumeric *__this_04;
  UIControlVisible *pUVar27;
  UINumeric *__this_05;
  char *pcVar28;
  UIClickButton *unaff_r5;
  Player *pPVar29;
  UserState *pUVar30;
  int iVar31;
  NavigationBarUI *unaff_r8;
  NavigationBarUI *pNVar32;
  StatisticsUI *pSVar33;
  UnityEngine_Rect *unaff_r11;
  int iVar34;
  StatisticsUI **ppSVar35;
  char cVar36;
  float extraout_s0;
  float fVar37;
  ulonglong uVar38;
  float fVar49;
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar48 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect UVar41;
  undefined1 extraout_var_06 [12];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined8 uVar39;
  undefined1 extraout_var_09 [12];
  undefined1 auVar46 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar47 [16];
  float left;
  float top;
  float width;
  float height;
  undefined1 in_q4 [16];
  undefined8 uVar52;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined8 unaff_d10;
  System_TimeSpan __this_06;
  System_TimeSpan __this_07;
  System_TimeSpan __this_08;
  undefined1 auStackY_244 [64];
  undefined8 uStackY_204;
  NavigationBarUI *pNStackY_1fc;
  UIImage *pUStackY_1f8;
  UnityEngine_Rect *pUStackY_1f4;
  undefined1 *puStackY_1f0;
  Player *pPStackY_1ec;
  UserState *pUStackY_1e8;
  StatisticsUI *pSStackY_1e4;
  void *pvStackY_1e0;
  StatisticsUI *pSStackY_1dc;
  Player *pPStackY_1d8;
  UserState *pUStackY_1d4;
  NavigationBarUI *pNStackY_1d0;
  UIImage *pUStackY_1cc;
  System_DateTime SStackY_1c8;
  NavigationBarUI *pNStackY_1bc;
  UIImage *pUStackY_1b8;
  UINumeric *pUStackY_1b4;
  UIClickButton *pUStackY_1b0;
  UserState *pUStackY_1ac;
  MessageBoxUI *pMStackY_1a8;
  UIImage *pUStackY_1a4;
  UIImage *apUStack_18c [4];
  undefined1 auStack_17c [32];
  undefined1 auStack_15c [32];
  UIDialog *pUStack_13c;
  UIImage *pUStack_138;
  void *pvStack_134;
  UIImage *pUStack_130;
  undefined1 auStack_12c [28];
  undefined8 uStack_110;
  UnityEngine_Rect UStack_108;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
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
  undefined4 *puStack_2c;
  undefined8 uStack_28;
  
  uStack_28 = in_q4._0_8_;
  if (cRam0141ed04 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar9;
    uVar9 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x182);
    method = PTR_DAT_0127db40;
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    in_q0.m_XMin = extraout_s0;
    *(undefined4 *)PTR_DAT_0127db40 = uVar9;
    cRam0141ed04 = '\x01';
  }
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  bVar6 = __this->state;
  if (bVar6 != 2) {
    if (bVar6 == 1) {
      __this->subState = 0;
      func_0x00e97d5c(&uStack_30,10,__this);
      (*(code *)*puStack_2c)(uStack_30);
      CalcExp(__this,method_00);
      CalcCash(__this,method_01);
      __this->state = 2;
      return false;
    }
    if (bVar6 != 0) {
      return false;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar10 != (GameApp *)0x0) &&
       (__this_00 = GameApp::GetGameWorld(pGVar10,(void *)0x0), __this_00 != (GameWorld *)0x0)) {
      pLVar11 = GameWorld::GetPlayer(__this_00,(void *)0x0);
      __this->player = (Player *)pLVar11;
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar10 != (GameApp *)0x0) {
        pUVar12 = GameApp::GetUserState(pGVar10,(void *)0x0);
        __this->userState = pUVar12;
        __this->state = 1;
        return false;
      }
    }
    goto LAB_002686d0;
  }
  bVar6 = __this->subState;
  if (bVar6 == 2) {
    bVar7 = UpdateCash(__this,method);
    if (bVar7) {
      __this->subState = 3;
      __this->bWillStop = false;
      __this->curMarqueeIndex = 0;
      if (__this->continueBtn == (UIClickButton *)0x0) goto LAB_002686d0;
      UIControl::set_Enable((UIControl *)__this->continueBtn,true,(void *)0x0);
    }
LAB_002684f6:
    if (2 < __this->subState) goto LAB_002685e4;
    pvVar25 = __this->marqueeNum;
    if (pvVar25 != (void *)0x0) {
      if (*(uint *)((int)pvVar25 + 0xc) < 9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(UIMarquee **)((int)pvVar25 + 0x30) != (UIMarquee *)0x0) {
        UIMarquee::GetVelocity(*(UIMarquee **)((int)pvVar25 + 0x30),(void *)0x0);
        in_q0._8_8_ = extraout_var_00._4_8_;
        in_q0.m_YMin = extraout_r0_04;
        in_q0.m_XMin = extraout_r0_04;
        if (extraout_r0_04 == 0.0) goto LAB_002685e4;
        pvVar25 = __this->marqueeNum;
        if (pvVar25 != (void *)0x0) {
          in_q4._0_4_ = __this->soundFreq;
          if (*(uint *)((int)pvVar25 + 0xc) < 9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(UIMarquee **)((int)pvVar25 + 0x30) != (UIMarquee *)0x0) {
            UIMarquee::GetVelocity(*(UIMarquee **)((int)pvVar25 + 0x30),(void *)0x0);
            auVar40._0_8_ = extraout_var_01._0_8_ << 0x20;
            in_q4._0_8_ = FloatVectorAdd(in_q4._0_8_,
                                         CONCAT44(extraout_r0_05,extraout_r0_05) &
                                         0x7fffffff7fffffff,2);
            __this->soundFreq = (float)in_q4._0_8_;
            pvVar25 = __this->marqueeNum;
            auVar40._8_8_ = extraout_var_01._4_8_;
            auVar48 = auVar40._4_12_;
            if (pvVar25 != (void *)0x0) {
              if (*(uint *)((int)pvVar25 + 0xc) < 9) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar48 = extraout_var_02;
              }
              if (*(int *)((int)pvVar25 + 0x30) != 0) {
                in_q0.m_XMin = *(float *)(*(int *)((int)pvVar25 + 0x30) + 0x48);
                in_q0.m_YMin = (float)auVar48._0_4_;
                in_q0.m_Width = (float)auVar48._4_4_;
                in_q0.m_Height = (float)auVar48._8_4_;
                if (in_q0.m_XMin < in_q4._0_4_) {
                  __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                  unaff_r5 = (UIClickButton *)PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    in_q0.m_XMin = (float)func_0x00e97f1c();
                    in_q0.m_YMin = (float)extraout_var_03._0_4_;
                    in_q0.m_Width = (float)extraout_var_03._4_4_;
                    in_q0.m_Height = (float)extraout_var_03._8_4_;
                  }
                  if (__this_01 == (AudioManager *)0x0) goto LAB_002686d0;
                  iVar16 = *(int *)unaff_r5;
                  unaff_r5 = (UIClickButton *)0x0;
                  AudioManager::PlaySound
                            (__this_01,*(System_String **)(*(int *)(iVar16 + 0x50) + 0x24),
                             (void *)0x0);
                  __this->soundFreq = 0.0;
                }
                goto LAB_002685e4;
              }
            }
          }
        }
      }
    }
  }
  else {
    if (bVar6 == 1) {
      bVar7 = UpdateCash(__this,method);
      if (bVar7) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = (NavigationBarUI *)0x0;
        System.DateTime::get_Now(&SStack_60,(void *)0x0,(void *)0x0);
        d1_00.kind = SStack_60.kind;
        d1_00.ticks._ticks = SStack_60.ticks._ticks;
        System.DateTime::op_Subtraction(&SStack_68,(void *)0x0,d1_00,__this->time,(void *)0x0);
        uStack_3c = SStack_68._ticks._4_4_;
        uStack_40 = (undefined4)SStack_68._ticks;
        __this_06._ticks._4_4_ = 0;
        __this_06._ticks._0_4_ = &uStack_40;
        in_q0._0_8_ = System.TimeSpan::get_TotalSeconds(__this_06,method_07);
        in_q0.m_Width = (float)(int)extraout_d1;
        in_q0.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
        unaff_r5 = (UIClickButton *)SStack_60.kind;
        if (1.5 < (double)CONCAT44(__this_06._ticks._4_4_,extraout_r0_02)) {
          bVar6 = 2;
          pvVar25 = __this_06._ticks._4_4_;
LAB_002684ec:
          unaff_r8 = (NavigationBarUI *)0x0;
          __this->subState = bVar6;
          CalcCash(__this,pvVar25);
        }
      }
      goto LAB_002684f6;
    }
    if (bVar6 == 0) {
      bVar7 = UpdateExp(__this,method);
      if ((bVar7) && (bVar7 = UpdateCash(__this,method_02), bVar7)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = (NavigationBarUI *)0x0;
        System.DateTime::get_Now(&SStack_4c,(void *)0x0,(void *)0x0);
        d1.kind = SStack_4c.kind;
        d1.ticks._ticks = SStack_4c.ticks._ticks;
        System.DateTime::op_Subtraction(&SStack_54,(void *)0x0,d1,__this->time,(void *)0x0);
        uStack_34 = SStack_54._ticks._4_4_;
        uStack_38 = (undefined4)SStack_54._ticks;
        __this_07._ticks._4_4_ = 0;
        __this_07._ticks._0_4_ = &uStack_38;
        in_q0._0_8_ = System.TimeSpan::get_TotalSeconds(__this_07,method_08);
        in_q0.m_Width = (float)(int)extraout_d1_00;
        in_q0.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
        unaff_r5 = (UIClickButton *)SStack_4c.kind;
        if (1.5 < (double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_03)) {
          bVar6 = 1;
          pvVar25 = __this_07._ticks._4_4_;
          goto LAB_002684ec;
        }
      }
      goto LAB_002684f6;
    }
LAB_002685e4:
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      in_q0.m_XMin = (float)func_0x00e97f1c();
      in_q0.m_YMin = (float)extraout_var_04._0_4_;
      in_q0.m_Width = (float)extraout_var_04._4_4_;
      in_q0.m_Height = (float)extraout_var_04._8_4_;
    }
    pvVar25 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar25 != (void *)0x0) {
      unaff_r11 = (UnityEngine_Rect *)((int)pvVar25 + 0x2c);
      unaff_r8 = (NavigationBarUI *)0x0;
      while( true ) {
        pNVar32 = *(NavigationBarUI **)((int)pvVar25 + 0xc);
        if ((int)pNVar32 <= (int)unaff_r8) break;
        if (pNVar32 <= unaff_r8) {
          func_0x00e89b48();
          in_q0.m_XMin = (float)func_0x00e89944();
          in_q0.m_YMin = (float)extraout_var_05._0_4_;
          in_q0.m_Width = (float)extraout_var_05._4_4_;
          in_q0.m_Height = (float)extraout_var_05._8_4_;
        }
        if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_002686d0;
        uVar3 = unaff_r11[-0xffffffff00000002].m_YMin;
        uVar4 = unaff_r11[-0xffffffff00000002].m_Width;
        uVar5 = unaff_r11[-0xffffffff00000002].m_Height;
        touch.position.y = (float)uVar5;
        touch.position.x = (float)uVar4;
        touch.fingerId = uVar3;
        fVar37 = unaff_r11->m_XMin;
        unaff_r5 = (UIClickButton *)unaff_r11[-1].m_Width;
        bVar7 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this->stateMgr->m_UIManager,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar7) {
          pUVar13 = __this->stateMgr;
          __this_02 = (UIManager *)0x0;
          if (pUVar13 != (UIStateManager *)0x0) {
            __this_02 = pUVar13->m_UIManager;
          }
          if (pUVar13 == (UIStateManager *)0x0 || __this_02 == (UIManager *)0x0) goto LAB_002686d0;
          touch.phase = (int)fVar37;
          touch.deltaPosition.x = unaff_r11[-0xffffffff00000001].m_XMin;
          touch.deltaPosition.y = unaff_r11[-0xffffffff00000001].m_YMin;
          touch.deltaTime = unaff_r11[-0xffffffff00000001].m_Width;
          touch.tapCount = (int)unaff_r11[-0xffffffff00000001].m_Height;
          UIManager::HandleInput(__this_02,touch,(void *)0x0);
        }
        unaff_r11 = unaff_r11 + 2;
        unaff_r8 = (NavigationBarUI *)((int)&unaff_r8->klass + 1);
      }
      __this = (StatisticsUI *)__this->newsTxt;
      if ((UserState *)__this != (UserState *)0x0) {
        pNVar32 = (NavigationBarUI *)((UserState *)__this)->stageState;
      }
      if ((UserState *)__this != (UserState *)0x0 && pNVar32 != (NavigationBarUI *)0x0) {
        FrUIText::set_Rect((FrUIText *)pNVar32,in_q0,(UIImage *)((UserState *)__this)->storageInfo);
        return false;
      }
    }
  }
LAB_002686d0:
  pUVar14 = (UIImage *)func_0x00e899f0();
  aiStack_a0[1] = 0x2686d5;
  uStack_d0 = in_q4._0_8_;
  uStack_c8 = in_q4._8_8_;
  __this_04 = (UINumeric *)0x141ed0c;
  aiStack_a0[0] = (int)register0x00000054 + -8;
  if (cRam0141ed0c == '\0') {
    uVar9 = func_0x00e8e7f8(0xd);
    unaff_r5 = (UIClickButton *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x55f);
    *(undefined4 *)PTR_DAT_0127f6b4 = uVar9;
    uVar9 = func_0x00e8f1d0(0x8f);
    cRam0141ed0c = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar9;
  }
  auVar40 = (undefined1  [16])0x0;
  auStack_e8._0_4_ = (void *)0x0;
  auStack_e8._4_4_ = (void *)0x0;
  auStack_e8._8_4_ = (void *)0x0;
  auStack_e8._12_4_ = 0;
  uStack_f8._0_4_ = (void *)0x0;
  uStack_f8._4_4_ = (void *)0x0;
  uStack_f0._0_4_ = 0.0;
  uStack_f0._4_4_ = 0.0;
  UStack_108.m_XMin = 0.0;
  UStack_108.m_YMin = 0.0;
  UStack_108.m_Width = 0.0;
  UStack_108.m_Height = 0.0;
  auStack_12c._20_4_ = (void *)0x0;
  auStack_12c._24_4_ = (void *)0x0;
  uStack_110._0_4_ = (void *)0x0;
  uStack_110._4_4_ = 0;
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar15 != (Res2DManager *)0x0) {
    __this_04 = pRVar15->vUI;
  }
  if (pRVar15 != (Res2DManager *)0x0 && __this_04 != (UINumeric *)0x0) {
    if ((uint)__this_04->m_Id < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar12 = (UserState *)(pUVar14->m_Rect).m_XMin;
    if (pUVar12 != (UserState *)0x0) {
      pNVar32 = (NavigationBarUI *)(__this_04->m_NormalColor).a;
      __this = UserState::GetRankList(pUVar12,(void *)0x0);
      pUVar12 = (UserState *)(pUVar14->m_Rect).m_XMin;
      unaff_r8 = pNVar32;
      if ((pUVar12 != (UserState *)0x0) &&
         (unaff_r5 = (UIClickButton *)UserState::GetExp(pUVar12,(void *)0x0),
         (UserState *)__this != (UserState *)0x0)) {
        func_0x00e97d5c(&uStack_d8,0x14,__this);
        __this_04 = (UINumeric *)(*(code *)*puStack_d4)(uStack_d8);
        func_0x00e97d5c(&uStack_d8,0x1f,__this);
        iVar16 = (*(code *)*puStack_d4)(uStack_d8,(undefined1 *)((int)&__this_04[-1].m_height + 3));
        if (iVar16 != 0) {
          if ((int)unaff_r5 < *(int *)(iVar16 + 0xc)) {
            pUVar12 = (UserState *)(pUVar14->m_Rect).m_XMin;
            if (pUVar12 != (UserState *)0x0) {
              unaff_r11 = (UnityEngine_Rect *)UserState::GetExp(pUVar12,(void *)0x0);
              __this_04 = (UINumeric *)pUVar14[2].m_TouchFingerId;
              func_0x00e97d5c(&uStack_d8,0x1f,__this);
              iVar16 = (*(code *)*puStack_d4)(uStack_d8,__this_04);
              if (iVar16 != 0) {
                unaff_r8 = *(NavigationBarUI **)(iVar16 + 0xc);
                __this_04 = (UINumeric *)pUVar14[2].m_TouchFingerId;
                func_0x00e97d5c(&uStack_d8,0x1f,__this);
                iVar16 = (*(code *)*puStack_d4)
                                   (uStack_d8,(undefined1 *)((int)&__this_04->klass + 1));
                if (iVar16 != 0) {
                  unaff_r5 = *(UIClickButton **)(iVar16 + 0xc);
                  __this_04 = (UINumeric *)pUVar14[2].m_TouchFingerId;
                  func_0x00e97d5c(&uStack_d8,0x1f,__this);
                  iVar16 = (*(code *)*puStack_d4)(uStack_d8,__this_04);
                  if (iVar16 != 0) {
                    __this_04 = *(UINumeric **)(iVar16 + 0xc);
                    pvVar17 = *(void **)PTR_DAT_0127ccd8;
                    pvVar25 = extraout_r2;
                    if (((*(byte *)((int)pvVar17 + 0xad) & 1) != 0) &&
                       (*(int *)((int)pvVar17 + 0x60) == 0)) {
                      pvVar17 = (void *)func_0x00e97f1c();
                      pvVar25 = extraout_r2_00;
                    }
                    __this = (StatisticsUI *)((int)unaff_r5 - (int)__this_04);
                    unaff_r11 = (UnityEngine_Rect *)((int)unaff_r11 - (int)unaff_r8);
                    pSVar18 = UIConstant::FormatNum(pvVar17,(int)__this,pvVar25);
                    str0 = UIConstant::FormatNum(pSVar18,(int)unaff_r11,method_09);
                    if (pUVar14[1].m_Parent != (void *)0x0) {
                      unaff_r8 = (NavigationBarUI *)0x0;
                      UVar41 = UIImage::get_Rect((UIImage *)auStack_12c,pUVar14[1].m_Parent);
                      auStack_e8._0_8_ = auStack_12c._0_8_;
                      auStack_e8._8_8_ = auStack_12c._8_8_;
                      auVar42._0_4_ = UnityEngine.Rect::get_width(UVar41,auStack_e8);
                      auVar42._4_12_ = extraout_var_06;
                      pUVar27 = (UIControlVisible *)pUVar14[1].m_Id;
                      pUStack_130 = (UIImage *)0x0;
                      pvStack_134 = (void *)0x0;
                      UnityEngine.Vector2::_ctor
                                (auVar42._0_8_,extraout_var_06._4_4_,extraout_var_06._8_4_,
                                 &pvStack_134);
                      auVar51._0_8_ = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                      auVar43._0_8_ =
                           (UnityEngine_Vector2)FixedToFP(CONCAT44(__this,__this),0,0,0,0x20);
                      auVar43._8_8_ =
                           FloatVectorMult(auVar51._0_8_,CONCAT44(extraout_r0_06,extraout_r0_06),2,
                                           0x20);
                      fVar37 = auVar43._0_4_;
                      fVar49 = (float)auVar43._8_8_;
                      __this_04 = (UINumeric *)0x0;
                      unaff_r5 = extraout_r0_06;
                      if (pUVar27 != (UIControlVisible *)0x0) {
                        UIControlVisible::SetClipOffs(pUVar27,0,auVar43._0_8_,pvStack_134);
                        pUVar27 = (UIControlVisible *)pUVar14[1].m_Id;
                        pUStack_138 = (UIImage *)0x0;
                        pUStack_13c = (UIDialog *)0x0;
                        UnityEngine.Vector2::_ctor
                                  (auVar43._0_8_,auVar43._8_4_,auVar43._12_4_,&pUStack_13c);
                        unaff_r11 = &UStack_108;
                        __this_04 = (UINumeric *)0x0;
                        if (pUVar27 != (UIControlVisible *)0x0) {
                          unaff_r5 = (UIClickButton *)0x0;
                          UIControlVisible::SetClipOffs(pUVar27,1,auVar43._0_8_,pUStack_13c);
                          pUVar27 = (UIControlVisible *)pUVar14[1].m_Id;
                          auStack_15c._28_4_ = (UINumeric *)0x0;
                          auStack_15c._24_4_ = (UIImage *)0x0;
                          UnityEngine.Vector2::_ctor
                                    (auVar43._0_8_,auVar43._8_4_,auVar43._12_4_,auStack_15c + 0x18);
                          __this_04 = (UINumeric *)0x0;
                          if (pUVar27 != (UIControlVisible *)0x0) {
                            UIControlVisible::SetClipOffs
                                      (pUVar27,2,auVar43._0_8_,(void *)auStack_15c._24_4_);
                            __this_04 = (UINumeric *)pUVar14[1].m_Id;
                            auStack_15c._20_4_ = (void *)0x0;
                            auStack_15c._16_4_ = (UIImage *)0x0;
                            UnityEngine.Vector2::_ctor
                                      (auVar43._0_8_,auVar43._8_4_,auVar43._12_4_,auStack_15c + 0x10
                                      );
                            if (__this_04 != (UINumeric *)0x0) {
                              UIControlVisible::SetClipOffs
                                        ((UIControlVisible *)__this_04,3,auVar43._0_8_,
                                         (void *)auStack_15c._16_4_);
                              __this = (StatisticsUI *)pUVar14[1].m_Id;
                              if ((UserState *)__this != (UserState *)0x0) {
                                __this_04 = (UINumeric *)auStack_15c;
                                UVar41 = UIImage::get_Rect((UIImage *)__this_04,__this);
                                uStack_f8._0_4_ = (void *)auStack_15c._0_4_;
                                uStack_f8._4_4_ = (void *)auStack_15c._4_4_;
                                uStack_f0._0_4_ = (float)auStack_15c._8_4_;
                                uStack_f0._4_4_ = (float)auStack_15c._12_4_;
                                UnityEngine.Rect::get_x(UVar41,&uStack_f8);
                                unaff_r8 = extraout_r0_07;
                                if ((void *)pUVar14[1].m_Id != (void *)0x0) {
                                  UVar41 = UIImage::get_Rect((UIImage *)(auStack_17c + 0x10),
                                                             (void *)pUVar14[1].m_Id);
                                  UStack_108.m_XMin = (float)auStack_17c._16_4_;
                                  UStack_108.m_YMin = (float)auStack_17c._20_4_;
                                  UStack_108.m_Width = (float)auStack_17c._24_4_;
                                  UStack_108.m_Height = (float)auStack_17c._28_4_;
                                  UnityEngine.Rect::get_y(UVar41,unaff_r11);
                                  __this_04 = extraout_r0_08;
                                  unaff_r8 = extraout_r0_07;
                                  if ((void *)pUVar14[1].m_Id != (void *)0x0) {
                                    uVar38 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                                                fVar49 / fVar37),0,0,3,0x20);
                                    unaff_r11 = (UnityEngine_Rect *)uVar38;
                                    UVar41 = UIImage::get_Rect((UIImage *)auStack_17c,
                                                               (void *)pUVar14[1].m_Id);
                                    auStack_12c._20_8_ = auStack_17c._0_8_;
                                    uStack_110._0_4_ = (void *)auStack_17c._8_4_;
                                    uStack_110._4_4_ = auStack_17c._12_4_;
                                    UnityEngine.Rect::get_height(UVar41,auStack_12c + 0x14);
                                    UVar41._8_8_ = extraout_var_07._4_8_;
                                    UVar41._0_8_ = FixedToFP((uVar38 << 0x20) +
                                                             (uVar38 & 0xffffffff),0,0,0,0x20);
                                    apUStack_18c._0_8_ = auVar40._0_8_;
                                    apUStack_18c._8_8_ = auVar40._8_8_;
                                    UnityEngine.Rect::_ctor
                                              (UVar41,left,top,width,height,apUStack_18c);
                                    UIControlVisible::SetClip
                                              ((UIControlVisible *)__this,UVar41,apUStack_18c[0]);
                                    __this_05 = (UINumeric *)pUVar14[1].m_Rect.m_YMin;
                                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    unaff_r5 = (UIClickButton *)0x0;
                                    pSVar18 = System.String::Concat
                                                        ((void *)0x0,str0,
                                                         *(System_String **)PTR_DAT_0127c93c,pSVar18
                                                         ,(void *)0x0);
                                    __this_04 = (UINumeric *)0x0;
                                    unaff_r8 = extraout_r0_07;
                                    if (__this_05 != (UINumeric *)0x0) {
                                      UINumeric::SetNumeric
                                                (__this_05,(UnitUI *)pNVar32,2,pSVar18,(void *)0x0);
                                      return (bool)extraout_r0;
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
            func_0x00e97d5c(&uStack_d8,0x14,__this);
            __this_04 = (UINumeric *)(*(code *)*puStack_d4)(uStack_d8);
            func_0x00e97d5c(&uStack_d8,0x1f,__this);
            iVar16 = (*(code *)*puStack_d4)
                               (uStack_d8,(undefined1 *)((int)&__this_04[-1].m_height + 3));
            if (iVar16 != 0) {
              auStack_12c._16_4_ = *(float *)(iVar16 + 0xc);
              pvVar25 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,auStack_12c + 0x10);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              unaff_r5 = (UIClickButton *)0x0;
              pSVar18 = System.String::Format
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127f6b4,pvVar25,
                                   (void *)0x0);
              __this_04 = (UINumeric *)pUVar14[1].m_Rect.m_YMin;
              pSVar18 = System.String::Concat
                                  ((void *)0x0,pSVar18,*(System_String **)PTR_DAT_0127c93c,pSVar18,
                                   (void *)0x0);
              if (__this_04 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(__this_04,(UnitUI *)pNVar32,2,pSVar18,(void *)0x0);
                if ((UIControlVisible *)pUVar14[1].m_Id != (UIControlVisible *)0x0) {
                  UIControlVisible::ClearClip((UIControlVisible *)pUVar14[1].m_Id,(void *)0x0);
                  return (bool)extraout_r0_00;
                }
              }
            }
          }
        }
      }
    }
  }
  pSVar19 = (StatisticsUI *)func_0x00e899f0();
  pUStackY_1a4 = (UIImage *)(CalcCash + 1);
  pPVar29 = (Player *)0x141ed08;
  pNStackY_1bc = unaff_r8;
  pUStackY_1b8 = pUVar14;
  pUStackY_1b4 = __this_04;
  pUStackY_1b0 = unaff_r5;
  pUStackY_1ac = (UserState *)__this;
  pMStackY_1a8 = (MessageBoxUI *)aiStack_a0;
  if (cRam0141ed08 == '\0') {
    uVar9 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar9;
    cRam0141ed08 = '\x01';
  }
  bVar6 = pSVar19->subState;
  if (bVar6 == 2) {
    pPVar29 = (Player *)&pSVar19->curMaxCash;
    pSVar19->curCash = *(int *)pPVar29;
    if (pSVar19->player != (Player *)0x0) {
      unaff_r8 = (NavigationBarUI *)Player::GetMonsterCash(pSVar19->player,(void *)0x0);
      if (pSVar19->player != (Player *)0x0) {
        pUVar14 = (UIImage *)Player::GetBossCash(pSVar19->player,(void *)0x0);
        if (pSVar19->player != (Player *)0x0) {
          __this = (StatisticsUI *)Player::GetBounsCash(pSVar19->player,(void *)0x0);
          if (pSVar19->player != (Player *)0x0) {
            iVar16 = Player::GetPickupCash(pSVar19->player,(void *)0x0);
            pSVar19->curMaxCash =
                 (int)&((UserState *)__this)->klass + iVar16 + (int)&unaff_r8->klass + (int)pUVar14;
            pSVar19->bWillStop = true;
            pSVar18 = System.Int32::ToString((int)pPVar29,(void *)0x0);
            if (pSVar18 != (System_String *)0x0) {
              iVar16 = System.String::get_Length(pSVar18,(void *)0x0);
              pSVar19->curMarqueeIndex = iVar16;
              PlayMarquee(pSVar19,method_04);
              SetPickupVisible(pSVar19,true,method_11);
              goto LAB_00268d16;
            }
          }
        }
      }
    }
  }
  else if (bVar6 == 1) {
    pPVar29 = (Player *)&pSVar19->curMaxCash;
    pSVar19->curCash = *(int *)pPVar29;
    if (pSVar19->player != (Player *)0x0) {
      unaff_r8 = (NavigationBarUI *)Player::GetMonsterCash(pSVar19->player,(void *)0x0);
      if (pSVar19->player != (Player *)0x0) {
        __this = (StatisticsUI *)Player::GetBossCash(pSVar19->player,(void *)0x0);
        if (pSVar19->player != (Player *)0x0) {
          iVar16 = Player::GetBounsCash(pSVar19->player,(void *)0x0);
          pSVar19->curMaxCash = (int)&unaff_r8->klass + iVar16 + (int)&((UserState *)__this)->klass;
          pSVar19->bWillStop = true;
          pSVar18 = System.Int32::ToString((int)pPVar29,(void *)0x0);
          if (pSVar18 != (System_String *)0x0) {
            iVar16 = System.String::get_Length(pSVar18,(void *)0x0);
            pSVar19->curMarqueeIndex = iVar16;
            PlayMarquee(pSVar19,method_03);
            SetComboVisible(pSVar19,true,method_10);
            goto LAB_00268d16;
          }
        }
      }
    }
  }
  else {
    if (bVar6 != 0) {
LAB_00268d16:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStackY_1c8,(void *)0x0,(void *)0x0);
      (pSVar19->time).kind = SStackY_1c8.kind;
      (pSVar19->time).ticks._ticks = SStackY_1c8.ticks._ticks;
      return SUB41(SStackY_1c8.kind,0);
    }
    pSVar19->soundFreq = 0.0;
    pSVar19->curCash = 0;
    if (pSVar19->player != (Player *)0x0) {
      pPVar29 = (Player *)Player::GetMonsterCash(pSVar19->player,(void *)0x0);
      if (pSVar19->player != (Player *)0x0) {
        iVar16 = Player::GetBossCash(pSVar19->player,(void *)0x0);
        pSVar19->curMaxCash = (int)&pPVar29->klass + iVar16;
        pSVar19->bWillStop = true;
        pSVar18 = System.Int32::ToString((int)&pSVar19->curMaxCash,(void *)0x0);
        if (pSVar18 != (System_String *)0x0) {
          iVar16 = System.String::get_Length(pSVar18,(void *)0x0);
          pSVar19->curMarqueeIndex = iVar16;
          PlayMarquee(pSVar19,method_05);
          SetExpVisible(pSVar19,true,method_12);
          goto LAB_00268d16;
        }
      }
    }
  }
  pSVar20 = (StatisticsUI *)func_0x00e899f0();
  auVar44._12_4_ = 0;
  auVar44._0_12_ = extraout_var_08;
  auVar44 = auVar44 << 0x20;
  pUStackY_1cc = (UIImage *)(UpdateExp + 1);
  ppSVar35 = &pSStackY_1dc;
  cVar36 = '\0';
  pSStackY_1dc = pSVar19;
  pPStackY_1d8 = pPVar29;
  pUStackY_1d4 = (UserState *)__this;
  pNStackY_1d0 = (NavigationBarUI *)&pMStackY_1a8;
  if (pSVar20->userState != (UserState *)0x0) {
    iVar16 = UserState::GetExp(pSVar20->userState,(void *)0x0);
    if (iVar16 < pSVar20->totalExp) {
      cVar36 = '\0';
      if (pSVar20->player != (Player *)0x0) {
        iVar16 = Player::GetExp(pSVar20->player,(void *)0x0);
        auVar45._4_12_ = auVar44._4_12_;
        auVar45._0_4_ = 0x3ca3d70a;
        auVar51._0_8_ = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
        auVar51._0_8_ = FloatVectorMult(auVar51._0_8_,auVar45._0_8_,2,0x20);
        auVar51._0_8_ = FPToFixed(auVar51._0_8_,0,0,3,0x20);
        iVar16 = UnityEngine.Mathf::Max((void *)0x0,1,(int)auVar51._0_8_,(void *)0x0);
        cVar36 = '\0';
        if (pSVar20->userState != (UserState *)0x0) {
          UserState::AddExp(pSVar20->userState,iVar16,(void *)0x0);
          goto LAB_00268db2;
        }
      }
    }
    else {
LAB_00268db2:
      cVar36 = '\0';
      if (pSVar20->userState != (UserState *)0x0) {
        pPVar29 = (Player *)0x0;
        iVar16 = UserState::GetExp(pSVar20->userState,(void *)0x0);
        pvVar25 = (void *)pSVar20->totalExp;
        cVar36 = SBORROW4(iVar16,(int)pvVar25);
        if ((int)pvVar25 <= iVar16) {
          if (pSVar20->userState == (UserState *)0x0) goto LAB_00268e28;
          UserState::SetExp(pSVar20->userState,(int)pvVar25,(void *)0x0);
          pPVar29 = (Player *)0x1;
          pvVar25 = extraout_r1;
        }
        CalcExp(pSVar20,pvVar25);
        __this = (StatisticsUI *)pSVar20->userState;
        if ((UserState *)__this != (UserState *)0x0) {
          iVar16 = UserState::GetExp((UserState *)__this,(void *)0x0);
          pRVar21 = UserState::GetRank((UserState *)__this,iVar16,(void *)0x0);
          if (pRVar21 != (Rank *)0x0) {
            cVar36 = SBORROW4((uint)pRVar21->rankID,pSVar20->curRank);
            if ((uint)pRVar21->rankID == pSVar20->curRank) {
LAB_00268e24:
              return SUB41(pPVar29,0);
            }
            __this = (StatisticsUI *)pSVar20->userState;
            if ((UserState *)__this != (UserState *)0x0) {
              iVar16 = UserState::GetExp((UserState *)__this,(void *)0x0);
              pRVar21 = UserState::GetRank((UserState *)__this,iVar16,(void *)0x0);
              if (pRVar21 != (Rank *)0x0) {
                pSVar20->curRank = (uint)pRVar21->rankID;
                bVar7 = IsUnlockEquip(pSVar20,method_06);
                pSVar20->unlock = bVar7;
                goto LAB_00268e24;
              }
            }
          }
        }
      }
    }
  }
LAB_00268e28:
  pUVar22 = (UserState *)func_0x00e899f0();
  pUVar12 = (UserState *)__this;
  pSVar19 = (StatisticsUI *)&pNStackY_1d0;
  if (cVar36 != '\0') {
    puStackY_1f0 = (undefined1 *)((int)&pSVar20[-1].ipadImg + 1);
    pvStackY_1e0 = (void *)0x268e2d;
    pSVar19 = (StatisticsUI *)&pSStackY_1e4;
    uStackY_204 = auVar40._0_8_;
    ppSVar35 = (StatisticsUI **)auStackY_244;
    pSVar20 = (StatisticsUI *)&UNK_00005ec8;
    pUVar12 = pUVar22;
    pNStackY_1fc = unaff_r8;
    pUStackY_1f8 = pUVar14;
    pUStackY_1f4 = unaff_r11;
    pPStackY_1ec = pPVar29;
    pUStackY_1e8 = (UserState *)__this;
    pSStackY_1e4 = (StatisticsUI *)&pNStackY_1d0;
  }
  pcVar28 = (char *)(((uint)pSVar20 & 0xffff | 0x11b0000) + 0x268e4c);
  if (*pcVar28 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar16 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar16;
    *pcVar28 = '\x01';
  }
  ppSVar35[0xf] = (StatisticsUI *)0x0;
  ppSVar35[0xe] = (StatisticsUI *)0x0;
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(ppSVar35 + 0xb),(void *)0x0,(void *)0x0);
  pSVar1 = (System_DateTime *)&pUVar12->discounttime;
  pSVar20 = *(StatisticsUI **)&(pSVar1->ticks)._ticks;
  pSVar33 = (StatisticsUI *)pUVar12->gametime;
  pUVar22 = (UserState *)pUVar12->shownotify;
  *ppSVar35 = ppSVar35[0xd];
  ppSVar35[1] = pSVar20;
  ppSVar35[2] = pSVar33;
  ppSVar35[3] = (StatisticsUI *)pUVar22;
  ppSVar35[4] = (StatisticsUI *)0x0;
  d1_01.kind = (int)*ppSVar35;
  d1_01.ticks._ticks = *(longlong *)(ppSVar35 + 0xb);
  System.DateTime::op_Subtraction
            ((System_TimeSpan *)(ppSVar35 + 9),(void *)0x0,d1_01,*(System_DateTime *)(ppSVar35 + 1),
             ppSVar35[4]);
  ppSVar35[0xf] = ppSVar35[10];
  ppSVar35[0xe] = ppSVar35[9];
  iVar16 = pUVar12->usemithrils;
  if (iVar16 < 1) {
    return true;
  }
  if (*(byte *)((int)&pUVar12->discountstatus + 1) == 0) {
    __this_08._ticks._4_4_ = 0;
    __this_08._ticks._0_4_ = ppSVar35 + 0xe;
    System.TimeSpan::get_TotalSeconds(__this_08,method_13);
    if ((double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_09) < 1.0) {
      return false;
    }
    iVar16 = pUVar12->usemithrils;
  }
  pPVar29 = (Player *)(9 - iVar16);
  if (*(bool *)&pUVar12->discountstatus != false) {
    auVar51._0_8_ = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
    uVar9 = _powf(0x41200000,(int)auVar51._0_8_);
    auVar51._0_8_ = CONCAT44(uVar9,uVar9);
    uVar39 = FPToFixed(auVar51._0_8_,0,0,3,0x20);
    ppvVar2 = &pUVar12->succCoopBoss;
    pUVar30 = *ppvVar2;
    pSVar20 = (StatisticsUI *)uVar39;
    uVar9 = ___modsi3(*(int *)&pUVar12->showRewardRunningStatus,pSVar20);
    pSVar33 = (StatisticsUI *)___divsi3(uVar9,(int)pSVar20 / 10);
    ppSVar35[5] = pSVar33;
    pUVar22 = pUVar12;
    if (pUVar30 == (UserState *)0x0) goto LAB_00269212;
    if (pUVar30->serverVersion <= pPVar29) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar23 = *(UIMarquee **)((int)pUVar30 + (int)pPVar29 * 4 + 0x10);
    if (pUVar23 == (UIMarquee *)0x0) goto LAB_00269212;
    auVar46._0_4_ = UIMarquee::GetVelocity(pUVar23,(void *)0x0);
    auVar46._4_12_ = extraout_var_09;
    pvVar25 = *ppvVar2;
    pSVar20 = (StatisticsUI *)0x0;
    pUVar30 = pUVar12;
    if (pvVar25 == (void *)0x0) goto LAB_00269212;
    if (*(Player **)((int)pvVar25 + 0xc) <= pPVar29) {
      func_0x00e89b48();
      auVar46._0_4_ = (float)func_0x00e89944();
      auVar46._4_12_ = extraout_var_10;
    }
    uVar39 = auVar46._0_8_;
    iVar16 = *(int *)((int)pvVar25 + (int)pPVar29 * 4 + 0x10);
    if (iVar16 != 0) {
      auVar51._0_8_ = CONCAT44(ppSVar35[5],ppSVar35[5]);
      auVar47._4_12_ = auVar46._4_12_;
      auVar47._0_4_ = *(undefined4 *)(iVar16 + 0x48);
      uVar39 = auVar47._0_8_;
    }
    auVar51._0_8_ = FixedToFP(auVar51._0_8_,0,0,0,0x20);
    uVar52 = auVar40._8_8_;
    auVar51._0_8_ = FloatVectorMult(auVar51._0_8_,uVar39,2,0x20);
    pSVar20 = *ppvVar2;
    if (pSVar20 == (StatisticsUI *)0x0) goto LAB_00269212;
    if (pSVar20->player <= pPVar29) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
    if (pUVar23 == (UIMarquee *)0x0) goto LAB_00269212;
    uVar38 = FPToFixed(auVar51._0_8_,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar23,(void *)0x0);
    pSVar20 = *ppvVar2;
    if (pSVar20 == (StatisticsUI *)0x0) goto LAB_00269212;
    auVar50._0_8_ = FixedToFP((uVar38 << 0x20) + (uVar38 & 0xffffffff),0,0,0,0x20);
    auVar50._8_8_ = uVar52;
    if ((float)auVar50._0_8_ <= extraout_r0_10) {
      if (pSVar20->player <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::GetMarqueePos(pUVar23,(void *)0x0);
      auVar51._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_13,extraout_r0_13),auVar50._0_8_,2,0x20);
    }
    else {
      if (pSVar20->player <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::GetMarqueeMaxPos(pUVar23,(void *)0x0);
      pUVar30 = *ppvVar2;
      pSVar20 = extraout_r0_11;
      if (pUVar30 == (UserState *)0x0) goto LAB_00269212;
      if (pUVar30->serverVersion <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pUVar30 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00269212;
      auVar50._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_11,extraout_r0_11),auVar50._0_8_,2,0x20);
      UIMarquee::GetMarqueePos(pUVar23,(void *)0x0);
      auVar51._0_8_ = FloatVectorAdd(auVar50._0_8_,CONCAT44(extraout_r0_12,extraout_r0_12),2);
    }
    auVar51._8_8_ = auVar50._8_8_;
    auVar51._0_8_ = FPToFixed(auVar51._0_8_,0,0,3,0x20);
    pSVar20 = *ppvVar2;
    pUVar30 = pUVar12;
    if (pSVar20 == (StatisticsUI *)0x0) goto LAB_00269212;
    if ((int)auVar51._0_8_ == 0) {
      if (pSVar20->player <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::SetSelection(pUVar23,(int)ppSVar35[5],(void *)0x0);
      pSVar20 = *ppvVar2;
      if (pSVar20 == (StatisticsUI *)0x0) goto LAB_00269212;
      if (pSVar20->player <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::Stop(pUVar23,(void *)0x0);
    }
    else {
      if (pSVar20->player <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00269212;
      auVar51._0_8_ = FixedToFP(auVar51._0_8_,0,0,0,0x20);
      *ppSVar35 = (StatisticsUI *)0x0;
      fVar37 = (float)auVar51._0_8_ / 10.0;
      UIMarquee::Play(pUVar23,fVar37,(float)((ulonglong)auVar51._0_8_ >> 0x20),(int)-fVar37,
                      (void *)0x41200000);
    }
    *(bool *)&pUVar12->discountstatus = false;
  }
  pSVar20 = pUVar12->succCoopBoss;
  pUVar30 = pUVar12;
  if (pSVar20 != (StatisticsUI *)0x0) {
    if (pSVar20->player <= pPVar29) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ppSVar35[5] = (StatisticsUI *)pSVar1;
    pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
    if (pUVar23 != (UIMarquee *)0x0) {
      iVar16 = UIMarquee::GetSelection(pUVar23,(void *)0x0);
      iVar31 = *(int *)&pUVar12->showRewardRunningStatus;
      iVar34 = pUVar12->usemithrils;
      auVar51._0_8_ = FixedToFP(CONCAT44(iVar34,iVar34),0,0,0,0x20);
      uVar9 = _powf(0x41200000,(int)auVar51._0_8_);
      auVar51._0_8_ = FPToFixed(CONCAT44(uVar9,uVar9),0,0,3,0x20);
      uVar9 = ___modsi3(iVar31,(int)auVar51._0_8_);
      iVar24 = ___divsi3(uVar9,(int)auVar51._0_8_ / 10);
      if (iVar16 != iVar24) {
        return false;
      }
      pUVar12->usemithrils = iVar34 + -1;
      *(bool *)&pUVar12->discountstatus = true;
      if (0 < iVar34 + -1) {
        return false;
      }
      pUVar12->rewardNumber = iVar31;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now((System_DateTime *)(ppSVar35 + 6),(void *)0x0,(void *)0x0);
      pSVar33 = ppSVar35[5];
      pSVar19 = ppSVar35[6];
      pSVar20 = ppSVar35[7];
      pSVar33->stateMgr = (UIStateManager *)ppSVar35[8];
      pSVar33->klass = pSVar19;
      pSVar33->monitor = pSVar20;
      return true;
    }
  }
LAB_00269212:
  pSVar33 = (StatisticsUI *)func_0x00e899f0();
  ppSVar35[-1] = (StatisticsUI *)0x269217;
  ppSVar35[-2] = pSVar19;
  ppSVar35[-3] = (StatisticsUI *)pUVar30;
  ppSVar35[-4] = pSVar20;
  ppSVar35[-5] = (StatisticsUI *)pPVar29;
  ppSVar35[-6] = (StatisticsUI *)pUVar22;
  ppSVar35[-7] = (StatisticsUI *)&pUVar12->succCoopBoss;
  ppSVar35[-8] = (StatisticsUI *)pSVar1;
  if (cRam0141ed10 == '\0') {
    uVar9 = func_0x00e8e7f8(0x3da);
    *(undefined4 *)PTR_DAT_0127eeec = uVar9;
    cRam0141ed10 = '\x01';
  }
  pSVar19 = (StatisticsUI *)pSVar33->curMarqueeIndex;
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar15 != (Res2DManager *)0x0) {
    pUVar30 = pRVar15->vUI;
  }
  pSVar20 = pSVar33;
  if (pRVar15 != (Res2DManager *)0x0 && pUVar30 != (UserState *)0x0) {
    if (pUVar30->serverVersion < (Player *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar14 = (UIImage *)pUVar30->stageState;
    pSVar20 = (StatisticsUI *)(9 - (int)pSVar19);
    pPVar29 = (Player *)0x0;
    ppSVar35[-0xb] = (StatisticsUI *)PTR_DAT_0127eeec;
    do {
      bVar6 = pSVar33->subState;
      if (bVar6 == 0) {
        if ((int)pSVar20 <= (int)pPVar29) {
          pvVar25 = pSVar33->marqueeNum;
          if (pvVar25 != (void *)0x0) {
            if (*(Player **)((int)pvVar25 + 0xc) <= pPVar29) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pvVar17 = ppSVar35[-0xb]->klass;
            if (((*(byte *)((int)pvVar17 + 0xad) & 1) != 0) && (*(int *)((int)pvVar17 + 0x60) == 0))
            {
              func_0x00e97f1c();
              pvVar17 = ppSVar35[-0xb]->klass;
            }
            iVar16 = *(int *)(*(int *)((int)pvVar17 + 0x50) + 0x14);
            pSVar19 = pSVar33;
            if (iVar16 != 0) {
              if (*(Player **)(iVar16 + 0xc) <= pPVar29) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pUVar23 = *(UIMarquee **)((int)pvVar25 + (int)pPVar29 * 4 + 0x10);
              if (pUVar23 != (UIMarquee *)0x0) {
                iVar16 = -(uint)*(byte *)((int)&pPVar29->cc + iVar16);
                auVar51._0_8_ = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
                uVar26 = *(uint *)(*(int *)((int)ppSVar35[-0xb]->klass + 0x50) + 0x18);
                ppSVar35[-0xc] = (StatisticsUI *)0x0;
                UIMarquee::Play(pUVar23,(float)auVar51._0_8_,
                                (float)((ulonglong)auVar51._0_8_ >> 0x20),(int)(float)auVar51._0_8_,
                                (void *)(uVar26 ^ 0x80000000));
                pSVar19 = pSVar33->marqueeNum;
                if (pSVar19 != (StatisticsUI *)0x0) {
                  pvVar25 = extraout_r2_03;
                  if (pSVar19->player <= pPVar29) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar25 = extraout_r2_04;
                  }
                  pUVar12 = (&pSVar19->userState)[(int)pPVar29];
                  if (pUVar12 != (UserState *)0x0) {
                    pvVar25 = pUVar12->cash;
                  }
                  if (pUVar12 != (UserState *)0x0 && pvVar25 != (void *)0x0) {
                    func_0x00e97d5c(ppSVar35 + -10,0x1f);
                    iVar16 = (*ppSVar35[-9]->klass)(ppSVar35[-10],0);
                    if (iVar16 != 0) {
                      __this_03 = *(UIImage **)(iVar16 + 0x3c);
                      if (__this_03 != (UIImage *)0x0) goto LAB_0026943e;
                      goto LAB_00269464;
                    }
                  }
                }
              }
            }
          }
          break;
        }
      }
      else if ((int)pSVar20 < (int)pPVar29) {
        pvVar25 = pSVar33->marqueeNum;
        if (pvVar25 == (void *)0x0) break;
        if (*(Player **)((int)pvVar25 + 0xc) <= pPVar29) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar17 = ppSVar35[-0xb]->klass;
        if (((*(byte *)((int)pvVar17 + 0xad) & 1) != 0) && (*(int *)((int)pvVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
          pvVar17 = ppSVar35[-0xb]->klass;
        }
        pSVar19 = *(StatisticsUI **)(*(int *)((int)pvVar17 + 0x50) + 0x14);
        if (pSVar19 == (StatisticsUI *)0x0) break;
        if (pSVar19->player <= pPVar29) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar23 = *(UIMarquee **)((int)pvVar25 + (int)pPVar29 * 4 + 0x10);
        if (pUVar23 == (UIMarquee *)0x0) break;
        iVar16 = -(uint)*(byte *)((int)&pPVar29->klass + (int)&pSVar19->userState);
        auVar51._0_8_ = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
        uVar26 = *(uint *)(*(int *)((int)ppSVar35[-0xb]->klass + 0x50) + 0x18);
        ppSVar35[-0xc] = (StatisticsUI *)0x0;
        UIMarquee::Play(pUVar23,(float)auVar51._0_8_,(float)((ulonglong)auVar51._0_8_ >> 0x20),
                        (int)(float)auVar51._0_8_,(void *)(uVar26 ^ 0x80000000));
        pSVar19 = pSVar33->marqueeNum;
        if (pSVar19 == (StatisticsUI *)0x0) break;
        pvVar25 = extraout_r2_01;
        if (pSVar19->player <= pPVar29) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar25 = extraout_r2_02;
        }
        pUVar12 = (&pSVar19->userState)[(int)pPVar29];
        if (pUVar12 != (UserState *)0x0) {
          pvVar25 = pUVar12->cash;
        }
        if (pUVar12 == (UserState *)0x0 || pvVar25 == (void *)0x0) break;
        func_0x00e97d5c(ppSVar35 + -10,0x1f);
        iVar16 = (*ppSVar35[-9]->klass)(ppSVar35[-10],0);
        __this_03 = (UIImage *)0x0;
        if (iVar16 != 0) {
          __this_03 = *(UIImage **)(iVar16 + 0x3c);
        }
        if (iVar16 == 0 || __this_03 == (UIImage *)0x0) break;
LAB_0026943e:
        ppSVar35[-0xc] = (StatisticsUI *)0x0;
        UIImage::SetTexture(__this_03,(UnitUI *)pUVar14,1,10,ppSVar35[-0xc]);
        bVar6 = extraout_r0_01;
      }
      pPVar29 = (Player *)((int)&pPVar29->klass + 1);
      if (8 < (int)pPVar29) {
        return (bool)bVar6;
      }
    } while( true );
  }
  func_0x00e899f0();
LAB_00269464:
  pSVar33 = (StatisticsUI *)func_0x00e899f0();
  ppSVar35[-0xd] = (StatisticsUI *)(IsUnlockEquip + 1);
  ppSVar35[-0xe] = (StatisticsUI *)(ppSVar35 + -2);
  ppSVar35[-0xf] = pSVar19;
  ppSVar35[-0x10] = pSVar20;
  if (pSVar33->userState != (UserState *)0x0) {
    pSVar19 = UserState::GetArmorListForUnLock(pSVar33->userState,(void *)0x0);
    if ((pSVar33->userState != (UserState *)0x0) &&
       (pSVar33 = UserState::GetWeaponListForUnLock(pSVar33->userState,(void *)0x0),
       pSVar19 != (StatisticsUI *)0x0)) {
      func_0x00e97d5c(ppSVar35 + -0x12,0x14,pSVar19);
      iVar16 = (*ppSVar35[-0x11]->klass)(ppSVar35[-0x12]);
      if (0 < iVar16) {
        return true;
      }
      if (pSVar33 != (StatisticsUI *)0x0) {
        func_0x00e97d5c(ppSVar35 + -0x12,0x14,pSVar33);
        iVar16 = (*ppSVar35[-0x11]->klass)(ppSVar35[-0x12]);
        return 0 < iVar16;
      }
    }
  }
  func_0x00e899f0();
  ppSVar35[-0x13] = (StatisticsUI *)(GetValue + 1);
  ppSVar35[-0x14] = (StatisticsUI *)(ppSVar35 + -0xe);
  ppSVar35[-0x15] = pSVar19;
  ppSVar35[-0x16] = pSVar33;
  auVar51._0_8_ = FixedToFP(CONCAT44(extraout_r2_05,extraout_r2_05),0,0,0,0x20);
  uVar9 = _powf(0x41200000,(int)auVar51._0_8_);
  auVar51._0_8_ = FPToFixed(CONCAT44(uVar9,uVar9),0,0,3,0x20);
  uVar9 = ___modsi3(extraout_r1_00);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar8 = (*(code *)PTR____divsi3_0128797c)(uVar9,(int)auVar51._0_8_ / 10);
  return (bool)uVar8;
}
