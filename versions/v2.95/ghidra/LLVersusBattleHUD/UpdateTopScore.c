// LLVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LLVersusBattleHUD__UpdateTopScore (LLVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21f7d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LLVersusBattleHUD::UpdateTopScore(LLVersusBattleHUD *__this,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  bool bVar4;
  short sVar5;
  LLVersusBattleHUD *pLVar6;
  undefined4 uVar7;
  Res2DManager *pRVar8;
  uint uVar9;
  GameApp *pGVar10;
  GameWorld *pGVar11;
  TopScore *pTVar12;
  int iVar13;
  Lobby *__this_00;
  System_String *numeric;
  UINumeric *__this_01;
  undefined4 *puVar14;
  UnityEngine_GUILayoutEntry *pUVar15;
  UIImage *pUVar16;
  void *pvVar17;
  void *method_00;
  void *method_01;
  UIStateManager *method_02;
  undefined1 extraout_r2;
  void *method_03;
  code *pcVar18;
  int extraout_r3;
  VersusPlayerScoreHUD *unaff_r4;
  undefined8 *puVar19;
  UIImage *__this_02;
  VSBattleInformation *unaff_r5;
  VSBattleInformation *pVVar20;
  UnitUI *pUVar21;
  undefined *puVar22;
  VersusPlayerScoreHUD *unaff_r6;
  UINumeric *__this_03;
  int unaff_r7;
  VersusPlayerScoreHUD *unaff_r8;
  System_String *str0;
  LLVersusBattleHUD *unaff_r10;
  System_String *str2;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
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
  undefined8 uVar23;
  
  do {
    pLVar6 = __this;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(VersusPlayerScoreHUD **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(VSBattleInformation **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(VersusPlayerScoreHUD **)((int)register0x00000054 + -0x14) = unaff_r4;
    *(LLVersusBattleHUD **)((int)register0x00000054 + -0x18) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    unaff_r5 = (VSBattleInformation *)0x141e76c;
    if (cRam0141e76c == '\0') {
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
      uVar7 = func_0x00e8e7f8(0xdc);
      in_q0.g = (float)extraout_var._0_4_;
      in_q0.b = (float)extraout_var._4_4_;
      in_q0.a = (float)extraout_var._8_4_;
      in_q0.r = extraout_s0;
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
      cRam0141e76c = '\x01';
    }
    pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar8 != (Res2DManager *)0x0) {
      unaff_r5 = pRVar8->vUI;
    }
    if (pRVar8 != (Res2DManager *)0x0 && unaff_r5 != (VSBattleInformation *)0x0) {
      if (unaff_r5-><TopScore>k__BackingField == (TopScore *)0x0) {
        func_0x00e89b48();
        in_q0.r = (float)func_0x00e89944();
        in_q0.g = (float)extraout_var_00._0_4_;
        in_q0.b = (float)extraout_var_00._4_4_;
        in_q0.a = (float)extraout_var_00._8_4_;
      }
      pVVar20 = unaff_r5-><TeamScores>k__BackingField;
      pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar8 != (Res2DManager *)0x0) {
        unaff_r6 = pRVar8->vUI;
      }
      unaff_r5 = pVVar20;
      if (pRVar8 != (Res2DManager *)0x0 && unaff_r6 != (VersusPlayerScoreHUD *)0x0) {
        uVar9 = unaff_r6->m_Id;
        if (uVar9 < 0x1c) {
          func_0x00e89b48();
          uVar9 = func_0x00e89944();
          in_q0.g = (float)extraout_var_01._0_4_;
          in_q0.b = (float)extraout_var_01._4_4_;
          in_q0.a = (float)extraout_var_01._8_4_;
          in_q0.r = extraout_s0_00;
        }
        unaff_r5 = (VSBattleInformation *)PTR_DAT_0127cb14;
        if (pVVar20 != (VSBattleInformation *)0x0) {
          uVar9 = *(uint *)((int)&unaff_r6[1].m_Id + 3);
        }
        if (pVVar20 == (VSBattleInformation *)0x0 || uVar9 == 0) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          in_q0.r = (float)func_0x00e97f1c();
          in_q0.g = (float)extraout_var_02._0_4_;
          in_q0.b = (float)extraout_var_02._4_4_;
          in_q0.a = (float)extraout_var_02._8_4_;
        }
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 != (GameApp *)0x0) {
          pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
          if (pGVar11 == (GameWorld *)0x0) {
            return;
          }
          if (((*(byte *)(*(int *)unaff_r5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r5 + 0x60) == 0)) {
            in_q0.r = (float)func_0x00e97f1c();
            in_q0.g = (float)extraout_var_03._0_4_;
            in_q0.b = (float)extraout_var_03._4_4_;
            in_q0.a = (float)extraout_var_03._8_4_;
          }
          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar10 != (GameApp *)0x0) &&
             (pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0), pGVar11 != (GameWorld *)0x0)) {
            unaff_r5 = GameWorld::get_BattleInfo(pGVar11,(void *)0x0);
            if (unaff_r5 != (VSBattleInformation *)0x0) {
              unaff_r6 = pLVar6->mTopPlayerScore;
            }
            if (unaff_r5 == (VSBattleInformation *)0x0 || unaff_r6 == (VersusPlayerScoreHUD *)0x0) {
              return;
            }
            pTVar12 = VSBattleInformation::get_TopScore(unaff_r5,(void *)0x0);
            if (pTVar12 != (TopScore *)0x0) {
              VersusPlayerScoreHUD::SetIconID(unaff_r6,pTVar12->seatID,method_03);
              unaff_r4 = (VersusPlayerScoreHUD *)PTR_DAT_0127ccd8;
              unaff_r8 = pLVar6->mTopPlayerScore;
              iVar13 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                in_q0.r = (float)func_0x00e97f1c();
                in_q0.g = (float)extraout_var_04._0_4_;
                in_q0.b = (float)extraout_var_04._4_4_;
                in_q0.a = (float)extraout_var_04._8_4_;
                iVar13 = *(int *)unaff_r4;
              }
              unaff_r6 = *(VersusPlayerScoreHUD **)(*(int *)(iVar13 + 0x50) + 0x254);
              pTVar12 = VSBattleInformation::get_TopScore(unaff_r5,(void *)0x0);
              if (pTVar12 != (TopScore *)0x0 && unaff_r6 != (VersusPlayerScoreHUD *)0x0) {
                unaff_r4 = (VersusPlayerScoreHUD *)pTVar12->seatID;
                if ((VersusPlayerScoreHUD *)unaff_r6->m_Id <= unaff_r4) {
                  func_0x00e89b48();
                  in_q0.r = (float)func_0x00e89944();
                  in_q0.g = (float)extraout_var_05._0_4_;
                  in_q0.b = (float)extraout_var_05._4_4_;
                  in_q0.a = (float)extraout_var_05._8_4_;
                }
                if (unaff_r8 != (VersusPlayerScoreHUD *)0x0) {
                  pvVar17 = (void *)(&unaff_r6->m_Rect)[(int)unaff_r4].m_XMin;
                  *(float *)((int)register0x00000054 + -0x24) =
                       (&unaff_r6->m_Rect)[(int)unaff_r4].m_Height;
                  VersusPlayerScoreHUD::SetIconColor(unaff_r8,in_q0,pvVar17);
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
                    unaff_r4 = pLVar6->mTopPlayerScore;
                    pTVar12 = VSBattleInformation::get_TopScore(unaff_r5,(void *)0x0);
                    if (pTVar12 != (TopScore *)0x0 && unaff_r4 != (VersusPlayerScoreHUD *)0x0)
                    break;
                  }
                }
              }
            }
          }
        }
      }
    }
    __this = (LLVersusBattleHUD *)func_0x00e899f0();
    in_q0.g = (float)extraout_var_07._0_4_;
    in_q0.b = (float)extraout_var_07._4_4_;
    in_q0.a = (float)extraout_var_07._8_4_;
    in_q0.r = extraout_s0_01;
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x2239df;
    *(int *)((int)register0x00000054 + -0x2c) = (int)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x30) = unaff_r4;
    VersusBattleHUD::UpdateAllHUDWhenFinish((VersusBattleHUD *)__this,method_00);
    UpdatePlayerScore(__this,method_01);
    unaff_r4 = *(VersusPlayerScoreHUD **)((int)register0x00000054 + -0x30);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x2c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x28);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    unaff_r10 = pLVar6;
  } while( true );
  iVar13 = pTVar12->score;
  str0 = *(System_String **)((int)register0x00000054 + -0x1c);
  str2 = *(System_String **)((int)register0x00000054 + -0x18);
  __this_03 = *(UINumeric **)((int)register0x00000054 + -0xc);
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
  *(UINumeric **)((int)register0x00000054 + -0xc) = __this_03;
  *(undefined4 *)((int)register0x00000054 + -0x10) =
       *(undefined4 *)((int)register0x00000054 + -0x10);
  *(undefined4 *)((int)register0x00000054 + -0x14) =
       *(undefined4 *)((int)register0x00000054 + -0x14);
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
  *(System_String **)((int)register0x00000054 + -0x1c) = str2;
  *(System_String **)((int)register0x00000054 + -0x20) = str0;
  *(int *)((int)register0x00000054 + -0x24) = iVar13;
  pUVar21 = (UnitUI *)0x141e7bc;
  *(VersusPlayerScoreHUD **)((int)register0x00000054 + -0x28) = unaff_r6;
  if (cRam0141e7bc == '\0') {
    __this_03 = (UINumeric *)0x1;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8f1d0(0x8f);
    in_q0.g = (float)extraout_var_08._0_4_;
    in_q0.b = (float)extraout_var_08._4_4_;
    in_q0.a = (float)extraout_var_08._8_4_;
    in_q0.r = extraout_s0_02;
    cRam0141e7bc = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar7;
  }
  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar8 != (Res2DManager *)0x0) {
    pUVar21 = pRVar8->vUI;
  }
  if (pRVar8 != (Res2DManager *)0x0 && pUVar21 != (UnitUI *)0x0) {
    if (pUVar21->vFrame == (Frame *)0x0) {
      func_0x00e89b48();
      in_q0.r = (float)func_0x00e89944();
      in_q0.g = (float)extraout_var_09._0_4_;
      in_q0.b = (float)extraout_var_09._4_4_;
      in_q0.a = (float)extraout_var_09._8_4_;
    }
    pUVar21 = pUVar21->vModule;
    if (pUVar21 != (UnitUI *)0x0) {
      __this_03 = unaff_r4->mScoreNumeric;
    }
    if (pUVar21 == (UnitUI *)0x0 || __this_03 == (UINumeric *)0x0) {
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
    UINumeric::SetNumeric(__this_03,pUVar21,4,numeric,*(void **)((int)register0x00000054 + -0x30));
    __this_01 = unaff_r4->mScoreNumeric;
    if (__this_01 != (UINumeric *)0x0) {
      pvVar17 = (void *)(unaff_r4->mScoreColor).r;
      *(float *)((int)register0x00000054 + -0x30) = (unaff_r4->mScoreColor).a;
      *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
      UINumeric::SetColor(__this_01,in_q0,pvVar17);
      return;
    }
  }
  uVar7 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x34) = 0x22411d;
  *(undefined1 **)((int)register0x00000054 + -0x38) = (undefined1 *)((int)register0x00000054 + -8);
  *(UINumeric **)((int)register0x00000054 + -0x3c) = __this_03;
  *(UnitUI **)((int)register0x00000054 + -0x40) = pUVar21;
  *(VersusPlayerScoreHUD **)((int)register0x00000054 + -0x44) = unaff_r4;
  *(undefined4 *)((int)register0x00000054 + -0x48) = unaff_r11;
  *(System_String **)((int)register0x00000054 + -0x4c) = str2;
  *(System_String **)((int)register0x00000054 + -0x50) = str0;
  puVar19 = (undefined8 *)((uint)((int)register0x00000054 + -0x90) & 0xfffffff0);
  *puVar19 = unaff_d8;
  puVar19[1] = unaff_d9;
  puVar19[2] = unaff_d10;
  puVar19[3] = unaff_d11;
  puVar19[4] = unaff_d12;
  puVar19[5] = unaff_d13;
  puVar19[6] = unaff_d14;
  puVar19[7] = unaff_d15;
  *(undefined4 *)(puVar19 + -8) = uVar7;
  puVar22 = (undefined *)(uint)bRam0141e770;
  *(undefined **)((int)puVar19 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar19 + -3) = &UNK_0125b430;
  *(undefined1 **)((int)puVar19 - 0x14) = (undefined1 *)((int)register0x00000054 + -0x38);
  *(undefined8 **)((int)puVar19 - 0xc) = puVar19 + -0x10;
  *(undefined **)(puVar19 + -2) = &UNK_0022432f;
  __Unwind_SjLj_Register((int)puVar19 - 0x34);
  if (puVar22 == (undefined *)0x0) {
    puVar22 = (undefined *)0xffffffff;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar7;
    bRam0141e770 = 1;
  }
  __this_02 = (UIImage *)0xffffffff;
  *(undefined4 *)(puVar19 + -0xb) = 0;
  *(undefined4 *)((int)puVar19 - 0x54) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar19 + -10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar19 - 0x4c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar19 + -6) = 0xffffffff;
  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar8 == (Res2DManager *)0x0) goto LAB_0022447c;
  pvVar17 = pRVar8->vUI;
  __this_02 = (UIImage *)0x0;
  if (pvVar17 == (void *)0x0) goto LAB_00224472;
  if (*(int *)((int)pvVar17 + 0xc) == 0) {
    puVar22 = (undefined *)0xffffffff;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    func_0x00e89b48();
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    func_0x00e89944();
  }
  *(undefined4 *)((int)puVar19 - 0x3c) = *(undefined4 *)((int)pvVar17 + 0x10);
  if (*(int *)((int)puVar19 - 0x3c) == 0) {
LAB_00224456:
    __Unwind_SjLj_Unregister((int)puVar19 - 0x34);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  __this_02 = (UIImage *)0xffffffff;
  *(undefined4 *)(puVar19 + -6) = 0xffffffff;
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar10 == (GameApp *)0x0) {
LAB_0022447c:
    *(UIImage **)(puVar19 + -6) = __this_02;
    func_0x00e899f0();
  }
  else {
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
    if (pGVar11 == (GameWorld *)0x0) {
LAB_00224472:
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      func_0x00e899f0();
      goto LAB_0022447c;
    }
    __this_02 = (UIImage *)0xffffffff;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    pvVar17 = GameWorld::GetRemotePlayers(pGVar11,(void *)0x0);
    if (pvVar17 == (void *)0x0) goto LAB_0022447c;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar19 + -0xb,pvVar17);
    iVar13 = 0;
    *(undefined **)((int)puVar19 - 0x6c) = PTR_DAT_0127cacc;
    *(undefined **)(puVar19 + -0xe) = PTR_DAT_0127cae0;
    while( true ) {
      puVar14 = *(undefined4 **)((int)puVar19 - 0x6c);
      *(int *)(puVar19 + -7) = iVar13;
      pvVar17 = (void *)*puVar14;
      *(undefined4 *)(puVar19 + -6) = 1;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (puVar19 + -0xb,pvVar17);
      puVar3 = PTR_DAT_0127caf4;
      if (!bVar4) break;
      pvVar17 = (void *)**(undefined4 **)(puVar19 + -0xe);
      *(undefined4 *)(puVar19 + -6) = 2;
      pUVar15 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (puVar19 + -0xb,pvVar17);
      iVar13 = *(int *)(puVar19 + -7);
      if (pUVar15 != (UnityEngine_GUILayoutEntry *)0x0) {
        iVar13 = iVar13 + 1;
      }
    }
    str0 = (System_String *)0x0;
    puVar22 = (undefined *)0x1;
    uVar7 = *(undefined4 *)((int)puVar19 - 0x54);
    uVar1 = *(undefined4 *)(puVar19 + -10);
    uVar2 = *(undefined4 *)((int)puVar19 - 0x4c);
    __this_03 = (UINumeric *)0xffffffff;
    *(undefined4 *)(puVar19 + -0xd) = *(undefined4 *)(puVar19 + -0xb);
    *(undefined4 *)((int)puVar19 - 100) = uVar7;
    *(undefined4 *)(puVar19 + -0xc) = uVar1;
    *(undefined4 *)((int)puVar19 - 0x5c) = uVar2;
    uVar7 = *(undefined4 *)puVar3;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    iVar13 = func_0x00e91990(uVar7);
    if (iVar13 != 0) {
      uVar7 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      func_0x00e97d9c(puVar19 + -9,0,uVar7);
      pcVar18 = (code *)**(undefined4 **)((int)puVar19 - 0x44);
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      value.m_XMin = (float)(*pcVar18)(*(undefined4 *)(puVar19 + -9));
      value.m_YMin = (float)extraout_var_11._0_4_;
      value.m_Width = (float)extraout_var_11._4_4_;
      value.m_Height = (float)extraout_var_11._8_4_;
      __this_02 = (UIImage *)0x1;
      pUVar16 = *(UIImage **)(*(int *)(puVar19 + -8) + 0xc0);
      if (pUVar16 != (UIImage *)0x0) {
        pUVar21 = *(UnitUI **)((int)puVar19 - 0x3c);
        *(undefined4 *)(puVar19 + -6) = 0xffffffff;
        *(undefined4 *)(puVar19 + -0x10) = 0;
        UIImage::SetTexture(pUVar16,pUVar21,8,*(int *)(puVar19 + -7),*(void **)(puVar19 + -0x10));
        puVar22 = PTR_DAT_0127ccd8;
        __this_02 = *(UIImage **)(*(int *)(puVar19 + -8) + 0xc0);
        iVar13 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          *(undefined4 *)(puVar19 + -6) = 0xffffffff;
          value.m_XMin = (float)func_0x00e97f1c();
          value.m_YMin = (float)extraout_var_12._0_4_;
          value.m_Width = (float)extraout_var_12._4_4_;
          value.m_Height = (float)extraout_var_12._8_4_;
          iVar13 = *(int *)puVar22;
        }
        if (__this_02 != (UIImage *)0x0) {
          puVar22 = (undefined *)0xffffffff;
          pvVar17 = *(void **)(*(int *)(iVar13 + 0x50) + 0x280);
          uVar7 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x28c);
          *(undefined4 *)(puVar19 + -6) = 0xffffffff;
          *(undefined4 *)(puVar19 + -0x10) = uVar7;
          *(undefined4 *)((int)puVar19 - 0x7c) = 0;
          UIImage::SetColor(__this_02,(UnityEngine_Color)value,pvVar17);
          pUVar16 = *(UIImage **)(*(int *)(puVar19 + -8) + 0xc0);
          if (pUVar16 != (UIImage *)0x0) {
            uVar7 = *(undefined4 *)(*(int *)(puVar19 + -8) + 0xd0);
            pvVar17 = *(void **)(*(int *)(puVar19 + -8) + 0xc4);
            *(undefined4 *)(puVar19 + -6) = 0xffffffff;
            *(undefined4 *)(puVar19 + -0x10) = uVar7;
            *(undefined4 *)((int)puVar19 - 0x7c) = 0;
            UIImage::set_Rect(pUVar16,value,pvVar17);
            goto LAB_00224456;
          }
          goto LAB_00224494;
        }
      }
      goto LAB_00224472;
    }
  }
  *(UINumeric **)(puVar19 + -6) = __this_03;
  func_0x00e899f0();
  *(undefined4 *)(puVar19 + -6) = 0xffffffff;
  func_0x001c50f0(str0);
LAB_00224494:
  *(undefined **)(puVar19 + -6) = puVar22;
  func_0x00e899f0();
  *(undefined4 *)(puVar19 + -6) = 0xffffffff;
  uVar23 = __Unwind_SjLj_Resume();
  method_02 = (UIStateManager *)((ulonglong)uVar23 >> 0x20);
  *(undefined1 *)(extraout_r3 + 0xb) = extraout_r2;
  *(undefined4 *)((int)puVar19 - 0x84) = 0x2244a5;
  *(undefined1 **)(puVar19 + -0x11) = (undefined1 *)((int)register0x00000054 + -0x38);
  *(undefined **)((int)puVar19 - 0x8c) = puVar22;
  *(UIImage **)(puVar19 + -0x12) = __this_02;
  VersusBattleHUD::_ctor((VersusBattleHUD *)uVar23,method_02);
  ((VersusBattleHUD *)uVar23)->stateMgr = method_02;
  return;
}
