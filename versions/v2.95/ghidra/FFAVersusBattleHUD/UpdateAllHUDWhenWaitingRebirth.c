// FFAVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FFAVersusBattleHUD__UpdateAllHUDWhenWaitingRebirth (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ecf8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAVersusBattleHUD::UpdateAllHUDWhenWaitingRebirth(FFAVersusBattleHUD *__this,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  Res2DManager *pRVar6;
  uint uVar7;
  GameApp *pGVar8;
  GameWorld *pGVar9;
  TopScore *pTVar10;
  int iVar11;
  VersusBattleHUD *__this_00;
  LocalPlayer *__this_01;
  PlayerVSStatistics *__this_02;
  Lobby *__this_03;
  System_String *pSVar12;
  UINumeric *__this_04;
  UIImage *pUVar13;
  undefined4 *puVar14;
  UnityEngine_GUILayoutEntry *pUVar15;
  UIImage *pUVar16;
  float fVar17;
  void *method_00;
  float extraout_r1;
  void *pvVar18;
  float module;
  void *method_01;
  UIStateManager *method_02;
  void *method_03;
  code *pcVar19;
  VersusBattleHUD *unaff_r4;
  VersusBattleHUD *pVVar20;
  undefined8 *puVar21;
  VersusBattleHUD *unaff_r5;
  UnitUI *pUVar22;
  UnitUI *pUVar23;
  undefined *puVar24;
  VersusPlayerScoreHUD *unaff_r6;
  VersusPlayerScoreHUD *__this_05;
  undefined4 *******unaff_r7;
  VersusPlayerScoreHUD *unaff_r8;
  VersusPlayerScoreHUD *__this_06;
  FFAVersusBattleHUD *unaff_r10;
  float unaff_r11;
  float *pfVar25;
  float unaff_lr;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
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
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_18 [12];
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar26;
  undefined1 auStackY_d8 [128];
  short asStack_54 [2];
  VersusPlayerScoreHUD *pVStack_50;
  FFAVersusBattleHUD *pFStack_4c;
  VersusBattleHUD *pVStack_48;
  void *pvStack_44;
  VersusPlayerScoreHUD *pVStack_40;
  undefined4 *******pppppppuStack_3c;
  undefined4 uStack_38;
  VersusBattleHUD *pVStack_34;
  VersusBattleHUD *pVStack_30;
  undefined4 *******pppppppuStack_2c;
  float fStack_28;
  float afStack_24 [2];
  
  VersusBattleHUD::UpdateAllHUDWhenWaitingRebirth((VersusBattleHUD *)__this,method);
  pUVar22 = (UnitUI *)0x141e758;
  if (cRam0141e758 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    in_q0.r = extraout_s0;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141e758 = '\x01';
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pUVar22 = pRVar6->vUI;
  }
  pVVar20 = unaff_r4;
  __this_05 = unaff_r6;
  __this_06 = unaff_r8;
  if (pRVar6 == (Res2DManager *)0x0 || pUVar22 == (UnitUI *)0x0) {
LAB_00222ec6:
    unaff_r8 = __this_06;
    unaff_r6 = __this_05;
    __this_00 = (VersusBattleHUD *)func_0x00e899f0();
    in_q0.g = (float)extraout_var_06._0_4_;
    in_q0.b = (float)extraout_var_06._4_4_;
    in_q0.a = (float)extraout_var_06._8_4_;
    in_q0.r = extraout_s0_01;
    fStack_28 = 3.139193e-39;
    pVStack_30 = pVVar20;
    pppppppuStack_2c = (undefined4 *******)(afStack_24 + 7);
    VersusBattleHUD::UpdateAllHUDWhenFinish(__this_00,method_00);
    pVStack_34 = pVStack_30;
    pvVar18 = (void *)0x141e754;
    pVStack_30 = (VersusBattleHUD *)pUVar22;
    if (cRam0141e754 == '\0') {
      uVar5 = func_0x00e8e7f8(0xcd);
      in_q0.g = (float)extraout_var_07._0_4_;
      in_q0.b = (float)extraout_var_07._4_4_;
      in_q0.a = (float)extraout_var_07._8_4_;
      in_q0.r = extraout_s0_02;
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      cRam0141e754 = '\x01';
    }
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar6 != (Res2DManager *)0x0) {
      pvVar18 = pRVar6->vUI;
    }
    pVVar20 = __this_00;
    if (pRVar6 != (Res2DManager *)0x0 && pvVar18 != (void *)0x0) {
      if (*(int *)((int)pvVar18 + 0xc) == 0) {
        func_0x00e89b48();
        in_q0.r = (float)func_0x00e89944();
        in_q0.g = (float)extraout_var_08._0_4_;
        in_q0.b = (float)extraout_var_08._4_4_;
        in_q0.a = (float)extraout_var_08._8_4_;
      }
      if (*(int *)((int)pvVar18 + 0x10) == 0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        in_q0.r = (float)func_0x00e97f1c();
        in_q0.g = (float)extraout_var_09._0_4_;
        in_q0.b = (float)extraout_var_09._4_4_;
        in_q0.a = (float)extraout_var_09._8_4_;
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar8 != (GameApp *)0x0) {
        pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
        if (pGVar9 == (GameWorld *)0x0) {
          return;
        }
        __this_01 = GameWorld::GetPlayer(pGVar9,(void *)0x0);
        if (__this_01 != (LocalPlayer *)0x0) {
          pVVar20 = *(VersusBattleHUD **)((int)&__this_00[1].klass + 3);
        }
        if (__this_01 == (LocalPlayer *)0x0 || pVVar20 == (VersusBattleHUD *)0x0) {
          return;
        }
        __this_02 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
        if (__this_02 != (PlayerVSStatistics *)0x0) {
          fVar17 = (float)PlayerVSStatistics::get_Score(__this_02,(void *)0x0);
          pfVar25 = afStack_24;
          unaff_r4 = pVStack_34;
          unaff_r5 = pVStack_30;
          unaff_r7 = pppppppuStack_2c;
          unaff_lr = fStack_28;
          goto VersusPlayerScoreHUD_SetScore;
        }
      }
    }
    unaff_r4 = (VersusBattleHUD *)func_0x00e899f0();
    uStack_38 = 0x222f99;
    unaff_r7 = &pppppppuStack_3c;
    pfVar25 = (float *)(auStackY_d8 + 0x80);
    unaff_r5 = (VersusBattleHUD *)0x141e750;
    pVStack_50 = unaff_r8;
    pFStack_4c = __this;
    pVStack_48 = pVVar20;
    pvStack_44 = pvVar18;
    pVStack_40 = unaff_r6;
    pppppppuStack_3c = &pppppppuStack_2c;
    if (cRam0141e750 == '\0') {
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      uVar5 = func_0x00e8e7f8(0xdc);
      unaff_r6 = (VersusPlayerScoreHUD *)0x1;
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
      uVar5 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar5;
      uVar5 = func_0x00e8f1d0(0x8f);
      cRam0141e750 = '\x01';
      *(undefined4 *)PTR_DAT_0127c93c = uVar5;
    }
    asStack_54[0] = 0;
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar6 != (Res2DManager *)0x0) {
      unaff_r5 = pRVar6->vUI;
    }
    if (pRVar6 != (Res2DManager *)0x0 && unaff_r5 != (VersusBattleHUD *)0x0) {
      if (((UnitUI *)unaff_r5)->vFrame == (Frame *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r6 = (VersusPlayerScoreHUD *)PTR_DAT_0127cb14;
      unaff_r5 = ((UnitUI *)unaff_r5)->vModule;
      if ((unaff_r5 == (VersusBattleHUD *)0x0) || (unaff_r4->mShowClock != false)) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar8 != (GameApp *)0x0) {
        pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
        if (pGVar9 == (GameWorld *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar8 != (GameApp *)0x0) &&
           (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0)) {
          unaff_r6 = (VersusPlayerScoreHUD *)GameWorld::get_BattleInfo(pGVar9,(void *)0x0);
          if (unaff_r6 == (VersusPlayerScoreHUD *)0x0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (__this_03 != (Lobby *)0x0) {
            asStack_54[0] = Lobby::get_WinValue(__this_03,(void *)0x0);
            unaff_r8 = (VersusPlayerScoreHUD *)unaff_r4->mWinValueNumeric;
            pTVar10 = VSBattleInformation::get_TopScore((VSBattleInformation *)unaff_r6,(void *)0x0)
            ;
            if (pTVar10 != (TopScore *)0x0) {
              __this = (FFAVersusBattleHUD *)0x0;
              unaff_r6 = (VersusPlayerScoreHUD *)
                         System.Int32::ToString((int)&pTVar10->score,(void *)0x0);
              unaff_r4 = (VersusBattleHUD *)System.Int16::ToString((short)asStack_54,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar12 = System.String::Concat
                                  ((void *)0x0,(System_String *)unaff_r6,
                                   *(System_String **)PTR_DAT_0127c93c,(System_String *)unaff_r4,
                                   (void *)0x0);
              if (unaff_r8 != (VersusPlayerScoreHUD *)0x0) {
                UINumeric::SetNumeric
                          ((UINumeric *)unaff_r8,(UnitUI *)unaff_r5,5,pSVar12,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
    unaff_lr = 3.14014e-39;
    pVVar20 = (VersusBattleHUD *)func_0x00e899f0();
    in_q0.g = (float)extraout_var_10._0_4_;
    in_q0.b = (float)extraout_var_10._4_4_;
    in_q0.a = (float)extraout_var_10._8_4_;
    in_q0.r = extraout_s0_03;
    fVar17 = extraout_r1;
  }
  else {
    if (pUVar22->vFrame == (Frame *)0x0) {
      func_0x00e89b48();
      in_q0.r = (float)func_0x00e89944();
      in_q0.g = (float)extraout_var_00._0_4_;
      in_q0.b = (float)extraout_var_00._4_4_;
      in_q0.a = (float)extraout_var_00._8_4_;
    }
    pUVar23 = pUVar22->vModule;
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar6 != (Res2DManager *)0x0) {
      __this_05 = pRVar6->vUI;
    }
    pUVar22 = pUVar23;
    if (pRVar6 == (Res2DManager *)0x0 || __this_05 == (VersusPlayerScoreHUD *)0x0)
    goto LAB_00222ec6;
    uVar7 = __this_05->m_Id;
    if (uVar7 < 0x1c) {
      func_0x00e89b48();
      uVar7 = func_0x00e89944();
      in_q0.g = (float)extraout_var_01._0_4_;
      in_q0.b = (float)extraout_var_01._4_4_;
      in_q0.a = (float)extraout_var_01._8_4_;
      in_q0.r = extraout_s0_00;
    }
    pUVar22 = (UnitUI *)PTR_DAT_0127cb14;
    if (pUVar23 != (UnitUI *)0x0) {
      uVar7 = *(uint *)((int)&__this_05[1].m_Id + 3);
    }
    if (pUVar23 == (UnitUI *)0x0 || uVar7 == 0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_02._0_4_;
      in_q0.b = (float)extraout_var_02._4_4_;
      in_q0.a = (float)extraout_var_02._8_4_;
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 == (GameApp *)0x0) goto LAB_00222ec6;
    pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
    if (pGVar9 == (GameWorld *)0x0) {
      return;
    }
    if (((*(byte *)(*(int *)pUVar22 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar22 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_03._0_4_;
      in_q0.b = (float)extraout_var_03._4_4_;
      in_q0.a = (float)extraout_var_03._8_4_;
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 == (GameApp *)0x0) ||
       (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 == (GameWorld *)0x0))
    goto LAB_00222ec6;
    pUVar22 = (UnitUI *)GameWorld::get_BattleInfo(pGVar9,(void *)0x0);
    if (pUVar22 != (UnitUI *)0x0) {
      __this_05 = __this->mTopPlayerScore;
    }
    if (pUVar22 == (UnitUI *)0x0 || __this_05 == (VersusPlayerScoreHUD *)0x0) {
      return;
    }
    pTVar10 = VSBattleInformation::get_TopScore((VSBattleInformation *)pUVar22,(void *)0x0);
    if (pTVar10 == (TopScore *)0x0) goto LAB_00222ec6;
    VersusPlayerScoreHUD::SetIconID(__this_05,pTVar10->seatID,method_03);
    pVVar20 = (VersusBattleHUD *)PTR_DAT_0127ccd8;
    __this_06 = __this->mTopPlayerScore;
    iVar11 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_04._0_4_;
      in_q0.b = (float)extraout_var_04._4_4_;
      in_q0.a = (float)extraout_var_04._8_4_;
      iVar11 = *(int *)pVVar20;
    }
    __this_05 = *(VersusPlayerScoreHUD **)(*(int *)(iVar11 + 0x50) + 0x254);
    pTVar10 = VSBattleInformation::get_TopScore((VSBattleInformation *)pUVar22,(void *)0x0);
    if (pTVar10 == (TopScore *)0x0 || __this_05 == (VersusPlayerScoreHUD *)0x0) goto LAB_00222ec6;
    pVVar20 = (VersusBattleHUD *)pTVar10->seatID;
    if ((VersusBattleHUD *)__this_05->m_Id <= pVVar20) {
      func_0x00e89b48();
      in_q0.r = (float)func_0x00e89944();
      in_q0.g = (float)extraout_var_05._0_4_;
      in_q0.b = (float)extraout_var_05._4_4_;
      in_q0.a = (float)extraout_var_05._8_4_;
    }
    if (__this_06 == (VersusPlayerScoreHUD *)0x0) goto LAB_00222ec6;
    afStack_24[0] = (&__this_05->m_Rect)[(int)pVVar20].m_Height;
    VersusPlayerScoreHUD::SetIconColor
              (__this_06,in_q0,(void *)(&__this_05->m_Rect)[(int)pVVar20].m_XMin);
    pVVar20 = (VersusBattleHUD *)__this->mTopPlayerScore;
    pTVar10 = VSBattleInformation::get_TopScore((VSBattleInformation *)pUVar22,(void *)0x0);
    if (pTVar10 == (TopScore *)0x0 || pVVar20 == (VersusBattleHUD *)0x0) goto LAB_00222ec6;
    fVar17 = (float)pTVar10->score;
    __this = unaff_r10;
    pfVar25 = (float *)register0x00000054;
  }
VersusPlayerScoreHUD_SetScore:
  pfVar25[-1] = unaff_lr;
  pfVar25[-2] = (float)unaff_r7;
  pfVar25[-3] = (float)unaff_r6;
  pfVar25[-4] = (float)unaff_r5;
  pfVar25[-5] = (float)unaff_r4;
  pfVar25[-6] = (float)__this;
  pfVar25[-7] = (float)unaff_r8;
  pfVar25[-8] = fVar17;
  pUVar22 = (UnitUI *)0x141e7b8;
  if (cRam0141e7b8 == '\0') {
    unaff_r6 = (VersusPlayerScoreHUD *)0x1;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x509);
    in_q0.g = (float)extraout_var_11._0_4_;
    in_q0.b = (float)extraout_var_11._4_4_;
    in_q0.a = (float)extraout_var_11._8_4_;
    in_q0.r = extraout_s0_04;
    cRam0141e7b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1fc = uVar5;
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pUVar22 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && pUVar22 != (UnitUI *)0x0) {
    if (pUVar22->vFrame == (Frame *)0x0) {
      func_0x00e89b48();
      in_q0.r = (float)func_0x00e89944();
      in_q0.g = (float)extraout_var_12._0_4_;
      in_q0.b = (float)extraout_var_12._4_4_;
      in_q0.a = (float)extraout_var_12._8_4_;
    }
    pUVar22 = pUVar22->vModule;
    if (pUVar22 != (UnitUI *)0x0) {
      unaff_r6 = (VersusPlayerScoreHUD *)pVVar20->menuBtn;
    }
    if (pUVar22 == (UnitUI *)0x0 || unaff_r6 == (VersusPlayerScoreHUD *)0x0) {
      return;
    }
    __this = (FFAVersusBattleHUD *)0x0;
    unaff_r8 = (VersusPlayerScoreHUD *)System.Int32::ToString((int)(pfVar25 + -8),(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_13._0_4_;
      in_q0.b = (float)extraout_var_13._4_4_;
      in_q0.a = (float)extraout_var_13._8_4_;
    }
    pSVar12 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127f1fc,(System_String *)unaff_r8,
                         (void *)0x0);
    pfVar25[-10] = 0.0;
    UINumeric::SetNumeric((UINumeric *)unaff_r6,pUVar22,4,pSVar12,(void *)pfVar25[-10]);
    __this_04 = (UINumeric *)pVVar20->menuBtn;
    if (__this_04 != (UINumeric *)0x0) {
      pvVar18 = (void *)((UnityEngine_Color *)&pVVar20->skillLst)->r;
      pfVar25[-10] = (float)pVVar20->timer;
      pfVar25[-9] = 0.0;
      UINumeric::SetColor(__this_04,in_q0,pvVar18);
      return;
    }
  }
  fVar17 = (float)func_0x00e899f0();
  value.m_YMin = (float)extraout_var_14._0_4_;
  value.m_Width = (float)extraout_var_14._4_4_;
  value.m_Height = (float)extraout_var_14._8_4_;
  value.m_XMin = extraout_s0_05;
  pfVar25[-0xb] = 3.140471e-39;
  pfVar25[-0xc] = (float)(pfVar25 + -2);
  pfVar25[-0xd] = (float)unaff_r6;
  pfVar25[-0xe] = (float)pUVar22;
  pfVar25[-0xf] = (float)pVVar20;
  pfVar25[-0x10] = unaff_r11;
  pfVar25[-0x11] = (float)__this;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    unaff_r6 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && unaff_r6 != (VersusPlayerScoreHUD *)0x0) {
    pUVar13 = (UIImage *)unaff_r6->m_Id;
    if (pUVar13 < (UIImage *)0x1c) {
      func_0x00e89b48();
      pUVar13 = (UIImage *)func_0x00e89944();
      value.m_YMin = (float)extraout_var_15._0_4_;
      value.m_Width = (float)extraout_var_15._4_4_;
      value.m_Height = (float)extraout_var_15._8_4_;
      value.m_XMin = extraout_s0_06;
    }
    pUVar22 = *(UnitUI **)((int)&unaff_r6[1].m_Id + 3);
    if (pUVar22 != (UnitUI *)0x0) {
      pUVar13 = *(UIImage **)((int)fVar17 + 0x3c);
    }
    if (pUVar22 == (UnitUI *)0x0 || pUVar13 == (UIImage *)0x0) {
      return;
    }
    unaff_r11 = 0.0;
    pfVar25[-0x13] = 0.0;
    UIImage::SetTexture(pUVar13,pUVar22,1,(int)module,(void *)pfVar25[-0x13]);
    pUVar13 = *(UIImage **)((int)fVar17 + 0x3c);
    if (pUVar13 != (UIImage *)0x0) {
      pvVar18 = *(void **)((int)fVar17 + 0x4c);
      pfVar25[-0x13] = (float)*(undefined4 *)((int)fVar17 + 0x58);
      pfVar25[-0x12] = 0.0;
      UIImage::set_Rect(pUVar13,value,pvVar18);
      return;
    }
  }
  iVar11 = func_0x00e899f0();
  color.g = (float)extraout_var_16._0_4_;
  color.b = (float)extraout_var_16._4_4_;
  color.a = (float)extraout_var_16._8_4_;
  color.r = extraout_s0_07;
  pfVar25[-0x14] = 3.140622e-39;
  pfVar25[-0x15] = (float)(pfVar25 + -0xc);
  pfVar25[-0x16] = module;
  pfVar25[-0x17] = fVar17;
  pUVar13 = *(UIImage **)(iVar11 + 0x3c);
  if (pUVar13 != (UIImage *)0x0) {
    pfVar25[-0x19] = pfVar25[-0x13];
    pfVar25[-0x18] = 0.0;
    UIImage::SetColor(pUVar13,color,method_01);
    return;
  }
  uVar5 = func_0x00e899f0();
  pfVar25[-0x1a] = 3.140667e-39;
  pfVar25[-0x1b] = (float)(pfVar25 + -0x15);
  pfVar25[-0x1c] = (float)unaff_r6;
  pfVar25[-0x1d] = module;
  pfVar25[-0x1e] = fVar17;
  pfVar25[-0x1f] = unaff_r11;
  pfVar25[-0x20] = (float)__this;
  pfVar25[-0x21] = (float)unaff_r8;
  puVar21 = (undefined8 *)((uint)(pfVar25 + -0x31) & 0xfffffff0);
  *puVar21 = unaff_d8;
  puVar21[1] = unaff_d9;
  puVar21[2] = unaff_d10;
  puVar21[3] = unaff_d11;
  puVar21[4] = unaff_d12;
  puVar21[5] = unaff_d13;
  puVar21[6] = unaff_d14;
  puVar21[7] = unaff_d15;
  *(undefined4 *)(puVar21 + -8) = uVar5;
  puVar24 = (undefined *)(uint)bRam0141e75c;
  *(undefined **)((int)puVar21 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar21 + -3) = &UNK_0125b420;
  *(float **)((int)puVar21 - 0x14) = pfVar25 + -0x1b;
  *(undefined8 **)((int)puVar21 - 0xc) = puVar21 + -0x10;
  *(undefined **)(puVar21 + -2) = &UNK_002234fb;
  __Unwind_SjLj_Register((int)puVar21 - 0x34);
  if (puVar24 == (undefined *)0x0) {
    puVar24 = (undefined *)0xffffffff;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    bRam0141e75c = 1;
  }
  pUVar13 = (UIImage *)0xffffffff;
  *(undefined4 *)(puVar21 + -0xb) = 0;
  *(undefined4 *)((int)puVar21 - 0x54) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar21 + -10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar21 - 0x4c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 == (Res2DManager *)0x0) goto LAB_00223648;
  pvVar18 = pRVar6->vUI;
  pUVar13 = (UIImage *)0x0;
  if (pvVar18 == (void *)0x0) goto LAB_0022363e;
  if (*(int *)((int)pvVar18 + 0xc) == 0) {
    puVar24 = (undefined *)0xffffffff;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    func_0x00e89b48();
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    func_0x00e89944();
  }
  *(undefined4 *)((int)puVar21 - 0x3c) = *(undefined4 *)((int)pvVar18 + 0x10);
  if (*(int *)((int)puVar21 - 0x3c) == 0) {
LAB_00223622:
    __Unwind_SjLj_Unregister((int)puVar21 - 0x34);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  pUVar13 = (UIImage *)0xffffffff;
  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) {
LAB_00223648:
    *(UIImage **)(puVar21 + -6) = pUVar13;
    func_0x00e899f0();
  }
  else {
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
    if (pGVar9 == (GameWorld *)0x0) {
LAB_0022363e:
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      func_0x00e899f0();
      goto LAB_00223648;
    }
    pUVar13 = (UIImage *)0xffffffff;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    pvVar18 = GameWorld::GetRemotePlayers(pGVar9,(void *)0x0);
    if (pvVar18 == (void *)0x0) goto LAB_00223648;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar21 + -0xb,pvVar18);
    iVar11 = 0;
    *(undefined **)((int)puVar21 - 0x6c) = PTR_DAT_0127cacc;
    *(undefined **)(puVar21 + -0xe) = PTR_DAT_0127cae0;
    while( true ) {
      puVar14 = *(undefined4 **)((int)puVar21 - 0x6c);
      *(int *)(puVar21 + -7) = iVar11;
      pvVar18 = (void *)*puVar14;
      *(undefined4 *)(puVar21 + -6) = 1;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (puVar21 + -0xb,pvVar18);
      puVar3 = PTR_DAT_0127caf4;
      if (!bVar4) break;
      pvVar18 = (void *)**(undefined4 **)(puVar21 + -0xe);
      *(undefined4 *)(puVar21 + -6) = 2;
      pUVar15 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (puVar21 + -0xb,pvVar18);
      iVar11 = *(int *)(puVar21 + -7);
      if (pUVar15 != (UnityEngine_GUILayoutEntry *)0x0) {
        iVar11 = iVar11 + 1;
      }
    }
    unaff_r8 = (VersusPlayerScoreHUD *)0x0;
    puVar24 = (undefined *)0x1;
    uVar5 = *(undefined4 *)((int)puVar21 - 0x54);
    uVar1 = *(undefined4 *)(puVar21 + -10);
    uVar2 = *(undefined4 *)((int)puVar21 - 0x4c);
    unaff_r6 = (VersusPlayerScoreHUD *)0xffffffff;
    *(undefined4 *)(puVar21 + -0xd) = *(undefined4 *)(puVar21 + -0xb);
    *(undefined4 *)((int)puVar21 - 100) = uVar5;
    *(undefined4 *)(puVar21 + -0xc) = uVar1;
    *(undefined4 *)((int)puVar21 - 0x5c) = uVar2;
    uVar5 = *(undefined4 *)puVar3;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    iVar11 = func_0x00e91990(uVar5);
    if (iVar11 != 0) {
      uVar5 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      func_0x00e97d9c(puVar21 + -9,0,uVar5);
      pcVar19 = (code *)**(undefined4 **)((int)puVar21 - 0x44);
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      value_00.m_XMin = (float)(*pcVar19)(*(undefined4 *)(puVar21 + -9));
      value_00.m_YMin = (float)extraout_var_17._0_4_;
      value_00.m_Width = (float)extraout_var_17._4_4_;
      value_00.m_Height = (float)extraout_var_17._8_4_;
      pUVar13 = (UIImage *)0x1;
      pUVar16 = *(UIImage **)(*(int *)(puVar21 + -8) + 0xc0);
      if (pUVar16 != (UIImage *)0x0) {
        pUVar22 = *(UnitUI **)((int)puVar21 - 0x3c);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        *(undefined4 *)(puVar21 + -0x10) = 0;
        UIImage::SetTexture(pUVar16,pUVar22,8,*(int *)(puVar21 + -7),*(void **)(puVar21 + -0x10));
        puVar24 = PTR_DAT_0127ccd8;
        pUVar13 = *(UIImage **)(*(int *)(puVar21 + -8) + 0xc0);
        iVar11 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          value_00.m_XMin = (float)func_0x00e97f1c();
          value_00.m_YMin = (float)extraout_var_18._0_4_;
          value_00.m_Width = (float)extraout_var_18._4_4_;
          value_00.m_Height = (float)extraout_var_18._8_4_;
          iVar11 = *(int *)puVar24;
        }
        if (pUVar13 != (UIImage *)0x0) {
          puVar24 = (undefined *)0xffffffff;
          pvVar18 = *(void **)(*(int *)(iVar11 + 0x50) + 0x280);
          uVar5 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x28c);
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          *(undefined4 *)(puVar21 + -0x10) = uVar5;
          *(undefined4 *)((int)puVar21 - 0x7c) = 0;
          UIImage::SetColor(pUVar13,(UnityEngine_Color)value_00,pvVar18);
          pUVar16 = *(UIImage **)(*(int *)(puVar21 + -8) + 0xc0);
          if (pUVar16 != (UIImage *)0x0) {
            uVar5 = *(undefined4 *)(*(int *)(puVar21 + -8) + 0xd0);
            pvVar18 = *(void **)(*(int *)(puVar21 + -8) + 0xc4);
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            *(undefined4 *)(puVar21 + -0x10) = uVar5;
            *(undefined4 *)((int)puVar21 - 0x7c) = 0;
            UIImage::set_Rect(pUVar16,value_00,pvVar18);
            goto LAB_00223622;
          }
          goto LAB_00223660;
        }
      }
      goto LAB_0022363e;
    }
  }
  *(VersusPlayerScoreHUD **)(puVar21 + -6) = unaff_r6;
  func_0x00e899f0();
  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
  func_0x001c50f0(unaff_r8);
LAB_00223660:
  *(undefined **)(puVar21 + -6) = puVar24;
  func_0x00e899f0();
  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
  uVar26 = __Unwind_SjLj_Resume();
  method_02 = (UIStateManager *)((ulonglong)uVar26 >> 0x20);
  *(short *)((int)pfVar25 + -0x66) = (short)unaff_r6;
  *(undefined4 *)((int)puVar21 - 0x84) = 0x223671;
  *(float **)(puVar21 + -0x11) = pfVar25 + -0x1b;
  *(undefined **)((int)puVar21 - 0x8c) = puVar24;
  *(UIImage **)(puVar21 + -0x12) = pUVar13;
  VersusBattleHUD::_ctor((VersusBattleHUD *)uVar26,method_02);
  ((VersusBattleHUD *)uVar26)->stateMgr = method_02;
  return;
}
