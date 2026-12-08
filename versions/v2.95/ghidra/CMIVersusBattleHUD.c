// CMIVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CMIVersusBattleHUD___ctor (CMIVersusBattleHUD_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x21a66c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIVersusBattleHUD::_ctor(CMIVersusBattleHUD *__this,UIStateManager *stateMgr,void *method)

{
  VersusBattleHUD::_ctor((VersusBattleHUD *)__this,stateMgr);
  __this->stateMgr = stateMgr;
  return;
}



// bool CMIVersusBattleHUD__Create (CMIVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21a6dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CMIVersusBattleHUD::Create(CMIVersusBattleHUD *__this,void *method)

{
  undefined1 extraout_r0;
  undefined4 uVar1;
  GameUIManager *__this_00;
  UIStateManager *pUVar2;
  Res2DManager *pRVar3;
  BattleHUD *__this_01;
  void *method_00;
  UIManager *extraout_r2;
  UIManager *pUVar4;
  MessageBoxUI *pMVar5;
  undefined8 uVar6;
  undefined4 uStackY_3c;
  undefined4 *puStackY_38;
  CMIVersusBattleHUD *pCStackY_34;
  int **ppiStackY_30;
  undefined4 uStackY_2c;
  CMIVersusBattleHUD *pCStackY_28;
  int *piStackY_24;
  undefined4 uStackY_20;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141e6f0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x372);
    method = PTR_DAT_0127edac;
    *(undefined4 *)PTR_DAT_0127edac = uVar1;
    cRam0141e6f0 = '\x01';
  }
  VersusBattleHUD::CreateForTMDGift((VersusBattleHUD *)__this,method);
  if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameUIManager *)0x0) {
    GameUIManager::LoadHUD(__this_00,6,__this->stateMgr,__this,(void *)0x0);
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
  uStackY_20 = 0x21e779;
  pCStackY_28 = __this;
  piStackY_24 = (int *)((int)register0x00000054 + -8);
  BattleHUD::Create((BattleHUD *)uVar6,(void *)((ulonglong)uVar6 >> 0x20));
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    __this = pRVar3->vUI;
  }
  if (pRVar3 == (Res2DManager *)0x0 || __this == (CMIVersusBattleHUD *)0x0) {
    __this_01 = (BattleHUD *)func_0x00e899f0();
    uStackY_2c = 0x21e7ad;
    pCStackY_34 = __this;
    ppiStackY_30 = &piStackY_24;
    func_0x00e97d5c(&uStackY_3c,0x13,__this_01);
    (*(code *)*puStackY_38)(uStackY_3c);
    BattleHUD::UpdateJoyStick(__this_01,method_00);
    return (bool)extraout_r0;
  }
  if (__this->player == (Player *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return __this->userState != (UserState *)0x0;
}



// void CMIVersusBattleHUD__UpdateAllHUD (CMIVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21a7ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIVersusBattleHUD::UpdateAllHUD(CMIVersusBattleHUD *__this,void *method)

{
  void *method_00;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,0x13,__this);
  (*(code *)*puStack_10)(uStack_14);
  BattleHUD::UpdateJoyStick((BattleHUD *)__this,method_00);
  return;
}



// void CMIVersusBattleHUD__UpdateAllHUDWhenWaitingRebirth (CMIVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21a7f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIVersusBattleHUD::UpdateAllHUDWhenWaitingRebirth(CMIVersusBattleHUD *__this,void *method)

{
  undefined *puVar1;
  short sVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  GameApp *pGVar5;
  GameWorld *pGVar6;
  Lobby *__this_00;
  uint uVar7;
  System_String *pSVar8;
  System_String *str2;
  int iVar9;
  void *pvVar10;
  void *method_00;
  int unaff_r4;
  UINumeric *pUVar11;
  UINumeric *__this_01;
  int unaff_r5;
  uint uVar12;
  void *unaff_r6;
  int unaff_r7;
  UnitUI *unaff_r8;
  VSBattleInformation *unaff_r10;
  CMIVersusBattleHUD *unaff_r11;
  undefined4 unaff_lr;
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
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  
  VersusBattleHUD::UpdateAllHUDWhenWaitingRebirth((VersusBattleHUD *)__this,method);
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(void **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(CMIVersusBattleHUD **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(VSBattleInformation **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(UnitUI **)((int)register0x00000054 + -0x20) = unaff_r8;
    pUVar11 = (UINumeric *)0x141e6f8;
    if (cRam0141e6f8 == '\0') {
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      uVar3 = func_0x00e8e7f8(0xdc);
      unaff_r5 = 1;
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
      uVar3 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar3;
      uVar3 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
      uVar3 = func_0x00e8f1d0(0x8f);
      in_q0.g = (float)extraout_var._0_4_;
      in_q0.b = (float)extraout_var._4_4_;
      in_q0.a = (float)extraout_var._8_4_;
      in_q0.r = extraout_s0;
      cRam0141e6f8 = '\x01';
      *(undefined4 *)PTR_DAT_0127c93c = uVar3;
    }
    *(undefined2 *)((int)register0x00000054 + -0x24) = 0;
    pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar4 != (Res2DManager *)0x0) {
      pUVar11 = pRVar4->vUI;
    }
    __this_01 = pUVar11;
    unaff_r11 = __this;
    if (pRVar4 != (Res2DManager *)0x0 && pUVar11 != (UINumeric *)0x0) {
      if (pUVar11->m_Id == 0) {
        func_0x00e89b48();
        in_q0.r = (float)func_0x00e89944();
        in_q0.g = (float)extraout_var_00._0_4_;
        in_q0.b = (float)extraout_var_00._4_4_;
        in_q0.a = (float)extraout_var_00._8_4_;
      }
      __this_01 = (UINumeric *)PTR_DAT_0127cb14;
      unaff_r8 = (UnitUI *)(pUVar11->m_Rect).m_XMin;
      if (unaff_r8 == (UnitUI *)0x0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        in_q0.r = (float)func_0x00e97f1c();
        in_q0.g = (float)extraout_var_01._0_4_;
        in_q0.b = (float)extraout_var_01._4_4_;
        in_q0.a = (float)extraout_var_01._8_4_;
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar5 != (GameApp *)0x0) {
        pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
        if (pGVar6 == (GameWorld *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)__this_01 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)__this_01 + 0x60) == 0)) {
          in_q0.r = (float)func_0x00e97f1c();
          in_q0.g = (float)extraout_var_02._0_4_;
          in_q0.b = (float)extraout_var_02._4_4_;
          in_q0.a = (float)extraout_var_02._8_4_;
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar5 != (GameApp *)0x0) &&
           (pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar6 != (GameWorld *)0x0)) {
          unaff_r10 = GameWorld::get_BattleInfo(pGVar6,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            in_q0.r = (float)func_0x00e97f1c();
            in_q0.g = (float)extraout_var_03._0_4_;
            in_q0.b = (float)extraout_var_03._4_4_;
            in_q0.a = (float)extraout_var_03._8_4_;
          }
          __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (__this_00 != (Lobby *)0x0) {
            sVar2 = Lobby::get_WinValue(__this_00,(void *)0x0);
            *(short *)((int)register0x00000054 + -0x24) = sVar2;
            if (unaff_r10 == (VSBattleInformation *)0x0) {
              return;
            }
            __this_01 = __this->mLeftTeamScoreNumeric;
            if (__this_01 == (UINumeric *)0x0) {
LAB_0021eaba:
              __this_01 = __this->mRightTeamScoreNumeric;
              if (__this_01 == (UINumeric *)0x0) {
                return;
              }
              unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r10,(void *)0x0);
              unaff_r11 = __this;
              if (unaff_r6 != (void *)0x0) {
                uVar12 = __this->mOppositeTeamName;
                uVar7 = *(uint *)((int)unaff_r6 + 0xc);
                *(CMIVersusBattleHUD **)((int)register0x00000054 + -0x28) = __this;
                if (uVar7 <= uVar12) {
                  func_0x00e89b48();
                  in_q0.r = (float)func_0x00e89944();
                  in_q0.g = (float)extraout_var_08._0_4_;
                  in_q0.b = (float)extraout_var_08._4_4_;
                  in_q0.a = (float)extraout_var_08._8_4_;
                }
                unaff_r11 = (CMIVersusBattleHUD *)0x0;
                unaff_r10 = (VSBattleInformation *)
                            System.Int32::ToString((int)unaff_r6 + uVar12 * 4 + 0x10,(void *)0x0);
                pSVar8 = System.Int16::ToString
                                   ((short)(undefined1 *)((int)register0x00000054 + -0x24),
                                    (void *)0x0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  in_q0.r = (float)func_0x00e97f1c();
                  in_q0.g = (float)extraout_var_09._0_4_;
                  in_q0.b = (float)extraout_var_09._4_4_;
                  in_q0.a = (float)extraout_var_09._8_4_;
                }
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                pSVar8 = System.String::Concat
                                   ((void *)0x0,(System_String *)unaff_r10,
                                    *(System_String **)PTR_DAT_0127c93c,pSVar8,
                                    *(void **)((int)register0x00000054 + -0x30));
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                UINumeric::SetNumeric
                          (__this_01,unaff_r8,4,pSVar8,*(void **)((int)register0x00000054 + -0x30));
                puVar1 = PTR_DAT_0127ccd8;
                unaff_r6 = *(void **)((int)register0x00000054 + -0x28);
                __this_01 = *(UINumeric **)((int)unaff_r6 + 0x114);
                iVar9 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  in_q0.r = (float)func_0x00e97f1c();
                  in_q0.g = (float)extraout_var_10._0_4_;
                  in_q0.b = (float)extraout_var_10._4_4_;
                  in_q0.a = (float)extraout_var_10._8_4_;
                  iVar9 = *(int *)puVar1;
                }
                unaff_r5 = *(int *)(*(int *)(iVar9 + 0x50) + 600);
                if (unaff_r5 != 0) {
                  unaff_r6 = *(void **)((int)unaff_r6 + 0x11c);
                  if (*(void **)(unaff_r5 + 0xc) <= unaff_r6) {
                    func_0x00e89b48();
                    in_q0.r = (float)func_0x00e89944();
                    in_q0.g = (float)extraout_var_11._0_4_;
                    in_q0.b = (float)extraout_var_11._4_4_;
                    in_q0.a = (float)extraout_var_11._8_4_;
                  }
                  if (__this_01 != (UINumeric *)0x0) {
                    iVar9 = unaff_r5 + (int)unaff_r6 * 0x10;
                    pvVar10 = *(void **)(iVar9 + 0x10);
                    *(undefined4 *)((int)register0x00000054 + -0x30) = *(undefined4 *)(iVar9 + 0x1c)
                    ;
                    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
                    UINumeric::SetColor(__this_01,in_q0,pvVar10);
                    return;
                  }
                }
              }
            }
            else {
              unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r10,(void *)0x0);
              if (unaff_r6 != (void *)0x0) {
                uVar12 = __this->mMyTeamName;
                uVar7 = *(uint *)((int)unaff_r6 + 0xc);
                *(CMIVersusBattleHUD **)((int)register0x00000054 + -0x28) = __this;
                if (uVar7 <= uVar12) {
                  func_0x00e89b48();
                  in_q0.r = (float)func_0x00e89944();
                  in_q0.g = (float)extraout_var_04._0_4_;
                  in_q0.b = (float)extraout_var_04._4_4_;
                  in_q0.a = (float)extraout_var_04._8_4_;
                }
                unaff_r5 = 0;
                pSVar8 = System.Int32::ToString((int)unaff_r6 + uVar12 * 4 + 0x10,(void *)0x0);
                str2 = System.Int16::ToString
                                 ((short)(undefined1 *)((int)register0x00000054 + -0x24),(void *)0x0
                                 );
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  in_q0.r = (float)func_0x00e97f1c();
                  in_q0.g = (float)extraout_var_05._0_4_;
                  in_q0.b = (float)extraout_var_05._4_4_;
                  in_q0.a = (float)extraout_var_05._8_4_;
                }
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                pSVar8 = System.String::Concat
                                   ((void *)0x0,pSVar8,*(System_String **)PTR_DAT_0127c93c,str2,
                                    *(void **)((int)register0x00000054 + -0x30));
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                UINumeric::SetNumeric
                          (__this_01,unaff_r8,4,pSVar8,*(void **)((int)register0x00000054 + -0x30));
                __this_01 = (UINumeric *)PTR_DAT_0127ccd8;
                unaff_r11 = *(CMIVersusBattleHUD **)
                             (*(int *)((int)register0x00000054 + -0x28) + 0x110);
                iVar9 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  in_q0.r = (float)func_0x00e97f1c();
                  in_q0.g = (float)extraout_var_06._0_4_;
                  in_q0.b = (float)extraout_var_06._4_4_;
                  in_q0.a = (float)extraout_var_06._8_4_;
                  iVar9 = *(int *)__this_01;
                }
                unaff_r6 = *(void **)(*(int *)(iVar9 + 0x50) + 600);
                if (unaff_r6 != (void *)0x0) {
                  __this_01 = *(UINumeric **)(*(int *)((int)register0x00000054 + -0x28) + 0x118);
                  if (*(UINumeric **)((int)unaff_r6 + 0xc) <= __this_01) {
                    func_0x00e89b48();
                    in_q0.r = (float)func_0x00e89944();
                    in_q0.g = (float)extraout_var_07._0_4_;
                    in_q0.b = (float)extraout_var_07._4_4_;
                    in_q0.a = (float)extraout_var_07._8_4_;
                  }
                  if (unaff_r11 != (CMIVersusBattleHUD *)0x0) {
                    pvVar10 = *(void **)((int)unaff_r6 + (int)__this_01 * 0x10 + 0x10);
                    *(undefined4 *)((int)register0x00000054 + -0x30) =
                         *(undefined4 *)((int)unaff_r6 + (int)__this_01 * 0x10 + 0x1c);
                    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
                    UINumeric::SetColor((UINumeric *)unaff_r11,in_q0,pvVar10);
                    __this = *(CMIVersusBattleHUD **)((int)register0x00000054 + -0x28);
                    goto LAB_0021eaba;
                  }
                }
              }
            }
          }
        }
      }
    }
    __this = (CMIVersusBattleHUD *)func_0x00e899f0();
    in_q0.g = (float)extraout_var_12._0_4_;
    in_q0.b = (float)extraout_var_12._4_4_;
    in_q0.a = (float)extraout_var_12._8_4_;
    in_q0.r = extraout_s0_00;
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0x21ebbd;
    *(int *)((int)register0x00000054 + -0x38) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x3c) = (int)__this_01;
    VersusBattleHUD::UpdateAllHUDWhenFinish((VersusBattleHUD *)__this,method_00);
    unaff_r4 = *(int *)((int)register0x00000054 + -0x3c);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x38);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x34);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
  } while( true );
}



// void CMIVersusBattleHUD__UpdateTeamScores (CMIVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21a84c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIVersusBattleHUD::UpdateTeamScores(CMIVersusBattleHUD *__this,void *method)

