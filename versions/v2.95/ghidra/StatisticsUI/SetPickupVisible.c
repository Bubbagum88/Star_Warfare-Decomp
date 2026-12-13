// StatisticsUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StatisticsUI__SetPickupVisible (StatisticsUI_o* __this, bool visible, const MethodInfo* method);
// RVA 0x26422c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::SetPickupVisible(StatisticsUI *__this,bool visible,void *method)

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
  UserState *pUVar8;
  undefined4 uVar9;
  undefined4 extraout_r0;
  GameApp *pGVar10;
  GameWorld *__this_00;
  LocalPlayer *pLVar11;
  UserState *pUVar12;
  undefined4 extraout_r0_00;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  AudioManager *__this_01;
  UIStateManager *pUVar13;
  UIManager *__this_02;
  UIImage *pUVar14;
  Res2DManager *pRVar15;
  int iVar16;
  void *pvVar17;
  System_String *pSVar18;
  System_String *str0;
  StatisticsUI *extraout_r0_03;
  NavigationBarUI *extraout_r0_04;
  UINumeric *extraout_r0_05;
  StatisticsUI *pSVar19;
  StatisticsUI *pSVar20;
  Rank *pRVar21;
  UserState *pUVar22;
  undefined4 extraout_r0_06;
  UIMarquee *pUVar23;
  float extraout_r0_07;
  StatisticsUI *extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  int iVar24;
  UIImage *__this_03;
  undefined *extraout_r1;
  undefined *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *pvVar25;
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
  Player *pPVar29;
  int iVar30;
  NavigationBarUI *unaff_r8;
  NavigationBarUI *pNVar31;
  StatisticsUI *pSVar32;
  UnityEngine_Rect *unaff_r11;
  int iVar33;
  StatisticsUI **ppSVar34;
  char cVar35;
  float extraout_s0;
  float extraout_s0_00;
  float fVar36;
  ulonglong uVar37;
  float fVar48;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar47 [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect UVar40;
  undefined1 extraout_var_07 [12];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_09 [12];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined8 uVar38;
  undefined1 extraout_var_10 [12];
  undefined1 auVar45 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar46 [16];
  float left;
  float top;
  float width;
  float height;
  undefined1 in_q4 [16];
  undefined8 uVar51;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined8 unaff_d10;
  System_TimeSpan __this_07;
  System_TimeSpan __this_08;
  System_TimeSpan __this_09;
  undefined1 auStackY_254 [64];
  undefined8 uStackY_214;
  NavigationBarUI *pNStackY_20c;
  UIImage *pUStackY_208;
  UnityEngine_Rect *pUStackY_204;
  undefined1 *puStackY_200;
  Player *pPStackY_1fc;
  UserState *pUStackY_1f8;
  StatisticsUI *pSStackY_1f4;
  void *pvStackY_1f0;
  StatisticsUI *pSStackY_1ec;
  Player *pPStackY_1e8;
  UserState *pUStackY_1e4;
  NavigationBarUI *pNStackY_1e0;
  UIImage *pUStackY_1dc;
  System_DateTime SStackY_1d8;
  NavigationBarUI *pNStackY_1cc;
  UIImage *pUStackY_1c8;
  UINumeric *pUStackY_1c4;
  StatisticsUI *pSStackY_1c0;
  UserState *pUStackY_1bc;
  MessageBoxUI *pMStackY_1b8;
  UIImage *pUStackY_1b4;
  UIImage *apUStack_19c [4];
  undefined1 auStack_18c [32];
  undefined1 auStack_16c [32];
  UIDialog *pUStack_14c;
  UIImage *pUStack_148;
  void *pvStack_144;
  UIImage *pUStack_140;
  undefined1 auStack_13c [28];
  undefined8 uStack_120;
  UnityEngine_Rect UStack_118;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 *puStack_b0;
  undefined4 uStack_ac;
  System_TimeSpan SStack_78;
  System_DateTime SStack_70;
  System_TimeSpan SStack_64;
  System_DateTime SStack_5c;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined1 auStack_18 [8];
  
  if (__this->pickupShadowImg != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)__this->pickupShadowImg,visible,(void *)0x0);
    if (__this->pickupImg != (UIImage *)0x0) {
      UIControl::set_Visible((UIControl *)__this->pickupImg,visible,(void *)0x0);
      if (__this->pickupCashImg != (UIImage *)0x0) {
        UIControl::set_Visible((UIControl *)__this->pickupCashImg,visible,(void *)0x0);
        if (__this->pickupCashNum != (UINumeric *)0x0) {
          UIControl::set_Visible((UIControl *)__this->pickupCashNum,visible,(void *)0x0);
          if (__this->pickupEnergyImg != (UIImage *)0x0) {
            UIControl::set_Visible((UIControl *)__this->pickupEnergyImg,visible,(void *)0x0);
            if (__this->pickupEnergyNum != (UINumeric *)0x0) {
              __this->pickupEnergyNum->m_Visible = visible;
              return;
            }
          }
        }
      }
    }
  }
  pUVar8 = (UserState *)func_0x00e899f0();
  UVar40.m_YMin = (float)extraout_var._0_4_;
  UVar40.m_Width = (float)extraout_var._4_4_;
  UVar40.m_Height = (float)extraout_var._8_4_;
  UVar40.m_XMin = extraout_s0;
  method_00 = extraout_r1;
  if (cRam0141ed04 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar9;
    uVar9 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x182);
    method_00 = PTR_DAT_0127db40;
    UVar40.m_YMin = (float)extraout_var_00._0_4_;
    UVar40.m_Width = (float)extraout_var_00._4_4_;
    UVar40.m_Height = (float)extraout_var_00._8_4_;
    UVar40.m_XMin = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127db40 = uVar9;
    cRam0141ed04 = '\x01';
  }
  bVar6 = *(byte *)&pUVar8->itemList;
  if (bVar6 != 2) {
    if (bVar6 == 1) {
      *(byte *)((int)&pUVar8->discountstatus + 1) = 0;
      func_0x00e97d5c(&uStack_40,10,pUVar8);
      (*(code *)*puStack_3c)(uStack_40);
      CalcExp((StatisticsUI *)pUVar8,method_01);
      CalcCash((StatisticsUI *)pUVar8,method_02);
      *(byte *)&pUVar8->itemList = 2;
      return;
    }
    if (bVar6 != 0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar10 != (GameApp *)0x0) &&
       (__this_00 = GameApp::GetGameWorld(pGVar10,(void *)0x0), __this_00 != (GameWorld *)0x0)) {
      pLVar11 = GameWorld::GetPlayer(__this_00,(void *)0x0);
      pUVar8->serverVersion = pLVar11;
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar10 != (GameApp *)0x0) {
        pUVar12 = GameApp::GetUserState(pGVar10,(void *)0x0);
        pUVar8->advertVersion = pUVar12;
        *(byte *)&pUVar8->itemList = 1;
        return;
      }
    }
    goto LAB_002686d0;
  }
  bVar6 = *(byte *)((int)&pUVar8->discountstatus + 1);
  if (bVar6 == 2) {
    bVar7 = UpdateCash((StatisticsUI *)pUVar8,method_00);
    if (bVar7) {
      *(byte *)((int)&pUVar8->discountstatus + 1) = 3;
      *(bool *)&pUVar8->discountstatus = false;
      pUVar8->usemithrils = 0;
      if (pUVar8->weaponList == (UIClickButton *)0x0) goto LAB_002686d0;
      UIControl::set_Enable((UIControl *)pUVar8->weaponList,true,(void *)0x0);
    }
LAB_002684f6:
    if (2 < *(byte *)((int)&pUVar8->discountstatus + 1)) goto LAB_002685e4;
    pvVar25 = pUVar8->succCoopBoss;
    if (pvVar25 != (void *)0x0) {
      if (*(uint *)((int)pvVar25 + 0xc) < 9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(UIMarquee **)((int)pvVar25 + 0x30) != (UIMarquee *)0x0) {
        UIMarquee::GetVelocity(*(UIMarquee **)((int)pvVar25 + 0x30),(void *)0x0);
        UVar40._8_8_ = extraout_var_01._4_8_;
        UVar40.m_YMin = extraout_r0_01;
        UVar40.m_XMin = extraout_r0_01;
        if (extraout_r0_01 == 0.0) goto LAB_002685e4;
        pvVar25 = pUVar8->succCoopBoss;
        if (pvVar25 != (void *)0x0) {
          in_q4._0_4_ = (float)pUVar8->discountweapon;
          if (*(uint *)((int)pvVar25 + 0xc) < 9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(UIMarquee **)((int)pvVar25 + 0x30) != (UIMarquee *)0x0) {
            UIMarquee::GetVelocity(*(UIMarquee **)((int)pvVar25 + 0x30),(void *)0x0);
            auVar39._0_8_ = extraout_var_02._0_8_ << 0x20;
            in_q4._0_8_ = FloatVectorAdd(in_q4._0_8_,
                                         CONCAT44(extraout_r0_02,extraout_r0_02) &
                                         0x7fffffff7fffffff,2);
            pUVar8->discountweapon = (int)(float)in_q4._0_8_;
            pvVar25 = pUVar8->succCoopBoss;
            auVar39._8_8_ = extraout_var_02._4_8_;
            auVar47 = auVar39._4_12_;
            if (pvVar25 != (void *)0x0) {
              if (*(uint *)((int)pvVar25 + 0xc) < 9) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar47 = extraout_var_03;
              }
              if (*(int *)((int)pvVar25 + 0x30) != 0) {
                UVar40.m_XMin = *(float *)(*(int *)((int)pvVar25 + 0x30) + 0x48);
                UVar40.m_YMin = (float)auVar47._0_4_;
                UVar40.m_Width = (float)auVar47._4_4_;
                UVar40.m_Height = (float)auVar47._8_4_;
                if (UVar40.m_XMin < in_q4._0_4_) {
                  __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                  __this = (StatisticsUI *)PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    UVar40.m_XMin = (float)func_0x00e97f1c();
                    UVar40.m_YMin = (float)extraout_var_04._0_4_;
                    UVar40.m_Width = (float)extraout_var_04._4_4_;
                    UVar40.m_Height = (float)extraout_var_04._8_4_;
                  }
                  if (__this_01 == (AudioManager *)0x0) goto LAB_002686d0;
                  iVar16 = *(int *)__this;
                  __this = (StatisticsUI *)0x0;
                  AudioManager::PlaySound
                            (__this_01,*(System_String **)(*(int *)(iVar16 + 0x50) + 0x24),
                             (void *)0x0);
                  pUVar8->discountweapon = 0;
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
      bVar7 = UpdateCash((StatisticsUI *)pUVar8,method_00);
      if (bVar7) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = (NavigationBarUI *)0x0;
        System.DateTime::get_Now(&SStack_70,(void *)0x0,(void *)0x0);
        d1_00.kind = SStack_70.kind;
        d1_00.ticks._ticks = SStack_70.ticks._ticks;
        System.DateTime::op_Subtraction
                  (&SStack_78,(void *)0x0,d1_00,*(System_DateTime *)&pUVar8->discounttime,
                   (void *)0x0);
        __this_07._ticks._4_4_ = 0;
        __this_07._ticks._0_4_ = auStack_50;
        UVar40._0_8_ = System.TimeSpan::get_TotalSeconds(__this_07,method_08);
        UVar40.m_Width = (float)(int)extraout_d1;
        UVar40.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
        __this = (StatisticsUI *)SStack_70.kind;
        if (1.5 < (double)CONCAT44(__this_07._ticks._4_4_,extraout_r0)) {
          bVar6 = 2;
          pvVar25 = __this_07._ticks._4_4_;
LAB_002684ec:
          unaff_r8 = (NavigationBarUI *)0x0;
          *(byte *)((int)&pUVar8->discountstatus + 1) = bVar6;
          CalcCash((StatisticsUI *)pUVar8,pvVar25);
        }
      }
      goto LAB_002684f6;
    }
    if (bVar6 == 0) {
      bVar7 = UpdateExp((StatisticsUI *)pUVar8,method_00);
      if ((bVar7) && (bVar7 = UpdateCash((StatisticsUI *)pUVar8,method_03), bVar7)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = (NavigationBarUI *)0x0;
        System.DateTime::get_Now(&SStack_5c,(void *)0x0,(void *)0x0);
        d1.kind = SStack_5c.kind;
        d1.ticks._ticks = SStack_5c.ticks._ticks;
        System.DateTime::op_Subtraction
                  (&SStack_64,(void *)0x0,d1,*(System_DateTime *)&pUVar8->discounttime,(void *)0x0);
        __this_08._ticks._4_4_ = 0;
        __this_08._ticks._0_4_ = auStack_48;
        UVar40._0_8_ = System.TimeSpan::get_TotalSeconds(__this_08,method_09);
        UVar40.m_Width = (float)(int)extraout_d1_00;
        UVar40.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
        __this = (StatisticsUI *)SStack_5c.kind;
        if (1.5 < (double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_00)) {
          bVar6 = 1;
          pvVar25 = __this_08._ticks._4_4_;
          goto LAB_002684ec;
        }
      }
      goto LAB_002684f6;
    }
LAB_002685e4:
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      UVar40.m_XMin = (float)func_0x00e97f1c();
      UVar40.m_YMin = (float)extraout_var_05._0_4_;
      UVar40.m_Width = (float)extraout_var_05._4_4_;
      UVar40.m_Height = (float)extraout_var_05._8_4_;
    }
    pvVar25 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar25 != (void *)0x0) {
      unaff_r11 = (UnityEngine_Rect *)((int)pvVar25 + 0x2c);
      unaff_r8 = (NavigationBarUI *)0x0;
      while( true ) {
        pNVar31 = *(NavigationBarUI **)((int)pvVar25 + 0xc);
        if ((int)pNVar31 <= (int)unaff_r8) break;
        if (pNVar31 <= unaff_r8) {
          func_0x00e89b48();
          UVar40.m_XMin = (float)func_0x00e89944();
          UVar40.m_YMin = (float)extraout_var_06._0_4_;
          UVar40.m_Width = (float)extraout_var_06._4_4_;
          UVar40.m_Height = (float)extraout_var_06._8_4_;
        }
        if (pUVar8->version == (UIStateManager *)0x0) goto LAB_002686d0;
        uVar3 = unaff_r11[-0xffffffff00000002].m_YMin;
        uVar4 = unaff_r11[-0xffffffff00000002].m_Width;
        uVar5 = unaff_r11[-0xffffffff00000002].m_Height;
        touch.position.y = (float)uVar5;
        touch.position.x = (float)uVar4;
        touch.fingerId = uVar3;
        fVar36 = unaff_r11->m_XMin;
        __this = (StatisticsUI *)unaff_r11[-1].m_Width;
        bVar7 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar8->version->m_UIManager,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar7) {
          pUVar13 = pUVar8->version;
          __this_02 = (UIManager *)0x0;
          if (pUVar13 != (UIStateManager *)0x0) {
            __this_02 = pUVar13->m_UIManager;
          }
          if (pUVar13 == (UIStateManager *)0x0 || __this_02 == (UIManager *)0x0) goto LAB_002686d0;
          touch.phase = (int)fVar36;
          touch.deltaPosition.x = unaff_r11[-0xffffffff00000001].m_XMin;
          touch.deltaPosition.y = unaff_r11[-0xffffffff00000001].m_YMin;
          touch.deltaTime = unaff_r11[-0xffffffff00000001].m_Width;
          touch.tapCount = (int)unaff_r11[-0xffffffff00000001].m_Height;
          UIManager::HandleInput(__this_02,touch,(void *)0x0);
        }
        unaff_r11 = unaff_r11 + 2;
        unaff_r8 = (NavigationBarUI *)((int)&unaff_r8->klass + 1);
      }
      pUVar8 = pUVar8->succCoopBossGetMithril;
      if (pUVar8 != (UserState *)0x0) {
        pNVar31 = (NavigationBarUI *)pUVar8->stageState;
      }
      if (pUVar8 != (UserState *)0x0 && pNVar31 != (NavigationBarUI *)0x0) {
        FrUIText::set_Rect((FrUIText *)pNVar31,UVar40,(UIImage *)pUVar8->storageInfo);
        return;
      }
    }
  }
