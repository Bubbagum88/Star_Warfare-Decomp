// LLVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void LLVersusBattleHUD___ctor (LLVersusBattleHUD_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x21f678

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LLVersusBattleHUD::_ctor(LLVersusBattleHUD *__this,UIStateManager *stateMgr,void *method)

{
  VersusBattleHUD::_ctor((VersusBattleHUD *)__this,stateMgr);
  __this->stateMgr = stateMgr;
  return;
}



// bool LLVersusBattleHUD__Create (LLVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21f688

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LLVersusBattleHUD::Create(LLVersusBattleHUD *__this,void *method)

{
  undefined1 extraout_r0;
  undefined4 uVar1;
  GameUIManager *__this_00;
  UIStateManager *pUVar2;
  BattleHUD *__this_01;
  UIImage *pUVar3;
  void *method_00;
  UIManager *extraout_r2;
  UIManager *pUVar4;
  MessageBoxUI *pMVar5;
  undefined8 uVar6;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141e760 == '\0') {
    uVar1 = func_0x00e8e7f8(0x372);
    method = PTR_DAT_0127edac;
    *(undefined4 *)PTR_DAT_0127edac = uVar1;
    cRam0141e760 = '\x01';
  }
  VersusBattleHUD::CreateForCTF((VersusBattleHUD *)__this,method);
  if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameUIManager *)0x0) {
    GameUIManager::LoadHUD(__this_00,4,__this->stateMgr,__this,(void *)0x0);
    pUVar2 = __this->stateMgr;
    pUVar4 = extraout_r2;
    if (pUVar2 != (UIStateManager *)0x0) {
      pUVar4 = pUVar2->m_UIPopupManager;
    }
    if (pUVar2 != (UIStateManager *)0x0 && pUVar4 != (UIManager *)0x0) {
      pMVar5 = __this->msgUI;
      func_0x00e97d5c(&uStack_18,6);
      (*(code *)*puStack_14)(uStack_18,pMVar5);
      return true;
    }
  }
  uVar6 = func_0x00e899f0();
  __this_01 = (BattleHUD *)uVar6;
  BattleHUD::Close(__this_01,(void *)((ulonglong)uVar6 >> 0x20));
  if ((VersusPlayerScoreHUD *)__this_01[1].joystickImg != (VersusPlayerScoreHUD *)0x0) {
    VersusPlayerScoreHUD::Destroy((VersusPlayerScoreHUD *)__this_01[1].joystickImg,method_00);
  }
  pUVar3 = __this_01[1].shootjoystickInnerImg;
  if (pUVar3 == (UIImage *)0x0) {
    return false;
  }
  if (pUVar3[1].klass != (UIImage *)0x0) {
    UIImage::Free(pUVar3[1].klass,(void *)0x0);
    pUVar3[1].klass = (void *)0x0;
  }
  if (pUVar3[1].monitor != (UIImage *)0x0) {
    UIImage::Free(pUVar3[1].monitor,(void *)0x0);
    pUVar3[1].monitor = (void *)0x0;
  }
  if (pUVar3[1].m_Parent == (UIImage *)0x0) {
    return false;
  }
  UIImage::Free(pUVar3[1].m_Parent,(void *)0x0);
  pUVar3[1].m_Parent = (void *)0x0;
  return (bool)extraout_r0;
}



// void LLVersusBattleHUD__Close (LLVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21f724

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LLVersusBattleHUD::Close(LLVersusBattleHUD *__this,void *method)

{
  VersusPlayerScoreHUD *pVVar1;
  void *method_00;
  
  BattleHUD::Close((BattleHUD *)__this,method);
  if (__this->mPlayerScore != (VersusPlayerScoreHUD *)0x0) {
    VersusPlayerScoreHUD::Destroy(__this->mPlayerScore,method_00);
  }
  pVVar1 = __this->mTopPlayerScore;
  if (pVVar1 == (VersusPlayerScoreHUD *)0x0) {
    return;
  }
  if (pVVar1->mPlayerImage != (UIImage *)0x0) {
    UIImage::Free(pVVar1->mPlayerImage,(void *)0x0);
    pVVar1->mPlayerImage = (UIImage *)0x0;
  }
  if (pVVar1->mHitImage != (UIImage *)0x0) {
    UIImage::Free(pVVar1->mHitImage,(void *)0x0);
    pVVar1->mHitImage = (UIImage *)0x0;
  }
  if (pVVar1->mScoreNumeric == (UINumeric *)0x0) {
    return;
  }
  UIImage::Free((UIImage *)pVVar1->mScoreNumeric,(void *)0x0);
  pVVar1->mScoreNumeric = (UINumeric *)0x0;
  return;
}



// void LLVersusBattleHUD__UpdateAllHUD (LLVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21f784

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LLVersusBattleHUD::UpdateAllHUD(LLVersusBattleHUD *__this,void *method)

{
  void *method_00;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,0x13,__this);
  (*(code *)*puStack_10)(uStack_14);
  BattleHUD::UpdateJoyStick((BattleHUD *)__this,method_00);
  return;
}



// void LLVersusBattleHUD__UpdateAllHUDWhenWaitingRebirth (LLVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21f7a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LLVersusBattleHUD::UpdateAllHUDWhenWaitingRebirth(LLVersusBattleHUD *__this,void *method)

{
  void *method_00;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  VersusBattleHUD::UpdateAllHUDWhenWaitingRebirth((VersusBattleHUD *)__this,method);
  func_0x00e97d5c(&uStack_14,0x15,__this);
  (*(code *)*puStack_10)(uStack_14);
  UpdateTopScore(__this,method_00);
  return;
}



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



