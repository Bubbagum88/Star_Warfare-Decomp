// StatisticsUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StatisticsUI__SetComboVisible (StatisticsUI_o* __this, bool visible, const MethodInfo* method);
// RVA 0x2641d0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::SetComboVisible(StatisticsUI *__this,bool visible,void *method)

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
  bool bVar7;
  UINumeric *pUVar8;
  UIClickButton *pUVar9;
  UIControl *pUVar10;
  UserState *pUVar11;
  undefined4 uVar12;
  undefined4 extraout_r0;
  GameApp *pGVar13;
  GameWorld *__this_00;
  LocalPlayer *pLVar14;
  UserState *pUVar15;
  undefined4 extraout_r0_00;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  AudioManager *__this_01;
  UIStateManager *pUVar16;
  UIManager *__this_02;
  UIImage *pUVar17;
  Res2DManager *pRVar18;
  int iVar19;
  void *pvVar20;
  System_String *pSVar21;
  System_String *str0;
  UIClickButton *extraout_r0_03;
  NavigationBarUI *extraout_r0_04;
  UINumeric *extraout_r0_05;
  StatisticsUI *pSVar22;
  StatisticsUI *pSVar23;
  Rank *pRVar24;
  UserState *pUVar25;
  undefined4 extraout_r0_06;
  UIMarquee *pUVar26;
  float extraout_r0_07;
  StatisticsUI *extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  int iVar27;
  UIImage *__this_03;
  bool value;
  undefined *extraout_r1;
  undefined *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *pvVar28;
  void *extraout_r1_00;
  void *method_07;
  undefined4 extraout_r1_01;
  void *method_08;
  void *method_09;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  void *method_14;
  uint uVar29;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  undefined4 extraout_r2_05;
  UIControlVisible *pUVar30;
  UINumeric *__this_04;
  char *pcVar31;
  Player *pPVar32;
  int iVar33;
  NavigationBarUI *unaff_r8;
  NavigationBarUI *pNVar34;
  StatisticsUI *pSVar35;
  UnityEngine_Rect *unaff_r11;
  int iVar36;
  StatisticsUI **ppSVar37;
  char cVar38;
  float extraout_s0;
  float extraout_s0_00;
  float fVar39;
  ulonglong uVar40;
  float fVar51;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar50 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect UVar43;
  undefined1 extraout_var_07 [12];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_09 [12];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined8 uVar41;
  undefined1 extraout_var_10 [12];
  undefined1 auVar48 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar49 [16];
  float left;
  float top;
  float width;
  float height;
  undefined1 in_q4 [16];
  undefined8 uVar54;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined8 unaff_d10;
  System_TimeSpan __this_06;
  System_TimeSpan __this_07;
  System_TimeSpan __this_08;
  undefined1 auStackY_264 [64];
  undefined8 uStackY_224;
  NavigationBarUI *pNStackY_21c;
  UIImage *pUStackY_218;
  UnityEngine_Rect *pUStackY_214;
  undefined1 *puStackY_210;
  Player *pPStackY_20c;
  UserState *pUStackY_208;
  StatisticsUI *pSStackY_204;
  void *pvStackY_200;
  StatisticsUI *pSStackY_1fc;
  Player *pPStackY_1f8;
  UserState *pUStackY_1f4;
  NavigationBarUI *pNStackY_1f0;
  UIImage *pUStackY_1ec;
  System_DateTime SStackY_1e8;
  NavigationBarUI *pNStackY_1dc;
  UIImage *pUStackY_1d8;
  UINumeric *pUStackY_1d4;
  UIClickButton *pUStackY_1d0;
  UserState *pUStackY_1cc;
  MessageBoxUI *pMStackY_1c8;
  UIImage *pUStackY_1c4;
  UIImage *apUStack_1ac [4];
  undefined1 auStack_19c [32];
  undefined1 auStack_17c [32];
  UIDialog *pUStack_15c;
  UIImage *pUStack_158;
  void *pvStack_154;
  UIImage *pUStack_150;
  undefined1 auStack_14c [28];
  undefined8 uStack_130;
  UnityEngine_Rect UStack_128;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 *puStack_c0;
  undefined4 uStack_bc;
  System_TimeSpan SStack_88;
  System_DateTime SStack_80;
  System_TimeSpan SStack_74;
  System_DateTime SStack_6c;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined1 auStack_28 [24];
  
  if (__this->comboShadowImg != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)__this->comboShadowImg,visible,(void *)0x0);
    if (__this->comboImg != (UIImage *)0x0) {
      UIControl::set_Visible((UIControl *)__this->comboImg,visible,(void *)0x0);
      if (__this->bonusImg != (UIImage *)0x0) {
        UIControl::set_Visible((UIControl *)__this->bonusImg,visible,(void *)0x0);
        if (__this->maxComboImg != (UIImage *)0x0) {
          UIControl::set_Visible((UIControl *)__this->maxComboImg,visible,(void *)0x0);
          if (__this->bonusNum != (UINumeric *)0x0) {
            UIControl::set_Visible((UIControl *)__this->bonusNum,visible,(void *)0x0);
            pUVar8 = __this->maxComboNum;
            if (pUVar8 != (UINumeric *)0x0) goto code_r0x000ee730;
          }
        }
      }
    }
  }
  pUVar9 = (UIClickButton *)func_0x00e899f0();
  if (*(UIControl **)&pUVar9[1].m_Visible != (UIControl *)0x0) {
    UIControl::set_Visible(*(UIControl **)&pUVar9[1].m_Visible,value,(void *)0x0);
    pUVar10 = (UIControl *)pUVar9[1].m_ClipRect.m_XMin;
    if (pUVar10 != (UIControl *)0x0) {
      UIControl::set_Visible(pUVar10,value,(void *)0x0);
      pUVar10 = (UIControl *)pUVar9[1].m_ClipRect.m_YMin;
      if (pUVar10 != (UIControl *)0x0) {
        UIControl::set_Visible(pUVar10,value,(void *)0x0);
        pUVar10 = (UIControl *)pUVar9[1].m_ClipRect.m_Width;
        if (pUVar10 != (UIControl *)0x0) {
          UIControl::set_Visible(pUVar10,value,(void *)0x0);
          pUVar10 = (UIControl *)pUVar9[1].m_ClipRect.m_Height;
          if (pUVar10 != (UIControl *)0x0) {
            UIControl::set_Visible(pUVar10,value,(void *)0x0);
            pUVar8 = pUVar9[1].m_SpriteSet;
            visible = value;
            if (pUVar8 != (UINumeric *)0x0) {
code_r0x000ee730:
              pUVar8->m_Visible = visible;
              return;
            }
          }
        }
      }
    }
  }
  pUVar11 = (UserState *)func_0x00e899f0();
  UVar43.m_YMin = (float)extraout_var._0_4_;
  UVar43.m_Width = (float)extraout_var._4_4_;
  UVar43.m_Height = (float)extraout_var._8_4_;
  UVar43.m_XMin = extraout_s0;
  method_00 = extraout_r1;
  if (cRam0141ed04 == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
    uVar12 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar12;
    uVar12 = func_0x00e8e7f8(0x182);
    method_00 = PTR_DAT_0127db40;
    UVar43.m_YMin = (float)extraout_var_00._0_4_;
    UVar43.m_Width = (float)extraout_var_00._4_4_;
    UVar43.m_Height = (float)extraout_var_00._8_4_;
    UVar43.m_XMin = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127db40 = uVar12;
    cRam0141ed04 = '\x01';
  }
  bVar6 = *(byte *)&pUVar11->itemList;
  if (bVar6 != 2) {
    if (bVar6 == 1) {
      *(byte *)((int)&pUVar11->discountstatus + 1) = 0;
      func_0x00e97d5c(&uStack_50,10,pUVar11);
      (*(code *)*puStack_4c)(uStack_50);
      CalcExp((StatisticsUI *)pUVar11,method_01);
      CalcCash((StatisticsUI *)pUVar11,method_02);
      *(byte *)&pUVar11->itemList = 2;
      return;
    }
    if (bVar6 != 0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar13 != (GameApp *)0x0) &&
       (__this_00 = GameApp::GetGameWorld(pGVar13,(void *)0x0), __this_00 != (GameWorld *)0x0)) {
      pLVar14 = GameWorld::GetPlayer(__this_00,(void *)0x0);
      pUVar11->serverVersion = pLVar14;
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar13 != (GameApp *)0x0) {
        pUVar15 = GameApp::GetUserState(pGVar13,(void *)0x0);
        pUVar11->advertVersion = pUVar15;
        *(byte *)&pUVar11->itemList = 1;
        return;
      }
    }
    goto LAB_002686d0;
  }
  bVar6 = *(byte *)((int)&pUVar11->discountstatus + 1);
  if (bVar6 == 2) {
    bVar7 = UpdateCash((StatisticsUI *)pUVar11,method_00);
    if (bVar7) {
      *(byte *)((int)&pUVar11->discountstatus + 1) = 3;
      *(bool *)&pUVar11->discountstatus = false;
      pUVar11->usemithrils = 0;
      if (pUVar11->weaponList == (UIClickButton *)0x0) goto LAB_002686d0;
      UIControl::set_Enable((UIControl *)pUVar11->weaponList,true,(void *)0x0);
    }
LAB_002684f6:
    if (2 < *(byte *)((int)&pUVar11->discountstatus + 1)) goto LAB_002685e4;
    pvVar28 = pUVar11->succCoopBoss;
    if (pvVar28 != (void *)0x0) {
      if (*(uint *)((int)pvVar28 + 0xc) < 9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(UIMarquee **)((int)pvVar28 + 0x30) != (UIMarquee *)0x0) {
        UIMarquee::GetVelocity(*(UIMarquee **)((int)pvVar28 + 0x30),(void *)0x0);
        UVar43._8_8_ = extraout_var_01._4_8_;
        UVar43.m_YMin = extraout_r0_01;
        UVar43.m_XMin = extraout_r0_01;
        if (extraout_r0_01 == 0.0) goto LAB_002685e4;
        pvVar28 = pUVar11->succCoopBoss;
        if (pvVar28 != (void *)0x0) {
          in_q4._0_4_ = (float)pUVar11->discountweapon;
          if (*(uint *)((int)pvVar28 + 0xc) < 9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(UIMarquee **)((int)pvVar28 + 0x30) != (UIMarquee *)0x0) {
            UIMarquee::GetVelocity(*(UIMarquee **)((int)pvVar28 + 0x30),(void *)0x0);
            auVar42._0_8_ = extraout_var_02._0_8_ << 0x20;
            in_q4._0_8_ = FloatVectorAdd(in_q4._0_8_,
                                         CONCAT44(extraout_r0_02,extraout_r0_02) &
                                         0x7fffffff7fffffff,2);
            pUVar11->discountweapon = (int)(float)in_q4._0_8_;
            pvVar28 = pUVar11->succCoopBoss;
            auVar42._8_8_ = extraout_var_02._4_8_;
            auVar50 = auVar42._4_12_;
            if (pvVar28 != (void *)0x0) {
              if (*(uint *)((int)pvVar28 + 0xc) < 9) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar50 = extraout_var_03;
              }
              if (*(int *)((int)pvVar28 + 0x30) != 0) {
                UVar43.m_XMin = *(float *)(*(int *)((int)pvVar28 + 0x30) + 0x48);
                UVar43.m_YMin = (float)auVar50._0_4_;
                UVar43.m_Width = (float)auVar50._4_4_;
                UVar43.m_Height = (float)auVar50._8_4_;
                if (UVar43.m_XMin < in_q4._0_4_) {
                  __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                  pUVar9 = (UIClickButton *)PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    UVar43.m_XMin = (float)func_0x00e97f1c();
                    UVar43.m_YMin = (float)extraout_var_04._0_4_;
                    UVar43.m_Width = (float)extraout_var_04._4_4_;
                    UVar43.m_Height = (float)extraout_var_04._8_4_;
                  }
                  if (__this_01 == (AudioManager *)0x0) goto LAB_002686d0;
                  iVar19 = *(int *)pUVar9;
                  pUVar9 = (UIClickButton *)0x0;
                  AudioManager::PlaySound
                            (__this_01,*(System_String **)(*(int *)(iVar19 + 0x50) + 0x24),
                             (void *)0x0);
                  pUVar11->discountweapon = 0;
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
      bVar7 = UpdateCash((StatisticsUI *)pUVar11,method_00);
      if (bVar7) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = (NavigationBarUI *)0x0;
        System.DateTime::get_Now(&SStack_80,(void *)0x0,(void *)0x0);
        d1_00.kind = SStack_80.kind;
        d1_00.ticks._ticks = SStack_80.ticks._ticks;
        System.DateTime::op_Subtraction
                  (&SStack_88,(void *)0x0,d1_00,*(System_DateTime *)&pUVar11->discounttime,
                   (void *)0x0);
        __this_06._ticks._4_4_ = 0;
        __this_06._ticks._0_4_ = auStack_60;
        UVar43._0_8_ = System.TimeSpan::get_TotalSeconds(__this_06,method_08);
        UVar43.m_Width = (float)(int)extraout_d1;
        UVar43.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
        pUVar9 = (UIClickButton *)SStack_80.kind;
        if (1.5 < (double)CONCAT44(__this_06._ticks._4_4_,extraout_r0)) {
          bVar6 = 2;
          pvVar28 = __this_06._ticks._4_4_;
LAB_002684ec:
          unaff_r8 = (NavigationBarUI *)0x0;
          *(byte *)((int)&pUVar11->discountstatus + 1) = bVar6;
          CalcCash((StatisticsUI *)pUVar11,pvVar28);
        }
      }
      goto LAB_002684f6;
    }
    if (bVar6 == 0) {
      bVar7 = UpdateExp((StatisticsUI *)pUVar11,method_00);
      if ((bVar7) && (bVar7 = UpdateCash((StatisticsUI *)pUVar11,method_03), bVar7)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = (NavigationBarUI *)0x0;
        System.DateTime::get_Now(&SStack_6c,(void *)0x0,(void *)0x0);
        d1.kind = SStack_6c.kind;
        d1.ticks._ticks = SStack_6c.ticks._ticks;
        System.DateTime::op_Subtraction
                  (&SStack_74,(void *)0x0,d1,*(System_DateTime *)&pUVar11->discounttime,(void *)0x0)
        ;
        __this_07._ticks._4_4_ = 0;
        __this_07._ticks._0_4_ = auStack_58;
        UVar43._0_8_ = System.TimeSpan::get_TotalSeconds(__this_07,method_09);
        UVar43.m_Width = (float)(int)extraout_d1_00;
        UVar43.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
        pUVar9 = (UIClickButton *)SStack_6c.kind;
        if (1.5 < (double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_00)) {
          bVar6 = 1;
          pvVar28 = __this_07._ticks._4_4_;
          goto LAB_002684ec;
        }
      }
      goto LAB_002684f6;
    }
LAB_002685e4:
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      UVar43.m_XMin = (float)func_0x00e97f1c();
      UVar43.m_YMin = (float)extraout_var_05._0_4_;
      UVar43.m_Width = (float)extraout_var_05._4_4_;
      UVar43.m_Height = (float)extraout_var_05._8_4_;
    }
    pvVar28 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar28 != (void *)0x0) {
      unaff_r11 = (UnityEngine_Rect *)((int)pvVar28 + 0x2c);
      unaff_r8 = (NavigationBarUI *)0x0;
      while( true ) {
        pNVar34 = *(NavigationBarUI **)((int)pvVar28 + 0xc);
        if ((int)pNVar34 <= (int)unaff_r8) break;
        if (pNVar34 <= unaff_r8) {
          func_0x00e89b48();
          UVar43.m_XMin = (float)func_0x00e89944();
          UVar43.m_YMin = (float)extraout_var_06._0_4_;
          UVar43.m_Width = (float)extraout_var_06._4_4_;
          UVar43.m_Height = (float)extraout_var_06._8_4_;
        }
        if (pUVar11->version == (UIStateManager *)0x0) goto LAB_002686d0;
        uVar3 = unaff_r11[-0xffffffff00000002].m_YMin;
        uVar4 = unaff_r11[-0xffffffff00000002].m_Width;
        uVar5 = unaff_r11[-0xffffffff00000002].m_Height;
        touch.position.y = (float)uVar5;
        touch.position.x = (float)uVar4;
        touch.fingerId = uVar3;
        fVar39 = unaff_r11->m_XMin;
        pUVar9 = (UIClickButton *)unaff_r11[-1].m_Width;
        bVar7 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar11->version->m_UIManager,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar7) {
          pUVar16 = pUVar11->version;
          __this_02 = (UIManager *)0x0;
          if (pUVar16 != (UIStateManager *)0x0) {
            __this_02 = pUVar16->m_UIManager;
          }
          if (pUVar16 == (UIStateManager *)0x0 || __this_02 == (UIManager *)0x0) goto LAB_002686d0;
          touch.phase = (int)fVar39;
          touch.deltaPosition.x = unaff_r11[-0xffffffff00000001].m_XMin;
          touch.deltaPosition.y = unaff_r11[-0xffffffff00000001].m_YMin;
          touch.deltaTime = unaff_r11[-0xffffffff00000001].m_Width;
          touch.tapCount = (int)unaff_r11[-0xffffffff00000001].m_Height;
          UIManager::HandleInput(__this_02,touch,(void *)0x0);
        }
        unaff_r11 = unaff_r11 + 2;
        unaff_r8 = (NavigationBarUI *)((int)&unaff_r8->klass + 1);
      }
      pUVar11 = pUVar11->succCoopBossGetMithril;
      if (pUVar11 != (UserState *)0x0) {
        pNVar34 = (NavigationBarUI *)pUVar11->stageState;
      }
      if (pUVar11 != (UserState *)0x0 && pNVar34 != (NavigationBarUI *)0x0) {
        FrUIText::set_Rect((FrUIText *)pNVar34,UVar43,(UIImage *)pUVar11->storageInfo);
        return;
      }
    }
  }