{
  undefined *puVar1;
  short sVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  GameApp *pGVar5;
  GameWorld *pGVar6;
  Lobby *__this_00;
  uint uVar7;
  System_String *pSVar8;
  System_String *str2;
  int iVar9;
  void *pvVar10;
  void *method_00;
  int unaff_r4;
  UINumeric *pUVar11;
  UINumeric *__this_01;
  int unaff_r5;
  uint uVar12;
  void *unaff_r6;
  int unaff_r7;
  UnitUI *unaff_r8;
  VSBattleInformation *unaff_r10;
  CMIVersusBattleHUD *unaff_r11;
  undefined4 unaff_lr;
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
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(void **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(CMIVersusBattleHUD **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(VSBattleInformation **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(UnitUI **)((int)register0x00000054 + -0x20) = unaff_r8;
    pUVar11 = (UINumeric *)0x141e6f8;
    if (cRam0141e6f8 == '\0') {
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      uVar3 = func_0x00e8e7f8(0xdc);
      unaff_r5 = 1;
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
      uVar3 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar3;
      uVar3 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
      uVar3 = func_0x00e8f1d0(0x8f);
      in_q0.g = (float)extraout_var._0_4_;
      in_q0.b = (float)extraout_var._4_4_;
      in_q0.a = (float)extraout_var._8_4_;
      in_q0.r = extraout_s0;
      cRam0141e6f8 = '\x01';
      *(undefined4 *)PTR_DAT_0127c93c = uVar3;
    }
    *(undefined2 *)((int)register0x00000054 + -0x24) = 0;
    pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar4 != (Res2DManager *)0x0) {
      pUVar11 = pRVar4->vUI;
    }
    __this_01 = pUVar11;
    unaff_r11 = __this;
    if (pRVar4 != (Res2DManager *)0x0 && pUVar11 != (UINumeric *)0x0) {
      if (pUVar11->m_Id == 0) {
        func_0x00e89b48();
        in_q0.r = (float)func_0x00e89944();
        in_q0.g = (float)extraout_var_00._0_4_;
        in_q0.b = (float)extraout_var_00._4_4_;
        in_q0.a = (float)extraout_var_00._8_4_;
      }
      __this_01 = (UINumeric *)PTR_DAT_0127cb14;
      unaff_r8 = (UnitUI *)(pUVar11->m_Rect).m_XMin;
      if (unaff_r8 == (UnitUI *)0x0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        in_q0.r = (float)func_0x00e97f1c();
        in_q0.g = (float)extraout_var_01._0_4_;
        in_q0.b = (float)extraout_var_01._4_4_;
        in_q0.a = (float)extraout_var_01._8_4_;
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar5 != (GameApp *)0x0) {
        pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
        if (pGVar6 == (GameWorld *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)__this_01 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)__this_01 + 0x60) == 0)) {
          in_q0.r = (float)func_0x00e97f1c();
          in_q0.g = (float)extraout_var_02._0_4_;
          in_q0.b = (float)extraout_var_02._4_4_;
          in_q0.a = (float)extraout_var_02._8_4_;
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar5 != (GameApp *)0x0) &&
           (pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar6 != (GameWorld *)0x0)) {
          unaff_r10 = GameWorld::get_BattleInfo(pGVar6,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            in_q0.r = (float)func_0x00e97f1c();
            in_q0.g = (float)extraout_var_03._0_4_;
            in_q0.b = (float)extraout_var_03._4_4_;
            in_q0.a = (float)extraout_var_03._8_4_;
          }
          __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (__this_00 != (Lobby *)0x0) {
            sVar2 = Lobby::get_WinValue(__this_00,(void *)0x0);
            *(short *)((int)register0x00000054 + -0x24) = sVar2;
            if (unaff_r10 == (VSBattleInformation *)0x0) {
              return;
            }
            __this_01 = __this->mLeftTeamScoreNumeric;
            if (__this_01 == (UINumeric *)0x0) {
LAB_0021eaba:
              __this_01 = __this->mRightTeamScoreNumeric;
              if (__this_01 == (UINumeric *)0x0) {
                return;
              }
              unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r10,(void *)0x0);
              unaff_r11 = __this;
              if (unaff_r6 != (void *)0x0) {
                uVar12 = __this->mOppositeTeamName;
                uVar7 = *(uint *)((int)unaff_r6 + 0xc);
                *(CMIVersusBattleHUD **)((int)register0x00000054 + -0x28) = __this;
                if (uVar7 <= uVar12) {
                  func_0x00e89b48();
                  in_q0.r = (float)func_0x00e89944();
                  in_q0.g = (float)extraout_var_08._0_4_;
                  in_q0.b = (float)extraout_var_08._4_4_;
                  in_q0.a = (float)extraout_var_08._8_4_;
                }
                unaff_r11 = (CMIVersusBattleHUD *)0x0;
                unaff_r10 = (VSBattleInformation *)
                            System.Int32::ToString((int)unaff_r6 + uVar12 * 4 + 0x10,(void *)0x0);
                pSVar8 = System.Int16::ToString
                                   ((short)(undefined1 *)((int)register0x00000054 + -0x24),
                                    (void *)0x0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  in_q0.r = (float)func_0x00e97f1c();
                  in_q0.g = (float)extraout_var_09._0_4_;
                  in_q0.b = (float)extraout_var_09._4_4_;
                  in_q0.a = (float)extraout_var_09._8_4_;
                }
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                pSVar8 = System.String::Concat
                                   ((void *)0x0,(System_String *)unaff_r10,
                                    *(System_String **)PTR_DAT_0127c93c,pSVar8,
                                    *(void **)((int)register0x00000054 + -0x30));
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                UINumeric::SetNumeric
                          (__this_01,unaff_r8,4,pSVar8,*(void **)((int)register0x00000054 + -0x30));
                puVar1 = PTR_DAT_0127ccd8;
                unaff_r6 = *(void **)((int)register0x00000054 + -0x28);
                __this_01 = *(UINumeric **)((int)unaff_r6 + 0x114);
                iVar9 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  in_q0.r = (float)func_0x00e97f1c();
                  in_q0.g = (float)extraout_var_10._0_4_;
                  in_q0.b = (float)extraout_var_10._4_4_;
                  in_q0.a = (float)extraout_var_10._8_4_;
                  iVar9 = *(int *)puVar1;
                }
                unaff_r5 = *(int *)(*(int *)(iVar9 + 0x50) + 600);
                if (unaff_r5 != 0) {
                  unaff_r6 = *(void **)((int)unaff_r6 + 0x11c);
                  if (*(void **)(unaff_r5 + 0xc) <= unaff_r6) {
                    func_0x00e89b48();
                    in_q0.r = (float)func_0x00e89944();
                    in_q0.g = (float)extraout_var_11._0_4_;
                    in_q0.b = (float)extraout_var_11._4_4_;
                    in_q0.a = (float)extraout_var_11._8_4_;
                  }
                  if (__this_01 != (UINumeric *)0x0) {
                    iVar9 = unaff_r5 + (int)unaff_r6 * 0x10;
                    pvVar10 = *(void **)(iVar9 + 0x10);
                    *(undefined4 *)((int)register0x00000054 + -0x30) = *(undefined4 *)(iVar9 + 0x1c)
                    ;
                    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
                    UINumeric::SetColor(__this_01,in_q0,pvVar10);
                    return;
                  }
                }
              }
            }
            else {
              unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r10,(void *)0x0);
              if (unaff_r6 != (void *)0x0) {
                uVar12 = __this->mMyTeamName;
                uVar7 = *(uint *)((int)unaff_r6 + 0xc);
                *(CMIVersusBattleHUD **)((int)register0x00000054 + -0x28) = __this;
                if (uVar7 <= uVar12) {
                  func_0x00e89b48();
                  in_q0.r = (float)func_0x00e89944();
                  in_q0.g = (float)extraout_var_04._0_4_;
                  in_q0.b = (float)extraout_var_04._4_4_;
                  in_q0.a = (float)extraout_var_04._8_4_;
                }
                unaff_r5 = 0;
                pSVar8 = System.Int32::ToString((int)unaff_r6 + uVar12 * 4 + 0x10,(void *)0x0);
                str2 = System.Int16::ToString
                                 ((short)(undefined1 *)((int)register0x00000054 + -0x24),(void *)0x0
                                 );
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  in_q0.r = (float)func_0x00e97f1c();
                  in_q0.g = (float)extraout_var_05._0_4_;
                  in_q0.b = (float)extraout_var_05._4_4_;
                  in_q0.a = (float)extraout_var_05._8_4_;
                }
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                pSVar8 = System.String::Concat
                                   ((void *)0x0,pSVar8,*(System_String **)PTR_DAT_0127c93c,str2,
                                    *(void **)((int)register0x00000054 + -0x30));
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                UINumeric::SetNumeric
                          (__this_01,unaff_r8,4,pSVar8,*(void **)((int)register0x00000054 + -0x30));
                __this_01 = (UINumeric *)PTR_DAT_0127ccd8;
                unaff_r11 = *(CMIVersusBattleHUD **)
                             (*(int *)((int)register0x00000054 + -0x28) + 0x110);
                iVar9 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  in_q0.r = (float)func_0x00e97f1c();
                  in_q0.g = (float)extraout_var_06._0_4_;
                  in_q0.b = (float)extraout_var_06._4_4_;
                  in_q0.a = (float)extraout_var_06._8_4_;
                  iVar9 = *(int *)__this_01;
                }
                unaff_r6 = *(void **)(*(int *)(iVar9 + 0x50) + 600);
                if (unaff_r6 != (void *)0x0) {
                  __this_01 = *(UINumeric **)(*(int *)((int)register0x00000054 + -0x28) + 0x118);
                  if (*(UINumeric **)((int)unaff_r6 + 0xc) <= __this_01) {
                    func_0x00e89b48();
                    in_q0.r = (float)func_0x00e89944();
                    in_q0.g = (float)extraout_var_07._0_4_;
                    in_q0.b = (float)extraout_var_07._4_4_;
                    in_q0.a = (float)extraout_var_07._8_4_;
                  }
                  if (unaff_r11 != (CMIVersusBattleHUD *)0x0) {
                    pvVar10 = *(void **)((int)unaff_r6 + (int)__this_01 * 0x10 + 0x10);
                    *(undefined4 *)((int)register0x00000054 + -0x30) =
                         *(undefined4 *)((int)unaff_r6 + (int)__this_01 * 0x10 + 0x1c);
                    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
                    UINumeric::SetColor((UINumeric *)unaff_r11,in_q0,pvVar10);
                    __this = *(CMIVersusBattleHUD **)((int)register0x00000054 + -0x28);
                    goto LAB_0021eaba;
                  }
                }
              }
            }
          }
        }
      }
    }
    __this = (CMIVersusBattleHUD *)func_0x00e899f0();
    in_q0.g = (float)extraout_var_12._0_4_;
    in_q0.b = (float)extraout_var_12._4_4_;
    in_q0.a = (float)extraout_var_12._8_4_;
    in_q0.r = extraout_s0_00;
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0x21ebbd;
    *(int *)((int)register0x00000054 + -0x38) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x3c) = (int)__this_01;
    VersusBattleHUD::UpdateAllHUDWhenFinish((VersusBattleHUD *)__this,method_00);
    unaff_r4 = *(int *)((int)register0x00000054 + -0x3c);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x38);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x34);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
  } while( true );
}



// void CMIVersusBattleHUD__UpdateAllHUDWhenFinish (CMIVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21abbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIVersusBattleHUD::UpdateAllHUDWhenFinish(CMIVersusBattleHUD *__this,void *method)

