// StatisticsUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool StatisticsUI__IsUnlockStage (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x264070

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatisticsUI::IsUnlockStage(StatisticsUI *__this,void *method)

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
  byte bVar7;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  bool bVar8;
  byte extraout_r0_01;
  undefined1 uVar9;
  short sVar10;
  undefined4 uVar11;
  GameApp *pGVar12;
  GameWorld *pGVar13;
  int iVar14;
  UserState *pUVar15;
  void *pvVar16;
  UIClickButton *pUVar17;
  UIControl *pUVar18;
  undefined4 extraout_r0_02;
  LocalPlayer *pLVar19;
  UserState *pUVar20;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  undefined4 extraout_r0_05;
  AudioManager *__this_00;
  UIStateManager *pUVar21;
  UIManager *__this_01;
  UIImage *pUVar22;
  Res2DManager *pRVar23;
  void *pvVar24;
  System_String *pSVar25;
  System_String *str0;
  UIClickButton *extraout_r0_06;
  NavigationBarUI *extraout_r0_07;
  UINumeric *extraout_r0_08;
  StatisticsUI *pSVar26;
  StatisticsUI *pSVar27;
  Rank *pRVar28;
  UserState *pUVar29;
  undefined4 extraout_r0_09;
  UIMarquee *pUVar30;
  float extraout_r0_10;
  StatisticsUI *extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  int iVar31;
  UIImage *__this_02;
  bool value;
  undefined *extraout_r1;
  undefined *puVar32;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *extraout_r1_00;
  void *method_06;
  undefined4 extraout_r1_01;
  void *method_07;
  void *method_08;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_09;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  uint uVar33;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  undefined4 extraout_r2_05;
  UINumeric *__this_03;
  UIControlVisible *pUVar34;
  UINumeric *__this_04;
  char *pcVar35;
  Player *pPVar36;
  int iVar37;
  NavigationBarUI *unaff_r8;
  NavigationBarUI *pNVar38;
  StatisticsUI *pSVar39;
  UnityEngine_Rect *unaff_r11;
  int iVar40;
  StatisticsUI **ppSVar41;
  char cVar42;
  float extraout_s0;
  float extraout_s0_00;
  float fVar43;
  ulonglong uVar44;
  float fVar54;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar53 [12];
  undefined1 auVar45 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect UVar46;
  undefined1 extraout_var_07 [12];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_09 [12];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar51 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar52 [16];
  float left;
  float top;
  float width;
  float height;
  undefined1 in_q4 [16];
  undefined8 uVar57;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined8 unaff_d10;
  undefined8 uVar58;
  System_TimeSpan __this_06;
  System_TimeSpan __this_07;
  System_TimeSpan __this_08;
  undefined1 auStackY_294 [64];
  undefined8 uStackY_254;
  NavigationBarUI *pNStackY_24c;
  UIImage *pUStackY_248;
  UnityEngine_Rect *pUStackY_244;
  undefined1 *puStackY_240;
  Player *pPStackY_23c;
  UserState *pUStackY_238;
  StatisticsUI *pSStackY_234;
  void *pvStackY_230;
  StatisticsUI *pSStackY_22c;
  Player *pPStackY_228;
  UserState *pUStackY_224;
  NavigationBarUI *pNStackY_220;
  UIImage *pUStackY_21c;
  System_DateTime SStackY_218;
  NavigationBarUI *pNStackY_20c;
  UIImage *pUStackY_208;
  UINumeric *pUStackY_204;
  UIClickButton *pUStackY_200;
  UserState *pUStackY_1fc;
  MessageBoxUI *pMStackY_1f8;
  UIImage *pUStackY_1f4;
  UIImage *apUStack_1dc [4];
  undefined1 auStack_1cc [32];
  undefined1 auStack_1ac [32];
  UIDialog *pUStack_18c;
  UIImage *pUStack_188;
  void *pvStack_184;
  UIImage *pUStack_180;
  undefined1 auStack_17c [28];
  undefined8 uStack_160;
  UnityEngine_Rect UStack_158;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined4 uStack_128;
  undefined4 *puStack_124;
  undefined8 uStack_120;
  undefined8 uStack_118;
  int *****pppppiStack_e8;
  undefined4 uStack_e4;
  System_TimeSpan SStack_b0;
  System_DateTime SStack_a8;
  System_TimeSpan SStack_9c;
  System_DateTime SStack_94;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined8 uStack_70;
  int ****ppppiStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int ***pppiStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined *puStack_28;
  int *piStack_20;
  int iStack_1c;
  
  if (cRam0141ed28 == '\0') {
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar11;
    cRam0141ed28 = '\x01';
  }
  puVar32 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar12 != (GameApp *)0x0) &&
     (pGVar13 = GameApp::GetGameWorld(pGVar12,(void *)0x0), pGVar13 != (GameWorld *)0x0)) {
    iVar14 = GameWorld::get_State(pGVar13,(void *)0x0);
    if (iVar14 != 2) {
      return false;
    }
    if (((*(byte *)(*(int *)puVar32 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar32 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar12 != (GameApp *)0x0) {
      pUVar15 = GameApp::GetUserState(pGVar12,(void *)0x0);
      puVar32 = (undefined *)0x0;
      if (pUVar15 != (UserState *)0x0) {
        bVar6 = UserState::GetStage(pUVar15,(void *)0x0);
        bVar7 = UserState::GetSubStage(pUVar15,(void *)0x0);
        puVar32 = PTR_DAT_0127cb44;
        iVar14 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar32;
        }
        iVar14 = *(int *)(*(int *)(iVar14 + 0x50) + 0x54);
        if (bVar7 + 1 != iVar14 + -1) {
          return false;
        }
        sVar10 = UserState::GetCompletedLevelId(pUVar15,(void *)0x0);
        if ((int)sVar10 < (int)(iVar14 * (uint)bVar6 + bVar7 + 1)) {
          return true;
        }
        return false;
      }
    }
  }
  auVar56._0_8_ = func_0x00e899f0();
  iVar14 = (int)auVar56._0_8_;
  iStack_1c = 0x268181;
  puStack_28 = puVar32;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (*(UIControl **)(iVar14 + 0x40) != (UIControl *)0x0) {
    uVar9 = (undefined1)((ulonglong)auVar56._0_8_ >> 0x20);
    UIControl::set_Visible(*(UIControl **)(iVar14 + 0x40),(bool)uVar9,(void *)0x0);
    if (*(UIControl **)(iVar14 + 0x44) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)(iVar14 + 0x44),(bool)uVar9,(void *)0x0);
      if (*(UIControl **)(iVar14 + 0x48) != (UIControl *)0x0) {
        UIControl::set_Visible(*(UIControl **)(iVar14 + 0x48),(bool)uVar9,(void *)0x0);
        if (*(UIControl **)(iVar14 + 0x4c) != (UIControl *)0x0) {
          UIControl::set_Visible(*(UIControl **)(iVar14 + 0x4c),(bool)uVar9,(void *)0x0);
          pvVar16 = *(void **)(iVar14 + 0x50);
          if (pvVar16 != (void *)0x0) goto code_r0x000ee730;
        }
      }
    }
  }
  uVar58 = func_0x00e899f0();
  iVar31 = (int)uVar58;
  uStack_2c = 0x2681cf;
  ppiStack_30 = &piStack_20;
  if (*(UIControl **)(iVar31 + 0x54) != (UIControl *)0x0) {
    uVar9 = (undefined1)((ulonglong)uVar58 >> 0x20);
    uStack_38 = (int)((ulonglong)auVar56._0_8_ >> 0x20);
    iStack_34 = iVar14;
    UIControl::set_Visible(*(UIControl **)(iVar31 + 0x54),(bool)uVar9,(void *)0x0);
    auVar56._0_8_ = CONCAT44(uStack_38,iStack_34);
    if (*(UIControl **)(iVar31 + 0x58) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)(iVar31 + 0x58),(bool)uVar9,(void *)0x0);
      auVar56._0_8_ = CONCAT44(uStack_38,iStack_34);
      if (*(UIControl **)(iVar31 + 0x5c) != (UIControl *)0x0) {
        UIControl::set_Visible(*(UIControl **)(iVar31 + 0x5c),(bool)uVar9,(void *)0x0);
        auVar56._0_8_ = CONCAT44(uStack_38,iStack_34);
        if (*(UIControl **)(iVar31 + 0x60) != (UIControl *)0x0) {
          UIControl::set_Visible(*(UIControl **)(iVar31 + 0x60),(bool)uVar9,(void *)0x0);
          auVar56._0_8_ = CONCAT44(uStack_38,iStack_34);
          if (*(UIControl **)(iVar31 + 100) != (UIControl *)0x0) {
            UIControl::set_Visible(*(UIControl **)(iVar31 + 100),(bool)uVar9,(void *)0x0);
            auVar56._0_8_ = CONCAT44(uStack_38,iStack_34);
            pvVar16 = *(void **)(iVar31 + 0x68);
            if (pvVar16 != (void *)0x0) goto code_r0x000ee730;
          }
        }
      }
    }
  }
  uStack_38 = (undefined4)((ulonglong)auVar56._0_8_ >> 0x20);
  iStack_34 = (int)auVar56._0_8_;
  pUVar17 = (UIClickButton *)func_0x00e899f0();
  uStack_3c = 0x26822b;
  pppiStack_40 = &ppiStack_30;
  if (*(UIControl **)&pUVar17[1].m_Visible != (UIControl *)0x0) {
    uStack_48 = (int)((ulonglong)uVar58 >> 0x20);
    iStack_44 = iVar31;
    UIControl::set_Visible(*(UIControl **)&pUVar17[1].m_Visible,value,(void *)0x0);
    uVar58 = CONCAT44(uStack_48,iStack_44);
    pUVar18 = (UIControl *)pUVar17[1].m_ClipRect.m_XMin;
    if (pUVar18 != (UIControl *)0x0) {
      UIControl::set_Visible(pUVar18,value,(void *)0x0);
      uVar58 = CONCAT44(uStack_48,iStack_44);
      pUVar18 = (UIControl *)pUVar17[1].m_ClipRect.m_YMin;
      if (pUVar18 != (UIControl *)0x0) {
        UIControl::set_Visible(pUVar18,value,(void *)0x0);
        uVar58 = CONCAT44(uStack_48,iStack_44);
        pUVar18 = (UIControl *)pUVar17[1].m_ClipRect.m_Width;
        if (pUVar18 != (UIControl *)0x0) {
          UIControl::set_Visible(pUVar18,value,(void *)0x0);
          uVar58 = CONCAT44(uStack_48,iStack_44);
          pUVar18 = (UIControl *)pUVar17[1].m_ClipRect.m_Height;
          if (pUVar18 != (UIControl *)0x0) {
            UIControl::set_Visible(pUVar18,value,(void *)0x0);
            uVar58 = CONCAT44(uStack_48,iStack_44);
            pvVar16 = pUVar17[1].m_SpriteSet;
            uVar9 = value;
            if (pvVar16 != (void *)0x0) {
code_r0x000ee730:
              *(undefined1 *)((int)pvVar16 + 0x20) = uVar9;
              return SUB41(pvVar16,0);
            }
          }
        }
      }
    }
  }
  uStack_48 = (undefined4)((ulonglong)uVar58 >> 0x20);
  iStack_44 = (int)uVar58;
  pUVar15 = (UserState *)func_0x00e899f0();
  UVar46.m_YMin = (float)extraout_var._0_4_;
  UVar46.m_Width = (float)extraout_var._4_4_;
  UVar46.m_Height = (float)extraout_var._8_4_;
  UVar46.m_XMin = extraout_s0;
  uStack_4c = 0x268289;
  uStack_70 = in_q4._0_8_;
  puVar32 = extraout_r1;
  ppppiStack_50 = &pppiStack_40;
  if (cRam0141ed04 == '\0') {
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar11;
    uVar11 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar11;
    uVar11 = func_0x00e8e7f8(0x182);
    puVar32 = PTR_DAT_0127db40;
    UVar46.m_YMin = (float)extraout_var_00._0_4_;
    UVar46.m_Width = (float)extraout_var_00._4_4_;
    UVar46.m_Height = (float)extraout_var_00._8_4_;
    UVar46.m_XMin = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127db40 = uVar11;
    cRam0141ed04 = '\x01';
  }
  uStack_7c = 0;
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_88 = 0;
  bVar6 = *(byte *)&pUVar15->itemList;
  if (bVar6 != 2) {
    if (bVar6 == 1) {
      *(byte *)((int)&pUVar15->discountstatus + 1) = 0;
      func_0x00e97d5c(&uStack_78,10,pUVar15);
      (*(code *)*puStack_74)(uStack_78);
      CalcExp((StatisticsUI *)pUVar15,method_00);
      CalcCash((StatisticsUI *)pUVar15,method_01);
      *(byte *)&pUVar15->itemList = 2;
      return false;
    }
    if (bVar6 != 0) {
      return false;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar12 != (GameApp *)0x0) &&
       (pGVar13 = GameApp::GetGameWorld(pGVar12,(void *)0x0), pGVar13 != (GameWorld *)0x0)) {
      pLVar19 = GameWorld::GetPlayer(pGVar13,(void *)0x0);
      pUVar15->serverVersion = pLVar19;
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar12 != (GameApp *)0x0) {
        pUVar20 = GameApp::GetUserState(pGVar12,(void *)0x0);
        pUVar15->advertVersion = pUVar20;
        *(byte *)&pUVar15->itemList = 1;
        return false;
      }
    }
    goto LAB_002686d0;
  }
  bVar6 = *(byte *)((int)&pUVar15->discountstatus + 1);
  if (bVar6 == 2) {
    bVar8 = UpdateCash((StatisticsUI *)pUVar15,puVar32);
    if (bVar8) {
      *(byte *)((int)&pUVar15->discountstatus + 1) = 3;
      *(bool *)&pUVar15->discountstatus = false;
      pUVar15->usemithrils = 0;
      if (pUVar15->weaponList == (UIClickButton *)0x0) goto LAB_002686d0;
      UIControl::set_Enable((UIControl *)pUVar15->weaponList,true,(void *)0x0);
    }
LAB_002684f6:
    if (2 < *(byte *)((int)&pUVar15->discountstatus + 1)) goto LAB_002685e4;
    pvVar16 = pUVar15->succCoopBoss;
    if (pvVar16 != (void *)0x0) {
      if (*(uint *)((int)pvVar16 + 0xc) < 9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(UIMarquee **)((int)pvVar16 + 0x30) != (UIMarquee *)0x0) {
        UIMarquee::GetVelocity(*(UIMarquee **)((int)pvVar16 + 0x30),(void *)0x0);
        UVar46._8_8_ = extraout_var_01._4_8_;
        UVar46.m_YMin = extraout_r0_04;
        UVar46.m_XMin = extraout_r0_04;
        if (extraout_r0_04 == 0.0) goto LAB_002685e4;
        pvVar16 = pUVar15->succCoopBoss;
        if (pvVar16 != (void *)0x0) {
          in_q4._0_4_ = (float)pUVar15->discountweapon;
          if (*(uint *)((int)pvVar16 + 0xc) < 9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(UIMarquee **)((int)pvVar16 + 0x30) != (UIMarquee *)0x0) {
            UIMarquee::GetVelocity(*(UIMarquee **)((int)pvVar16 + 0x30),(void *)0x0);
            auVar45._0_8_ = extraout_var_02._0_8_ << 0x20;
            in_q4._0_8_ = FloatVectorAdd(in_q4._0_8_,
                                         CONCAT44(extraout_r0_05,extraout_r0_05) &
                                         0x7fffffff7fffffff,2);
            pUVar15->discountweapon = (int)(float)in_q4._0_8_;
            pvVar16 = pUVar15->succCoopBoss;
            auVar45._8_8_ = extraout_var_02._4_8_;
            auVar53 = auVar45._4_12_;
            if (pvVar16 != (void *)0x0) {
              if (*(uint *)((int)pvVar16 + 0xc) < 9) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar53 = extraout_var_03;
              }
              if (*(int *)((int)pvVar16 + 0x30) != 0) {
                UVar46.m_XMin = *(float *)(*(int *)((int)pvVar16 + 0x30) + 0x48);
                UVar46.m_YMin = (float)auVar53._0_4_;
                UVar46.m_Width = (float)auVar53._4_4_;
                UVar46.m_Height = (float)auVar53._8_4_;
                if (UVar46.m_XMin < in_q4._0_4_) {
                  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                  pUVar17 = (UIClickButton *)PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    UVar46.m_XMin = (float)func_0x00e97f1c();
                    UVar46.m_YMin = (float)extraout_var_04._0_4_;
                    UVar46.m_Width = (float)extraout_var_04._4_4_;
                    UVar46.m_Height = (float)extraout_var_04._8_4_;
                  }
                  if (__this_00 == (AudioManager *)0x0) goto LAB_002686d0;
                  iVar14 = *(int *)pUVar17;
                  pUVar17 = (UIClickButton *)0x0;
                  AudioManager::PlaySound
                            (__this_00,*(System_String **)(*(int *)(iVar14 + 0x50) + 0x24),
                             (void *)0x0);
                  pUVar15->discountweapon = 0;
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
      bVar8 = UpdateCash((StatisticsUI *)pUVar15,puVar32);
      if (bVar8) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = (NavigationBarUI *)0x0;
        System.DateTime::get_Now(&SStack_a8,(void *)0x0,(void *)0x0);
        d1_00.kind = SStack_a8.kind;
        d1_00.ticks._ticks = SStack_a8.ticks._ticks;
        System.DateTime::op_Subtraction
                  (&SStack_b0,(void *)0x0,d1_00,*(System_DateTime *)&pUVar15->discounttime,
                   (void *)0x0);
        uStack_84 = SStack_b0._ticks._4_4_;
        uStack_88 = (undefined4)SStack_b0._ticks;
        __this_06._ticks._4_4_ = 0;
        __this_06._ticks._0_4_ = &uStack_88;
        UVar46._0_8_ = System.TimeSpan::get_TotalSeconds(__this_06,method_07);
        UVar46.m_Width = (float)(int)extraout_d1;
        UVar46.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
        pUVar17 = (UIClickButton *)SStack_a8.kind;
        if (1.5 < (double)CONCAT44(__this_06._ticks._4_4_,extraout_r0_02)) {
          bVar6 = 2;
          pvVar16 = __this_06._ticks._4_4_;
LAB_002684ec:
          unaff_r8 = (NavigationBarUI *)0x0;
          *(byte *)((int)&pUVar15->discountstatus + 1) = bVar6;
          CalcCash((StatisticsUI *)pUVar15,pvVar16);
        }
      }
      goto LAB_002684f6;
    }
    if (bVar6 == 0) {
      bVar8 = UpdateExp((StatisticsUI *)pUVar15,puVar32);
      if ((bVar8) && (bVar8 = UpdateCash((StatisticsUI *)pUVar15,method_02), bVar8)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = (NavigationBarUI *)0x0;
        System.DateTime::get_Now(&SStack_94,(void *)0x0,(void *)0x0);
        d1.kind = SStack_94.kind;
        d1.ticks._ticks = SStack_94.ticks._ticks;
        System.DateTime::op_Subtraction
                  (&SStack_9c,(void *)0x0,d1,*(System_DateTime *)&pUVar15->discounttime,(void *)0x0)
        ;
        uStack_7c = SStack_9c._ticks._4_4_;
        uStack_80 = (undefined4)SStack_9c._ticks;
        __this_07._ticks._4_4_ = 0;
        __this_07._ticks._0_4_ = &uStack_80;
        UVar46._0_8_ = System.TimeSpan::get_TotalSeconds(__this_07,method_08);
        UVar46.m_Width = (float)(int)extraout_d1_00;
        UVar46.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
        pUVar17 = (UIClickButton *)SStack_94.kind;
        if (1.5 < (double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_03)) {
          bVar6 = 1;
          pvVar16 = __this_07._ticks._4_4_;
          goto LAB_002684ec;
        }
      }
      goto LAB_002684f6;
    }
LAB_002685e4:
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      UVar46.m_XMin = (float)func_0x00e97f1c();
      UVar46.m_YMin = (float)extraout_var_05._0_4_;
      UVar46.m_Width = (float)extraout_var_05._4_4_;
      UVar46.m_Height = (float)extraout_var_05._8_4_;
    }
    pvVar16 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar16 != (void *)0x0) {
      unaff_r11 = (UnityEngine_Rect *)((int)pvVar16 + 0x2c);
      unaff_r8 = (NavigationBarUI *)0x0;
      while( true ) {
        pNVar38 = *(NavigationBarUI **)((int)pvVar16 + 0xc);
        if ((int)pNVar38 <= (int)unaff_r8) break;
        if (pNVar38 <= unaff_r8) {
          func_0x00e89b48();
          UVar46.m_XMin = (float)func_0x00e89944();
          UVar46.m_YMin = (float)extraout_var_06._0_4_;
          UVar46.m_Width = (float)extraout_var_06._4_4_;
          UVar46.m_Height = (float)extraout_var_06._8_4_;
        }
        if (pUVar15->version == (UIStateManager *)0x0) goto LAB_002686d0;
        uVar3 = unaff_r11[-0xffffffff00000002].m_YMin;
        uVar4 = unaff_r11[-0xffffffff00000002].m_Width;
        uVar5 = unaff_r11[-0xffffffff00000002].m_Height;
        touch.position.y = (float)uVar5;
        touch.position.x = (float)uVar4;
        touch.fingerId = uVar3;
        fVar43 = unaff_r11->m_XMin;
        pUVar17 = (UIClickButton *)unaff_r11[-1].m_Width;
        bVar8 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar15->version->m_UIManager,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar8) {
          pUVar21 = pUVar15->version;
          __this_01 = (UIManager *)0x0;
          if (pUVar21 != (UIStateManager *)0x0) {
            __this_01 = pUVar21->m_UIManager;
          }
          if (pUVar21 == (UIStateManager *)0x0 || __this_01 == (UIManager *)0x0) goto LAB_002686d0;
          touch.phase = (int)fVar43;
          touch.deltaPosition.x = unaff_r11[-0xffffffff00000001].m_XMin;
          touch.deltaPosition.y = unaff_r11[-0xffffffff00000001].m_YMin;
          touch.deltaTime = unaff_r11[-0xffffffff00000001].m_Width;
          touch.tapCount = (int)unaff_r11[-0xffffffff00000001].m_Height;
          UIManager::HandleInput(__this_01,touch,(void *)0x0);
        }
        unaff_r11 = unaff_r11 + 2;
        unaff_r8 = (NavigationBarUI *)((int)&unaff_r8->klass + 1);
      }
      pUVar15 = pUVar15->succCoopBossGetMithril;
      if (pUVar15 != (UserState *)0x0) {
        pNVar38 = (NavigationBarUI *)pUVar15->stageState;
      }
      if (pUVar15 != (UserState *)0x0 && pNVar38 != (NavigationBarUI *)0x0) {
        FrUIText::set_Rect((FrUIText *)pNVar38,UVar46,(UIImage *)pUVar15->storageInfo);
        return false;
      }
    }
  }