// void LLVersusBattleHUD__UpdatePlayerScore (LLVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21f9fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LLVersusBattleHUD::UpdatePlayerScore(LLVersusBattleHUD *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  short sVar3;
  undefined4 uVar4;
  Res2DManager *pRVar5;
  GameApp *pGVar6;
  GameWorld *pGVar7;
  LocalPlayer *__this_00;
  VersusPlayerScoreHUD *pVVar8;
  Lobby *__this_01;
  PlayerVSStatistics *__this_02;
  System_String *pSVar9;
  UnityEngine_GUILayoutEntry *pUVar10;
  int iVar11;
  UIStateManager *method_00;
  undefined1 extraout_r2;
  int extraout_r3;
  UIImage *__this_03;
  void *pvVar12;
  UnitUI *ui;
  undefined *puVar13;
  UINumeric *unaff_r6;
  System_String *unaff_r8;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_07 [12];
  undefined8 uVar14;
  undefined1 auStackY_190 [128];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  int iStack_d0;
  UnitUI *pUStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  UINumeric *pUStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int **ppiStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  int *piStack_38;
  undefined4 uStack_34;
  int iStack_28;
  int iStack_24;
  
  pvVar12 = (void *)0x141e768;
  if (cRam0141e768 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    in_q0.r = extraout_s0;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    cRam0141e768 = '\x01';
  }
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 != (Res2DManager *)0x0) {
    pvVar12 = pRVar5->vUI;
  }
  if (pRVar5 == (Res2DManager *)0x0 || pvVar12 == (void *)0x0) {
LAB_00223b06:
    func_0x00e899f0();
    return;
  }
  if (*(int *)((int)pvVar12 + 0xc) == 0) {
    func_0x00e89b48();
    in_q0.r = (float)func_0x00e89944();
    in_q0.g = (float)extraout_var_00._0_4_;
    in_q0.b = (float)extraout_var_00._4_4_;
    in_q0.a = (float)extraout_var_00._8_4_;
  }
  if (*(int *)((int)pvVar12 + 0x10) == 0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    in_q0.r = (float)func_0x00e97f1c();
    in_q0.g = (float)extraout_var_01._0_4_;
    in_q0.b = (float)extraout_var_01._4_4_;
    in_q0.a = (float)extraout_var_01._8_4_;
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) goto LAB_00223b06;
  pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
  if (pGVar7 == (GameWorld *)0x0) {
    return;
  }
  __this_00 = GameWorld::GetPlayer(pGVar7,(void *)0x0);
  pVVar8 = (VersusPlayerScoreHUD *)0x0;
  if (__this_00 != (LocalPlayer *)0x0) {
    pVVar8 = __this->mPlayerScore;
  }
  if (__this_00 == (LocalPlayer *)0x0 || pVVar8 == (VersusPlayerScoreHUD *)0x0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    in_q0.r = (float)func_0x00e97f1c();
    in_q0.g = (float)extraout_var_02._0_4_;
    in_q0.b = (float)extraout_var_02._4_4_;
    in_q0.a = (float)extraout_var_02._8_4_;
  }
  __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (Lobby *)0x0) goto LAB_00223b06;
  sVar3 = Lobby::get_WinValue(__this_01,(void *)0x0);
  pVVar8 = __this->mPlayerScore;
  __this_02 = Player::get_VSStatistics((Player *)__this_00,(void *)0x0);
  if ((__this_02 == (PlayerVSStatistics *)0x0) ||
     (iStack_24 = PlayerVSStatistics::get_Score(__this_02,(void *)0x0),
     pVVar8 == (VersusPlayerScoreHUD *)0x0)) goto LAB_00223b06;
  pvVar12 = (void *)0x141e7bc;
  iStack_28 = (int)sVar3;
  if (cRam0141e7bc == '\0') {
    unaff_r6 = (UINumeric *)0x1;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x8f);
    in_q0.g = (float)extraout_var_03._0_4_;
    in_q0.b = (float)extraout_var_03._4_4_;
    in_q0.a = (float)extraout_var_03._8_4_;
    in_q0.r = extraout_s0_00;
    cRam0141e7bc = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar4;
  }
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 != (Res2DManager *)0x0) {
    pvVar12 = pRVar5->vUI;
  }
  if (pRVar5 != (Res2DManager *)0x0 && pvVar12 != (void *)0x0) {
    if (*(int *)((int)pvVar12 + 0xc) == 0) {
      func_0x00e89b48();
      in_q0.r = (float)func_0x00e89944();
      in_q0.g = (float)extraout_var_04._0_4_;
      in_q0.b = (float)extraout_var_04._4_4_;
      in_q0.a = (float)extraout_var_04._8_4_;
    }
    ui = *(UnitUI **)((int)pvVar12 + 0x10);
    if (ui != (UnitUI *)0x0) {
      unaff_r6 = pVVar8->mScoreNumeric;
    }
    if (ui == (UnitUI *)0x0 || unaff_r6 == (UINumeric *)0x0) {
      return;
    }
    unaff_r8 = System.Int32::ToString((int)&iStack_24,(void *)0x0);
    pSVar9 = System.Int32::ToString((int)&iStack_28,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_05._0_4_;
      in_q0.b = (float)extraout_var_05._4_4_;
      in_q0.a = (float)extraout_var_05._8_4_;
    }
    pSVar9 = System.String::Concat
                       ((void *)0x0,unaff_r8,*(System_String **)PTR_DAT_0127c93c,pSVar9,(void *)0x0)
    ;
    UINumeric::SetNumeric(unaff_r6,ui,4,pSVar9,(void *)0x0);
    if (pVVar8->mScoreNumeric != (UINumeric *)0x0) {
      UINumeric::SetColor(pVVar8->mScoreNumeric,in_q0,(void *)(pVVar8->mScoreColor).r);
      return;
    }
  }
  iStack_d0 = func_0x00e899f0();
  uStack_34 = 0x22411d;
  ppiStack_a4 = &piStack_38;
  puStack_9c = auStackY_190 + 0x80;
  puVar13 = (undefined *)(uint)bRam0141e770;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_0125b430;
  puStack_a0 = &UNK_0022432f;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_c4);
  if (puVar13 == (undefined *)0x0) {
    puVar13 = (undefined *)0xffffffff;
    pUStack_c0 = (UINumeric *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    pUStack_c0 = (UINumeric *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    pUStack_c0 = (UINumeric *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    pUStack_c0 = (UINumeric *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    pUStack_c0 = (UINumeric *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    pUStack_c0 = (UINumeric *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    pUStack_c0 = (UINumeric *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    bRam0141e770 = 1;
  }
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar4 = 0xffffffff;
  uStack_e8 = 0;
  pUStack_c0 = (UINumeric *)0xffffffff;
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 == (Res2DManager *)0x0) goto LAB_0022447c;
  pvVar12 = pRVar5->vUI;
  uVar4 = 0;
  if (pvVar12 == (void *)0x0) goto LAB_00224472;
  if (*(int *)((int)pvVar12 + 0xc) == 0) {
    puVar13 = (undefined *)0xffffffff;
    pUStack_c0 = (UINumeric *)0xffffffff;
    func_0x00e89b48();
    pUStack_c0 = (UINumeric *)0xffffffff;
    func_0x00e89944();
  }
  pUStack_cc = *(UnitUI **)((int)pvVar12 + 0x10);
  if (pUStack_cc == (UnitUI *)0x0) {
LAB_00224456:
    __Unwind_SjLj_Unregister(auStack_c4);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pUStack_c0 = (UINumeric *)0xffffffff;
    func_0x00e97f1c();
  }
  uVar4 = 0xffffffff;
  pUStack_c0 = (UINumeric *)0xffffffff;
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) {
LAB_0022447c:
    pUStack_c0 = (UINumeric *)uVar4;
    func_0x00e899f0();
  }
  else {
    pUStack_c0 = (UINumeric *)0xffffffff;
    pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
    if (pGVar7 == (GameWorld *)0x0) {
LAB_00224472:
      pUStack_c0 = (UINumeric *)0xffffffff;
      func_0x00e899f0();
      goto LAB_0022447c;
    }
    uVar4 = 0xffffffff;
    pUStack_c0 = (UINumeric *)0xffffffff;
    pvVar12 = GameWorld::GetRemotePlayers(pGVar7,(void *)0x0);
    if (pvVar12 == (void *)0x0) goto LAB_0022447c;
    pUStack_c0 = (UINumeric *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_e8,pvVar12);
    puVar1 = PTR_DAT_0127cae0;
    puVar13 = PTR_DAT_0127cacc;
    iStack_c8 = 0;
    while( true ) {
      pUStack_c0 = (UINumeric *)0x1;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_e8,*(void **)puVar13);
      if (!bVar2) break;
      pUStack_c0 = (UINumeric *)0x2;
      pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_e8,*(void **)puVar1);
      if (pUVar10 != (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_c8 = iStack_c8 + 1;
      }
    }
    unaff_r8 = (System_String *)0x0;
    puVar13 = (undefined *)0x1;
    unaff_r6 = (UINumeric *)0xffffffff;
    pUStack_c0 = (UINumeric *)0xffffffff;
    iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar11 != 0) {
      pUStack_c0 = (UINumeric *)0xffffffff;
      func_0x00e97d9c(&uStack_d8,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_c0 = (UINumeric *)0xffffffff;
      value.m_XMin = (float)(*(code *)*puStack_d4)(uStack_d8);
      value.m_YMin = (float)extraout_var_06._0_4_;
      value.m_Width = (float)extraout_var_06._4_4_;
      value.m_Height = (float)extraout_var_06._8_4_;
      uVar4 = 1;
      if (*(UIImage **)(iStack_d0 + 0xc0) != (UIImage *)0x0) {
        pUStack_c0 = (UINumeric *)0xffffffff;
        UIImage::SetTexture(*(UIImage **)(iStack_d0 + 0xc0),pUStack_cc,8,iStack_c8,(void *)0x0);
        puVar13 = PTR_DAT_0127ccd8;
        __this_03 = *(UIImage **)(iStack_d0 + 0xc0);
        iVar11 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          pUStack_c0 = (UINumeric *)0xffffffff;
          value.m_XMin = (float)func_0x00e97f1c();
          value.m_YMin = (float)extraout_var_07._0_4_;
          value.m_Width = (float)extraout_var_07._4_4_;
          value.m_Height = (float)extraout_var_07._8_4_;
          iVar11 = *(int *)puVar13;
        }
        uVar4 = 0;
        if (__this_03 != (UIImage *)0x0) {
          puVar13 = (undefined *)0xffffffff;
          pUStack_c0 = (UINumeric *)0xffffffff;
          UIImage::SetColor(__this_03,(UnityEngine_Color)value,
                            *(void **)(*(int *)(iVar11 + 0x50) + 0x280));
          if (*(UIImage **)(iStack_d0 + 0xc0) != (UIImage *)0x0) {
            pUStack_c0 = (UINumeric *)0xffffffff;
            UIImage::set_Rect(*(UIImage **)(iStack_d0 + 0xc0),value,*(void **)(iStack_d0 + 0xc4));
            goto LAB_00224456;
          }
          goto LAB_00224494;
        }
      }
      goto LAB_00224472;
    }
  }
  pUStack_c0 = unaff_r6;
  func_0x00e899f0();
  pUStack_c0 = (UINumeric *)0xffffffff;
  func_0x001c50f0(unaff_r8);
LAB_00224494:
  pUStack_c0 = (UINumeric *)puVar13;
  func_0x00e899f0();
  pUStack_c0 = (UINumeric *)0xffffffff;
  uVar14 = __Unwind_SjLj_Resume();
  method_00 = (UIStateManager *)((ulonglong)uVar14 >> 0x20);
  *(undefined1 *)(extraout_r3 + 0xb) = extraout_r2;
  VersusBattleHUD::_ctor((VersusBattleHUD *)uVar14,method_00);
  ((VersusBattleHUD *)uVar14)->stateMgr = method_00;
  return;
}



// void LLVersusBattleHUD__UpdateWinScore (LLVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21fb0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LLVersusBattleHUD::UpdateWinScore(LLVersusBattleHUD *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  byte bVar3;
  undefined4 uVar4;
  Res2DManager *pRVar5;
  GameApp *pGVar6;
  GameWorld *pGVar7;
  VSClock *pVVar8;
  int iVar9;
  UnityEngine_GameObject *x;
  UINumeric *pUVar10;
  void *pvVar11;
  System_String *pSVar12;
  GameWorld *__this_00;
  void *method_00;
  UnityEngine_GUILayoutEntry *pUVar13;
  undefined4 extraout_r1;
  UIStateManager *method_01;
  undefined1 extraout_r2;
  int extraout_r3;
  Player *__this_01;
  UIImage *__this_02;
  LLVersusBattleHUD *unaff_r5;
  LLVersusBattleHUD *__this_03;
  UnitUI *ui;
  undefined *puVar14;
  Player *unaff_r6;
  Player *pPVar15;
  System_String *unaff_r8;
  GameWorld *unaff_r10;
  LLVersusBattleHUD *pLVar16;
  float f;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Color UVar21;
  undefined1 extraout_var_03 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_08 [12];
  undefined8 uVar22;
  undefined8 uVar23;
  undefined1 auStackY_230 [128];
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  int iStack_170;
  UnitUI *pUStack_16c;
  int iStack_168;
  undefined1 auStack_164 [4];
  Player *pPStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  undefined1 ***pppuStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  undefined1 **ppuStack_cc;
  undefined4 uStack_c8;
  undefined1 auStack_bc [4];
  undefined4 uStack_b8;
  System_String *pSStack_b4;
  GameWorld *pGStack_b0;
  LLVersusBattleHUD *pLStack_ac;
  Player *pPStack_a8;
  LLVersusBattleHUD *pLStack_a4;
  Player *pPStack_a0;
  undefined1 *puStack_9c;
  undefined4 uStack_98;
  void *apvStack_78 [4];
  void *apvStack_68 [4];
  void *apvStack_58 [4];
  void *apvStack_48 [3];
  undefined1 auStack_3b [3];
  void *pvStack_38;
  undefined4 uStack_34;
  Player *pPStack_30;
  LLVersusBattleHUD *pLStack_2c;
  
  __this_01 = (Player *)0x141e764;
  if (cRam0141e764 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd);
    unaff_r5 = (LLVersusBattleHUD *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x2d9);
    *(undefined4 *)PTR_DAT_0127e138 = uVar4;
    uVar4 = func_0x00e8f1d0(0x508);
    *(undefined4 *)PTR_DAT_0127f1f8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4ed);
    *(undefined4 *)PTR_DAT_0127f190 = uVar4;
    uVar4 = func_0x00e8f1d0(0x1d);
    cRam0141e764 = '\x01';
    *(undefined4 *)PTR_DAT_0127c47c = uVar4;
  }
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 != (Res2DManager *)0x0) {
    __this_01 = pRVar5->vUI;
  }
  pLVar16 = __this;
  if (pRVar5 != (Res2DManager *)0x0 && __this_01 != (Player *)0x0) {
    if (__this_01->playerTransform == (UnityEngine_Transform *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar14 = PTR_DAT_0127cb14;
    pPVar15 = (Player *)__this_01->cc;
    if (pPVar15 == (Player *)0x0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_01 = (Player *)puVar14;
    unaff_r6 = pPVar15;
    if (pGVar6 != (GameApp *)0x0) {
      pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
      if (pGVar7 != (GameWorld *)0x0) {
        pVVar8 = GameWorld::get_FlagClock(pGVar7,(void *)0x0);
        if (pVVar8 != (VSClock *)0x0) {
          iVar9 = VSClock::GetCurrentTimeSeconds(pVVar8,(void *)0x0);
          unaff_r8 = (System_String *)(0x28 - iVar9);
          if ((int)unaff_r8 < 0) {
            unaff_r8 = (System_String *)0x0;
          }
          if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar6 != (GameApp *)0x0) {
            pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
            if (pGVar7 == (GameWorld *)0x0) {
              return;
            }
            x = UnityEngine.GameObject::Find
                          ((void *)0x0,*(System_String **)PTR_DAT_0127e138,(void *)0x0);
            bVar2 = UnityEngine.Object::op_Equality
                              ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if ((!bVar2) || (iVar9 = GameWorld::get_FlagInPlayerID(pGVar7,(void *)0x0), iVar9 != -1)
               ) {
              unaff_r10 = (GameWorld *)PTR_DAT_0127c318;
              iVar9 = (int)((longlong)(int)unaff_r8 * -0x77777777 + (ZEXT48(unaff_r8) << 0x20) >>
                           0x20);
              pLVar16 = (LLVersusBattleHUD *)((iVar9 >> 5) - (iVar9 >> 0x1f));
              pUVar10 = __this->mFlagTimeValueNumeric;
              pLStack_2c = pLVar16;
              pvVar11 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pLStack_2c);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              __this_01 = (Player *)PTR_DAT_0127f190;
              unaff_r6 = (Player *)((int)unaff_r8 + (int)pLVar16 * -0x3c);
              unaff_r8 = (System_String *)0x0;
              unaff_r5 = (LLVersusBattleHUD *)
                         System.String::Format
                                   ((void *)0x0,*(System_String **)PTR_DAT_0127f190,pvVar11,
                                    (void *)0x0);
              pPStack_30 = unaff_r6;
              pvVar11 = (void *)func_0x00e91990(unaff_r10->klass,&pPStack_30);
              pSVar12 = System.String::Format((void *)0x0,__this_01->klass,pvVar11,(void *)0x0);
              pSVar12 = System.String::Concat
                                  ((void *)0x0,(System_String *)unaff_r5,
                                   *(System_String **)PTR_DAT_0127c47c,pSVar12,(void *)0x0);
              if (pUVar10 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(pUVar10,(UnitUI *)pPVar15,5,pSVar12,(void *)0x0);
                pPVar15 = unaff_r6;
LAB_00223dc8:
                if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                __this_01 = (Player *)puVar14;
                unaff_r6 = pPVar15;
                unaff_r10 = pGVar7;
                pLVar16 = __this;
                if (pGVar6 != (GameApp *)0x0) {
                  __this_00 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
                  if (__this_00 != (GameWorld *)0x0) {
                    pVVar8 = GameWorld::get_FlagClock(__this_00,(void *)0x0);
                    if (pVVar8 != (VSClock *)0x0) {
                      unaff_r8 = (System_String *)0x0;
                      VSClock::GetCurrentTime(pVVar8,(void *)0x0);
                      auVar17._4_12_ = extraout_var;
                      auVar17._0_4_ = 0x42200000;
                      auVar18._0_8_ =
                           FloatVectorSub(auVar17._0_8_,CONCAT44(method_00,method_00),2,0x20);
                      auVar18._8_8_ = 0x4120000041200000;
                      uVar22 = 0x3f8000003f800000;
                      f = (float)auVar18._0_8_;
                      if ((f < 10.0) && (0.0 < f)) {
                        iVar9 = UnityEngine.Mathf::FloorToInt((void *)0x0,f,method_00);
                        auVar18._0_4_ = 0x3f333333;
                        uVar22 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
                        uVar22 = FloatVectorSub(CONCAT44(method_00,method_00),uVar22,2,0x20);
                        uVar22 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
                        uVar22 = FloatVectorAdd(uVar22,auVar18._0_8_,2);
                      }
                      auVar19._4_12_ = auVar18._4_12_;
                      auVar19._0_4_ = (__this->mFlagTimeSize).x;
                      auVar20._12_4_ = auVar18._12_4_;
                      auVar20._0_8_ = auVar19._0_8_;
                      auVar20._8_4_ = (__this->mFlagTimeSize).y;
                      uVar23 = FloatVectorMult(uVar22,auVar20._0_8_,2,0x20);
                      pUVar10 = __this->mFlagTimeValueNumeric;
                      uVar22 = FloatVectorMult(uVar22,auVar20._8_8_,2,0x20);
                      uStack_34 = 0;
                      pvStack_38 = (void *)0x0;
                      uVar23 = FPToFixed(uVar23,0,0,3,0x20);
                      uVar22 = FPToFixed(uVar22,0,0,3,0x20);
                      UVar21._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar23,0,0,0,0x20);
                      UVar21._8_8_ = FixedToFP(uVar22,0,0,0,0x20);
                      UnityEngine.Vector2::_ctor
                                (UVar21._0_8_,(float)UVar21._8_8_,
                                 (float)((ulonglong)UVar21._8_8_ >> 0x20),&pvStack_38);
                      __this_01 = (Player *)0x0;
                      if (pUVar10 != (UINumeric *)0x0) {
                        UINumeric::SetSize(pUVar10,UVar21._0_8_,pvStack_38);
                        iVar9 = GameWorld::get_FlagInPlayerID(pGVar7,(void *)0x0);
                        if (iVar9 == -1) {
                          pUVar10 = __this->mFlagTimeValueNumeric;
                          UVar21 = UnityEngine.Color::get_white(apvStack_48,(void *)0x0);
                          __this_01 = (Player *)0x0;
                          unaff_r5 = (LLVersusBattleHUD *)0x0;
                          if (pUVar10 != (UINumeric *)0x0) {
                            UINumeric::SetColor(pUVar10,UVar21,apvStack_48[0]);
                            __this_03 = (LLVersusBattleHUD *)__this->mClockImage;
                            UVar21 = UnityEngine.Color::get_white(apvStack_58,(void *)0x0);
                            __this_01 = (Player *)0x0;
                            if (__this_03 != (LLVersusBattleHUD *)0x0) {
                              apvStack_78[0] = apvStack_58[0];
LAB_00224006:
                              UIImage::SetColor((UIImage *)__this_03,UVar21,apvStack_78[0]);
                              return;
                            }
                          }
                        }
                        else {
                          iVar9 = GameWorld::get_FlagInPlayerID(pGVar7,(void *)0x0);
                          __this_01 = GameWorld::GetPlayerByUserID(pGVar7,iVar9,(void *)0x0);
                          puVar14 = PTR_DAT_0127ccd8;
                          unaff_r10 = (GameWorld *)__this->mFlagTimeValueNumeric;
                          if (__this_01 == (Player *)0x0) {
                            UVar21 = UnityEngine.Color::get_white(apvStack_68,(void *)0x0);
                            unaff_r5 = (LLVersusBattleHUD *)0x0;
                            if (unaff_r10 != (GameWorld *)0x0) {
                              UINumeric::SetColor((UINumeric *)unaff_r10,UVar21,apvStack_68[0]);
                              __this_03 = (LLVersusBattleHUD *)__this->mClockImage;
                              UVar21 = UnityEngine.Color::get_white(apvStack_78,(void *)0x0);
                              __this_01 = (Player *)0x0;
                              if (__this_03 != (LLVersusBattleHUD *)0x0) goto LAB_00224006;
                            }
                          }
                          else {
                            iVar9 = *(int *)PTR_DAT_0127ccd8;
                            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar9 + 0x60) == 0)) {
                              UVar21.r = (float)func_0x00e97f1c();
                              UVar21.g = (float)extraout_var_00._0_4_;
                              UVar21.b = (float)extraout_var_00._4_4_;
                              UVar21.a = (float)extraout_var_00._8_4_;
                              iVar9 = *(int *)puVar14;
                            }
                            unaff_r5 = *(LLVersusBattleHUD **)(*(int *)(iVar9 + 0x50) + 0x254);
                            bVar3 = Player::GetSeatID(__this_01,(void *)0x0);
                            unaff_r6 = (Player *)(uint)bVar3;
                            unaff_r8 = (System_String *)puVar14;
                            if (unaff_r5 != (LLVersusBattleHUD *)0x0) {
                              if (unaff_r5->player <= unaff_r6) {
                                func_0x00e89b48();
                                UVar21.r = (float)func_0x00e89944();
                                UVar21.g = (float)extraout_var_01._0_4_;
                                UVar21.b = (float)extraout_var_01._4_4_;
                                UVar21.a = (float)extraout_var_01._8_4_;
                              }
                              if (unaff_r10 != (GameWorld *)0x0) {
                                UINumeric::SetColor((UINumeric *)unaff_r10,UVar21,
                                                    (&unaff_r5->userState)[(int)unaff_r6 * 4]);
                                __this_03 = (LLVersusBattleHUD *)__this->mClockImage;
                                unaff_r6 = *(Player **)(*(int *)(*(int *)puVar14 + 0x50) + 0x254);
                                bVar3 = Player::GetSeatID(__this_01,(void *)0x0);
                                __this_01 = (Player *)(uint)bVar3;
                                unaff_r5 = __this_03;
                                if (unaff_r6 != (Player *)0x0) {
                                  if ((Player *)unaff_r6->playerTransform <= __this_01) {
                                    func_0x00e89b48();
                                    UVar21.r = (float)func_0x00e89944();
                                    UVar21.g = (float)extraout_var_02._0_4_;
                                    UVar21.b = (float)extraout_var_02._4_4_;
                                    UVar21.a = (float)extraout_var_02._8_4_;
                                  }
                                  if (__this_03 != (LLVersusBattleHUD *)0x0) {
                                    apvStack_78[0] =
                                         (void *)((UnityEngine_Rect *)&unaff_r6->cc)[(int)__this_01]
                                                 .m_XMin;
                                    goto LAB_00224006;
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
              unaff_r5 = __this;
              unaff_r10 = pGVar7;
              if (__this->mFlagTimeValueNumeric != (UINumeric *)0x0) {
                UINumeric::SetNumeric
                          (__this->mFlagTimeValueNumeric,(UnitUI *)pPVar15,5,
                           *(System_String **)PTR_DAT_0127f1f8,(void *)0x0);
                goto LAB_00223dc8;
              }
            }
          }
        }
      }
    }
  }
  iVar9 = func_0x00e899f0();
  color.g = (float)extraout_var_03._0_4_;
  color.b = (float)extraout_var_03._4_4_;
  color.a = (float)extraout_var_03._8_4_;
  color.r = extraout_s0;
  puStack_9c = auStack_3b;
  uStack_98 = 0x22401b;
  pvVar11 = (void *)0x141e7bc;
  pPVar15 = unaff_r6;
  uStack_b8 = extraout_r1;
  pSStack_b4 = unaff_r8;
  pGStack_b0 = unaff_r10;
  pLStack_ac = pLVar16;
  pPStack_a8 = __this_01;
  pLStack_a4 = unaff_r5;
  pPStack_a0 = unaff_r6;
  if (cRam0141e7bc == '\0') {
    pPVar15 = (Player *)0x1;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x8f);
    color.g = (float)extraout_var_04._0_4_;
    color.b = (float)extraout_var_04._4_4_;
    color.a = (float)extraout_var_04._8_4_;
    color.r = extraout_s0_00;
    cRam0141e7bc = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar4;
  }
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 != (Res2DManager *)0x0) {
    pvVar11 = pRVar5->vUI;
  }
  if (pRVar5 != (Res2DManager *)0x0 && pvVar11 != (void *)0x0) {
    if (*(int *)((int)pvVar11 + 0xc) == 0) {
      func_0x00e89b48();
      color.r = (float)func_0x00e89944();
      color.g = (float)extraout_var_05._0_4_;
      color.b = (float)extraout_var_05._4_4_;
      color.a = (float)extraout_var_05._8_4_;
    }
    ui = *(UnitUI **)((int)pvVar11 + 0x10);
    if (ui != (UnitUI *)0x0) {
      pPVar15 = *(Player **)(iVar9 + 0x44);
    }
    if (ui == (UnitUI *)0x0 || pPVar15 == (Player *)0x0) {
      return;
    }
    unaff_r8 = System.Int32::ToString((int)&uStack_b8,(void *)0x0);
    pSVar12 = System.Int32::ToString((int)auStack_bc,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      color.r = (float)func_0x00e97f1c();
      color.g = (float)extraout_var_06._0_4_;
      color.b = (float)extraout_var_06._4_4_;
      color.a = (float)extraout_var_06._8_4_;
    }
    pSVar12 = System.String::Concat
                        ((void *)0x0,unaff_r8,*(System_String **)PTR_DAT_0127c93c,pSVar12,
                         (void *)0x0);
    UINumeric::SetNumeric((UINumeric *)pPVar15,ui,4,pSVar12,(void *)0x0);
    if (*(UINumeric **)(iVar9 + 0x44) != (UINumeric *)0x0) {
      UINumeric::SetColor(*(UINumeric **)(iVar9 + 0x44),color,*(void **)(iVar9 + 0x5c));
      return;
    }
  }
  iStack_170 = func_0x00e899f0();
  uStack_c8 = 0x22411d;
  pppuStack_144 = &ppuStack_cc;
  puStack_13c = auStackY_230 + 0x80;
  puVar14 = (undefined *)(uint)bRam0141e770;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_0125b430;
  puStack_140 = &UNK_0022432f;
  ppuStack_cc = &puStack_9c;
  __Unwind_SjLj_Register(auStack_164);
  if (puVar14 == (undefined *)0x0) {
    puVar14 = (undefined *)0xffffffff;
    pPStack_160 = (Player *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    pPStack_160 = (Player *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    pPStack_160 = (Player *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    pPStack_160 = (Player *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    pPStack_160 = (Player *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    pPStack_160 = (Player *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    pPStack_160 = (Player *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    bRam0141e770 = 1;
  }
  uStack_184 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_180 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_17c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar4 = 0xffffffff;
  uStack_188 = 0;
  pPStack_160 = (Player *)0xffffffff;
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 == (Res2DManager *)0x0) goto LAB_0022447c;
  pvVar11 = pRVar5->vUI;
  uVar4 = 0;
  if (pvVar11 == (void *)0x0) goto LAB_00224472;
  if (*(int *)((int)pvVar11 + 0xc) == 0) {
    puVar14 = (undefined *)0xffffffff;
    pPStack_160 = (Player *)0xffffffff;
    func_0x00e89b48();
    pPStack_160 = (Player *)0xffffffff;
    func_0x00e89944();
  }
  pUStack_16c = *(UnitUI **)((int)pvVar11 + 0x10);
  if (pUStack_16c == (UnitUI *)0x0) {
LAB_00224456:
    __Unwind_SjLj_Unregister(auStack_164);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pPStack_160 = (Player *)0xffffffff;
    func_0x00e97f1c();
  }
  uVar4 = 0xffffffff;
  pPStack_160 = (Player *)0xffffffff;
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) {
LAB_0022447c:
    pPStack_160 = (Player *)uVar4;
    func_0x00e899f0();
  }
  else {
    pPStack_160 = (Player *)0xffffffff;
    pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
    if (pGVar7 == (GameWorld *)0x0) {
LAB_00224472:
      pPStack_160 = (Player *)0xffffffff;
      func_0x00e899f0();
      goto LAB_0022447c;
    }
    uVar4 = 0xffffffff;
    pPStack_160 = (Player *)0xffffffff;
    pvVar11 = GameWorld::GetRemotePlayers(pGVar7,(void *)0x0);
    if (pvVar11 == (void *)0x0) goto LAB_0022447c;
    pPStack_160 = (Player *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_188,pvVar11);
    puVar1 = PTR_DAT_0127cae0;
    puVar14 = PTR_DAT_0127cacc;
    iStack_168 = 0;
    while( true ) {
      pPStack_160 = (Player *)0x1;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_188,*(void **)puVar14);
      if (!bVar2) break;
      pPStack_160 = (Player *)0x2;
      pUVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_188,*(void **)puVar1);
      if (pUVar13 != (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_168 = iStack_168 + 1;
      }
    }
    unaff_r8 = (System_String *)0x0;
    puVar14 = (undefined *)0x1;
    pPVar15 = (Player *)0xffffffff;
    pPStack_160 = (Player *)0xffffffff;
    iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar9 != 0) {
      pPStack_160 = (Player *)0xffffffff;
      func_0x00e97d9c(&uStack_178,0,*(undefined4 *)PTR_DAT_0127c314);
      pPStack_160 = (Player *)0xffffffff;
      value.m_XMin = (float)(*(code *)*puStack_174)(uStack_178);
      value.m_YMin = (float)extraout_var_07._0_4_;
      value.m_Width = (float)extraout_var_07._4_4_;
      value.m_Height = (float)extraout_var_07._8_4_;
      uVar4 = 1;
      if (*(UIImage **)(iStack_170 + 0xc0) != (UIImage *)0x0) {
        pPStack_160 = (Player *)0xffffffff;
        UIImage::SetTexture(*(UIImage **)(iStack_170 + 0xc0),pUStack_16c,8,iStack_168,(void *)0x0);
        puVar14 = PTR_DAT_0127ccd8;
        __this_02 = *(UIImage **)(iStack_170 + 0xc0);
        iVar9 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          pPStack_160 = (Player *)0xffffffff;
          value.m_XMin = (float)func_0x00e97f1c();
          value.m_YMin = (float)extraout_var_08._0_4_;
          value.m_Width = (float)extraout_var_08._4_4_;
          value.m_Height = (float)extraout_var_08._8_4_;
          iVar9 = *(int *)puVar14;
        }
        uVar4 = 0;
        if (__this_02 != (UIImage *)0x0) {
          puVar14 = (undefined *)0xffffffff;
          pPStack_160 = (Player *)0xffffffff;
          UIImage::SetColor(__this_02,(UnityEngine_Color)value,
                            *(void **)(*(int *)(iVar9 + 0x50) + 0x280));
          if (*(UIImage **)(iStack_170 + 0xc0) != (UIImage *)0x0) {
            pPStack_160 = (Player *)0xffffffff;
            UIImage::set_Rect(*(UIImage **)(iStack_170 + 0xc0),value,*(void **)(iStack_170 + 0xc4));
            goto LAB_00224456;
          }
          goto LAB_00224494;
        }
      }
      goto LAB_00224472;
    }
  }
  pPStack_160 = pPVar15;
  func_0x00e899f0();
  pPStack_160 = (Player *)0xffffffff;
  func_0x001c50f0(unaff_r8);
LAB_00224494:
  pPStack_160 = (Player *)puVar14;
  func_0x00e899f0();
  pPStack_160 = (Player *)0xffffffff;
  uVar22 = __Unwind_SjLj_Resume();
  method_01 = (UIStateManager *)((ulonglong)uVar22 >> 0x20);
  *(undefined1 *)(extraout_r3 + 0xb) = extraout_r2;
  VersusBattleHUD::_ctor((VersusBattleHUD *)uVar22,method_01);
  ((VersusBattleHUD *)uVar22)->stateMgr = method_01;
  return;
}



// void LLVersusBattleHUD__UpdatePopulation (LLVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x22011c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LLVersusBattleHUD::UpdatePopulation(LLVersusBattleHUD *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  GameApp *__this_00;
  GameWorld *__this_01;
  UnityEngine_GUILayoutEntry *pUVar5;
  int iVar6;
  UIStateManager *method_00;
  undefined1 extraout_r2;
  int extraout_r3;
  void *pvVar7;
  UIImage *__this_02;
  undefined *puVar8;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined8 uVar9;
  undefined1 auStackY_160 [128];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  LLVersusBattleHUD *pLStack_a0;
  UnitUI *pUStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined *puStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_160 + 0x80;
  puVar8 = (undefined *)(uint)bRam0141e770;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b430;
  puStack_70 = &UNK_0022432f;
  pLStack_a0 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (puVar8 == (undefined *)0x0) {
    puVar8 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    bRam0141e770 = 1;
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar3 = 0xffffffff;
  uStack_b8 = 0;
  puStack_90 = (undefined *)0xffffffff;
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 == (Res2DManager *)0x0) goto LAB_0022447c;
  pvVar7 = pRVar4->vUI;
  uVar3 = 0;
  if (pvVar7 == (void *)0x0) goto LAB_00224472;
  if (*(int *)((int)pvVar7 + 0xc) == 0) {
    puVar8 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e89b48();
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e89944();
  }
  pUStack_9c = *(UnitUI **)((int)pvVar7 + 0x10);
  if (pUStack_9c == (UnitUI *)0x0) {
LAB_00224456:
    __Unwind_SjLj_Unregister(auStack_94);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  uVar3 = 0xffffffff;
  puStack_90 = (undefined *)0xffffffff;
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
LAB_0022447c:
    puStack_90 = (undefined *)uVar3;
    func_0x00e899f0();
  }
  else {
    puStack_90 = (undefined *)0xffffffff;
    __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
    if (__this_01 == (GameWorld *)0x0) {
LAB_00224472:
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e899f0();
      goto LAB_0022447c;
    }
    uVar3 = 0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    pvVar7 = GameWorld::GetRemotePlayers(__this_01,(void *)0x0);
    if (pvVar7 == (void *)0x0) goto LAB_0022447c;
    puStack_90 = (undefined *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b8,pvVar7);
    puVar1 = PTR_DAT_0127cae0;
    puVar8 = PTR_DAT_0127cacc;
    iStack_98 = 0;
    while( true ) {
      puStack_90 = (undefined *)0x1;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,*(void **)puVar8);
      if (!bVar2) break;
      puStack_90 = (undefined *)0x2;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_b8,*(void **)puVar1);
      if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_98 = iStack_98 + 1;
      }
    }
    unaff_r8 = 0;
    puVar8 = (undefined *)0x1;
    unaff_r6 = 0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar6 != 0) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined *)0xffffffff;
      value.m_XMin = (float)(*(code *)*puStack_a4)(uStack_a8);
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
      uVar3 = 1;
      if (pLStack_a0->mPopulationImage != (UIImage *)0x0) {
        puStack_90 = (undefined *)0xffffffff;
        UIImage::SetTexture(pLStack_a0->mPopulationImage,pUStack_9c,8,iStack_98,(void *)0x0);
        puVar8 = PTR_DAT_0127ccd8;
        __this_02 = pLStack_a0->mPopulationImage;
        iVar6 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          puStack_90 = (undefined *)0xffffffff;
          value.m_XMin = (float)func_0x00e97f1c();
          value.m_YMin = (float)extraout_var_00._0_4_;
          value.m_Width = (float)extraout_var_00._4_4_;
          value.m_Height = (float)extraout_var_00._8_4_;
          iVar6 = *(int *)puVar8;
        }
        uVar3 = 0;
        if (__this_02 != (UIImage *)0x0) {
          puVar8 = (undefined *)0xffffffff;
          puStack_90 = (undefined *)0xffffffff;
          UIImage::SetColor(__this_02,(UnityEngine_Color)value,
                            *(void **)(*(int *)(iVar6 + 0x50) + 0x280));
          if (pLStack_a0->mPopulationImage != (UIImage *)0x0) {
            puStack_90 = (undefined *)0xffffffff;
            UIImage::set_Rect(pLStack_a0->mPopulationImage,value,
                              (void *)(pLStack_a0->mPopulationRect).m_XMin);
            goto LAB_00224456;
          }
          goto LAB_00224494;
        }
      }
      goto LAB_00224472;
    }
  }
  puStack_90 = (undefined *)unaff_r6;
  func_0x00e899f0();
  puStack_90 = (undefined *)0xffffffff;
  func_0x001c50f0(unaff_r8);
LAB_00224494:
  puStack_90 = puVar8;
  func_0x00e899f0();
  puStack_90 = (undefined *)0xffffffff;
  uVar9 = __Unwind_SjLj_Resume();
  method_00 = (UIStateManager *)((ulonglong)uVar9 >> 0x20);
  *(undefined1 *)(extraout_r3 + 0xb) = extraout_r2;
  VersusBattleHUD::_ctor((VersusBattleHUD *)uVar9,method_00);
  ((VersusBattleHUD *)uVar9)->stateMgr = method_00;
  return;
}