LAB_002686d0:
  pUVar17 = (UIImage *)func_0x00e899f0();
  uStack_bc = 0x2686d5;
  uStack_f0 = in_q4._0_8_;
  uStack_e8 = in_q4._8_8_;
  pUVar8 = (UINumeric *)0x141ed0c;
  puStack_c0 = auStack_28;
  if (cRam0141ed0c == '\0') {
    uVar12 = func_0x00e8e7f8(0xd);
    pUVar9 = (UIClickButton *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    uVar12 = func_0x00e8f1d0(0x55f);
    *(undefined4 *)PTR_DAT_0127f6b4 = uVar12;
    uVar12 = func_0x00e8f1d0(0x8f);
    cRam0141ed0c = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar12;
  }
  auVar42 = (undefined1  [16])0x0;
  uStack_108._0_4_ = (void *)0x0;
  uStack_108._4_4_ = (void *)0x0;
  uStack_100._0_4_ = (void *)0x0;
  uStack_100._4_4_ = 0;
  uStack_118._0_4_ = (void *)0x0;
  uStack_118._4_4_ = (void *)0x0;
  uStack_110._0_4_ = 0.0;
  uStack_110._4_4_ = 0.0;
  UStack_128.m_XMin = 0.0;
  UStack_128.m_YMin = 0.0;
  UStack_128.m_Width = 0.0;
  UStack_128.m_Height = 0.0;
  auStack_14c._20_4_ = (void *)0x0;
  auStack_14c._24_4_ = (void *)0x0;
  uStack_130._0_4_ = (void *)0x0;
  uStack_130._4_4_ = 0;
  pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar18 != (Res2DManager *)0x0) {
    pUVar8 = pRVar18->vUI;
  }
  if (pRVar18 != (Res2DManager *)0x0 && pUVar8 != (UINumeric *)0x0) {
    if ((uint)pUVar8->m_Id < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar15 = (UserState *)(pUVar17->m_Rect).m_XMin;
    if (pUVar15 != (UserState *)0x0) {
      pNVar34 = (NavigationBarUI *)(pUVar8->m_NormalColor).a;
      pUVar11 = UserState::GetRankList(pUVar15,(void *)0x0);
      pUVar15 = (UserState *)(pUVar17->m_Rect).m_XMin;
      unaff_r8 = pNVar34;
      if ((pUVar15 != (UserState *)0x0) &&
         (pUVar9 = (UIClickButton *)UserState::GetExp(pUVar15,(void *)0x0),
         pUVar11 != (UserState *)0x0)) {
        func_0x00e97d5c(&uStack_f8,0x14,pUVar11);
        pUVar8 = (UINumeric *)(*(code *)*puStack_f4)(uStack_f8);
        func_0x00e97d5c(&uStack_f8,0x1f,pUVar11);
        iVar19 = (*(code *)*puStack_f4)(uStack_f8,(undefined1 *)((int)&pUVar8[-1].m_height + 3));
        if (iVar19 != 0) {
          if ((int)pUVar9 < *(int *)(iVar19 + 0xc)) {
            pUVar15 = (UserState *)(pUVar17->m_Rect).m_XMin;
            if (pUVar15 != (UserState *)0x0) {
              unaff_r11 = (UnityEngine_Rect *)UserState::GetExp(pUVar15,(void *)0x0);
              pUVar8 = (UINumeric *)pUVar17[2].m_TouchFingerId;
              func_0x00e97d5c(&uStack_f8,0x1f,pUVar11);
              iVar19 = (*(code *)*puStack_f4)(uStack_f8,pUVar8);
              if (iVar19 != 0) {
                unaff_r8 = *(NavigationBarUI **)(iVar19 + 0xc);
                pUVar8 = (UINumeric *)pUVar17[2].m_TouchFingerId;
                func_0x00e97d5c(&uStack_f8,0x1f,pUVar11);
                iVar19 = (*(code *)*puStack_f4)(uStack_f8,(undefined1 *)((int)&pUVar8->klass + 1));
                if (iVar19 != 0) {
                  pUVar9 = *(UIClickButton **)(iVar19 + 0xc);
                  pUVar8 = (UINumeric *)pUVar17[2].m_TouchFingerId;
                  func_0x00e97d5c(&uStack_f8,0x1f,pUVar11);
                  iVar19 = (*(code *)*puStack_f4)(uStack_f8,pUVar8);
                  if (iVar19 != 0) {
                    pUVar8 = *(UINumeric **)(iVar19 + 0xc);
                    pvVar20 = *(void **)PTR_DAT_0127ccd8;
                    pvVar28 = extraout_r2;
                    if (((*(byte *)((int)pvVar20 + 0xad) & 1) != 0) &&
                       (*(int *)((int)pvVar20 + 0x60) == 0)) {
                      pvVar20 = (void *)func_0x00e97f1c();
                      pvVar28 = extraout_r2_00;
                    }
                    pUVar11 = (UserState *)((int)pUVar9 - (int)pUVar8);
                    unaff_r11 = (UnityEngine_Rect *)((int)unaff_r11 - (int)unaff_r8);
                    pSVar21 = UIConstant::FormatNum(pvVar20,(int)pUVar11,pvVar28);
                    str0 = UIConstant::FormatNum(pSVar21,(int)unaff_r11,method_10);
                    if (pUVar17[1].m_Parent != (void *)0x0) {
                      unaff_r8 = (NavigationBarUI *)0x0;
                      UVar43 = UIImage::get_Rect((UIImage *)auStack_14c,pUVar17[1].m_Parent);
                      uStack_108._0_4_ = (void *)auStack_14c._0_4_;
                      uStack_108._4_4_ = (void *)auStack_14c._4_4_;
                      uStack_100._0_4_ = (void *)auStack_14c._8_4_;
                      uStack_100._4_4_ = auStack_14c._12_4_;
                      auVar44._0_4_ = UnityEngine.Rect::get_width(UVar43,&uStack_108);
                      auVar44._4_12_ = extraout_var_07;
                      pUVar30 = (UIControlVisible *)pUVar17[1].m_Id;
                      pUStack_150 = (UIImage *)0x0;
                      pvStack_154 = (void *)0x0;
                      UnityEngine.Vector2::_ctor
                                (auVar44._0_8_,extraout_var_07._4_4_,extraout_var_07._8_4_,
                                 &pvStack_154);
                      auVar53._0_8_ = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                      auVar45._0_8_ =
                           (UnityEngine_Vector2)FixedToFP(CONCAT44(pUVar11,pUVar11),0,0,0,0x20);
                      auVar45._8_8_ =
                           FloatVectorMult(auVar53._0_8_,CONCAT44(extraout_r0_03,extraout_r0_03),2,
                                           0x20);
                      fVar39 = auVar45._0_4_;
                      fVar51 = (float)auVar45._8_8_;
                      pUVar8 = (UINumeric *)0x0;
                      pUVar9 = extraout_r0_03;
                      if (pUVar30 != (UIControlVisible *)0x0) {
                        UIControlVisible::SetClipOffs(pUVar30,0,auVar45._0_8_,pvStack_154);
                        pUVar30 = (UIControlVisible *)pUVar17[1].m_Id;
                        pUStack_158 = (UIImage *)0x0;
                        pUStack_15c = (UIDialog *)0x0;
                        UnityEngine.Vector2::_ctor
                                  (auVar45._0_8_,auVar45._8_4_,auVar45._12_4_,&pUStack_15c);
                        unaff_r11 = &UStack_128;
                        pUVar8 = (UINumeric *)0x0;
                        if (pUVar30 != (UIControlVisible *)0x0) {
                          pUVar9 = (UIClickButton *)0x0;
                          UIControlVisible::SetClipOffs(pUVar30,1,auVar45._0_8_,pUStack_15c);
                          pUVar30 = (UIControlVisible *)pUVar17[1].m_Id;
                          auStack_17c._28_4_ = (UINumeric *)0x0;
                          auStack_17c._24_4_ = (UIImage *)0x0;
                          UnityEngine.Vector2::_ctor
                                    (auVar45._0_8_,auVar45._8_4_,auVar45._12_4_,auStack_17c + 0x18);
                          pUVar8 = (UINumeric *)0x0;
                          if (pUVar30 != (UIControlVisible *)0x0) {
                            UIControlVisible::SetClipOffs
                                      (pUVar30,2,auVar45._0_8_,(void *)auStack_17c._24_4_);
                            pUVar8 = (UINumeric *)pUVar17[1].m_Id;
                            auStack_17c._20_4_ = (void *)0x0;
                            auStack_17c._16_4_ = (UIImage *)0x0;
                            UnityEngine.Vector2::_ctor
                                      (auVar45._0_8_,auVar45._8_4_,auVar45._12_4_,auStack_17c + 0x10
                                      );
                            if (pUVar8 != (UINumeric *)0x0) {
                              UIControlVisible::SetClipOffs
                                        ((UIControlVisible *)pUVar8,3,auVar45._0_8_,
                                         (void *)auStack_17c._16_4_);
                              pUVar11 = (UserState *)pUVar17[1].m_Id;
                              if (pUVar11 != (UserState *)0x0) {
                                pUVar8 = (UINumeric *)auStack_17c;
                                UVar43 = UIImage::get_Rect((UIImage *)pUVar8,pUVar11);
                                uStack_118._0_4_ = (void *)auStack_17c._0_4_;
                                uStack_118._4_4_ = (void *)auStack_17c._4_4_;
                                uStack_110._0_4_ = (float)auStack_17c._8_4_;
                                uStack_110._4_4_ = (float)auStack_17c._12_4_;
                                UnityEngine.Rect::get_x(UVar43,&uStack_118);
                                unaff_r8 = extraout_r0_04;
                                if ((void *)pUVar17[1].m_Id != (void *)0x0) {
                                  UVar43 = UIImage::get_Rect((UIImage *)(auStack_19c + 0x10),
                                                             (void *)pUVar17[1].m_Id);
                                  UStack_128.m_XMin = (float)auStack_19c._16_4_;
                                  UStack_128.m_YMin = (float)auStack_19c._20_4_;
                                  UStack_128.m_Width = (float)auStack_19c._24_4_;
                                  UStack_128.m_Height = (float)auStack_19c._28_4_;
                                  UnityEngine.Rect::get_y(UVar43,unaff_r11);
                                  pUVar8 = extraout_r0_05;
                                  unaff_r8 = extraout_r0_04;
                                  if ((void *)pUVar17[1].m_Id != (void *)0x0) {
                                    uVar40 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                                                fVar51 / fVar39),0,0,3,0x20);
                                    unaff_r11 = (UnityEngine_Rect *)uVar40;
                                    UVar43 = UIImage::get_Rect((UIImage *)auStack_19c,
                                                               (void *)pUVar17[1].m_Id);
                                    auStack_14c._20_8_ = auStack_19c._0_8_;
                                    uStack_130._0_4_ = (void *)auStack_19c._8_4_;
                                    uStack_130._4_4_ = auStack_19c._12_4_;
                                    UnityEngine.Rect::get_height(UVar43,auStack_14c + 0x14);
                                    __this_05._8_8_ = extraout_var_08._4_8_;
                                    __this_05._0_8_ =
                                         FixedToFP((uVar40 << 0x20) + (uVar40 & 0xffffffff),0,0,0,
                                                   0x20);
                                    apUStack_1ac._0_8_ = auVar42._0_8_;
                                    apUStack_1ac._8_8_ = auVar42._8_8_;
                                    UnityEngine.Rect::_ctor
                                              (__this_05,left,top,width,height,apUStack_1ac);
                                    UIControlVisible::SetClip
                                              ((UIControlVisible *)pUVar11,__this_05,apUStack_1ac[0]
                                              );
                                    __this_04 = (UINumeric *)pUVar17[1].m_Rect.m_YMin;
                                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pUVar9 = (UIClickButton *)0x0;
                                    pSVar21 = System.String::Concat
                                                        ((void *)0x0,str0,
                                                         *(System_String **)PTR_DAT_0127c93c,pSVar21
                                                         ,(void *)0x0);
                                    pUVar8 = (UINumeric *)0x0;
                                    unaff_r8 = extraout_r0_04;
                                    if (__this_04 != (UINumeric *)0x0) {
                                      UINumeric::SetNumeric
                                                (__this_04,(UnitUI *)pNVar34,2,pSVar21,(void *)0x0);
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
            func_0x00e97d5c(&uStack_f8,0x14,pUVar11);
            pUVar8 = (UINumeric *)(*(code *)*puStack_f4)(uStack_f8);
            func_0x00e97d5c(&uStack_f8,0x1f,pUVar11);
            iVar19 = (*(code *)*puStack_f4)(uStack_f8,(undefined1 *)((int)&pUVar8[-1].m_height + 3))
            ;
            if (iVar19 != 0) {
              auStack_14c._16_4_ = *(float *)(iVar19 + 0xc);
              pvVar28 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,auStack_14c + 0x10);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pUVar9 = (UIClickButton *)0x0;
              pSVar21 = System.String::Format
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127f6b4,pvVar28,
                                   (void *)0x0);
              pUVar8 = (UINumeric *)pUVar17[1].m_Rect.m_YMin;
              pSVar21 = System.String::Concat
                                  ((void *)0x0,pSVar21,*(System_String **)PTR_DAT_0127c93c,pSVar21,
                                   (void *)0x0);
              if (pUVar8 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(pUVar8,(UnitUI *)pNVar34,2,pSVar21,(void *)0x0);
                if ((UIControlVisible *)pUVar17[1].m_Id != (UIControlVisible *)0x0) {
                  UIControlVisible::ClearClip((UIControlVisible *)pUVar17[1].m_Id,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  pSVar22 = (StatisticsUI *)func_0x00e899f0();
  pUStackY_1c4 = (UIImage *)(CalcCash + 1);
  pPVar32 = (Player *)0x141ed08;
  pNStackY_1dc = unaff_r8;
  pUStackY_1d8 = pUVar17;
  pUStackY_1d4 = pUVar8;
  pUStackY_1d0 = pUVar9;
  pUStackY_1cc = pUVar11;
  pMStackY_1c8 = (MessageBoxUI *)&puStack_c0;
  if (cRam0141ed08 == '\0') {
    uVar12 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
    cRam0141ed08 = '\x01';
  }
  bVar6 = pSVar22->subState;
  if (bVar6 == 2) {
    pPVar32 = (Player *)&pSVar22->curMaxCash;
    pSVar22->curCash = *(int *)pPVar32;
    if (pSVar22->player != (Player *)0x0) {
      unaff_r8 = (NavigationBarUI *)Player::GetMonsterCash(pSVar22->player,(void *)0x0);
      if (pSVar22->player != (Player *)0x0) {
        pUVar17 = (UIImage *)Player::GetBossCash(pSVar22->player,(void *)0x0);
        if (pSVar22->player != (Player *)0x0) {
          pUVar11 = (UserState *)Player::GetBounsCash(pSVar22->player,(void *)0x0);
          if (pSVar22->player != (Player *)0x0) {
            iVar19 = Player::GetPickupCash(pSVar22->player,(void *)0x0);
            pSVar22->curMaxCash =
                 (int)&pUVar11->klass + iVar19 + (int)&unaff_r8->klass + (int)pUVar17;
            pSVar22->bWillStop = true;
            pSVar21 = System.Int32::ToString((int)pPVar32,(void *)0x0);
            if (pSVar21 != (System_String *)0x0) {
              iVar19 = System.String::get_Length(pSVar21,(void *)0x0);
              pSVar22->curMarqueeIndex = iVar19;
              PlayMarquee(pSVar22,method_05);
              SetPickupVisible(pSVar22,true,method_12);
              goto LAB_00268d16;
            }
          }
        }
      }
    }
  }
  else if (bVar6 == 1) {
    pPVar32 = (Player *)&pSVar22->curMaxCash;
    pSVar22->curCash = *(int *)pPVar32;
    if (pSVar22->player != (Player *)0x0) {
      unaff_r8 = (NavigationBarUI *)Player::GetMonsterCash(pSVar22->player,(void *)0x0);
      if (pSVar22->player != (Player *)0x0) {
        pUVar11 = (UserState *)Player::GetBossCash(pSVar22->player,(void *)0x0);
        if (pSVar22->player != (Player *)0x0) {
          iVar19 = Player::GetBounsCash(pSVar22->player,(void *)0x0);
          pSVar22->curMaxCash = (int)&unaff_r8->klass + iVar19 + (int)&pUVar11->klass;
          pSVar22->bWillStop = true;
          pSVar21 = System.Int32::ToString((int)pPVar32,(void *)0x0);
          if (pSVar21 != (System_String *)0x0) {
            iVar19 = System.String::get_Length(pSVar21,(void *)0x0);
            pSVar22->curMarqueeIndex = iVar19;
            PlayMarquee(pSVar22,method_04);
            SetComboVisible(pSVar22,true,method_11);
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
      System.DateTime::get_Now(&SStackY_1e8,(void *)0x0,(void *)0x0);
      (pSVar22->time).kind = SStackY_1e8.kind;
      (pSVar22->time).ticks._ticks = SStackY_1e8.ticks._ticks;
      return;
    }
    pSVar22->soundFreq = 0.0;
    pSVar22->curCash = 0;
    if (pSVar22->player != (Player *)0x0) {
      pPVar32 = (Player *)Player::GetMonsterCash(pSVar22->player,(void *)0x0);
      if (pSVar22->player != (Player *)0x0) {
        iVar19 = Player::GetBossCash(pSVar22->player,(void *)0x0);
        pSVar22->curMaxCash = (int)&pPVar32->klass + iVar19;
        pSVar22->bWillStop = true;
        pSVar21 = System.Int32::ToString((int)&pSVar22->curMaxCash,(void *)0x0);
        if (pSVar21 != (System_String *)0x0) {
          iVar19 = System.String::get_Length(pSVar21,(void *)0x0);
          pSVar22->curMarqueeIndex = iVar19;
          PlayMarquee(pSVar22,method_06);
          SetExpVisible(pSVar22,true,method_13);
          goto LAB_00268d16;
        }
      }
    }
  }
  pSVar23 = (StatisticsUI *)func_0x00e899f0();
  auVar46._12_4_ = 0;
  auVar46._0_12_ = extraout_var_09;
  auVar46 = auVar46 << 0x20;
  pUStackY_1ec = (UIImage *)(UpdateExp + 1);
  ppSVar37 = &pSStackY_1fc;
  cVar38 = '\0';
  pSStackY_1fc = pSVar22;
  pPStackY_1f8 = pPVar32;
  pUStackY_1f4 = pUVar11;
  pNStackY_1f0 = (NavigationBarUI *)&pMStackY_1c8;
  if (pSVar23->userState != (UserState *)0x0) {
    iVar19 = UserState::GetExp(pSVar23->userState,(void *)0x0);
    if (iVar19 < pSVar23->totalExp) {
      cVar38 = '\0';
      if (pSVar23->player != (Player *)0x0) {
        iVar19 = Player::GetExp(pSVar23->player,(void *)0x0);
        auVar47._4_12_ = auVar46._4_12_;
        auVar47._0_4_ = 0x3ca3d70a;
        auVar53._0_8_ = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
        auVar53._0_8_ = FloatVectorMult(auVar53._0_8_,auVar47._0_8_,2,0x20);
        auVar53._0_8_ = FPToFixed(auVar53._0_8_,0,0,3,0x20);
        iVar19 = UnityEngine.Mathf::Max((void *)0x0,1,(int)auVar53._0_8_,(void *)0x0);
        cVar38 = '\0';
        if (pSVar23->userState != (UserState *)0x0) {
          UserState::AddExp(pSVar23->userState,iVar19,(void *)0x0);
          goto LAB_00268db2;
        }
      }
    }
    else {
LAB_00268db2:
      cVar38 = '\0';
      if (pSVar23->userState != (UserState *)0x0) {
        pPVar32 = (Player *)0x0;
        iVar19 = UserState::GetExp(pSVar23->userState,(void *)0x0);
        pvVar28 = (void *)pSVar23->totalExp;
        cVar38 = SBORROW4(iVar19,(int)pvVar28);
        if ((int)pvVar28 <= iVar19) {
          if (pSVar23->userState == (UserState *)0x0) goto LAB_00268e28;
          UserState::SetExp(pSVar23->userState,(int)pvVar28,(void *)0x0);
          pPVar32 = (Player *)0x1;
          pvVar28 = extraout_r1_00;
        }
        CalcExp(pSVar23,pvVar28);
        pUVar11 = pSVar23->userState;
        if (pUVar11 != (UserState *)0x0) {
          iVar19 = UserState::GetExp(pUVar11,(void *)0x0);
          pRVar24 = UserState::GetRank(pUVar11,iVar19,(void *)0x0);
          if (pRVar24 != (Rank *)0x0) {
            cVar38 = SBORROW4((uint)pRVar24->rankID,pSVar23->curRank);
            if ((uint)pRVar24->rankID == pSVar23->curRank) {
              return;
            }
            pUVar11 = pSVar23->userState;
            if (pUVar11 != (UserState *)0x0) {
              iVar19 = UserState::GetExp(pUVar11,(void *)0x0);
              pRVar24 = UserState::GetRank(pUVar11,iVar19,(void *)0x0);
              if (pRVar24 != (Rank *)0x0) {
                pSVar23->curRank = (uint)pRVar24->rankID;
                bVar7 = IsUnlockEquip(pSVar23,method_07);
                pSVar23->unlock = bVar7;
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00268e28:
  pUVar25 = (UserState *)func_0x00e899f0();
  pUVar15 = pUVar11;
  pSVar22 = (StatisticsUI *)&pNStackY_1f0;
  if (cVar38 != '\0') {
    puStackY_210 = (undefined1 *)((int)&pSVar23[-1].ipadImg + 1);
    pvStackY_200 = (void *)0x268e2d;
    pSVar22 = (StatisticsUI *)&pSStackY_204;
    uStackY_224 = auVar42._0_8_;
    ppSVar37 = (StatisticsUI **)auStackY_264;
    pSVar23 = (StatisticsUI *)&UNK_00005ec8;
    pUVar15 = pUVar25;
    pNStackY_21c = unaff_r8;
    pUStackY_218 = pUVar17;
    pUStackY_214 = unaff_r11;
    pPStackY_20c = pPVar32;
    pUStackY_208 = pUVar11;
    pSStackY_204 = (StatisticsUI *)&pNStackY_1f0;
  }
  pcVar31 = (char *)(((uint)pSVar23 & 0xffff | 0x11b0000) + 0x268e4c);
  if (*pcVar31 == '\x01') {
    iVar19 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar19 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar19;
    *pcVar31 = '\x01';
  }
  ppSVar37[0xf] = (StatisticsUI *)0x0;
  ppSVar37[0xe] = (StatisticsUI *)0x0;
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(ppSVar37 + 0xb),(void *)0x0,(void *)0x0);
  pSVar1 = (System_DateTime *)&pUVar15->discounttime;
  pSVar23 = *(StatisticsUI **)&(pSVar1->ticks)._ticks;
  pSVar35 = (StatisticsUI *)pUVar15->gametime;
  pUVar11 = (UserState *)pUVar15->shownotify;
  *ppSVar37 = ppSVar37[0xd];
  ppSVar37[1] = pSVar23;
  ppSVar37[2] = pSVar35;
  ppSVar37[3] = (StatisticsUI *)pUVar11;
  ppSVar37[4] = (StatisticsUI *)0x0;
  d1_01.kind = (int)*ppSVar37;
  d1_01.ticks._ticks = *(longlong *)(ppSVar37 + 0xb);
  System.DateTime::op_Subtraction
            ((System_TimeSpan *)(ppSVar37 + 9),(void *)0x0,d1_01,*(System_DateTime *)(ppSVar37 + 1),
             ppSVar37[4]);
  ppSVar37[0xf] = ppSVar37[10];
  ppSVar37[0xe] = ppSVar37[9];
  iVar19 = pUVar15->usemithrils;
  if (iVar19 < 1) {
    return;
  }
  if (*(byte *)((int)&pUVar15->discountstatus + 1) == 0) {
    __this_08._ticks._4_4_ = 0;
    __this_08._ticks._0_4_ = ppSVar37 + 0xe;
    System.TimeSpan::get_TotalSeconds(__this_08,method_14);
    if ((double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_06) < 1.0) {
      return;
    }
    iVar19 = pUVar15->usemithrils;
  }
  pPVar32 = (Player *)(9 - iVar19);
  if (*(bool *)&pUVar15->discountstatus != false) {
    auVar53._0_8_ = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
    uVar12 = _powf(0x41200000,(int)auVar53._0_8_);
    auVar53._0_8_ = CONCAT44(uVar12,uVar12);
    uVar41 = FPToFixed(auVar53._0_8_,0,0,3,0x20);
    ppvVar2 = &pUVar15->succCoopBoss;
    pUVar25 = *ppvVar2;
    pSVar23 = (StatisticsUI *)uVar41;
    uVar12 = ___modsi3(*(int *)&pUVar15->showRewardRunningStatus,pSVar23);
    pSVar35 = (StatisticsUI *)___divsi3(uVar12,(int)pSVar23 / 10);
    ppSVar37[5] = pSVar35;
    pUVar11 = pUVar15;
    if (pUVar25 == (UserState *)0x0) goto LAB_00269212;
    if (pUVar25->serverVersion <= pPVar32) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar26 = *(UIMarquee **)((int)pUVar25 + (int)pPVar32 * 4 + 0x10);
    if (pUVar26 == (UIMarquee *)0x0) goto LAB_00269212;
    auVar48._0_4_ = UIMarquee::GetVelocity(pUVar26,(void *)0x0);
    auVar48._4_12_ = extraout_var_10;
    pvVar28 = *ppvVar2;
    pSVar23 = (StatisticsUI *)0x0;
    pUVar25 = pUVar15;
    if (pvVar28 == (void *)0x0) goto LAB_00269212;
    if (*(Player **)((int)pvVar28 + 0xc) <= pPVar32) {
      func_0x00e89b48();
      auVar48._0_4_ = (float)func_0x00e89944();
      auVar48._4_12_ = extraout_var_11;
    }
    uVar41 = auVar48._0_8_;
    iVar19 = *(int *)((int)pvVar28 + (int)pPVar32 * 4 + 0x10);
    if (iVar19 != 0) {
      auVar53._0_8_ = CONCAT44(ppSVar37[5],ppSVar37[5]);
      auVar49._4_12_ = auVar48._4_12_;
      auVar49._0_4_ = *(undefined4 *)(iVar19 + 0x48);
      uVar41 = auVar49._0_8_;
    }
    auVar53._0_8_ = FixedToFP(auVar53._0_8_,0,0,0,0x20);
    uVar54 = auVar42._8_8_;
    auVar53._0_8_ = FloatVectorMult(auVar53._0_8_,uVar41,2,0x20);
    pSVar23 = *ppvVar2;
    if (pSVar23 == (StatisticsUI *)0x0) goto LAB_00269212;
    if (pSVar23->player <= pPVar32) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar26 = *(UIMarquee **)((int)pSVar23 + (int)pPVar32 * 4 + 0x10);
    if (pUVar26 == (UIMarquee *)0x0) goto LAB_00269212;
    uVar40 = FPToFixed(auVar53._0_8_,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar26,(void *)0x0);
    pSVar23 = *ppvVar2;
    if (pSVar23 == (StatisticsUI *)0x0) goto LAB_00269212;
    auVar52._0_8_ = FixedToFP((uVar40 << 0x20) + (uVar40 & 0xffffffff),0,0,0,0x20);
    auVar52._8_8_ = uVar54;
    if ((float)auVar52._0_8_ <= extraout_r0_07) {
      if (pSVar23->player <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = *(UIMarquee **)((int)pSVar23 + (int)pPVar32 * 4 + 0x10);
      if (pUVar26 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::GetMarqueePos(pUVar26,(void *)0x0);
      auVar53._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_10,extraout_r0_10),auVar52._0_8_,2,0x20);
    }
    else {
      if (pSVar23->player <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = *(UIMarquee **)((int)pSVar23 + (int)pPVar32 * 4 + 0x10);
      if (pUVar26 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::GetMarqueeMaxPos(pUVar26,(void *)0x0);
      pUVar25 = *ppvVar2;
      pSVar23 = extraout_r0_08;
      if (pUVar25 == (UserState *)0x0) goto LAB_00269212;
      if (pUVar25->serverVersion <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = *(UIMarquee **)((int)pUVar25 + (int)pPVar32 * 4 + 0x10);
      if (pUVar26 == (UIMarquee *)0x0) goto LAB_00269212;
      auVar52._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),auVar52._0_8_,2,0x20);
      UIMarquee::GetMarqueePos(pUVar26,(void *)0x0);
      auVar53._0_8_ = FloatVectorAdd(auVar52._0_8_,CONCAT44(extraout_r0_09,extraout_r0_09),2);
    }
    auVar53._8_8_ = auVar52._8_8_;
    auVar53._0_8_ = FPToFixed(auVar53._0_8_,0,0,3,0x20);
    pSVar23 = *ppvVar2;
    pUVar25 = pUVar15;
    if (pSVar23 == (StatisticsUI *)0x0) goto LAB_00269212;
    if ((int)auVar53._0_8_ == 0) {
      if (pSVar23->player <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = *(UIMarquee **)((int)pSVar23 + (int)pPVar32 * 4 + 0x10);
      if (pUVar26 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::SetSelection(pUVar26,(int)ppSVar37[5],(void *)0x0);
      pSVar23 = *ppvVar2;
      if (pSVar23 == (StatisticsUI *)0x0) goto LAB_00269212;
      if (pSVar23->player <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = *(UIMarquee **)((int)pSVar23 + (int)pPVar32 * 4 + 0x10);
      if (pUVar26 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::Stop(pUVar26,(void *)0x0);
    }
    else {
      if (pSVar23->player <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = *(UIMarquee **)((int)pSVar23 + (int)pPVar32 * 4 + 0x10);
      if (pUVar26 == (UIMarquee *)0x0) goto LAB_00269212;
      auVar53._0_8_ = FixedToFP(auVar53._0_8_,0,0,0,0x20);
      *ppSVar37 = (StatisticsUI *)0x0;
      fVar39 = (float)auVar53._0_8_ / 10.0;
      UIMarquee::Play(pUVar26,fVar39,(float)((ulonglong)auVar53._0_8_ >> 0x20),(int)-fVar39,
                      (void *)0x41200000);
    }
    *(bool *)&pUVar15->discountstatus = false;
  }
  pSVar23 = pUVar15->succCoopBoss;
  pUVar25 = pUVar15;
  if (pSVar23 != (StatisticsUI *)0x0) {
    if (pSVar23->player <= pPVar32) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ppSVar37[5] = (StatisticsUI *)pSVar1;
    pUVar26 = *(UIMarquee **)((int)pSVar23 + (int)pPVar32 * 4 + 0x10);
    if (pUVar26 != (UIMarquee *)0x0) {
      iVar19 = UIMarquee::GetSelection(pUVar26,(void *)0x0);
      iVar33 = *(int *)&pUVar15->showRewardRunningStatus;
      iVar36 = pUVar15->usemithrils;
      auVar53._0_8_ = FixedToFP(CONCAT44(iVar36,iVar36),0,0,0,0x20);
      uVar12 = _powf(0x41200000,(int)auVar53._0_8_);
      auVar53._0_8_ = FPToFixed(CONCAT44(uVar12,uVar12),0,0,3,0x20);
      uVar12 = ___modsi3(iVar33,(int)auVar53._0_8_);
      iVar27 = ___divsi3(uVar12,(int)auVar53._0_8_ / 10);
      if (iVar19 != iVar27) {
        return;
      }
      pUVar15->usemithrils = iVar36 + -1;
      *(bool *)&pUVar15->discountstatus = true;
      if (0 < iVar36 + -1) {
        return;
      }
      pUVar15->rewardNumber = iVar33;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now((System_DateTime *)(ppSVar37 + 6),(void *)0x0,(void *)0x0);
      pSVar35 = ppSVar37[5];
      pSVar22 = ppSVar37[6];
      pSVar23 = ppSVar37[7];
      pSVar35->stateMgr = (UIStateManager *)ppSVar37[8];
      pSVar35->klass = pSVar22;
      pSVar35->monitor = pSVar23;
      return;
    }
  }
LAB_00269212:
  pSVar35 = (StatisticsUI *)func_0x00e899f0();
  ppSVar37[-1] = (StatisticsUI *)0x269217;
  ppSVar37[-2] = pSVar22;
  ppSVar37[-3] = (StatisticsUI *)pUVar25;
  ppSVar37[-4] = pSVar23;
  ppSVar37[-5] = (StatisticsUI *)pPVar32;
  ppSVar37[-6] = (StatisticsUI *)pUVar11;
  ppSVar37[-7] = (StatisticsUI *)&pUVar15->succCoopBoss;
  ppSVar37[-8] = (StatisticsUI *)pSVar1;
  if (cRam0141ed10 == '\0') {
    uVar12 = func_0x00e8e7f8(0x3da);
    *(undefined4 *)PTR_DAT_0127eeec = uVar12;
    cRam0141ed10 = '\x01';
  }
  pSVar22 = (StatisticsUI *)pSVar35->curMarqueeIndex;
  pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar18 != (Res2DManager *)0x0) {
    pUVar25 = pRVar18->vUI;
  }
  pSVar23 = pSVar35;
  if (pRVar18 == (Res2DManager *)0x0 || pUVar25 == (UserState *)0x0) {
LAB_00269460:
    func_0x00e899f0();
LAB_00269464:
    pSVar35 = (StatisticsUI *)func_0x00e899f0();
    ppSVar37[-0xd] = (StatisticsUI *)(IsUnlockEquip + 1);
    ppSVar37[-0xe] = (StatisticsUI *)(ppSVar37 + -2);
    ppSVar37[-0xf] = pSVar22;
    ppSVar37[-0x10] = pSVar23;
    pSVar23 = (StatisticsUI *)0x0;
    if (pSVar35->userState != (UserState *)0x0) {
      pSVar22 = UserState::GetArmorListForUnLock(pSVar35->userState,(void *)0x0);
      pSVar23 = (StatisticsUI *)0x0;
      if ((pSVar35->userState != (UserState *)0x0) &&
         (pSVar35 = UserState::GetWeaponListForUnLock(pSVar35->userState,(void *)0x0),
         pSVar23 = pSVar35, pSVar22 != (StatisticsUI *)0x0)) {
        func_0x00e97d5c(ppSVar37 + -0x12,0x14,pSVar22);
        pSVar23 = (StatisticsUI *)(*ppSVar37[-0x11]->klass)(ppSVar37[-0x12]);
        if (0 < (int)pSVar23) {
          return;
        }
        if (pSVar35 != (StatisticsUI *)0x0) {
          func_0x00e97d5c(ppSVar37 + -0x12,0x14,pSVar35);
          (*ppSVar37[-0x11]->klass)(ppSVar37[-0x12]);
          return;
        }
      }
    }
    func_0x00e899f0(pSVar23);
    ppSVar37[-0x13] = (StatisticsUI *)(GetValue + 1);
    ppSVar37[-0x14] = (StatisticsUI *)(ppSVar37 + -0xe);
    ppSVar37[-0x15] = pSVar22;
    ppSVar37[-0x16] = pSVar35;
    auVar53._0_8_ = FixedToFP(CONCAT44(extraout_r2_05,extraout_r2_05),0,0,0,0x20);
    uVar12 = _powf(0x41200000,(int)auVar53._0_8_);
    auVar53._0_8_ = FPToFixed(CONCAT44(uVar12,uVar12),0,0,3,0x20);
    uVar12 = ___modsi3(extraout_r1_01);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR____divsi3_0128797c)(uVar12,(int)auVar53._0_8_ / 10);
    return;
  }
  if (pUVar25->serverVersion < (Player *)0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pUVar17 = (UIImage *)pUVar25->stageState;
  pSVar23 = (StatisticsUI *)(9 - (int)pSVar22);
  pPVar32 = (Player *)0x0;
  ppSVar37[-0xb] = (StatisticsUI *)PTR_DAT_0127eeec;
  do {
    if (pSVar35->subState == 0) {
      if ((int)pSVar23 <= (int)pPVar32) {
        pvVar28 = pSVar35->marqueeNum;
        if (pvVar28 != (void *)0x0) {
          if (*(Player **)((int)pvVar28 + 0xc) <= pPVar32) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar20 = ppSVar37[-0xb]->klass;
          if (((*(byte *)((int)pvVar20 + 0xad) & 1) != 0) && (*(int *)((int)pvVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            pvVar20 = ppSVar37[-0xb]->klass;
          }
          iVar19 = *(int *)(*(int *)((int)pvVar20 + 0x50) + 0x14);
          pSVar22 = pSVar35;
          if (iVar19 != 0) {
            if (*(Player **)(iVar19 + 0xc) <= pPVar32) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar26 = *(UIMarquee **)((int)pvVar28 + (int)pPVar32 * 4 + 0x10);
            if (pUVar26 != (UIMarquee *)0x0) {
              iVar19 = -(uint)*(byte *)((int)&pPVar32->cc + iVar19);
              auVar53._0_8_ = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
              uVar29 = *(uint *)(*(int *)((int)ppSVar37[-0xb]->klass + 0x50) + 0x18);
              ppSVar37[-0xc] = (StatisticsUI *)0x0;
              UIMarquee::Play(pUVar26,(float)auVar53._0_8_,(float)((ulonglong)auVar53._0_8_ >> 0x20)
                              ,(int)(float)auVar53._0_8_,(void *)(uVar29 ^ 0x80000000));
              pSVar22 = pSVar35->marqueeNum;
              if (pSVar22 != (StatisticsUI *)0x0) {
                pvVar28 = extraout_r2_03;
                if (pSVar22->player <= pPVar32) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar28 = extraout_r2_04;
                }
                pUVar11 = (&pSVar22->userState)[(int)pPVar32];
                if (pUVar11 != (UserState *)0x0) {
                  pvVar28 = pUVar11->cash;
                }
                if (pUVar11 != (UserState *)0x0 && pvVar28 != (void *)0x0) {
                  func_0x00e97d5c(ppSVar37 + -10,0x1f);
                  iVar19 = (*ppSVar37[-9]->klass)(ppSVar37[-10],0);
                  if (iVar19 != 0) {
                    __this_03 = *(UIImage **)(iVar19 + 0x3c);
                    if (__this_03 != (UIImage *)0x0) goto LAB_0026943e;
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
    else if ((int)pSVar23 < (int)pPVar32) {
      pvVar28 = pSVar35->marqueeNum;
      if (pvVar28 == (void *)0x0) goto LAB_00269460;
      if (*(Player **)((int)pvVar28 + 0xc) <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar20 = ppSVar37[-0xb]->klass;
      if (((*(byte *)((int)pvVar20 + 0xad) & 1) != 0) && (*(int *)((int)pvVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar20 = ppSVar37[-0xb]->klass;
      }
      pSVar22 = *(StatisticsUI **)(*(int *)((int)pvVar20 + 0x50) + 0x14);
      if (pSVar22 == (StatisticsUI *)0x0) goto LAB_00269460;
      if (pSVar22->player <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = *(UIMarquee **)((int)pvVar28 + (int)pPVar32 * 4 + 0x10);
      if (pUVar26 == (UIMarquee *)0x0) goto LAB_00269460;
      iVar19 = -(uint)*(byte *)((int)&pPVar32->klass + (int)&pSVar22->userState);
      auVar53._0_8_ = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
      uVar29 = *(uint *)(*(int *)((int)ppSVar37[-0xb]->klass + 0x50) + 0x18);
      ppSVar37[-0xc] = (StatisticsUI *)0x0;
      UIMarquee::Play(pUVar26,(float)auVar53._0_8_,(float)((ulonglong)auVar53._0_8_ >> 0x20),
                      (int)(float)auVar53._0_8_,(void *)(uVar29 ^ 0x80000000));
      pSVar22 = pSVar35->marqueeNum;
      if (pSVar22 == (StatisticsUI *)0x0) goto LAB_00269460;
      pvVar28 = extraout_r2_01;
      if (pSVar22->player <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar28 = extraout_r2_02;
      }
      pUVar11 = (&pSVar22->userState)[(int)pPVar32];
      if (pUVar11 != (UserState *)0x0) {
        pvVar28 = pUVar11->cash;
      }
      if (pUVar11 == (UserState *)0x0 || pvVar28 == (void *)0x0) goto LAB_00269460;
      func_0x00e97d5c(ppSVar37 + -10,0x1f);
      iVar19 = (*ppSVar37[-9]->klass)(ppSVar37[-10],0);
      __this_03 = (UIImage *)0x0;
      if (iVar19 != 0) {
        __this_03 = *(UIImage **)(iVar19 + 0x3c);
      }
      if (iVar19 == 0 || __this_03 == (UIImage *)0x0) goto LAB_00269460;
LAB_0026943e:
      ppSVar37[-0xc] = (StatisticsUI *)0x0;
      UIImage::SetTexture(__this_03,(UnitUI *)pUVar17,1,10,ppSVar37[-0xc]);
    }
    pPVar32 = (Player *)((int)&pPVar32->klass + 1);
    if (8 < (int)pPVar32) {
      return;
    }
  } while( true );
}