LAB_002686d0:
  pUVar22 = (UIImage *)func_0x00e899f0();
  uStack_e4 = 0x2686d5;
  uStack_120 = in_q4._0_8_;
  uStack_118 = in_q4._8_8_;
  __this_03 = (UINumeric *)0x141ed0c;
  pppppiStack_e8 = &ppppiStack_50;
  if (cRam0141ed0c == '\0') {
    uVar11 = func_0x00e8e7f8(0xd);
    pUVar17 = (UIClickButton *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    uVar11 = func_0x00e8f1d0(0x55f);
    *(undefined4 *)PTR_DAT_0127f6b4 = uVar11;
    uVar11 = func_0x00e8f1d0(0x8f);
    cRam0141ed0c = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar11;
  }
  auVar45 = (undefined1  [16])0x0;
  uStack_138._0_4_ = (void *)0x0;
  uStack_138._4_4_ = (void *)0x0;
  uStack_130._0_4_ = (void *)0x0;
  uStack_130._4_4_ = 0;
  uStack_148._0_4_ = (void *)0x0;
  uStack_148._4_4_ = (void *)0x0;
  uStack_140._0_4_ = 0.0;
  uStack_140._4_4_ = 0.0;
  UStack_158.m_XMin = 0.0;
  UStack_158.m_YMin = 0.0;
  UStack_158.m_Width = 0.0;
  UStack_158.m_Height = 0.0;
  auStack_17c._20_4_ = (void *)0x0;
  auStack_17c._24_4_ = (void *)0x0;
  uStack_160._0_4_ = (void *)0x0;
  uStack_160._4_4_ = 0;
  pRVar23 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar23 != (Res2DManager *)0x0) {
    __this_03 = pRVar23->vUI;
  }
  if (pRVar23 != (Res2DManager *)0x0 && __this_03 != (UINumeric *)0x0) {
    if ((uint)__this_03->m_Id < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar20 = (UserState *)(pUVar22->m_Rect).m_XMin;
    if (pUVar20 != (UserState *)0x0) {
      pNVar38 = (NavigationBarUI *)(__this_03->m_NormalColor).a;
      pUVar15 = UserState::GetRankList(pUVar20,(void *)0x0);
      pUVar20 = (UserState *)(pUVar22->m_Rect).m_XMin;
      unaff_r8 = pNVar38;
      if ((pUVar20 != (UserState *)0x0) &&
         (pUVar17 = (UIClickButton *)UserState::GetExp(pUVar20,(void *)0x0),
         pUVar15 != (UserState *)0x0)) {
        func_0x00e97d5c(&uStack_128,0x14,pUVar15);
        __this_03 = (UINumeric *)(*(code *)*puStack_124)(uStack_128);
        func_0x00e97d5c(&uStack_128,0x1f,pUVar15);
        iVar14 = (*(code *)*puStack_124)
                           (uStack_128,(undefined1 *)((int)&__this_03[-1].m_height + 3));
        if (iVar14 != 0) {
          if ((int)pUVar17 < *(int *)(iVar14 + 0xc)) {
            pUVar20 = (UserState *)(pUVar22->m_Rect).m_XMin;
            if (pUVar20 != (UserState *)0x0) {
              unaff_r11 = (UnityEngine_Rect *)UserState::GetExp(pUVar20,(void *)0x0);
              __this_03 = (UINumeric *)pUVar22[2].m_TouchFingerId;
              func_0x00e97d5c(&uStack_128,0x1f,pUVar15);
              iVar14 = (*(code *)*puStack_124)(uStack_128,__this_03);
              if (iVar14 != 0) {
                unaff_r8 = *(NavigationBarUI **)(iVar14 + 0xc);
                __this_03 = (UINumeric *)pUVar22[2].m_TouchFingerId;
                func_0x00e97d5c(&uStack_128,0x1f,pUVar15);
                iVar14 = (*(code *)*puStack_124)
                                   (uStack_128,(undefined1 *)((int)&__this_03->klass + 1));
                if (iVar14 != 0) {
                  pUVar17 = *(UIClickButton **)(iVar14 + 0xc);
                  __this_03 = (UINumeric *)pUVar22[2].m_TouchFingerId;
                  func_0x00e97d5c(&uStack_128,0x1f,pUVar15);
                  iVar14 = (*(code *)*puStack_124)(uStack_128,__this_03);
                  if (iVar14 != 0) {
                    __this_03 = *(UINumeric **)(iVar14 + 0xc);
                    pvVar24 = *(void **)PTR_DAT_0127ccd8;
                    pvVar16 = extraout_r2;
                    if (((*(byte *)((int)pvVar24 + 0xad) & 1) != 0) &&
                       (*(int *)((int)pvVar24 + 0x60) == 0)) {
                      pvVar24 = (void *)func_0x00e97f1c();
                      pvVar16 = extraout_r2_00;
                    }
                    pUVar15 = (UserState *)((int)pUVar17 - (int)__this_03);
                    unaff_r11 = (UnityEngine_Rect *)((int)unaff_r11 - (int)unaff_r8);
                    pSVar25 = UIConstant::FormatNum(pvVar24,(int)pUVar15,pvVar16);
                    str0 = UIConstant::FormatNum(pSVar25,(int)unaff_r11,method_09);
                    if (pUVar22[1].m_Parent != (void *)0x0) {
                      unaff_r8 = (NavigationBarUI *)0x0;
                      UVar46 = UIImage::get_Rect((UIImage *)auStack_17c,pUVar22[1].m_Parent);
                      uStack_138._0_4_ = (void *)auStack_17c._0_4_;
                      uStack_138._4_4_ = (void *)auStack_17c._4_4_;
                      uStack_130._0_4_ = (void *)auStack_17c._8_4_;
                      uStack_130._4_4_ = auStack_17c._12_4_;
                      auVar47._0_4_ = UnityEngine.Rect::get_width(UVar46,&uStack_138);
                      auVar47._4_12_ = extraout_var_07;
                      pUVar34 = (UIControlVisible *)pUVar22[1].m_Id;
                      pUStack_180 = (UIImage *)0x0;
                      pvStack_184 = (void *)0x0;
                      UnityEngine.Vector2::_ctor
                                (auVar47._0_8_,extraout_var_07._4_4_,extraout_var_07._8_4_,
                                 &pvStack_184);
                      auVar56._0_8_ = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                      auVar48._0_8_ =
                           (UnityEngine_Vector2)FixedToFP(CONCAT44(pUVar15,pUVar15),0,0,0,0x20);
                      auVar48._8_8_ =
                           FloatVectorMult(auVar56._0_8_,CONCAT44(extraout_r0_06,extraout_r0_06),2,
                                           0x20);
                      fVar43 = auVar48._0_4_;
                      fVar54 = (float)auVar48._8_8_;
                      __this_03 = (UINumeric *)0x0;
                      pUVar17 = extraout_r0_06;
                      if (pUVar34 != (UIControlVisible *)0x0) {
                        UIControlVisible::SetClipOffs(pUVar34,0,auVar48._0_8_,pvStack_184);
                        pUVar34 = (UIControlVisible *)pUVar22[1].m_Id;
                        pUStack_188 = (UIImage *)0x0;
                        pUStack_18c = (UIDialog *)0x0;
                        UnityEngine.Vector2::_ctor
                                  (auVar48._0_8_,auVar48._8_4_,auVar48._12_4_,&pUStack_18c);
                        unaff_r11 = &UStack_158;
                        __this_03 = (UINumeric *)0x0;
                        if (pUVar34 != (UIControlVisible *)0x0) {
                          pUVar17 = (UIClickButton *)0x0;
                          UIControlVisible::SetClipOffs(pUVar34,1,auVar48._0_8_,pUStack_18c);
                          pUVar34 = (UIControlVisible *)pUVar22[1].m_Id;
                          auStack_1ac._28_4_ = (UINumeric *)0x0;
                          auStack_1ac._24_4_ = (UIImage *)0x0;
                          UnityEngine.Vector2::_ctor
                                    (auVar48._0_8_,auVar48._8_4_,auVar48._12_4_,auStack_1ac + 0x18);
                          __this_03 = (UINumeric *)0x0;
                          if (pUVar34 != (UIControlVisible *)0x0) {
                            UIControlVisible::SetClipOffs
                                      (pUVar34,2,auVar48._0_8_,(void *)auStack_1ac._24_4_);
                            __this_03 = (UINumeric *)pUVar22[1].m_Id;
                            auStack_1ac._20_4_ = (void *)0x0;
                            auStack_1ac._16_4_ = (UIImage *)0x0;
                            UnityEngine.Vector2::_ctor
                                      (auVar48._0_8_,auVar48._8_4_,auVar48._12_4_,auStack_1ac + 0x10
                                      );
                            if (__this_03 != (UINumeric *)0x0) {
                              UIControlVisible::SetClipOffs
                                        ((UIControlVisible *)__this_03,3,auVar48._0_8_,
                                         (void *)auStack_1ac._16_4_);
                              pUVar15 = (UserState *)pUVar22[1].m_Id;
                              if (pUVar15 != (UserState *)0x0) {
                                __this_03 = (UINumeric *)auStack_1ac;
                                UVar46 = UIImage::get_Rect((UIImage *)__this_03,pUVar15);
                                uStack_148._0_4_ = (void *)auStack_1ac._0_4_;
                                uStack_148._4_4_ = (void *)auStack_1ac._4_4_;
                                uStack_140._0_4_ = (float)auStack_1ac._8_4_;
                                uStack_140._4_4_ = (float)auStack_1ac._12_4_;
                                UnityEngine.Rect::get_x(UVar46,&uStack_148);
                                unaff_r8 = extraout_r0_07;
                                if ((void *)pUVar22[1].m_Id != (void *)0x0) {
                                  UVar46 = UIImage::get_Rect((UIImage *)(auStack_1cc + 0x10),
                                                             (void *)pUVar22[1].m_Id);
                                  UStack_158.m_XMin = (float)auStack_1cc._16_4_;
                                  UStack_158.m_YMin = (float)auStack_1cc._20_4_;
                                  UStack_158.m_Width = (float)auStack_1cc._24_4_;
                                  UStack_158.m_Height = (float)auStack_1cc._28_4_;
                                  UnityEngine.Rect::get_y(UVar46,unaff_r11);
                                  __this_03 = extraout_r0_08;
                                  unaff_r8 = extraout_r0_07;
                                  if ((void *)pUVar22[1].m_Id != (void *)0x0) {
                                    uVar44 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                                                fVar54 / fVar43),0,0,3,0x20);
                                    unaff_r11 = (UnityEngine_Rect *)uVar44;
                                    UVar46 = UIImage::get_Rect((UIImage *)auStack_1cc,
                                                               (void *)pUVar22[1].m_Id);
                                    auStack_17c._20_8_ = auStack_1cc._0_8_;
                                    uStack_160._0_4_ = (void *)auStack_1cc._8_4_;
                                    uStack_160._4_4_ = auStack_1cc._12_4_;
                                    UnityEngine.Rect::get_height(UVar46,auStack_17c + 0x14);
                                    __this_05._8_8_ = extraout_var_08._4_8_;
                                    __this_05._0_8_ =
                                         FixedToFP((uVar44 << 0x20) + (uVar44 & 0xffffffff),0,0,0,
                                                   0x20);
                                    apUStack_1dc._0_8_ = auVar45._0_8_;
                                    apUStack_1dc._8_8_ = auVar45._8_8_;
                                    UnityEngine.Rect::_ctor
                                              (__this_05,left,top,width,height,apUStack_1dc);
                                    UIControlVisible::SetClip
                                              ((UIControlVisible *)pUVar15,__this_05,apUStack_1dc[0]
                                              );
                                    __this_04 = (UINumeric *)pUVar22[1].m_Rect.m_YMin;
                                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pUVar17 = (UIClickButton *)0x0;
                                    pSVar25 = System.String::Concat
                                                        ((void *)0x0,str0,
                                                         *(System_String **)PTR_DAT_0127c93c,pSVar25
                                                         ,(void *)0x0);
                                    __this_03 = (UINumeric *)0x0;
                                    unaff_r8 = extraout_r0_07;
                                    if (__this_04 != (UINumeric *)0x0) {
                                      UINumeric::SetNumeric
                                                (__this_04,(UnitUI *)pNVar38,2,pSVar25,(void *)0x0);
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
            func_0x00e97d5c(&uStack_128,0x14,pUVar15);
            __this_03 = (UINumeric *)(*(code *)*puStack_124)(uStack_128);
            func_0x00e97d5c(&uStack_128,0x1f,pUVar15);
            iVar14 = (*(code *)*puStack_124)
                               (uStack_128,(undefined1 *)((int)&__this_03[-1].m_height + 3));
            if (iVar14 != 0) {
              auStack_17c._16_4_ = *(float *)(iVar14 + 0xc);
              pvVar16 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,auStack_17c + 0x10);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pUVar17 = (UIClickButton *)0x0;
              pSVar25 = System.String::Format
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127f6b4,pvVar16,
                                   (void *)0x0);
              __this_03 = (UINumeric *)pUVar22[1].m_Rect.m_YMin;
              pSVar25 = System.String::Concat
                                  ((void *)0x0,pSVar25,*(System_String **)PTR_DAT_0127c93c,pSVar25,
                                   (void *)0x0);
              if (__this_03 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(__this_03,(UnitUI *)pNVar38,2,pSVar25,(void *)0x0);
                if ((UIControlVisible *)pUVar22[1].m_Id != (UIControlVisible *)0x0) {
                  UIControlVisible::ClearClip((UIControlVisible *)pUVar22[1].m_Id,(void *)0x0);
                  return (bool)extraout_r0_00;
                }
              }
            }
          }
        }
      }
    }
  }
  pSVar26 = (StatisticsUI *)func_0x00e899f0();
  pUStackY_1f4 = (UIImage *)(CalcCash + 1);
  pPVar36 = (Player *)0x141ed08;
  pNStackY_20c = unaff_r8;
  pUStackY_208 = pUVar22;
  pUStackY_204 = __this_03;
  pUStackY_200 = pUVar17;
  pUStackY_1fc = pUVar15;
  pMStackY_1f8 = (MessageBoxUI *)&pppppiStack_e8;
  if (cRam0141ed08 == '\0') {
    uVar11 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar11;
    cRam0141ed08 = '\x01';
  }
  bVar6 = pSVar26->subState;
  if (bVar6 == 2) {
    pPVar36 = (Player *)&pSVar26->curMaxCash;
    pSVar26->curCash = *(int *)pPVar36;
    if (pSVar26->player != (Player *)0x0) {
      unaff_r8 = (NavigationBarUI *)Player::GetMonsterCash(pSVar26->player,(void *)0x0);
      if (pSVar26->player != (Player *)0x0) {
        pUVar22 = (UIImage *)Player::GetBossCash(pSVar26->player,(void *)0x0);
        if (pSVar26->player != (Player *)0x0) {
          pUVar15 = (UserState *)Player::GetBounsCash(pSVar26->player,(void *)0x0);
          if (pSVar26->player != (Player *)0x0) {
            iVar14 = Player::GetPickupCash(pSVar26->player,(void *)0x0);
            pSVar26->curMaxCash =
                 (int)&pUVar15->klass + iVar14 + (int)&unaff_r8->klass + (int)pUVar22;
            pSVar26->bWillStop = true;
            pSVar25 = System.Int32::ToString((int)pPVar36,(void *)0x0);
            if (pSVar25 != (System_String *)0x0) {
              iVar14 = System.String::get_Length(pSVar25,(void *)0x0);
              pSVar26->curMarqueeIndex = iVar14;
              PlayMarquee(pSVar26,method_04);
              SetPickupVisible(pSVar26,true,method_11);
              goto LAB_00268d16;
            }
          }
        }
      }
    }
  }
  else if (bVar6 == 1) {
    pPVar36 = (Player *)&pSVar26->curMaxCash;
    pSVar26->curCash = *(int *)pPVar36;
    if (pSVar26->player != (Player *)0x0) {
      unaff_r8 = (NavigationBarUI *)Player::GetMonsterCash(pSVar26->player,(void *)0x0);
      if (pSVar26->player != (Player *)0x0) {
        pUVar15 = (UserState *)Player::GetBossCash(pSVar26->player,(void *)0x0);
        if (pSVar26->player != (Player *)0x0) {
          iVar14 = Player::GetBounsCash(pSVar26->player,(void *)0x0);
          pSVar26->curMaxCash = (int)&unaff_r8->klass + iVar14 + (int)&pUVar15->klass;
          pSVar26->bWillStop = true;
          pSVar25 = System.Int32::ToString((int)pPVar36,(void *)0x0);
          if (pSVar25 != (System_String *)0x0) {
            iVar14 = System.String::get_Length(pSVar25,(void *)0x0);
            pSVar26->curMarqueeIndex = iVar14;
            PlayMarquee(pSVar26,method_03);
            SetComboVisible(pSVar26,true,method_10);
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
      System.DateTime::get_Now(&SStackY_218,(void *)0x0,(void *)0x0);
      (pSVar26->time).kind = SStackY_218.kind;
      (pSVar26->time).ticks._ticks = SStackY_218.ticks._ticks;
      return SUB41(SStackY_218.kind,0);
    }
    pSVar26->soundFreq = 0.0;
    pSVar26->curCash = 0;
    if (pSVar26->player != (Player *)0x0) {
      pPVar36 = (Player *)Player::GetMonsterCash(pSVar26->player,(void *)0x0);
      if (pSVar26->player != (Player *)0x0) {
        iVar14 = Player::GetBossCash(pSVar26->player,(void *)0x0);
        pSVar26->curMaxCash = (int)&pPVar36->klass + iVar14;
        pSVar26->bWillStop = true;
        pSVar25 = System.Int32::ToString((int)&pSVar26->curMaxCash,(void *)0x0);
        if (pSVar25 != (System_String *)0x0) {
          iVar14 = System.String::get_Length(pSVar25,(void *)0x0);
          pSVar26->curMarqueeIndex = iVar14;
          PlayMarquee(pSVar26,method_05);
          SetExpVisible(pSVar26,true,method_12);
          goto LAB_00268d16;
        }
      }
    }
  }
  pSVar27 = (StatisticsUI *)func_0x00e899f0();
  auVar49._12_4_ = 0;
  auVar49._0_12_ = extraout_var_09;
  auVar49 = auVar49 << 0x20;
  pUStackY_21c = (UIImage *)(UpdateExp + 1);
  ppSVar41 = &pSStackY_22c;
  cVar42 = '\0';
  pSStackY_22c = pSVar26;
  pPStackY_228 = pPVar36;
  pUStackY_224 = pUVar15;
  pNStackY_220 = (NavigationBarUI *)&pMStackY_1f8;
  if (pSVar27->userState != (UserState *)0x0) {
    iVar14 = UserState::GetExp(pSVar27->userState,(void *)0x0);
    if (iVar14 < pSVar27->totalExp) {
      cVar42 = '\0';
      if (pSVar27->player != (Player *)0x0) {
        iVar14 = Player::GetExp(pSVar27->player,(void *)0x0);
        auVar50._4_12_ = auVar49._4_12_;
        auVar50._0_4_ = 0x3ca3d70a;
        auVar56._0_8_ = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
        auVar56._0_8_ = FloatVectorMult(auVar56._0_8_,auVar50._0_8_,2,0x20);
        auVar56._0_8_ = FPToFixed(auVar56._0_8_,0,0,3,0x20);
        iVar14 = UnityEngine.Mathf::Max((void *)0x0,1,(int)auVar56._0_8_,(void *)0x0);
        cVar42 = '\0';
        if (pSVar27->userState != (UserState *)0x0) {
          UserState::AddExp(pSVar27->userState,iVar14,(void *)0x0);
          goto LAB_00268db2;
        }
      }
    }
    else {
LAB_00268db2:
      cVar42 = '\0';
      if (pSVar27->userState != (UserState *)0x0) {
        pPVar36 = (Player *)0x0;
        iVar14 = UserState::GetExp(pSVar27->userState,(void *)0x0);
        pvVar16 = (void *)pSVar27->totalExp;
        cVar42 = SBORROW4(iVar14,(int)pvVar16);
        if ((int)pvVar16 <= iVar14) {
          if (pSVar27->userState == (UserState *)0x0) goto LAB_00268e28;
          UserState::SetExp(pSVar27->userState,(int)pvVar16,(void *)0x0);
          pPVar36 = (Player *)0x1;
          pvVar16 = extraout_r1_00;
        }
        CalcExp(pSVar27,pvVar16);
        pUVar15 = pSVar27->userState;
        if (pUVar15 != (UserState *)0x0) {
          iVar14 = UserState::GetExp(pUVar15,(void *)0x0);
          pRVar28 = UserState::GetRank(pUVar15,iVar14,(void *)0x0);
          if (pRVar28 != (Rank *)0x0) {
            cVar42 = SBORROW4((uint)pRVar28->rankID,pSVar27->curRank);
            if ((uint)pRVar28->rankID == pSVar27->curRank) {
LAB_00268e24:
              return SUB41(pPVar36,0);
            }
            pUVar15 = pSVar27->userState;
            if (pUVar15 != (UserState *)0x0) {
              iVar14 = UserState::GetExp(pUVar15,(void *)0x0);
              pRVar28 = UserState::GetRank(pUVar15,iVar14,(void *)0x0);
              if (pRVar28 != (Rank *)0x0) {
                pSVar27->curRank = (uint)pRVar28->rankID;
                bVar8 = IsUnlockEquip(pSVar27,method_06);
                pSVar27->unlock = bVar8;
                goto LAB_00268e24;
              }
            }
          }
        }
      }
    }
  }
LAB_00268e28:
  pUVar29 = (UserState *)func_0x00e899f0();
  pUVar20 = pUVar15;
  pSVar26 = (StatisticsUI *)&pNStackY_220;
  if (cVar42 != '\0') {
    puStackY_240 = (undefined1 *)((int)&pSVar27[-1].ipadImg + 1);
    pvStackY_230 = (void *)0x268e2d;
    pSVar26 = (StatisticsUI *)&pSStackY_234;
    uStackY_254 = auVar45._0_8_;
    ppSVar41 = (StatisticsUI **)auStackY_294;
    pSVar27 = (StatisticsUI *)&UNK_00005ec8;
    pUVar20 = pUVar29;
    pNStackY_24c = unaff_r8;
    pUStackY_248 = pUVar22;
    pUStackY_244 = unaff_r11;
    pPStackY_23c = pPVar36;
    pUStackY_238 = pUVar15;
    pSStackY_234 = (StatisticsUI *)&pNStackY_220;
  }
  pcVar35 = (char *)(((uint)pSVar27 & 0xffff | 0x11b0000) + 0x268e4c);
  if (*pcVar35 == '\x01') {
    iVar14 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar14 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar14;
    *pcVar35 = '\x01';
  }
  ppSVar41[0xf] = (StatisticsUI *)0x0;
  ppSVar41[0xe] = (StatisticsUI *)0x0;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(ppSVar41 + 0xb),(void *)0x0,(void *)0x0);
  pSVar1 = (System_DateTime *)&pUVar20->discounttime;
  pSVar27 = *(StatisticsUI **)&(pSVar1->ticks)._ticks;
  pSVar39 = (StatisticsUI *)pUVar20->gametime;
  pUVar15 = (UserState *)pUVar20->shownotify;
  *ppSVar41 = ppSVar41[0xd];
  ppSVar41[1] = pSVar27;
  ppSVar41[2] = pSVar39;
  ppSVar41[3] = (StatisticsUI *)pUVar15;
  ppSVar41[4] = (StatisticsUI *)0x0;
  d1_01.kind = (int)*ppSVar41;
  d1_01.ticks._ticks = *(longlong *)(ppSVar41 + 0xb);
  System.DateTime::op_Subtraction
            ((System_TimeSpan *)(ppSVar41 + 9),(void *)0x0,d1_01,*(System_DateTime *)(ppSVar41 + 1),
             ppSVar41[4]);
  ppSVar41[0xf] = ppSVar41[10];
  ppSVar41[0xe] = ppSVar41[9];
  iVar14 = pUVar20->usemithrils;
  if (iVar14 < 1) {
    return true;
  }
  if (*(byte *)((int)&pUVar20->discountstatus + 1) == 0) {
    __this_08._ticks._4_4_ = 0;
    __this_08._ticks._0_4_ = ppSVar41 + 0xe;
    System.TimeSpan::get_TotalSeconds(__this_08,method_13);
    if ((double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_09) < 1.0) {
      return false;
    }
    iVar14 = pUVar20->usemithrils;
  }
  pPVar36 = (Player *)(9 - iVar14);
  if (*(bool *)&pUVar20->discountstatus != false) {
    auVar56._0_8_ = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
    uVar11 = _powf(0x41200000,(int)auVar56._0_8_);
    auVar56._0_8_ = CONCAT44(uVar11,uVar11);
    uVar58 = FPToFixed(auVar56._0_8_,0,0,3,0x20);
    ppvVar2 = &pUVar20->succCoopBoss;
    pUVar29 = *ppvVar2;
    pSVar27 = (StatisticsUI *)uVar58;
    uVar11 = ___modsi3(*(int *)&pUVar20->showRewardRunningStatus,pSVar27);
    pSVar39 = (StatisticsUI *)___divsi3(uVar11,(int)pSVar27 / 10);
    ppSVar41[5] = pSVar39;
    pUVar15 = pUVar20;
    if (pUVar29 == (UserState *)0x0) goto LAB_00269212;
    if (pUVar29->serverVersion <= pPVar36) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar30 = *(UIMarquee **)((int)pUVar29 + (int)pPVar36 * 4 + 0x10);
    if (pUVar30 == (UIMarquee *)0x0) goto LAB_00269212;
    auVar51._0_4_ = UIMarquee::GetVelocity(pUVar30,(void *)0x0);
    auVar51._4_12_ = extraout_var_10;
    pvVar16 = *ppvVar2;
    pSVar27 = (StatisticsUI *)0x0;
    pUVar29 = pUVar20;
    if (pvVar16 == (void *)0x0) goto LAB_00269212;
    if (*(Player **)((int)pvVar16 + 0xc) <= pPVar36) {
      func_0x00e89b48();
      auVar51._0_4_ = (float)func_0x00e89944();
      auVar51._4_12_ = extraout_var_11;
    }
    uVar58 = auVar51._0_8_;
    iVar14 = *(int *)((int)pvVar16 + (int)pPVar36 * 4 + 0x10);
    if (iVar14 != 0) {
      auVar56._0_8_ = CONCAT44(ppSVar41[5],ppSVar41[5]);
      auVar52._4_12_ = auVar51._4_12_;
      auVar52._0_4_ = *(undefined4 *)(iVar14 + 0x48);
      uVar58 = auVar52._0_8_;
    }
    auVar56._0_8_ = FixedToFP(auVar56._0_8_,0,0,0,0x20);
    uVar57 = auVar45._8_8_;
    auVar56._0_8_ = FloatVectorMult(auVar56._0_8_,uVar58,2,0x20);
    pSVar27 = *ppvVar2;
    if (pSVar27 == (StatisticsUI *)0x0) goto LAB_00269212;
    if (pSVar27->player <= pPVar36) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar30 = *(UIMarquee **)((int)pSVar27 + (int)pPVar36 * 4 + 0x10);
    if (pUVar30 == (UIMarquee *)0x0) goto LAB_00269212;
    uVar44 = FPToFixed(auVar56._0_8_,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar30,(void *)0x0);
    pSVar27 = *ppvVar2;
    if (pSVar27 == (StatisticsUI *)0x0) goto LAB_00269212;
    auVar55._0_8_ = FixedToFP((uVar44 << 0x20) + (uVar44 & 0xffffffff),0,0,0,0x20);
    auVar55._8_8_ = uVar57;
    if ((float)auVar55._0_8_ <= extraout_r0_10) {
      if (pSVar27->player <= pPVar36) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar30 = *(UIMarquee **)((int)pSVar27 + (int)pPVar36 * 4 + 0x10);
      if (pUVar30 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::GetMarqueePos(pUVar30,(void *)0x0);
      auVar56._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_13,extraout_r0_13),auVar55._0_8_,2,0x20);
    }
    else {
      if (pSVar27->player <= pPVar36) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar30 = *(UIMarquee **)((int)pSVar27 + (int)pPVar36 * 4 + 0x10);
      if (pUVar30 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::GetMarqueeMaxPos(pUVar30,(void *)0x0);
      pUVar29 = *ppvVar2;
      pSVar27 = extraout_r0_11;
      if (pUVar29 == (UserState *)0x0) goto LAB_00269212;
      if (pUVar29->serverVersion <= pPVar36) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar30 = *(UIMarquee **)((int)pUVar29 + (int)pPVar36 * 4 + 0x10);
      if (pUVar30 == (UIMarquee *)0x0) goto LAB_00269212;
      auVar55._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_11,extraout_r0_11),auVar55._0_8_,2,0x20);
      UIMarquee::GetMarqueePos(pUVar30,(void *)0x0);
      auVar56._0_8_ = FloatVectorAdd(auVar55._0_8_,CONCAT44(extraout_r0_12,extraout_r0_12),2);
    }
    auVar56._8_8_ = auVar55._8_8_;
    auVar56._0_8_ = FPToFixed(auVar56._0_8_,0,0,3,0x20);
    pSVar27 = *ppvVar2;
    pUVar29 = pUVar20;
    if (pSVar27 == (StatisticsUI *)0x0) goto LAB_00269212;
    if ((int)auVar56._0_8_ == 0) {
      if (pSVar27->player <= pPVar36) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar30 = *(UIMarquee **)((int)pSVar27 + (int)pPVar36 * 4 + 0x10);
      if (pUVar30 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::SetSelection(pUVar30,(int)ppSVar41[5],(void *)0x0);
      pSVar27 = *ppvVar2;
      if (pSVar27 == (StatisticsUI *)0x0) goto LAB_00269212;
      if (pSVar27->player <= pPVar36) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar30 = *(UIMarquee **)((int)pSVar27 + (int)pPVar36 * 4 + 0x10);
      if (pUVar30 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::Stop(pUVar30,(void *)0x0);
    }
    else {
      if (pSVar27->player <= pPVar36) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar30 = *(UIMarquee **)((int)pSVar27 + (int)pPVar36 * 4 + 0x10);
      if (pUVar30 == (UIMarquee *)0x0) goto LAB_00269212;
      auVar56._0_8_ = FixedToFP(auVar56._0_8_,0,0,0,0x20);
      *ppSVar41 = (StatisticsUI *)0x0;
      fVar43 = (float)auVar56._0_8_ / 10.0;
      UIMarquee::Play(pUVar30,fVar43,(float)((ulonglong)auVar56._0_8_ >> 0x20),(int)-fVar43,
                      (void *)0x41200000);
    }
    *(bool *)&pUVar20->discountstatus = false;
  }
  pSVar27 = pUVar20->succCoopBoss;
  pUVar29 = pUVar20;
  if (pSVar27 != (StatisticsUI *)0x0) {
    if (pSVar27->player <= pPVar36) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ppSVar41[5] = (StatisticsUI *)pSVar1;
    pUVar30 = *(UIMarquee **)((int)pSVar27 + (int)pPVar36 * 4 + 0x10);
    if (pUVar30 != (UIMarquee *)0x0) {
      iVar14 = UIMarquee::GetSelection(pUVar30,(void *)0x0);
      iVar37 = *(int *)&pUVar20->showRewardRunningStatus;
      iVar40 = pUVar20->usemithrils;
      auVar56._0_8_ = FixedToFP(CONCAT44(iVar40,iVar40),0,0,0,0x20);
      uVar11 = _powf(0x41200000,(int)auVar56._0_8_);
      auVar56._0_8_ = FPToFixed(CONCAT44(uVar11,uVar11),0,0,3,0x20);
      uVar11 = ___modsi3(iVar37,(int)auVar56._0_8_);
      iVar31 = ___divsi3(uVar11,(int)auVar56._0_8_ / 10);
      if (iVar14 != iVar31) {
        return false;
      }
      pUVar20->usemithrils = iVar40 + -1;
      *(bool *)&pUVar20->discountstatus = true;
      if (0 < iVar40 + -1) {
        return false;
      }
      pUVar20->rewardNumber = iVar37;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now((System_DateTime *)(ppSVar41 + 6),(void *)0x0,(void *)0x0);
      pSVar39 = ppSVar41[5];
      pSVar26 = ppSVar41[6];
      pSVar27 = ppSVar41[7];
      pSVar39->stateMgr = (UIStateManager *)ppSVar41[8];
      pSVar39->klass = pSVar26;
      pSVar39->monitor = pSVar27;
      return true;
    }
  }
LAB_00269212:
  pSVar39 = (StatisticsUI *)func_0x00e899f0();
  ppSVar41[-1] = (StatisticsUI *)0x269217;
  ppSVar41[-2] = pSVar26;
  ppSVar41[-3] = (StatisticsUI *)pUVar29;
  ppSVar41[-4] = pSVar27;
  ppSVar41[-5] = (StatisticsUI *)pPVar36;
  ppSVar41[-6] = (StatisticsUI *)pUVar15;
  ppSVar41[-7] = (StatisticsUI *)&pUVar20->succCoopBoss;
  ppSVar41[-8] = (StatisticsUI *)pSVar1;
  if (cRam0141ed10 == '\0') {
    uVar11 = func_0x00e8e7f8(0x3da);
    *(undefined4 *)PTR_DAT_0127eeec = uVar11;
    cRam0141ed10 = '\x01';
  }
  pSVar26 = (StatisticsUI *)pSVar39->curMarqueeIndex;
  pRVar23 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar23 != (Res2DManager *)0x0) {
    pUVar29 = pRVar23->vUI;
  }
  pSVar27 = pSVar39;
  if (pRVar23 != (Res2DManager *)0x0 && pUVar29 != (UserState *)0x0) {
    if (pUVar29->serverVersion < (Player *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar22 = (UIImage *)pUVar29->stageState;
    pSVar27 = (StatisticsUI *)(9 - (int)pSVar26);
    pPVar36 = (Player *)0x0;
    ppSVar41[-0xb] = (StatisticsUI *)PTR_DAT_0127eeec;
    do {
      bVar6 = pSVar39->subState;
      if (bVar6 == 0) {
        if ((int)pSVar27 <= (int)pPVar36) {
          pvVar16 = pSVar39->marqueeNum;
          if (pvVar16 != (void *)0x0) {
            if (*(Player **)((int)pvVar16 + 0xc) <= pPVar36) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pvVar24 = ppSVar41[-0xb]->klass;
            if (((*(byte *)((int)pvVar24 + 0xad) & 1) != 0) && (*(int *)((int)pvVar24 + 0x60) == 0))
            {
              func_0x00e97f1c();
              pvVar24 = ppSVar41[-0xb]->klass;
            }
            iVar14 = *(int *)(*(int *)((int)pvVar24 + 0x50) + 0x14);
            pSVar26 = pSVar39;
            if (iVar14 != 0) {
              if (*(Player **)(iVar14 + 0xc) <= pPVar36) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pUVar30 = *(UIMarquee **)((int)pvVar16 + (int)pPVar36 * 4 + 0x10);
              if (pUVar30 != (UIMarquee *)0x0) {
                iVar14 = -(uint)*(byte *)((int)&pPVar36->cc + iVar14);
                auVar56._0_8_ = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
                uVar33 = *(uint *)(*(int *)((int)ppSVar41[-0xb]->klass + 0x50) + 0x18);
                ppSVar41[-0xc] = (StatisticsUI *)0x0;
                UIMarquee::Play(pUVar30,(float)auVar56._0_8_,
                                (float)((ulonglong)auVar56._0_8_ >> 0x20),(int)(float)auVar56._0_8_,
                                (void *)(uVar33 ^ 0x80000000));
                pSVar26 = pSVar39->marqueeNum;
                if (pSVar26 != (StatisticsUI *)0x0) {
                  pvVar16 = extraout_r2_03;
                  if (pSVar26->player <= pPVar36) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar16 = extraout_r2_04;
                  }
                  pUVar15 = (&pSVar26->userState)[(int)pPVar36];
                  if (pUVar15 != (UserState *)0x0) {
                    pvVar16 = pUVar15->cash;
                  }
                  if (pUVar15 != (UserState *)0x0 && pvVar16 != (void *)0x0) {
                    func_0x00e97d5c(ppSVar41 + -10,0x1f);
                    iVar14 = (*ppSVar41[-9]->klass)(ppSVar41[-10],0);
                    if (iVar14 != 0) {
                      __this_02 = *(UIImage **)(iVar14 + 0x3c);
                      if (__this_02 != (UIImage *)0x0) goto LAB_0026943e;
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
      else if ((int)pSVar27 < (int)pPVar36) {
        pvVar16 = pSVar39->marqueeNum;
        if (pvVar16 == (void *)0x0) break;
        if (*(Player **)((int)pvVar16 + 0xc) <= pPVar36) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar24 = ppSVar41[-0xb]->klass;
        if (((*(byte *)((int)pvVar24 + 0xad) & 1) != 0) && (*(int *)((int)pvVar24 + 0x60) == 0)) {
          func_0x00e97f1c();
          pvVar24 = ppSVar41[-0xb]->klass;
        }
        pSVar26 = *(StatisticsUI **)(*(int *)((int)pvVar24 + 0x50) + 0x14);
        if (pSVar26 == (StatisticsUI *)0x0) break;
        if (pSVar26->player <= pPVar36) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar30 = *(UIMarquee **)((int)pvVar16 + (int)pPVar36 * 4 + 0x10);
        if (pUVar30 == (UIMarquee *)0x0) break;
        iVar14 = -(uint)*(byte *)((int)&pPVar36->klass + (int)&pSVar26->userState);
        auVar56._0_8_ = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
        uVar33 = *(uint *)(*(int *)((int)ppSVar41[-0xb]->klass + 0x50) + 0x18);
        ppSVar41[-0xc] = (StatisticsUI *)0x0;
        UIMarquee::Play(pUVar30,(float)auVar56._0_8_,(float)((ulonglong)auVar56._0_8_ >> 0x20),
                        (int)(float)auVar56._0_8_,(void *)(uVar33 ^ 0x80000000));
        pSVar26 = pSVar39->marqueeNum;
        if (pSVar26 == (StatisticsUI *)0x0) break;
        pvVar16 = extraout_r2_01;
        if (pSVar26->player <= pPVar36) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar16 = extraout_r2_02;
        }
        pUVar15 = (&pSVar26->userState)[(int)pPVar36];
        if (pUVar15 != (UserState *)0x0) {
          pvVar16 = pUVar15->cash;
        }
        if (pUVar15 == (UserState *)0x0 || pvVar16 == (void *)0x0) break;
        func_0x00e97d5c(ppSVar41 + -10,0x1f);
        iVar14 = (*ppSVar41[-9]->klass)(ppSVar41[-10],0);
        __this_02 = (UIImage *)0x0;
        if (iVar14 != 0) {
          __this_02 = *(UIImage **)(iVar14 + 0x3c);
        }
        if (iVar14 == 0 || __this_02 == (UIImage *)0x0) break;
LAB_0026943e:
        ppSVar41[-0xc] = (StatisticsUI *)0x0;
        UIImage::SetTexture(__this_02,(UnitUI *)pUVar22,1,10,ppSVar41[-0xc]);
        bVar6 = extraout_r0_01;
      }
      pPVar36 = (Player *)((int)&pPVar36->klass + 1);
      if (8 < (int)pPVar36) {
        return (bool)bVar6;
      }
    } while( true );
  }
  func_0x00e899f0();
LAB_00269464:
  pSVar39 = (StatisticsUI *)func_0x00e899f0();
  ppSVar41[-0xd] = (StatisticsUI *)(IsUnlockEquip + 1);
  ppSVar41[-0xe] = (StatisticsUI *)(ppSVar41 + -2);
  ppSVar41[-0xf] = pSVar26;
  ppSVar41[-0x10] = pSVar27;
  if (pSVar39->userState != (UserState *)0x0) {
    pSVar26 = UserState::GetArmorListForUnLock(pSVar39->userState,(void *)0x0);
    if ((pSVar39->userState != (UserState *)0x0) &&
       (pSVar39 = UserState::GetWeaponListForUnLock(pSVar39->userState,(void *)0x0),
       pSVar26 != (StatisticsUI *)0x0)) {
      func_0x00e97d5c(ppSVar41 + -0x12,0x14,pSVar26);
      iVar14 = (*ppSVar41[-0x11]->klass)(ppSVar41[-0x12]);
      if (0 < iVar14) {
        return true;
      }
      if (pSVar39 != (StatisticsUI *)0x0) {
        func_0x00e97d5c(ppSVar41 + -0x12,0x14,pSVar39);
        iVar14 = (*ppSVar41[-0x11]->klass)(ppSVar41[-0x12]);
        return 0 < iVar14;
      }
    }
  }
  func_0x00e899f0();
  ppSVar41[-0x13] = (StatisticsUI *)(GetValue + 1);
  ppSVar41[-0x14] = (StatisticsUI *)(ppSVar41 + -0xe);
  ppSVar41[-0x15] = pSVar26;
  ppSVar41[-0x16] = pSVar39;
  auVar56._0_8_ = FixedToFP(CONCAT44(extraout_r2_05,extraout_r2_05),0,0,0,0x20);
  uVar11 = _powf(0x41200000,(int)auVar56._0_8_);
  auVar56._0_8_ = FPToFixed(CONCAT44(uVar11,uVar11),0,0,3,0x20);
  uVar11 = ___modsi3(extraout_r1_01);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar9 = (*(code *)PTR____divsi3_0128797c)(uVar11,(int)auVar56._0_8_ / 10);
  return (bool)uVar9;
}
