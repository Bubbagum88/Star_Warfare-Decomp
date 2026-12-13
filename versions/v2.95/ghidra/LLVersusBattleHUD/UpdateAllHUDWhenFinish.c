// LLVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LLVersusBattleHUD__UpdateAllHUDWhenFinish (LLVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21f9e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LLVersusBattleHUD::UpdateAllHUDWhenFinish(LLVersusBattleHUD *__this,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  bool bVar4;
  short sVar5;
  undefined4 uVar6;
  Res2DManager *pRVar7;
  uint uVar8;
  GameApp *pGVar9;
  GameWorld *pGVar10;
  TopScore *pTVar11;
  int iVar12;
  Lobby *__this_00;
  LLVersusBattleHUD *__this_01;
  System_String *numeric;
  UINumeric *__this_02;
  UnityEngine_GUILayoutEntry *pUVar13;
  UIImage *pUVar14;
  void *pvVar15;
  void *extraout_r1;
  void *method_00;
  UIStateManager *method_01;
  undefined1 extraout_r2;
  void *method_02;
  code *pcVar16;
  int extraout_r3;
  VersusPlayerScoreHUD *unaff_r4;
  undefined8 *puVar17;
  UIImage *__this_03;
  VSBattleInformation *pVVar18;
  VSBattleInformation *unaff_r5;
  UnitUI *pUVar19;
  undefined *puVar20;
  UINumeric *__this_04;
  VersusPlayerScoreHUD *unaff_r6;
  undefined4 *unaff_r7;
  System_String *str0;
  VersusPlayerScoreHUD *unaff_r8;
  System_String *str2;
  LLVersusBattleHUD *unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar21;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Color in_q0;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_12 [12];
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar22;
  
  do {
    __this_01 = __this;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    puVar21 = (undefined4 *)((int)register0x00000054 + -8);
    *puVar21 = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r4;
    VersusBattleHUD::UpdateAllHUDWhenFinish((VersusBattleHUD *)__this_01,method);
    UpdatePlayerScore(__this_01,method_00);
    unaff_r4 = *(VersusPlayerScoreHUD **)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *puVar21 = *puVar21;
    *(VersusPlayerScoreHUD **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(VSBattleInformation **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(VersusPlayerScoreHUD **)((int)register0x00000054 + -0x14) = unaff_r4;
    *(LLVersusBattleHUD **)((int)register0x00000054 + -0x18) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    unaff_r5 = (VSBattleInformation *)0x141e76c;
    if (cRam0141e76c == '\0') {
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
      uVar6 = func_0x00e8e7f8(0xdc);
      in_q0.g = (float)extraout_var._0_4_;
      in_q0.b = (float)extraout_var._4_4_;
      in_q0.a = (float)extraout_var._8_4_;
      in_q0.r = extraout_s0;
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
      cRam0141e76c = '\x01';
    }
    pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar7 != (Res2DManager *)0x0) {
      unaff_r5 = pRVar7->vUI;
    }
    if (pRVar7 != (Res2DManager *)0x0 && unaff_r5 != (VSBattleInformation *)0x0) {
      if (unaff_r5-><TopScore>k__BackingField == (TopScore *)0x0) {
        func_0x00e89b48();
        in_q0.r = (float)func_0x00e89944();
        in_q0.g = (float)extraout_var_00._0_4_;
        in_q0.b = (float)extraout_var_00._4_4_;
        in_q0.a = (float)extraout_var_00._8_4_;
      }
      pVVar18 = unaff_r5-><TeamScores>k__BackingField;
      pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar7 != (Res2DManager *)0x0) {
        unaff_r6 = pRVar7->vUI;
      }
      unaff_r5 = pVVar18;
      if (pRVar7 != (Res2DManager *)0x0 && unaff_r6 != (VersusPlayerScoreHUD *)0x0) {
        uVar8 = unaff_r6->m_Id;
        if (uVar8 < 0x1c) {
          func_0x00e89b48();
          uVar8 = func_0x00e89944();
          in_q0.g = (float)extraout_var_01._0_4_;
          in_q0.b = (float)extraout_var_01._4_4_;
          in_q0.a = (float)extraout_var_01._8_4_;
          in_q0.r = extraout_s0_00;
        }
        unaff_r5 = (VSBattleInformation *)PTR_DAT_0127cb14;
        if (pVVar18 != (VSBattleInformation *)0x0) {
          uVar8 = *(uint *)((int)&unaff_r6[1].m_Id + 3);
        }
        if (pVVar18 == (VSBattleInformation *)0x0 || uVar8 == 0) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          in_q0.r = (float)func_0x00e97f1c();
          in_q0.g = (float)extraout_var_02._0_4_;
          in_q0.b = (float)extraout_var_02._4_4_;
          in_q0.a = (float)extraout_var_02._8_4_;
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar9 != (GameApp *)0x0) {
          pGVar10 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
          if (pGVar10 == (GameWorld *)0x0) {
            return;
          }
          if (((*(byte *)(*(int *)unaff_r5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r5 + 0x60) == 0)) {
            in_q0.r = (float)func_0x00e97f1c();
            in_q0.g = (float)extraout_var_03._0_4_;
            in_q0.b = (float)extraout_var_03._4_4_;
            in_q0.a = (float)extraout_var_03._8_4_;
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 != (GameApp *)0x0) &&
             (pGVar10 = GameApp::GetGameWorld(pGVar9,(void *)0x0), pGVar10 != (GameWorld *)0x0)) {
            unaff_r5 = GameWorld::get_BattleInfo(pGVar10,(void *)0x0);
            if (unaff_r5 != (VSBattleInformation *)0x0) {
              unaff_r6 = __this_01->mTopPlayerScore;
            }
            if (unaff_r5 == (VSBattleInformation *)0x0 || unaff_r6 == (VersusPlayerScoreHUD *)0x0) {
              return;
            }
            pTVar11 = VSBattleInformation::get_TopScore(unaff_r5,(void *)0x0);
            if (pTVar11 != (TopScore *)0x0) {
              VersusPlayerScoreHUD::SetIconID(unaff_r6,pTVar11->seatID,method_02);
              unaff_r4 = (VersusPlayerScoreHUD *)PTR_DAT_0127ccd8;
              unaff_r8 = __this_01->mTopPlayerScore;
              iVar12 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                in_q0.r = (float)func_0x00e97f1c();
                in_q0.g = (float)extraout_var_04._0_4_;
                in_q0.b = (float)extraout_var_04._4_4_;
                in_q0.a = (float)extraout_var_04._8_4_;
                iVar12 = *(int *)unaff_r4;
              }
              unaff_r6 = *(VersusPlayerScoreHUD **)(*(int *)(iVar12 + 0x50) + 0x254);
              pTVar11 = VSBattleInformation::get_TopScore(unaff_r5,(void *)0x0);
              if (pTVar11 != (TopScore *)0x0 && unaff_r6 != (VersusPlayerScoreHUD *)0x0) {
                unaff_r4 = (VersusPlayerScoreHUD *)pTVar11->seatID;
                if ((VersusPlayerScoreHUD *)unaff_r6->m_Id <= unaff_r4) {
                  func_0x00e89b48();
                  in_q0.r = (float)func_0x00e89944();
                  in_q0.g = (float)extraout_var_05._0_4_;
                  in_q0.b = (float)extraout_var_05._4_4_;
                  in_q0.a = (float)extraout_var_05._8_4_;
                }
                if (unaff_r8 != (VersusPlayerScoreHUD *)0x0) {
                  pvVar15 = (void *)(&unaff_r6->m_Rect)[(int)unaff_r4].m_XMin;
                  *(float *)((int)register0x00000054 + -0x24) =
                       (&unaff_r6->m_Rect)[(int)unaff_r4].m_Height;
                  VersusPlayerScoreHUD::SetIconColor(unaff_r8,in_q0,pvVar15);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                    in_q0.r = (float)func_0x00e97f1c();
                    in_q0.g = (float)extraout_var_06._0_4_;
                    in_q0.b = (float)extraout_var_06._4_4_;
                    in_q0.a = (float)extraout_var_06._8_4_;
                  }
                  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                  if (__this_00 != (Lobby *)0x0) {
                    sVar5 = Lobby::get_WinValue(__this_00,(void *)0x0);
                    unaff_r6 = (VersusPlayerScoreHUD *)(int)sVar5;
                    unaff_r4 = __this_01->mTopPlayerScore;
                    pTVar11 = VSBattleInformation::get_TopScore(unaff_r5,(void *)0x0);
                    if (pTVar11 != (TopScore *)0x0 && unaff_r4 != (VersusPlayerScoreHUD *)0x0)
                    break;
                  }
                }
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x2239df;
    __this = (LLVersusBattleHUD *)func_0x00e899f0();
    in_q0.g = (float)extraout_var_07._0_4_;
    in_q0.b = (float)extraout_var_07._4_4_;
    in_q0.a = (float)extraout_var_07._8_4_;
    in_q0.r = extraout_s0_01;
    method = extraout_r1;
    unaff_r7 = puVar21;
    unaff_r10 = __this_01;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
  } while( true );
  iVar12 = pTVar11->score;
  str0 = *(System_String **)((int)register0x00000054 + -0x1c);
  str2 = *(System_String **)((int)register0x00000054 + -0x18);
  __this_04 = *(UINumeric **)((int)register0x00000054 + -0xc);
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *puVar21 = *puVar21;
  *(UINumeric **)((int)register0x00000054 + -0xc) = __this_04;
  *(undefined4 *)((int)register0x00000054 + -0x10) =
       *(undefined4 *)((int)register0x00000054 + -0x10);
  *(undefined4 *)((int)register0x00000054 + -0x14) =
       *(undefined4 *)((int)register0x00000054 + -0x14);
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
  *(System_String **)((int)register0x00000054 + -0x1c) = str2;
  *(System_String **)((int)register0x00000054 + -0x20) = str0;
  *(int *)((int)register0x00000054 + -0x24) = iVar12;
  pUVar19 = (UnitUI *)0x141e7bc;
  *(VersusPlayerScoreHUD **)((int)register0x00000054 + -0x28) = unaff_r6;
  if (cRam0141e7bc == '\0') {
    __this_04 = (UINumeric *)0x1;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8f1d0(0x8f);
    in_q0.g = (float)extraout_var_08._0_4_;
    in_q0.b = (float)extraout_var_08._4_4_;
    in_q0.a = (float)extraout_var_08._8_4_;
    in_q0.r = extraout_s0_02;
    cRam0141e7bc = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar6;
  }
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 != (Res2DManager *)0x0) {
    pUVar19 = pRVar7->vUI;
  }
  if (pRVar7 != (Res2DManager *)0x0 && pUVar19 != (UnitUI *)0x0) {
    if (pUVar19->vFrame == (Frame *)0x0) {
      func_0x00e89b48();
      in_q0.r = (float)func_0x00e89944();
      in_q0.g = (float)extraout_var_09._0_4_;
      in_q0.b = (float)extraout_var_09._4_4_;
      in_q0.a = (float)extraout_var_09._8_4_;
    }
    pUVar19 = pUVar19->vModule;
    if (pUVar19 != (UnitUI *)0x0) {
      __this_04 = unaff_r4->mScoreNumeric;
    }
    if (pUVar19 == (UnitUI *)0x0 || __this_04 == (UINumeric *)0x0) {
      return;
    }
    unaff_r11 = 0;
    str0 = System.Int32::ToString((int)((int)register0x00000054 + -0x24),(void *)0x0);
    str2 = System.Int32::ToString((int)((int)register0x00000054 + -0x28),(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_10._0_4_;
      in_q0.b = (float)extraout_var_10._4_4_;
      in_q0.a = (float)extraout_var_10._8_4_;
    }
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
    numeric = System.String::Concat
                        ((void *)0x0,str0,*(System_String **)PTR_DAT_0127c93c,str2,
                         *(void **)((int)register0x00000054 + -0x30));
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
    UINumeric::SetNumeric(__this_04,pUVar19,4,numeric,*(void **)((int)register0x00000054 + -0x30));
    __this_02 = unaff_r4->mScoreNumeric;
    if (__this_02 != (UINumeric *)0x0) {
      pvVar15 = (void *)(unaff_r4->mScoreColor).r;
      *(float *)((int)register0x00000054 + -0x30) = (unaff_r4->mScoreColor).a;
      *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
      UINumeric::SetColor(__this_02,in_q0,pvVar15);
      return;
    }
  }
  uVar6 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x34) = 0x22411d;
  *(undefined4 **)((int)register0x00000054 + -0x38) = puVar21;
  *(UINumeric **)((int)register0x00000054 + -0x3c) = __this_04;
  *(UnitUI **)((int)register0x00000054 + -0x40) = pUVar19;
  *(VersusPlayerScoreHUD **)((int)register0x00000054 + -0x44) = unaff_r4;
  *(undefined4 *)((int)register0x00000054 + -0x48) = unaff_r11;
  *(System_String **)((int)register0x00000054 + -0x4c) = str2;
  *(System_String **)((int)register0x00000054 + -0x50) = str0;
  puVar17 = (undefined8 *)((uint)((int)register0x00000054 + -0x90) & 0xfffffff0);
  *puVar17 = unaff_d8;
  puVar17[1] = unaff_d9;
  puVar17[2] = unaff_d10;
  puVar17[3] = unaff_d11;
  puVar17[4] = unaff_d12;
  puVar17[5] = unaff_d13;
  puVar17[6] = unaff_d14;
  puVar17[7] = unaff_d15;
  *(undefined4 *)(puVar17 + -8) = uVar6;
  puVar20 = (undefined *)(uint)bRam0141e770;
  *(undefined **)((int)puVar17 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar17 + -3) = &UNK_0125b430;
  *(undefined1 **)((int)puVar17 - 0x14) = (undefined1 *)((int)register0x00000054 + -0x38);
  *(undefined8 **)((int)puVar17 - 0xc) = puVar17 + -0x10;
  *(undefined **)(puVar17 + -2) = &UNK_0022432f;
  __Unwind_SjLj_Register((int)puVar17 - 0x34);
  if (puVar20 == (undefined *)0x0) {
    puVar20 = (undefined *)0xffffffff;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar6;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar6;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar6;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar6;
    bRam0141e770 = 1;
  }
  __this_03 = (UIImage *)0xffffffff;
  *(undefined4 *)(puVar17 + -0xb) = 0;
  *(undefined4 *)((int)puVar17 - 0x54) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar17 + -10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar17 - 0x4c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 == (Res2DManager *)0x0) goto LAB_0022447c;
  pvVar15 = pRVar7->vUI;
  __this_03 = (UIImage *)0x0;
  if (pvVar15 == (void *)0x0) goto LAB_00224472;
  if (*(int *)((int)pvVar15 + 0xc) == 0) {
    puVar20 = (undefined *)0xffffffff;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    func_0x00e89b48();
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    func_0x00e89944();
  }
  *(undefined4 *)((int)puVar17 - 0x3c) = *(undefined4 *)((int)pvVar15 + 0x10);
  if (*(int *)((int)puVar17 - 0x3c) == 0) {
LAB_00224456:
    __Unwind_SjLj_Unregister((int)puVar17 - 0x34);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  __this_03 = (UIImage *)0xffffffff;
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar9 == (GameApp *)0x0) {
LAB_0022447c:
    *(UIImage **)(puVar17 + -6) = __this_03;
    func_0x00e899f0();
  }
  else {
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    pGVar10 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
    if (pGVar10 == (GameWorld *)0x0) {
LAB_00224472:
      *(undefined4 *)(puVar17 + -6) = 0xffffffff;
      func_0x00e899f0();
      goto LAB_0022447c;
    }
    __this_03 = (UIImage *)0xffffffff;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    pvVar15 = GameWorld::GetRemotePlayers(pGVar10,(void *)0x0);
    if (pvVar15 == (void *)0x0) goto LAB_0022447c;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar17 + -0xb,pvVar15);
    iVar12 = 0;
    *(undefined **)((int)puVar17 - 0x6c) = PTR_DAT_0127cacc;
    *(undefined **)(puVar17 + -0xe) = PTR_DAT_0127cae0;
    while( true ) {
      puVar21 = *(undefined4 **)((int)puVar17 - 0x6c);
      *(int *)(puVar17 + -7) = iVar12;
      pvVar15 = (void *)*puVar21;
      *(undefined4 *)(puVar17 + -6) = 1;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (puVar17 + -0xb,pvVar15);
      puVar3 = PTR_DAT_0127caf4;
      if (!bVar4) break;
      pvVar15 = (void *)**(undefined4 **)(puVar17 + -0xe);
      *(undefined4 *)(puVar17 + -6) = 2;
      pUVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (puVar17 + -0xb,pvVar15);
      iVar12 = *(int *)(puVar17 + -7);
      if (pUVar13 != (UnityEngine_GUILayoutEntry *)0x0) {
        iVar12 = iVar12 + 1;
      }
    }
    str0 = (System_String *)0x0;
    puVar20 = (undefined *)0x1;
    uVar6 = *(undefined4 *)((int)puVar17 - 0x54);
    uVar1 = *(undefined4 *)(puVar17 + -10);
    uVar2 = *(undefined4 *)((int)puVar17 - 0x4c);
    __this_04 = (UINumeric *)0xffffffff;
    *(undefined4 *)(puVar17 + -0xd) = *(undefined4 *)(puVar17 + -0xb);
    *(undefined4 *)((int)puVar17 - 100) = uVar6;
    *(undefined4 *)(puVar17 + -0xc) = uVar1;
    *(undefined4 *)((int)puVar17 - 0x5c) = uVar2;
    uVar6 = *(undefined4 *)puVar3;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    iVar12 = func_0x00e91990(uVar6);
    if (iVar12 != 0) {
      uVar6 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar17 + -6) = 0xffffffff;
      func_0x00e97d9c(puVar17 + -9,0,uVar6);
      pcVar16 = (code *)**(undefined4 **)((int)puVar17 - 0x44);
      *(undefined4 *)(puVar17 + -6) = 0xffffffff;
      value.m_XMin = (float)(*pcVar16)(*(undefined4 *)(puVar17 + -9));
      value.m_YMin = (float)extraout_var_11._0_4_;
      value.m_Width = (float)extraout_var_11._4_4_;
      value.m_Height = (float)extraout_var_11._8_4_;
      __this_03 = (UIImage *)0x1;
      pUVar14 = *(UIImage **)(*(int *)(puVar17 + -8) + 0xc0);
      if (pUVar14 != (UIImage *)0x0) {
        pUVar19 = *(UnitUI **)((int)puVar17 - 0x3c);
        *(undefined4 *)(puVar17 + -6) = 0xffffffff;
        *(undefined4 *)(puVar17 + -0x10) = 0;
        UIImage::SetTexture(pUVar14,pUVar19,8,*(int *)(puVar17 + -7),*(void **)(puVar17 + -0x10));
        puVar20 = PTR_DAT_0127ccd8;
        __this_03 = *(UIImage **)(*(int *)(puVar17 + -8) + 0xc0);
        iVar12 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          *(undefined4 *)(puVar17 + -6) = 0xffffffff;
          value.m_XMin = (float)func_0x00e97f1c();
          value.m_YMin = (float)extraout_var_12._0_4_;
          value.m_Width = (float)extraout_var_12._4_4_;
          value.m_Height = (float)extraout_var_12._8_4_;
          iVar12 = *(int *)puVar20;
        }
        if (__this_03 != (UIImage *)0x0) {
          puVar20 = (undefined *)0xffffffff;
          pvVar15 = *(void **)(*(int *)(iVar12 + 0x50) + 0x280);
          uVar6 = *(undefined4 *)(*(int *)(iVar12 + 0x50) + 0x28c);
          *(undefined4 *)(puVar17 + -6) = 0xffffffff;
          *(undefined4 *)(puVar17 + -0x10) = uVar6;
          *(undefined4 *)((int)puVar17 - 0x7c) = 0;
          UIImage::SetColor(__this_03,(UnityEngine_Color)value,pvVar15);
          pUVar14 = *(UIImage **)(*(int *)(puVar17 + -8) + 0xc0);
          if (pUVar14 != (UIImage *)0x0) {
            uVar6 = *(undefined4 *)(*(int *)(puVar17 + -8) + 0xd0);
            pvVar15 = *(void **)(*(int *)(puVar17 + -8) + 0xc4);
            *(undefined4 *)(puVar17 + -6) = 0xffffffff;
            *(undefined4 *)(puVar17 + -0x10) = uVar6;
            *(undefined4 *)((int)puVar17 - 0x7c) = 0;
            UIImage::set_Rect(pUVar14,value,pvVar15);
            goto LAB_00224456;
          }
          goto LAB_00224494;
        }
      }
      goto LAB_00224472;
    }
  }
  *(UINumeric **)(puVar17 + -6) = __this_04;
  func_0x00e899f0();
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  func_0x001c50f0(str0);
LAB_00224494:
  *(undefined **)(puVar17 + -6) = puVar20;
  func_0x00e899f0();
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  uVar22 = __Unwind_SjLj_Resume();
  method_01 = (UIStateManager *)((ulonglong)uVar22 >> 0x20);
  *(undefined1 *)(extraout_r3 + 0xb) = extraout_r2;
  *(undefined4 *)((int)puVar17 - 0x84) = 0x2244a5;
  *(undefined1 **)(puVar17 + -0x11) = (undefined1 *)((int)register0x00000054 + -0x38);
  *(undefined **)((int)puVar17 - 0x8c) = puVar20;
  *(UIImage **)(puVar17 + -0x12) = __this_03;
  VersusBattleHUD::_ctor((VersusBattleHUD *)uVar22,method_01);
  ((VersusBattleHUD *)uVar22)->stateMgr = method_01;
  return;
}