{
  undefined *puVar1;
  short sVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  GameApp *pGVar5;
  GameWorld *pGVar6;
  Lobby *__this_00;
  uint uVar7;
  System_String *pSVar8;
  System_String *str2;
  void *pvVar9;
  void *extraout_r1;
  UINumeric *pUVar10;
  UINumeric *unaff_r4;
  int iVar11;
  uint uVar12;
  int unaff_r5;
  void *unaff_r6;
  undefined4 *unaff_r7;
  UnitUI *unaff_r8;
  VSBattleInformation *unaff_r10;
  CMIVersusBattleHUD *unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar13;
  float extraout_s0;
  float extraout_s0_00;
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
  UnityEngine_Color in_q0;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    puVar13 = (undefined4 *)((int)register0x00000054 + -8);
    *puVar13 = unaff_r7;
    *(int *)((int)register0x00000054 + -0xc) = (int)unaff_r4;
    VersusBattleHUD::UpdateAllHUDWhenFinish((VersusBattleHUD *)__this,method);
    iVar11 = *(int *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *puVar13 = *puVar13;
    *(void **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = iVar11;
    *(CMIVersusBattleHUD **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(VSBattleInformation **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(UnitUI **)((int)register0x00000054 + -0x20) = unaff_r8;
    pUVar10 = (UINumeric *)0x141e6f8;
    if (cRam0141e6f8 == '\0') {
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      uVar3 = func_0x00e8e7f8(0xdc);
      unaff_r5 = 1;
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
      uVar3 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar3;
      uVar3 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
      uVar3 = func_0x00e8f1d0(0x8f);
      in_q0.g = (float)extraout_var._0_4_;
      in_q0.b = (float)extraout_var._4_4_;
      in_q0.a = (float)extraout_var._8_4_;
      in_q0.r = extraout_s0;
      cRam0141e6f8 = '\x01';
      *(undefined4 *)PTR_DAT_0127c93c = uVar3;
    }
    *(undefined2 *)((int)register0x00000054 + -0x24) = 0;
    pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar4 != (Res2DManager *)0x0) {
      pUVar10 = pRVar4->vUI;
    }
    unaff_r4 = pUVar10;
    unaff_r11 = __this;
    if (pRVar4 != (Res2DManager *)0x0 && pUVar10 != (UINumeric *)0x0) {
      if (pUVar10->m_Id == 0) {
        func_0x00e89b48();
        in_q0.r = (float)func_0x00e89944();
        in_q0.g = (float)extraout_var_00._0_4_;
        in_q0.b = (float)extraout_var_00._4_4_;
        in_q0.a = (float)extraout_var_00._8_4_;
      }
      unaff_r4 = (UINumeric *)PTR_DAT_0127cb14;
      unaff_r8 = (UnitUI *)(pUVar10->m_Rect).m_XMin;
      if (unaff_r8 == (UnitUI *)0x0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        in_q0.r = (float)func_0x00e97f1c();
        in_q0.g = (float)extraout_var_01._0_4_;
        in_q0.b = (float)extraout_var_01._4_4_;
        in_q0.a = (float)extraout_var_01._8_4_;
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar5 != (GameApp *)0x0) {
        pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
        if (pGVar6 == (GameWorld *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)unaff_r4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r4 + 0x60) == 0)) {
          in_q0.r = (float)func_0x00e97f1c();
          in_q0.g = (float)extraout_var_02._0_4_;
          in_q0.b = (float)extraout_var_02._4_4_;
          in_q0.a = (float)extraout_var_02._8_4_;
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar5 != (GameApp *)0x0) &&
           (pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar6 != (GameWorld *)0x0)) {
          unaff_r10 = GameWorld::get_BattleInfo(pGVar6,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            in_q0.r = (float)func_0x00e97f1c();
            in_q0.g = (float)extraout_var_03._0_4_;
            in_q0.b = (float)extraout_var_03._4_4_;
            in_q0.a = (float)extraout_var_03._8_4_;
          }
          __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (__this_00 != (Lobby *)0x0) {
            sVar2 = Lobby::get_WinValue(__this_00,(void *)0x0);
            *(short *)((int)register0x00000054 + -0x24) = sVar2;
            if (unaff_r10 == (VSBattleInformation *)0x0) {
              return;
            }
            unaff_r4 = __this->mLeftTeamScoreNumeric;
            if (unaff_r4 == (UINumeric *)0x0) {
LAB_0021eaba:
              unaff_r4 = __this->mRightTeamScoreNumeric;
              if (unaff_r4 == (UINumeric *)0x0) {
                return;
              }
              unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r10,(void *)0x0);
              unaff_r11 = __this;
              if (unaff_r6 != (void *)0x0) {
                uVar12 = __this->mOppositeTeamName;
                uVar7 = *(uint *)((int)unaff_r6 + 0xc);
                *(CMIVersusBattleHUD **)((int)register0x00000054 + -0x28) = __this;
                if (uVar7 <= uVar12) {
                  func_0x00e89b48();
                  in_q0.r = (float)func_0x00e89944();
                  in_q0.g = (float)extraout_var_08._0_4_;
                  in_q0.b = (float)extraout_var_08._4_4_;
                  in_q0.a = (float)extraout_var_08._8_4_;
                }
                unaff_r11 = (CMIVersusBattleHUD *)0x0;
                unaff_r10 = (VSBattleInformation *)
                            System.Int32::ToString((int)unaff_r6 + uVar12 * 4 + 0x10,(void *)0x0);
                pSVar8 = System.Int16::ToString((short)puVar13 + -0x1c,(void *)0x0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  in_q0.r = (float)func_0x00e97f1c();
                  in_q0.g = (float)extraout_var_09._0_4_;
                  in_q0.b = (float)extraout_var_09._4_4_;
                  in_q0.a = (float)extraout_var_09._8_4_;
                }
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                pSVar8 = System.String::Concat
                                   ((void *)0x0,(System_String *)unaff_r10,
                                    *(System_String **)PTR_DAT_0127c93c,pSVar8,
                                    *(void **)((int)register0x00000054 + -0x30));
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                UINumeric::SetNumeric
                          (unaff_r4,unaff_r8,4,pSVar8,*(void **)((int)register0x00000054 + -0x30));
                puVar1 = PTR_DAT_0127ccd8;
                unaff_r6 = *(void **)((int)register0x00000054 + -0x28);
                unaff_r4 = *(UINumeric **)((int)unaff_r6 + 0x114);
                iVar11 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  in_q0.r = (float)func_0x00e97f1c();
                  in_q0.g = (float)extraout_var_10._0_4_;
                  in_q0.b = (float)extraout_var_10._4_4_;
                  in_q0.a = (float)extraout_var_10._8_4_;
                  iVar11 = *(int *)puVar1;
                }
                unaff_r5 = *(int *)(*(int *)(iVar11 + 0x50) + 600);
                if (unaff_r5 != 0) {
                  unaff_r6 = *(void **)((int)unaff_r6 + 0x11c);
                  if (*(void **)(unaff_r5 + 0xc) <= unaff_r6) {
                    func_0x00e89b48();
                    in_q0.r = (float)func_0x00e89944();
                    in_q0.g = (float)extraout_var_11._0_4_;
                    in_q0.b = (float)extraout_var_11._4_4_;
                    in_q0.a = (float)extraout_var_11._8_4_;
                  }
                  if (unaff_r4 != (UINumeric *)0x0) {
                    iVar11 = unaff_r5 + (int)unaff_r6 * 0x10;
                    pvVar9 = *(void **)(iVar11 + 0x10);
                    *(undefined4 *)((int)register0x00000054 + -0x30) =
                         *(undefined4 *)(iVar11 + 0x1c);
                    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
                    UINumeric::SetColor(unaff_r4,in_q0,pvVar9);
                    return;
                  }
                }
              }
            }
            else {
              unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r10,(void *)0x0);
              if (unaff_r6 != (void *)0x0) {
                uVar12 = __this->mMyTeamName;
                uVar7 = *(uint *)((int)unaff_r6 + 0xc);
                *(CMIVersusBattleHUD **)((int)register0x00000054 + -0x28) = __this;
                if (uVar7 <= uVar12) {
                  func_0x00e89b48();
                  in_q0.r = (float)func_0x00e89944();
                  in_q0.g = (float)extraout_var_04._0_4_;
                  in_q0.b = (float)extraout_var_04._4_4_;
                  in_q0.a = (float)extraout_var_04._8_4_;
                }
                unaff_r5 = 0;
                pSVar8 = System.Int32::ToString((int)unaff_r6 + uVar12 * 4 + 0x10,(void *)0x0);
                str2 = System.Int16::ToString((short)puVar13 + -0x1c,(void *)0x0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  in_q0.r = (float)func_0x00e97f1c();
                  in_q0.g = (float)extraout_var_05._0_4_;
                  in_q0.b = (float)extraout_var_05._4_4_;
                  in_q0.a = (float)extraout_var_05._8_4_;
                }
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                pSVar8 = System.String::Concat
                                   ((void *)0x0,pSVar8,*(System_String **)PTR_DAT_0127c93c,str2,
                                    *(void **)((int)register0x00000054 + -0x30));
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                UINumeric::SetNumeric
                          (unaff_r4,unaff_r8,4,pSVar8,*(void **)((int)register0x00000054 + -0x30));
                unaff_r4 = (UINumeric *)PTR_DAT_0127ccd8;
                unaff_r11 = *(CMIVersusBattleHUD **)
                             (*(int *)((int)register0x00000054 + -0x28) + 0x110);
                iVar11 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  in_q0.r = (float)func_0x00e97f1c();
                  in_q0.g = (float)extraout_var_06._0_4_;
                  in_q0.b = (float)extraout_var_06._4_4_;
                  in_q0.a = (float)extraout_var_06._8_4_;
                  iVar11 = *(int *)unaff_r4;
                }
                unaff_r6 = *(void **)(*(int *)(iVar11 + 0x50) + 600);
                if (unaff_r6 != (void *)0x0) {
                  unaff_r4 = *(UINumeric **)(*(int *)((int)register0x00000054 + -0x28) + 0x118);
                  if (*(UINumeric **)((int)unaff_r6 + 0xc) <= unaff_r4) {
                    func_0x00e89b48();
                    in_q0.r = (float)func_0x00e89944();
                    in_q0.g = (float)extraout_var_07._0_4_;
                    in_q0.b = (float)extraout_var_07._4_4_;
                    in_q0.a = (float)extraout_var_07._8_4_;
                  }
                  if (unaff_r11 != (CMIVersusBattleHUD *)0x0) {
                    pvVar9 = *(void **)((int)unaff_r6 + (int)unaff_r4 * 0x10 + 0x10);
                    *(undefined4 *)((int)register0x00000054 + -0x30) =
                         *(undefined4 *)((int)unaff_r6 + (int)unaff_r4 * 0x10 + 0x1c);
                    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
                    UINumeric::SetColor((UINumeric *)unaff_r11,in_q0,pvVar9);
                    __this = *(CMIVersusBattleHUD **)((int)register0x00000054 + -0x28);
                    goto LAB_0021eaba;
                  }
                }
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x21ebbd;
    __this = (CMIVersusBattleHUD *)func_0x00e899f0();
    in_q0.g = (float)extraout_var_12._0_4_;
    in_q0.b = (float)extraout_var_12._4_4_;
    in_q0.a = (float)extraout_var_12._8_4_;
    in_q0.r = extraout_s0_00;
    method = extraout_r1;
    unaff_r7 = puVar13;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
  } while( true );
}



// void CMIVersusBattleHUD__AddWhoKillsWho (CMIVersusBattleHUD_o* __this, int32_t killerID, int32_t action, int32_t killedID, const MethodInfo* method);
// RVA 0x21ac00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIVersusBattleHUD::AddWhoKillsWho
               (CMIVersusBattleHUD *__this,int killerID,int action,int killedID,void *method)

{
  undefined *puVar1;
  short sVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  GameApp *pGVar5;
  GameWorld *pGVar6;
  Lobby *__this_00;
  uint uVar7;
  System_String *pSVar8;
  System_String *str2;
  int iVar9;
  void *pvVar10;
  void *method_00;
  UINumeric *pUVar11;
  UINumeric *__this_01;
  int unaff_r4;
  uint uVar12;
  int unaff_r5;
  void *unaff_r6;
  int unaff_r7;
  UnitUI *unaff_r8;
  VSBattleInformation *unaff_r10;
  CMIVersusBattleHUD *unaff_r11;
  undefined4 unaff_lr;
  float extraout_s0;
  float extraout_s0_00;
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
  UnityEngine_Color in_q0;
  void *in_stack_fffffff0;
  
  if (__this->mWhoKillsWho != (WhoKillsWhoHUD *)0x0) {
    WhoKillsWhoHUD::AddWhoKillsWho(__this->mWhoKillsWho,killerID,action,killedID,in_stack_fffffff0);
  }
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(void **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(CMIVersusBattleHUD **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(VSBattleInformation **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(UnitUI **)((int)register0x00000054 + -0x20) = unaff_r8;
    pUVar11 = (UINumeric *)0x141e6f8;
    if (cRam0141e6f8 == '\0') {
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      uVar3 = func_0x00e8e7f8(0xdc);
      unaff_r5 = 1;
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
      uVar3 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar3;
      uVar3 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
      uVar3 = func_0x00e8f1d0(0x8f);
      in_q0.g = (float)extraout_var._0_4_;
      in_q0.b = (float)extraout_var._4_4_;
      in_q0.a = (float)extraout_var._8_4_;
      in_q0.r = extraout_s0;
      cRam0141e6f8 = '\x01';
      *(undefined4 *)PTR_DAT_0127c93c = uVar3;
    }
    *(undefined2 *)((int)register0x00000054 + -0x24) = 0;
    pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar4 != (Res2DManager *)0x0) {
      pUVar11 = pRVar4->vUI;
    }
    __this_01 = pUVar11;
    unaff_r11 = __this;
    if (pRVar4 != (Res2DManager *)0x0 && pUVar11 != (UINumeric *)0x0) {
      if (pUVar11->m_Id == 0) {
        func_0x00e89b48();
        in_q0.r = (float)func_0x00e89944();
        in_q0.g = (float)extraout_var_00._0_4_;
        in_q0.b = (float)extraout_var_00._4_4_;
        in_q0.a = (float)extraout_var_00._8_4_;
      }
      __this_01 = (UINumeric *)PTR_DAT_0127cb14;
      unaff_r8 = (UnitUI *)(pUVar11->m_Rect).m_XMin;
      if (unaff_r8 == (UnitUI *)0x0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        in_q0.r = (float)func_0x00e97f1c();
        in_q0.g = (float)extraout_var_01._0_4_;
        in_q0.b = (float)extraout_var_01._4_4_;
        in_q0.a = (float)extraout_var_01._8_4_;
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar5 != (GameApp *)0x0) {
        pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
        if (pGVar6 == (GameWorld *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)__this_01 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)__this_01 + 0x60) == 0)) {
          in_q0.r = (float)func_0x00e97f1c();
          in_q0.g = (float)extraout_var_02._0_4_;
          in_q0.b = (float)extraout_var_02._4_4_;
          in_q0.a = (float)extraout_var_02._8_4_;
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar5 != (GameApp *)0x0) &&
           (pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar6 != (GameWorld *)0x0)) {
          unaff_r10 = GameWorld::get_BattleInfo(pGVar6,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            in_q0.r = (float)func_0x00e97f1c();
            in_q0.g = (float)extraout_var_03._0_4_;
            in_q0.b = (float)extraout_var_03._4_4_;
            in_q0.a = (float)extraout_var_03._8_4_;
          }
          __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (__this_00 != (Lobby *)0x0) {
            sVar2 = Lobby::get_WinValue(__this_00,(void *)0x0);
            *(short *)((int)register0x00000054 + -0x24) = sVar2;
            if (unaff_r10 == (VSBattleInformation *)0x0) {
              return;
            }
            __this_01 = __this->mLeftTeamScoreNumeric;
            if (__this_01 == (UINumeric *)0x0) {
LAB_0021eaba:
              __this_01 = __this->mRightTeamScoreNumeric;
              if (__this_01 == (UINumeric *)0x0) {
                return;
              }
              unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r10,(void *)0x0);
              unaff_r11 = __this;
              if (unaff_r6 != (void *)0x0) {
                uVar12 = __this->mOppositeTeamName;
                uVar7 = *(uint *)((int)unaff_r6 + 0xc);
                *(CMIVersusBattleHUD **)((int)register0x00000054 + -0x28) = __this;
                if (uVar7 <= uVar12) {
                  func_0x00e89b48();
                  in_q0.r = (float)func_0x00e89944();
                  in_q0.g = (float)extraout_var_08._0_4_;
                  in_q0.b = (float)extraout_var_08._4_4_;
                  in_q0.a = (float)extraout_var_08._8_4_;
                }
                unaff_r11 = (CMIVersusBattleHUD *)0x0;
                unaff_r10 = (VSBattleInformation *)
                            System.Int32::ToString((int)unaff_r6 + uVar12 * 4 + 0x10,(void *)0x0);
                pSVar8 = System.Int16::ToString
                                   ((short)(undefined1 *)((int)register0x00000054 + -0x24),
                                    (void *)0x0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  in_q0.r = (float)func_0x00e97f1c();
                  in_q0.g = (float)extraout_var_09._0_4_;
                  in_q0.b = (float)extraout_var_09._4_4_;
                  in_q0.a = (float)extraout_var_09._8_4_;
                }
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                pSVar8 = System.String::Concat
                                   ((void *)0x0,(System_String *)unaff_r10,
                                    *(System_String **)PTR_DAT_0127c93c,pSVar8,
                                    *(void **)((int)register0x00000054 + -0x30));
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                UINumeric::SetNumeric
                          (__this_01,unaff_r8,4,pSVar8,*(void **)((int)register0x00000054 + -0x30));
                puVar1 = PTR_DAT_0127ccd8;
                unaff_r6 = *(void **)((int)register0x00000054 + -0x28);
                __this_01 = *(UINumeric **)((int)unaff_r6 + 0x114);
                iVar9 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  in_q0.r = (float)func_0x00e97f1c();
                  in_q0.g = (float)extraout_var_10._0_4_;
                  in_q0.b = (float)extraout_var_10._4_4_;
                  in_q0.a = (float)extraout_var_10._8_4_;
                  iVar9 = *(int *)puVar1;
                }
                unaff_r5 = *(int *)(*(int *)(iVar9 + 0x50) + 600);
                if (unaff_r5 != 0) {
                  unaff_r6 = *(void **)((int)unaff_r6 + 0x11c);
                  if (*(void **)(unaff_r5 + 0xc) <= unaff_r6) {
                    func_0x00e89b48();
                    in_q0.r = (float)func_0x00e89944();
                    in_q0.g = (float)extraout_var_11._0_4_;
                    in_q0.b = (float)extraout_var_11._4_4_;
                    in_q0.a = (float)extraout_var_11._8_4_;
                  }
                  if (__this_01 != (UINumeric *)0x0) {
                    iVar9 = unaff_r5 + (int)unaff_r6 * 0x10;
                    pvVar10 = *(void **)(iVar9 + 0x10);
                    *(undefined4 *)((int)register0x00000054 + -0x30) = *(undefined4 *)(iVar9 + 0x1c)
                    ;
                    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
                    UINumeric::SetColor(__this_01,in_q0,pvVar10);
                    return;
                  }
                }
              }
            }
            else {
              unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r10,(void *)0x0);
              if (unaff_r6 != (void *)0x0) {
                uVar12 = __this->mMyTeamName;
                uVar7 = *(uint *)((int)unaff_r6 + 0xc);
                *(CMIVersusBattleHUD **)((int)register0x00000054 + -0x28) = __this;
                if (uVar7 <= uVar12) {
                  func_0x00e89b48();
                  in_q0.r = (float)func_0x00e89944();
                  in_q0.g = (float)extraout_var_04._0_4_;
                  in_q0.b = (float)extraout_var_04._4_4_;
                  in_q0.a = (float)extraout_var_04._8_4_;
                }
                unaff_r5 = 0;
                pSVar8 = System.Int32::ToString((int)unaff_r6 + uVar12 * 4 + 0x10,(void *)0x0);
                str2 = System.Int16::ToString
                                 ((short)(undefined1 *)((int)register0x00000054 + -0x24),(void *)0x0
                                 );
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  in_q0.r = (float)func_0x00e97f1c();
                  in_q0.g = (float)extraout_var_05._0_4_;
                  in_q0.b = (float)extraout_var_05._4_4_;
                  in_q0.a = (float)extraout_var_05._8_4_;
                }
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                pSVar8 = System.String::Concat
                                   ((void *)0x0,pSVar8,*(System_String **)PTR_DAT_0127c93c,str2,
                                    *(void **)((int)register0x00000054 + -0x30));
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                UINumeric::SetNumeric
                          (__this_01,unaff_r8,4,pSVar8,*(void **)((int)register0x00000054 + -0x30));
                __this_01 = (UINumeric *)PTR_DAT_0127ccd8;
                unaff_r11 = *(CMIVersusBattleHUD **)
                             (*(int *)((int)register0x00000054 + -0x28) + 0x110);
                iVar9 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  in_q0.r = (float)func_0x00e97f1c();
                  in_q0.g = (float)extraout_var_06._0_4_;
                  in_q0.b = (float)extraout_var_06._4_4_;
                  in_q0.a = (float)extraout_var_06._8_4_;
                  iVar9 = *(int *)__this_01;
                }
                unaff_r6 = *(void **)(*(int *)(iVar9 + 0x50) + 600);
                if (unaff_r6 != (void *)0x0) {
                  __this_01 = *(UINumeric **)(*(int *)((int)register0x00000054 + -0x28) + 0x118);
                  if (*(UINumeric **)((int)unaff_r6 + 0xc) <= __this_01) {
                    func_0x00e89b48();
                    in_q0.r = (float)func_0x00e89944();
                    in_q0.g = (float)extraout_var_07._0_4_;
                    in_q0.b = (float)extraout_var_07._4_4_;
                    in_q0.a = (float)extraout_var_07._8_4_;
                  }
                  if (unaff_r11 != (CMIVersusBattleHUD *)0x0) {
                    pvVar10 = *(void **)((int)unaff_r6 + (int)__this_01 * 0x10 + 0x10);
                    *(undefined4 *)((int)register0x00000054 + -0x30) =
                         *(undefined4 *)((int)unaff_r6 + (int)__this_01 * 0x10 + 0x1c);
                    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
                    UINumeric::SetColor((UINumeric *)unaff_r11,in_q0,pvVar10);
                    __this = *(CMIVersusBattleHUD **)((int)register0x00000054 + -0x28);
                    goto LAB_0021eaba;
                  }
                }
              }
            }
          }
        }
      }
    }
    __this = (CMIVersusBattleHUD *)func_0x00e899f0();
    in_q0.g = (float)extraout_var_12._0_4_;
    in_q0.b = (float)extraout_var_12._4_4_;
    in_q0.a = (float)extraout_var_12._8_4_;
    in_q0.r = extraout_s0_00;
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0x21ebbd;
    *(int *)((int)register0x00000054 + -0x38) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x3c) = (int)__this_01;
    VersusBattleHUD::UpdateAllHUDWhenFinish((VersusBattleHUD *)__this,method_00);
    unaff_r4 = *(int *)((int)register0x00000054 + -0x3c);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x38);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x34);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
  } while( true );
}