LAB_002686d0:
  pUVar14 = (UIImage *)func_0x00e899f0();
  uStack_ac = 0x2686d5;
  uStack_e0 = in_q4._0_8_;
  uStack_d8 = in_q4._8_8_;
  __this_04 = (UINumeric *)0x141ed0c;
  puStack_b0 = auStack_18;
  if (cRam0141ed0c == '\0') {
    uVar9 = func_0x00e8e7f8(0xd);
    __this = (StatisticsUI *)0x1;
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
  auVar39 = (undefined1  [16])0x0;
  uStack_f8._0_4_ = (void *)0x0;
  uStack_f8._4_4_ = (void *)0x0;
  uStack_f0._0_4_ = (void *)0x0;
  uStack_f0._4_4_ = 0;
  uStack_108._0_4_ = (void *)0x0;
  uStack_108._4_4_ = (void *)0x0;
  uStack_100._0_4_ = 0.0;
  uStack_100._4_4_ = 0.0;
  UStack_118.m_XMin = 0.0;
  UStack_118.m_YMin = 0.0;
  UStack_118.m_Width = 0.0;
  UStack_118.m_Height = 0.0;
  auStack_13c._20_4_ = (void *)0x0;
  auStack_13c._24_4_ = (void *)0x0;
  uStack_120._0_4_ = (void *)0x0;
  uStack_120._4_4_ = 0;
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
      pNVar31 = (NavigationBarUI *)(__this_04->m_NormalColor).a;
      pUVar8 = UserState::GetRankList(pUVar12,(void *)0x0);
      pUVar12 = (UserState *)(pUVar14->m_Rect).m_XMin;
      unaff_r8 = pNVar31;
      if ((pUVar12 != (UserState *)0x0) &&
         (__this = (StatisticsUI *)UserState::GetExp(pUVar12,(void *)0x0),
         pUVar8 != (UserState *)0x0)) {
        func_0x00e97d5c(&uStack_e8,0x14,pUVar8);
        __this_04 = (UINumeric *)(*(code *)*puStack_e4)(uStack_e8);
        func_0x00e97d5c(&uStack_e8,0x1f,pUVar8);
        iVar16 = (*(code *)*puStack_e4)(uStack_e8,(undefined1 *)((int)&__this_04[-1].m_height + 3));
        if (iVar16 != 0) {
          if ((int)__this < *(int *)(iVar16 + 0xc)) {
            pUVar12 = (UserState *)(pUVar14->m_Rect).m_XMin;
            if (pUVar12 != (UserState *)0x0) {
              unaff_r11 = (UnityEngine_Rect *)UserState::GetExp(pUVar12,(void *)0x0);
              __this_04 = (UINumeric *)pUVar14[2].m_TouchFingerId;
              func_0x00e97d5c(&uStack_e8,0x1f,pUVar8);
              iVar16 = (*(code *)*puStack_e4)(uStack_e8,__this_04);
              if (iVar16 != 0) {
                unaff_r8 = *(NavigationBarUI **)(iVar16 + 0xc);
                __this_04 = (UINumeric *)pUVar14[2].m_TouchFingerId;
                func_0x00e97d5c(&uStack_e8,0x1f,pUVar8);
                iVar16 = (*(code *)*puStack_e4)
                                   (uStack_e8,(undefined1 *)((int)&__this_04->klass + 1));
                if (iVar16 != 0) {
                  __this = *(StatisticsUI **)(iVar16 + 0xc);
                  __this_04 = (UINumeric *)pUVar14[2].m_TouchFingerId;
                  func_0x00e97d5c(&uStack_e8,0x1f,pUVar8);
                  iVar16 = (*(code *)*puStack_e4)(uStack_e8,__this_04);
                  if (iVar16 != 0) {
                    __this_04 = *(UINumeric **)(iVar16 + 0xc);
                    pvVar17 = *(void **)PTR_DAT_0127ccd8;
                    pvVar25 = extraout_r2;
                    if (((*(byte *)((int)pvVar17 + 0xad) & 1) != 0) &&
                       (*(int *)((int)pvVar17 + 0x60) == 0)) {
                      pvVar17 = (void *)func_0x00e97f1c();
                      pvVar25 = extraout_r2_00;
                    }
                    pUVar8 = (UserState *)((int)__this - (int)__this_04);
                    unaff_r11 = (UnityEngine_Rect *)((int)unaff_r11 - (int)unaff_r8);
                    pSVar18 = UIConstant::FormatNum(pvVar17,(int)pUVar8,pvVar25);
                    str0 = UIConstant::FormatNum(pSVar18,(int)unaff_r11,method_10);
                    if (pUVar14[1].m_Parent != (void *)0x0) {
                      unaff_r8 = (NavigationBarUI *)0x0;
                      UVar40 = UIImage::get_Rect((UIImage *)auStack_13c,pUVar14[1].m_Parent);
                      uStack_f8._0_4_ = (void *)auStack_13c._0_4_;
                      uStack_f8._4_4_ = (void *)auStack_13c._4_4_;
                      uStack_f0._0_4_ = (void *)auStack_13c._8_4_;
                      uStack_f0._4_4_ = auStack_13c._12_4_;
                      auVar41._0_4_ = UnityEngine.Rect::get_width(UVar40,&uStack_f8);
                      auVar41._4_12_ = extraout_var_07;
                      pUVar27 = (UIControlVisible *)pUVar14[1].m_Id;
                      pUStack_140 = (UIImage *)0x0;
                      pvStack_144 = (void *)0x0;
                      UnityEngine.Vector2::_ctor
                                (auVar41._0_8_,extraout_var_07._4_4_,extraout_var_07._8_4_,
                                 &pvStack_144);
                      auVar50._0_8_ = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                      auVar42._0_8_ =
                           (UnityEngine_Vector2)FixedToFP(CONCAT44(pUVar8,pUVar8),0,0,0,0x20);
                      auVar42._8_8_ =
                           FloatVectorMult(auVar50._0_8_,CONCAT44(extraout_r0_03,extraout_r0_03),2,
                                           0x20);
                      fVar36 = auVar42._0_4_;
                      fVar48 = (float)auVar42._8_8_;
                      __this_04 = (UINumeric *)0x0;
                      __this = extraout_r0_03;
                      if (pUVar27 != (UIControlVisible *)0x0) {
                        UIControlVisible::SetClipOffs(pUVar27,0,auVar42._0_8_,pvStack_144);
                        pUVar27 = (UIControlVisible *)pUVar14[1].m_Id;
                        pUStack_148 = (UIImage *)0x0;
                        pUStack_14c = (UIDialog *)0x0;
                        UnityEngine.Vector2::_ctor
                                  (auVar42._0_8_,auVar42._8_4_,auVar42._12_4_,&pUStack_14c);
                        unaff_r11 = &UStack_118;
                        __this_04 = (UINumeric *)0x0;
                        if (pUVar27 != (UIControlVisible *)0x0) {
                          __this = (StatisticsUI *)0x0;
                          UIControlVisible::SetClipOffs(pUVar27,1,auVar42._0_8_,pUStack_14c);
                          pUVar27 = (UIControlVisible *)pUVar14[1].m_Id;
                          auStack_16c._28_4_ = (UINumeric *)0x0;
                          auStack_16c._24_4_ = (UIImage *)0x0;
                          UnityEngine.Vector2::_ctor
                                    (auVar42._0_8_,auVar42._8_4_,auVar42._12_4_,auStack_16c + 0x18);
                          __this_04 = (UINumeric *)0x0;
                          if (pUVar27 != (UIControlVisible *)0x0) {
                            UIControlVisible::SetClipOffs
                                      (pUVar27,2,auVar42._0_8_,(void *)auStack_16c._24_4_);
                            __this_04 = (UINumeric *)pUVar14[1].m_Id;
                            auStack_16c._20_4_ = (void *)0x0;
                            auStack_16c._16_4_ = (UIImage *)0x0;
                            UnityEngine.Vector2::_ctor
                                      (auVar42._0_8_,auVar42._8_4_,auVar42._12_4_,auStack_16c + 0x10
                                      );
                            if (__this_04 != (UINumeric *)0x0) {
                              UIControlVisible::SetClipOffs
                                        ((UIControlVisible *)__this_04,3,auVar42._0_8_,
                                         (void *)auStack_16c._16_4_);
                              pUVar8 = (UserState *)pUVar14[1].m_Id;
                              if (pUVar8 != (UserState *)0x0) {
                                __this_04 = (UINumeric *)auStack_16c;
                                UVar40 = UIImage::get_Rect((UIImage *)__this_04,pUVar8);
                                uStack_108._0_4_ = (void *)auStack_16c._0_4_;
                                uStack_108._4_4_ = (void *)auStack_16c._4_4_;
                                uStack_100._0_4_ = (float)auStack_16c._8_4_;
                                uStack_100._4_4_ = (float)auStack_16c._12_4_;
                                UnityEngine.Rect::get_x(UVar40,&uStack_108);
                                unaff_r8 = extraout_r0_04;
                                if ((void *)pUVar14[1].m_Id != (void *)0x0) {
                                  UVar40 = UIImage::get_Rect((UIImage *)(auStack_18c + 0x10),
                                                             (void *)pUVar14[1].m_Id);
                                  UStack_118.m_XMin = (float)auStack_18c._16_4_;
                                  UStack_118.m_YMin = (float)auStack_18c._20_4_;
                                  UStack_118.m_Width = (float)auStack_18c._24_4_;
                                  UStack_118.m_Height = (float)auStack_18c._28_4_;
                                  UnityEngine.Rect::get_y(UVar40,unaff_r11);
                                  __this_04 = extraout_r0_05;
                                  unaff_r8 = extraout_r0_04;
                                  if ((void *)pUVar14[1].m_Id != (void *)0x0) {
                                    uVar37 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                                                fVar48 / fVar36),0,0,3,0x20);
                                    unaff_r11 = (UnityEngine_Rect *)uVar37;
                                    UVar40 = UIImage::get_Rect((UIImage *)auStack_18c,
                                                               (void *)pUVar14[1].m_Id);
                                    auStack_13c._20_8_ = auStack_18c._0_8_;
                                    uStack_120._0_4_ = (void *)auStack_18c._8_4_;
                                    uStack_120._4_4_ = auStack_18c._12_4_;
                                    UnityEngine.Rect::get_height(UVar40,auStack_13c + 0x14);
                                    __this_06._8_8_ = extraout_var_08._4_8_;
                                    __this_06._0_8_ =
                                         FixedToFP((uVar37 << 0x20) + (uVar37 & 0xffffffff),0,0,0,
                                                   0x20);
                                    apUStack_19c._0_8_ = auVar39._0_8_;
                                    apUStack_19c._8_8_ = auVar39._8_8_;
                                    UnityEngine.Rect::_ctor
                                              (__this_06,left,top,width,height,apUStack_19c);
                                    UIControlVisible::SetClip
                                              ((UIControlVisible *)pUVar8,__this_06,apUStack_19c[0])
                                    ;
                                    __this_05 = (UINumeric *)pUVar14[1].m_Rect.m_YMin;
                                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    __this = (StatisticsUI *)0x0;
                                    pSVar18 = System.String::Concat
                                                        ((void *)0x0,str0,
                                                         *(System_String **)PTR_DAT_0127c93c,pSVar18
                                                         ,(void *)0x0);
                                    __this_04 = (UINumeric *)0x0;
                                    unaff_r8 = extraout_r0_04;
                                    if (__this_05 != (UINumeric *)0x0) {
                                      UINumeric::SetNumeric
                                                (__this_05,(UnitUI *)pNVar31,2,pSVar18,(void *)0x0);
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
            func_0x00e97d5c(&uStack_e8,0x14,pUVar8);
            __this_04 = (UINumeric *)(*(code *)*puStack_e4)(uStack_e8);
            func_0x00e97d5c(&uStack_e8,0x1f,pUVar8);
            iVar16 = (*(code *)*puStack_e4)
                               (uStack_e8,(undefined1 *)((int)&__this_04[-1].m_height + 3));
            if (iVar16 != 0) {
              auStack_13c._16_4_ = *(float *)(iVar16 + 0xc);
              pvVar25 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,auStack_13c + 0x10);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              __this = (StatisticsUI *)0x0;
              pSVar18 = System.String::Format
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127f6b4,pvVar25,
                                   (void *)0x0);
              __this_04 = (UINumeric *)pUVar14[1].m_Rect.m_YMin;
              pSVar18 = System.String::Concat
                                  ((void *)0x0,pSVar18,*(System_String **)PTR_DAT_0127c93c,pSVar18,
                                   (void *)0x0);
              if (__this_04 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(__this_04,(UnitUI *)pNVar31,2,pSVar18,(void *)0x0);
                if ((UIControlVisible *)pUVar14[1].m_Id != (UIControlVisible *)0x0) {
                  UIControlVisible::ClearClip((UIControlVisible *)pUVar14[1].m_Id,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  pSVar19 = (StatisticsUI *)func_0x00e899f0();
  pUStackY_1b4 = (UIImage *)(CalcCash + 1);
  pPVar29 = (Player *)0x141ed08;
  pNStackY_1cc = unaff_r8;
  pUStackY_1c8 = pUVar14;
  pUStackY_1c4 = __this_04;
  pSStackY_1c0 = __this;
  pUStackY_1bc = pUVar8;
  pMStackY_1b8 = (MessageBoxUI *)&puStack_b0;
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
          pUVar8 = (UserState *)Player::GetBounsCash(pSVar19->player,(void *)0x0);
          if (pSVar19->player != (Player *)0x0) {
            iVar16 = Player::GetPickupCash(pSVar19->player,(void *)0x0);
            pSVar19->curMaxCash =
                 (int)&pUVar8->klass + iVar16 + (int)&unaff_r8->klass + (int)pUVar14;
            pSVar19->bWillStop = true;
            pSVar18 = System.Int32::ToString((int)pPVar29,(void *)0x0);
            if (pSVar18 != (System_String *)0x0) {
              iVar16 = System.String::get_Length(pSVar18,(void *)0x0);
              pSVar19->curMarqueeIndex = iVar16;
              PlayMarquee(pSVar19,method_05);
              SetPickupVisible(pSVar19,true,method_12);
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
        pUVar8 = (UserState *)Player::GetBossCash(pSVar19->player,(void *)0x0);
        if (pSVar19->player != (Player *)0x0) {
          iVar16 = Player::GetBounsCash(pSVar19->player,(void *)0x0);
          pSVar19->curMaxCash = (int)&unaff_r8->klass + iVar16 + (int)&pUVar8->klass;
          pSVar19->bWillStop = true;
          pSVar18 = System.Int32::ToString((int)pPVar29,(void *)0x0);
          if (pSVar18 != (System_String *)0x0) {
            iVar16 = System.String::get_Length(pSVar18,(void *)0x0);
            pSVar19->curMarqueeIndex = iVar16;
            PlayMarquee(pSVar19,method_04);
            SetComboVisible(pSVar19,true,method_11);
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
      System.DateTime::get_Now(&SStackY_1d8,(void *)0x0,(void *)0x0);
      (pSVar19->time).kind = SStackY_1d8.kind;
      (pSVar19->time).ticks._ticks = SStackY_1d8.ticks._ticks;
      return;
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
          PlayMarquee(pSVar19,method_06);
          SetExpVisible(pSVar19,true,method_13);
          goto LAB_00268d16;
        }
      }
    }
  }
  pSVar20 = (StatisticsUI *)func_0x00e899f0();
  auVar43._12_4_ = 0;
  auVar43._0_12_ = extraout_var_09;
  auVar43 = auVar43 << 0x20;
  pUStackY_1dc = (UIImage *)(UpdateExp + 1);
  ppSVar34 = &pSStackY_1ec;
  cVar35 = '\0';
  pSStackY_1ec = pSVar19;
  pPStackY_1e8 = pPVar29;
  pUStackY_1e4 = pUVar8;
  pNStackY_1e0 = (NavigationBarUI *)&pMStackY_1b8;
  if (pSVar20->userState != (UserState *)0x0) {
    iVar16 = UserState::GetExp(pSVar20->userState,(void *)0x0);
    if (iVar16 < pSVar20->totalExp) {
      cVar35 = '\0';
      if (pSVar20->player != (Player *)0x0) {
        iVar16 = Player::GetExp(pSVar20->player,(void *)0x0);
        auVar44._4_12_ = auVar43._4_12_;
        auVar44._0_4_ = 0x3ca3d70a;
        auVar50._0_8_ = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
        auVar50._0_8_ = FloatVectorMult(auVar50._0_8_,auVar44._0_8_,2,0x20);
        auVar50._0_8_ = FPToFixed(auVar50._0_8_,0,0,3,0x20);
        iVar16 = UnityEngine.Mathf::Max((void *)0x0,1,(int)auVar50._0_8_,(void *)0x0);
        cVar35 = '\0';
        if (pSVar20->userState != (UserState *)0x0) {
          UserState::AddExp(pSVar20->userState,iVar16,(void *)0x0);
          goto LAB_00268db2;
        }
      }
    }
    else {
LAB_00268db2:
      cVar35 = '\0';
      if (pSVar20->userState != (UserState *)0x0) {
        pPVar29 = (Player *)0x0;
        iVar16 = UserState::GetExp(pSVar20->userState,(void *)0x0);
        pvVar25 = (void *)pSVar20->totalExp;
        cVar35 = SBORROW4(iVar16,(int)pvVar25);
        if ((int)pvVar25 <= iVar16) {
          if (pSVar20->userState == (UserState *)0x0) goto LAB_00268e28;
          UserState::SetExp(pSVar20->userState,(int)pvVar25,(void *)0x0);
          pPVar29 = (Player *)0x1;
          pvVar25 = extraout_r1_00;
        }
        CalcExp(pSVar20,pvVar25);
        pUVar8 = pSVar20->userState;
        if (pUVar8 != (UserState *)0x0) {
          iVar16 = UserState::GetExp(pUVar8,(void *)0x0);
          pRVar21 = UserState::GetRank(pUVar8,iVar16,(void *)0x0);
          if (pRVar21 != (Rank *)0x0) {
            cVar35 = SBORROW4((uint)pRVar21->rankID,pSVar20->curRank);
            if ((uint)pRVar21->rankID == pSVar20->curRank) {
              return;
            }
            pUVar8 = pSVar20->userState;
            if (pUVar8 != (UserState *)0x0) {
              iVar16 = UserState::GetExp(pUVar8,(void *)0x0);
              pRVar21 = UserState::GetRank(pUVar8,iVar16,(void *)0x0);
              if (pRVar21 != (Rank *)0x0) {
                pSVar20->curRank = (uint)pRVar21->rankID;
                bVar7 = IsUnlockEquip(pSVar20,method_07);
                pSVar20->unlock = bVar7;
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00268e28:
  pUVar22 = (UserState *)func_0x00e899f0();
  pUVar12 = pUVar8;
  pSVar19 = (StatisticsUI *)&pNStackY_1e0;
  if (cVar35 != '\0') {
    puStackY_200 = (undefined1 *)((int)&pSVar20[-1].ipadImg + 1);
    pvStackY_1f0 = (void *)0x268e2d;
    pSVar19 = (StatisticsUI *)&pSStackY_1f4;
    uStackY_214 = auVar39._0_8_;
    ppSVar34 = (StatisticsUI **)auStackY_254;
    pSVar20 = (StatisticsUI *)&UNK_00005ec8;
    pUVar12 = pUVar22;
    pNStackY_20c = unaff_r8;
    pUStackY_208 = pUVar14;
    pUStackY_204 = unaff_r11;
    pPStackY_1fc = pPVar29;
    pUStackY_1f8 = pUVar8;
    pSStackY_1f4 = (StatisticsUI *)&pNStackY_1e0;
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
  ppSVar34[0xf] = (StatisticsUI *)0x0;
  ppSVar34[0xe] = (StatisticsUI *)0x0;
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(ppSVar34 + 0xb),(void *)0x0,(void *)0x0);
  pSVar1 = (System_DateTime *)&pUVar12->discounttime;
  pSVar20 = *(StatisticsUI **)&(pSVar1->ticks)._ticks;
  pSVar32 = (StatisticsUI *)pUVar12->gametime;
  pUVar8 = (UserState *)pUVar12->shownotify;
  *ppSVar34 = ppSVar34[0xd];
  ppSVar34[1] = pSVar20;
  ppSVar34[2] = pSVar32;
  ppSVar34[3] = (StatisticsUI *)pUVar8;
  ppSVar34[4] = (StatisticsUI *)0x0;
  d1_01.kind = (int)*ppSVar34;
  d1_01.ticks._ticks = *(longlong *)(ppSVar34 + 0xb);
  System.DateTime::op_Subtraction
            ((System_TimeSpan *)(ppSVar34 + 9),(void *)0x0,d1_01,*(System_DateTime *)(ppSVar34 + 1),
             ppSVar34[4]);
  ppSVar34[0xf] = ppSVar34[10];
  ppSVar34[0xe] = ppSVar34[9];
  iVar16 = pUVar12->usemithrils;
  if (iVar16 < 1) {
    return;
  }
  if (*(byte *)((int)&pUVar12->discountstatus + 1) == 0) {
    __this_09._ticks._4_4_ = 0;
    __this_09._ticks._0_4_ = ppSVar34 + 0xe;
    System.TimeSpan::get_TotalSeconds(__this_09,method_14);
    if ((double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_06) < 1.0) {
      return;
    }
    iVar16 = pUVar12->usemithrils;
  }
  pPVar29 = (Player *)(9 - iVar16);
  if (*(bool *)&pUVar12->discountstatus != false) {
    auVar50._0_8_ = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
    uVar9 = _powf(0x41200000,(int)auVar50._0_8_);
    auVar50._0_8_ = CONCAT44(uVar9,uVar9);
    uVar38 = FPToFixed(auVar50._0_8_,0,0,3,0x20);
    ppvVar2 = &pUVar12->succCoopBoss;
    pUVar22 = *ppvVar2;
    pSVar20 = (StatisticsUI *)uVar38;
    uVar9 = ___modsi3(*(int *)&pUVar12->showRewardRunningStatus,pSVar20);
    pSVar32 = (StatisticsUI *)___divsi3(uVar9,(int)pSVar20 / 10);
    ppSVar34[5] = pSVar32;
    pUVar8 = pUVar12;
    if (pUVar22 == (UserState *)0x0) goto LAB_00269212;
    if (pUVar22->serverVersion <= pPVar29) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar23 = *(UIMarquee **)((int)pUVar22 + (int)pPVar29 * 4 + 0x10);
    if (pUVar23 == (UIMarquee *)0x0) goto LAB_00269212;
    auVar45._0_4_ = UIMarquee::GetVelocity(pUVar23,(void *)0x0);
    auVar45._4_12_ = extraout_var_10;
    pvVar25 = *ppvVar2;
    pSVar20 = (StatisticsUI *)0x0;
    pUVar22 = pUVar12;
    if (pvVar25 == (void *)0x0) goto LAB_00269212;
    if (*(Player **)((int)pvVar25 + 0xc) <= pPVar29) {
      func_0x00e89b48();
      auVar45._0_4_ = (float)func_0x00e89944();
      auVar45._4_12_ = extraout_var_11;
    }
    uVar38 = auVar45._0_8_;
    iVar16 = *(int *)((int)pvVar25 + (int)pPVar29 * 4 + 0x10);
    if (iVar16 != 0) {
      auVar50._0_8_ = CONCAT44(ppSVar34[5],ppSVar34[5]);
      auVar46._4_12_ = auVar45._4_12_;
      auVar46._0_4_ = *(undefined4 *)(iVar16 + 0x48);
      uVar38 = auVar46._0_8_;
    }
    auVar50._0_8_ = FixedToFP(auVar50._0_8_,0,0,0,0x20);
    uVar51 = auVar39._8_8_;
    auVar50._0_8_ = FloatVectorMult(auVar50._0_8_,uVar38,2,0x20);
    pSVar20 = *ppvVar2;
    if (pSVar20 == (StatisticsUI *)0x0) goto LAB_00269212;
    if (pSVar20->player <= pPVar29) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
    if (pUVar23 == (UIMarquee *)0x0) goto LAB_00269212;
    uVar37 = FPToFixed(auVar50._0_8_,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar23,(void *)0x0);
    pSVar20 = *ppvVar2;
    if (pSVar20 == (StatisticsUI *)0x0) goto LAB_00269212;
    auVar49._0_8_ = FixedToFP((uVar37 << 0x20) + (uVar37 & 0xffffffff),0,0,0,0x20);
    auVar49._8_8_ = uVar51;
    if ((float)auVar49._0_8_ <= extraout_r0_07) {
      if (pSVar20->player <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::GetMarqueePos(pUVar23,(void *)0x0);
      auVar50._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_10,extraout_r0_10),auVar49._0_8_,2,0x20);
    }
    else {
      if (pSVar20->player <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::GetMarqueeMaxPos(pUVar23,(void *)0x0);
      pUVar22 = *ppvVar2;
      pSVar20 = extraout_r0_08;
      if (pUVar22 == (UserState *)0x0) goto LAB_00269212;
      if (pUVar22->serverVersion <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pUVar22 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00269212;
      auVar49._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),auVar49._0_8_,2,0x20);
      UIMarquee::GetMarqueePos(pUVar23,(void *)0x0);
      auVar50._0_8_ = FloatVectorAdd(auVar49._0_8_,CONCAT44(extraout_r0_09,extraout_r0_09),2);
    }
    auVar50._8_8_ = auVar49._8_8_;
    auVar50._0_8_ = FPToFixed(auVar50._0_8_,0,0,3,0x20);
    pSVar20 = *ppvVar2;
    pUVar22 = pUVar12;
    if (pSVar20 == (StatisticsUI *)0x0) goto LAB_00269212;
    if ((int)auVar50._0_8_ == 0) {
      if (pSVar20->player <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::SetSelection(pUVar23,(int)ppSVar34[5],(void *)0x0);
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
      auVar50._0_8_ = FixedToFP(auVar50._0_8_,0,0,0,0x20);
      *ppSVar34 = (StatisticsUI *)0x0;
      fVar36 = (float)auVar50._0_8_ / 10.0;
      UIMarquee::Play(pUVar23,fVar36,(float)((ulonglong)auVar50._0_8_ >> 0x20),(int)-fVar36,
                      (void *)0x41200000);
    }
    *(bool *)&pUVar12->discountstatus = false;
  }
  pSVar20 = pUVar12->succCoopBoss;
  pUVar22 = pUVar12;
  if (pSVar20 != (StatisticsUI *)0x0) {
    if (pSVar20->player <= pPVar29) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ppSVar34[5] = (StatisticsUI *)pSVar1;
    pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
    if (pUVar23 != (UIMarquee *)0x0) {
      iVar16 = UIMarquee::GetSelection(pUVar23,(void *)0x0);
      iVar30 = *(int *)&pUVar12->showRewardRunningStatus;
      iVar33 = pUVar12->usemithrils;
      auVar50._0_8_ = FixedToFP(CONCAT44(iVar33,iVar33),0,0,0,0x20);
      uVar9 = _powf(0x41200000,(int)auVar50._0_8_);
      auVar50._0_8_ = FPToFixed(CONCAT44(uVar9,uVar9),0,0,3,0x20);
      uVar9 = ___modsi3(iVar30,(int)auVar50._0_8_);
      iVar24 = ___divsi3(uVar9,(int)auVar50._0_8_ / 10);
      if (iVar16 != iVar24) {
        return;
      }
      pUVar12->usemithrils = iVar33 + -1;
      *(bool *)&pUVar12->discountstatus = true;
      if (0 < iVar33 + -1) {
        return;
      }
      pUVar12->rewardNumber = iVar30;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now((System_DateTime *)(ppSVar34 + 6),(void *)0x0,(void *)0x0);
      pSVar32 = ppSVar34[5];
      pSVar19 = ppSVar34[6];
      pSVar20 = ppSVar34[7];
      pSVar32->stateMgr = (UIStateManager *)ppSVar34[8];
      pSVar32->klass = pSVar19;
      pSVar32->monitor = pSVar20;
      return;
    }
  }
LAB_00269212:
  pSVar32 = (StatisticsUI *)func_0x00e899f0();
  ppSVar34[-1] = (StatisticsUI *)0x269217;
  ppSVar34[-2] = pSVar19;
  ppSVar34[-3] = (StatisticsUI *)pUVar22;
  ppSVar34[-4] = pSVar20;
  ppSVar34[-5] = (StatisticsUI *)pPVar29;
  ppSVar34[-6] = (StatisticsUI *)pUVar8;
  ppSVar34[-7] = (StatisticsUI *)&pUVar12->succCoopBoss;
  ppSVar34[-8] = (StatisticsUI *)pSVar1;
  if (cRam0141ed10 == '\0') {
    uVar9 = func_0x00e8e7f8(0x3da);
    *(undefined4 *)PTR_DAT_0127eeec = uVar9;
    cRam0141ed10 = '\x01';
  }
  pSVar19 = (StatisticsUI *)pSVar32->curMarqueeIndex;
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar15 != (Res2DManager *)0x0) {
    pUVar22 = pRVar15->vUI;
  }
  pSVar20 = pSVar32;
  if (pRVar15 == (Res2DManager *)0x0 || pUVar22 == (UserState *)0x0) {
LAB_00269460:
    func_0x00e899f0();
LAB_00269464:
    pSVar32 = (StatisticsUI *)func_0x00e899f0();
    ppSVar34[-0xd] = (StatisticsUI *)(IsUnlockEquip + 1);
    ppSVar34[-0xe] = (StatisticsUI *)(ppSVar34 + -2);
    ppSVar34[-0xf] = pSVar19;
    ppSVar34[-0x10] = pSVar20;
    pSVar20 = (StatisticsUI *)0x0;
    if (pSVar32->userState != (UserState *)0x0) {
      pSVar19 = UserState::GetArmorListForUnLock(pSVar32->userState,(void *)0x0);
      pSVar20 = (StatisticsUI *)0x0;
      if ((pSVar32->userState != (UserState *)0x0) &&
         (pSVar32 = UserState::GetWeaponListForUnLock(pSVar32->userState,(void *)0x0),
         pSVar20 = pSVar32, pSVar19 != (StatisticsUI *)0x0)) {
        func_0x00e97d5c(ppSVar34 + -0x12,0x14,pSVar19);
        pSVar20 = (StatisticsUI *)(*ppSVar34[-0x11]->klass)(ppSVar34[-0x12]);
        if (0 < (int)pSVar20) {
          return;
        }
        if (pSVar32 != (StatisticsUI *)0x0) {
          func_0x00e97d5c(ppSVar34 + -0x12,0x14,pSVar32);
          (*ppSVar34[-0x11]->klass)(ppSVar34[-0x12]);
          return;
        }
      }
    }
    func_0x00e899f0(pSVar20);
    ppSVar34[-0x13] = (StatisticsUI *)(GetValue + 1);
    ppSVar34[-0x14] = (StatisticsUI *)(ppSVar34 + -0xe);
    ppSVar34[-0x15] = pSVar19;
    ppSVar34[-0x16] = pSVar32;
    auVar50._0_8_ = FixedToFP(CONCAT44(extraout_r2_05,extraout_r2_05),0,0,0,0x20);
    uVar9 = _powf(0x41200000,(int)auVar50._0_8_);
    auVar50._0_8_ = FPToFixed(CONCAT44(uVar9,uVar9),0,0,3,0x20);
    uVar9 = ___modsi3(extraout_r1_01);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR____divsi3_0128797c)(uVar9,(int)auVar50._0_8_ / 10);
    return;
  }
  if (pUVar22->serverVersion < (Player *)0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pUVar14 = (UIImage *)pUVar22->stageState;
  pSVar20 = (StatisticsUI *)(9 - (int)pSVar19);
  pPVar29 = (Player *)0x0;
  ppSVar34[-0xb] = (StatisticsUI *)PTR_DAT_0127eeec;
  do {
    if (pSVar32->subState == 0) {
      if ((int)pSVar20 <= (int)pPVar29) {
        pvVar25 = pSVar32->marqueeNum;
        if (pvVar25 != (void *)0x0) {
          if (*(Player **)((int)pvVar25 + 0xc) <= pPVar29) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar17 = ppSVar34[-0xb]->klass;
          if (((*(byte *)((int)pvVar17 + 0xad) & 1) != 0) && (*(int *)((int)pvVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
            pvVar17 = ppSVar34[-0xb]->klass;
          }
          iVar16 = *(int *)(*(int *)((int)pvVar17 + 0x50) + 0x14);
          pSVar19 = pSVar32;
          if (iVar16 != 0) {
            if (*(Player **)(iVar16 + 0xc) <= pPVar29) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar23 = *(UIMarquee **)((int)pvVar25 + (int)pPVar29 * 4 + 0x10);
            if (pUVar23 != (UIMarquee *)0x0) {
              iVar16 = -(uint)*(byte *)((int)&pPVar29->cc + iVar16);
              auVar50._0_8_ = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
              uVar26 = *(uint *)(*(int *)((int)ppSVar34[-0xb]->klass + 0x50) + 0x18);
              ppSVar34[-0xc] = (StatisticsUI *)0x0;
              UIMarquee::Play(pUVar23,(float)auVar50._0_8_,(float)((ulonglong)auVar50._0_8_ >> 0x20)
                              ,(int)(float)auVar50._0_8_,(void *)(uVar26 ^ 0x80000000));
              pSVar19 = pSVar32->marqueeNum;
              if (pSVar19 != (StatisticsUI *)0x0) {
                pvVar25 = extraout_r2_03;
                if (pSVar19->player <= pPVar29) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar25 = extraout_r2_04;
                }
                pUVar8 = (&pSVar19->userState)[(int)pPVar29];
                if (pUVar8 != (UserState *)0x0) {
                  pvVar25 = pUVar8->cash;
                }
                if (pUVar8 != (UserState *)0x0 && pvVar25 != (void *)0x0) {
                  func_0x00e97d5c(ppSVar34 + -10,0x1f);
                  iVar16 = (*ppSVar34[-9]->klass)(ppSVar34[-10],0);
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
        goto LAB_00269460;
      }
    }
    else if ((int)pSVar20 < (int)pPVar29) {
      pvVar25 = pSVar32->marqueeNum;
      if (pvVar25 == (void *)0x0) goto LAB_00269460;
      if (*(Player **)((int)pvVar25 + 0xc) <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar17 = ppSVar34[-0xb]->klass;
      if (((*(byte *)((int)pvVar17 + 0xad) & 1) != 0) && (*(int *)((int)pvVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar17 = ppSVar34[-0xb]->klass;
      }
      pSVar19 = *(StatisticsUI **)(*(int *)((int)pvVar17 + 0x50) + 0x14);
      if (pSVar19 == (StatisticsUI *)0x0) goto LAB_00269460;
      if (pSVar19->player <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pvVar25 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00269460;
      iVar16 = -(uint)*(byte *)((int)&pPVar29->klass + (int)&pSVar19->userState);
      auVar50._0_8_ = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
      uVar26 = *(uint *)(*(int *)((int)ppSVar34[-0xb]->klass + 0x50) + 0x18);
      ppSVar34[-0xc] = (StatisticsUI *)0x0;
      UIMarquee::Play(pUVar23,(float)auVar50._0_8_,(float)((ulonglong)auVar50._0_8_ >> 0x20),
                      (int)(float)auVar50._0_8_,(void *)(uVar26 ^ 0x80000000));
      pSVar19 = pSVar32->marqueeNum;
      if (pSVar19 == (StatisticsUI *)0x0) goto LAB_00269460;
      pvVar25 = extraout_r2_01;
      if (pSVar19->player <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar25 = extraout_r2_02;
      }
      pUVar8 = (&pSVar19->userState)[(int)pPVar29];
      if (pUVar8 != (UserState *)0x0) {
        pvVar25 = pUVar8->cash;
      }
      if (pUVar8 == (UserState *)0x0 || pvVar25 == (void *)0x0) goto LAB_00269460;
      func_0x00e97d5c(ppSVar34 + -10,0x1f);
      iVar16 = (*ppSVar34[-9]->klass)(ppSVar34[-10],0);
      __this_03 = (UIImage *)0x0;
      if (iVar16 != 0) {
        __this_03 = *(UIImage **)(iVar16 + 0x3c);
      }
      if (iVar16 == 0 || __this_03 == (UIImage *)0x0) goto LAB_00269460;
LAB_0026943e:
      ppSVar34[-0xc] = (StatisticsUI *)0x0;
      UIImage::SetTexture(__this_03,(UnitUI *)pUVar14,1,10,ppSVar34[-0xc]);
    }
    pPVar29 = (Player *)((int)&pPVar29->klass + 1);
    if (8 < (int)pPVar29) {
      return;
    }
  } while( true );
}
