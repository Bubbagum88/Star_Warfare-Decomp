// NetStatisticsUIForBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool NetStatisticsUIForBoss__Update (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x2423f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForBoss::Update(NetStatisticsUIForBoss *__this,void *method)

{
  int *piVar1;
  System_DateTime d1;
  System_DateTime d1_00;
  System_DateTime d1_01;
  UITouchInner touch;
  System_DateTime d1_02;
  UnityEngine_Rect value;
  ulonglong uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [12];
  byte bVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined4 extraout_r0;
  GameApp *pGVar8;
  GameWorld *__this_00;
  LocalPlayer *pLVar9;
  UserState *pUVar10;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  FrUIText *__this_01;
  UIStateManager *pUVar11;
  UIManager *__this_02;
  int iVar12;
  Res2DManager *pRVar13;
  void *pvVar14;
  int iVar15;
  System_String *pSVar16;
  void *__this_03;
  NetStatisticsUIForBoss *__this_04;
  NetStatisticsUIForBoss *__this_05;
  Rank *pRVar17;
  undefined4 extraout_r0_04;
  UIMarquee *pUVar18;
  float extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  void *method_00;
  void *method_01;
  void *method_02;
  undefined4 uVar19;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  void *method_14;
  void *method_15;
  AudioManager *__this_06;
  int iVar20;
  uint uVar21;
  undefined *unaff_r5;
  undefined4 uVar22;
  FrUIText *unaff_r8;
  int unaff_r10;
  undefined4 *unaff_r11;
  int iVar23;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float fVar24;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar25;
  undefined4 extraout_s2;
  undefined4 uVar26;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined8 unaff_d8;
  undefined8 uVar27;
  System_TimeSpan __this_07;
  System_TimeSpan __this_08;
  System_TimeSpan __this_09;
  System_TimeSpan __this_10;
  System_DateTime SStack_164;
  System_TimeSpan SStack_158;
  System_DateTime SStack_150;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined8 uStack_13c;
  int iStack_134;
  int iStack_130;
  undefined4 *puStack_12c;
  NetStatisticsUIForBoss *pNStack_128;
  UserState *pUStack_124;
  NetStatisticsUIForBoss *pNStack_120;
  int ***pppiStack_11c;
  undefined4 uStack_118;
  NetStatisticsUIForBoss *pNStack_114;
  UserState *pUStack_110;
  int **ppiStack_10c;
  undefined4 uStack_108;
  System_DateTime SStack_104;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  undefined *puStack_ec;
  NetStatisticsUIForBoss *pNStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  FrUIText *pFStack_d4;
  int iStack_d0;
  undefined4 *puStack_cc;
  AudioManager *pAStack_c8;
  undefined *puStack_c4;
  NetStatisticsUIForBoss *pNStack_c0;
  int aiStack_bc [2];
  System_TimeSpan SStack_84;
  System_DateTime SStack_7c;
  System_TimeSpan SStack_70;
  System_DateTime SStack_68;
  System_TimeSpan SStack_5c;
  System_DateTime SStack_54;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  __this_06 = (AudioManager *)0x141eac0;
  if (cRam0141eac0 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
    uVar7 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x182);
    method = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar7;
    cRam0141eac0 = '\x01';
  }
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_44 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_48 = 0;
  bVar5 = __this->state;
  if (bVar5 == 2) {
    switch(__this->subState) {
    case 0:
      UpdateExp(__this,method);
      bVar6 = UpdateCash(__this,method_02);
      if (bVar6) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = (FrUIText *)0x0;
        System.DateTime::get_Now(&SStack_54,(void *)0x0,(void *)0x0);
        __this_06 = (AudioManager *)(__this->time).kind;
        d1_01.kind = SStack_54.kind;
        d1_01.ticks._ticks = SStack_54.ticks._ticks;
        System.DateTime::op_Subtraction(&SStack_5c,(void *)0x0,d1_01,__this->time,(void *)0x0);
        uStack_34 = SStack_5c._ticks._4_4_;
        uStack_38 = (undefined4)SStack_5c._ticks;
        __this_07._ticks._4_4_ = 0;
        __this_07._ticks._0_4_ = &uStack_38;
        System.TimeSpan::get_TotalSeconds(__this_07,method_07);
        unaff_r5 = (undefined *)SStack_54.kind;
        if (1.5 < (double)CONCAT44(__this_07._ticks._4_4_,extraout_r0)) {
          bVar5 = 1;
          pvVar14 = __this_07._ticks._4_4_;
code_r0x002466ba:
          unaff_r8 = (FrUIText *)0x0;
          __this->subState = bVar5;
          CalcCash(__this,pvVar14);
        }
      }
      break;
    case 1:
      bVar6 = UpdateCash(__this,method);
      if (bVar6) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = (FrUIText *)0x0;
        System.DateTime::get_Now(&SStack_68,(void *)0x0,(void *)0x0);
        __this_06 = (AudioManager *)(__this->time).kind;
        d1_00.kind = SStack_68.kind;
        d1_00.ticks._ticks = SStack_68.ticks._ticks;
        System.DateTime::op_Subtraction(&SStack_70,(void *)0x0,d1_00,__this->time,(void *)0x0);
        uStack_3c = SStack_70._ticks._4_4_;
        uStack_40 = (undefined4)SStack_70._ticks;
        __this_08._ticks._4_4_ = 0;
        __this_08._ticks._0_4_ = &uStack_40;
        System.TimeSpan::get_TotalSeconds(__this_08,method_08);
        unaff_r5 = (undefined *)SStack_68.kind;
        if (1.5 < (double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_00)) {
          bVar5 = 2;
          pvVar14 = __this_08._ticks._4_4_;
          goto code_r0x002466ba;
        }
      }
      break;
    case 2:
      bVar6 = UpdateCash(__this,method);
      if (bVar6) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = (FrUIText *)0x0;
        System.DateTime::get_Now(&SStack_7c,(void *)0x0,(void *)0x0);
        __this_06 = (AudioManager *)(__this->time).kind;
        d1.kind = SStack_7c.kind;
        d1.ticks._ticks = SStack_7c.ticks._ticks;
        System.DateTime::op_Subtraction(&SStack_84,(void *)0x0,d1,__this->time,(void *)0x0);
        uStack_44 = SStack_84._ticks._4_4_;
        uStack_48 = (undefined4)SStack_84._ticks;
        __this_09._ticks._4_4_ = 0;
        __this_09._ticks._0_4_ = &uStack_48;
        System.TimeSpan::get_TotalSeconds(__this_09,method_09);
        unaff_r5 = (undefined *)SStack_7c.kind;
        if (1.5 < (double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_01)) {
          bVar5 = 3;
          pvVar14 = __this_09._ticks._4_4_;
          goto code_r0x002466ba;
        }
      }
      break;
    case 3:
      bVar6 = UpdateCash(__this,method);
      if (bVar6) {
        __this->subState = 4;
        __this->bWillStop = false;
        __this->curMarqueeIndex = 0;
        if (__this->continueBtn == (UIClickButton *)0x0) goto LAB_002468ca;
        UIControl::set_Enable((UIControl *)__this->continueBtn,true,(void *)0x0);
      }
      break;
    default:
      goto LAB_002467de;
    }
    if (3 < __this->subState) goto LAB_002467de;
    __this_06 = __this->marqueeNum;
    if (__this_06 != (AudioManager *)0x0) {
      if ((__this_06->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((UIMarquee *)__this_06[1].soundVolume != (UIMarquee *)0x0) {
        UIMarquee::GetVelocity((UIMarquee *)__this_06[1].soundVolume,(void *)0x0);
        if (extraout_r0_02 == 0.0) goto LAB_002467de;
        __this_06 = __this->marqueeNum;
        if (__this_06 != (AudioManager *)0x0) {
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this->soundFreq);
          if ((__this_06->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x9) {
            func_0x00e89b48(extraout_r0_02,extraout_r0_02);
            func_0x00e89944();
          }
          if ((UIMarquee *)__this_06[1].soundVolume != (UIMarquee *)0x0) {
            fVar24 = UIMarquee::GetVelocity((UIMarquee *)__this_06[1].soundVolume,(void *)0x0);
            unaff_d8 = FloatVectorAdd(unaff_d8,CONCAT44(extraout_r0_03,extraout_r0_03) &
                                               0x7fffffff7fffffff,2);
            __this->soundFreq = (float)unaff_d8;
            __this_06 = __this->marqueeNum;
            if (__this_06 != (AudioManager *)0x0) {
              if ((__this_06->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x9) {
                func_0x00e89b48(fVar24,extraout_s1);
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
                  if (__this_06 == (AudioManager *)0x0) goto LAB_002468ca;
                  iVar12 = *(int *)unaff_r5;
                  unaff_r5 = (undefined *)0x0;
                  AudioManager::PlaySound
                            (__this_06,*(System_String **)(*(int *)(iVar12 + 0x50) + 0x24),
                             (void *)0x0);
                  __this->soundFreq = 0.0;
                }
LAB_002467de:
                if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pvVar14 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
                if (pvVar14 != (void *)0x0) {
                  unaff_r11 = (undefined4 *)((int)pvVar14 + 0x2c);
                  unaff_r8 = (FrUIText *)0x0;
                  uVar7 = extraout_s0;
                  uVar22 = extraout_s1_00;
                  uVar26 = extraout_s2;
                  fVar24 = extraout_s3;
                  while( true ) {
                    __this_01 = *(FrUIText **)((int)pvVar14 + 0xc);
                    if ((int)__this_01 <= (int)unaff_r8) break;
                    if (__this_01 <= unaff_r8) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_002468ca;
                    auVar4 = *(undefined1 (*) [12])(unaff_r11 + -7);
                    uVar19 = *unaff_r11;
                    unaff_r10 = *(int *)*(undefined1 (*) [16])(unaff_r11 + -4);
                    __this_06 = (AudioManager *)unaff_r11[-3];
                    unaff_r5 = (undefined *)unaff_r11[-2];
                    auVar3 = *(undefined1 (*) [16])(unaff_r11 + -4);
                    bVar6 = UnityEngine.Object::op_Inequality
                                      ((void *)0x0,
                                       (UnityEngine_Object *)__this->stateMgr->m_UIManager,
                                       (UnityEngine_Object *)0x0,(void *)0x0);
                    uVar7 = extraout_s0_00;
                    uVar22 = extraout_s1_01;
                    uVar26 = extraout_s2_00;
                    fVar24 = extraout_s3_00;
                    if (bVar6) {
                      pUVar11 = __this->stateMgr;
                      __this_02 = (UIManager *)0x0;
                      if (pUVar11 != (UIStateManager *)0x0) {
                        __this_02 = pUVar11->m_UIManager;
                      }
                      if (pUVar11 == (UIStateManager *)0x0 || __this_02 == (UIManager *)0x0)
                      goto LAB_002468ca;
                      touch.phase = uVar19;
                      touch._12_16_ = auVar3;
                      touch._0_12_ = auVar4;
                      UIManager::HandleInput(__this_02,touch,(void *)0x0);
                      uVar7 = extraout_s0_01;
                      uVar22 = extraout_s1_02;
                      uVar26 = extraout_s2_01;
                      fVar24 = extraout_s3_01;
                    }
                    unaff_r11 = unaff_r11 + 8;
                    unaff_r8 = (FrUIText *)((int)&unaff_r8->klass + 1);
                  }
                  __this = (NetStatisticsUIForBoss *)__this->newsTxt;
                  if (__this != (NetStatisticsUIForBoss *)0x0) {
                    __this_01 = (FrUIText *)__this->bossTitleImg;
                  }
                  if (__this != (NetStatisticsUIForBoss *)0x0 && __this_01 != (FrUIText *)0x0) {
                    value.m_YMin = (float)uVar22;
                    value.m_XMin = (float)uVar7;
                    value.m_Width = (float)uVar26;
                    value.m_Height = fVar24;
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
    if (bVar5 == 1) {
      func_0x00e97d5c(&uStack_30,10,__this);
      (*(code *)*uStack_2c)(uStack_30);
      __this->subState = 0;
      CalcExp(__this,method_00);
      CalcCash(__this,method_01);
      __this->state = 2;
      return false;
    }
    if (bVar5 != 0) {
      return false;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 != (GameApp *)0x0) &&
       (__this_00 = GameApp::GetGameWorld(pGVar8,(void *)0x0), __this_00 != (GameWorld *)0x0)) {
      __this_06 = (AudioManager *)0x0;
      pLVar9 = GameWorld::GetPlayer(__this_00,(void *)0x0);
      __this->player = (Player *)pLVar9;
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar8 != (GameApp *)0x0) {
        pUVar10 = GameApp::GetUserState(pGVar8,(void *)0x0);
        __this->userState = pUVar10;
        __this->curCash = 0;
        __this->curMaxCash = 0;
        __this->state = 1;
        return false;
      }
    }
  }
LAB_002468ca:
  iVar12 = func_0x00e899f0();
  aiStack_bc[1] = 0x2468cf;
  iVar20 = 0x141eac8;
  pFStack_d4 = unaff_r8;
  iStack_d0 = unaff_r10;
  puStack_cc = unaff_r11;
  pAStack_c8 = __this_06;
  puStack_c4 = unaff_r5;
  pNStack_c0 = __this;
  aiStack_bc[0] = (int)register0x00000054 + -8;
  if (cRam0141eac8 == '\0') {
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    cRam0141eac8 = '\x01';
  }
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pvVar14 = (void *)0x0;
  if (pRVar13 != (Res2DManager *)0x0) {
    pvVar14 = pRVar13->vUI;
  }
  if (pRVar13 != (Res2DManager *)0x0 && pvVar14 != (void *)0x0) {
    if (*(uint *)((int)pvVar14 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UserState **)(iVar12 + 0x10) != (UserState *)0x0) {
      unaff_r5 = UserState::GetRankList(*(UserState **)(iVar12 + 0x10),(void *)0x0);
      if ((*(UserState **)(iVar12 + 0x10) != (UserState *)0x0) &&
         (__this = (NetStatisticsUIForBoss *)
                   UserState::GetExp(*(UserState **)(iVar12 + 0x10),(void *)0x0),
         unaff_r5 != (undefined *)0x0)) {
        func_0x00e97d5c(&uStack_dc,0x14,unaff_r5);
        iVar20 = (*(code *)*puStack_d8)(uStack_dc);
        func_0x00e97d5c(&uStack_dc,0x1f,unaff_r5);
        iVar15 = (*(code *)*puStack_d8)(uStack_dc,iVar20 + -1);
        if (iVar15 != 0) {
          pSVar16 = *(System_String **)(iVar15 + 0xc);
          if ((int)pSVar16 <= (int)__this) {
LAB_00246a1a:
            return SUB41(pSVar16,0);
          }
          if (*(UserState **)(iVar12 + 0x10) != (UserState *)0x0) {
            unaff_r10 = UserState::GetExp(*(UserState **)(iVar12 + 0x10),(void *)0x0);
            iVar20 = *(int *)(iVar12 + 0xb8);
            func_0x00e97d5c(&uStack_dc,0x1f,unaff_r5);
            iVar15 = (*(code *)*puStack_d8)(uStack_dc,iVar20);
            if (iVar15 != 0) {
              unaff_r11 = *(undefined4 **)(iVar15 + 0xc);
              iVar20 = *(int *)(iVar12 + 0xb8);
              func_0x00e97d5c(&uStack_dc,0x1f,unaff_r5);
              iVar15 = (*(code *)*puStack_d8)(uStack_dc,iVar20 + 1);
              if (iVar15 != 0) {
                __this = *(NetStatisticsUIForBoss **)(iVar15 + 0xc);
                iVar20 = *(int *)(iVar12 + 0xb8);
                func_0x00e97d5c(&uStack_dc,0x1f,unaff_r5);
                iVar15 = (*(code *)*puStack_d8)(uStack_dc,iVar20);
                if (iVar15 != 0) {
                  iVar12 = *(int *)(iVar15 + 0xc);
                  __this_03 = *(void **)PTR_DAT_0127ccd8;
                  pvVar14 = extraout_r2;
                  if (((*(byte *)((int)__this_03 + 0xad) & 1) != 0) &&
                     (*(int *)((int)__this_03 + 0x60) == 0)) {
                    __this_03 = (void *)func_0x00e97f1c();
                    pvVar14 = extraout_r2_00;
                  }
                  pSVar16 = UIConstant::FormatNum(__this_03,(int)__this - iVar12,pvVar14);
                  pSVar16 = UIConstant::FormatNum(pSVar16,unaff_r10 - (int)unaff_r11,method_10);
                  goto LAB_00246a1a;
                }
              }
            }
          }
        }
      }
    }
  }
  __this_04 = (NetStatisticsUIForBoss *)func_0x00e899f0();
  uStack_e0 = 0x246a27;
  pUVar10 = (UserState *)0x141eac4;
  iStack_f8 = iVar12;
  iStack_f4 = unaff_r10;
  iStack_f0 = iVar20;
  puStack_ec = unaff_r5;
  pNStack_e8 = __this;
  piStack_e4 = aiStack_bc;
  if (cRam0141eac4 == '\0') {
    uVar7 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
    cRam0141eac4 = '\x01';
  }
  switch(__this_04->subState) {
  case 0:
    __this_04->curCash = 0;
    if (__this_04->player != (Player *)0x0) {
      iVar20 = Player::GetBossCash(__this_04->player,(void *)0x0);
      __this_04->curMaxCash = iVar20;
      __this_04->bWillStop = true;
      pSVar16 = System.Int32::ToString((int)&__this_04->curMaxCash,(void *)0x0);
      if (pSVar16 != (System_String *)0x0) {
        iVar12 = System.String::get_Length(pSVar16,(void *)0x0);
        __this_04->curMarqueeIndex = iVar12;
        PlayMarquee(__this_04,method_03);
        SetBossCashVisible(__this_04,true,method_11);
        goto LAB_00246bc2;
      }
    }
    break;
  case 1:
    pUVar10 = (UserState *)&__this_04->curMaxCash;
    __this_04->curCash = *(int *)pUVar10;
    if (__this_04->player != (Player *)0x0) {
      __this = (NetStatisticsUIForBoss *)Player::GetMonsterCash(__this_04->player,(void *)0x0);
      if (__this_04->player != (Player *)0x0) {
        iVar20 = Player::GetBossCash(__this_04->player,(void *)0x0);
        __this_04->curMaxCash = (int)&__this->klass + iVar20;
        __this_04->bWillStop = true;
        pSVar16 = System.Int32::ToString((int)pUVar10,(void *)0x0);
        if (pSVar16 != (System_String *)0x0) {
          iVar12 = System.String::get_Length(pSVar16,(void *)0x0);
          __this_04->curMarqueeIndex = iVar12;
          PlayMarquee(__this_04,method_04);
          SetMonsterCashVisible(__this_04,true,method_12);
          goto LAB_00246bc2;
        }
      }
    }
    break;
  case 2:
    __this_04->curCash = __this_04->curMaxCash;
    if (__this_04->player != (Player *)0x0) {
      __this = (NetStatisticsUIForBoss *)0x0;
      pUVar10 = (UserState *)Player::GetMonsterCash(__this_04->player,(void *)0x0);
      if (__this_04->player != (Player *)0x0) {
        iVar12 = Player::GetBossCash(__this_04->player,(void *)0x0);
        __this_04->curMaxCash = (int)&pUVar10->klass + iVar12;
        __this_04->bWillStop = false;
        __this_04->curMarqueeIndex = 0;
        SetPickupCashVisible(__this_04,true,method_13);
        goto LAB_00246bc2;
      }
    }
    break;
  case 3:
    pUVar10 = (UserState *)&__this_04->curMaxCash;
    __this_04->curCash = *(int *)pUVar10;
    if (__this_04->player != (Player *)0x0) {
      iVar12 = Player::GetMonsterCash(__this_04->player,(void *)0x0);
      if (__this_04->player != (Player *)0x0) {
        unaff_r10 = Player::GetBounsCash(__this_04->player,(void *)0x0);
        if (__this_04->player != (Player *)0x0) {
          __this = (NetStatisticsUIForBoss *)Player::GetPickupCash(__this_04->player,(void *)0x0);
          if (__this_04->player != (Player *)0x0) {
            iVar20 = Player::GetBossCash(__this_04->player,(void *)0x0);
            __this_04->curMaxCash = (int)&__this->klass + iVar20 + unaff_r10 + iVar12;
            __this_04->bWillStop = true;
            pSVar16 = System.Int32::ToString((int)pUVar10,(void *)0x0);
            if (pSVar16 != (System_String *)0x0) {
              iVar12 = System.String::get_Length(pSVar16,(void *)0x0);
              __this_04->curMarqueeIndex = iVar12;
              PlayMarquee(__this_04,method_05);
              SetBonusVisible(__this_04,true,method_14);
              goto LAB_00246bc2;
            }
          }
        }
      }
    }
    break;
  default:
LAB_00246bc2:
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now(&SStack_104,(void *)0x0,(void *)0x0);
    (__this_04->time).kind = SStack_104.kind;
    (__this_04->time).ticks._ticks = SStack_104.ticks._ticks;
    return SUB41(SStack_104.kind,0);
  }
  __this_05 = (NetStatisticsUIForBoss *)func_0x00e899f0();
  uStack_108 = 0x246c09;
  pNStack_114 = __this_04;
  pUStack_110 = pUVar10;
  ppiStack_10c = &piStack_e4;
  if (__this_05->userState != (UserState *)0x0) {
    UserState::SetExp(__this_05->userState,__this_05->totalExp,(void *)0x0);
    pUVar10 = __this_05->userState;
    if (pUVar10 != (UserState *)0x0) {
      iVar20 = UserState::GetExp(pUVar10,(void *)0x0);
      pRVar17 = UserState::GetRank(pUVar10,iVar20,(void *)0x0);
      if (pRVar17 != (Rank *)0x0) {
        if ((uint)pRVar17->rankID == __this_05->curRank) {
          return true;
        }
        pUVar10 = __this_05->userState;
        if (pUVar10 != (UserState *)0x0) {
          iVar20 = UserState::GetExp(pUVar10,(void *)0x0);
          pRVar17 = UserState::GetRank(pUVar10,iVar20,(void *)0x0);
          if (pRVar17 != (Rank *)0x0) {
            __this_05->curRank = (uint)pRVar17->rankID;
            bVar6 = IsUnlockEquip(__this_05,method_06);
            __this_05->unlock = bVar6;
            return true;
          }
        }
      }
    }
  }
  iVar20 = func_0x00e899f0();
  uStack_118 = 0x246c6f;
  uStack_13c = unaff_d8;
  iStack_134 = iVar12;
  iStack_130 = unaff_r10;
  puStack_12c = unaff_r11;
  pNStack_128 = __this_05;
  pUStack_124 = pUVar10;
  pNStack_120 = __this;
  pppiStack_11c = &ppiStack_10c;
  if (cRam0141ead4 == '\x01') {
    iVar12 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar12 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar12;
    cRam0141ead4 = '\x01';
  }
  uStack_140 = 0;
  uStack_144 = 0;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_150,(void *)0x0,(void *)0x0);
  d1_02.kind = SStack_150.kind;
  d1_02.ticks._ticks = SStack_150.ticks._ticks;
  System.DateTime::op_Subtraction
            (&SStack_158,(void *)0x0,d1_02,*(System_DateTime *)(iVar20 + 0xcc),(void *)0x0);
  uStack_140 = SStack_158._ticks._4_4_;
  uStack_144 = (undefined4)SStack_158._ticks;
  iVar12 = *(int *)(iVar20 + 0xc4);
  if (iVar12 < 1) {
    return true;
  }
  if (*(char *)(iVar20 + 0xc9) == '\0') {
    __this_10._ticks._4_4_ = 0;
    __this_10._ticks._0_4_ = &uStack_144;
    System.TimeSpan::get_TotalSeconds(__this_10,method_15);
    if ((double)CONCAT44(__this_10._ticks._4_4_,extraout_r0_04) < 1.0) {
      return false;
    }
    iVar12 = *(int *)(iVar20 + 0xc4);
  }
  uVar21 = 9 - iVar12;
  if (*(char *)(iVar20 + 200) != '\0') {
    uVar25 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
    uVar7 = _powf((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0x41200000,(int)uVar25);
    uVar27 = CONCAT44(uVar7,uVar7);
    uVar25 = FPToFixed(uVar27,0,0,3,0x20);
    iVar12 = (int)uVar25;
    piVar1 = (int *)(iVar20 + 0x98);
    iVar15 = *piVar1;
    uVar7 = ___modsi3(iVar12,(int)((ulonglong)uVar25 >> 0x20),*(undefined4 *)(iVar20 + 0xc0),iVar12)
    ;
    iVar12 = ___divsi3(uVar7,iVar12 / 10);
    if (iVar15 == 0) goto LAB_00247052;
    if (*(uint *)(iVar15 + 0xc) <= uVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar18 = *(UIMarquee **)(iVar15 + uVar21 * 4 + 0x10);
    if (pUVar18 == (UIMarquee *)0x0) goto LAB_00247052;
    fVar24 = UIMarquee::GetVelocity(pUVar18,(void *)0x0);
    uVar25 = CONCAT44(extraout_s1_03,fVar24);
    iVar15 = *piVar1;
    if (iVar15 == 0) goto LAB_00247052;
    if (*(uint *)(iVar15 + 0xc) <= uVar21) {
      func_0x00e89b48();
      uVar25 = func_0x00e89944();
    }
    uVar7 = (undefined4)uVar25;
    iVar15 = *(int *)(iVar15 + uVar21 * 4 + 0x10);
    if (iVar15 != 0) {
      uVar27 = CONCAT44(iVar12,iVar12);
      uVar7 = *(undefined4 *)(iVar15 + 0x48);
    }
    uVar27 = FixedToFP(uVar27,0,0,0,0x20);
    uVar25 = FloatVectorMult(uVar27,CONCAT44((int)((ulonglong)uVar25 >> 0x20),uVar7),2,0x20);
    iVar15 = *piVar1;
    if (iVar15 == 0) goto LAB_00247052;
    if (*(uint *)(iVar15 + 0xc) <= uVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar18 = *(UIMarquee **)(iVar15 + uVar21 * 4 + 0x10);
    if (pUVar18 == (UIMarquee *)0x0) goto LAB_00247052;
    uVar2 = FPToFixed(uVar25,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar18,(void *)0x0);
    iVar15 = *piVar1;
    if (iVar15 == 0) goto LAB_00247052;
    uVar25 = FixedToFP((uVar2 << 0x20) + (uVar2 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar25 <= extraout_r0_05) {
      if (*(uint *)(iVar15 + 0xc) <= uVar21) {
        func_0x00e89b48(extraout_r0_05,extraout_r0_05);
        func_0x00e89944();
      }
      pUVar18 = *(UIMarquee **)(iVar15 + uVar21 * 4 + 0x10);
      if (pUVar18 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::GetMarqueePos(pUVar18,(void *)0x0);
      uVar25 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar25,2,0x20);
    }
    else {
      if (*(uint *)(iVar15 + 0xc) <= uVar21) {
        func_0x00e89b48(extraout_r0_05,extraout_r0_05);
        func_0x00e89944();
      }
      pUVar18 = *(UIMarquee **)(iVar15 + uVar21 * 4 + 0x10);
      if (pUVar18 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::GetMarqueeMaxPos(pUVar18,(void *)0x0);
      iVar15 = *piVar1;
      if (iVar15 == 0) goto LAB_00247052;
      if (*(uint *)(iVar15 + 0xc) <= uVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar18 = *(UIMarquee **)(iVar15 + uVar21 * 4 + 0x10);
      if (pUVar18 == (UIMarquee *)0x0) goto LAB_00247052;
      uVar25 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar25,2,0x20);
      UIMarquee::GetMarqueePos(pUVar18,(void *)0x0);
      uVar25 = FloatVectorAdd(uVar25,CONCAT44(extraout_r0_07,extraout_r0_07),2);
    }
    uVar25 = FPToFixed(uVar25,0,0,3,0x20);
    iVar15 = *piVar1;
    if (iVar15 == 0) goto LAB_00247052;
    if ((int)uVar25 == 0) {
      if (*(uint *)(iVar15 + 0xc) <= uVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar18 = *(UIMarquee **)(iVar15 + uVar21 * 4 + 0x10);
      if (pUVar18 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::SetSelection(pUVar18,iVar12,(void *)0x0);
      iVar12 = *piVar1;
      if (iVar12 == 0) goto LAB_00247052;
      if (*(uint *)(iVar12 + 0xc) <= uVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar18 = *(UIMarquee **)(iVar12 + uVar21 * 4 + 0x10);
      if (pUVar18 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::Stop(pUVar18,(void *)0x0);
    }
    else {
      if (*(uint *)(iVar15 + 0xc) <= uVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar18 = *(UIMarquee **)(iVar15 + uVar21 * 4 + 0x10);
      if (pUVar18 == (UIMarquee *)0x0) goto LAB_00247052;
      uVar25 = FixedToFP(uVar25,0,0,0,0x20);
      fVar24 = (float)uVar25 / 10.0;
      UIMarquee::Play(pUVar18,fVar24,(float)((ulonglong)uVar25 >> 0x20),(int)-fVar24,
                      (void *)0x41200000);
    }
    *(undefined1 *)(iVar20 + 200) = 0;
  }
  iVar12 = *(int *)(iVar20 + 0x98);
  if (iVar12 != 0) {
    if (*(uint *)(iVar12 + 0xc) <= uVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar18 = *(UIMarquee **)(iVar12 + uVar21 * 4 + 0x10);
    if (pUVar18 != (UIMarquee *)0x0) {
      iVar12 = UIMarquee::GetSelection(pUVar18,(void *)0x0);
      uVar22 = *(undefined4 *)(iVar20 + 0xc0);
      iVar23 = *(int *)(iVar20 + 0xc4);
      uVar25 = FixedToFP(CONCAT44(iVar23,iVar23),0,0,0,0x20);
      uVar7 = _powf((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0x41200000,(int)uVar25);
      uVar25 = FPToFixed(CONCAT44(uVar7,uVar7),0,0,3,0x20);
      iVar15 = (int)uVar25;
      uVar7 = ___modsi3(iVar15,(int)((ulonglong)uVar25 >> 0x20),uVar22,iVar15);
      iVar15 = ___divsi3(uVar7,iVar15 / 10);
      if (iVar12 != iVar15) {
        return false;
      }
      *(int *)(iVar20 + 0xc4) = iVar23 + -1;
      *(undefined1 *)(iVar20 + 200) = 1;
      if (0 < iVar23 + -1) {
        return false;
      }
      *(undefined4 *)(iVar20 + 0xbc) = uVar22;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_164,(void *)0x0,(void *)0x0);
      *(int *)(iVar20 + 0xd4) = SStack_164.kind;
      (((System_DateTime *)(iVar20 + 0xcc))->ticks)._ticks = SStack_164.ticks._ticks;
      return true;
    }
  }
LAB_00247052:
  uVar27 = func_0x00e899f0();
  iVar12 = (int)((ulonglong)uVar27 >> 0x20);
  uVar25 = *(undefined8 *)(iVar12 + 0x68);
  *(undefined8 *)uVar27 = *(undefined8 *)(iVar12 + 0x60);
  ((undefined8 *)uVar27)[1] = uVar25;
  return SUB81(uVar27,0);
}