// void CMIVersusBattleHUD__UpdateWinValue (CMIVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ac38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIVersusBattleHUD::UpdateWinValue(CMIVersusBattleHUD *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  byte bVar4;
  Res2DManager *pRVar5;
  int iVar6;
  undefined4 uVar7;
  GameApp *pGVar8;
  GameWorld *pGVar9;
  Lobby *__this_00;
  void *pvVar10;
  System_String *pSVar11;
  UnityEngine_GUILayoutEntry *pUVar12;
  void *extraout_r2;
  int iVar13;
  UINumeric *pUVar14;
  UIImage *pUVar15;
  void *unaff_r5;
  TopScore *pTVar16;
  int *piVar17;
  UnitUI *ui;
  VSBattleInformation *unaff_r6;
  VSBattleInformation *pVVar18;
  uint uVar19;
  UserState *unaff_r8;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined8 uVar20;
  undefined4 uStack_158;
  undefined4 *puStack_154;
  UserState *pUStack_150;
  int iStack_14c;
  UIImage UStack_10c;
  UIImage *pUStack_d0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  int ***pppiStack_b4;
  undefined *puStack_b0;
  undefined1 *puStack_ac;
  int **ppiStack_48;
  undefined4 uStack_44;
  int iStack_3c;
  short asStack_38 [2];
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar5->vUI;
  }
  if (pRVar5 != (Res2DManager *)0x0 && unaff_r5 != (void *)0x0) {
    if (*(int *)((int)unaff_r5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)unaff_r5 + 0x10) != 0) {
      func_0x00e97d5c(&iStack_18,0x15,__this);
      (*(code *)*puStack_14)(iStack_18);
    }
    return;
  }
  iVar6 = func_0x00e899f0();
  uStack_1c = 0x21ec7d;
  piStack_20 = (int *)(asStack_38 + 0x18);
  if (cRam0141e6f4 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xdc);
    __this = (CMIVersusBattleHUD *)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8f1d0(0x8f);
    cRam0141e6f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar7;
  }
  asStack_38[0] = 0;
  iStack_3c = 0;
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 != (Res2DManager *)0x0) {
    __this = pRVar5->vUI;
  }
  if (pRVar5 != (Res2DManager *)0x0 && __this != (CMIVersusBattleHUD *)0x0) {
    if (__this->player == (Player *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127cb14;
    unaff_r8 = __this->userState;
    if (unaff_r8 == (UserState *)0x0) {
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
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 != (GameApp *)0x0) &&
         (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0)) {
        unaff_r6 = GameWorld::get_BattleInfo(pGVar9,(void *)0x0);
        if (unaff_r6 == (VSBattleInformation *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (__this_00 != (Lobby *)0x0) {
          asStack_38[0] = Lobby::get_WinValue(__this_00,(void *)0x0);
          pvVar10 = VSBattleInformation::get_TeamScores(unaff_r6,(void *)0x0);
          if (pvVar10 != (void *)0x0) {
            if (*(int *)((int)pvVar10 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar13 = *(int *)((int)pvVar10 + 0x10);
            iStack_3c = iVar13;
            pvVar10 = VSBattleInformation::get_TeamScores(unaff_r6,(void *)0x0);
            if (pvVar10 != (void *)0x0) {
              if (*(uint *)((int)pvVar10 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar13 < *(int *)((int)pvVar10 + 0x14)) {
                pvVar10 = VSBattleInformation::get_TeamScores(unaff_r6,(void *)0x0);
                if (pvVar10 == (void *)0x0) goto LAB_0021eea4;
                if (*(uint *)((int)pvVar10 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iStack_3c = *(int *)((int)pvVar10 + 0x14);
              }
              pUVar14 = *(UINumeric **)(iVar6 + 0xa0);
              iVar6 = 0;
              unaff_r6 = (VSBattleInformation *)System.Int32::ToString((int)&iStack_3c,(void *)0x0);
              pSVar11 = System.Int16::ToString((short)asStack_38,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar11 = System.String::Concat
                                  ((void *)0x0,(System_String *)unaff_r6,
                                   *(System_String **)PTR_DAT_0127c93c,pSVar11,(void *)0x0);
              if (pUVar14 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(pUVar14,(UnitUI *)unaff_r8,5,pSVar11,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0021eea4:
  UStack_10c.m_ClipRect.m_YMin = (float)func_0x00e899f0();
  uStack_44 = 0x21eea9;
  pppiStack_b4 = &ppiStack_48;
  puStack_ac = (undefined1 *)((int)register0x00000054 + -0x130);
  pTVar16 = (TopScore *)(uint)bRam0141e6fc;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  puStack_b8 = &UNK_0125b3f8;
  puStack_b0 = &UNK_0021f0f9;
  ppiStack_48 = &piStack_20;
  __Unwind_SjLj_Register(&UStack_10c.m_TouchFingerId);
  if (pTVar16 == (TopScore *)0x0) {
    pTVar16 = (TopScore *)0xffffffff;
    pUStack_d0 = (UIImage *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    pUStack_d0 = (UIImage *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
    pUStack_d0 = (UIImage *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    pUStack_d0 = (UIImage *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    pUStack_d0 = (UIImage *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
    pUStack_d0 = (UIImage *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
    pUStack_d0 = (UIImage *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar7;
    bRam0141e6fc = 1;
  }
  UStack_10c.m_Rect.m_YMin = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_10c.m_Rect.m_Width = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_10c.m_Rect.m_Height = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar15 = (UIImage *)0xffffffff;
  UStack_10c.m_Rect.m_XMin = 0.0;
  pUStack_d0 = (UIImage *)0xffffffff;
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pVVar18 = unaff_r6;
  if (pRVar5 == (Res2DManager *)0x0) goto LAB_0021f330;
  pvVar10 = pRVar5->vUI;
  pUVar15 = (UIImage *)0x0;
  if (pvVar10 != (void *)0x0) {
    if (*(int *)((int)pvVar10 + 0xc) == 0) {
      pTVar16 = (TopScore *)0xffffffff;
      pUStack_d0 = (UIImage *)0xffffffff;
      func_0x00e89b48();
      pUStack_d0 = (UIImage *)0xffffffff;
      func_0x00e89944();
    }
    UStack_10c.m_ClipRect.m_Width = *(float *)((int)pvVar10 + 0x10);
    if ((UnitUI *)UStack_10c.m_ClipRect.m_Width == (UnitUI *)0x0) {
LAB_0021f30a:
      __Unwind_SjLj_Unregister(&UStack_10c.m_TouchFingerId);
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pUStack_d0 = (UIImage *)0xffffffff;
      func_0x00e97f1c();
    }
    pUVar15 = (UIImage *)0xffffffff;
    pUStack_d0 = (UIImage *)0xffffffff;
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 == (GameApp *)0x0) goto LAB_0021f330;
    pUStack_d0 = (UIImage *)0xffffffff;
    pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
    if (pGVar9 != (GameWorld *)0x0) {
      pUVar15 = (UIImage *)0xffffffff;
      pUStack_d0 = (UIImage *)0xffffffff;
      pvVar10 = GameWorld::GetRemotePlayers(pGVar9,(void *)0x0);
      if (pvVar10 != (void *)0x0) {
        pUStack_d0 = (UIImage *)0xffffffff;
        pUVar15 = &UStack_10c;
        System.Collections.Generic.List<Cookie>::GetEnumerator(pUVar15,pvVar10);
        puVar2 = PTR_DAT_0127cae0;
        puVar1 = PTR_DAT_0127cacc;
        UStack_10c.m_SpriteSet = (void *)0x1;
        UStack_10c.m_Rect.m_XMin = (float)UStack_10c.klass;
        UStack_10c.m_Rect.m_YMin = (float)UStack_10c.monitor;
        UStack_10c.m_Rect.m_Width = (float)UStack_10c.m_Parent;
        UStack_10c.m_Rect.m_Height = (float)UStack_10c.m_Id;
        UStack_10c.m_ClipRect.m_Height = 0.0;
        do {
          pvVar10 = UStack_10c.m_SpriteSet;
          do {
            UStack_10c.m_SpriteSet = pvVar10;
            do {
              pUStack_d0 = (UIImage *)0x3;
              bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&UStack_10c.m_Rect,*(void **)puVar1);
              if (!bVar3) {
                unaff_r8 = (UserState *)0x0;
                pTVar16 = (TopScore *)0x1;
                unaff_r6 = (VSBattleInformation *)0xffffffff;
                pUStack_d0 = (UIImage *)0xffffffff;
                iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                pVVar18 = unaff_r6;
                if (iVar13 == 0) goto LAB_0021f336;
                pUStack_d0 = (UIImage *)0xffffffff;
                func_0x00e97d9c(&UStack_10c.m_Visible,0,*(undefined4 *)PTR_DAT_0127c314);
                pUStack_d0 = (UIImage *)0xffffffff;
                value.m_XMin = (float)(**(code **)UStack_10c.m_ClipRect.m_XMin)(UStack_10c._32_4_);
                value.m_YMin = (float)extraout_var._0_4_;
                value.m_Width = (float)extraout_var._4_4_;
                value.m_Height = (float)extraout_var._8_4_;
                pUVar15 = (UIImage *)0x1;
                if (*(UIImage **)((int)UStack_10c.m_ClipRect.m_YMin + 0xe8) == (UIImage *)0x0)
                goto LAB_0021f326;
                pUVar15 = (UIImage *)0xffffffff;
                pTVar16 = (TopScore *)0x0;
                pUStack_d0 = (UIImage *)0xffffffff;
                UIImage::SetTexture(*(UIImage **)((int)UStack_10c.m_ClipRect.m_YMin + 0xe8),
                                    (UnitUI *)UStack_10c.m_ClipRect.m_Width,9,
                                    (int)UStack_10c.m_SpriteSet + 5,(void *)0x0);
                if (*(UIImage **)((int)UStack_10c.m_ClipRect.m_YMin + 0xec) == (UIImage *)0x0)
                goto LAB_0021f330;
                pUStack_d0 = (UIImage *)0xffffffff;
                UIImage::SetTexture(*(UIImage **)((int)UStack_10c.m_ClipRect.m_YMin + 0xec),
                                    (UnitUI *)UStack_10c.m_ClipRect.m_Width,9,
                                    (int)UStack_10c.m_ClipRect.m_Height,(void *)0x0);
                if (*(UIImage **)((int)UStack_10c.m_ClipRect.m_YMin + 0xe8) == (UIImage *)0x0)
                goto LAB_0021f326;
                pUVar15 = (UIImage *)0xffffffff;
                pTVar16 = (TopScore *)0x0;
                unaff_r8 = *(UserState **)((int)UStack_10c.m_ClipRect.m_YMin + 0xfc);
                pUStack_d0 = (UIImage *)0xffffffff;
                UIImage::set_Rect(*(UIImage **)((int)UStack_10c.m_ClipRect.m_YMin + 0xe8),value,
                                  *(void **)((int)UStack_10c.m_ClipRect.m_YMin + 0xf0));
                if (*(UIImage **)((int)UStack_10c.m_ClipRect.m_YMin + 0xec) == (UIImage *)0x0)
                goto LAB_0021f330;
                pUStack_d0 = (UIImage *)0xffffffff;
                UIImage::set_Rect(*(UIImage **)((int)UStack_10c.m_ClipRect.m_YMin + 0xec),value,
                                  *(void **)((int)UStack_10c.m_ClipRect.m_YMin + 0x100));
                unaff_r8 = (UserState *)PTR_DAT_0127ccd8;
                pUVar15 = *(UIImage **)((int)UStack_10c.m_ClipRect.m_YMin + 0xe8);
                iVar13 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  pUStack_d0 = (UIImage *)0xffffffff;
                  value.m_XMin = (float)func_0x00e97f1c();
                  value.m_YMin = (float)extraout_var_00._0_4_;
                  value.m_Width = (float)extraout_var_00._4_4_;
                  value.m_Height = (float)extraout_var_00._8_4_;
                  iVar13 = *(int *)unaff_r8;
                }
                unaff_r6 = *(VSBattleInformation **)(*(int *)(iVar13 + 0x50) + 600);
                if (unaff_r6 == (VSBattleInformation *)0x0) goto LAB_0021f326;
                pTVar16 = *(TopScore **)((int)UStack_10c.m_ClipRect.m_YMin + 0x118);
                if (unaff_r6-><TopScore>k__BackingField <= pTVar16) {
                  iVar6 = -1;
                  pUStack_d0 = (UIImage *)0xffffffff;
                  func_0x00e89b48();
                  pUStack_d0 = (UIImage *)0xffffffff;
                  value.m_XMin = (float)func_0x00e89944();
                  value.m_YMin = (float)extraout_var_01._0_4_;
                  value.m_Width = (float)extraout_var_01._4_4_;
                  value.m_Height = (float)extraout_var_01._8_4_;
                }
                if (pUVar15 == (UIImage *)0x0) goto LAB_0021f326;
                pVVar18 = (VSBattleInformation *)0xffffffff;
                pUStack_d0 = (UIImage *)0xffffffff;
                UIImage::SetColor(pUVar15,(UnityEngine_Color)value,
                                  (&unaff_r6-><TeamScores>k__BackingField)[(int)pTVar16 * 4]);
                pUVar15 = *(UIImage **)((int)UStack_10c.m_ClipRect.m_YMin + 0xec);
                pTVar16 = *(TopScore **)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                if (pTVar16 == (TopScore *)0x0) goto LAB_0021f336;
                unaff_r6 = *(VSBattleInformation **)((int)UStack_10c.m_ClipRect.m_YMin + 0x11c);
                if ((VSBattleInformation *)pTVar16->score <= unaff_r6) {
                  unaff_r8 = (UserState *)0xffffffff;
                  pUStack_d0 = (UIImage *)0xffffffff;
                  func_0x00e89b48();
                  pUStack_d0 = (UIImage *)0xffffffff;
                  value.m_XMin = (float)func_0x00e89944();
                  value.m_YMin = (float)extraout_var_02._0_4_;
                  value.m_Width = (float)extraout_var_02._4_4_;
                  value.m_Height = (float)extraout_var_02._8_4_;
                }
                if (pUVar15 == (UIImage *)0x0) goto LAB_0021f326;
                pUStack_d0 = (UIImage *)0xffffffff;
                UIImage::SetColor(pUVar15,(UnityEngine_Color)value,
                                  pTVar16[(int)((int)&unaff_r6->klass + 1)].klass);
                goto LAB_0021f30a;
              }
              pUStack_d0 = (UIImage *)0x4;
              pUVar12 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&UStack_10c.m_Rect,*(void **)puVar2);
            } while (pUVar12 == (UnityEngine_GUILayoutEntry *)0x0);
            uVar20 = CONCAT44(pUVar12,*(int *)((int)UStack_10c.m_ClipRect.m_YMin + 0xc));
            if (*(int *)((int)UStack_10c.m_ClipRect.m_YMin + 0xc) == 0) {
              pUStack_d0 = (UIImage *)0x1;
              uVar20 = func_0x00e899f0();
            }
            pUStack_d0 = (UIImage *)0x2;
            bVar3 = Player::IsSameTeam((Player *)uVar20,(Player *)((ulonglong)uVar20 >> 0x20),
                                       (void *)0x0);
            pvVar10 = (void *)((int)UStack_10c.m_SpriteSet + 1);
          } while (bVar3);
          UStack_10c.m_ClipRect.m_Height = (float)((int)UStack_10c.m_ClipRect.m_Height + 1);
        } while( true );
      }
      goto LAB_0021f330;
    }
  }
LAB_0021f326:
  pUStack_d0 = (UIImage *)0xffffffff;
  func_0x00e899f0();
  pVVar18 = unaff_r6;
LAB_0021f330:
  pUStack_d0 = pUVar15;
  func_0x00e899f0();
LAB_0021f336:
  pUStack_d0 = (UIImage *)pVVar18;
  func_0x00e899f0();
  pUStack_d0 = (UIImage *)0xffffffff;
  func_0x001c50f0(unaff_r8);
  pUStack_d0 = (UIImage *)0xffffffff;
  iVar13 = __Unwind_SjLj_Resume();
  value_00.m_YMin = (float)extraout_var_03._0_4_;
  value_00.m_Width = (float)extraout_var_03._4_4_;
  value_00.m_Height = (float)extraout_var_03._8_4_;
  value_00.m_XMin = extraout_s0;
  pTVar16->klass = extraout_r2;
  pTVar16->monitor = pUVar15;
  piVar17 = &pTVar16->seatID;
  iVar13 = iVar13 * 0x100;
  pUStack_150 = unaff_r8;
  iStack_14c = iVar6;
  if (cRam0141e700 == '\0') {
    uVar7 = func_0x00e8e7f8(0x123);
    value_00.m_YMin = (float)extraout_var_04._0_4_;
    value_00.m_Width = (float)extraout_var_04._4_4_;
    value_00.m_Height = (float)extraout_var_04._8_4_;
    value_00.m_XMin = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    cRam0141e700 = '\x01';
  }
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 != (Res2DManager *)0x0) {
    piVar17 = pRVar5->vUI;
  }
  if (pRVar5 != (Res2DManager *)0x0 && piVar17 != (int *)0x0) {
    if (piVar17[3] == 0) {
      func_0x00e89b48();
      value_00.m_XMin = (float)func_0x00e89944();
      value_00.m_YMin = (float)extraout_var_05._0_4_;
      value_00.m_Width = (float)extraout_var_05._4_4_;
      value_00.m_Height = (float)extraout_var_05._8_4_;
    }
    iVar6 = piVar17[4];
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 != (Res2DManager *)0x0) {
      pVVar18 = pRVar5->vUI;
    }
    if (pRVar5 != (Res2DManager *)0x0 && pVVar18 != (VSBattleInformation *)0x0) {
      if (pVVar18-><TopScore>k__BackingField < (TopScore *)0x1c) {
        func_0x00e89b48();
        value_00.m_XMin = (float)func_0x00e89944();
        value_00.m_YMin = (float)extraout_var_06._0_4_;
        value_00.m_Width = (float)extraout_var_06._4_4_;
        value_00.m_Height = (float)extraout_var_06._8_4_;
      }
      ui = (UnitUI *)0x0;
      if (iVar6 != 0) {
        ui = pVVar18[6].monitor;
      }
      if (iVar6 == 0 || ui == (UnitUI *)0x0) {
        return;
      }
      if (*(Player **)(iVar13 + 0xc) != (Player *)0x0) {
        iVar6 = Player::get_Team(*(Player **)(iVar13 + 0xc),(void *)0x0);
        *(int *)(iVar13 + 0x118) = iVar6;
        if (*(Player **)(iVar13 + 0xc) != (Player *)0x0) {
          pUVar15 = *(UIImage **)(iVar13 + 0xc4);
          bVar4 = Player::GetSeatID(*(Player **)(iVar13 + 0xc),(void *)0x0);
          if (pUVar15 != (UIImage *)0x0) {
            UIImage::SetTexture(pUVar15,ui,1,(uint)bVar4,(void *)0x0);
            puVar1 = PTR_DAT_0127ccd8;
            pUVar15 = *(UIImage **)(iVar13 + 0xc4);
            iVar6 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              value_00.m_XMin = (float)func_0x00e97f1c();
              value_00.m_YMin = (float)extraout_var_07._0_4_;
              value_00.m_Width = (float)extraout_var_07._4_4_;
              value_00.m_Height = (float)extraout_var_07._8_4_;
              iVar6 = *(int *)puVar1;
            }
            iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 600);
            if (iVar6 != 0) {
              uVar19 = *(uint *)(iVar13 + 0x118);
              if (*(uint *)(iVar6 + 0xc) <= uVar19) {
                func_0x00e89b48();
                value_00.m_XMin = (float)func_0x00e89944();
                value_00.m_YMin = (float)extraout_var_08._0_4_;
                value_00.m_Width = (float)extraout_var_08._4_4_;
                value_00.m_Height = (float)extraout_var_08._8_4_;
              }
              if (pUVar15 != (UIImage *)0x0) {
                UIImage::SetColor(pUVar15,(UnityEngine_Color)value_00,
                                  *(void **)(iVar6 + uVar19 * 0x10 + 0x10));
                if (*(UIImage **)(iVar13 + 0xc4) != (UIImage *)0x0) {
                  UIImage::set_Rect(*(UIImage **)(iVar13 + 0xc4),value_00,*(void **)(iVar13 + 0xb4))
                  ;
                  uVar19 = *(uint *)(iVar13 + 0x118);
                  *(uint *)(iVar13 + 0x11c) = (uint)(uVar19 == 0);
                  iVar6 = *(int *)puVar1;
                  pUVar14 = *(UINumeric **)(iVar13 + 0x110);
                  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                    value_00.m_XMin = (float)func_0x00e97f1c();
                    value_00.m_YMin = (float)extraout_var_09._0_4_;
                    value_00.m_Width = (float)extraout_var_09._4_4_;
                    value_00.m_Height = (float)extraout_var_09._8_4_;
                    uVar19 = *(uint *)(iVar13 + 0x118);
                    iVar6 = *(int *)puVar1;
                  }
                  iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 600);
                  if (iVar6 != 0) {
                    if (*(uint *)(iVar6 + 0xc) <= uVar19) {
                      func_0x00e89b48();
                      value_00.m_XMin = (float)func_0x00e89944();
                      value_00.m_YMin = (float)extraout_var_10._0_4_;
                      value_00.m_Width = (float)extraout_var_10._4_4_;
                      value_00.m_Height = (float)extraout_var_10._8_4_;
                    }
                    if (pUVar14 != (UINumeric *)0x0) {
                      UINumeric::SetColor(pUVar14,(UnityEngine_Color)value_00,
                                          *(void **)(iVar6 + uVar19 * 0x10 + 0x10));
                      iVar6 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 600);
                      if (iVar6 != 0) {
                        pUVar14 = *(UINumeric **)(iVar13 + 0x114);
                        uVar19 = *(uint *)(iVar13 + 0x11c);
                        if (*(uint *)(iVar6 + 0xc) <= uVar19) {
                          func_0x00e89b48();
                          value_00.m_XMin = (float)func_0x00e89944();
                          value_00.m_YMin = (float)extraout_var_11._0_4_;
                          value_00.m_Width = (float)extraout_var_11._4_4_;
                          value_00.m_Height = (float)extraout_var_11._8_4_;
                        }
                        if (pUVar14 != (UINumeric *)0x0) {
                          UINumeric::SetColor(pUVar14,(UnityEngine_Color)value_00,
                                              *(void **)(iVar6 + uVar19 * 0x10 + 0x10));
                          func_0x00e97d5c(&uStack_158,0x16,iVar13);
                          (*(code *)*puStack_154)(uStack_158);
                          if (*(int *)(iVar13 + 0x98) == 0) {
                            return;
                          }
                          *(undefined1 *)(*(int *)(iVar13 + 0x98) + 0x6d) = 1;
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
  iVar6 = func_0x00e899f0();
  *(undefined1 *)(iVar6 + 0x6d) = 1;
  return;
}



// void CMIVersusBattleHUD__UpdateWinScore (CMIVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ac7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIVersusBattleHUD::UpdateWinScore(CMIVersusBattleHUD *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  byte bVar4;
  undefined4 uVar5;
  Res2DManager *pRVar6;
  GameApp *pGVar7;
  GameWorld *pGVar8;
  Lobby *__this_00;
  void *pvVar9;
  System_String *pSVar10;
  UnityEngine_GUILayoutEntry *pUVar11;
  void *extraout_r2;
  void *unaff_r4;
  int iVar12;
  UINumeric *pUVar13;
  UIImage *pUVar14;
  TopScore *pTVar15;
  int *piVar16;
  int iVar17;
  UnitUI *ui;
  VSBattleInformation *unaff_r6;
  VSBattleInformation *pVVar18;
  uint uVar19;
  UnitUI *unaff_r8;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined8 uVar20;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  UnitUI *pUStack_140;
  CMIVersusBattleHUD *pCStack_13c;
  UIImage UStack_fc;
  UIImage *pUStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  short **ppsStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  short *psStack_30;
  undefined4 uStack_2c;
  int iStack_24;
  short asStack_20 [2];
  
  if (cRam0141e6f4 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdc);
    unaff_r4 = (void *)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x8f);
    cRam0141e6f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar5;
  }
  asStack_20[0] = 0;
  iStack_24 = 0;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    unaff_r4 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && unaff_r4 != (void *)0x0) {
    if (*(int *)((int)unaff_r4 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127cb14;
    unaff_r8 = *(UnitUI **)((int)unaff_r4 + 0x10);
    if (unaff_r8 == (UnitUI *)0x0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 != (GameApp *)0x0) {
      pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
      if (pGVar8 == (GameWorld *)0x0) {
        return;
      }
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar7 != (GameApp *)0x0) &&
         (pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0), pGVar8 != (GameWorld *)0x0)) {
        unaff_r6 = GameWorld::get_BattleInfo(pGVar8,(void *)0x0);
        if (unaff_r6 == (VSBattleInformation *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (__this_00 != (Lobby *)0x0) {
          asStack_20[0] = Lobby::get_WinValue(__this_00,(void *)0x0);
          pvVar9 = VSBattleInformation::get_TeamScores(unaff_r6,(void *)0x0);
          if (pvVar9 != (void *)0x0) {
            if (*(int *)((int)pvVar9 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar12 = *(int *)((int)pvVar9 + 0x10);
            iStack_24 = iVar12;
            pvVar9 = VSBattleInformation::get_TeamScores(unaff_r6,(void *)0x0);
            if (pvVar9 != (void *)0x0) {
              if (*(uint *)((int)pvVar9 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar12 < *(int *)((int)pvVar9 + 0x14)) {
                pvVar9 = VSBattleInformation::get_TeamScores(unaff_r6,(void *)0x0);
                if (pvVar9 == (void *)0x0) goto LAB_0021eea4;
                if (*(uint *)((int)pvVar9 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iStack_24 = *(int *)((int)pvVar9 + 0x14);
              }
              pUVar13 = __this->mWinValueNumeric;
              __this = (CMIVersusBattleHUD *)0x0;
              unaff_r6 = (VSBattleInformation *)System.Int32::ToString((int)&iStack_24,(void *)0x0);
              pSVar10 = System.Int16::ToString((short)asStack_20,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar10 = System.String::Concat
                                  ((void *)0x0,(System_String *)unaff_r6,
                                   *(System_String **)PTR_DAT_0127c93c,pSVar10,(void *)0x0);
              if (pUVar13 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(pUVar13,unaff_r8,5,pSVar10,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0021eea4:
  UStack_fc.m_ClipRect.m_YMin = (float)func_0x00e899f0();
  uStack_2c = 0x21eea9;
  ppsStack_a4 = &psStack_30;
  puStack_9c = (undefined1 *)((int)register0x00000054 + -0x120);
  pTVar15 = (TopScore *)(uint)bRam0141e6fc;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_0125b3f8;
  puStack_a0 = &UNK_0021f0f9;
  psStack_30 = asStack_20 + 0xc;
  __Unwind_SjLj_Register(&UStack_fc.m_TouchFingerId);
  if (pTVar15 == (TopScore *)0x0) {
    pTVar15 = (TopScore *)0xffffffff;
    pUStack_c0 = (UIImage *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    pUStack_c0 = (UIImage *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    pUStack_c0 = (UIImage *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pUStack_c0 = (UIImage *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    pUStack_c0 = (UIImage *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    pUStack_c0 = (UIImage *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    pUStack_c0 = (UIImage *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    bRam0141e6fc = 1;
  }
  UStack_fc.m_Rect.m_YMin = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_fc.m_Rect.m_Width = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_fc.m_Rect.m_Height = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar14 = (UIImage *)0xffffffff;
  UStack_fc.m_Rect.m_XMin = 0.0;
  pUStack_c0 = (UIImage *)0xffffffff;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pVVar18 = unaff_r6;
  if (pRVar6 == (Res2DManager *)0x0) goto LAB_0021f330;
  pvVar9 = pRVar6->vUI;
  pUVar14 = (UIImage *)0x0;
  if (pvVar9 != (void *)0x0) {
    if (*(int *)((int)pvVar9 + 0xc) == 0) {
      pTVar15 = (TopScore *)0xffffffff;
      pUStack_c0 = (UIImage *)0xffffffff;
      func_0x00e89b48();
      pUStack_c0 = (UIImage *)0xffffffff;
      func_0x00e89944();
    }
    UStack_fc.m_ClipRect.m_Width = *(float *)((int)pvVar9 + 0x10);
    if ((UnitUI *)UStack_fc.m_ClipRect.m_Width == (UnitUI *)0x0) {
LAB_0021f30a:
      __Unwind_SjLj_Unregister(&UStack_fc.m_TouchFingerId);
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pUStack_c0 = (UIImage *)0xffffffff;
      func_0x00e97f1c();
    }
    pUVar14 = (UIImage *)0xffffffff;
    pUStack_c0 = (UIImage *)0xffffffff;
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) goto LAB_0021f330;
    pUStack_c0 = (UIImage *)0xffffffff;
    pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
    if (pGVar8 != (GameWorld *)0x0) {
      pUVar14 = (UIImage *)0xffffffff;
      pUStack_c0 = (UIImage *)0xffffffff;
      pvVar9 = GameWorld::GetRemotePlayers(pGVar8,(void *)0x0);
      if (pvVar9 != (void *)0x0) {
        pUStack_c0 = (UIImage *)0xffffffff;
        pUVar14 = &UStack_fc;
        System.Collections.Generic.List<Cookie>::GetEnumerator(pUVar14,pvVar9);
        puVar2 = PTR_DAT_0127cae0;
        puVar1 = PTR_DAT_0127cacc;
        UStack_fc.m_SpriteSet = (void *)0x1;
        UStack_fc.m_Rect.m_XMin = (float)UStack_fc.klass;
        UStack_fc.m_Rect.m_YMin = (float)UStack_fc.monitor;
        UStack_fc.m_Rect.m_Width = (float)UStack_fc.m_Parent;
        UStack_fc.m_Rect.m_Height = (float)UStack_fc.m_Id;
        UStack_fc.m_ClipRect.m_Height = 0.0;
        do {
          pvVar9 = UStack_fc.m_SpriteSet;
          do {
            UStack_fc.m_SpriteSet = pvVar9;
            do {
              pUStack_c0 = (UIImage *)0x3;
              bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&UStack_fc.m_Rect,*(void **)puVar1);
              if (!bVar3) {
                unaff_r8 = (UnitUI *)0x0;
                pTVar15 = (TopScore *)0x1;
                unaff_r6 = (VSBattleInformation *)0xffffffff;
                pUStack_c0 = (UIImage *)0xffffffff;
                iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                pVVar18 = unaff_r6;
                if (iVar12 == 0) goto LAB_0021f336;
                pUStack_c0 = (UIImage *)0xffffffff;
                func_0x00e97d9c(&UStack_fc.m_Visible,0,*(undefined4 *)PTR_DAT_0127c314);
                pUStack_c0 = (UIImage *)0xffffffff;
                value.m_XMin = (float)(**(code **)UStack_fc.m_ClipRect.m_XMin)(UStack_fc._32_4_);
                value.m_YMin = (float)extraout_var._0_4_;
                value.m_Width = (float)extraout_var._4_4_;
                value.m_Height = (float)extraout_var._8_4_;
                pUVar14 = (UIImage *)0x1;
                if (*(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xe8) == (UIImage *)0x0)
                goto LAB_0021f326;
                pUVar14 = (UIImage *)0xffffffff;
                pTVar15 = (TopScore *)0x0;
                pUStack_c0 = (UIImage *)0xffffffff;
                UIImage::SetTexture(*(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xe8),
                                    (UnitUI *)UStack_fc.m_ClipRect.m_Width,9,
                                    (int)UStack_fc.m_SpriteSet + 5,(void *)0x0);
                if (*(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xec) == (UIImage *)0x0)
                goto LAB_0021f330;
                pUStack_c0 = (UIImage *)0xffffffff;
                UIImage::SetTexture(*(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xec),
                                    (UnitUI *)UStack_fc.m_ClipRect.m_Width,9,
                                    (int)UStack_fc.m_ClipRect.m_Height,(void *)0x0);
                if (*(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xe8) == (UIImage *)0x0)
                goto LAB_0021f326;
                pUVar14 = (UIImage *)0xffffffff;
                pTVar15 = (TopScore *)0x0;
                unaff_r8 = *(UnitUI **)((int)UStack_fc.m_ClipRect.m_YMin + 0xfc);
                pUStack_c0 = (UIImage *)0xffffffff;
                UIImage::set_Rect(*(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xe8),value,
                                  *(void **)((int)UStack_fc.m_ClipRect.m_YMin + 0xf0));
                if (*(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xec) == (UIImage *)0x0)
                goto LAB_0021f330;
                pUStack_c0 = (UIImage *)0xffffffff;
                UIImage::set_Rect(*(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xec),value,
                                  *(void **)((int)UStack_fc.m_ClipRect.m_YMin + 0x100));
                unaff_r8 = (UnitUI *)PTR_DAT_0127ccd8;
                pUVar14 = *(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xe8);
                iVar12 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                  pUStack_c0 = (UIImage *)0xffffffff;
                  value.m_XMin = (float)func_0x00e97f1c();
                  value.m_YMin = (float)extraout_var_00._0_4_;
                  value.m_Width = (float)extraout_var_00._4_4_;
                  value.m_Height = (float)extraout_var_00._8_4_;
                  iVar12 = *(int *)unaff_r8;
                }
                unaff_r6 = *(VSBattleInformation **)(*(int *)(iVar12 + 0x50) + 600);
                if (unaff_r6 == (VSBattleInformation *)0x0) goto LAB_0021f326;
                pTVar15 = *(TopScore **)((int)UStack_fc.m_ClipRect.m_YMin + 0x118);
                if (unaff_r6-><TopScore>k__BackingField <= pTVar15) {
                  __this = (CMIVersusBattleHUD *)0xffffffff;
                  pUStack_c0 = (UIImage *)0xffffffff;
                  func_0x00e89b48();
                  pUStack_c0 = (UIImage *)0xffffffff;
                  value.m_XMin = (float)func_0x00e89944();
                  value.m_YMin = (float)extraout_var_01._0_4_;
                  value.m_Width = (float)extraout_var_01._4_4_;
                  value.m_Height = (float)extraout_var_01._8_4_;
                }
                if (pUVar14 == (UIImage *)0x0) goto LAB_0021f326;
                pVVar18 = (VSBattleInformation *)0xffffffff;
                pUStack_c0 = (UIImage *)0xffffffff;
                UIImage::SetColor(pUVar14,(UnityEngine_Color)value,
                                  (&unaff_r6-><TeamScores>k__BackingField)[(int)pTVar15 * 4]);
                pUVar14 = *(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xec);
                pTVar15 = *(TopScore **)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                if (pTVar15 == (TopScore *)0x0) goto LAB_0021f336;
                unaff_r6 = *(VSBattleInformation **)((int)UStack_fc.m_ClipRect.m_YMin + 0x11c);
                if ((VSBattleInformation *)pTVar15->score <= unaff_r6) {
                  unaff_r8 = (UnitUI *)0xffffffff;
                  pUStack_c0 = (UIImage *)0xffffffff;
                  func_0x00e89b48();
                  pUStack_c0 = (UIImage *)0xffffffff;
                  value.m_XMin = (float)func_0x00e89944();
                  value.m_YMin = (float)extraout_var_02._0_4_;
                  value.m_Width = (float)extraout_var_02._4_4_;
                  value.m_Height = (float)extraout_var_02._8_4_;
                }
                if (pUVar14 == (UIImage *)0x0) goto LAB_0021f326;
                pUStack_c0 = (UIImage *)0xffffffff;
                UIImage::SetColor(pUVar14,(UnityEngine_Color)value,
                                  pTVar15[(int)((int)&unaff_r6->klass + 1)].klass);
                goto LAB_0021f30a;
              }
              pUStack_c0 = (UIImage *)0x4;
              pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&UStack_fc.m_Rect,*(void **)puVar2);
            } while (pUVar11 == (UnityEngine_GUILayoutEntry *)0x0);
            uVar20 = CONCAT44(pUVar11,*(int *)((int)UStack_fc.m_ClipRect.m_YMin + 0xc));
            if (*(int *)((int)UStack_fc.m_ClipRect.m_YMin + 0xc) == 0) {
              pUStack_c0 = (UIImage *)0x1;
              uVar20 = func_0x00e899f0();
            }
            pUStack_c0 = (UIImage *)0x2;
            bVar3 = Player::IsSameTeam((Player *)uVar20,(Player *)((ulonglong)uVar20 >> 0x20),
                                       (void *)0x0);
            pvVar9 = (void *)((int)UStack_fc.m_SpriteSet + 1);
          } while (bVar3);
          UStack_fc.m_ClipRect.m_Height = (float)((int)UStack_fc.m_ClipRect.m_Height + 1);
        } while( true );
      }
      goto LAB_0021f330;
    }
  }
LAB_0021f326:
  pUStack_c0 = (UIImage *)0xffffffff;
  func_0x00e899f0();
  pVVar18 = unaff_r6;
LAB_0021f330:
  pUStack_c0 = pUVar14;
  func_0x00e899f0();
LAB_0021f336:
  pUStack_c0 = (UIImage *)pVVar18;
  func_0x00e899f0();
  pUStack_c0 = (UIImage *)0xffffffff;
  func_0x001c50f0(unaff_r8);
  pUStack_c0 = (UIImage *)0xffffffff;
  iVar12 = __Unwind_SjLj_Resume();
  value_00.m_YMin = (float)extraout_var_03._0_4_;
  value_00.m_Width = (float)extraout_var_03._4_4_;
  value_00.m_Height = (float)extraout_var_03._8_4_;
  value_00.m_XMin = extraout_s0;
  pTVar15->klass = extraout_r2;
  pTVar15->monitor = pUVar14;
  piVar16 = &pTVar15->seatID;
  iVar12 = iVar12 * 0x100;
  pUStack_140 = unaff_r8;
  pCStack_13c = __this;
  if (cRam0141e700 == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    value_00.m_YMin = (float)extraout_var_04._0_4_;
    value_00.m_Width = (float)extraout_var_04._4_4_;
    value_00.m_Height = (float)extraout_var_04._8_4_;
    value_00.m_XMin = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141e700 = '\x01';
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    piVar16 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && piVar16 != (int *)0x0) {
    if (piVar16[3] == 0) {
      func_0x00e89b48();
      value_00.m_XMin = (float)func_0x00e89944();
      value_00.m_YMin = (float)extraout_var_05._0_4_;
      value_00.m_Width = (float)extraout_var_05._4_4_;
      value_00.m_Height = (float)extraout_var_05._8_4_;
    }
    iVar17 = piVar16[4];
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar6 != (Res2DManager *)0x0) {
      pVVar18 = pRVar6->vUI;
    }
    if (pRVar6 != (Res2DManager *)0x0 && pVVar18 != (VSBattleInformation *)0x0) {
      if (pVVar18-><TopScore>k__BackingField < (TopScore *)0x1c) {
        func_0x00e89b48();
        value_00.m_XMin = (float)func_0x00e89944();
        value_00.m_YMin = (float)extraout_var_06._0_4_;
        value_00.m_Width = (float)extraout_var_06._4_4_;
        value_00.m_Height = (float)extraout_var_06._8_4_;
      }
      ui = (UnitUI *)0x0;
      if (iVar17 != 0) {
        ui = pVVar18[6].monitor;
      }
      if (iVar17 == 0 || ui == (UnitUI *)0x0) {
        return;
      }
      if (*(Player **)(iVar12 + 0xc) != (Player *)0x0) {
        iVar17 = Player::get_Team(*(Player **)(iVar12 + 0xc),(void *)0x0);
        *(int *)(iVar12 + 0x118) = iVar17;
        if (*(Player **)(iVar12 + 0xc) != (Player *)0x0) {
          pUVar14 = *(UIImage **)(iVar12 + 0xc4);
          bVar4 = Player::GetSeatID(*(Player **)(iVar12 + 0xc),(void *)0x0);
          if (pUVar14 != (UIImage *)0x0) {
            UIImage::SetTexture(pUVar14,ui,1,(uint)bVar4,(void *)0x0);
            puVar1 = PTR_DAT_0127ccd8;
            pUVar14 = *(UIImage **)(iVar12 + 0xc4);
            iVar17 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              value_00.m_XMin = (float)func_0x00e97f1c();
              value_00.m_YMin = (float)extraout_var_07._0_4_;
              value_00.m_Width = (float)extraout_var_07._4_4_;
              value_00.m_Height = (float)extraout_var_07._8_4_;
              iVar17 = *(int *)puVar1;
            }
            iVar17 = *(int *)(*(int *)(iVar17 + 0x50) + 600);
            if (iVar17 != 0) {
              uVar19 = *(uint *)(iVar12 + 0x118);
              if (*(uint *)(iVar17 + 0xc) <= uVar19) {
                func_0x00e89b48();
                value_00.m_XMin = (float)func_0x00e89944();
                value_00.m_YMin = (float)extraout_var_08._0_4_;
                value_00.m_Width = (float)extraout_var_08._4_4_;
                value_00.m_Height = (float)extraout_var_08._8_4_;
              }
              if (pUVar14 != (UIImage *)0x0) {
                UIImage::SetColor(pUVar14,(UnityEngine_Color)value_00,
                                  *(void **)(iVar17 + uVar19 * 0x10 + 0x10));
                if (*(UIImage **)(iVar12 + 0xc4) != (UIImage *)0x0) {
                  UIImage::set_Rect(*(UIImage **)(iVar12 + 0xc4),value_00,*(void **)(iVar12 + 0xb4))
                  ;
                  uVar19 = *(uint *)(iVar12 + 0x118);
                  *(uint *)(iVar12 + 0x11c) = (uint)(uVar19 == 0);
                  iVar17 = *(int *)puVar1;
                  pUVar13 = *(UINumeric **)(iVar12 + 0x110);
                  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                    value_00.m_XMin = (float)func_0x00e97f1c();
                    value_00.m_YMin = (float)extraout_var_09._0_4_;
                    value_00.m_Width = (float)extraout_var_09._4_4_;
                    value_00.m_Height = (float)extraout_var_09._8_4_;
                    uVar19 = *(uint *)(iVar12 + 0x118);
                    iVar17 = *(int *)puVar1;
                  }
                  iVar17 = *(int *)(*(int *)(iVar17 + 0x50) + 600);
                  if (iVar17 != 0) {
                    if (*(uint *)(iVar17 + 0xc) <= uVar19) {
                      func_0x00e89b48();
                      value_00.m_XMin = (float)func_0x00e89944();
                      value_00.m_YMin = (float)extraout_var_10._0_4_;
                      value_00.m_Width = (float)extraout_var_10._4_4_;
                      value_00.m_Height = (float)extraout_var_10._8_4_;
                    }
                    if (pUVar13 != (UINumeric *)0x0) {
                      UINumeric::SetColor(pUVar13,(UnityEngine_Color)value_00,
                                          *(void **)(iVar17 + uVar19 * 0x10 + 0x10));
                      iVar17 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 600);
                      if (iVar17 != 0) {
                        pUVar13 = *(UINumeric **)(iVar12 + 0x114);
                        uVar19 = *(uint *)(iVar12 + 0x11c);
                        if (*(uint *)(iVar17 + 0xc) <= uVar19) {
                          func_0x00e89b48();
                          value_00.m_XMin = (float)func_0x00e89944();
                          value_00.m_YMin = (float)extraout_var_11._0_4_;
                          value_00.m_Width = (float)extraout_var_11._4_4_;
                          value_00.m_Height = (float)extraout_var_11._8_4_;
                        }
                        if (pUVar13 != (UINumeric *)0x0) {
                          UINumeric::SetColor(pUVar13,(UnityEngine_Color)value_00,
                                              *(void **)(iVar17 + uVar19 * 0x10 + 0x10));
                          func_0x00e97d5c(&uStack_148,0x16,iVar12);
                          (*(code *)*puStack_144)(uStack_148);
                          if (*(int *)(iVar12 + 0x98) == 0) {
                            return;
                          }
                          *(undefined1 *)(*(int *)(iVar12 + 0x98) + 0x6d) = 1;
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
  iVar12 = func_0x00e899f0();
  *(undefined1 *)(iVar12 + 0x6d) = 1;
  return;
}



// void CMIVersusBattleHUD__UpdatePopulation (CMIVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21aea8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIVersusBattleHUD::UpdatePopulation(CMIVersusBattleHUD *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  byte bVar4;
  undefined4 uVar5;
  Res2DManager *pRVar6;
  GameApp *__this_00;
  GameWorld *__this_01;
  UnityEngine_GUILayoutEntry *pUVar7;
  int iVar8;
  void *pvVar9;
  undefined4 extraout_r2;
  UIImage *pUVar10;
  void *pvVar11;
  undefined4 *puVar12;
  int iVar13;
  UnitUI *ui;
  void *unaff_r6;
  uint uVar14;
  undefined *unaff_r8;
  undefined4 unaff_r10;
  UINumeric *pUVar15;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined8 uVar16;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  undefined *puStack_110;
  undefined4 uStack_10c;
  UIImage UStack_cc;
  UIImage *pUStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)((int)register0x00000054 + -0xf0);
  puVar12 = (undefined4 *)(uint)bRam0141e6fc;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b3f8;
  puStack_70 = &UNK_0021f0f9;
  UStack_cc.m_ClipRect.m_YMin = (float)__this;
  __Unwind_SjLj_Register(&UStack_cc.m_TouchFingerId);
  if (puVar12 == (undefined4 *)0x0) {
    puVar12 = (undefined4 *)0xffffffff;
    pUStack_90 = (UIImage *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    pUStack_90 = (UIImage *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    pUStack_90 = (UIImage *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pUStack_90 = (UIImage *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    pUStack_90 = (UIImage *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    pUStack_90 = (UIImage *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    pUStack_90 = (UIImage *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    bRam0141e6fc = 1;
  }
  UStack_cc.m_Rect.m_YMin = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_cc.m_Rect.m_Width = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_cc.m_Rect.m_Height = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar10 = (UIImage *)0xffffffff;
  UStack_cc.m_Rect.m_XMin = 0.0;
  pUStack_90 = (UIImage *)0xffffffff;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pvVar9 = unaff_r6;
  if (pRVar6 == (Res2DManager *)0x0) goto LAB_0021f330;
  pvVar11 = pRVar6->vUI;
  pUVar10 = (UIImage *)0x0;
  if (pvVar11 != (void *)0x0) {
    if (*(int *)((int)pvVar11 + 0xc) == 0) {
      puVar12 = (undefined4 *)0xffffffff;
      pUStack_90 = (UIImage *)0xffffffff;
      func_0x00e89b48();
      pUStack_90 = (UIImage *)0xffffffff;
      func_0x00e89944();
    }
    UStack_cc.m_ClipRect.m_Width = *(float *)((int)pvVar11 + 0x10);
    if ((UnitUI *)UStack_cc.m_ClipRect.m_Width == (UnitUI *)0x0) {
LAB_0021f30a:
      __Unwind_SjLj_Unregister(&UStack_cc.m_TouchFingerId);
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pUStack_90 = (UIImage *)0xffffffff;
      func_0x00e97f1c();
    }
    pUVar10 = (UIImage *)0xffffffff;
    pUStack_90 = (UIImage *)0xffffffff;
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (GameApp *)0x0) goto LAB_0021f330;
    pUStack_90 = (UIImage *)0xffffffff;
    __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
    if (__this_01 != (GameWorld *)0x0) {
      pUVar10 = (UIImage *)0xffffffff;
      pUStack_90 = (UIImage *)0xffffffff;
      pvVar11 = GameWorld::GetRemotePlayers(__this_01,(void *)0x0);
      if (pvVar11 != (void *)0x0) {
        pUStack_90 = (UIImage *)0xffffffff;
        pUVar10 = &UStack_cc;
        System.Collections.Generic.List<Cookie>::GetEnumerator(pUVar10,pvVar11);
        puVar2 = PTR_DAT_0127cae0;
        puVar1 = PTR_DAT_0127cacc;
        UStack_cc.m_SpriteSet = (void *)0x1;
        UStack_cc.m_Rect.m_XMin = (float)UStack_cc.klass;
        UStack_cc.m_Rect.m_YMin = (float)UStack_cc.monitor;
        UStack_cc.m_Rect.m_Width = (float)UStack_cc.m_Parent;
        UStack_cc.m_Rect.m_Height = (float)UStack_cc.m_Id;
        UStack_cc.m_ClipRect.m_Height = 0.0;
        do {
          pvVar9 = UStack_cc.m_SpriteSet;
          do {
            UStack_cc.m_SpriteSet = pvVar9;
            do {
              pUStack_90 = (UIImage *)0x3;
              bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&UStack_cc.m_Rect,*(void **)puVar1);
              if (!bVar3) {
                unaff_r8 = (undefined *)0x0;
                puVar12 = (undefined4 *)0x1;
                unaff_r6 = (void *)0xffffffff;
                pUStack_90 = (UIImage *)0xffffffff;
                iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                pvVar9 = unaff_r6;
                if (iVar8 == 0) goto LAB_0021f336;
                pUStack_90 = (UIImage *)0xffffffff;
                func_0x00e97d9c(&UStack_cc.m_Visible,0,*(undefined4 *)PTR_DAT_0127c314);
                pUStack_90 = (UIImage *)0xffffffff;
                value.m_XMin = (float)(**(code **)UStack_cc.m_ClipRect.m_XMin)(UStack_cc._32_4_);
                value.m_YMin = (float)extraout_var._0_4_;
                value.m_Width = (float)extraout_var._4_4_;
                value.m_Height = (float)extraout_var._8_4_;
                pUVar10 = (UIImage *)0x1;
                if (*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xe8) == (UIImage *)0x0)
                goto LAB_0021f326;
                pUVar10 = (UIImage *)0xffffffff;
                puVar12 = (undefined4 *)0x0;
                pUStack_90 = (UIImage *)0xffffffff;
                UIImage::SetTexture(*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xe8),
                                    (UnitUI *)UStack_cc.m_ClipRect.m_Width,9,
                                    (int)UStack_cc.m_SpriteSet + 5,(void *)0x0);
                if (*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xec) == (UIImage *)0x0)
                goto LAB_0021f330;
                pUStack_90 = (UIImage *)0xffffffff;
                UIImage::SetTexture(*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xec),
                                    (UnitUI *)UStack_cc.m_ClipRect.m_Width,9,
                                    (int)UStack_cc.m_ClipRect.m_Height,(void *)0x0);
                if (*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xe8) == (UIImage *)0x0)
                goto LAB_0021f326;
                pUVar10 = (UIImage *)0xffffffff;
                puVar12 = (undefined4 *)0x0;
                unaff_r8 = (undefined *)
                           ((UnityEngine_Rect *)((int)UStack_cc.m_ClipRect.m_YMin + 0xf0))->m_Height
                ;
                pUStack_90 = (UIImage *)0xffffffff;
                UIImage::set_Rect(*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xe8),value,
                                  (void *)((UnityEngine_Rect *)
                                          ((int)UStack_cc.m_ClipRect.m_YMin + 0xf0))->m_XMin);
                if (*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xec) == (UIImage *)0x0)
                goto LAB_0021f330;
                pUStack_90 = (UIImage *)0xffffffff;
                UIImage::set_Rect(*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xec),value,
                                  (void *)((UnityEngine_Rect *)
                                          ((int)UStack_cc.m_ClipRect.m_YMin + 0x100))->m_XMin);
                unaff_r8 = PTR_DAT_0127ccd8;
                pUVar10 = *(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xe8);
                iVar8 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  pUStack_90 = (UIImage *)0xffffffff;
                  value.m_XMin = (float)func_0x00e97f1c();
                  value.m_YMin = (float)extraout_var_00._0_4_;
                  value.m_Width = (float)extraout_var_00._4_4_;
                  value.m_Height = (float)extraout_var_00._8_4_;
                  iVar8 = *(int *)unaff_r8;
                }
                unaff_r6 = *(void **)(*(int *)(iVar8 + 0x50) + 600);
                if (unaff_r6 == (void *)0x0) goto LAB_0021f326;
                puVar12 = *(undefined4 **)((int)UStack_cc.m_ClipRect.m_YMin + 0x118);
                if (*(undefined4 **)((int)unaff_r6 + 0xc) <= puVar12) {
                  unaff_r10 = 0xffffffff;
                  pUStack_90 = (UIImage *)0xffffffff;
                  func_0x00e89b48();
                  pUStack_90 = (UIImage *)0xffffffff;
                  value.m_XMin = (float)func_0x00e89944();
                  value.m_YMin = (float)extraout_var_01._0_4_;
                  value.m_Width = (float)extraout_var_01._4_4_;
                  value.m_Height = (float)extraout_var_01._8_4_;
                }
                if (pUVar10 == (UIImage *)0x0) goto LAB_0021f326;
                pvVar9 = (void *)0xffffffff;
                pUStack_90 = (UIImage *)0xffffffff;
                UIImage::SetColor(pUVar10,(UnityEngine_Color)value,
                                  *(void **)((int)unaff_r6 + (int)puVar12 * 0x10 + 0x10));
                pUVar10 = *(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xec);
                puVar12 = *(undefined4 **)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                if (puVar12 == (undefined4 *)0x0) goto LAB_0021f336;
                unaff_r6 = *(void **)((int)UStack_cc.m_ClipRect.m_YMin + 0x11c);
                if ((void *)puVar12[3] <= unaff_r6) {
                  unaff_r8 = (undefined *)0xffffffff;
                  pUStack_90 = (UIImage *)0xffffffff;
                  func_0x00e89b48();
                  pUStack_90 = (UIImage *)0xffffffff;
                  value.m_XMin = (float)func_0x00e89944();
                  value.m_YMin = (float)extraout_var_02._0_4_;
                  value.m_Width = (float)extraout_var_02._4_4_;
                  value.m_Height = (float)extraout_var_02._8_4_;
                }
                if (pUVar10 == (UIImage *)0x0) goto LAB_0021f326;
                pUStack_90 = (UIImage *)0xffffffff;
                UIImage::SetColor(pUVar10,(UnityEngine_Color)value,
                                  (void *)puVar12[(int)unaff_r6 * 4 + 4]);
                goto LAB_0021f30a;
              }
              pUStack_90 = (UIImage *)0x4;
              pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (&UStack_cc.m_Rect,*(void **)puVar2);
            } while (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0);
            uVar16 = CONCAT44(pUVar7,*(Player **)((int)UStack_cc.m_ClipRect.m_YMin + 0xc));
            if (*(Player **)((int)UStack_cc.m_ClipRect.m_YMin + 0xc) == (Player *)0x0) {
              pUStack_90 = (UIImage *)0x1;
              uVar16 = func_0x00e899f0();
            }
            pUStack_90 = (UIImage *)0x2;
            bVar3 = Player::IsSameTeam((Player *)uVar16,(Player *)((ulonglong)uVar16 >> 0x20),
                                       (void *)0x0);
            pvVar9 = (void *)((int)UStack_cc.m_SpriteSet + 1);
          } while (bVar3);
          UStack_cc.m_ClipRect.m_Height = (float)((int)UStack_cc.m_ClipRect.m_Height + 1);
        } while( true );
      }
      goto LAB_0021f330;
    }
  }
LAB_0021f326:
  pUStack_90 = (UIImage *)0xffffffff;
  func_0x00e899f0();
  pvVar9 = unaff_r6;
LAB_0021f330:
  pUStack_90 = pUVar10;
  func_0x00e899f0();
LAB_0021f336:
  pUStack_90 = pvVar9;
  func_0x00e899f0();
  pUStack_90 = (UIImage *)0xffffffff;
  func_0x001c50f0(unaff_r8);
  pUStack_90 = (UIImage *)0xffffffff;
  iVar8 = __Unwind_SjLj_Resume();
  value_00.m_YMin = (float)extraout_var_03._0_4_;
  value_00.m_Width = (float)extraout_var_03._4_4_;
  value_00.m_Height = (float)extraout_var_03._8_4_;
  value_00.m_XMin = extraout_s0;
  *puVar12 = extraout_r2;
  puVar12[1] = pUVar10;
  puVar12 = puVar12 + 2;
  iVar8 = iVar8 * 0x100;
  puStack_110 = unaff_r8;
  uStack_10c = unaff_r10;
  if (cRam0141e700 == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    value_00.m_YMin = (float)extraout_var_04._0_4_;
    value_00.m_Width = (float)extraout_var_04._4_4_;
    value_00.m_Height = (float)extraout_var_04._8_4_;
    value_00.m_XMin = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141e700 = '\x01';
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    puVar12 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && puVar12 != (undefined4 *)0x0) {
    if (puVar12[3] == 0) {
      func_0x00e89b48();
      value_00.m_XMin = (float)func_0x00e89944();
      value_00.m_YMin = (float)extraout_var_05._0_4_;
      value_00.m_Width = (float)extraout_var_05._4_4_;
      value_00.m_Height = (float)extraout_var_05._8_4_;
    }
    iVar13 = puVar12[4];
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar6 != (Res2DManager *)0x0) {
      pvVar9 = pRVar6->vUI;
    }
    if (pRVar6 != (Res2DManager *)0x0 && pvVar9 != (void *)0x0) {
      if (*(uint *)((int)pvVar9 + 0xc) < 0x1c) {
        func_0x00e89b48();
        value_00.m_XMin = (float)func_0x00e89944();
        value_00.m_YMin = (float)extraout_var_06._0_4_;
        value_00.m_Width = (float)extraout_var_06._4_4_;
        value_00.m_Height = (float)extraout_var_06._8_4_;
      }
      ui = (UnitUI *)0x0;
      if (iVar13 != 0) {
        ui = *(UnitUI **)((int)pvVar9 + 0x7c);
      }
      if (iVar13 == 0 || ui == (UnitUI *)0x0) {
        return;
      }
      if (*(Player **)(iVar8 + 0xc) != (Player *)0x0) {
        iVar13 = Player::get_Team(*(Player **)(iVar8 + 0xc),(void *)0x0);
        *(int *)(iVar8 + 0x118) = iVar13;
        if (*(Player **)(iVar8 + 0xc) != (Player *)0x0) {
          pUVar10 = *(UIImage **)(iVar8 + 0xc4);
          bVar4 = Player::GetSeatID(*(Player **)(iVar8 + 0xc),(void *)0x0);
          if (pUVar10 != (UIImage *)0x0) {
            UIImage::SetTexture(pUVar10,ui,1,(uint)bVar4,(void *)0x0);
            puVar1 = PTR_DAT_0127ccd8;
            pUVar10 = *(UIImage **)(iVar8 + 0xc4);
            iVar13 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
              value_00.m_XMin = (float)func_0x00e97f1c();
              value_00.m_YMin = (float)extraout_var_07._0_4_;
              value_00.m_Width = (float)extraout_var_07._4_4_;
              value_00.m_Height = (float)extraout_var_07._8_4_;
              iVar13 = *(int *)puVar1;
            }
            iVar13 = *(int *)(*(int *)(iVar13 + 0x50) + 600);
            if (iVar13 != 0) {
              uVar14 = *(uint *)(iVar8 + 0x118);
              if (*(uint *)(iVar13 + 0xc) <= uVar14) {
                func_0x00e89b48();
                value_00.m_XMin = (float)func_0x00e89944();
                value_00.m_YMin = (float)extraout_var_08._0_4_;
                value_00.m_Width = (float)extraout_var_08._4_4_;
                value_00.m_Height = (float)extraout_var_08._8_4_;
              }
              if (pUVar10 != (UIImage *)0x0) {
                UIImage::SetColor(pUVar10,(UnityEngine_Color)value_00,
                                  *(void **)(iVar13 + uVar14 * 0x10 + 0x10));
                if (*(UIImage **)(iVar8 + 0xc4) != (UIImage *)0x0) {
                  UIImage::set_Rect(*(UIImage **)(iVar8 + 0xc4),value_00,*(void **)(iVar8 + 0xb4));
                  uVar14 = *(uint *)(iVar8 + 0x118);
                  *(uint *)(iVar8 + 0x11c) = (uint)(uVar14 == 0);
                  iVar13 = *(int *)puVar1;
                  pUVar15 = *(UINumeric **)(iVar8 + 0x110);
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    value_00.m_XMin = (float)func_0x00e97f1c();
                    value_00.m_YMin = (float)extraout_var_09._0_4_;
                    value_00.m_Width = (float)extraout_var_09._4_4_;
                    value_00.m_Height = (float)extraout_var_09._8_4_;
                    uVar14 = *(uint *)(iVar8 + 0x118);
                    iVar13 = *(int *)puVar1;
                  }
                  iVar13 = *(int *)(*(int *)(iVar13 + 0x50) + 600);
                  if (iVar13 != 0) {
                    if (*(uint *)(iVar13 + 0xc) <= uVar14) {
                      func_0x00e89b48();
                      value_00.m_XMin = (float)func_0x00e89944();
                      value_00.m_YMin = (float)extraout_var_10._0_4_;
                      value_00.m_Width = (float)extraout_var_10._4_4_;
                      value_00.m_Height = (float)extraout_var_10._8_4_;
                    }
                    if (pUVar15 != (UINumeric *)0x0) {
                      UINumeric::SetColor(pUVar15,(UnityEngine_Color)value_00,
                                          *(void **)(iVar13 + uVar14 * 0x10 + 0x10));
                      iVar13 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 600);
                      if (iVar13 != 0) {
                        pUVar15 = *(UINumeric **)(iVar8 + 0x114);
                        uVar14 = *(uint *)(iVar8 + 0x11c);
                        if (*(uint *)(iVar13 + 0xc) <= uVar14) {
                          func_0x00e89b48();
                          value_00.m_XMin = (float)func_0x00e89944();
                          value_00.m_YMin = (float)extraout_var_11._0_4_;
                          value_00.m_Width = (float)extraout_var_11._4_4_;
                          value_00.m_Height = (float)extraout_var_11._8_4_;
                        }
                        if (pUVar15 != (UINumeric *)0x0) {
                          UINumeric::SetColor(pUVar15,(UnityEngine_Color)value_00,
                                              *(void **)(iVar13 + uVar14 * 0x10 + 0x10));
                          func_0x00e97d5c(&uStack_118,0x16,iVar8);
                          (*(code *)*puStack_114)(uStack_118);
                          if (*(int *)(iVar8 + 0x98) == 0) {
                            return;
                          }
                          *(undefined1 *)(*(int *)(iVar8 + 0x98) + 0x6d) = 1;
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
  iVar8 = func_0x00e899f0();
  *(undefined1 *)(iVar8 + 0x6d) = 1;
  return;
}



// void CMIVersusBattleHUD__DoAutoBalance (CMIVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21b35c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIVersusBattleHUD::DoAutoBalance(CMIVersusBattleHUD *__this,void *method)

{
  undefined *puVar1;
  byte bVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  void *unaff_r5;
  int iVar5;
  UnitUI *ui;
  void *unaff_r6;
  UIImage *pUVar6;
  uint uVar7;
  UINumeric *pUVar8;
  bool bVar9;
  float extraout_s0;
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141e700 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    in_q0.m_XMin = extraout_s0;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141e700 = '\x01';
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar4->vUI;
  }
  if (pRVar4 != (Res2DManager *)0x0 && unaff_r5 != (void *)0x0) {
    if (*(int *)((int)unaff_r5 + 0xc) == 0) {
      func_0x00e89b48();
      in_q0.m_XMin = (float)func_0x00e89944();
      in_q0.m_YMin = (float)extraout_var_00._0_4_;
      in_q0.m_Width = (float)extraout_var_00._4_4_;
      in_q0.m_Height = (float)extraout_var_00._8_4_;
    }
    iVar5 = *(int *)((int)unaff_r5 + 0x10);
    pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar4 != (Res2DManager *)0x0) {
      unaff_r6 = pRVar4->vUI;
    }
    if (pRVar4 != (Res2DManager *)0x0 && unaff_r6 != (void *)0x0) {
      if (*(uint *)((int)unaff_r6 + 0xc) < 0x1c) {
        func_0x00e89b48();
        in_q0.m_XMin = (float)func_0x00e89944();
        in_q0.m_YMin = (float)extraout_var_01._0_4_;
        in_q0.m_Width = (float)extraout_var_01._4_4_;
        in_q0.m_Height = (float)extraout_var_01._8_4_;
      }
      bVar9 = iVar5 == 0;
      ui = (UnitUI *)0x0;
      if (!bVar9) {
        ui = *(UnitUI **)((int)unaff_r6 + 0x7c);
      }
      if (bVar9 || ui == (UnitUI *)0x0) {
        return;
      }
      if (__this->player != (Player *)0x0) {
        iVar5 = Player::get_Team(__this->player,(void *)0x0);
        __this->mMyTeamName = iVar5;
        if (__this->player != (Player *)0x0) {
          pUVar6 = __this->mPlayerIconImage;
          bVar2 = Player::GetSeatID(__this->player,(void *)0x0);
          if (pUVar6 != (UIImage *)0x0) {
            UIImage::SetTexture(pUVar6,ui,1,(uint)bVar2,(void *)0x0);
            puVar1 = PTR_DAT_0127ccd8;
            pUVar6 = __this->mPlayerIconImage;
            iVar5 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              in_q0.m_XMin = (float)func_0x00e97f1c();
              in_q0.m_YMin = (float)extraout_var_02._0_4_;
              in_q0.m_Width = (float)extraout_var_02._4_4_;
              in_q0.m_Height = (float)extraout_var_02._8_4_;
              iVar5 = *(int *)puVar1;
            }
            iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 600);
            if (iVar5 != 0) {
              uVar7 = __this->mMyTeamName;
              if (*(uint *)(iVar5 + 0xc) <= uVar7) {
                func_0x00e89b48();
                in_q0.m_XMin = (float)func_0x00e89944();
                in_q0.m_YMin = (float)extraout_var_03._0_4_;
                in_q0.m_Width = (float)extraout_var_03._4_4_;
                in_q0.m_Height = (float)extraout_var_03._8_4_;
              }
              if (pUVar6 != (UIImage *)0x0) {
                UIImage::SetColor(pUVar6,(UnityEngine_Color)in_q0,
                                  *(void **)(iVar5 + uVar7 * 0x10 + 0x10));
                if (__this->mPlayerIconImage != (UIImage *)0x0) {
                  UIImage::set_Rect(__this->mPlayerIconImage,in_q0,
                                    (void *)(__this->mPlayerIconRect).m_XMin);
                  uVar7 = __this->mMyTeamName;
                  __this->mOppositeTeamName = (uint)(uVar7 == 0);
                  iVar5 = *(int *)puVar1;
                  pUVar8 = __this->mLeftTeamScoreNumeric;
                  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                    in_q0.m_XMin = (float)func_0x00e97f1c();
                    in_q0.m_YMin = (float)extraout_var_04._0_4_;
                    in_q0.m_Width = (float)extraout_var_04._4_4_;
                    in_q0.m_Height = (float)extraout_var_04._8_4_;
                    uVar7 = __this->mMyTeamName;
                    iVar5 = *(int *)puVar1;
                  }
                  iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 600);
                  if (iVar5 != 0) {
                    if (*(uint *)(iVar5 + 0xc) <= uVar7) {
                      func_0x00e89b48();
                      in_q0.m_XMin = (float)func_0x00e89944();
                      in_q0.m_YMin = (float)extraout_var_05._0_4_;
                      in_q0.m_Width = (float)extraout_var_05._4_4_;
                      in_q0.m_Height = (float)extraout_var_05._8_4_;
                    }
                    if (pUVar8 != (UINumeric *)0x0) {
                      UINumeric::SetColor(pUVar8,(UnityEngine_Color)in_q0,
                                          *(void **)(iVar5 + uVar7 * 0x10 + 0x10));
                      iVar5 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 600);
                      if (iVar5 != 0) {
                        pUVar8 = __this->mRightTeamScoreNumeric;
                        uVar7 = __this->mOppositeTeamName;
                        if (*(uint *)(iVar5 + 0xc) <= uVar7) {
                          func_0x00e89b48();
                          in_q0.m_XMin = (float)func_0x00e89944();
                          in_q0.m_YMin = (float)extraout_var_06._0_4_;
                          in_q0.m_Width = (float)extraout_var_06._4_4_;
                          in_q0.m_Height = (float)extraout_var_06._8_4_;
                        }
                        if (pUVar8 != (UINumeric *)0x0) {
                          UINumeric::SetColor(pUVar8,(UnityEngine_Color)in_q0,
                                              *(void **)(iVar5 + uVar7 * 0x10 + 0x10));
                          func_0x00e97d5c(&uStack_28,0x16,__this);
                          (*(code *)*puStack_24)(uStack_28);
                          if (__this->mVSRebirth == (WaitVSRebirthHUD *)0x0) {
                            return;
                          }
                          __this->mVSRebirth->mIsAutoBalanced = true;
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
  iVar5 = func_0x00e899f0();
  *(undefined1 *)(iVar5 + 0x6d) = 1;
  return;
}



