// VIPVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void VIPVersusBattleHUD___ctor (VIPVersusBattleHUD_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x221400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPVersusBattleHUD::_ctor(VIPVersusBattleHUD *__this,UIStateManager *stateMgr,void *method)

{
  VersusBattleHUD::_ctor((VersusBattleHUD *)__this,stateMgr);
  __this->stateMgr = stateMgr;
  return;
}



// bool VIPVersusBattleHUD__Create (VIPVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x221410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool VIPVersusBattleHUD::Create(VIPVersusBattleHUD *__this,void *method)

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
  VIPVersusBattleHUD *pVStackY_34;
  int **ppiStackY_30;
  undefined4 uStackY_2c;
  VIPVersusBattleHUD *pVStackY_28;
  int *piStackY_24;
  undefined4 uStackY_20;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141e794 == '\0') {
    uVar1 = func_0x00e8e7f8(0x372);
    method = PTR_DAT_0127edac;
    *(undefined4 *)PTR_DAT_0127edac = uVar1;
    cRam0141e794 = '\x01';
  }
  VersusBattleHUD::CreateForVIP((VersusBattleHUD *)__this,method);
  if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameUIManager *)0x0) {
    GameUIManager::LoadHUD(__this_00,5,__this->stateMgr,__this,(void *)0x0);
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
  uStackY_20 = 0x2254ad;
  pVStackY_28 = __this;
  piStackY_24 = (int *)((int)register0x00000054 + -8);
  BattleHUD::Create((BattleHUD *)uVar6,(void *)((ulonglong)uVar6 >> 0x20));
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    __this = pRVar3->vUI;
  }
  if (pRVar3 == (Res2DManager *)0x0 || __this == (VIPVersusBattleHUD *)0x0) {
    __this_01 = (BattleHUD *)func_0x00e899f0();
    uStackY_2c = 0x2254e1;
    pVStackY_34 = __this;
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



// void VIPVersusBattleHUD__UpdateAllHUD (VIPVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2214e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPVersusBattleHUD::UpdateAllHUD(VIPVersusBattleHUD *__this,void *method)

{
  void *method_00;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,0x13,__this);
  (*(code *)*puStack_10)(uStack_14);
  BattleHUD::UpdateJoyStick((BattleHUD *)__this,method_00);
  return;
}



// void VIPVersusBattleHUD__UpdateAllHUDWhenWaitingRebirth (VIPVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x221504

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPVersusBattleHUD::UpdateAllHUDWhenWaitingRebirth(VIPVersusBattleHUD *__this,void *method)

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
  VIPVersusBattleHUD *unaff_r11;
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
    *(VIPVersusBattleHUD **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(VSBattleInformation **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(UnitUI **)((int)register0x00000054 + -0x20) = unaff_r8;
    pUVar11 = (UINumeric *)0x141e7a0;
    if (cRam0141e7a0 == '\0') {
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
      cRam0141e7a0 = '\x01';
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
LAB_00225786:
              __this_01 = __this->mRightTeamScoreNumeric;
              if (__this_01 == (UINumeric *)0x0) {
                return;
              }
              unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r10,(void *)0x0);
              unaff_r11 = __this;
              if (unaff_r6 != (void *)0x0) {
                uVar12 = __this->mOppositeTeamName;
                uVar7 = *(uint *)((int)unaff_r6 + 0xc);
                *(VIPVersusBattleHUD **)((int)register0x00000054 + -0x28) = __this;
                if (uVar7 <= uVar12) {
                  func_0x00e89b48();
                  in_q0.r = (float)func_0x00e89944();
                  in_q0.g = (float)extraout_var_08._0_4_;
                  in_q0.b = (float)extraout_var_08._4_4_;
                  in_q0.a = (float)extraout_var_08._8_4_;
                }
                unaff_r11 = (VIPVersusBattleHUD *)0x0;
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
                *(VIPVersusBattleHUD **)((int)register0x00000054 + -0x28) = __this;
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
                unaff_r11 = *(VIPVersusBattleHUD **)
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
                  if (unaff_r11 != (VIPVersusBattleHUD *)0x0) {
                    pvVar10 = *(void **)((int)unaff_r6 + (int)__this_01 * 0x10 + 0x10);
                    *(undefined4 *)((int)register0x00000054 + -0x30) =
                         *(undefined4 *)((int)unaff_r6 + (int)__this_01 * 0x10 + 0x1c);
                    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
                    UINumeric::SetColor((UINumeric *)unaff_r11,in_q0,pvVar10);
                    __this = *(VIPVersusBattleHUD **)((int)register0x00000054 + -0x28);
                    goto LAB_00225786;
                  }
                }
              }
            }
          }
        }
      }
    }
    __this = (VIPVersusBattleHUD *)func_0x00e899f0();
    in_q0.g = (float)extraout_var_12._0_4_;
    in_q0.b = (float)extraout_var_12._4_4_;
    in_q0.a = (float)extraout_var_12._8_4_;
    in_q0.r = extraout_s0_00;
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0x225889;
    *(int *)((int)register0x00000054 + -0x38) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x3c) = (int)__this_01;
    VersusBattleHUD::UpdateAllHUDWhenFinish((VersusBattleHUD *)__this,method_00);
    unaff_r4 = *(int *)((int)register0x00000054 + -0x3c);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x38);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x34);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
  } while( true );
}



// void VIPVersusBattleHUD__UpdateTeamScores (VIPVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x221518

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPVersusBattleHUD::UpdateTeamScores(VIPVersusBattleHUD *__this,void *method)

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
  VIPVersusBattleHUD *unaff_r11;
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
    *(VIPVersusBattleHUD **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(VSBattleInformation **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(UnitUI **)((int)register0x00000054 + -0x20) = unaff_r8;
    pUVar11 = (UINumeric *)0x141e7a0;
    if (cRam0141e7a0 == '\0') {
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
      cRam0141e7a0 = '\x01';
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
LAB_00225786:
              __this_01 = __this->mRightTeamScoreNumeric;
              if (__this_01 == (UINumeric *)0x0) {
                return;
              }
              unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r10,(void *)0x0);
              unaff_r11 = __this;
              if (unaff_r6 != (void *)0x0) {
                uVar12 = __this->mOppositeTeamName;
                uVar7 = *(uint *)((int)unaff_r6 + 0xc);
                *(VIPVersusBattleHUD **)((int)register0x00000054 + -0x28) = __this;
                if (uVar7 <= uVar12) {
                  func_0x00e89b48();
                  in_q0.r = (float)func_0x00e89944();
                  in_q0.g = (float)extraout_var_08._0_4_;
                  in_q0.b = (float)extraout_var_08._4_4_;
                  in_q0.a = (float)extraout_var_08._8_4_;
                }
                unaff_r11 = (VIPVersusBattleHUD *)0x0;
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
                *(VIPVersusBattleHUD **)((int)register0x00000054 + -0x28) = __this;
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
                unaff_r11 = *(VIPVersusBattleHUD **)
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
                  if (unaff_r11 != (VIPVersusBattleHUD *)0x0) {
                    pvVar10 = *(void **)((int)unaff_r6 + (int)__this_01 * 0x10 + 0x10);
                    *(undefined4 *)((int)register0x00000054 + -0x30) =
                         *(undefined4 *)((int)unaff_r6 + (int)__this_01 * 0x10 + 0x1c);
                    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
                    UINumeric::SetColor((UINumeric *)unaff_r11,in_q0,pvVar10);
                    __this = *(VIPVersusBattleHUD **)((int)register0x00000054 + -0x28);
                    goto LAB_00225786;
                  }
                }
              }
            }
          }
        }
      }
    }
    __this = (VIPVersusBattleHUD *)func_0x00e899f0();
    in_q0.g = (float)extraout_var_12._0_4_;
    in_q0.b = (float)extraout_var_12._4_4_;
    in_q0.a = (float)extraout_var_12._8_4_;
    in_q0.r = extraout_s0_00;
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0x225889;
    *(int *)((int)register0x00000054 + -0x38) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x3c) = (int)__this_01;
    VersusBattleHUD::UpdateAllHUDWhenFinish((VersusBattleHUD *)__this,method_00);
    unaff_r4 = *(int *)((int)register0x00000054 + -0x3c);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x38);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x34);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
  } while( true );
}



// void VIPVersusBattleHUD__UpdateAllHUDWhenFinish (VIPVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x221888

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPVersusBattleHUD::UpdateAllHUDWhenFinish(VIPVersusBattleHUD *__this,void *method)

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
  VIPVersusBattleHUD *unaff_r11;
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
    *(VIPVersusBattleHUD **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(VSBattleInformation **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(UnitUI **)((int)register0x00000054 + -0x20) = unaff_r8;
    pUVar10 = (UINumeric *)0x141e7a0;
    if (cRam0141e7a0 == '\0') {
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
      cRam0141e7a0 = '\x01';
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
LAB_00225786:
              unaff_r4 = __this->mRightTeamScoreNumeric;
              if (unaff_r4 == (UINumeric *)0x0) {
                return;
              }
              unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r10,(void *)0x0);
              unaff_r11 = __this;
              if (unaff_r6 != (void *)0x0) {
                uVar12 = __this->mOppositeTeamName;
                uVar7 = *(uint *)((int)unaff_r6 + 0xc);
                *(VIPVersusBattleHUD **)((int)register0x00000054 + -0x28) = __this;
                if (uVar7 <= uVar12) {
                  func_0x00e89b48();
                  in_q0.r = (float)func_0x00e89944();
                  in_q0.g = (float)extraout_var_08._0_4_;
                  in_q0.b = (float)extraout_var_08._4_4_;
                  in_q0.a = (float)extraout_var_08._8_4_;
                }
                unaff_r11 = (VIPVersusBattleHUD *)0x0;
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
                *(VIPVersusBattleHUD **)((int)register0x00000054 + -0x28) = __this;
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
                unaff_r11 = *(VIPVersusBattleHUD **)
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
                  if (unaff_r11 != (VIPVersusBattleHUD *)0x0) {
                    pvVar9 = *(void **)((int)unaff_r6 + (int)unaff_r4 * 0x10 + 0x10);
                    *(undefined4 *)((int)register0x00000054 + -0x30) =
                         *(undefined4 *)((int)unaff_r6 + (int)unaff_r4 * 0x10 + 0x1c);
                    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
                    UINumeric::SetColor((UINumeric *)unaff_r11,in_q0,pvVar9);
                    __this = *(VIPVersusBattleHUD **)((int)register0x00000054 + -0x28);
                    goto LAB_00225786;
                  }
                }
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x225889;
    __this = (VIPVersusBattleHUD *)func_0x00e899f0();
    in_q0.g = (float)extraout_var_12._0_4_;
    in_q0.b = (float)extraout_var_12._4_4_;
    in_q0.a = (float)extraout_var_12._8_4_;
    in_q0.r = extraout_s0_00;
    method = extraout_r1;
    unaff_r7 = puVar13;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
  } while( true );
}



// void VIPVersusBattleHUD__AddWhoKillsWho (VIPVersusBattleHUD_o* __this, int32_t killerID, int32_t action, int32_t killedID, const MethodInfo* method);
// RVA 0x22189c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPVersusBattleHUD::AddWhoKillsWho
               (VIPVersusBattleHUD *__this,int killerID,int action,int killedID,void *method)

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
  VIPVersusBattleHUD *unaff_r11;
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
    *(VIPVersusBattleHUD **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(VSBattleInformation **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(UnitUI **)((int)register0x00000054 + -0x20) = unaff_r8;
    pUVar11 = (UINumeric *)0x141e7a0;
    if (cRam0141e7a0 == '\0') {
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
      cRam0141e7a0 = '\x01';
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
LAB_00225786:
              __this_01 = __this->mRightTeamScoreNumeric;
              if (__this_01 == (UINumeric *)0x0) {
                return;
              }
              unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r10,(void *)0x0);
              unaff_r11 = __this;
              if (unaff_r6 != (void *)0x0) {
                uVar12 = __this->mOppositeTeamName;
                uVar7 = *(uint *)((int)unaff_r6 + 0xc);
                *(VIPVersusBattleHUD **)((int)register0x00000054 + -0x28) = __this;
                if (uVar7 <= uVar12) {
                  func_0x00e89b48();
                  in_q0.r = (float)func_0x00e89944();
                  in_q0.g = (float)extraout_var_08._0_4_;
                  in_q0.b = (float)extraout_var_08._4_4_;
                  in_q0.a = (float)extraout_var_08._8_4_;
                }
                unaff_r11 = (VIPVersusBattleHUD *)0x0;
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
                *(VIPVersusBattleHUD **)((int)register0x00000054 + -0x28) = __this;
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
                unaff_r11 = *(VIPVersusBattleHUD **)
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
                  if (unaff_r11 != (VIPVersusBattleHUD *)0x0) {
                    pvVar10 = *(void **)((int)unaff_r6 + (int)__this_01 * 0x10 + 0x10);
                    *(undefined4 *)((int)register0x00000054 + -0x30) =
                         *(undefined4 *)((int)unaff_r6 + (int)__this_01 * 0x10 + 0x1c);
                    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
                    UINumeric::SetColor((UINumeric *)unaff_r11,in_q0,pvVar10);
                    __this = *(VIPVersusBattleHUD **)((int)register0x00000054 + -0x28);
                    goto LAB_00225786;
                  }
                }
              }
            }
          }
        }
      }
    }
    __this = (VIPVersusBattleHUD *)func_0x00e899f0();
    in_q0.g = (float)extraout_var_12._0_4_;
    in_q0.b = (float)extraout_var_12._4_4_;
    in_q0.a = (float)extraout_var_12._8_4_;
    in_q0.r = extraout_s0_00;
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0x225889;
    *(int *)((int)register0x00000054 + -0x38) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x3c) = (int)__this_01;
    VersusBattleHUD::UpdateAllHUDWhenFinish((VersusBattleHUD *)__this,method_00);
    unaff_r4 = *(int *)((int)register0x00000054 + -0x3c);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x38);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x34);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
  } while( true );
}



// void VIPVersusBattleHUD__UpdateWinValue (VIPVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2218bc

/* WARNING: Removing unreachable block (ram,0x000740fc) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPVersusBattleHUD::UpdateWinValue(VIPVersusBattleHUD *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  UIControl *pUVar7;
  undefined4 *******pppppppuVar8;
  undefined *puVar9;
  undefined *puVar10;
  char cVar11;
  bool bVar12;
  byte bVar13;
  UnityEngine_Object *__this_01;
  UnityEngine_GameObject *pUVar14;
  UnityEngine_Transform *pUVar15;
  float extraout_r0;
  undefined4 extraout_r0_00;
  uint uVar16;
  PlayerRebirthRequest *__this_02;
  NetworkManager *__this_03;
  InGameUIScript *__this_04;
  undefined4 uVar17;
  Res2DManager *pRVar18;
  GameApp *pGVar19;
  GameWorld *pGVar20;
  VSClock *pVVar21;
  int iVar22;
  Player *__this_05;
  void *pvVar23;
  System_String *pSVar24;
  void *method_00;
  Lobby *__this_06;
  UnityEngine_GUILayoutEntry *pUVar25;
  int iVar26;
  LocalPlayer *pLVar27;
  BattleHUD *__this_07;
  int iVar28;
  undefined4 extraout_r0_01;
  void *pvVar29;
  System_String *value;
  void *extraout_r1;
  float fVar30;
  UINumeric *pUVar31;
  int extraout_r1_00;
  UIControl *control;
  UnityEngine_Transform *method_01;
  UnityEngine_Transform *extraout_r1_01;
  code *UNRECOVERED_JUMPTABLE;
  int command;
  code *pcVar32;
  void *method_02;
  undefined8 *puVar33;
  undefined4 *__this_08;
  uint uVar34;
  UINumeric *pUVar35;
  UIImage *pUVar36;
  UIControl *pUVar37;
  undefined4 uVar38;
  Player *unaff_r5;
  Player *pPVar39;
  UserState *ui;
  UserState *pUVar40;
  int iVar41;
  undefined4 *puVar42;
  undefined4 uVar43;
  Player *unaff_r6;
  int *piVar44;
  undefined4 *puVar45;
  UnitUI *unaff_r8;
  uint uVar46;
  UINumeric *unaff_r10;
  VIPVersusBattleHUD *pVVar47;
  undefined4 uVar48;
  undefined1 *puVar49;
  undefined4 uVar50;
  float fVar51;
  float extraout_s0;
  float extraout_s0_00;
  float wparam;
  UnityEngine_Vector3 UVar52;
  float x;
  undefined1 auVar53 [16];
  undefined4 extraout_s3;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  float x_00;
  undefined1 auVar56 [16];
  float x_01;
  undefined1 auVar57 [16];
  undefined1 extraout_var [12];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar60 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar61 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Color UVar66;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 auVar71 [12];
  undefined1 extraout_var_22 [12];
  undefined1 auVar67 [16];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  undefined1 auVar68 [16];
  UnityEngine_Color __this_09;
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 extraout_var_30 [12];
  undefined1 extraout_var_31 [12];
  undefined1 extraout_var_32 [12];
  undefined1 auVar69 [16];
  UnityEngine_Color __this_10;
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 auVar70 [16];
  UnityEngine_Color __this_11;
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  float y;
  undefined4 extraout_s4;
  float y_00;
  undefined4 extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  float extraout_s4_07;
  float extraout_s4_08;
  float extraout_s4_09;
  float extraout_s4_10;
  float extraout_s4_11;
  float extraout_s4_12;
  float extraout_s4_13;
  float extraout_s4_14;
  float extraout_s4_15;
  float extraout_s4_16;
  float extraout_s4_17;
  float extraout_s4_18;
  float extraout_s4_19;
  float extraout_s4_20;
  float z;
  float extraout_s5;
  float z_00;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s5_16;
  float extraout_s5_17;
  float extraout_s5_18;
  float extraout_s5_19;
  float extraout_s5_20;
  float extraout_s5_21;
  float extraout_s5_22;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float extraout_s6_04;
  float extraout_s6_05;
  float extraout_s6_06;
  float extraout_s6_07;
  float extraout_s6_08;
  float extraout_s6_09;
  float extraout_s6_10;
  float extraout_s6_11;
  float extraout_s6_12;
  float extraout_s6_13;
  float extraout_s6_14;
  float extraout_s6_15;
  float extraout_s6_16;
  float extraout_s6_17;
  float extraout_s6_18;
  float fVar72;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  float extraout_s7_04;
  float extraout_s7_05;
  float extraout_s7_06;
  float extraout_s7_07;
  float extraout_s7_08;
  float extraout_s7_09;
  float extraout_s7_10;
  float extraout_s7_11;
  float extraout_s7_12;
  float extraout_s7_13;
  float extraout_s7_14;
  float extraout_s7_15;
  float extraout_s7_16;
  float extraout_s7_17;
  float extraout_s7_18;
  float fVar73;
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 in_q4 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar76;
  undefined8 uVar77;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  undefined1 auStackY_208 [8];
  UIControl *pUStackY_200;
  UserState *pUStackY_1fc;
  undefined4 *******pppppppuStackY_1f8;
  undefined4 uStackY_1f4;
  undefined4 uStack_1e8;
  undefined4 *puStack_1e4;
  UnitUI *pUStack_1e0;
  UINumeric *pUStack_1dc;
  VIPVersusBattleHUD *pVStack_1d8;
  UIImage *pUStack_1d4;
  UserState *pUStack_1d0;
  Player *pPStack_1cc;
  undefined4 ******ppppppuStack_1c8;
  undefined4 uStack_1c4;
  UIImage UStack_19c;
  Player *pPStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  undefined4 ******ppppppuStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined4 *****pppppuStack_cc;
  undefined4 uStack_c8;
  int iStack_c0;
  short asStack_bc [2];
  UnitUI *pUStack_b8;
  UINumeric *pUStack_b4;
  UINumeric *pUStack_b0;
  Player *pPStack_ac;
  Player *pPStack_a8;
  undefined4 ***pppuStack_a4;
  undefined4 uStack_a0;
  System_Collections_Hashtable *apSStack_80 [4];
  void *apvStack_70 [4];
  System_Collections_Hashtable *apSStack_60 [4];
  void *apvStack_50 [4];
  void *pvStack_40;
  undefined1 auStack_3c [4];
  UINumeric *pUStack_38;
  VIPVersusBattleHUD *pVStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined8 uStack_28;
  
  uStack_28 = in_q4._0_8_;
  pUVar35 = (UINumeric *)&cRam0141e798;
  if (cRam0141e798 == '\0') {
    uVar17 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
    uVar17 = func_0x00e8e7f8(0xd);
    unaff_r5 = (Player *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar17;
    uVar17 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar17;
    uVar17 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
    uVar17 = func_0x00e8f1d0(0x508);
    *(undefined4 *)PTR_DAT_0127f1f8 = uVar17;
    uVar17 = func_0x00e8f1d0(0x4ed);
    *(undefined4 *)PTR_DAT_0127f190 = uVar17;
    uVar17 = func_0x00e8f1d0(0x1d);
    cRam0141e798 = '\x01';
    *(undefined4 *)PTR_DAT_0127c47c = uVar17;
  }
  pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar18 != (Res2DManager *)0x0) {
    pUVar35 = pRVar18->vUI;
  }
  pVVar47 = __this;
  if (pRVar18 != (Res2DManager *)0x0 && pUVar35 != (UINumeric *)0x0) {
    if (pUVar35->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar10 = PTR_DAT_0127cb14;
    pPVar39 = (Player *)(pUVar35->m_Rect).m_XMin;
    if (pPVar39 == (Player *)0x0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pUVar35 = (UINumeric *)puVar10;
    unaff_r5 = pPVar39;
    if (pGVar19 != (GameApp *)0x0) {
      pGVar20 = GameApp::GetGameWorld(pGVar19,(void *)0x0);
      if (pGVar20 != (GameWorld *)0x0) {
        pVVar21 = GameWorld::get_VIPClock(pGVar20,(void *)0x0);
        if (pVVar21 != (VSClock *)0x0) {
          iVar22 = VSClock::GetCurrentTimeSeconds(pVVar21,(void *)0x0);
          unaff_r8 = (UnitUI *)(0x32 - iVar22);
          if ((int)unaff_r8 < 0) {
            unaff_r8 = (UnitUI *)0x0;
          }
          if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar19 != (GameApp *)0x0) {
            __this_05 = (Player *)GameApp::GetGameWorld(pGVar19,(void *)0x0);
            if (__this_05 == (Player *)0x0) {
              return;
            }
            iVar22 = GameWorld::get_VIPInPlayerID((GameWorld *)__this_05,(void *)0x0);
            puVar9 = PTR_DAT_0127c318;
            pUVar31 = __this->mFlagTimeValueNumeric;
            if (iVar22 == -1) {
              unaff_r6 = __this_05;
              if (pUVar31 != (UINumeric *)0x0) {
                UINumeric::SetNumeric
                          (pUVar31,(UnitUI *)pPVar39,5,*(System_String **)PTR_DAT_0127f1f8,
                           (void *)0x0);
                goto LAB_00225b32;
              }
            }
            else {
              iVar22 = (int)((longlong)(int)unaff_r8 * -0x77777777 + (ZEXT48(unaff_r8) << 0x20) >>
                            0x20);
              pVVar47 = (VIPVersusBattleHUD *)((iVar22 >> 5) - (iVar22 >> 0x1f));
              pVStack_34 = pVVar47;
              pvVar23 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pVStack_34);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              unaff_r6 = (Player *)PTR_DAT_0127f190;
              pUVar35 = (UINumeric *)((int)unaff_r8 + (int)pVVar47 * -0x3c);
              unaff_r8 = (UnitUI *)0x0;
              unaff_r5 = (Player *)
                         System.String::Format
                                   ((void *)0x0,*(System_String **)PTR_DAT_0127f190,pvVar23,
                                    (void *)0x0);
              pUStack_38 = pUVar35;
              pvVar23 = (void *)func_0x00e91990(*(undefined4 *)puVar9,&pUStack_38);
              pSVar24 = System.String::Format((void *)0x0,unaff_r6->klass,pvVar23,(void *)0x0);
              pSVar24 = System.String::Concat
                                  ((void *)0x0,(System_String *)unaff_r5,
                                   *(System_String **)PTR_DAT_0127c47c,pSVar24,(void *)0x0);
              unaff_r10 = (UINumeric *)puVar9;
              if (pUVar31 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(pUVar31,(UnitUI *)pPVar39,5,pSVar24,(void *)0x0);
                pPVar39 = unaff_r5;
LAB_00225b32:
                if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                pUVar35 = (UINumeric *)puVar10;
                unaff_r5 = pPVar39;
                unaff_r6 = __this_05;
                pVVar47 = __this;
                if (pGVar19 != (GameApp *)0x0) {
                  pGVar20 = GameApp::GetGameWorld(pGVar19,(void *)0x0);
                  if (pGVar20 != (GameWorld *)0x0) {
                    pVVar21 = GameWorld::get_VIPClock(pGVar20,(void *)0x0);
                    if (pVVar21 != (VSClock *)0x0) {
                      VSClock::GetCurrentTime(pVVar21,(void *)0x0);
                      auVar62._4_12_ = extraout_var_02;
                      auVar62._0_4_ = 0x42200000;
                      in_q4._0_8_ = CONCAT44(method_00,method_00);
                      auVar63._0_8_ = FloatVectorSub(auVar62._0_8_,in_q4._0_8_,2,0x20);
                      auVar63._8_8_ = 0x4120000041200000;
                      uVar76 = 0x3f8000003f800000;
                      fVar51 = (float)auVar63._0_8_;
                      if ((fVar51 < 10.0) && (0.0 < fVar51)) {
                        iVar22 = UnityEngine.Mathf::FloorToInt((void *)0x0,fVar51,method_00);
                        auVar63._0_4_ = 0x3f333333;
                        uVar76 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
                        uVar76 = FloatVectorSub(in_q4._0_8_,uVar76,2,0x20);
                        uVar76 = FloatVectorMult(uVar76,0x3f0000003f000000,2,0x20);
                        uVar76 = FloatVectorAdd(uVar76,auVar63._0_8_,2);
                      }
                      auVar64._4_12_ = auVar63._4_12_;
                      auVar64._0_4_ = (__this->mFlagTimeSize).x;
                      auVar65._12_4_ = auVar63._12_4_;
                      auVar65._0_8_ = auVar64._0_8_;
                      auVar65._8_4_ = (__this->mFlagTimeSize).y;
                      uVar77 = FloatVectorMult(uVar76,auVar65._0_8_,2,0x20);
                      pUVar35 = __this->mFlagTimeValueNumeric;
                      uVar76 = FloatVectorMult(uVar76,auVar65._8_8_,2,0x20);
                      auStack_3c = (undefined1  [4])0x0;
                      pvStack_40 = (void *)0x0;
                      uVar77 = FPToFixed(uVar77,0,0,3,0x20);
                      uVar76 = FPToFixed(uVar76,0,0,3,0x20);
                      UVar66._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar77,0,0,0,0x20);
                      UVar66._8_8_ = FixedToFP(uVar76,0,0,0,0x20);
                      UnityEngine.Vector2::_ctor
                                (UVar66._0_8_,(float)UVar66._8_8_,
                                 (float)((ulonglong)UVar66._8_8_ >> 0x20),&pvStack_40);
                      unaff_r5 = (Player *)0x0;
                      if (pUVar35 != (UINumeric *)0x0) {
                        UINumeric::SetSize(pUVar35,UVar66._0_8_,pvStack_40);
                        iVar22 = GameWorld::get_VIPInPlayerID((GameWorld *)__this_05,(void *)0x0);
                        if (iVar22 == -1) {
                          pUVar31 = __this->mFlagTimeValueNumeric;
                          UVar66 = UnityEngine.Color::get_white(apvStack_50,(void *)0x0);
                          pUVar35 = (UINumeric *)0x0;
                          unaff_r5 = (Player *)0x0;
                          if (pUVar31 != (UINumeric *)0x0) {
                            UINumeric::SetColor(pUVar31,UVar66,apvStack_50[0]);
                            pUVar31 = (UINumeric *)__this->mClockImage;
                            UVar66 = UnityEngine.Color::get_white(apSStack_60,(void *)0x0);
                            pUVar35 = (UINumeric *)0x0;
                            if (pUVar31 != (UINumeric *)0x0) {
                              apSStack_80[0] = apSStack_60[0];
LAB_00225d54:
                              UIImage::SetColor((UIImage *)pUVar31,UVar66,apSStack_80[0]);
                              func_0x00e97d5c(&uStack_30,0x15,__this);
                              (*(code *)*puStack_2c)(uStack_30);
                              return;
                            }
                          }
                        }
                        else {
                          iVar22 = GameWorld::get_VIPInPlayerID((GameWorld *)__this_05,(void *)0x0);
                          unaff_r5 = GameWorld::GetPlayerByUserID
                                               ((GameWorld *)__this_05,iVar22,(void *)0x0);
                          puVar10 = PTR_DAT_0127ccd8;
                          unaff_r10 = __this->mFlagTimeValueNumeric;
                          if (unaff_r5 == (Player *)0x0) {
                            UVar66 = UnityEngine.Color::get_white(apvStack_70,(void *)0x0);
                            unaff_r5 = (Player *)0x0;
                            if (unaff_r10 != (UINumeric *)0x0) {
                              UINumeric::SetColor(unaff_r10,UVar66,apvStack_70[0]);
                              pUVar31 = (UINumeric *)__this->mClockImage;
                              UVar66 = UnityEngine.Color::get_white(apSStack_80,(void *)0x0);
                              pUVar35 = (UINumeric *)0x0;
                              if (pUVar31 != (UINumeric *)0x0) goto LAB_00225d54;
                            }
                          }
                          else {
                            iVar22 = *(int *)PTR_DAT_0127ccd8;
                            if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar22 + 0x60) == 0)) {
                              UVar66.r = (float)func_0x00e97f1c();
                              UVar66.g = (float)extraout_var_03._0_4_;
                              UVar66.b = (float)extraout_var_03._4_4_;
                              UVar66.a = (float)extraout_var_03._8_4_;
                              iVar22 = *(int *)puVar10;
                            }
                            pUVar35 = *(UINumeric **)(*(int *)(iVar22 + 0x50) + 600);
                            unaff_r6 = (Player *)Player::get_Team(unaff_r5,(void *)0x0);
                            unaff_r8 = (UnitUI *)puVar10;
                            if (pUVar35 != (UINumeric *)0x0) {
                              if ((Player *)pUVar35->m_Id <= unaff_r6) {
                                func_0x00e89b48();
                                UVar66.r = (float)func_0x00e89944();
                                UVar66.g = (float)extraout_var_04._0_4_;
                                UVar66.b = (float)extraout_var_04._4_4_;
                                UVar66.a = (float)extraout_var_04._8_4_;
                              }
                              if (unaff_r10 != (UINumeric *)0x0) {
                                UINumeric::SetColor(unaff_r10,UVar66,
                                                    (void *)(&pUVar35->m_Rect)[(int)unaff_r6].m_XMin
                                                   );
                                pUVar31 = (UINumeric *)__this->mClockImage;
                                unaff_r6 = *(Player **)(*(int *)(*(int *)puVar10 + 0x50) + 600);
                                unaff_r5 = (Player *)Player::get_Team(unaff_r5,(void *)0x0);
                                pUVar35 = pUVar31;
                                if (unaff_r6 != (Player *)0x0) {
                                  if ((Player *)unaff_r6->playerTransform <= unaff_r5) {
                                    func_0x00e89b48();
                                    UVar66.r = (float)func_0x00e89944();
                                    UVar66.g = (float)extraout_var_05._0_4_;
                                    UVar66.b = (float)extraout_var_05._4_4_;
                                    UVar66.a = (float)extraout_var_05._8_4_;
                                  }
                                  if (pUVar31 != (UINumeric *)0x0) {
                                    apSStack_80[0] =
                                         (System_Collections_Hashtable *)
                                         (&unaff_r6->cc)[(int)unaff_r5 * 4];
                                    goto LAB_00225d54;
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
      }
    }
  }
  pUVar31 = (UINumeric *)func_0x00e899f0();
  pppuStack_a4 = (undefined4 ***)(auStack_3c + 1);
  uStack_a0 = 0x225d85;
  pUStack_b8 = unaff_r8;
  pUStack_b4 = unaff_r10;
  pUStack_b0 = pUVar35;
  pPStack_ac = unaff_r5;
  pPStack_a8 = unaff_r6;
  if (cRam0141e79c == '\0') {
    uVar17 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
    uVar17 = func_0x00e8e7f8(0xdc);
    pUVar35 = (UINumeric *)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar17;
    uVar17 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar17;
    uVar17 = func_0x00e8f1d0(0x8f);
    cRam0141e79c = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar17;
  }
  asStack_bc[0] = 0;
  iStack_c0 = 0;
  pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar18 != (Res2DManager *)0x0) {
    pUVar35 = pRVar18->vUI;
  }
  if (pRVar18 != (Res2DManager *)0x0 && pUVar35 != (UINumeric *)0x0) {
    if (pUVar35->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar10 = PTR_DAT_0127cb14;
    unaff_r8 = (UnitUI *)(pUVar35->m_Rect).m_XMin;
    if (unaff_r8 == (UnitUI *)0x0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar19 != (GameApp *)0x0) {
      pGVar20 = GameApp::GetGameWorld(pGVar19,(void *)0x0);
      if (pGVar20 == (GameWorld *)0x0) {
        return;
      }
      if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar10 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar19 != (GameApp *)0x0) &&
         (pGVar20 = GameApp::GetGameWorld(pGVar19,(void *)0x0), pGVar20 != (GameWorld *)0x0)) {
        unaff_r6 = (Player *)GameWorld::get_BattleInfo(pGVar20,(void *)0x0);
        if (unaff_r6 == (Player *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_06 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (__this_06 != (Lobby *)0x0) {
          asStack_bc[0] = Lobby::get_WinValue(__this_06,(void *)0x0);
          pvVar23 = VSBattleInformation::get_TeamScores((VSBattleInformation *)unaff_r6,(void *)0x0)
          ;
          if (pvVar23 != (void *)0x0) {
            if (*(int *)((int)pvVar23 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar22 = *(int *)((int)pvVar23 + 0x10);
            iStack_c0 = iVar22;
            pvVar23 = VSBattleInformation::get_TeamScores
                                ((VSBattleInformation *)unaff_r6,(void *)0x0);
            if (pvVar23 != (void *)0x0) {
              if (*(uint *)((int)pvVar23 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar22 < *(int *)((int)pvVar23 + 0x14)) {
                pvVar23 = VSBattleInformation::get_TeamScores
                                    ((VSBattleInformation *)unaff_r6,(void *)0x0);
                if (pvVar23 == (void *)0x0) goto LAB_00225fb4;
                if (*(uint *)((int)pvVar23 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iStack_c0 = *(int *)((int)pvVar23 + 0x14);
              }
              pUVar35 = (UINumeric *)pUVar31[1].m_NormalColor.g;
              pUVar31 = (UINumeric *)0x0;
              unaff_r6 = (Player *)System.Int32::ToString((int)&iStack_c0,(void *)0x0);
              pSVar24 = System.Int16::ToString((short)asStack_bc,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar24 = System.String::Concat
                                  ((void *)0x0,(System_String *)unaff_r6,
                                   *(System_String **)PTR_DAT_0127c93c,pSVar24,(void *)0x0);
              if (pUVar35 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(pUVar35,unaff_r8,5,pSVar24,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00225fb4:
  UStack_19c.m_ClipRect.m_YMin = (float)func_0x00e899f0();
  uStack_c8 = 0x225fb9;
  uStack_130 = in_q4._0_8_;
  uStack_128 = in_q4._8_8_;
  puStack_13c = auStackY_208 + 0x48;
  ui = (UserState *)(uint)bRam0141e7a4;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_0125b454;
  puStack_140 = &UNK_00226209;
  ppppppuStack_144 = &pppppuStack_cc;
  pppppuStack_cc = (undefined4 *****)&pppuStack_a4;
  __Unwind_SjLj_Register(&UStack_19c.m_TouchFingerId);
  if (ui == (UserState *)0x0) {
    ui = (UserState *)0xffffffff;
    pPStack_160 = (Player *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
    pPStack_160 = (Player *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar17;
    pPStack_160 = (Player *)0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    pPStack_160 = (Player *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
    pPStack_160 = (Player *)0xffffffff;
    uVar17 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar17;
    pPStack_160 = (Player *)0xffffffff;
    uVar17 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar17;
    pPStack_160 = (Player *)0xffffffff;
    uVar17 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar17;
    bRam0141e7a4 = 1;
  }
  pUVar36 = (UIImage *)0xffffffff;
  UStack_19c.m_Rect.m_XMin = 0.0;
  UStack_19c.m_Rect.m_YMin = 0.0;
  UStack_19c.m_Rect.m_Width = 0.0;
  UStack_19c.m_Rect.m_Height = 0.0;
  pPStack_160 = (Player *)0xffffffff;
  pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pPVar39 = unaff_r6;
  if (pRVar18 != (Res2DManager *)0x0) {
    pvVar23 = pRVar18->vUI;
    pUVar36 = (UIImage *)0x0;
    if (pvVar23 == (void *)0x0) {
LAB_00226436:
      pPStack_160 = (Player *)0xffffffff;
      func_0x00e899f0();
      pPVar39 = unaff_r6;
    }
    else {
      if (*(int *)((int)pvVar23 + 0xc) == 0) {
        ui = (UserState *)0xffffffff;
        pPStack_160 = (Player *)0xffffffff;
        func_0x00e89b48();
        pPStack_160 = (Player *)0xffffffff;
        func_0x00e89944();
      }
      UStack_19c.m_ClipRect.m_Width = *(float *)((int)pvVar23 + 0x10);
      if ((UnitUI *)UStack_19c.m_ClipRect.m_Width == (UnitUI *)0x0) {
LAB_0022641a:
        __Unwind_SjLj_Unregister(&UStack_19c.m_TouchFingerId);
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        pPStack_160 = (Player *)0xffffffff;
        func_0x00e97f1c();
      }
      pUVar36 = (UIImage *)0xffffffff;
      pPStack_160 = (Player *)0xffffffff;
      pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar19 != (GameApp *)0x0) {
        pPStack_160 = (Player *)0xffffffff;
        pGVar20 = GameApp::GetGameWorld(pGVar19,(void *)0x0);
        if (pGVar20 == (GameWorld *)0x0) goto LAB_00226436;
        pUVar36 = (UIImage *)0xffffffff;
        pPStack_160 = (Player *)0xffffffff;
        pvVar23 = GameWorld::GetRemotePlayers(pGVar20,(void *)0x0);
        if (pvVar23 != (void *)0x0) {
          pPStack_160 = (Player *)0xffffffff;
          pUVar36 = &UStack_19c;
          System.Collections.Generic.List<Cookie>::GetEnumerator(pUVar36,pvVar23);
          puVar9 = PTR_DAT_0127cae0;
          puVar10 = PTR_DAT_0127cacc;
          UStack_19c.m_SpriteSet = (void *)0x1;
          UStack_19c.m_Rect.m_XMin = (float)UStack_19c.klass;
          UStack_19c.m_Rect.m_YMin = (float)UStack_19c.monitor;
          UStack_19c.m_Rect.m_Width = (float)UStack_19c.m_Parent;
          UStack_19c.m_Rect.m_Height = (float)UStack_19c.m_Id;
          UStack_19c.m_ClipRect.m_Height = 0.0;
          do {
            pvVar23 = UStack_19c.m_SpriteSet;
            do {
              UStack_19c.m_SpriteSet = pvVar23;
              do {
                pPStack_160 = (Player *)0x3;
                bVar12 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                   (&UStack_19c.m_Rect,*(void **)puVar10);
                if (!bVar12) {
                  unaff_r8 = (UnitUI *)0x0;
                  ui = (UserState *)0x1;
                  unaff_r6 = (Player *)0xffffffff;
                  pPStack_160 = (Player *)0xffffffff;
                  iVar22 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                  pPVar39 = unaff_r6;
                  if (iVar22 == 0) goto LAB_00226446;
                  pPStack_160 = (Player *)0xffffffff;
                  func_0x00e97d9c(&UStack_19c.m_Visible,0,*(undefined4 *)PTR_DAT_0127c314);
                  pPStack_160 = (Player *)0xffffffff;
                  value_00.m_XMin =
                       (float)(**(code **)UStack_19c.m_ClipRect.m_XMin)(UStack_19c._32_4_);
                  value_00.m_YMin = (float)extraout_var_06._0_4_;
                  value_00.m_Width = (float)extraout_var_06._4_4_;
                  value_00.m_Height = (float)extraout_var_06._8_4_;
                  pUVar36 = (UIImage *)0x1;
                  if (*(UIImage **)((int)UStack_19c.m_ClipRect.m_YMin + 0xe8) == (UIImage *)0x0)
                  goto LAB_00226436;
                  pUVar36 = (UIImage *)0xffffffff;
                  ui = (UserState *)0x0;
                  pPStack_160 = (Player *)0xffffffff;
                  UIImage::SetTexture(*(UIImage **)((int)UStack_19c.m_ClipRect.m_YMin + 0xe8),
                                      (UnitUI *)UStack_19c.m_ClipRect.m_Width,9,
                                      (int)UStack_19c.m_SpriteSet + 5,(void *)0x0);
                  if (*(UIImage **)((int)UStack_19c.m_ClipRect.m_YMin + 0xec) == (UIImage *)0x0)
                  goto LAB_00226440;
                  pPStack_160 = (Player *)0xffffffff;
                  UIImage::SetTexture(*(UIImage **)((int)UStack_19c.m_ClipRect.m_YMin + 0xec),
                                      (UnitUI *)UStack_19c.m_ClipRect.m_Width,9,
                                      (int)UStack_19c.m_ClipRect.m_Height,(void *)0x0);
                  if (*(UIImage **)((int)UStack_19c.m_ClipRect.m_YMin + 0xe8) == (UIImage *)0x0)
                  goto LAB_00226436;
                  pUVar36 = (UIImage *)0xffffffff;
                  ui = (UserState *)0x0;
                  unaff_r8 = *(UnitUI **)((int)UStack_19c.m_ClipRect.m_YMin + 0xfc);
                  pPStack_160 = (Player *)0xffffffff;
                  UIImage::set_Rect(*(UIImage **)((int)UStack_19c.m_ClipRect.m_YMin + 0xe8),value_00
                                    ,*(void **)((int)UStack_19c.m_ClipRect.m_YMin + 0xf0));
                  if (*(UIImage **)((int)UStack_19c.m_ClipRect.m_YMin + 0xec) == (UIImage *)0x0)
                  goto LAB_00226440;
                  pPStack_160 = (Player *)0xffffffff;
                  UIImage::set_Rect(*(UIImage **)((int)UStack_19c.m_ClipRect.m_YMin + 0xec),value_00
                                    ,*(void **)((int)UStack_19c.m_ClipRect.m_YMin + 0x100));
                  unaff_r8 = (UnitUI *)PTR_DAT_0127ccd8;
                  pUVar36 = *(UIImage **)((int)UStack_19c.m_ClipRect.m_YMin + 0xe8);
                  iVar22 = *(int *)PTR_DAT_0127ccd8;
                  if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
                    pPStack_160 = (Player *)0xffffffff;
                    value_00.m_XMin = (float)func_0x00e97f1c();
                    value_00.m_YMin = (float)extraout_var_07._0_4_;
                    value_00.m_Width = (float)extraout_var_07._4_4_;
                    value_00.m_Height = (float)extraout_var_07._8_4_;
                    iVar22 = *(int *)unaff_r8;
                  }
                  unaff_r6 = *(Player **)(*(int *)(iVar22 + 0x50) + 600);
                  if (unaff_r6 == (Player *)0x0) goto LAB_00226436;
                  ui = *(UserState **)((int)UStack_19c.m_ClipRect.m_YMin + 0x118);
                  if ((UserState *)unaff_r6->playerTransform <= ui) {
                    pUVar31 = (UINumeric *)0xffffffff;
                    pPStack_160 = (Player *)0xffffffff;
                    func_0x00e89b48();
                    pPStack_160 = (Player *)0xffffffff;
                    value_00.m_XMin = (float)func_0x00e89944();
                    value_00.m_YMin = (float)extraout_var_08._0_4_;
                    value_00.m_Width = (float)extraout_var_08._4_4_;
                    value_00.m_Height = (float)extraout_var_08._8_4_;
                  }
                  if (pUVar36 == (UIImage *)0x0) goto LAB_00226436;
                  pPVar39 = (Player *)0xffffffff;
                  pPStack_160 = (Player *)0xffffffff;
                  UIImage::SetColor(pUVar36,(UnityEngine_Color)value_00,
                                    (System_Collections_Hashtable *)(&unaff_r6->cc)[(int)ui * 4]);
                  pUVar36 = *(UIImage **)((int)UStack_19c.m_ClipRect.m_YMin + 0xec);
                  ui = *(UserState **)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                  if (ui == (UserState *)0x0) goto LAB_00226446;
                  unaff_r6 = *(Player **)((int)UStack_19c.m_ClipRect.m_YMin + 0x11c);
                  if (ui->serverVersion <= unaff_r6) {
                    unaff_r8 = (UnitUI *)0xffffffff;
                    pPStack_160 = (Player *)0xffffffff;
                    func_0x00e89b48();
                    pPStack_160 = (Player *)0xffffffff;
                    value_00.m_XMin = (float)func_0x00e89944();
                    value_00.m_YMin = (float)extraout_var_09._0_4_;
                    value_00.m_Width = (float)extraout_var_09._4_4_;
                    value_00.m_Height = (float)extraout_var_09._8_4_;
                  }
                  if (pUVar36 == (UIImage *)0x0) goto LAB_00226436;
                  pPStack_160 = (Player *)0xffffffff;
                  UIImage::SetColor(pUVar36,(UnityEngine_Color)value_00,
                                    (&ui->advertVersion)[(int)unaff_r6 * 4]);
                  goto LAB_0022641a;
                }
                pPStack_160 = (Player *)0x4;
                pUVar25 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&UStack_19c.m_Rect,*(void **)puVar9);
              } while (pUVar25 == (UnityEngine_GUILayoutEntry *)0x0);
              uVar76 = CONCAT44(pUVar25,*(int *)((int)UStack_19c.m_ClipRect.m_YMin + 0xc));
              if (*(int *)((int)UStack_19c.m_ClipRect.m_YMin + 0xc) == 0) {
                pPStack_160 = (Player *)0x1;
                uVar76 = func_0x00e899f0();
              }
              pPStack_160 = (Player *)0x2;
              bVar12 = Player::IsSameTeam((Player *)uVar76,(Player *)((ulonglong)uVar76 >> 0x20),
                                          (void *)0x0);
              pvVar23 = (void *)((int)UStack_19c.m_SpriteSet + 1);
            } while (bVar12);
            UStack_19c.m_ClipRect.m_Height = (float)((int)UStack_19c.m_ClipRect.m_Height + 1);
          } while( true );
        }
      }
    }
  }
LAB_00226440:
  pPStack_160 = (Player *)pUVar36;
  func_0x00e899f0();
LAB_00226446:
  pPStack_160 = pPVar39;
  func_0x00e899f0();
  pPStack_160 = (Player *)0xffffffff;
  func_0x001c50f0(unaff_r8);
  pPStack_160 = (Player *)0xffffffff;
  iVar22 = __Unwind_SjLj_Resume();
  value_01.m_YMin = (float)extraout_var_10._0_4_;
  value_01.m_Width = (float)extraout_var_10._4_4_;
  value_01.m_Height = (float)extraout_var_10._8_4_;
  value_01.m_XMin = extraout_s0;
  *(char *)((int)&pUVar36->klass + extraout_r1_00) = (char)iVar22;
  iVar22 = iVar22 * 0x100;
  uStack_1c4 = 0x226463;
  pUVar37 = (UIControl *)&cRam0141e7a8;
  pUStack_1e0 = unaff_r8;
  pUStack_1dc = pUVar31;
  pVStack_1d8 = pVVar47;
  pUStack_1d4 = pUVar36;
  pUStack_1d0 = ui;
  pPStack_1cc = pPVar39;
  ppppppuStack_1c8 = &pppppuStack_cc;
  if (cRam0141e7a8 == '\0') {
    uVar17 = func_0x00e8e7f8(0x123);
    value_01.m_YMin = (float)extraout_var_11._0_4_;
    value_01.m_Width = (float)extraout_var_11._4_4_;
    value_01.m_Height = (float)extraout_var_11._8_4_;
    value_01.m_XMin = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
    cRam0141e7a8 = '\x01';
  }
  pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar18 != (Res2DManager *)0x0) {
    ui = pRVar18->vUI;
  }
  if (pRVar18 != (Res2DManager *)0x0 && ui != (UserState *)0x0) {
    if (ui->serverVersion == (Player *)0x0) {
      func_0x00e89b48();
      value_01.m_XMin = (float)func_0x00e89944();
      value_01.m_YMin = (float)extraout_var_12._0_4_;
      value_01.m_Width = (float)extraout_var_12._4_4_;
      value_01.m_Height = (float)extraout_var_12._8_4_;
    }
    ui = ui->advertVersion;
    pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar18 != (Res2DManager *)0x0) {
      pPVar39 = pRVar18->vUI;
    }
    if (pRVar18 != (Res2DManager *)0x0 && pPVar39 != (Player *)0x0) {
      if (pPVar39->playerTransform < (UnityEngine_Transform *)0x1c) {
        func_0x00e89b48();
        value_01.m_XMin = (float)func_0x00e89944();
        value_01.m_YMin = (float)extraout_var_13._0_4_;
        value_01.m_Width = (float)extraout_var_13._4_4_;
        value_01.m_Height = (float)extraout_var_13._8_4_;
      }
      bVar12 = ui == (UserState *)0x0;
      if (!bVar12) {
        ui = (UserState *)pPVar39->pickupCash;
      }
      if (bVar12 || ui == (UserState *)0x0) {
        return;
      }
      if (*(Player **)(iVar22 + 0xc) != (Player *)0x0) {
        iVar26 = Player::get_Team(*(Player **)(iVar22 + 0xc),(void *)0x0);
        *(int *)(iVar22 + 0x118) = iVar26;
        if (*(Player **)(iVar22 + 0xc) != (Player *)0x0) {
          pPVar39 = *(Player **)(iVar22 + 0xc4);
          pUVar37 = (UIControl *)0x0;
          bVar13 = Player::GetSeatID(*(Player **)(iVar22 + 0xc),(void *)0x0);
          if (pPVar39 != (Player *)0x0) {
            UIImage::SetTexture((UIImage *)pPVar39,(UnitUI *)ui,1,(uint)bVar13,(void *)0x0);
            unaff_r8 = (UnitUI *)PTR_DAT_0127ccd8;
            pUVar31 = *(UINumeric **)(iVar22 + 0xc4);
            iVar26 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
              value_01.m_XMin = (float)func_0x00e97f1c();
              value_01.m_YMin = (float)extraout_var_14._0_4_;
              value_01.m_Width = (float)extraout_var_14._4_4_;
              value_01.m_Height = (float)extraout_var_14._8_4_;
              iVar26 = *(int *)unaff_r8;
            }
            pUVar40 = *(UserState **)(*(int *)(iVar26 + 0x50) + 600);
            ui = pUVar40;
            if (pUVar40 != (UserState *)0x0) {
              pPVar39 = *(Player **)(iVar22 + 0x118);
              if (pUVar40->serverVersion <= pPVar39) {
                func_0x00e89b48();
                value_01.m_XMin = (float)func_0x00e89944();
                value_01.m_YMin = (float)extraout_var_15._0_4_;
                value_01.m_Width = (float)extraout_var_15._4_4_;
                value_01.m_Height = (float)extraout_var_15._8_4_;
              }
              if (pUVar31 != (UINumeric *)0x0) {
                ui = (UserState *)0x0;
                UIImage::SetColor((UIImage *)pUVar31,(UnityEngine_Color)value_01,
                                  (&pUVar40->advertVersion)[(int)pPVar39 * 4]);
                if (*(UIImage **)(iVar22 + 0xc4) != (UIImage *)0x0) {
                  pUVar37 = *(UIControl **)(iVar22 + 0xc0);
                  UIImage::set_Rect(*(UIImage **)(iVar22 + 0xc4),value_01,*(void **)(iVar22 + 0xb4))
                  ;
                  pPVar39 = *(Player **)(iVar22 + 0x118);
                  *(uint *)(iVar22 + 0x11c) = (uint)(pPVar39 == (Player *)0x0);
                  iVar26 = *(int *)unaff_r8;
                  pUVar31 = *(UINumeric **)(iVar22 + 0x110);
                  if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                    value_01.m_XMin = (float)func_0x00e97f1c();
                    value_01.m_YMin = (float)extraout_var_16._0_4_;
                    value_01.m_Width = (float)extraout_var_16._4_4_;
                    value_01.m_Height = (float)extraout_var_16._8_4_;
                    pPVar39 = *(Player **)(iVar22 + 0x118);
                    iVar26 = *(int *)unaff_r8;
                  }
                  ui = *(UserState **)(*(int *)(iVar26 + 0x50) + 600);
                  if (ui != (UserState *)0x0) {
                    if (ui->serverVersion <= pPVar39) {
                      func_0x00e89b48();
                      value_01.m_XMin = (float)func_0x00e89944();
                      value_01.m_YMin = (float)extraout_var_17._0_4_;
                      value_01.m_Width = (float)extraout_var_17._4_4_;
                      value_01.m_Height = (float)extraout_var_17._8_4_;
                    }
                    if (pUVar31 != (UINumeric *)0x0) {
                      UINumeric::SetColor(pUVar31,(UnityEngine_Color)value_01,
                                          (&ui->advertVersion)[(int)pPVar39 * 4]);
                      pPVar39 = *(Player **)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                      if (pPVar39 != (Player *)0x0) {
                        pUVar35 = *(UINumeric **)(iVar22 + 0x114);
                        pUVar37 = *(UIControl **)(iVar22 + 0x11c);
                        if ((UIControl *)pPVar39->playerTransform <= pUVar37) {
                          func_0x00e89b48();
                          value_01.m_XMin = (float)func_0x00e89944();
                          value_01.m_YMin = (float)extraout_var_18._0_4_;
                          value_01.m_Width = (float)extraout_var_18._4_4_;
                          value_01.m_Height = (float)extraout_var_18._8_4_;
                        }
                        ui = (UserState *)0x0;
                        if (pUVar35 != (UINumeric *)0x0) {
                          UINumeric::SetColor(pUVar35,(UnityEngine_Color)value_01,
                                              (System_Collections_Hashtable *)
                                              (&pPVar39->cc)[(int)pUVar37 * 4]);
                          func_0x00e97d5c(&uStack_1e8,0x16,iVar22);
                          (*(code *)*puStack_1e4)(uStack_1e8);
                          if (*(int *)(iVar22 + 0x98) == 0) {
                            return;
                          }
                          *(undefined1 *)(*(int *)(iVar22 + 0x98) + 0x6d) = 1;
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
  pUVar40 = (UserState *)func_0x00e899f0();
  uStackY_1f4 = 0x226681;
  pppppppuVar8 = &pppppppuStackY_1f8;
  puVar49 = auStackY_208;
  pUStackY_200 = pUVar37;
  pUStackY_1fc = ui;
  pppppppuStackY_1f8 = &ppppppuStack_1c8;
  BattleHUD::HandleEvent
            ((BattleHUD *)pUVar40,control,command,wparam,extraout_var_19._0_4_,method_02);
  pUVar37 = *(UIControl **)&(pUVar40->soloSuccBossTime).ticks._ticks;
  if (control != pUVar37) {
    return;
  }
  if (pUVar37 == (UIControl *)0x0) {
    uVar17 = 0x2266ad;
    pUVar37 = (UIControl *)func_0x00e899f0();
    pUVar7 = control;
  }
  else {
    puVar49 = auStackY_208 + 0x18;
    uVar17 = uStackY_1f4;
    pUVar7 = pUStackY_200;
    pUVar40 = pUStackY_1fc;
    pppppppuVar8 = pppppppuStackY_1f8;
  }
  *(undefined4 *)(puVar49 + -4) = uVar17;
  *(undefined4 ********)(puVar49 + -8) = pppppppuVar8;
  *(UserState **)(puVar49 + -0xc) = pUVar40;
  *(UIControl **)(puVar49 + -0x10) = pUVar7;
  if (cRam0141e7c8 == '\x01') {
    iVar26 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar26 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar26;
    cRam0141e7c8 = '\x01';
  }
  *(undefined1 *)&pUVar37[2].monitor = 1;
  if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar19 == (GameApp *)0x0) ||
      (pGVar20 = GameApp::GetGameWorld(pGVar19,(void *)0x0), pGVar20 == (GameWorld *)0x0)) ||
     (pLVar27 = GameWorld::GetPlayer(pGVar20,(void *)0x0), pLVar27 == (LocalPlayer *)0x0)) {
    uVar76 = func_0x00e899f0();
    *(undefined4 *)(puVar49 + -0x14) = 0x22672f;
    *(undefined1 **)(puVar49 + -0x18) = puVar49 + -8;
    *(UIControl **)(puVar49 + -0x1c) = pUVar37;
    BattleHUD::HideUI((BattleHUD *)uVar76,(void *)((ulonglong)uVar76 >> 0x20));
    pvVar23 = ((BattleHUD *)uVar76)[1].monitor;
    if (pvVar23 == (void *)0x0) {
      return;
    }
    *(undefined4 *)(puVar49 + -0x14) = *(undefined4 *)(puVar49 + -0x14);
    *(int *)(puVar49 + -0x18) = *(int *)(puVar49 + -0x18);
    *(int *)(puVar49 + -0x1c) = *(int *)(puVar49 + -0x1c);
    *(undefined1 *)((int)pvVar23 + 0x6d) = 0;
    if (*(UIControl **)((int)pvVar23 + 0x3c) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar23 + 0x3c),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar23 + 0x40) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar23 + 0x40),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar23 + 0x44) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar23 + 0x44),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar23 + 0x58) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar23 + 0x58),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar23 + 0x48) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar23 + 0x48),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar23 + 0x4c) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar23 + 0x4c),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar23 + 0x50) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar23 + 0x50),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar23 + 0x54) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar23 + 0x54),false,(void *)0x0);
      if (*(UIControl **)((int)pvVar23 + 0x54) == (UIControl *)0x0) {
        uVar76 = func_0x00e899f0();
        __this_07 = (BattleHUD *)uVar76;
        *(undefined4 *)(puVar49 + -0x20) = 0x2267dd;
        *(undefined1 **)(puVar49 + -0x24) = puVar49 + -0x18;
        *(void **)(puVar49 + -0x28) = pvVar23;
        BattleHUD::HideUIWhenWaitingRebirth(__this_07,(void *)((ulonglong)uVar76 >> 0x20));
        if (__this_07->useProps != (UIProps *)0x0) {
          func_0x00e97d5c(puVar49 + -0x30,0xd);
          (*(code *)**(undefined4 **)(puVar49 + -0x2c))(*(undefined4 *)(puVar49 + -0x30));
          return;
        }
        iVar26 = func_0x00e899f0();
        auVar3._12_4_ = 0;
        auVar3._0_12_ = extraout_var_20;
        auVar67 = auVar3 << 0x20;
        iVar26 = *(int *)(iVar26 + 0x94);
        if (iVar26 == 0) {
          return;
        }
        *(undefined4 *)(puVar49 + -0x34) = 0x226805;
        *(undefined1 **)(puVar49 + -0x38) = puVar49 + -0x24;
        *(Player **)(puVar49 + -0x3c) = pPVar39;
        *(char **)(puVar49 + -0x40) = &cRam0141e7c8;
        *(BattleHUD **)(puVar49 + -0x44) = __this_07;
        *(int *)(puVar49 + -0x48) = iVar22;
        *(UINumeric **)(puVar49 + -0x4c) = pUVar31;
        *(UnitUI **)(puVar49 + -0x50) = unaff_r8;
        *(undefined8 *)(puVar49 + -0x58) = unaff_d14;
        puVar33 = (undefined8 *)((uint)(puVar49 + -0x80) & 0xfffffff0);
        *puVar33 = in_q4._0_8_;
        puVar33[1] = in_q4._8_8_;
        puVar33[2] = unaff_d10;
        puVar33[3] = unaff_d11;
        puVar33[4] = unaff_d12;
        if (0 < *(int *)(iVar26 + 0x4c)) {
          uVar17 = 0;
          uVar38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar43 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          iVar22 = 4;
          fVar51 = extraout_s4_01;
          fVar30 = extraout_s5_03;
          fVar72 = extraout_s6;
          fVar73 = extraout_s7;
          do {
            iVar41 = *(int *)(iVar26 + 0x3c);
            if (iVar41 == 0) goto LAB_00227bdc;
            pUVar15 = (UnityEngine_Transform *)(iVar22 + -4);
            if (*(UnityEngine_Transform **)(iVar41 + 0xc) <= pUVar15) {
              func_0x00e89b48();
              func_0x00e89944();
              auVar4._12_4_ = 0;
              auVar4._0_12_ = extraout_var_21;
              auVar67 = auVar4 << 0x20;
              fVar51 = extraout_s4_02;
              fVar30 = extraout_s5_04;
              fVar72 = extraout_s6_00;
              fVar73 = extraout_s7_00;
            }
            auVar71 = auVar67._4_12_;
            if (*(int *)(iVar41 + iVar22 * 4) != 0) {
              iVar41 = *(int *)(iVar26 + 0x3c);
              if (iVar41 == 0) {
LAB_00227bdc:
                func_0x00e899f0();
                return;
              }
              if (*(UnityEngine_Transform **)(iVar41 + 0xc) <= pUVar15) {
                func_0x00e89b48();
                func_0x00e89944();
                fVar51 = extraout_s4_03;
                fVar30 = extraout_s5_05;
                fVar72 = extraout_s6_01;
                fVar73 = extraout_s7_01;
                auVar71 = extraout_var_22;
              }
              iVar28 = *(int *)(iVar41 + iVar22 * 4);
              if (iVar28 != 0) {
                pPVar39 = *(Player **)(iVar26 + 0x3c);
              }
              if (iVar28 == 0 || pPVar39 == (Player *)0x0) goto LAB_00227bdc;
              method_01 = pPVar39->playerTransform;
              auVar67._0_4_ = *(float *)(iVar28 + 0x48);
              auVar67._4_12_ = auVar71;
              if (auVar67._0_4_ <= 0.0) {
                if (method_01 <= pUVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  auVar5._12_4_ = 0;
                  auVar5._0_12_ = extraout_var_36;
                  auVar67 = auVar5 << 0x20;
                  method_01 = extraout_r1_01;
                }
                if ((&pPVar39->klass)[iVar22] == (KillInfoLineHUD *)0x0) goto LAB_00227bdc;
                KillInfoLineHUD::Destroy((&pPVar39->klass)[iVar22],method_01);
                iVar41 = *(int *)(iVar26 + 0x3c);
                if (iVar41 == 0) goto LAB_00227bdc;
                fVar51 = extraout_s4_19;
                fVar30 = extraout_s5_21;
                fVar72 = extraout_s6_17;
                fVar73 = extraout_s7_17;
                if (*(UnityEngine_Transform **)(iVar41 + 0xc) <= pUVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  auVar6._12_4_ = 0;
                  auVar6._0_12_ = extraout_var_37;
                  auVar67 = auVar6 << 0x20;
                  fVar51 = extraout_s4_20;
                  fVar30 = extraout_s5_22;
                  fVar72 = extraout_s6_18;
                  fVar73 = extraout_s7_18;
                }
                *(undefined4 *)(iVar41 + iVar22 * 4) = 0;
              }
              else {
                if (method_01 <= pUVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar51 = extraout_s4_04;
                  fVar30 = extraout_s5_06;
                  fVar72 = extraout_s6_02;
                  fVar73 = extraout_s7_02;
                  auVar71 = extraout_var_23;
                }
                pvVar23 = (&pPVar39->klass)[iVar22];
                if (pvVar23 != (void *)0x0) {
                  iVar41 = *(int *)(iVar26 + 0x3c);
                }
                if (pvVar23 == (void *)0x0 || iVar41 == 0) goto LAB_00227bdc;
                pUVar36 = *(UIImage **)((int)pvVar23 + 0x3c);
                if (*(UnityEngine_Transform **)(iVar41 + 0xc) <= pUVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar51 = extraout_s4_05;
                  fVar30 = extraout_s5_07;
                  fVar72 = extraout_s6_03;
                  fVar73 = extraout_s7_03;
                  auVar71 = extraout_var_24;
                }
                bVar12 = *(int *)(iVar41 + iVar22 * 4) == 0;
                if (!bVar12) {
                  iVar41 = *(int *)(iVar26 + 0x3c);
                }
                if (bVar12 || iVar41 == 0) goto LAB_00227bdc;
                if (*(UnityEngine_Transform **)(iVar41 + 0xc) <= pUVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar51 = extraout_s4_06;
                  fVar30 = extraout_s5_08;
                  fVar72 = extraout_s6_04;
                  fVar73 = extraout_s7_04;
                  auVar71 = extraout_var_25;
                }
                bVar12 = *(int *)(iVar41 + iVar22 * 4) == 0;
                if (!bVar12) {
                  iVar41 = *(int *)(iVar26 + 0x3c);
                }
                if (bVar12 || iVar41 == 0) goto LAB_00227bdc;
                if (*(UnityEngine_Transform **)(iVar41 + 0xc) <= pUVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar51 = extraout_s4_07;
                  fVar30 = extraout_s5_09;
                  fVar72 = extraout_s6_05;
                  fVar73 = extraout_s7_05;
                  auVar71 = extraout_var_26;
                }
                bVar12 = *(int *)(iVar41 + iVar22 * 4) == 0;
                if (!bVar12) {
                  iVar41 = *(int *)(iVar26 + 0x3c);
                }
                if (bVar12 || iVar41 == 0) goto LAB_00227bdc;
                if (*(UnityEngine_Transform **)(iVar41 + 0xc) <= pUVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar51 = extraout_s4_08;
                  fVar30 = extraout_s5_10;
                  fVar72 = extraout_s6_06;
                  fVar73 = extraout_s7_06;
                  auVar71 = extraout_var_27;
                }
                iVar41 = *(int *)(iVar41 + iVar22 * 4);
                if (iVar41 == 0) goto LAB_00227bdc;
                auVar68._0_4_ = *(undefined4 *)(iVar41 + 0x48);
                auVar68._4_12_ = auVar71;
                *(undefined4 *)((int)puVar33 - 0x4c) = 0;
                *(undefined4 *)(puVar33 + -2) = uVar17;
                *(undefined4 *)((int)puVar33 - 0xc) = uVar38;
                *(undefined4 *)(puVar33 + -1) = uVar43;
                *(undefined4 *)((int)puVar33 - 4) = uVar48;
                *(undefined4 *)(puVar33 + -10) = auVar68._0_4_;
                __this_09._0_8_ = auVar68._0_8_;
                __this_09._8_8_ = auVar71._4_8_;
                UnityEngine.Color::_ctor(__this_09,fVar51,fVar30,fVar72,fVar73,puVar33 + -2);
                if (pUVar36 == (UIImage *)0x0) goto LAB_00227bdc;
                pvVar23 = *(void **)(puVar33 + -2);
                *(undefined4 *)(puVar33 + -10) = *(undefined4 *)((int)puVar33 - 4);
                *(undefined4 *)((int)puVar33 - 0x4c) = 0;
                UIImage::SetColor(pUVar36,__this_09,pvVar23);
                auVar71 = __this_09._4_12_;
                iVar41 = *(int *)(iVar26 + 0x3c);
                if (iVar41 == 0) goto LAB_00227bdc;
                fVar51 = extraout_s4_09;
                fVar30 = extraout_s5_11;
                fVar72 = extraout_s6_07;
                fVar73 = extraout_s7_07;
                if (*(UnityEngine_Transform **)(iVar41 + 0xc) <= pUVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar51 = extraout_s4_10;
                  fVar30 = extraout_s5_12;
                  fVar72 = extraout_s6_08;
                  fVar73 = extraout_s7_08;
                  auVar71 = extraout_var_28;
                }
                iVar28 = *(int *)(iVar41 + iVar22 * 4);
                if (iVar28 != 0) {
                  iVar41 = *(int *)(iVar26 + 0x3c);
                }
                if (iVar28 == 0 || iVar41 == 0) goto LAB_00227bdc;
                pUVar36 = *(UIImage **)(iVar28 + 0x40);
                if (*(UnityEngine_Transform **)(iVar41 + 0xc) <= pUVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar51 = extraout_s4_11;
                  fVar30 = extraout_s5_13;
                  fVar72 = extraout_s6_09;
                  fVar73 = extraout_s7_09;
                  auVar71 = extraout_var_29;
                }
                bVar12 = *(int *)(iVar41 + iVar22 * 4) == 0;
                if (!bVar12) {
                  iVar41 = *(int *)(iVar26 + 0x3c);
                }
                if (bVar12 || iVar41 == 0) goto LAB_00227bdc;
                if (*(UnityEngine_Transform **)(iVar41 + 0xc) <= pUVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar51 = extraout_s4_12;
                  fVar30 = extraout_s5_14;
                  fVar72 = extraout_s6_10;
                  fVar73 = extraout_s7_10;
                  auVar71 = extraout_var_30;
                }
                bVar12 = *(int *)(iVar41 + iVar22 * 4) == 0;
                if (!bVar12) {
                  iVar41 = *(int *)(iVar26 + 0x3c);
                }
                if (bVar12 || iVar41 == 0) goto LAB_00227bdc;
                if (*(UnityEngine_Transform **)(iVar41 + 0xc) <= pUVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar51 = extraout_s4_13;
                  fVar30 = extraout_s5_15;
                  fVar72 = extraout_s6_11;
                  fVar73 = extraout_s7_11;
                  auVar71 = extraout_var_31;
                }
                bVar12 = *(int *)(iVar41 + iVar22 * 4) == 0;
                if (!bVar12) {
                  iVar41 = *(int *)(iVar26 + 0x3c);
                }
                if (bVar12 || iVar41 == 0) goto LAB_00227bdc;
                if (*(UnityEngine_Transform **)(iVar41 + 0xc) <= pUVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar51 = extraout_s4_14;
                  fVar30 = extraout_s5_16;
                  fVar72 = extraout_s6_12;
                  fVar73 = extraout_s7_12;
                  auVar71 = extraout_var_32;
                }
                iVar41 = *(int *)(iVar41 + iVar22 * 4);
                if (iVar41 == 0) goto LAB_00227bdc;
                auVar69._0_4_ = *(undefined4 *)(iVar41 + 0x48);
                auVar69._4_12_ = auVar71;
                *(undefined4 *)((int)puVar33 - 0x4c) = 0;
                *(undefined4 *)(puVar33 + -4) = uVar17;
                *(undefined4 *)((int)puVar33 - 0x1c) = uVar38;
                *(undefined4 *)(puVar33 + -3) = uVar43;
                *(undefined4 *)((int)puVar33 - 0x14) = uVar48;
                *(undefined4 *)(puVar33 + -10) = auVar69._0_4_;
                __this_10._0_8_ = auVar69._0_8_;
                __this_10._8_8_ = auVar71._4_8_;
                UnityEngine.Color::_ctor(__this_10,fVar51,fVar30,fVar72,fVar73,puVar33 + -4);
                if (pUVar36 == (UIImage *)0x0) goto LAB_00227bdc;
                pvVar23 = *(void **)(puVar33 + -4);
                *(undefined4 *)(puVar33 + -10) = *(undefined4 *)((int)puVar33 - 0x14);
                *(undefined4 *)((int)puVar33 - 0x4c) = 0;
                UIImage::SetColor(pUVar36,__this_10,pvVar23);
                auVar71 = __this_10._4_12_;
                iVar41 = *(int *)(iVar26 + 0x3c);
                if (iVar41 == 0) goto LAB_00227bdc;
                fVar51 = extraout_s4_15;
                fVar30 = extraout_s5_17;
                fVar72 = extraout_s6_13;
                fVar73 = extraout_s7_13;
                if (*(UnityEngine_Transform **)(iVar41 + 0xc) <= pUVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar51 = extraout_s4_16;
                  fVar30 = extraout_s5_18;
                  fVar72 = extraout_s6_14;
                  fVar73 = extraout_s7_14;
                  auVar71 = extraout_var_33;
                }
                iVar28 = *(int *)(iVar41 + iVar22 * 4);
                if (iVar28 != 0) {
                  iVar41 = *(int *)(iVar26 + 0x3c);
                }
                if (iVar28 == 0 || iVar41 == 0) goto LAB_00227bdc;
                pUVar36 = *(UIImage **)(iVar28 + 0x44);
                if (*(UnityEngine_Transform **)(iVar41 + 0xc) <= pUVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar51 = extraout_s4_17;
                  fVar30 = extraout_s5_19;
                  fVar72 = extraout_s6_15;
                  fVar73 = extraout_s7_15;
                  auVar71 = extraout_var_34;
                }
                iVar41 = *(int *)(iVar41 + iVar22 * 4);
                if (iVar41 == 0) goto LAB_00227bdc;
                auVar70._0_4_ = *(undefined4 *)(iVar41 + 0x48);
                auVar70._4_12_ = auVar71;
                *(undefined4 *)((int)puVar33 - 0x4c) = 0;
                *(undefined4 *)(puVar33 + -6) = uVar17;
                *(undefined4 *)((int)puVar33 - 0x2c) = uVar38;
                *(undefined4 *)(puVar33 + -5) = uVar43;
                *(undefined4 *)((int)puVar33 - 0x24) = uVar48;
                *(undefined4 *)(puVar33 + -10) = auVar70._0_4_;
                __this_11._0_8_ = auVar70._0_8_;
                __this_11._8_8_ = auVar71._4_8_;
                UnityEngine.Color::_ctor(__this_11,fVar51,fVar30,fVar72,fVar73,puVar33 + -6);
                if (pUVar36 == (UIImage *)0x0) goto LAB_00227bdc;
                pvVar23 = *(void **)(puVar33 + -6);
                *(undefined4 *)(puVar33 + -10) = *(undefined4 *)((int)puVar33 - 0x24);
                *(undefined4 *)((int)puVar33 - 0x4c) = 0;
                UIImage::SetColor(pUVar36,__this_11,pvVar23);
                iVar41 = *(int *)(iVar26 + 0x3c);
                if (iVar41 == 0) goto LAB_00227bdc;
                if (*(UnityEngine_Transform **)(iVar41 + 0xc) <= pUVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pPVar39 = *(Player **)(iVar41 + iVar22 * 4);
                if (pPVar39 == (Player *)0x0) goto LAB_00227bdc;
                unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pPVar39->playerSkill);
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar26 + 0x50));
                UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
                uVar76 = FloatVectorMult(unaff_d11,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
                auVar67._8_8_ = extraout_var_35._4_8_;
                auVar67._0_8_ = FloatVectorSub(unaff_d10,uVar76,2,0x20);
                pPVar39->playerSkill = (PlayerSkill *)auVar67._0_8_;
                fVar51 = extraout_s4_18;
                fVar30 = extraout_s5_20;
                fVar72 = extraout_s6_16;
                fVar73 = extraout_s7_16;
              }
            }
            iVar41 = iVar22 + -3;
            iVar22 = iVar22 + 1;
          } while (iVar41 < *(int *)(iVar26 + 0x4c));
        }
        return;
      }
      UIControl::set_Enable(*(UIControl **)((int)pvVar23 + 0x54),false,(void *)0x0);
    }
    if (*(int *)((int)pvVar23 + 0x5c) == 0) {
      return;
    }
    *(undefined1 *)(*(int *)((int)pvVar23 + 0x5c) + 0x20) = 0;
    return;
  }
  uVar17 = *(undefined4 *)(puVar49 + -0x10);
  iVar26 = *(int *)(puVar49 + -0xc);
  *(undefined4 *)(puVar49 + -4) = *(undefined4 *)(puVar49 + -4);
  *(undefined4 *)(puVar49 + -8) = *(undefined4 *)(puVar49 + -8);
  *(Player **)(puVar49 + -0xc) = pPVar39;
  *(int *)(puVar49 + -0x10) = iVar26;
  *(undefined4 *)(puVar49 + -0x14) = uVar17;
  *(int *)(puVar49 + -0x18) = iVar22;
  *(UINumeric **)(puVar49 + -0x1c) = pUVar31;
  *(UnitUI **)(puVar49 + -0x20) = unaff_r8;
  puVar33 = (undefined8 *)((uint)(puVar49 + -0x60) & 0xfffffff0);
  *puVar33 = in_q4._0_8_;
  puVar33[1] = in_q4._8_8_;
  puVar33[2] = unaff_d10;
  puVar33[3] = unaff_d11;
  puVar33[4] = unaff_d12;
  puVar33[5] = unaff_d13;
  puVar33[6] = unaff_d14;
  puVar33[7] = unaff_d15;
  *(LocalPlayer **)((int)puVar33 - 0x6c) = pLVar27;
  cVar11 = cRam0141c4d8;
  *(undefined **)((int)puVar33 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar33 + -3) = &UNK_01257fc8;
  *(undefined1 **)((int)puVar33 - 0x14) = puVar49 + -8;
  *(undefined8 **)((int)puVar33 - 0xc) = puVar33 + -0x3a;
  *(undefined **)(puVar33 + -2) = &UNK_0007405f;
  func_0x00e0bfbc((int)puVar33 - 0x34);
  if (cVar11 == '\0') {
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar17;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0xf9);
    *(undefined4 *)PTR_DAT_0127cbdc = uVar17;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0xfa);
    *(undefined4 *)PTR_DAT_0127cc0c = uVar17;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar17;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar17;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0xfb);
    *(undefined4 *)PTR_DAT_0127cc4c = uVar17;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar17;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar17 = func_0x00e8e864(0x80000115);
    *(undefined4 *)PTR_DAT_0127cbac = uVar17;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar17 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar17;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar17 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar17;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar17 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar17;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar17 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar17;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar17 = func_0x00e8f1d0(0x143);
    *(undefined4 *)PTR_DAT_0127cfcc = uVar17;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar17 = func_0x00e8f1d0(0x144);
    cRam0141c4d8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar17;
  }
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar43 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar33 + -0x15) = 0;
  *(undefined4 *)((int)puVar33 - 0xa4) = uVar17;
  *(undefined4 *)(puVar33 + -0x14) = uVar38;
  *(undefined4 *)((int)puVar33 - 0x9c) = uVar43;
  *(undefined4 *)(puVar33 + -0x17) = 0;
  *(undefined4 *)((int)puVar33 - 0xb4) = uVar17;
  *(undefined4 *)(puVar33 + -0x16) = uVar38;
  *(undefined4 *)((int)puVar33 - 0xac) = uVar43;
  *(undefined4 *)((int)puVar33 - 0x8c) = 0;
  *(undefined4 *)(puVar33 + -0x12) = 0;
  *(undefined4 *)((int)puVar33 - 0x94) = 0;
  *(undefined4 *)((int)puVar33 - 0xc4) = 0;
  *(undefined4 *)(puVar33 + -0x18) = uVar17;
  *(undefined4 *)((int)puVar33 - 0xbc) = uVar38;
  *(undefined4 *)(puVar33 + -0x17) = uVar43;
  *(undefined4 *)((int)puVar33 - 0xdc) = 0;
  *(undefined4 *)(puVar33 + -0x1c) = 0;
  *(undefined4 *)((int)puVar33 - 0x84) = 0;
  *(undefined4 *)(puVar33 + -0x10) = uVar17;
  *(undefined4 *)((int)puVar33 - 0x7c) = uVar38;
  *(undefined4 *)(puVar33 + -0xf) = uVar43;
  *(undefined4 *)(puVar33 + -0x11) = 0;
  *(undefined4 *)(puVar33 + -0x13) = 0;
  *(undefined4 *)((int)puVar33 - 0xd4) = 0;
  *(undefined4 *)(puVar33 + -0x1a) = uVar17;
  *(undefined4 *)((int)puVar33 - 0xcc) = uVar38;
  *(undefined4 *)(puVar33 + -0x19) = uVar43;
  *(undefined4 *)(puVar33 + -0x1b) = 0;
  puVar10 = PTR_DAT_0127ccac;
  if (*(char *)(*(int *)((int)puVar33 - 0x6c) + 0x140) != '\0') goto LAB_000742f4;
  iVar22 = *(int *)PTR_DAT_0127ccac;
  if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    func_0x00e97f1c();
    iVar22 = *(int *)puVar10;
  }
  __this_08 = (undefined4 *)0xffffffff;
  pSVar24 = *(System_String **)(*(int *)(iVar22 + 0x50) + 0x14);
  *(undefined4 *)(puVar33 + -6) = 0xffffffff;
  pvVar23 = UnityEngine.GameObject::FindGameObjectsWithTag((void *)0x0,pSVar24,(void *)0x0);
  *(void **)(puVar33 + -0xd) = pvVar23;
  puVar10 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  *(undefined4 *)(puVar33 + -6) = 0xffffffff;
  pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar19 != (GameApp *)0x0) {
    __this_08 = (undefined4 *)0xffffffff;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    pGVar20 = GameApp::GetGameWorld(pGVar19,(void *)0x0);
    if (pGVar20 == (GameWorld *)0x0) goto LAB_0007431a;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    pvVar23 = GameWorld::GetRemotePlayers(pGVar20,(void *)0x0);
    *(void **)((int)puVar33 - 100) = pvVar23;
    if (*(int *)(puVar33 + -0xd) != 0) {
      iVar22 = *(int *)(*(int *)(puVar33 + -0xd) + 0xc);
      *(undefined4 *)(puVar33 + -6) = 0xffffffff;
      iVar22 = UnityEngine.Random::Range((void *)0x0,0,iVar22,(void *)0x0);
      *(int *)(puVar33 + -0xc) = iVar22;
      uVar17 = *(undefined4 *)PTR_DAT_0127cbdc;
      *(undefined4 *)(puVar33 + -6) = 0xffffffff;
      uVar17 = func_0x00e919f4(uVar17);
      *(undefined4 *)((int)puVar33 - 0x5c) = uVar17;
      pvVar29 = *(void **)PTR_DAT_0127cbac;
      pvVar23 = *(void **)((int)puVar33 - 0x5c);
      *(undefined4 *)(puVar33 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(pvVar23,pvVar29);
      for (__this_08 = *(undefined4 **)(puVar33 + -0xc);
          (int)__this_08 < (int)*(undefined4 **)(*(int *)(puVar33 + -0xd) + 0xc);
          __this_08 = (undefined4 *)((int)__this_08 + 1)) {
        if (*(undefined4 **)(*(int *)(puVar33 + -0xd) + 0xc) <= __this_08) {
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          func_0x00e89b48();
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          func_0x00e89944();
        }
        if (*(int *)((int)puVar33 - 0x5c) == 0) goto LAB_00074310;
        uVar17 = *(undefined4 *)((int)puVar33 - 0x5c);
        uVar38 = *(undefined4 *)(*(int *)(puVar33 + -0xd) + (int)__this_08 * 4 + 0x10);
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        func_0x00e97d5c((int)puVar33 - 0x74,0x16,uVar17);
        uVar17 = *(undefined4 *)((int)puVar33 - 0x74);
        pcVar32 = (code *)**(undefined4 **)(puVar33 + -0xe);
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        (*pcVar32)(uVar17,uVar38);
      }
      if (*(int *)(puVar33 + -0xc) < 1) {
        *(undefined **)(puVar33 + -0x31) = puVar10;
        if (*(int *)((int)puVar33 - 0x5c) == 0) goto LAB_00074310;
      }
      else {
        *(undefined **)(puVar33 + -0x31) = puVar10;
        iVar22 = *(int *)(puVar33 + -0xd);
        __this_08 = (undefined4 *)0x0;
        do {
          if (*(undefined4 **)(*(int *)(puVar33 + -0xd) + 0xc) <= __this_08) {
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            func_0x00e89b48();
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            func_0x00e89944();
          }
          if (*(int *)((int)puVar33 - 0x5c) == 0) goto LAB_00074310;
          uVar17 = *(undefined4 *)((int)puVar33 - 0x5c);
          uVar38 = *(undefined4 *)(iVar22 + 0x10 + (int)__this_08 * 4);
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar33 - 0x74,0x16,uVar17);
          uVar17 = *(undefined4 *)((int)puVar33 - 0x74);
          pcVar32 = (code *)**(undefined4 **)(puVar33 + -0xe);
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          (*pcVar32)(uVar17,uVar38);
          __this_08 = (undefined4 *)((int)__this_08 + 1);
        } while ((int)__this_08 < *(int *)(puVar33 + -0xc));
      }
      piVar44 = (int *)PTR_DAT_0127cc0c;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = in_q4._8_8_;
      auVar74 = auVar1 << 0x40;
      uVar17 = 0xffffffff;
      *(undefined **)((int)puVar33 - 0x16c) = PTR_DAT_0127cc0c;
      uVar38 = 0xffffffff;
      fVar51 = 0.0;
      __this_08 = (undefined4 *)0x0;
      *(undefined **)((int)puVar33 - 0x164) = PTR_DAT_0127cb74;
      *(undefined **)(puVar33 + -0x2b) = PTR_DAT_0127cacc;
      *(undefined **)((int)puVar33 - 0x15c) = PTR_DAT_0127cae0;
      *(undefined **)((int)puVar33 - 0x18c) = PTR_DAT_0127cc1c;
      *(undefined **)(puVar33 + -0x2e) = PTR_DAT_0127caf4;
      *(undefined4 *)(puVar33 + -0x2d) = 0;
      *(undefined **)((int)puVar33 - 0x174) = PTR_DAT_0127c314;
      iVar22 = 0;
      while( true ) {
        iVar26 = (int)puVar33 - 0x74;
        *(int *)((int)puVar33 - 0x3c) = iVar22;
        *(undefined4 *)((int)puVar33 - 0x4c) = uVar17;
        *(undefined4 **)(puVar33 + -7) = __this_08;
        *(float *)(puVar33 + -8) = fVar51;
        *(int *)((int)puVar33 - 0x44) = auVar74._0_4_;
        *(undefined4 *)(puVar33 + -9) = uVar38;
        uVar17 = *(undefined4 *)((int)puVar33 - 0x5c);
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        func_0x00e97d5c(iVar26,0x14,uVar17);
        uVar17 = *(undefined4 *)((int)puVar33 - 0x74);
        pcVar32 = (code *)**(undefined4 **)(puVar33 + -0xe);
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        iVar22 = (*pcVar32)(uVar17);
        puVar42 = (undefined4 *)0xffffffff;
        if (iVar22 <= *(int *)((int)puVar33 - 0x3c)) break;
        uVar17 = *(undefined4 *)((int)puVar33 - 0x5c);
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        func_0x00e97d5c(iVar26,0x1f,uVar17);
        uVar17 = *(undefined4 *)((int)puVar33 - 0x74);
        pcVar32 = (code *)**(undefined4 **)(puVar33 + -0xe);
        uVar38 = *(undefined4 *)((int)puVar33 - 0x3c);
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        __this_01 = (UnityEngine_Object *)(*pcVar32)(uVar17,uVar38);
        if (__this_01 == (UnityEngine_Object *)0x0) goto LAB_00074310;
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        pSVar24 = UnityEngine.Object::get_name(__this_01,(void *)0x0);
        if (((*(byte *)(*piVar44 + 0xad) & 1) != 0) && (*(int *)(*piVar44 + 0x60) == 0)) {
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        __this_08 = (undefined4 *)0x0;
        if (pSVar24 == (System_String *)0x0) goto LAB_00074310;
        value = *(System_String **)(*(int *)(*piVar44 + 0x50) + 8);
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        bVar12 = System.String::StartsWith(pSVar24,value,(void *)0x0);
        uVar17 = *(undefined4 *)((int)puVar33 - 0x4c);
        uVar38 = *(undefined4 *)(puVar33 + -9);
        auVar75._4_12_ = auVar74._4_12_;
        auVar75._0_4_ = *(undefined4 *)((int)puVar33 - 0x44);
        fVar51 = *(float *)(puVar33 + -8);
        __this_08 = *(undefined4 **)(puVar33 + -7);
        auVar74 = auVar75;
        if (bVar12) {
          uVar17 = *(undefined4 *)((int)puVar33 - 0x5c);
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          func_0x00e97d5c(iVar26,0x1f,uVar17);
          uVar17 = *(undefined4 *)((int)puVar33 - 0x74);
          pcVar32 = (code *)**(undefined4 **)(puVar33 + -0xe);
          uVar38 = *(undefined4 *)((int)puVar33 - 0x3c);
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          pUVar14 = (UnityEngine_GameObject *)(*pcVar32)(uVar17,uVar38);
          if (pUVar14 != (UnityEngine_GameObject *)0x0) {
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            pUVar15 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
            if (pUVar15 != (UnityEngine_Transform *)0x0) {
              iVar22 = *(int *)((int)puVar33 - 100);
              *(undefined4 *)(puVar33 + -6) = 0xffffffff;
              auVar53._0_12_ =
                   UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)((int)puVar33 - 0xec),pUVar15);
              auVar53._12_4_ = x;
              __this_08 = (undefined4 *)0x0;
              *(undefined4 *)((int)puVar33 - 0xf4) = 0;
              *(undefined4 *)(puVar33 + -0x1f) = 0;
              *(undefined4 *)(puVar33 + -0x1e) = 0;
              *(undefined4 *)(puVar33 + -6) = 0xffffffff;
              *(undefined4 *)(puVar33 + -0x3a) = 0;
              UnityEngine.Vector3::_ctor(auVar53._0_12_,x,y,z,puVar33 + -0x1f);
              uVar17 = *(undefined4 *)((int)puVar33 - 0xe4);
              uVar43 = *(undefined4 *)((int)puVar33 - 0xf4);
              uVar38 = *(undefined4 *)(puVar33 + -0x1e);
              *(undefined4 *)(puVar33 + -6) = 0xffffffff;
              *(undefined4 *)(puVar33 + -0x3a) = uVar17;
              *(undefined4 *)((int)puVar33 - 0x1cc) = *(undefined4 *)(puVar33 + -0x1f);
              *(undefined4 *)(puVar33 + -0x39) = uVar43;
              *(undefined4 *)((int)puVar33 - 0x1c4) = uVar38;
              *(undefined4 *)(puVar33 + -0x38) = 0;
              UVar52.x = auVar53._12_4_;
              UVar52.y = (float)extraout_s4;
              UVar52.z = extraout_s5;
              auVar54._0_12_ =
                   UnityEngine.Vector3::op_Addition
                             ((void *)((int)puVar33 - 0x104),auVar53._0_12_,UVar52,(void *)0x0);
              auVar54._12_4_ = extraout_s3;
              if (iVar22 != 0) {
                pvVar23 = *(void **)((int)puVar33 - 100);
                __this_08 = (undefined4 *)((int)puVar33 - 0x114);
                *(undefined4 *)(puVar33 + -0x2f) = *(undefined4 *)((int)puVar33 - 0x104);
                *(undefined4 *)((int)puVar33 - 0x17c) = *(undefined4 *)(puVar33 + -0x20);
                *(undefined4 *)(puVar33 + -0x30) = *(undefined4 *)((int)puVar33 - 0xfc);
                *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator(__this_08,pvVar23);
                uVar17 = *(undefined4 *)(puVar33 + -0x22);
                uVar38 = *(undefined4 *)((int)puVar33 - 0x10c);
                uVar43 = *(undefined4 *)(puVar33 + -0x21);
                bVar13 = 0;
                auVar55._4_12_ = auVar54._4_12_;
                auVar55._0_4_ = 0x461c3c00;
                *(undefined4 *)((int)puVar33 - 0x84) = *__this_08;
                *(undefined4 *)(puVar33 + -0x10) = uVar17;
                *(undefined4 *)((int)puVar33 - 0x7c) = uVar38;
                *(undefined4 *)(puVar33 + -0xf) = uVar43;
                do {
                  *(byte *)((int)puVar33 - 0x54) = bVar13 & 1;
                  *(uint *)((int)puVar33 - 0x184) = *(byte *)((int)puVar33 - 0x54) ^ 1;
                  do {
                    *(int *)(puVar33 + -10) = auVar55._0_4_;
                    do {
                      do {
                        do {
                          pvVar23 = (void *)**(undefined4 **)(puVar33 + -0x2b);
                          *(undefined4 *)(puVar33 + -6) = 0xe;
                          bVar12 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                   MoveNext((int)puVar33 - 0x84,pvVar23);
                          auVar75._0_4_ = *(undefined4 *)(puVar33 + -10);
                          if (!bVar12) {
                            piVar44 = *(int **)((int)puVar33 - 0x16c);
                            uVar17 = *(undefined4 *)(puVar33 + -0x10);
                            uVar38 = *(undefined4 *)((int)puVar33 - 0x7c);
                            uVar43 = *(undefined4 *)(puVar33 + -0xf);
                            uVar48 = **(undefined4 **)(puVar33 + -0x2e);
                            *(undefined4 *)((int)puVar33 - 0x154) =
                                 *(undefined4 *)((int)puVar33 - 0x84);
                            *(undefined4 *)(puVar33 + -0x2a) = uVar17;
                            *(undefined4 *)((int)puVar33 - 0x14c) = uVar38;
                            *(undefined4 *)(puVar33 + -0x29) = uVar43;
                            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                            iVar22 = func_0x00e91990(uVar48);
                            if (iVar22 == 0) goto LAB_00074310;
                            uVar17 = **(undefined4 **)((int)puVar33 - 0x174);
                            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                            func_0x00e97d9c((int)puVar33 - 0x74,0,uVar17);
                            uVar17 = *(undefined4 *)((int)puVar33 - 0x74);
                            pcVar32 = (code *)**(undefined4 **)(puVar33 + -0xe);
                            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                            (*pcVar32)(uVar17);
                            __this_08 = (undefined4 *)0x0;
                            fVar30 = auVar75._0_4_;
                            if (*(char *)((int)puVar33 - 0x54) == '\x01') {
                              uVar17 = *(undefined4 *)((int)puVar33 - 0x4c);
                              uVar38 = *(undefined4 *)(puVar33 + -9);
                              uVar43 = *(undefined4 *)((int)puVar33 - 0x44);
                              fVar51 = *(float *)(puVar33 + -8);
                              if (*(float *)((int)puVar33 - 0x44) < fVar30) {
                                uVar38 = *(undefined4 *)(puVar33 + -9);
                                fVar51 = *(float *)(puVar33 + -8);
                                uVar17 = *(undefined4 *)((int)puVar33 - 0x3c);
                                auVar74 = auVar75;
                                goto LAB_00073cbc;
                              }
                            }
                            else {
                              puVar42 = *(undefined4 **)((int)puVar33 - 0x3c);
                              if (225.0 <= fVar30) goto LAB_00074184;
                              uVar17 = *(undefined4 *)((int)puVar33 - 0x4c);
                              uVar38 = *(undefined4 *)(puVar33 + -9);
                              uVar43 = *(undefined4 *)((int)puVar33 - 0x44);
                              fVar51 = *(float *)(puVar33 + -8);
                              if (*(float *)(puVar33 + -8) < fVar30) {
                                uVar17 = *(undefined4 *)((int)puVar33 - 0x4c);
                                uVar43 = *(undefined4 *)((int)puVar33 - 0x44);
                                uVar38 = *(undefined4 *)((int)puVar33 - 0x3c);
                                fVar51 = fVar30;
                              }
                            }
                            auVar74._4_4_ = extraout_s5_02;
                            auVar74._0_4_ = uVar43;
                            auVar74._8_8_ = auVar75._8_8_;
                            goto LAB_00073cbc;
                          }
                          pvVar23 = (void *)**(undefined4 **)((int)puVar33 - 0x15c);
                          *(undefined4 *)(puVar33 + -6) = 0xf;
                          pPVar39 = (Player *)
                                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                    get_Current((int)puVar33 - 0x84,pvVar23);
                        } while (pPVar39 == (Player *)0x0);
                        *(undefined4 *)(puVar33 + -6) = 1;
                        *(Player **)(puVar33 + -0x2c) = pPVar39;
                        bVar12 = Player::InPlayingState(pPVar39,pPVar39);
                      } while (!bVar12);
                      pPVar39 = *(Player **)((int)puVar33 - 0x6c);
                      *(undefined4 *)(puVar33 + -6) = 2;
                      bVar12 = Player::IsSameTeam(pPVar39,*(Player **)(puVar33 + -0x2c),
                                                  *(Player **)(puVar33 + -0x2c));
                    } while (bVar12);
                    pvVar23 = *(void **)(*(int *)(puVar33 + -0x2c) + 0xc);
                    if (pvVar23 == (void *)0x0) {
                      *(undefined4 *)(puVar33 + -6) = 3;
                      func_0x00e899f0();
                      pvVar23 = extraout_r1;
                    }
                    *(undefined4 *)(puVar33 + -6) = 4;
                    auVar56._0_12_ =
                         UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)(puVar33 + -0x24),pvVar23);
                    auVar56._12_4_ = x_00;
                    *(undefined4 *)(puVar33 + -0x25) = 0;
                    *(undefined4 *)((int)puVar33 - 300) = 0;
                    *(undefined4 *)((int)puVar33 - 0x124) = 0;
                    *(undefined4 *)(puVar33 + -6) = 5;
                    *(undefined4 *)(puVar33 + -0x3a) = 0;
                    UnityEngine.Vector3::_ctor
                              (auVar56._0_12_,x_00,y_00,z_00,(void *)((int)puVar33 - 300));
                    __this_08 = (undefined4 *)0x6;
                    uVar17 = *(undefined4 *)((int)puVar33 - 300);
                    uVar43 = *(undefined4 *)(puVar33 + -0x25);
                    uVar38 = *(undefined4 *)((int)puVar33 - 0x124);
                    *(undefined4 *)(puVar33 + -6) = 6;
                    *(undefined4 *)(puVar33 + -0x3a) = *(undefined4 *)(puVar33 + -0x23);
                    *(undefined4 *)((int)puVar33 - 0x1cc) = uVar17;
                    *(undefined4 *)(puVar33 + -0x39) = uVar43;
                    *(undefined4 *)((int)puVar33 - 0x1c4) = uVar38;
                    *(undefined4 *)(puVar33 + -0x38) = 0;
                    b.x = auVar56._12_4_;
                    b.y = (float)extraout_s4_00;
                    b.z = extraout_s5_00;
                    UVar52 = UnityEngine.Vector3::op_Addition
                                       (puVar33 + -0x27,auVar56._0_12_,b,(void *)0x0);
                    *(undefined4 *)(puVar33 + -6) = 7;
                    *(undefined4 *)(puVar33 + -0x3a) = *(undefined4 *)(puVar33 + -0x26);
                    *(undefined4 *)((int)puVar33 - 0x1cc) = *(undefined4 *)(puVar33 + -0x2f);
                    *(undefined4 *)(puVar33 + -0x39) = *(undefined4 *)((int)puVar33 - 0x17c);
                    *(undefined4 *)((int)puVar33 - 0x1c4) = *(undefined4 *)(puVar33 + -0x30);
                    *(undefined4 *)(puVar33 + -0x38) = 0;
                    b_00.y = (float)b.y;
                    b_00.x = (float)b.x;
                    b_00.z = b.z;
                    auVar57._0_12_ =
                         UnityEngine.Vector3::op_Subtraction
                                   ((void *)((int)puVar33 - 0x144),UVar52,b_00,(void *)0x0);
                    auVar57._12_4_ = x_01;
                    uVar17 = *(undefined4 *)((int)puVar33 - 0x144);
                    *(undefined4 *)(puVar33 + -0x11) = *(undefined4 *)((int)puVar33 - 0x13c);
                    *(undefined4 *)(puVar33 + -0x12) = uVar17;
                    *(undefined4 *)((int)puVar33 - 0x8c) = *(undefined4 *)(puVar33 + -0x28);
                    *(undefined4 *)(puVar33 + -6) = 8;
                    *(undefined4 *)(puVar33 + -0x3a) = 0;
                    UnityEngine.Vector3::_ctor(auVar57._0_12_,x_01,b_00.y,b_00.z,puVar33 + -0x1c);
                    *(undefined4 *)(puVar33 + -6) = 9;
                    UnityEngine.Vector3::get_sqrMagnitude(auVar57._0_12_,puVar33 + -0x1c);
                    auVar58._0_8_ = extraout_var._0_8_ << 0x20;
                    auVar58._12_4_ = extraout_r0;
                    auVar58._8_4_ = extraout_r0;
                    auVar55._4_12_ = auVar58._4_12_;
                    fVar51 = *(float *)(puVar33 + -10);
                    if (extraout_r0 < *(float *)(puVar33 + -10)) {
                      fVar51 = extraout_r0;
                    }
                    *(float *)(puVar33 + -0xb) = fVar51;
                    auVar55._0_4_ = *(undefined4 *)(puVar33 + -0xb);
                  } while (((uint)(extraout_r0 < 2025.0) & *(uint *)((int)puVar33 - 0x184)) == 0);
                  uVar17 = *(undefined4 *)((int)puVar33 - 0x8c);
                  uVar38 = *(undefined4 *)(puVar33 + -0x11);
                  *(undefined4 *)(puVar33 + -6) = 10;
                  *(undefined4 *)(puVar33 + -0x3a) = *(undefined4 *)(puVar33 + -0x12);
                  *(undefined4 *)((int)puVar33 - 0x1cc) = uVar17;
                  *(undefined4 *)(puVar33 + -0x39) = uVar38;
                  uVar17 = *(undefined4 *)(puVar33 + -0x2f);
                  uVar38 = *(undefined4 *)((int)puVar33 - 0x17c);
                  uVar43 = *(undefined4 *)(puVar33 + -0x30);
                  *(undefined4 *)((int)puVar33 - 0x1c4) = 0;
                  __this_00.m_Origin.y = (float)uVar17;
                  __this_00.m_Origin.x = (float)(puVar33 + -0x15);
                  __this_00.m_Direction.x = (float)uVar43;
                  __this_00.m_Origin.z = (float)uVar38;
                  __this_00.m_Direction._4_8_ = puVar33[-0x3a];
                  direction.y = 2025.0;
                  direction.x = extraout_r0;
                  direction.z = extraout_s5_01;
                  auVar59._0_12_ = auVar55._0_12_;
                  auVar59._12_4_ = extraout_r0;
                  UnityEngine.Ray::_ctor
                            (__this_00,auVar59._0_12_,direction,*(void **)(puVar33 + -0x39));
                  *(undefined4 *)(puVar33 + -6) = 0xb;
                  UnityEngine.Vector3::get_magnitude(auVar59._0_12_,puVar33 + -0x12);
                  auVar60._12_4_ = 0;
                  auVar60._0_12_ = extraout_var_00;
                  auVar60 = auVar60 << 0x20;
                  *(undefined4 *)(puVar33 + -0x2c) = extraout_r0_00;
                  uVar48 = *(undefined4 *)(puVar33 + -0x15);
                  iVar22 = **(int **)((int)puVar33 - 0x18c);
                  uVar17 = *(undefined4 *)((int)puVar33 - 0xa4);
                  fVar51 = *(float *)(puVar33 + -0x14);
                  uVar50 = *(undefined4 *)((int)puVar33 - 0x9c);
                  uVar38 = *(undefined4 *)((int)puVar33 - 0x94);
                  uVar43 = *(undefined4 *)(puVar33 + -0x13);
                  if ((*(byte *)(iVar22 + 0xad) & 1) != 0) {
                    *(undefined4 *)(puVar33 + -0x34) = uVar38;
                    *(undefined4 *)((int)puVar33 - 0x19c) = uVar43;
                    *(undefined4 *)(puVar33 + -0x33) = uVar50;
                    iVar26 = *(int *)(iVar22 + 0x60);
                    *(float *)((int)puVar33 - 0x194) = fVar51;
                    *(undefined4 *)(puVar33 + -0x32) = uVar17;
                    *(undefined4 *)((int)puVar33 - 0x184) = uVar48;
                    if (iVar26 == 0) {
                      *(undefined4 *)(puVar33 + -6) = 0xc;
                      func_0x00e97f1c();
                      auVar2._12_4_ = 0;
                      auVar2._0_12_ = extraout_var_01;
                      auVar60 = auVar2 << 0x20;
                      iVar22 = **(int **)((int)puVar33 - 0x18c);
                    }
                    uVar48 = *(undefined4 *)((int)puVar33 - 0x184);
                    uVar17 = *(undefined4 *)(puVar33 + -0x32);
                    fVar51 = *(float *)((int)puVar33 - 0x194);
                    uVar38 = *(undefined4 *)(puVar33 + -0x34);
                    uVar43 = *(undefined4 *)((int)puVar33 - 0x19c);
                    uVar50 = *(undefined4 *)(puVar33 + -0x33);
                  }
                  iVar22 = *(int *)(iVar22 + 0x50);
                  fVar30 = *(float *)(puVar33 + -0x2c);
                  uVar34 = *(uint *)(iVar22 + 4);
                  uVar46 = *(uint *)(iVar22 + 8);
                  auVar61._8_8_ = auVar60._8_8_;
                  auVar61._4_4_ = fVar30;
                  auVar61._0_4_ = fVar30;
                  uVar16 = *(uint *)(iVar22 + 0x10);
                  *(undefined4 *)(puVar33 + -6) = 0xd;
                  *(undefined4 *)(puVar33 + -0x37) = 0;
                  __this_08 = (undefined4 *)(1 << (uVar46 & 0x1f));
                  *(uint *)((int)puVar33 - 0x1bc) =
                       1 << (uVar16 & 0x1f) | 1 << (uVar34 & 0x1f) | (uint)__this_08;
                  *(float *)(puVar33 + -0x38) = fVar30;
                  *(uint *)((int)puVar33 - 0x1c4) = (int)puVar33 - 0xd4;
                  *(undefined4 *)(puVar33 + -0x39) = uVar38;
                  *(undefined4 *)((int)puVar33 - 0x1cc) = uVar43;
                  *(undefined4 *)(puVar33 + -0x3a) = uVar50;
                  ray.m_Origin.y = (float)uVar17;
                  ray.m_Origin.x = (float)uVar48;
                  ray.m_Origin.z = fVar51;
                  ray.m_Direction = *(UnityEngine_Vector3 *)(puVar33 + -0x3a);
                  bVar12 = UnityEngine.Physics::Raycast
                                     ((void *)0x0,ray,
                                      *(UnityEngine_RaycastHit **)((int)puVar33 - 0x1c4),fVar30,
                                      *(int *)(puVar33 + -0x38),*(void **)((int)puVar33 - 0x1bc));
                  auVar55._4_12_ = auVar61._4_12_;
                  auVar55._0_4_ = *(undefined4 *)(puVar33 + -0xb);
                  bVar13 = !bVar12 | *(byte *)((int)puVar33 - 0x54);
                } while( true );
              }
            }
          }
          goto LAB_00074310;
        }
LAB_00073cbc:
        iVar22 = *(int *)((int)puVar33 - 0x3c) + 1;
      }
LAB_00074184:
      __this_08 = *(undefined4 **)(puVar33 + -9);
      puVar45 = *(undefined4 **)((int)puVar33 - 0x4c);
      iVar22 = *(int *)(puVar33 + -0xc);
      uVar38 = *(undefined4 *)(*(int *)(puVar33 + -0xd) + 0xc);
      uVar17 = *(undefined4 *)PTR_DAT_0127cc4c;
      *(undefined4 *)(puVar33 + -6) = 0xffffffff;
      __this_02 = (PlayerRebirthRequest *)func_0x00e919f4(uVar17);
      *(undefined4 *)(puVar33 + -6) = 0xffffffff;
      if (puVar42 != (undefined4 *)0xffffffff) {
        __this_08 = puVar42;
      }
      if (__this_08 == (undefined4 *)0xffffffff) {
        __this_08 = puVar45;
      }
      if (__this_08 != (undefined4 *)0xffffffff) {
        iVar22 = iVar22 + (int)__this_08;
      }
      bVar13 = func_0x00e0c25c(iVar22,uVar38);
      PlayerRebirthRequest::_ctor(__this_02,bVar13,(void *)0x0);
      if (((*(byte *)(**(int **)(puVar33 + -0x31) + 0xad) & 1) != 0) &&
         (*(int *)(**(int **)(puVar33 + -0x31) + 0x60) == 0)) {
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        func_0x00e97f1c();
      }
      *(undefined4 *)(puVar33 + -6) = 0xffffffff;
      pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar19 != (GameApp *)0x0) {
        __this_08 = (undefined4 *)0xffffffff;
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        __this_03 = GameApp::GetNetworkManager(pGVar19,(void *)0x0);
        if (__this_03 == (NetworkManager *)0x0) goto LAB_0007431a;
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
        puVar10 = PTR_DAT_0127c380;
        *(undefined1 *)(*(int *)((int)puVar33 - 0x6c) + 0x140) = 1;
        pvVar23 = *(void **)(*(int *)((int)puVar33 - 0x6c) + 0x118);
        if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        pvVar29 = *(void **)PTR_DAT_0127cfcc;
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        pSVar24 = System.String::Concat((void *)0x0,pvVar29,pvVar23,(void *)0x0);
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        UnityEngine.Debug::Log((void *)0x0,pSVar24,(void *)0x0);
        pSVar24 = *(System_String **)PTR_DAT_0127cfd0;
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        pUVar14 = UnityEngine.GameObject::Find((void *)0x0,pSVar24,(void *)0x0);
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        bVar12 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar12) goto LAB_000742f4;
        __this_08 = (undefined4 *)0x0;
        if (pUVar14 != (UnityEngine_GameObject *)0x0) {
          pvVar23 = *(void **)PTR_DAT_0127cb30;
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          __this_04 = (InGameUIScript *)
                      UnityEngine.GameObject::GetComponent<SpriteRenderer>(pUVar14,pvVar23);
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          bVar12 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)__this_04,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (!bVar12) {
LAB_000742f4:
            func_0x00e0bfa4((int)puVar33 - 0x34);
            return;
          }
          __this_08 = (undefined4 *)0x0;
          if (__this_04 != (InGameUIScript *)0x0) {
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            InGameUIScript::WaitVSRebirthEnd(__this_04,(void *)0x0);
            goto LAB_000742f4;
          }
        }
      }
    }
  }
LAB_00074310:
  *(undefined4 *)(puVar33 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_0007431a:
  *(undefined4 **)(puVar33 + -6) = __this_08;
  func_0x00e899f0();
  *(undefined4 *)(puVar33 + -6) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)(puVar33 + -6) = 0xffffffff;
  func_0x00047c54(*(undefined4 *)(puVar33 + -0x2d));
                    /* WARNING: Could not recover jumptable at 0x00074338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// void VIPVersusBattleHUD__UpdateWinScore (VIPVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x221d8c

/* WARNING: Removing unreachable block (ram,0x000740fc) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPVersusBattleHUD::UpdateWinScore(VIPVersusBattleHUD *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 origin;
  UnityEngine_Vector3 __this_02;
  UnityEngine_Rect value;
  UnityEngine_Rect value_00;
  UnityEngine_Color color;
  UnityEngine_Color color_00;
  UnityEngine_Rect value_01;
  UnityEngine_Color color_01;
  UnityEngine_Color __this_03;
  UnityEngine_Color color_02;
  UnityEngine_Color __this_04;
  UnityEngine_Color color_03;
  UnityEngine_Color __this_05;
  UnityEngine_Color color_04;
  UnityEngine_Color color_05;
  UnityEngine_Color color_06;
  UnityEngine_Vector3 UVar1;
  undefined1 auVar2 [16];
  UIControl *pUVar3;
  undefined4 *******pppppppuVar4;
  undefined *puVar5;
  undefined *puVar6;
  char cVar7;
  bool bVar8;
  byte bVar9;
  UnityEngine_Object *__this_06;
  UnityEngine_GameObject *pUVar10;
  UnityEngine_Transform *pUVar11;
  float extraout_r0;
  undefined4 extraout_r0_00;
  uint uVar12;
  PlayerRebirthRequest *__this_07;
  NetworkManager *__this_08;
  InGameUIScript *__this_09;
  undefined4 uVar13;
  Res2DManager *pRVar14;
  GameApp *pGVar15;
  GameWorld *pGVar16;
  Lobby *__this_10;
  void *pvVar17;
  System_String *pSVar18;
  UnityEngine_GUILayoutEntry *pUVar19;
  int iVar20;
  LocalPlayer *pLVar21;
  BattleHUD *__this_11;
  int iVar22;
  undefined4 extraout_r0_01;
  void *pvVar23;
  System_String *value_02;
  void *extraout_r1;
  float fVar24;
  UIControl *control;
  UnityEngine_Transform *method_00;
  UnityEngine_Transform *extraout_r1_00;
  undefined4 uVar25;
  code *UNRECOVERED_JUMPTABLE;
  int command;
  code *pcVar26;
  undefined4 uVar27;
  void *method_01;
  undefined8 *puVar28;
  undefined4 *__this_12;
  uint uVar29;
  void *unaff_r4;
  int iVar30;
  UINumeric *pUVar31;
  UIImage *pUVar32;
  UIControl *pUVar33;
  undefined4 uVar34;
  UserState *ui;
  UserState *pUVar35;
  int iVar36;
  undefined4 *puVar37;
  Player *unaff_r6;
  Player *pPVar38;
  int *piVar39;
  undefined4 *puVar40;
  UnitUI *unaff_r8;
  uint uVar41;
  undefined1 *puVar42;
  undefined4 uVar43;
  float fVar44;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  float wparam;
  undefined4 uVar45;
  undefined4 extraout_s0_19;
  undefined4 extraout_s0_20;
  undefined4 extraout_s0_21;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  float lparam;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  undefined4 extraout_s1_28;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  undefined4 extraout_s1_31;
  undefined4 extraout_s1_32;
  undefined4 extraout_s1_33;
  undefined4 extraout_s1_34;
  undefined4 extraout_s1_35;
  undefined4 extraout_s1_36;
  undefined4 extraout_s1_37;
  undefined4 extraout_s1_38;
  undefined4 extraout_s1_39;
  undefined4 extraout_s1_40;
  undefined4 extraout_s1_41;
  undefined4 extraout_s1_42;
  undefined4 extraout_s1_43;
  undefined4 extraout_s1_44;
  undefined4 extraout_s1_45;
  undefined4 extraout_s1_46;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  undefined4 extraout_s2_19;
  undefined4 extraout_s2_20;
  undefined4 extraout_s2_21;
  undefined4 extraout_s2_22;
  undefined4 extraout_s2_23;
  undefined4 extraout_s2_24;
  undefined4 extraout_s2_25;
  undefined4 extraout_s2_26;
  undefined4 extraout_s2_27;
  undefined4 extraout_s2_28;
  undefined4 extraout_s2_29;
  undefined4 extraout_s2_30;
  undefined4 extraout_s2_31;
  undefined4 extraout_s2_32;
  undefined4 extraout_s2_33;
  undefined4 extraout_s2_34;
  undefined4 extraout_s2_35;
  undefined4 extraout_s2_36;
  undefined4 extraout_s2_37;
  undefined4 extraout_s2_38;
  undefined4 extraout_s2_39;
  undefined4 extraout_s2_40;
  undefined4 extraout_s2_41;
  undefined4 uVar46;
  float x;
  undefined4 extraout_s3;
  float x_00;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float x_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float extraout_s3_22;
  float extraout_s3_23;
  float extraout_s3_24;
  float extraout_s3_25;
  float extraout_s3_26;
  float extraout_s3_27;
  float extraout_s3_28;
  float extraout_s3_29;
  float extraout_s3_30;
  float extraout_s3_31;
  float extraout_s3_32;
  float extraout_s3_33;
  float extraout_s3_34;
  float extraout_s3_35;
  float extraout_s3_36;
  float extraout_s3_37;
  float extraout_s3_38;
  float extraout_s3_39;
  float extraout_s3_40;
  float y;
  undefined4 extraout_s4;
  float y_00;
  undefined4 extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  float extraout_s4_07;
  float extraout_s4_08;
  float extraout_s4_09;
  float extraout_s4_10;
  float extraout_s4_11;
  float extraout_s4_12;
  float extraout_s4_13;
  float extraout_s4_14;
  float extraout_s4_15;
  float extraout_s4_16;
  float extraout_s4_17;
  float extraout_s4_18;
  float extraout_s4_19;
  float extraout_s4_20;
  float z;
  float extraout_s5;
  float z_00;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s5_16;
  float extraout_s5_17;
  float extraout_s5_18;
  float extraout_s5_19;
  float extraout_s5_20;
  float extraout_s5_21;
  float extraout_s5_22;
  float fVar47;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float extraout_s6_04;
  float extraout_s6_05;
  float extraout_s6_06;
  float extraout_s6_07;
  float extraout_s6_08;
  float extraout_s6_09;
  float extraout_s6_10;
  float extraout_s6_11;
  float extraout_s6_12;
  float extraout_s6_13;
  float extraout_s6_14;
  float extraout_s6_15;
  float extraout_s6_16;
  float extraout_s6_17;
  float extraout_s6_18;
  float fVar48;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  float extraout_s7_04;
  float extraout_s7_05;
  float extraout_s7_06;
  float extraout_s7_07;
  float extraout_s7_08;
  float extraout_s7_09;
  float extraout_s7_10;
  float extraout_s7_11;
  float extraout_s7_12;
  float extraout_s7_13;
  float extraout_s7_14;
  float extraout_s7_15;
  float extraout_s7_16;
  float extraout_s7_17;
  float extraout_s7_18;
  float fVar49;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 in_q4 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 direction;
  undefined8 uVar52;
  undefined1 auStackY_168 [8];
  UIControl *pUStackY_160;
  UserState *pUStackY_15c;
  undefined4 *******pppppppuStackY_158;
  undefined4 uStackY_154;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  UnitUI *pUStack_140;
  VIPVersusBattleHUD *pVStack_13c;
  undefined4 ******ppppppuStack_128;
  undefined4 uStack_124;
  UIImage UStack_fc;
  Player *pPStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  undefined4 ******ppppppuStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 *****pppppuStack_30;
  undefined4 uStack_2c;
  int iStack_24;
  undefined4 ***pppuStack_20;
  
  if (cRam0141e79c == '\0') {
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    uVar13 = func_0x00e8e7f8(0xdc);
    unaff_r4 = (void *)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar13;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uVar13 = func_0x00e8f1d0(0x8f);
    cRam0141e79c = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar13;
  }
  pppuStack_20._0_2_ = 0;
  iStack_24 = 0;
  pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar14 != (Res2DManager *)0x0) {
    unaff_r4 = pRVar14->vUI;
  }
  if (pRVar14 != (Res2DManager *)0x0 && unaff_r4 != (void *)0x0) {
    if (*(int *)((int)unaff_r4 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar5 = PTR_DAT_0127cb14;
    unaff_r8 = *(UnitUI **)((int)unaff_r4 + 0x10);
    if (unaff_r8 == (UnitUI *)0x0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar15 != (GameApp *)0x0) {
      pGVar16 = GameApp::GetGameWorld(pGVar15,(void *)0x0);
      if (pGVar16 == (GameWorld *)0x0) {
        return;
      }
      if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar15 != (GameApp *)0x0) &&
         (pGVar16 = GameApp::GetGameWorld(pGVar15,(void *)0x0), pGVar16 != (GameWorld *)0x0)) {
        unaff_r6 = (Player *)GameWorld::get_BattleInfo(pGVar16,(void *)0x0);
        if (unaff_r6 == (Player *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_10 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (__this_10 != (Lobby *)0x0) {
          pppuStack_20._0_2_ = Lobby::get_WinValue(__this_10,(void *)0x0);
          pvVar17 = VSBattleInformation::get_TeamScores((VSBattleInformation *)unaff_r6,(void *)0x0)
          ;
          if (pvVar17 != (void *)0x0) {
            if (*(int *)((int)pvVar17 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar30 = *(int *)((int)pvVar17 + 0x10);
            iStack_24 = iVar30;
            pvVar17 = VSBattleInformation::get_TeamScores
                                ((VSBattleInformation *)unaff_r6,(void *)0x0);
            if (pvVar17 != (void *)0x0) {
              if (*(uint *)((int)pvVar17 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar30 < *(int *)((int)pvVar17 + 0x14)) {
                pvVar17 = VSBattleInformation::get_TeamScores
                                    ((VSBattleInformation *)unaff_r6,(void *)0x0);
                if (pvVar17 == (void *)0x0) goto LAB_00225fb4;
                if (*(uint *)((int)pvVar17 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iStack_24 = *(int *)((int)pvVar17 + 0x14);
              }
              pUVar31 = __this->mWinValueNumeric;
              __this = (VIPVersusBattleHUD *)0x0;
              unaff_r6 = (Player *)System.Int32::ToString((int)&iStack_24,(void *)0x0);
              pSVar18 = System.Int16::ToString((short)&pppuStack_20,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar18 = System.String::Concat
                                  ((void *)0x0,(System_String *)unaff_r6,
                                   *(System_String **)PTR_DAT_0127c93c,pSVar18,(void *)0x0);
              if (pUVar31 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(pUVar31,unaff_r8,5,pSVar18,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00225fb4:
  UStack_fc.m_ClipRect.m_YMin = (float)func_0x00e899f0();
  uStack_2c = 0x225fb9;
  uStack_90 = in_q4._0_8_;
  uStack_88 = in_q4._8_8_;
  puStack_9c = auStackY_168 + 0x48;
  ui = (UserState *)(uint)bRam0141e7a4;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_0125b454;
  puStack_a0 = &UNK_00226209;
  ppppppuStack_a4 = &pppppuStack_30;
  pppppuStack_30 = (undefined4 *****)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(&UStack_fc.m_TouchFingerId);
  if (ui == (UserState *)0x0) {
    ui = (UserState *)0xffffffff;
    pPStack_c0 = (Player *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    pPStack_c0 = (Player *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar13;
    pPStack_c0 = (Player *)0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    pPStack_c0 = (Player *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar13;
    pPStack_c0 = (Player *)0xffffffff;
    uVar13 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar13;
    pPStack_c0 = (Player *)0xffffffff;
    uVar13 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar13;
    pPStack_c0 = (Player *)0xffffffff;
    uVar13 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar13;
    bRam0141e7a4 = 1;
  }
  pUVar32 = (UIImage *)0xffffffff;
  UStack_fc.m_Rect.m_XMin = 0.0;
  UStack_fc.m_Rect.m_YMin = 0.0;
  UStack_fc.m_Rect.m_Width = 0.0;
  UStack_fc.m_Rect.m_Height = 0.0;
  pPStack_c0 = (Player *)0xffffffff;
  pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pPVar38 = unaff_r6;
  if (pRVar14 != (Res2DManager *)0x0) {
    pvVar17 = pRVar14->vUI;
    pUVar32 = (UIImage *)0x0;
    if (pvVar17 == (void *)0x0) {
LAB_00226436:
      pPStack_c0 = (Player *)0xffffffff;
      func_0x00e899f0();
      pPVar38 = unaff_r6;
    }
    else {
      if (*(int *)((int)pvVar17 + 0xc) == 0) {
        ui = (UserState *)0xffffffff;
        pPStack_c0 = (Player *)0xffffffff;
        func_0x00e89b48();
        pPStack_c0 = (Player *)0xffffffff;
        func_0x00e89944();
      }
      UStack_fc.m_ClipRect.m_Width = *(float *)((int)pvVar17 + 0x10);
      if ((UnitUI *)UStack_fc.m_ClipRect.m_Width == (UnitUI *)0x0) {
LAB_0022641a:
        __Unwind_SjLj_Unregister(&UStack_fc.m_TouchFingerId);
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        pPStack_c0 = (Player *)0xffffffff;
        func_0x00e97f1c();
      }
      pUVar32 = (UIImage *)0xffffffff;
      pPStack_c0 = (Player *)0xffffffff;
      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar15 != (GameApp *)0x0) {
        pPStack_c0 = (Player *)0xffffffff;
        pGVar16 = GameApp::GetGameWorld(pGVar15,(void *)0x0);
        if (pGVar16 == (GameWorld *)0x0) goto LAB_00226436;
        pUVar32 = (UIImage *)0xffffffff;
        pPStack_c0 = (Player *)0xffffffff;
        pvVar17 = GameWorld::GetRemotePlayers(pGVar16,(void *)0x0);
        if (pvVar17 != (void *)0x0) {
          pPStack_c0 = (Player *)0xffffffff;
          pUVar32 = &UStack_fc;
          System.Collections.Generic.List<Cookie>::GetEnumerator(pUVar32,pvVar17);
          puVar6 = PTR_DAT_0127cae0;
          puVar5 = PTR_DAT_0127cacc;
          UStack_fc.m_SpriteSet = (void *)0x1;
          UStack_fc.m_Rect.m_XMin = (float)UStack_fc.klass;
          UStack_fc.m_Rect.m_YMin = (float)UStack_fc.monitor;
          UStack_fc.m_Rect.m_Width = (float)UStack_fc.m_Parent;
          UStack_fc.m_Rect.m_Height = (float)UStack_fc.m_Id;
          UStack_fc.m_ClipRect.m_Height = 0.0;
          do {
            pvVar17 = UStack_fc.m_SpriteSet;
            do {
              UStack_fc.m_SpriteSet = pvVar17;
              do {
                pPStack_c0 = (Player *)0x3;
                bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&UStack_fc.m_Rect,*(void **)puVar5);
                if (!bVar8) {
                  unaff_r8 = (UnitUI *)0x0;
                  ui = (UserState *)0x1;
                  unaff_r6 = (Player *)0xffffffff;
                  pPStack_c0 = (Player *)0xffffffff;
                  iVar30 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                  pPVar38 = unaff_r6;
                  if (iVar30 == 0) goto LAB_00226446;
                  pPStack_c0 = (Player *)0xffffffff;
                  func_0x00e97d9c(&UStack_fc.m_Visible,0,*(undefined4 *)PTR_DAT_0127c314);
                  pPStack_c0 = (Player *)0xffffffff;
                  (**(code **)UStack_fc.m_ClipRect.m_XMin)(UStack_fc._32_4_);
                  pUVar32 = (UIImage *)0x1;
                  if (*(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xe8) == (UIImage *)0x0)
                  goto LAB_00226436;
                  pUVar32 = (UIImage *)0xffffffff;
                  ui = (UserState *)0x0;
                  pPStack_c0 = (Player *)0xffffffff;
                  UIImage::SetTexture(*(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xe8),
                                      (UnitUI *)UStack_fc.m_ClipRect.m_Width,9,
                                      (int)UStack_fc.m_SpriteSet + 5,(void *)0x0);
                  if (*(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xec) == (UIImage *)0x0)
                  goto LAB_00226440;
                  pPStack_c0 = (Player *)0xffffffff;
                  UIImage::SetTexture(*(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xec),
                                      (UnitUI *)UStack_fc.m_ClipRect.m_Width,9,
                                      (int)UStack_fc.m_ClipRect.m_Height,(void *)0x0);
                  if (*(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xe8) == (UIImage *)0x0)
                  goto LAB_00226436;
                  pUVar32 = (UIImage *)0xffffffff;
                  ui = (UserState *)0x0;
                  unaff_r8 = *(UnitUI **)((int)UStack_fc.m_ClipRect.m_YMin + 0xfc);
                  pPStack_c0 = (Player *)0xffffffff;
                  value.m_YMin = (float)extraout_s1_09;
                  value.m_XMin = (float)extraout_s0_03;
                  value.m_Width = (float)extraout_s2_03;
                  value.m_Height = extraout_s3_02;
                  UIImage::set_Rect(*(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xe8),value,
                                    *(void **)((int)UStack_fc.m_ClipRect.m_YMin + 0xf0));
                  if (*(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xec) == (UIImage *)0x0)
                  goto LAB_00226440;
                  pPStack_c0 = (Player *)0xffffffff;
                  value_00.m_YMin = (float)extraout_s1_10;
                  value_00.m_XMin = (float)extraout_s0_04;
                  value_00.m_Width = (float)extraout_s2_04;
                  value_00.m_Height = extraout_s3_03;
                  UIImage::set_Rect(*(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xec),value_00,
                                    *(void **)((int)UStack_fc.m_ClipRect.m_YMin + 0x100));
                  unaff_r8 = (UnitUI *)PTR_DAT_0127ccd8;
                  pUVar32 = *(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xe8);
                  iVar30 = *(int *)PTR_DAT_0127ccd8;
                  uVar13 = extraout_s0_05;
                  uVar34 = extraout_s1_11;
                  uVar25 = extraout_s2_05;
                  fVar44 = extraout_s3_04;
                  if (((*(byte *)(iVar30 + 0xad) & 1) != 0) && (*(int *)(iVar30 + 0x60) == 0)) {
                    pPStack_c0 = (Player *)0xffffffff;
                    func_0x00e97f1c();
                    iVar30 = *(int *)unaff_r8;
                    uVar13 = extraout_s0_06;
                    uVar34 = extraout_s1_12;
                    uVar25 = extraout_s2_06;
                    fVar44 = extraout_s3_05;
                  }
                  unaff_r6 = *(Player **)(*(int *)(iVar30 + 0x50) + 600);
                  if (unaff_r6 == (Player *)0x0) goto LAB_00226436;
                  ui = *(UserState **)((int)UStack_fc.m_ClipRect.m_YMin + 0x118);
                  if ((UserState *)unaff_r6->playerTransform <= ui) {
                    __this = (VIPVersusBattleHUD *)0xffffffff;
                    pPStack_c0 = (Player *)0xffffffff;
                    func_0x00e89b48();
                    pPStack_c0 = (Player *)0xffffffff;
                    func_0x00e89944();
                    uVar13 = extraout_s0_07;
                    uVar34 = extraout_s1_13;
                    uVar25 = extraout_s2_07;
                    fVar44 = extraout_s3_06;
                  }
                  if (pUVar32 == (UIImage *)0x0) goto LAB_00226436;
                  pPVar38 = (Player *)0xffffffff;
                  pPStack_c0 = (Player *)0xffffffff;
                  color.g = (float)uVar34;
                  color.r = (float)uVar13;
                  color.b = (float)uVar25;
                  color.a = fVar44;
                  UIImage::SetColor(pUVar32,color,(&unaff_r6->cc)[(int)ui * 4]);
                  pUVar32 = *(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xec);
                  ui = *(UserState **)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                  if (ui == (UserState *)0x0) goto LAB_00226446;
                  unaff_r6 = *(Player **)((int)UStack_fc.m_ClipRect.m_YMin + 0x11c);
                  uVar13 = extraout_s0_08;
                  uVar34 = extraout_s1_14;
                  uVar25 = extraout_s2_08;
                  fVar44 = extraout_s3_07;
                  if (ui->serverVersion <= unaff_r6) {
                    unaff_r8 = (UnitUI *)0xffffffff;
                    pPStack_c0 = (Player *)0xffffffff;
                    func_0x00e89b48();
                    pPStack_c0 = (Player *)0xffffffff;
                    func_0x00e89944();
                    uVar13 = extraout_s0_09;
                    uVar34 = extraout_s1_15;
                    uVar25 = extraout_s2_09;
                    fVar44 = extraout_s3_08;
                  }
                  if (pUVar32 == (UIImage *)0x0) goto LAB_00226436;
                  pPStack_c0 = (Player *)0xffffffff;
                  color_06.g = (float)uVar34;
                  color_06.r = (float)uVar13;
                  color_06.b = (float)uVar25;
                  color_06.a = fVar44;
                  UIImage::SetColor(pUVar32,color_06,(&ui->advertVersion)[(int)unaff_r6 * 4]);
                  goto LAB_0022641a;
                }
                pPStack_c0 = (Player *)0x4;
                pUVar19 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&UStack_fc.m_Rect,*(void **)puVar6);
              } while (pUVar19 == (UnityEngine_GUILayoutEntry *)0x0);
              uVar52 = CONCAT44(pUVar19,*(int *)((int)UStack_fc.m_ClipRect.m_YMin + 0xc));
              if (*(int *)((int)UStack_fc.m_ClipRect.m_YMin + 0xc) == 0) {
                pPStack_c0 = (Player *)0x1;
                uVar52 = func_0x00e899f0();
              }
              pPStack_c0 = (Player *)0x2;
              bVar8 = Player::IsSameTeam((Player *)uVar52,(Player *)((ulonglong)uVar52 >> 0x20),
                                         (void *)0x0);
              pvVar17 = (void *)((int)UStack_fc.m_SpriteSet + 1);
            } while (bVar8);
            UStack_fc.m_ClipRect.m_Height = (float)((int)UStack_fc.m_ClipRect.m_Height + 1);
          } while( true );
        }
      }
    }
  }
LAB_00226440:
  pPStack_c0 = (Player *)pUVar32;
  func_0x00e899f0();
LAB_00226446:
  pPStack_c0 = pPVar38;
  func_0x00e899f0();
  pPStack_c0 = (Player *)0xffffffff;
  func_0x001c50f0(unaff_r8);
  pPStack_c0 = (Player *)0xffffffff;
  uVar52 = __Unwind_SjLj_Resume();
  *(char *)((int)&pUVar32->klass + (int)((ulonglong)uVar52 >> 0x20)) = (char)uVar52;
  iVar30 = (int)uVar52 * 0x100;
  uStack_124 = 0x226463;
  pUVar33 = (UIControl *)&cRam0141e7a8;
  pUStack_140 = unaff_r8;
  pVStack_13c = __this;
  ppppppuStack_128 = &pppppuStack_30;
  if (cRam0141e7a8 == '\0') {
    uVar13 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar13;
    cRam0141e7a8 = '\x01';
  }
  pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar14 != (Res2DManager *)0x0) {
    ui = pRVar14->vUI;
  }
  if (pRVar14 != (Res2DManager *)0x0 && ui != (UserState *)0x0) {
    if (ui->serverVersion == (Player *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = ui->advertVersion;
    pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar14 != (Res2DManager *)0x0) {
      pPVar38 = pRVar14->vUI;
    }
    if (pRVar14 != (Res2DManager *)0x0 && pPVar38 != (Player *)0x0) {
      if (pPVar38->playerTransform < (UnityEngine_Transform *)0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      bVar8 = ui == (UserState *)0x0;
      if (!bVar8) {
        ui = (UserState *)pPVar38->pickupCash;
      }
      if (bVar8 || ui == (UserState *)0x0) {
        return;
      }
      if (*(Player **)(iVar30 + 0xc) != (Player *)0x0) {
        iVar20 = Player::get_Team(*(Player **)(iVar30 + 0xc),(void *)0x0);
        *(int *)(iVar30 + 0x118) = iVar20;
        if (*(Player **)(iVar30 + 0xc) != (Player *)0x0) {
          pPVar38 = *(Player **)(iVar30 + 0xc4);
          pUVar33 = (UIControl *)0x0;
          bVar9 = Player::GetSeatID(*(Player **)(iVar30 + 0xc),(void *)0x0);
          if (pPVar38 != (Player *)0x0) {
            UIImage::SetTexture((UIImage *)pPVar38,(UnitUI *)ui,1,(uint)bVar9,(void *)0x0);
            unaff_r8 = (UnitUI *)PTR_DAT_0127ccd8;
            __this = *(VIPVersusBattleHUD **)(iVar30 + 0xc4);
            iVar20 = *(int *)PTR_DAT_0127ccd8;
            uVar13 = extraout_s0_10;
            uVar34 = extraout_s1_16;
            uVar25 = extraout_s2_10;
            fVar44 = extraout_s3_09;
            if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar20 = *(int *)unaff_r8;
              uVar13 = extraout_s0_11;
              uVar34 = extraout_s1_17;
              uVar25 = extraout_s2_11;
              fVar44 = extraout_s3_10;
            }
            pUVar35 = *(UserState **)(*(int *)(iVar20 + 0x50) + 600);
            ui = pUVar35;
            if (pUVar35 != (UserState *)0x0) {
              pPVar38 = *(Player **)(iVar30 + 0x118);
              if (pUVar35->serverVersion <= pPVar38) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar13 = extraout_s0_12;
                uVar34 = extraout_s1_18;
                uVar25 = extraout_s2_12;
                fVar44 = extraout_s3_11;
              }
              if (__this != (VIPVersusBattleHUD *)0x0) {
                ui = (UserState *)0x0;
                color_00.g = (float)uVar34;
                color_00.r = (float)uVar13;
                color_00.b = (float)uVar25;
                color_00.a = fVar44;
                UIImage::SetColor((UIImage *)__this,color_00,
                                  (&pUVar35->advertVersion)[(int)pPVar38 * 4]);
                if (*(UIImage **)(iVar30 + 0xc4) != (UIImage *)0x0) {
                  pUVar33 = *(UIControl **)(iVar30 + 0xc0);
                  value_01.m_YMin = (float)extraout_s1_19;
                  value_01.m_XMin = (float)extraout_s0_13;
                  value_01.m_Width = (float)extraout_s2_13;
                  value_01.m_Height = extraout_s3_12;
                  UIImage::set_Rect(*(UIImage **)(iVar30 + 0xc4),value_01,*(void **)(iVar30 + 0xb4))
                  ;
                  pPVar38 = *(Player **)(iVar30 + 0x118);
                  *(uint *)(iVar30 + 0x11c) = (uint)(pPVar38 == (Player *)0x0);
                  iVar20 = *(int *)unaff_r8;
                  __this = *(VIPVersusBattleHUD **)(iVar30 + 0x110);
                  uVar13 = extraout_s0_14;
                  uVar34 = extraout_s1_20;
                  uVar25 = extraout_s2_14;
                  fVar44 = extraout_s3_13;
                  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    pPVar38 = *(Player **)(iVar30 + 0x118);
                    iVar20 = *(int *)unaff_r8;
                    uVar13 = extraout_s0_15;
                    uVar34 = extraout_s1_21;
                    uVar25 = extraout_s2_15;
                    fVar44 = extraout_s3_14;
                  }
                  ui = *(UserState **)(*(int *)(iVar20 + 0x50) + 600);
                  if (ui != (UserState *)0x0) {
                    if (ui->serverVersion <= pPVar38) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar13 = extraout_s0_16;
                      uVar34 = extraout_s1_22;
                      uVar25 = extraout_s2_16;
                      fVar44 = extraout_s3_15;
                    }
                    if (__this != (VIPVersusBattleHUD *)0x0) {
                      color_01.g = (float)uVar34;
                      color_01.r = (float)uVar13;
                      color_01.b = (float)uVar25;
                      color_01.a = fVar44;
                      UINumeric::SetColor((UINumeric *)__this,color_01,
                                          (&ui->advertVersion)[(int)pPVar38 * 4]);
                      pPVar38 = *(Player **)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                      if (pPVar38 != (Player *)0x0) {
                        pUVar31 = *(UINumeric **)(iVar30 + 0x114);
                        pUVar33 = *(UIControl **)(iVar30 + 0x11c);
                        uVar13 = extraout_s0_17;
                        uVar34 = extraout_s1_23;
                        uVar25 = extraout_s2_17;
                        fVar44 = extraout_s3_16;
                        if ((UIControl *)pPVar38->playerTransform <= pUVar33) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          uVar13 = extraout_s0_18;
                          uVar34 = extraout_s1_24;
                          uVar25 = extraout_s2_18;
                          fVar44 = extraout_s3_17;
                        }
                        ui = (UserState *)0x0;
                        if (pUVar31 != (UINumeric *)0x0) {
                          color_05.g = (float)uVar34;
                          color_05.r = (float)uVar13;
                          color_05.b = (float)uVar25;
                          color_05.a = fVar44;
                          UINumeric::SetColor(pUVar31,color_05,(&pPVar38->cc)[(int)pUVar33 * 4]);
                          func_0x00e97d5c(&uStack_148,0x16,iVar30);
                          (*(code *)*puStack_144)(uStack_148);
                          if (*(int *)(iVar30 + 0x98) == 0) {
                            return;
                          }
                          *(undefined1 *)(*(int *)(iVar30 + 0x98) + 0x6d) = 1;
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
  pUVar35 = (UserState *)func_0x00e899f0();
  uStackY_154 = 0x226681;
  pppppppuVar4 = &pppppppuStackY_158;
  puVar42 = auStackY_168;
  pUStackY_160 = pUVar33;
  pUStackY_15c = ui;
  pppppppuStackY_158 = &ppppppuStack_128;
  BattleHUD::HandleEvent((BattleHUD *)pUVar35,control,command,wparam,lparam,method_01);
  pUVar33 = *(UIControl **)&(pUVar35->soloSuccBossTime).ticks._ticks;
  if (control != pUVar33) {
    return;
  }
  if (pUVar33 == (UIControl *)0x0) {
    uVar13 = 0x2266ad;
    pUVar33 = (UIControl *)func_0x00e899f0();
    pUVar3 = control;
  }
  else {
    puVar42 = auStackY_168 + 0x18;
    uVar13 = uStackY_154;
    pUVar3 = pUStackY_160;
    pUVar35 = pUStackY_15c;
    pppppppuVar4 = pppppppuStackY_158;
  }
  *(undefined4 *)(puVar42 + -4) = uVar13;
  *(undefined4 ********)(puVar42 + -8) = pppppppuVar4;
  *(UserState **)(puVar42 + -0xc) = pUVar35;
  *(UIControl **)(puVar42 + -0x10) = pUVar3;
  if (cRam0141e7c8 == '\x01') {
    iVar20 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar20 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar20;
    cRam0141e7c8 = '\x01';
  }
  *(undefined1 *)&pUVar33[2].monitor = 1;
  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar15 == (GameApp *)0x0) ||
      (pGVar16 = GameApp::GetGameWorld(pGVar15,(void *)0x0), pGVar16 == (GameWorld *)0x0)) ||
     (pLVar21 = GameWorld::GetPlayer(pGVar16,(void *)0x0), pLVar21 == (LocalPlayer *)0x0)) {
    uVar52 = func_0x00e899f0();
    *(undefined4 *)(puVar42 + -0x14) = 0x22672f;
    *(undefined1 **)(puVar42 + -0x18) = puVar42 + -8;
    *(UIControl **)(puVar42 + -0x1c) = pUVar33;
    BattleHUD::HideUI((BattleHUD *)uVar52,(void *)((ulonglong)uVar52 >> 0x20));
    pvVar17 = ((BattleHUD *)uVar52)[1].monitor;
    if (pvVar17 == (void *)0x0) {
      return;
    }
    *(undefined4 *)(puVar42 + -0x14) = *(undefined4 *)(puVar42 + -0x14);
    *(int *)(puVar42 + -0x18) = *(int *)(puVar42 + -0x18);
    *(int *)(puVar42 + -0x1c) = *(int *)(puVar42 + -0x1c);
    *(undefined1 *)((int)pvVar17 + 0x6d) = 0;
    if (*(UIControl **)((int)pvVar17 + 0x3c) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar17 + 0x3c),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar17 + 0x40) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar17 + 0x40),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar17 + 0x44) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar17 + 0x44),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar17 + 0x58) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar17 + 0x58),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar17 + 0x48) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar17 + 0x48),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar17 + 0x4c) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar17 + 0x4c),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar17 + 0x50) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar17 + 0x50),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar17 + 0x54) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar17 + 0x54),false,(void *)0x0);
      if (*(UIControl **)((int)pvVar17 + 0x54) == (UIControl *)0x0) {
        uVar52 = func_0x00e899f0();
        __this_11 = (BattleHUD *)uVar52;
        *(undefined4 *)(puVar42 + -0x20) = 0x2267dd;
        *(undefined1 **)(puVar42 + -0x24) = puVar42 + -0x18;
        *(void **)(puVar42 + -0x28) = pvVar17;
        BattleHUD::HideUIWhenWaitingRebirth(__this_11,(void *)((ulonglong)uVar52 >> 0x20));
        if (__this_11->useProps != (UIProps *)0x0) {
          func_0x00e97d5c(puVar42 + -0x30,0xd);
          (*(code *)**(undefined4 **)(puVar42 + -0x2c))(*(undefined4 *)(puVar42 + -0x30));
          return;
        }
        iVar20 = func_0x00e899f0();
        iVar20 = *(int *)(iVar20 + 0x94);
        if (iVar20 == 0) {
          return;
        }
        *(undefined4 *)(puVar42 + -0x34) = 0x226805;
        *(undefined1 **)(puVar42 + -0x38) = puVar42 + -0x24;
        *(Player **)(puVar42 + -0x3c) = pPVar38;
        *(char **)(puVar42 + -0x40) = &cRam0141e7c8;
        *(BattleHUD **)(puVar42 + -0x44) = __this_11;
        *(int *)(puVar42 + -0x48) = iVar30;
        *(VIPVersusBattleHUD **)(puVar42 + -0x4c) = __this;
        *(UnitUI **)(puVar42 + -0x50) = unaff_r8;
        *(undefined8 *)(puVar42 + -0x58) = unaff_d14;
        puVar28 = (undefined8 *)((uint)(puVar42 + -0x80) & 0xfffffff0);
        *puVar28 = in_q4._0_8_;
        puVar28[1] = in_q4._8_8_;
        puVar28[2] = unaff_d10;
        puVar28[3] = unaff_d11;
        puVar28[4] = unaff_d12;
        if (0 < *(int *)(iVar20 + 0x4c)) {
          uVar13 = 0;
          uVar34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar25 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar27 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          iVar30 = 4;
          uVar43 = extraout_s1_25;
          uVar46 = extraout_s2_19;
          fVar44 = extraout_s3_18;
          fVar24 = extraout_s4_01;
          fVar47 = extraout_s5_03;
          fVar48 = extraout_s6;
          fVar49 = extraout_s7;
          do {
            iVar36 = *(int *)(iVar20 + 0x3c);
            if (iVar36 == 0) goto LAB_00227bdc;
            pUVar11 = (UnityEngine_Transform *)(iVar30 + -4);
            if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar11) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar43 = extraout_s1_26;
              uVar46 = extraout_s2_20;
              fVar44 = extraout_s3_19;
              fVar24 = extraout_s4_02;
              fVar47 = extraout_s5_04;
              fVar48 = extraout_s6_00;
              fVar49 = extraout_s7_00;
            }
            if (*(int *)(iVar36 + iVar30 * 4) != 0) {
              iVar36 = *(int *)(iVar20 + 0x3c);
              if (iVar36 == 0) {
LAB_00227bdc:
                func_0x00e899f0();
                return;
              }
              if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar11) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar43 = extraout_s1_27;
                uVar46 = extraout_s2_21;
                fVar44 = extraout_s3_20;
                fVar24 = extraout_s4_03;
                fVar47 = extraout_s5_05;
                fVar48 = extraout_s6_01;
                fVar49 = extraout_s7_01;
              }
              iVar22 = *(int *)(iVar36 + iVar30 * 4);
              if (iVar22 != 0) {
                pPVar38 = *(Player **)(iVar20 + 0x3c);
              }
              if (iVar22 == 0 || pPVar38 == (Player *)0x0) goto LAB_00227bdc;
              method_00 = pPVar38->playerTransform;
              if (*(float *)(iVar22 + 0x48) <= 0.0) {
                if (method_00 <= pUVar11) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  method_00 = extraout_r1_00;
                }
                if ((&pPVar38->klass)[iVar30] == (KillInfoLineHUD *)0x0) goto LAB_00227bdc;
                KillInfoLineHUD::Destroy((&pPVar38->klass)[iVar30],method_00);
                iVar36 = *(int *)(iVar20 + 0x3c);
                if (iVar36 == 0) goto LAB_00227bdc;
                uVar43 = extraout_s1_45;
                uVar46 = extraout_s2_40;
                fVar44 = extraout_s3_39;
                fVar24 = extraout_s4_19;
                fVar47 = extraout_s5_21;
                fVar48 = extraout_s6_17;
                fVar49 = extraout_s7_17;
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar11) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_46;
                  uVar46 = extraout_s2_41;
                  fVar44 = extraout_s3_40;
                  fVar24 = extraout_s4_20;
                  fVar47 = extraout_s5_22;
                  fVar48 = extraout_s6_18;
                  fVar49 = extraout_s7_18;
                }
                *(undefined4 *)(iVar36 + iVar30 * 4) = 0;
              }
              else {
                if (method_00 <= pUVar11) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_28;
                  uVar46 = extraout_s2_22;
                  fVar44 = extraout_s3_21;
                  fVar24 = extraout_s4_04;
                  fVar47 = extraout_s5_06;
                  fVar48 = extraout_s6_02;
                  fVar49 = extraout_s7_02;
                }
                pvVar17 = (&pPVar38->klass)[iVar30];
                if (pvVar17 != (void *)0x0) {
                  iVar36 = *(int *)(iVar20 + 0x3c);
                }
                if (pvVar17 == (void *)0x0 || iVar36 == 0) goto LAB_00227bdc;
                pUVar32 = *(UIImage **)((int)pvVar17 + 0x3c);
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar11) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_29;
                  uVar46 = extraout_s2_23;
                  fVar44 = extraout_s3_22;
                  fVar24 = extraout_s4_05;
                  fVar47 = extraout_s5_07;
                  fVar48 = extraout_s6_03;
                  fVar49 = extraout_s7_03;
                }
                bVar8 = *(int *)(iVar36 + iVar30 * 4) == 0;
                if (!bVar8) {
                  iVar36 = *(int *)(iVar20 + 0x3c);
                }
                if (bVar8 || iVar36 == 0) goto LAB_00227bdc;
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar11) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_30;
                  uVar46 = extraout_s2_24;
                  fVar44 = extraout_s3_23;
                  fVar24 = extraout_s4_06;
                  fVar47 = extraout_s5_08;
                  fVar48 = extraout_s6_04;
                  fVar49 = extraout_s7_04;
                }
                bVar8 = *(int *)(iVar36 + iVar30 * 4) == 0;
                if (!bVar8) {
                  iVar36 = *(int *)(iVar20 + 0x3c);
                }
                if (bVar8 || iVar36 == 0) goto LAB_00227bdc;
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar11) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_31;
                  uVar46 = extraout_s2_25;
                  fVar44 = extraout_s3_24;
                  fVar24 = extraout_s4_07;
                  fVar47 = extraout_s5_09;
                  fVar48 = extraout_s6_05;
                  fVar49 = extraout_s7_05;
                }
                bVar8 = *(int *)(iVar36 + iVar30 * 4) == 0;
                if (!bVar8) {
                  iVar36 = *(int *)(iVar20 + 0x3c);
                }
                if (bVar8 || iVar36 == 0) goto LAB_00227bdc;
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar11) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_32;
                  uVar46 = extraout_s2_26;
                  fVar44 = extraout_s3_25;
                  fVar24 = extraout_s4_08;
                  fVar47 = extraout_s5_10;
                  fVar48 = extraout_s6_06;
                  fVar49 = extraout_s7_06;
                }
                iVar36 = *(int *)(iVar36 + iVar30 * 4);
                if (iVar36 == 0) goto LAB_00227bdc;
                uVar45 = *(undefined4 *)(iVar36 + 0x48);
                *(undefined4 *)((int)puVar28 - 0x4c) = 0;
                *(undefined4 *)(puVar28 + -2) = uVar13;
                *(undefined4 *)((int)puVar28 - 0xc) = uVar34;
                *(undefined4 *)(puVar28 + -1) = uVar25;
                *(undefined4 *)((int)puVar28 - 4) = uVar27;
                *(undefined4 *)(puVar28 + -10) = uVar45;
                __this_03.g = (float)uVar43;
                __this_03.r = (float)uVar45;
                __this_03.b = (float)uVar46;
                __this_03.a = fVar44;
                UnityEngine.Color::_ctor(__this_03,fVar24,fVar47,fVar48,fVar49,puVar28 + -2);
                if (pUVar32 == (UIImage *)0x0) goto LAB_00227bdc;
                pvVar17 = *(void **)(puVar28 + -2);
                *(undefined4 *)(puVar28 + -10) = *(undefined4 *)((int)puVar28 - 4);
                *(undefined4 *)((int)puVar28 - 0x4c) = 0;
                color_02.g = (float)extraout_s1_33;
                color_02.r = (float)extraout_s0_19;
                color_02.b = (float)extraout_s2_27;
                color_02.a = extraout_s3_26;
                UIImage::SetColor(pUVar32,color_02,pvVar17);
                iVar36 = *(int *)(iVar20 + 0x3c);
                if (iVar36 == 0) goto LAB_00227bdc;
                uVar43 = extraout_s1_34;
                uVar46 = extraout_s2_28;
                fVar44 = extraout_s3_27;
                fVar24 = extraout_s4_09;
                fVar47 = extraout_s5_11;
                fVar48 = extraout_s6_07;
                fVar49 = extraout_s7_07;
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar11) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_35;
                  uVar46 = extraout_s2_29;
                  fVar44 = extraout_s3_28;
                  fVar24 = extraout_s4_10;
                  fVar47 = extraout_s5_12;
                  fVar48 = extraout_s6_08;
                  fVar49 = extraout_s7_08;
                }
                iVar22 = *(int *)(iVar36 + iVar30 * 4);
                if (iVar22 != 0) {
                  iVar36 = *(int *)(iVar20 + 0x3c);
                }
                if (iVar22 == 0 || iVar36 == 0) goto LAB_00227bdc;
                pUVar32 = *(UIImage **)(iVar22 + 0x40);
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar11) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_36;
                  uVar46 = extraout_s2_30;
                  fVar44 = extraout_s3_29;
                  fVar24 = extraout_s4_11;
                  fVar47 = extraout_s5_13;
                  fVar48 = extraout_s6_09;
                  fVar49 = extraout_s7_09;
                }
                bVar8 = *(int *)(iVar36 + iVar30 * 4) == 0;
                if (!bVar8) {
                  iVar36 = *(int *)(iVar20 + 0x3c);
                }
                if (bVar8 || iVar36 == 0) goto LAB_00227bdc;
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar11) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_37;
                  uVar46 = extraout_s2_31;
                  fVar44 = extraout_s3_30;
                  fVar24 = extraout_s4_12;
                  fVar47 = extraout_s5_14;
                  fVar48 = extraout_s6_10;
                  fVar49 = extraout_s7_10;
                }
                bVar8 = *(int *)(iVar36 + iVar30 * 4) == 0;
                if (!bVar8) {
                  iVar36 = *(int *)(iVar20 + 0x3c);
                }
                if (bVar8 || iVar36 == 0) goto LAB_00227bdc;
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar11) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_38;
                  uVar46 = extraout_s2_32;
                  fVar44 = extraout_s3_31;
                  fVar24 = extraout_s4_13;
                  fVar47 = extraout_s5_15;
                  fVar48 = extraout_s6_11;
                  fVar49 = extraout_s7_11;
                }
                bVar8 = *(int *)(iVar36 + iVar30 * 4) == 0;
                if (!bVar8) {
                  iVar36 = *(int *)(iVar20 + 0x3c);
                }
                if (bVar8 || iVar36 == 0) goto LAB_00227bdc;
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar11) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_39;
                  uVar46 = extraout_s2_33;
                  fVar44 = extraout_s3_32;
                  fVar24 = extraout_s4_14;
                  fVar47 = extraout_s5_16;
                  fVar48 = extraout_s6_12;
                  fVar49 = extraout_s7_12;
                }
                iVar36 = *(int *)(iVar36 + iVar30 * 4);
                if (iVar36 == 0) goto LAB_00227bdc;
                uVar45 = *(undefined4 *)(iVar36 + 0x48);
                *(undefined4 *)((int)puVar28 - 0x4c) = 0;
                *(undefined4 *)(puVar28 + -4) = uVar13;
                *(undefined4 *)((int)puVar28 - 0x1c) = uVar34;
                *(undefined4 *)(puVar28 + -3) = uVar25;
                *(undefined4 *)((int)puVar28 - 0x14) = uVar27;
                *(undefined4 *)(puVar28 + -10) = uVar45;
                __this_04.g = (float)uVar43;
                __this_04.r = (float)uVar45;
                __this_04.b = (float)uVar46;
                __this_04.a = fVar44;
                UnityEngine.Color::_ctor(__this_04,fVar24,fVar47,fVar48,fVar49,puVar28 + -4);
                if (pUVar32 == (UIImage *)0x0) goto LAB_00227bdc;
                pvVar17 = *(void **)(puVar28 + -4);
                *(undefined4 *)(puVar28 + -10) = *(undefined4 *)((int)puVar28 - 0x14);
                *(undefined4 *)((int)puVar28 - 0x4c) = 0;
                color_03.g = (float)extraout_s1_40;
                color_03.r = (float)extraout_s0_20;
                color_03.b = (float)extraout_s2_34;
                color_03.a = extraout_s3_33;
                UIImage::SetColor(pUVar32,color_03,pvVar17);
                iVar36 = *(int *)(iVar20 + 0x3c);
                if (iVar36 == 0) goto LAB_00227bdc;
                uVar43 = extraout_s1_41;
                uVar46 = extraout_s2_35;
                fVar44 = extraout_s3_34;
                fVar24 = extraout_s4_15;
                fVar47 = extraout_s5_17;
                fVar48 = extraout_s6_13;
                fVar49 = extraout_s7_13;
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar11) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_42;
                  uVar46 = extraout_s2_36;
                  fVar44 = extraout_s3_35;
                  fVar24 = extraout_s4_16;
                  fVar47 = extraout_s5_18;
                  fVar48 = extraout_s6_14;
                  fVar49 = extraout_s7_14;
                }
                iVar22 = *(int *)(iVar36 + iVar30 * 4);
                if (iVar22 != 0) {
                  iVar36 = *(int *)(iVar20 + 0x3c);
                }
                if (iVar22 == 0 || iVar36 == 0) goto LAB_00227bdc;
                pUVar32 = *(UIImage **)(iVar22 + 0x44);
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar11) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_43;
                  uVar46 = extraout_s2_37;
                  fVar44 = extraout_s3_36;
                  fVar24 = extraout_s4_17;
                  fVar47 = extraout_s5_19;
                  fVar48 = extraout_s6_15;
                  fVar49 = extraout_s7_15;
                }
                iVar36 = *(int *)(iVar36 + iVar30 * 4);
                if (iVar36 == 0) goto LAB_00227bdc;
                uVar45 = *(undefined4 *)(iVar36 + 0x48);
                *(undefined4 *)((int)puVar28 - 0x4c) = 0;
                *(undefined4 *)(puVar28 + -6) = uVar13;
                *(undefined4 *)((int)puVar28 - 0x2c) = uVar34;
                *(undefined4 *)(puVar28 + -5) = uVar25;
                *(undefined4 *)((int)puVar28 - 0x24) = uVar27;
                *(undefined4 *)(puVar28 + -10) = uVar45;
                __this_05.g = (float)uVar43;
                __this_05.r = (float)uVar45;
                __this_05.b = (float)uVar46;
                __this_05.a = fVar44;
                UnityEngine.Color::_ctor(__this_05,fVar24,fVar47,fVar48,fVar49,puVar28 + -6);
                if (pUVar32 == (UIImage *)0x0) goto LAB_00227bdc;
                pvVar17 = *(void **)(puVar28 + -6);
                *(undefined4 *)(puVar28 + -10) = *(undefined4 *)((int)puVar28 - 0x24);
                *(undefined4 *)((int)puVar28 - 0x4c) = 0;
                color_04.g = (float)extraout_s1_44;
                color_04.r = (float)extraout_s0_21;
                color_04.b = (float)extraout_s2_38;
                color_04.a = extraout_s3_37;
                UIImage::SetColor(pUVar32,color_04,pvVar17);
                iVar36 = *(int *)(iVar20 + 0x3c);
                if (iVar36 == 0) goto LAB_00227bdc;
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar11) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pPVar38 = *(Player **)(iVar36 + iVar30 * 4);
                if (pPVar38 == (Player *)0x0) goto LAB_00227bdc;
                unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pPVar38->playerSkill);
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar20 + 0x50));
                UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
                uVar52 = FloatVectorMult(unaff_d11,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
                uVar52 = FloatVectorSub(unaff_d10,uVar52,2,0x20);
                uVar43 = (undefined4)((ulonglong)uVar52 >> 0x20);
                pPVar38->playerSkill = (PlayerSkill *)uVar52;
                uVar46 = extraout_s2_39;
                fVar44 = extraout_s3_38;
                fVar24 = extraout_s4_18;
                fVar47 = extraout_s5_20;
                fVar48 = extraout_s6_16;
                fVar49 = extraout_s7_16;
              }
            }
            iVar36 = iVar30 + -3;
            iVar30 = iVar30 + 1;
          } while (iVar36 < *(int *)(iVar20 + 0x4c));
        }
        return;
      }
      UIControl::set_Enable(*(UIControl **)((int)pvVar17 + 0x54),false,(void *)0x0);
    }
    if (*(int *)((int)pvVar17 + 0x5c) == 0) {
      return;
    }
    *(undefined1 *)(*(int *)((int)pvVar17 + 0x5c) + 0x20) = 0;
    return;
  }
  uVar13 = *(undefined4 *)(puVar42 + -0x10);
  iVar20 = *(int *)(puVar42 + -0xc);
  *(undefined4 *)(puVar42 + -4) = *(undefined4 *)(puVar42 + -4);
  *(undefined4 *)(puVar42 + -8) = *(undefined4 *)(puVar42 + -8);
  *(Player **)(puVar42 + -0xc) = pPVar38;
  *(int *)(puVar42 + -0x10) = iVar20;
  *(undefined4 *)(puVar42 + -0x14) = uVar13;
  *(int *)(puVar42 + -0x18) = iVar30;
  *(VIPVersusBattleHUD **)(puVar42 + -0x1c) = __this;
  *(UnitUI **)(puVar42 + -0x20) = unaff_r8;
  puVar28 = (undefined8 *)((uint)(puVar42 + -0x60) & 0xfffffff0);
  *puVar28 = in_q4._0_8_;
  puVar28[1] = in_q4._8_8_;
  puVar28[2] = unaff_d10;
  puVar28[3] = unaff_d11;
  puVar28[4] = unaff_d12;
  puVar28[5] = unaff_d13;
  puVar28[6] = unaff_d14;
  puVar28[7] = unaff_d15;
  *(LocalPlayer **)((int)puVar28 - 0x6c) = pLVar21;
  cVar7 = cRam0141c4d8;
  *(undefined **)((int)puVar28 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar28 + -3) = &UNK_01257fc8;
  *(undefined1 **)((int)puVar28 - 0x14) = puVar42 + -8;
  *(undefined8 **)((int)puVar28 - 0xc) = puVar28 + -0x3a;
  *(undefined **)(puVar28 + -2) = &UNK_0007405f;
  func_0x00e0bfbc((int)puVar28 - 0x34);
  if (cVar7 == '\0') {
    *(undefined4 *)(puVar28 + -6) = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar13;
    *(undefined4 *)(puVar28 + -6) = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    *(undefined4 *)(puVar28 + -6) = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0xf9);
    *(undefined4 *)PTR_DAT_0127cbdc = uVar13;
    *(undefined4 *)(puVar28 + -6) = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0xfa);
    *(undefined4 *)PTR_DAT_0127cc0c = uVar13;
    *(undefined4 *)(puVar28 + -6) = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar13;
    *(undefined4 *)(puVar28 + -6) = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar13;
    *(undefined4 *)(puVar28 + -6) = 0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    *(undefined4 *)(puVar28 + -6) = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0xfb);
    *(undefined4 *)PTR_DAT_0127cc4c = uVar13;
    *(undefined4 *)(puVar28 + -6) = 0xffffffff;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    *(undefined4 *)(puVar28 + -6) = 0xffffffff;
    uVar13 = func_0x00e8e864(0x80000115);
    *(undefined4 *)PTR_DAT_0127cbac = uVar13;
    *(undefined4 *)(puVar28 + -6) = 0xffffffff;
    uVar13 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar13;
    *(undefined4 *)(puVar28 + -6) = 0xffffffff;
    uVar13 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar13;
    *(undefined4 *)(puVar28 + -6) = 0xffffffff;
    uVar13 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar13;
    *(undefined4 *)(puVar28 + -6) = 0xffffffff;
    uVar13 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar13;
    *(undefined4 *)(puVar28 + -6) = 0xffffffff;
    uVar13 = func_0x00e8f1d0(0x143);
    *(undefined4 *)PTR_DAT_0127cfcc = uVar13;
    *(undefined4 *)(puVar28 + -6) = 0xffffffff;
    uVar13 = func_0x00e8f1d0(0x144);
    cRam0141c4d8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar13;
  }
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar25 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar28 + -0x15) = 0;
  *(undefined4 *)((int)puVar28 - 0xa4) = uVar13;
  *(undefined4 *)(puVar28 + -0x14) = uVar34;
  *(undefined4 *)((int)puVar28 - 0x9c) = uVar25;
  *(undefined4 *)(puVar28 + -0x17) = 0;
  *(undefined4 *)((int)puVar28 - 0xb4) = uVar13;
  *(undefined4 *)(puVar28 + -0x16) = uVar34;
  *(undefined4 *)((int)puVar28 - 0xac) = uVar25;
  *(undefined4 *)((int)puVar28 - 0x8c) = 0;
  *(undefined4 *)(puVar28 + -0x12) = 0;
  *(undefined4 *)((int)puVar28 - 0x94) = 0;
  *(undefined4 *)((int)puVar28 - 0xc4) = 0;
  *(undefined4 *)(puVar28 + -0x18) = uVar13;
  *(undefined4 *)((int)puVar28 - 0xbc) = uVar34;
  *(undefined4 *)(puVar28 + -0x17) = uVar25;
  *(undefined4 *)((int)puVar28 - 0xdc) = 0;
  *(undefined4 *)(puVar28 + -0x1c) = 0;
  *(undefined4 *)((int)puVar28 - 0x84) = 0;
  *(undefined4 *)(puVar28 + -0x10) = uVar13;
  *(undefined4 *)((int)puVar28 - 0x7c) = uVar34;
  *(undefined4 *)(puVar28 + -0xf) = uVar25;
  *(undefined4 *)(puVar28 + -0x11) = 0;
  *(undefined4 *)(puVar28 + -0x13) = 0;
  *(undefined4 *)((int)puVar28 - 0xd4) = 0;
  *(undefined4 *)(puVar28 + -0x1a) = uVar13;
  *(undefined4 *)((int)puVar28 - 0xcc) = uVar34;
  *(undefined4 *)(puVar28 + -0x19) = uVar25;
  *(undefined4 *)(puVar28 + -0x1b) = 0;
  puVar5 = PTR_DAT_0127ccac;
  if (*(char *)(*(int *)((int)puVar28 - 0x6c) + 0x140) != '\0') goto LAB_000742f4;
  iVar30 = *(int *)PTR_DAT_0127ccac;
  if (((*(byte *)(iVar30 + 0xad) & 1) != 0) && (*(int *)(iVar30 + 0x60) == 0)) {
    *(undefined4 *)(puVar28 + -6) = 0xffffffff;
    func_0x00e97f1c();
    iVar30 = *(int *)puVar5;
  }
  __this_12 = (undefined4 *)0xffffffff;
  pSVar18 = *(System_String **)(*(int *)(iVar30 + 0x50) + 0x14);
  *(undefined4 *)(puVar28 + -6) = 0xffffffff;
  pvVar17 = UnityEngine.GameObject::FindGameObjectsWithTag((void *)0x0,pSVar18,(void *)0x0);
  *(void **)(puVar28 + -0xd) = pvVar17;
  puVar5 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    *(undefined4 *)(puVar28 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  *(undefined4 *)(puVar28 + -6) = 0xffffffff;
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar15 != (GameApp *)0x0) {
    __this_12 = (undefined4 *)0xffffffff;
    *(undefined4 *)(puVar28 + -6) = 0xffffffff;
    pGVar16 = GameApp::GetGameWorld(pGVar15,(void *)0x0);
    if (pGVar16 == (GameWorld *)0x0) goto LAB_0007431a;
    *(undefined4 *)(puVar28 + -6) = 0xffffffff;
    pvVar17 = GameWorld::GetRemotePlayers(pGVar16,(void *)0x0);
    *(void **)((int)puVar28 - 100) = pvVar17;
    if (*(int *)(puVar28 + -0xd) != 0) {
      iVar30 = *(int *)(*(int *)(puVar28 + -0xd) + 0xc);
      *(undefined4 *)(puVar28 + -6) = 0xffffffff;
      iVar30 = UnityEngine.Random::Range((void *)0x0,0,iVar30,(void *)0x0);
      *(int *)(puVar28 + -0xc) = iVar30;
      uVar13 = *(undefined4 *)PTR_DAT_0127cbdc;
      *(undefined4 *)(puVar28 + -6) = 0xffffffff;
      uVar13 = func_0x00e919f4(uVar13);
      *(undefined4 *)((int)puVar28 - 0x5c) = uVar13;
      pvVar23 = *(void **)PTR_DAT_0127cbac;
      pvVar17 = *(void **)((int)puVar28 - 0x5c);
      *(undefined4 *)(puVar28 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(pvVar17,pvVar23);
      uVar13 = extraout_s1;
      for (__this_12 = *(undefined4 **)(puVar28 + -0xc);
          (int)__this_12 < (int)*(undefined4 **)(*(int *)(puVar28 + -0xd) + 0xc);
          __this_12 = (undefined4 *)((int)__this_12 + 1)) {
        if (*(undefined4 **)(*(int *)(puVar28 + -0xd) + 0xc) <= __this_12) {
          *(undefined4 *)(puVar28 + -6) = 0xffffffff;
          func_0x00e89b48();
          *(undefined4 *)(puVar28 + -6) = 0xffffffff;
          func_0x00e89944();
        }
        if (*(int *)((int)puVar28 - 0x5c) == 0) goto LAB_00074310;
        uVar13 = *(undefined4 *)((int)puVar28 - 0x5c);
        uVar34 = *(undefined4 *)(*(int *)(puVar28 + -0xd) + (int)__this_12 * 4 + 0x10);
        *(undefined4 *)(puVar28 + -6) = 0xffffffff;
        func_0x00e97d5c((int)puVar28 - 0x74,0x16,uVar13);
        uVar13 = *(undefined4 *)((int)puVar28 - 0x74);
        pcVar26 = (code *)**(undefined4 **)(puVar28 + -0xe);
        *(undefined4 *)(puVar28 + -6) = 0xffffffff;
        (*pcVar26)(uVar13,uVar34);
        uVar13 = extraout_s1_00;
      }
      if (*(int *)(puVar28 + -0xc) < 1) {
        *(undefined **)(puVar28 + -0x31) = puVar5;
        if (*(int *)((int)puVar28 - 0x5c) == 0) goto LAB_00074310;
      }
      else {
        *(undefined **)(puVar28 + -0x31) = puVar5;
        iVar30 = *(int *)(puVar28 + -0xd);
        __this_12 = (undefined4 *)0x0;
        do {
          if (*(undefined4 **)(*(int *)(puVar28 + -0xd) + 0xc) <= __this_12) {
            *(undefined4 *)(puVar28 + -6) = 0xffffffff;
            func_0x00e89b48();
            *(undefined4 *)(puVar28 + -6) = 0xffffffff;
            func_0x00e89944();
          }
          if (*(int *)((int)puVar28 - 0x5c) == 0) goto LAB_00074310;
          uVar13 = *(undefined4 *)((int)puVar28 - 0x5c);
          uVar34 = *(undefined4 *)(iVar30 + 0x10 + (int)__this_12 * 4);
          *(undefined4 *)(puVar28 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar28 - 0x74,0x16,uVar13);
          uVar13 = *(undefined4 *)((int)puVar28 - 0x74);
          pcVar26 = (code *)**(undefined4 **)(puVar28 + -0xe);
          *(undefined4 *)(puVar28 + -6) = 0xffffffff;
          (*pcVar26)(uVar13,uVar34);
          __this_12 = (undefined4 *)((int)__this_12 + 1);
          uVar13 = extraout_s1_01;
        } while ((int)__this_12 < *(int *)(puVar28 + -0xc));
      }
      piVar39 = (int *)PTR_DAT_0127cc0c;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = in_q4._8_8_;
      auVar50 = auVar2 << 0x40;
      uVar34 = 0xffffffff;
      *(undefined **)((int)puVar28 - 0x16c) = PTR_DAT_0127cc0c;
      uVar25 = 0xffffffff;
      fVar44 = 0.0;
      __this_12 = (undefined4 *)0x0;
      *(undefined **)((int)puVar28 - 0x164) = PTR_DAT_0127cb74;
      *(undefined **)(puVar28 + -0x2b) = PTR_DAT_0127cacc;
      *(undefined **)((int)puVar28 - 0x15c) = PTR_DAT_0127cae0;
      *(undefined **)((int)puVar28 - 0x18c) = PTR_DAT_0127cc1c;
      *(undefined **)(puVar28 + -0x2e) = PTR_DAT_0127caf4;
      *(undefined4 *)(puVar28 + -0x2d) = 0;
      *(undefined **)((int)puVar28 - 0x174) = PTR_DAT_0127c314;
      iVar30 = 0;
      while( true ) {
        iVar20 = (int)puVar28 - 0x74;
        *(int *)((int)puVar28 - 0x3c) = iVar30;
        *(undefined4 *)((int)puVar28 - 0x4c) = uVar34;
        *(undefined4 **)(puVar28 + -7) = __this_12;
        *(float *)(puVar28 + -8) = fVar44;
        *(int *)((int)puVar28 - 0x44) = auVar50._0_4_;
        *(undefined4 *)(puVar28 + -9) = uVar25;
        uVar34 = *(undefined4 *)((int)puVar28 - 0x5c);
        *(undefined4 *)(puVar28 + -6) = 0xffffffff;
        func_0x00e97d5c(fVar44,uVar13,iVar20,0x14,uVar34);
        uVar13 = *(undefined4 *)((int)puVar28 - 0x74);
        pcVar26 = (code *)**(undefined4 **)(puVar28 + -0xe);
        *(undefined4 *)(puVar28 + -6) = 0xffffffff;
        iVar30 = (*pcVar26)(uVar13);
        puVar37 = (undefined4 *)0xffffffff;
        if (iVar30 <= *(int *)((int)puVar28 - 0x3c)) break;
        uVar13 = *(undefined4 *)((int)puVar28 - 0x5c);
        *(undefined4 *)(puVar28 + -6) = 0xffffffff;
        func_0x00e97d5c(iVar20,0x1f,uVar13);
        uVar13 = *(undefined4 *)((int)puVar28 - 0x74);
        pcVar26 = (code *)**(undefined4 **)(puVar28 + -0xe);
        uVar34 = *(undefined4 *)((int)puVar28 - 0x3c);
        *(undefined4 *)(puVar28 + -6) = 0xffffffff;
        __this_06 = (UnityEngine_Object *)(*pcVar26)(uVar13,uVar34);
        if (__this_06 == (UnityEngine_Object *)0x0) goto LAB_00074310;
        *(undefined4 *)(puVar28 + -6) = 0xffffffff;
        pSVar18 = UnityEngine.Object::get_name(__this_06,(void *)0x0);
        if (((*(byte *)(*piVar39 + 0xad) & 1) != 0) && (*(int *)(*piVar39 + 0x60) == 0)) {
          *(undefined4 *)(puVar28 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        __this_12 = (undefined4 *)0x0;
        if (pSVar18 == (System_String *)0x0) goto LAB_00074310;
        value_02 = *(System_String **)(*(int *)(*piVar39 + 0x50) + 8);
        *(undefined4 *)(puVar28 + -6) = 0xffffffff;
        bVar8 = System.String::StartsWith(pSVar18,value_02,(void *)0x0);
        uVar34 = *(undefined4 *)((int)puVar28 - 0x4c);
        uVar25 = *(undefined4 *)(puVar28 + -9);
        auVar51._4_12_ = auVar50._4_12_;
        auVar51._0_4_ = *(undefined4 *)((int)puVar28 - 0x44);
        fVar44 = *(float *)(puVar28 + -8);
        __this_12 = *(undefined4 **)(puVar28 + -7);
        uVar13 = extraout_s1_02;
        auVar50 = auVar51;
        if (bVar8) {
          uVar13 = *(undefined4 *)((int)puVar28 - 0x5c);
          *(undefined4 *)(puVar28 + -6) = 0xffffffff;
          func_0x00e97d5c(iVar20,0x1f,uVar13);
          uVar13 = *(undefined4 *)((int)puVar28 - 0x74);
          pcVar26 = (code *)**(undefined4 **)(puVar28 + -0xe);
          uVar34 = *(undefined4 *)((int)puVar28 - 0x3c);
          *(undefined4 *)(puVar28 + -6) = 0xffffffff;
          pUVar10 = (UnityEngine_GameObject *)(*pcVar26)(uVar13,uVar34);
          if (pUVar10 != (UnityEngine_GameObject *)0x0) {
            *(undefined4 *)(puVar28 + -6) = 0xffffffff;
            pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
            if (pUVar11 != (UnityEngine_Transform *)0x0) {
              iVar30 = *(int *)((int)puVar28 - 100);
              *(undefined4 *)(puVar28 + -6) = 0xffffffff;
              UVar1 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)((int)puVar28 - 0xec),pUVar11);
              __this_12 = (undefined4 *)0x0;
              *(undefined4 *)((int)puVar28 - 0xf4) = 0;
              *(undefined4 *)(puVar28 + -0x1f) = 0;
              *(undefined4 *)(puVar28 + -0x1e) = 0;
              *(undefined4 *)(puVar28 + -6) = 0xffffffff;
              *(undefined4 *)(puVar28 + -0x3a) = 0;
              UnityEngine.Vector3::_ctor(UVar1,x,y,z,puVar28 + -0x1f);
              uVar13 = *(undefined4 *)((int)puVar28 - 0xe4);
              uVar25 = *(undefined4 *)((int)puVar28 - 0xf4);
              uVar34 = *(undefined4 *)(puVar28 + -0x1e);
              *(undefined4 *)(puVar28 + -6) = 0xffffffff;
              *(undefined4 *)(puVar28 + -0x3a) = uVar13;
              *(undefined4 *)((int)puVar28 - 0x1cc) = *(undefined4 *)(puVar28 + -0x1f);
              *(undefined4 *)(puVar28 + -0x39) = uVar25;
              *(undefined4 *)((int)puVar28 - 0x1c4) = uVar34;
              *(undefined4 *)(puVar28 + -0x38) = 0;
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3;
              b.z = extraout_s5;
              UVar1.y = (float)extraout_s1_03;
              UVar1.x = (float)extraout_s0;
              UVar1.z = extraout_s2;
              UnityEngine.Vector3::op_Addition((void *)((int)puVar28 - 0x104),UVar1,b,(void *)0x0);
              if (iVar30 != 0) {
                pvVar17 = *(void **)((int)puVar28 - 100);
                __this_12 = (undefined4 *)((int)puVar28 - 0x114);
                *(undefined4 *)(puVar28 + -0x2f) = *(undefined4 *)((int)puVar28 - 0x104);
                *(undefined4 *)((int)puVar28 - 0x17c) = *(undefined4 *)(puVar28 + -0x20);
                *(undefined4 *)(puVar28 + -0x30) = *(undefined4 *)((int)puVar28 - 0xfc);
                *(undefined4 *)(puVar28 + -6) = 0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator(__this_12,pvVar17);
                uVar13 = *(undefined4 *)(puVar28 + -0x22);
                uVar34 = *(undefined4 *)((int)puVar28 - 0x10c);
                uVar25 = *(undefined4 *)(puVar28 + -0x21);
                bVar9 = 0;
                *(undefined4 *)((int)puVar28 - 0x84) = *__this_12;
                *(undefined4 *)(puVar28 + -0x10) = uVar13;
                *(undefined4 *)((int)puVar28 - 0x7c) = uVar34;
                *(undefined4 *)(puVar28 + -0xf) = uVar25;
                uVar13 = 0x461c3c00;
                do {
                  *(byte *)((int)puVar28 - 0x54) = bVar9 & 1;
                  *(uint *)((int)puVar28 - 0x184) = *(byte *)((int)puVar28 - 0x54) ^ 1;
                  do {
                    *(undefined4 *)(puVar28 + -10) = uVar13;
                    do {
                      do {
                        do {
                          pvVar17 = (void *)**(undefined4 **)(puVar28 + -0x2b);
                          *(undefined4 *)(puVar28 + -6) = 0xe;
                          bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                  MoveNext((int)puVar28 - 0x84,pvVar17);
                          auVar51._0_4_ = *(undefined4 *)(puVar28 + -10);
                          if (!bVar8) {
                            piVar39 = *(int **)((int)puVar28 - 0x16c);
                            uVar13 = *(undefined4 *)(puVar28 + -0x10);
                            uVar34 = *(undefined4 *)((int)puVar28 - 0x7c);
                            uVar25 = *(undefined4 *)(puVar28 + -0xf);
                            uVar27 = **(undefined4 **)(puVar28 + -0x2e);
                            *(undefined4 *)((int)puVar28 - 0x154) =
                                 *(undefined4 *)((int)puVar28 - 0x84);
                            *(undefined4 *)(puVar28 + -0x2a) = uVar13;
                            *(undefined4 *)((int)puVar28 - 0x14c) = uVar34;
                            *(undefined4 *)(puVar28 + -0x29) = uVar25;
                            *(undefined4 *)(puVar28 + -6) = 0xffffffff;
                            iVar30 = func_0x00e91990(uVar27);
                            if (iVar30 == 0) goto LAB_00074310;
                            uVar13 = **(undefined4 **)((int)puVar28 - 0x174);
                            *(undefined4 *)(puVar28 + -6) = 0xffffffff;
                            func_0x00e97d9c((int)puVar28 - 0x74,0,uVar13);
                            uVar13 = *(undefined4 *)((int)puVar28 - 0x74);
                            pcVar26 = (code *)**(undefined4 **)(puVar28 + -0xe);
                            *(undefined4 *)(puVar28 + -6) = 0xffffffff;
                            (*pcVar26)(uVar13);
                            __this_12 = (undefined4 *)0x0;
                            fVar24 = auVar51._0_4_;
                            uVar13 = extraout_s1_08;
                            if (*(char *)((int)puVar28 - 0x54) == '\x01') {
                              uVar34 = *(undefined4 *)((int)puVar28 - 0x4c);
                              uVar25 = *(undefined4 *)(puVar28 + -9);
                              uVar27 = *(undefined4 *)((int)puVar28 - 0x44);
                              fVar44 = *(float *)(puVar28 + -8);
                              if (*(float *)((int)puVar28 - 0x44) < fVar24) {
                                uVar25 = *(undefined4 *)(puVar28 + -9);
                                fVar44 = *(float *)(puVar28 + -8);
                                uVar34 = *(undefined4 *)((int)puVar28 - 0x3c);
                                auVar50 = auVar51;
                                goto LAB_00073cbc;
                              }
                            }
                            else {
                              puVar37 = *(undefined4 **)((int)puVar28 - 0x3c);
                              if (225.0 <= fVar24) goto LAB_00074184;
                              uVar34 = *(undefined4 *)((int)puVar28 - 0x4c);
                              uVar25 = *(undefined4 *)(puVar28 + -9);
                              uVar27 = *(undefined4 *)((int)puVar28 - 0x44);
                              fVar44 = *(float *)(puVar28 + -8);
                              if (*(float *)(puVar28 + -8) < fVar24) {
                                uVar34 = *(undefined4 *)((int)puVar28 - 0x4c);
                                uVar27 = *(undefined4 *)((int)puVar28 - 0x44);
                                uVar25 = *(undefined4 *)((int)puVar28 - 0x3c);
                                fVar44 = fVar24;
                              }
                            }
                            auVar50._4_4_ = extraout_s5_02;
                            auVar50._0_4_ = uVar27;
                            auVar50._8_8_ = auVar51._8_8_;
                            goto LAB_00073cbc;
                          }
                          pvVar17 = (void *)**(undefined4 **)((int)puVar28 - 0x15c);
                          *(undefined4 *)(puVar28 + -6) = 0xf;
                          pPVar38 = (Player *)
                                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                    get_Current((int)puVar28 - 0x84,pvVar17);
                        } while (pPVar38 == (Player *)0x0);
                        *(undefined4 *)(puVar28 + -6) = 1;
                        *(Player **)(puVar28 + -0x2c) = pPVar38;
                        bVar8 = Player::InPlayingState(pPVar38,pPVar38);
                      } while (!bVar8);
                      pPVar38 = *(Player **)((int)puVar28 - 0x6c);
                      *(undefined4 *)(puVar28 + -6) = 2;
                      bVar8 = Player::IsSameTeam(pPVar38,*(Player **)(puVar28 + -0x2c),
                                                 *(Player **)(puVar28 + -0x2c));
                    } while (bVar8);
                    pvVar17 = *(void **)(*(int *)(puVar28 + -0x2c) + 0xc);
                    if (pvVar17 == (void *)0x0) {
                      *(undefined4 *)(puVar28 + -6) = 3;
                      func_0x00e899f0();
                      pvVar17 = extraout_r1;
                    }
                    *(undefined4 *)(puVar28 + -6) = 4;
                    UVar1 = UnityEngine.Transform::get_position
                                      ((UnityEngine_Transform *)(puVar28 + -0x24),pvVar17);
                    *(undefined4 *)(puVar28 + -0x25) = 0;
                    *(undefined4 *)((int)puVar28 - 300) = 0;
                    *(undefined4 *)((int)puVar28 - 0x124) = 0;
                    *(undefined4 *)(puVar28 + -6) = 5;
                    *(undefined4 *)(puVar28 + -0x3a) = 0;
                    UnityEngine.Vector3::_ctor(UVar1,x_00,y_00,z_00,(void *)((int)puVar28 - 300));
                    __this_12 = (undefined4 *)0x6;
                    uVar13 = *(undefined4 *)((int)puVar28 - 300);
                    uVar25 = *(undefined4 *)(puVar28 + -0x25);
                    uVar34 = *(undefined4 *)((int)puVar28 - 0x124);
                    *(undefined4 *)(puVar28 + -6) = 6;
                    *(undefined4 *)(puVar28 + -0x3a) = *(undefined4 *)(puVar28 + -0x23);
                    *(undefined4 *)((int)puVar28 - 0x1cc) = uVar13;
                    *(undefined4 *)(puVar28 + -0x39) = uVar25;
                    *(undefined4 *)((int)puVar28 - 0x1c4) = uVar34;
                    *(undefined4 *)(puVar28 + -0x38) = 0;
                    b_00.y = (float)extraout_s4_00;
                    b_00.x = (float)extraout_s3_00;
                    b_00.z = extraout_s5_00;
                    a.y = (float)extraout_s1_04;
                    a.x = (float)extraout_s0_00;
                    a.z = extraout_s2_00;
                    UVar1 = UnityEngine.Vector3::op_Addition(puVar28 + -0x27,a,b_00,(void *)0x0);
                    *(undefined4 *)(puVar28 + -6) = 7;
                    *(undefined4 *)(puVar28 + -0x3a) = *(undefined4 *)(puVar28 + -0x26);
                    *(undefined4 *)((int)puVar28 - 0x1cc) = *(undefined4 *)(puVar28 + -0x2f);
                    *(undefined4 *)(puVar28 + -0x39) = *(undefined4 *)((int)puVar28 - 0x17c);
                    *(undefined4 *)((int)puVar28 - 0x1c4) = *(undefined4 *)(puVar28 + -0x30);
                    *(undefined4 *)(puVar28 + -0x38) = 0;
                    b_01.y = (float)b_00.y;
                    b_01.x = (float)extraout_s3_01;
                    b_01.z = b_00.z;
                    UVar1 = UnityEngine.Vector3::op_Subtraction
                                      ((void *)((int)puVar28 - 0x144),UVar1,b_01,(void *)0x0);
                    uVar13 = *(undefined4 *)((int)puVar28 - 0x144);
                    *(undefined4 *)(puVar28 + -0x11) = *(undefined4 *)((int)puVar28 - 0x13c);
                    *(undefined4 *)(puVar28 + -0x12) = uVar13;
                    *(undefined4 *)((int)puVar28 - 0x8c) = *(undefined4 *)(puVar28 + -0x28);
                    *(undefined4 *)(puVar28 + -6) = 8;
                    *(undefined4 *)(puVar28 + -0x3a) = 0;
                    UnityEngine.Vector3::_ctor(UVar1,x_01,b_01.y,b_01.z,puVar28 + -0x1c);
                    *(undefined4 *)(puVar28 + -6) = 9;
                    __this_01.y = (float)extraout_s1_05;
                    __this_01.x = (float)extraout_s0_01;
                    __this_01.z = extraout_s2_01;
                    UnityEngine.Vector3::get_sqrMagnitude(__this_01,puVar28 + -0x1c);
                    fVar44 = *(float *)(puVar28 + -10);
                    if (extraout_r0 < *(float *)(puVar28 + -10)) {
                      fVar44 = extraout_r0;
                    }
                    *(float *)(puVar28 + -0xb) = fVar44;
                    uVar13 = *(undefined4 *)(puVar28 + -0xb);
                  } while (((uint)(extraout_r0 < 2025.0) & *(uint *)((int)puVar28 - 0x184)) == 0);
                  uVar34 = *(undefined4 *)((int)puVar28 - 0x8c);
                  uVar25 = *(undefined4 *)(puVar28 + -0x11);
                  *(undefined4 *)(puVar28 + -6) = 10;
                  *(undefined4 *)(puVar28 + -0x3a) = *(undefined4 *)(puVar28 + -0x12);
                  *(undefined4 *)((int)puVar28 - 0x1cc) = uVar34;
                  *(undefined4 *)(puVar28 + -0x39) = uVar25;
                  uVar34 = *(undefined4 *)(puVar28 + -0x2f);
                  uVar25 = *(undefined4 *)((int)puVar28 - 0x17c);
                  uVar27 = *(undefined4 *)(puVar28 + -0x30);
                  *(undefined4 *)((int)puVar28 - 0x1c4) = 0;
                  __this_00.m_Origin.y = (float)uVar34;
                  __this_00.m_Origin.x = (float)(puVar28 + -0x15);
                  __this_00.m_Direction.x = (float)uVar27;
                  __this_00.m_Origin.z = (float)uVar25;
                  __this_00.m_Direction._4_8_ = puVar28[-0x3a];
                  direction.y = 2025.0;
                  direction.x = extraout_r0;
                  direction.z = extraout_s5_01;
                  origin.y = (float)extraout_s1_06;
                  origin.x = (float)uVar13;
                  origin.z = extraout_r0;
                  UnityEngine.Ray::_ctor(__this_00,origin,direction,*(void **)(puVar28 + -0x39));
                  *(undefined4 *)(puVar28 + -6) = 0xb;
                  __this_02.y = (float)extraout_s1_07;
                  __this_02.x = (float)extraout_s0_02;
                  __this_02.z = extraout_s2_02;
                  UnityEngine.Vector3::get_magnitude(__this_02,puVar28 + -0x12);
                  *(undefined4 *)(puVar28 + -0x2c) = extraout_r0_00;
                  uVar27 = *(undefined4 *)(puVar28 + -0x15);
                  iVar30 = **(int **)((int)puVar28 - 0x18c);
                  uVar13 = *(undefined4 *)((int)puVar28 - 0xa4);
                  fVar44 = *(float *)(puVar28 + -0x14);
                  uVar43 = *(undefined4 *)((int)puVar28 - 0x9c);
                  uVar34 = *(undefined4 *)((int)puVar28 - 0x94);
                  uVar25 = *(undefined4 *)(puVar28 + -0x13);
                  if ((*(byte *)(iVar30 + 0xad) & 1) != 0) {
                    *(undefined4 *)(puVar28 + -0x34) = uVar34;
                    *(undefined4 *)((int)puVar28 - 0x19c) = uVar25;
                    *(undefined4 *)(puVar28 + -0x33) = uVar43;
                    iVar20 = *(int *)(iVar30 + 0x60);
                    *(float *)((int)puVar28 - 0x194) = fVar44;
                    *(undefined4 *)(puVar28 + -0x32) = uVar13;
                    *(undefined4 *)((int)puVar28 - 0x184) = uVar27;
                    if (iVar20 == 0) {
                      *(undefined4 *)(puVar28 + -6) = 0xc;
                      func_0x00e97f1c();
                      iVar30 = **(int **)((int)puVar28 - 0x18c);
                    }
                    uVar27 = *(undefined4 *)((int)puVar28 - 0x184);
                    uVar13 = *(undefined4 *)(puVar28 + -0x32);
                    fVar44 = *(float *)((int)puVar28 - 0x194);
                    uVar34 = *(undefined4 *)(puVar28 + -0x34);
                    uVar25 = *(undefined4 *)((int)puVar28 - 0x19c);
                    uVar43 = *(undefined4 *)(puVar28 + -0x33);
                  }
                  iVar30 = *(int *)(iVar30 + 0x50);
                  fVar24 = *(float *)(puVar28 + -0x2c);
                  uVar29 = *(uint *)(iVar30 + 4);
                  uVar41 = *(uint *)(iVar30 + 8);
                  uVar12 = *(uint *)(iVar30 + 0x10);
                  *(undefined4 *)(puVar28 + -6) = 0xd;
                  *(undefined4 *)(puVar28 + -0x37) = 0;
                  __this_12 = (undefined4 *)(1 << (uVar41 & 0x1f));
                  *(uint *)((int)puVar28 - 0x1bc) =
                       1 << (uVar12 & 0x1f) | 1 << (uVar29 & 0x1f) | (uint)__this_12;
                  *(float *)(puVar28 + -0x38) = fVar24;
                  *(uint *)((int)puVar28 - 0x1c4) = (int)puVar28 - 0xd4;
                  *(undefined4 *)(puVar28 + -0x39) = uVar34;
                  *(undefined4 *)((int)puVar28 - 0x1cc) = uVar25;
                  *(undefined4 *)(puVar28 + -0x3a) = uVar43;
                  ray.m_Origin.y = (float)uVar13;
                  ray.m_Origin.x = (float)uVar27;
                  ray.m_Origin.z = fVar44;
                  ray.m_Direction = *(UnityEngine_Vector3 *)(puVar28 + -0x3a);
                  bVar8 = UnityEngine.Physics::Raycast
                                    ((void *)0x0,ray,
                                     *(UnityEngine_RaycastHit **)((int)puVar28 - 0x1c4),fVar24,
                                     *(int *)(puVar28 + -0x38),*(void **)((int)puVar28 - 0x1bc));
                  uVar13 = *(undefined4 *)(puVar28 + -0xb);
                  bVar9 = !bVar8 | *(byte *)((int)puVar28 - 0x54);
                } while( true );
              }
            }
          }
          goto LAB_00074310;
        }
LAB_00073cbc:
        iVar30 = *(int *)((int)puVar28 - 0x3c) + 1;
      }
LAB_00074184:
      __this_12 = *(undefined4 **)(puVar28 + -9);
      puVar40 = *(undefined4 **)((int)puVar28 - 0x4c);
      iVar30 = *(int *)(puVar28 + -0xc);
      uVar34 = *(undefined4 *)(*(int *)(puVar28 + -0xd) + 0xc);
      uVar13 = *(undefined4 *)PTR_DAT_0127cc4c;
      *(undefined4 *)(puVar28 + -6) = 0xffffffff;
      __this_07 = (PlayerRebirthRequest *)func_0x00e919f4(uVar13);
      *(undefined4 *)(puVar28 + -6) = 0xffffffff;
      if (puVar37 != (undefined4 *)0xffffffff) {
        __this_12 = puVar37;
      }
      if (__this_12 == (undefined4 *)0xffffffff) {
        __this_12 = puVar40;
      }
      if (__this_12 != (undefined4 *)0xffffffff) {
        iVar30 = iVar30 + (int)__this_12;
      }
      bVar9 = func_0x00e0c25c(iVar30,uVar34);
      PlayerRebirthRequest::_ctor(__this_07,bVar9,(void *)0x0);
      if (((*(byte *)(**(int **)(puVar28 + -0x31) + 0xad) & 1) != 0) &&
         (*(int *)(**(int **)(puVar28 + -0x31) + 0x60) == 0)) {
        *(undefined4 *)(puVar28 + -6) = 0xffffffff;
        func_0x00e97f1c();
      }
      *(undefined4 *)(puVar28 + -6) = 0xffffffff;
      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar15 != (GameApp *)0x0) {
        __this_12 = (undefined4 *)0xffffffff;
        *(undefined4 *)(puVar28 + -6) = 0xffffffff;
        __this_08 = GameApp::GetNetworkManager(pGVar15,(void *)0x0);
        if (__this_08 == (NetworkManager *)0x0) goto LAB_0007431a;
        *(undefined4 *)(puVar28 + -6) = 0xffffffff;
        NetworkManager::SendRequest(__this_08,__this_07,(void *)0x0);
        puVar5 = PTR_DAT_0127c380;
        *(undefined1 *)(*(int *)((int)puVar28 - 0x6c) + 0x140) = 1;
        pvVar17 = *(void **)(*(int *)((int)puVar28 - 0x6c) + 0x118);
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          *(undefined4 *)(puVar28 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        pvVar23 = *(void **)PTR_DAT_0127cfcc;
        *(undefined4 *)(puVar28 + -6) = 0xffffffff;
        pSVar18 = System.String::Concat((void *)0x0,pvVar23,pvVar17,(void *)0x0);
        *(undefined4 *)(puVar28 + -6) = 0xffffffff;
        UnityEngine.Debug::Log((void *)0x0,pSVar18,(void *)0x0);
        pSVar18 = *(System_String **)PTR_DAT_0127cfd0;
        *(undefined4 *)(puVar28 + -6) = 0xffffffff;
        pUVar10 = UnityEngine.GameObject::Find((void *)0x0,pSVar18,(void *)0x0);
        *(undefined4 *)(puVar28 + -6) = 0xffffffff;
        bVar8 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar8) goto LAB_000742f4;
        __this_12 = (undefined4 *)0x0;
        if (pUVar10 != (UnityEngine_GameObject *)0x0) {
          pvVar17 = *(void **)PTR_DAT_0127cb30;
          *(undefined4 *)(puVar28 + -6) = 0xffffffff;
          __this_09 = (InGameUIScript *)
                      UnityEngine.GameObject::GetComponent<SpriteRenderer>(pUVar10,pvVar17);
          *(undefined4 *)(puVar28 + -6) = 0xffffffff;
          bVar8 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_09,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar8) {
LAB_000742f4:
            func_0x00e0bfa4((int)puVar28 - 0x34);
            return;
          }
          __this_12 = (undefined4 *)0x0;
          if (__this_09 != (InGameUIScript *)0x0) {
            *(undefined4 *)(puVar28 + -6) = 0xffffffff;
            InGameUIScript::WaitVSRebirthEnd(__this_09,(void *)0x0);
            goto LAB_000742f4;
          }
        }
      }
    }
  }
LAB_00074310:
  *(undefined4 *)(puVar28 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_0007431a:
  *(undefined4 **)(puVar28 + -6) = __this_12;
  func_0x00e899f0();
  *(undefined4 *)(puVar28 + -6) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)(puVar28 + -6) = 0xffffffff;
  func_0x00047c54(*(undefined4 *)(puVar28 + -0x2d));
                    /* WARNING: Could not recover jumptable at 0x00074338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// void VIPVersusBattleHUD__UpdatePopulation (VIPVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x221fb8

/* WARNING: Removing unreachable block (ram,0x000740fc) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPVersusBattleHUD::UpdatePopulation(VIPVersusBattleHUD *__this,void *method)

{
  undefined4 ******ppppppuVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 origin;
  UnityEngine_Vector3 __this_02;
  UnityEngine_Rect value;
  UnityEngine_Rect value_00;
  UnityEngine_Color color;
  UnityEngine_Color color_00;
  UnityEngine_Rect value_01;
  UnityEngine_Color color_01;
  UnityEngine_Color __this_03;
  UnityEngine_Color color_02;
  UnityEngine_Color __this_04;
  UnityEngine_Color color_03;
  UnityEngine_Color __this_05;
  UnityEngine_Color color_04;
  UnityEngine_Color color_05;
  UnityEngine_Color color_06;
  UnityEngine_Vector3 UVar2;
  undefined1 auVar3 [16];
  UIControl *pUVar4;
  undefined4 *******pppppppuVar5;
  undefined *puVar6;
  undefined *puVar7;
  char cVar8;
  bool bVar9;
  byte bVar10;
  UnityEngine_Object *__this_06;
  UnityEngine_GameObject *pUVar11;
  UnityEngine_Transform *pUVar12;
  float extraout_r0;
  undefined4 extraout_r0_00;
  uint uVar13;
  PlayerRebirthRequest *__this_07;
  NetworkManager *__this_08;
  InGameUIScript *__this_09;
  undefined4 uVar14;
  Res2DManager *pRVar15;
  GameApp *pGVar16;
  GameWorld *pGVar17;
  UnityEngine_GUILayoutEntry *pUVar18;
  int iVar19;
  int iVar20;
  LocalPlayer *pLVar21;
  BattleHUD *__this_10;
  int iVar22;
  undefined4 extraout_r0_01;
  System_String *pSVar23;
  void *pvVar24;
  System_String *value_02;
  void *extraout_r1;
  float fVar25;
  UIControl *control;
  UnityEngine_Transform *method_00;
  UnityEngine_Transform *extraout_r1_00;
  undefined4 uVar26;
  code *UNRECOVERED_JUMPTABLE;
  int command;
  code *pcVar27;
  undefined4 uVar28;
  void *method_01;
  undefined8 *puVar29;
  undefined4 *__this_11;
  uint uVar30;
  UIImage *pUVar31;
  void *pvVar32;
  UIControl *pUVar33;
  undefined4 uVar34;
  UserState *ui;
  UserState *pUVar35;
  UINumeric *__this_12;
  int iVar36;
  undefined4 *puVar37;
  Player *unaff_r6;
  Player *pPVar38;
  int *piVar39;
  undefined4 *puVar40;
  undefined *unaff_r8;
  uint uVar41;
  UINumeric *unaff_r10;
  undefined1 *puVar42;
  undefined4 uVar43;
  float fVar44;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  float wparam;
  undefined4 uVar45;
  undefined4 extraout_s0_19;
  undefined4 extraout_s0_20;
  undefined4 extraout_s0_21;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  float lparam;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  undefined4 extraout_s1_28;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  undefined4 extraout_s1_31;
  undefined4 extraout_s1_32;
  undefined4 extraout_s1_33;
  undefined4 extraout_s1_34;
  undefined4 extraout_s1_35;
  undefined4 extraout_s1_36;
  undefined4 extraout_s1_37;
  undefined4 extraout_s1_38;
  undefined4 extraout_s1_39;
  undefined4 extraout_s1_40;
  undefined4 extraout_s1_41;
  undefined4 extraout_s1_42;
  undefined4 extraout_s1_43;
  undefined4 extraout_s1_44;
  undefined4 extraout_s1_45;
  undefined4 extraout_s1_46;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  undefined4 extraout_s2_19;
  undefined4 extraout_s2_20;
  undefined4 extraout_s2_21;
  undefined4 extraout_s2_22;
  undefined4 extraout_s2_23;
  undefined4 extraout_s2_24;
  undefined4 extraout_s2_25;
  undefined4 extraout_s2_26;
  undefined4 extraout_s2_27;
  undefined4 extraout_s2_28;
  undefined4 extraout_s2_29;
  undefined4 extraout_s2_30;
  undefined4 extraout_s2_31;
  undefined4 extraout_s2_32;
  undefined4 extraout_s2_33;
  undefined4 extraout_s2_34;
  undefined4 extraout_s2_35;
  undefined4 extraout_s2_36;
  undefined4 extraout_s2_37;
  undefined4 extraout_s2_38;
  undefined4 extraout_s2_39;
  undefined4 extraout_s2_40;
  undefined4 extraout_s2_41;
  undefined4 uVar46;
  float x;
  undefined4 extraout_s3;
  float x_00;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float x_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float extraout_s3_22;
  float extraout_s3_23;
  float extraout_s3_24;
  float extraout_s3_25;
  float extraout_s3_26;
  float extraout_s3_27;
  float extraout_s3_28;
  float extraout_s3_29;
  float extraout_s3_30;
  float extraout_s3_31;
  float extraout_s3_32;
  float extraout_s3_33;
  float extraout_s3_34;
  float extraout_s3_35;
  float extraout_s3_36;
  float extraout_s3_37;
  float extraout_s3_38;
  float extraout_s3_39;
  float extraout_s3_40;
  float y;
  undefined4 extraout_s4;
  float y_00;
  undefined4 extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  float extraout_s4_07;
  float extraout_s4_08;
  float extraout_s4_09;
  float extraout_s4_10;
  float extraout_s4_11;
  float extraout_s4_12;
  float extraout_s4_13;
  float extraout_s4_14;
  float extraout_s4_15;
  float extraout_s4_16;
  float extraout_s4_17;
  float extraout_s4_18;
  float extraout_s4_19;
  float extraout_s4_20;
  float z;
  float extraout_s5;
  float z_00;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s5_16;
  float extraout_s5_17;
  float extraout_s5_18;
  float extraout_s5_19;
  float extraout_s5_20;
  float extraout_s5_21;
  float extraout_s5_22;
  float fVar47;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float extraout_s6_04;
  float extraout_s6_05;
  float extraout_s6_06;
  float extraout_s6_07;
  float extraout_s6_08;
  float extraout_s6_09;
  float extraout_s6_10;
  float extraout_s6_11;
  float extraout_s6_12;
  float extraout_s6_13;
  float extraout_s6_14;
  float extraout_s6_15;
  float extraout_s6_16;
  float extraout_s6_17;
  float extraout_s6_18;
  float fVar48;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  float extraout_s7_04;
  float extraout_s7_05;
  float extraout_s7_06;
  float extraout_s7_07;
  float extraout_s7_08;
  float extraout_s7_09;
  float extraout_s7_10;
  float extraout_s7_11;
  float extraout_s7_12;
  float extraout_s7_13;
  float extraout_s7_14;
  float extraout_s7_15;
  float extraout_s7_16;
  float extraout_s7_17;
  float extraout_s7_18;
  float fVar49;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 in_q4 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar52;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 direction;
  undefined1 auStackY_138 [8];
  UIControl *pUStackY_130;
  UserState *pUStackY_12c;
  undefined4 *******pppppppuStackY_128;
  undefined4 uStackY_124;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  undefined *puStack_110;
  UINumeric *pUStack_10c;
  undefined4 ******ppppppuStack_f8;
  undefined4 uStack_f4;
  UIImage UStack_cc;
  Player *pPStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined4 ******ppppppuStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  ppppppuVar1 = (undefined4 ******)((int)register0x00000054 + -8);
  uStack_60 = in_q4._0_8_;
  uStack_58 = in_q4._8_8_;
  puStack_6c = auStackY_138 + 0x48;
  ui = (UserState *)(uint)bRam0141e7a4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b454;
  puStack_70 = &UNK_00226209;
  UStack_cc.m_ClipRect.m_YMin = (float)__this;
  ppppppuStack_74 = ppppppuVar1;
  __Unwind_SjLj_Register(&UStack_cc.m_TouchFingerId);
  if (ui == (UserState *)0x0) {
    ui = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    pPStack_90 = (Player *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar14;
    pPStack_90 = (Player *)0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    pPStack_90 = (Player *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar14;
    pPStack_90 = (Player *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar14;
    pPStack_90 = (Player *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar14;
    pPStack_90 = (Player *)0xffffffff;
    uVar14 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar14;
    bRam0141e7a4 = 1;
  }
  pUVar31 = (UIImage *)0xffffffff;
  UStack_cc.m_Rect.m_XMin = 0.0;
  UStack_cc.m_Rect.m_YMin = 0.0;
  UStack_cc.m_Rect.m_Width = 0.0;
  UStack_cc.m_Rect.m_Height = 0.0;
  pPStack_90 = (Player *)0xffffffff;
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pPVar38 = unaff_r6;
  if (pRVar15 != (Res2DManager *)0x0) {
    pvVar32 = pRVar15->vUI;
    pUVar31 = (UIImage *)0x0;
    if (pvVar32 == (void *)0x0) {
LAB_00226436:
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e899f0();
      pPVar38 = unaff_r6;
    }
    else {
      if (*(int *)((int)pvVar32 + 0xc) == 0) {
        ui = (UserState *)0xffffffff;
        pPStack_90 = (Player *)0xffffffff;
        func_0x00e89b48();
        pPStack_90 = (Player *)0xffffffff;
        func_0x00e89944();
      }
      UStack_cc.m_ClipRect.m_Width = *(float *)((int)pvVar32 + 0x10);
      if ((UnitUI *)UStack_cc.m_ClipRect.m_Width == (UnitUI *)0x0) {
LAB_0022641a:
        __Unwind_SjLj_Unregister(&UStack_cc.m_TouchFingerId);
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        pPStack_90 = (Player *)0xffffffff;
        func_0x00e97f1c();
      }
      pUVar31 = (UIImage *)0xffffffff;
      pPStack_90 = (Player *)0xffffffff;
      pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar16 != (GameApp *)0x0) {
        pPStack_90 = (Player *)0xffffffff;
        pGVar17 = GameApp::GetGameWorld(pGVar16,(void *)0x0);
        if (pGVar17 == (GameWorld *)0x0) goto LAB_00226436;
        pUVar31 = (UIImage *)0xffffffff;
        pPStack_90 = (Player *)0xffffffff;
        pvVar32 = GameWorld::GetRemotePlayers(pGVar17,(void *)0x0);
        if (pvVar32 != (void *)0x0) {
          pPStack_90 = (Player *)0xffffffff;
          pUVar31 = &UStack_cc;
          System.Collections.Generic.List<Cookie>::GetEnumerator(pUVar31,pvVar32);
          puVar7 = PTR_DAT_0127cae0;
          puVar6 = PTR_DAT_0127cacc;
          UStack_cc.m_SpriteSet = (void *)0x1;
          UStack_cc.m_Rect.m_XMin = (float)UStack_cc.klass;
          UStack_cc.m_Rect.m_YMin = (float)UStack_cc.monitor;
          UStack_cc.m_Rect.m_Width = (float)UStack_cc.m_Parent;
          UStack_cc.m_Rect.m_Height = (float)UStack_cc.m_Id;
          UStack_cc.m_ClipRect.m_Height = 0.0;
          do {
            pvVar32 = UStack_cc.m_SpriteSet;
            do {
              UStack_cc.m_SpriteSet = pvVar32;
              do {
                pPStack_90 = (Player *)0x3;
                bVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&UStack_cc.m_Rect,*(void **)puVar6);
                if (!bVar9) {
                  unaff_r8 = (undefined *)0x0;
                  ui = (UserState *)0x1;
                  unaff_r6 = (Player *)0xffffffff;
                  pPStack_90 = (Player *)0xffffffff;
                  iVar19 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                  pPVar38 = unaff_r6;
                  if (iVar19 == 0) goto LAB_00226446;
                  pPStack_90 = (Player *)0xffffffff;
                  func_0x00e97d9c(&UStack_cc.m_Visible,0,*(undefined4 *)PTR_DAT_0127c314);
                  pPStack_90 = (Player *)0xffffffff;
                  (**(code **)UStack_cc.m_ClipRect.m_XMin)(UStack_cc._32_4_);
                  pUVar31 = (UIImage *)0x1;
                  if (*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xe8) == (UIImage *)0x0)
                  goto LAB_00226436;
                  pUVar31 = (UIImage *)0xffffffff;
                  ui = (UserState *)0x0;
                  pPStack_90 = (Player *)0xffffffff;
                  UIImage::SetTexture(*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xe8),
                                      (UnitUI *)UStack_cc.m_ClipRect.m_Width,9,
                                      (int)UStack_cc.m_SpriteSet + 5,(void *)0x0);
                  if (*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xec) == (UIImage *)0x0)
                  goto LAB_00226440;
                  pPStack_90 = (Player *)0xffffffff;
                  UIImage::SetTexture(*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xec),
                                      (UnitUI *)UStack_cc.m_ClipRect.m_Width,9,
                                      (int)UStack_cc.m_ClipRect.m_Height,(void *)0x0);
                  if (*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xe8) == (UIImage *)0x0)
                  goto LAB_00226436;
                  pUVar31 = (UIImage *)0xffffffff;
                  ui = (UserState *)0x0;
                  unaff_r8 = (undefined *)
                             ((UnityEngine_Rect *)((int)UStack_cc.m_ClipRect.m_YMin + 0xf0))->
                             m_Height;
                  pPStack_90 = (Player *)0xffffffff;
                  value.m_YMin = (float)extraout_s1_09;
                  value.m_XMin = (float)extraout_s0_03;
                  value.m_Width = (float)extraout_s2_03;
                  value.m_Height = extraout_s3_02;
                  UIImage::set_Rect(*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xe8),value,
                                    (void *)((UnityEngine_Rect *)
                                            ((int)UStack_cc.m_ClipRect.m_YMin + 0xf0))->m_XMin);
                  if (*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xec) == (UIImage *)0x0)
                  goto LAB_00226440;
                  pPStack_90 = (Player *)0xffffffff;
                  value_00.m_YMin = (float)extraout_s1_10;
                  value_00.m_XMin = (float)extraout_s0_04;
                  value_00.m_Width = (float)extraout_s2_04;
                  value_00.m_Height = extraout_s3_03;
                  UIImage::set_Rect(*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xec),value_00,
                                    (void *)((UnityEngine_Rect *)
                                            ((int)UStack_cc.m_ClipRect.m_YMin + 0x100))->m_XMin);
                  unaff_r8 = PTR_DAT_0127ccd8;
                  pUVar31 = *(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xe8);
                  iVar19 = *(int *)PTR_DAT_0127ccd8;
                  uVar14 = extraout_s0_05;
                  uVar34 = extraout_s1_11;
                  uVar26 = extraout_s2_05;
                  fVar44 = extraout_s3_04;
                  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                    pPStack_90 = (Player *)0xffffffff;
                    func_0x00e97f1c();
                    iVar19 = *(int *)unaff_r8;
                    uVar14 = extraout_s0_06;
                    uVar34 = extraout_s1_12;
                    uVar26 = extraout_s2_06;
                    fVar44 = extraout_s3_05;
                  }
                  unaff_r6 = *(Player **)(*(int *)(iVar19 + 0x50) + 600);
                  if (unaff_r6 == (Player *)0x0) goto LAB_00226436;
                  ui = *(UserState **)((int)UStack_cc.m_ClipRect.m_YMin + 0x118);
                  if ((UserState *)unaff_r6->playerTransform <= ui) {
                    unaff_r10 = (UINumeric *)0xffffffff;
                    pPStack_90 = (Player *)0xffffffff;
                    func_0x00e89b48();
                    pPStack_90 = (Player *)0xffffffff;
                    func_0x00e89944();
                    uVar14 = extraout_s0_07;
                    uVar34 = extraout_s1_13;
                    uVar26 = extraout_s2_07;
                    fVar44 = extraout_s3_06;
                  }
                  if (pUVar31 == (UIImage *)0x0) goto LAB_00226436;
                  pPVar38 = (Player *)0xffffffff;
                  pPStack_90 = (Player *)0xffffffff;
                  color.g = (float)uVar34;
                  color.r = (float)uVar14;
                  color.b = (float)uVar26;
                  color.a = fVar44;
                  UIImage::SetColor(pUVar31,color,(&unaff_r6->cc)[(int)ui * 4]);
                  pUVar31 = *(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xec);
                  ui = *(UserState **)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                  if (ui == (UserState *)0x0) goto LAB_00226446;
                  unaff_r6 = *(Player **)((int)UStack_cc.m_ClipRect.m_YMin + 0x11c);
                  uVar14 = extraout_s0_08;
                  uVar34 = extraout_s1_14;
                  uVar26 = extraout_s2_08;
                  fVar44 = extraout_s3_07;
                  if (ui->serverVersion <= unaff_r6) {
                    unaff_r8 = (undefined *)0xffffffff;
                    pPStack_90 = (Player *)0xffffffff;
                    func_0x00e89b48();
                    pPStack_90 = (Player *)0xffffffff;
                    func_0x00e89944();
                    uVar14 = extraout_s0_09;
                    uVar34 = extraout_s1_15;
                    uVar26 = extraout_s2_09;
                    fVar44 = extraout_s3_08;
                  }
                  if (pUVar31 == (UIImage *)0x0) goto LAB_00226436;
                  pPStack_90 = (Player *)0xffffffff;
                  color_06.g = (float)uVar34;
                  color_06.r = (float)uVar14;
                  color_06.b = (float)uVar26;
                  color_06.a = fVar44;
                  UIImage::SetColor(pUVar31,color_06,(&ui->advertVersion)[(int)unaff_r6 * 4]);
                  goto LAB_0022641a;
                }
                pPStack_90 = (Player *)0x4;
                pUVar18 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&UStack_cc.m_Rect,*(void **)puVar7);
              } while (pUVar18 == (UnityEngine_GUILayoutEntry *)0x0);
              uVar52 = CONCAT44(pUVar18,*(Player **)((int)UStack_cc.m_ClipRect.m_YMin + 0xc));
              if (*(Player **)((int)UStack_cc.m_ClipRect.m_YMin + 0xc) == (Player *)0x0) {
                pPStack_90 = (Player *)0x1;
                uVar52 = func_0x00e899f0();
              }
              pPStack_90 = (Player *)0x2;
              bVar9 = Player::IsSameTeam((Player *)uVar52,(Player *)((ulonglong)uVar52 >> 0x20),
                                         (void *)0x0);
              pvVar32 = (void *)((int)UStack_cc.m_SpriteSet + 1);
            } while (bVar9);
            UStack_cc.m_ClipRect.m_Height = (float)((int)UStack_cc.m_ClipRect.m_Height + 1);
          } while( true );
        }
      }
    }
  }
LAB_00226440:
  pPStack_90 = (Player *)pUVar31;
  func_0x00e899f0();
LAB_00226446:
  pPStack_90 = pPVar38;
  func_0x00e899f0();
  pPStack_90 = (Player *)0xffffffff;
  func_0x001c50f0(unaff_r8);
  pPStack_90 = (Player *)0xffffffff;
  uVar52 = __Unwind_SjLj_Resume();
  *(char *)((int)&pUVar31->klass + (int)((ulonglong)uVar52 >> 0x20)) = (char)uVar52;
  iVar19 = (int)uVar52 * 0x100;
  uStack_f4 = 0x226463;
  pUVar33 = (UIControl *)&cRam0141e7a8;
  puStack_110 = unaff_r8;
  pUStack_10c = unaff_r10;
  ppppppuStack_f8 = ppppppuVar1;
  if (cRam0141e7a8 == '\0') {
    uVar14 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar14;
    cRam0141e7a8 = '\x01';
  }
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar15 != (Res2DManager *)0x0) {
    ui = pRVar15->vUI;
  }
  if (pRVar15 != (Res2DManager *)0x0 && ui != (UserState *)0x0) {
    if (ui->serverVersion == (Player *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = ui->advertVersion;
    pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar15 != (Res2DManager *)0x0) {
      pPVar38 = pRVar15->vUI;
    }
    if (pRVar15 != (Res2DManager *)0x0 && pPVar38 != (Player *)0x0) {
      if (pPVar38->playerTransform < (UnityEngine_Transform *)0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      bVar9 = ui == (UserState *)0x0;
      if (!bVar9) {
        ui = (UserState *)pPVar38->pickupCash;
      }
      if (bVar9 || ui == (UserState *)0x0) {
        return;
      }
      if (*(Player **)(iVar19 + 0xc) != (Player *)0x0) {
        iVar20 = Player::get_Team(*(Player **)(iVar19 + 0xc),(void *)0x0);
        *(int *)(iVar19 + 0x118) = iVar20;
        if (*(Player **)(iVar19 + 0xc) != (Player *)0x0) {
          pPVar38 = *(Player **)(iVar19 + 0xc4);
          pUVar33 = (UIControl *)0x0;
          bVar10 = Player::GetSeatID(*(Player **)(iVar19 + 0xc),(void *)0x0);
          if (pPVar38 != (Player *)0x0) {
            UIImage::SetTexture((UIImage *)pPVar38,(UnitUI *)ui,1,(uint)bVar10,(void *)0x0);
            unaff_r8 = PTR_DAT_0127ccd8;
            unaff_r10 = *(UINumeric **)(iVar19 + 0xc4);
            iVar20 = *(int *)PTR_DAT_0127ccd8;
            uVar14 = extraout_s0_10;
            uVar34 = extraout_s1_16;
            uVar26 = extraout_s2_10;
            fVar44 = extraout_s3_09;
            if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar20 = *(int *)unaff_r8;
              uVar14 = extraout_s0_11;
              uVar34 = extraout_s1_17;
              uVar26 = extraout_s2_11;
              fVar44 = extraout_s3_10;
            }
            pUVar35 = *(UserState **)(*(int *)(iVar20 + 0x50) + 600);
            ui = pUVar35;
            if (pUVar35 != (UserState *)0x0) {
              pPVar38 = *(Player **)(iVar19 + 0x118);
              if (pUVar35->serverVersion <= pPVar38) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar14 = extraout_s0_12;
                uVar34 = extraout_s1_18;
                uVar26 = extraout_s2_12;
                fVar44 = extraout_s3_11;
              }
              if (unaff_r10 != (UINumeric *)0x0) {
                ui = (UserState *)0x0;
                color_00.g = (float)uVar34;
                color_00.r = (float)uVar14;
                color_00.b = (float)uVar26;
                color_00.a = fVar44;
                UIImage::SetColor((UIImage *)unaff_r10,color_00,
                                  (&pUVar35->advertVersion)[(int)pPVar38 * 4]);
                if (*(UIImage **)(iVar19 + 0xc4) != (UIImage *)0x0) {
                  pUVar33 = *(UIControl **)(iVar19 + 0xc0);
                  value_01.m_YMin = (float)extraout_s1_19;
                  value_01.m_XMin = (float)extraout_s0_13;
                  value_01.m_Width = (float)extraout_s2_13;
                  value_01.m_Height = extraout_s3_12;
                  UIImage::set_Rect(*(UIImage **)(iVar19 + 0xc4),value_01,*(void **)(iVar19 + 0xb4))
                  ;
                  pPVar38 = *(Player **)(iVar19 + 0x118);
                  *(uint *)(iVar19 + 0x11c) = (uint)(pPVar38 == (Player *)0x0);
                  iVar20 = *(int *)unaff_r8;
                  unaff_r10 = *(UINumeric **)(iVar19 + 0x110);
                  uVar14 = extraout_s0_14;
                  uVar34 = extraout_s1_20;
                  uVar26 = extraout_s2_14;
                  fVar44 = extraout_s3_13;
                  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    pPVar38 = *(Player **)(iVar19 + 0x118);
                    iVar20 = *(int *)unaff_r8;
                    uVar14 = extraout_s0_15;
                    uVar34 = extraout_s1_21;
                    uVar26 = extraout_s2_15;
                    fVar44 = extraout_s3_14;
                  }
                  ui = *(UserState **)(*(int *)(iVar20 + 0x50) + 600);
                  if (ui != (UserState *)0x0) {
                    if (ui->serverVersion <= pPVar38) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar14 = extraout_s0_16;
                      uVar34 = extraout_s1_22;
                      uVar26 = extraout_s2_16;
                      fVar44 = extraout_s3_15;
                    }
                    if (unaff_r10 != (UINumeric *)0x0) {
                      color_01.g = (float)uVar34;
                      color_01.r = (float)uVar14;
                      color_01.b = (float)uVar26;
                      color_01.a = fVar44;
                      UINumeric::SetColor(unaff_r10,color_01,(&ui->advertVersion)[(int)pPVar38 * 4])
                      ;
                      pPVar38 = *(Player **)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                      if (pPVar38 != (Player *)0x0) {
                        __this_12 = *(UINumeric **)(iVar19 + 0x114);
                        pUVar33 = *(UIControl **)(iVar19 + 0x11c);
                        uVar14 = extraout_s0_17;
                        uVar34 = extraout_s1_23;
                        uVar26 = extraout_s2_17;
                        fVar44 = extraout_s3_16;
                        if ((UIControl *)pPVar38->playerTransform <= pUVar33) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          uVar14 = extraout_s0_18;
                          uVar34 = extraout_s1_24;
                          uVar26 = extraout_s2_18;
                          fVar44 = extraout_s3_17;
                        }
                        ui = (UserState *)0x0;
                        if (__this_12 != (UINumeric *)0x0) {
                          color_05.g = (float)uVar34;
                          color_05.r = (float)uVar14;
                          color_05.b = (float)uVar26;
                          color_05.a = fVar44;
                          UINumeric::SetColor(__this_12,color_05,(&pPVar38->cc)[(int)pUVar33 * 4]);
                          func_0x00e97d5c(&uStack_118,0x16,iVar19);
                          (*(code *)*puStack_114)(uStack_118);
                          if (*(int *)(iVar19 + 0x98) == 0) {
                            return;
                          }
                          *(undefined1 *)(*(int *)(iVar19 + 0x98) + 0x6d) = 1;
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
  pUVar35 = (UserState *)func_0x00e899f0();
  uStackY_124 = 0x226681;
  pppppppuVar5 = &pppppppuStackY_128;
  puVar42 = auStackY_138;
  pUStackY_130 = pUVar33;
  pUStackY_12c = ui;
  pppppppuStackY_128 = &ppppppuStack_f8;
  BattleHUD::HandleEvent((BattleHUD *)pUVar35,control,command,wparam,lparam,method_01);
  pUVar33 = *(UIControl **)&(pUVar35->soloSuccBossTime).ticks._ticks;
  if (control != pUVar33) {
    return;
  }
  if (pUVar33 == (UIControl *)0x0) {
    uVar14 = 0x2266ad;
    pUVar33 = (UIControl *)func_0x00e899f0();
    pUVar4 = control;
  }
  else {
    puVar42 = auStackY_138 + 0x18;
    uVar14 = uStackY_124;
    pUVar4 = pUStackY_130;
    pUVar35 = pUStackY_12c;
    pppppppuVar5 = pppppppuStackY_128;
  }
  *(undefined4 *)(puVar42 + -4) = uVar14;
  *(undefined4 ********)(puVar42 + -8) = pppppppuVar5;
  *(UserState **)(puVar42 + -0xc) = pUVar35;
  *(UIControl **)(puVar42 + -0x10) = pUVar4;
  if (cRam0141e7c8 == '\x01') {
    iVar20 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar20 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar20;
    cRam0141e7c8 = '\x01';
  }
  *(undefined1 *)&pUVar33[2].monitor = 1;
  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar16 == (GameApp *)0x0) ||
      (pGVar17 = GameApp::GetGameWorld(pGVar16,(void *)0x0), pGVar17 == (GameWorld *)0x0)) ||
     (pLVar21 = GameWorld::GetPlayer(pGVar17,(void *)0x0), pLVar21 == (LocalPlayer *)0x0)) {
    uVar52 = func_0x00e899f0();
    *(undefined4 *)(puVar42 + -0x14) = 0x22672f;
    *(undefined1 **)(puVar42 + -0x18) = puVar42 + -8;
    *(UIControl **)(puVar42 + -0x1c) = pUVar33;
    BattleHUD::HideUI((BattleHUD *)uVar52,(void *)((ulonglong)uVar52 >> 0x20));
    pvVar32 = ((BattleHUD *)uVar52)[1].monitor;
    if (pvVar32 == (void *)0x0) {
      return;
    }
    *(undefined4 *)(puVar42 + -0x14) = *(undefined4 *)(puVar42 + -0x14);
    *(int *)(puVar42 + -0x18) = *(int *)(puVar42 + -0x18);
    *(int *)(puVar42 + -0x1c) = *(int *)(puVar42 + -0x1c);
    *(undefined1 *)((int)pvVar32 + 0x6d) = 0;
    if (*(UIControl **)((int)pvVar32 + 0x3c) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar32 + 0x3c),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar32 + 0x40) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar32 + 0x40),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar32 + 0x44) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar32 + 0x44),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar32 + 0x58) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar32 + 0x58),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar32 + 0x48) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar32 + 0x48),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar32 + 0x4c) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar32 + 0x4c),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar32 + 0x50) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar32 + 0x50),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar32 + 0x54) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar32 + 0x54),false,(void *)0x0);
      if (*(UIControl **)((int)pvVar32 + 0x54) == (UIControl *)0x0) {
        uVar52 = func_0x00e899f0();
        __this_10 = (BattleHUD *)uVar52;
        *(undefined4 *)(puVar42 + -0x20) = 0x2267dd;
        *(undefined1 **)(puVar42 + -0x24) = puVar42 + -0x18;
        *(void **)(puVar42 + -0x28) = pvVar32;
        BattleHUD::HideUIWhenWaitingRebirth(__this_10,(void *)((ulonglong)uVar52 >> 0x20));
        if (__this_10->useProps != (UIProps *)0x0) {
          func_0x00e97d5c(puVar42 + -0x30,0xd);
          (*(code *)**(undefined4 **)(puVar42 + -0x2c))(*(undefined4 *)(puVar42 + -0x30));
          return;
        }
        iVar20 = func_0x00e899f0();
        iVar20 = *(int *)(iVar20 + 0x94);
        if (iVar20 == 0) {
          return;
        }
        *(undefined4 *)(puVar42 + -0x34) = 0x226805;
        *(undefined1 **)(puVar42 + -0x38) = puVar42 + -0x24;
        *(Player **)(puVar42 + -0x3c) = pPVar38;
        *(char **)(puVar42 + -0x40) = &cRam0141e7c8;
        *(BattleHUD **)(puVar42 + -0x44) = __this_10;
        *(int *)(puVar42 + -0x48) = iVar19;
        *(UINumeric **)(puVar42 + -0x4c) = unaff_r10;
        *(undefined **)(puVar42 + -0x50) = unaff_r8;
        *(undefined8 *)(puVar42 + -0x58) = unaff_d14;
        puVar29 = (undefined8 *)((uint)(puVar42 + -0x80) & 0xfffffff0);
        *puVar29 = in_q4._0_8_;
        puVar29[1] = in_q4._8_8_;
        puVar29[2] = unaff_d10;
        puVar29[3] = unaff_d11;
        puVar29[4] = unaff_d12;
        if (0 < *(int *)(iVar20 + 0x4c)) {
          uVar14 = 0;
          uVar34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar26 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          iVar19 = 4;
          uVar43 = extraout_s1_25;
          uVar46 = extraout_s2_19;
          fVar44 = extraout_s3_18;
          fVar25 = extraout_s4_01;
          fVar47 = extraout_s5_03;
          fVar48 = extraout_s6;
          fVar49 = extraout_s7;
          do {
            iVar36 = *(int *)(iVar20 + 0x3c);
            if (iVar36 == 0) goto LAB_00227bdc;
            pUVar12 = (UnityEngine_Transform *)(iVar19 + -4);
            if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar12) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar43 = extraout_s1_26;
              uVar46 = extraout_s2_20;
              fVar44 = extraout_s3_19;
              fVar25 = extraout_s4_02;
              fVar47 = extraout_s5_04;
              fVar48 = extraout_s6_00;
              fVar49 = extraout_s7_00;
            }
            if (*(int *)(iVar36 + iVar19 * 4) != 0) {
              iVar36 = *(int *)(iVar20 + 0x3c);
              if (iVar36 == 0) {
LAB_00227bdc:
                func_0x00e899f0();
                return;
              }
              if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar12) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar43 = extraout_s1_27;
                uVar46 = extraout_s2_21;
                fVar44 = extraout_s3_20;
                fVar25 = extraout_s4_03;
                fVar47 = extraout_s5_05;
                fVar48 = extraout_s6_01;
                fVar49 = extraout_s7_01;
              }
              iVar22 = *(int *)(iVar36 + iVar19 * 4);
              if (iVar22 != 0) {
                pPVar38 = *(Player **)(iVar20 + 0x3c);
              }
              if (iVar22 == 0 || pPVar38 == (Player *)0x0) goto LAB_00227bdc;
              method_00 = pPVar38->playerTransform;
              if (*(float *)(iVar22 + 0x48) <= 0.0) {
                if (method_00 <= pUVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  method_00 = extraout_r1_00;
                }
                if ((&pPVar38->klass)[iVar19] == (KillInfoLineHUD *)0x0) goto LAB_00227bdc;
                KillInfoLineHUD::Destroy((&pPVar38->klass)[iVar19],method_00);
                iVar36 = *(int *)(iVar20 + 0x3c);
                if (iVar36 == 0) goto LAB_00227bdc;
                uVar43 = extraout_s1_45;
                uVar46 = extraout_s2_40;
                fVar44 = extraout_s3_39;
                fVar25 = extraout_s4_19;
                fVar47 = extraout_s5_21;
                fVar48 = extraout_s6_17;
                fVar49 = extraout_s7_17;
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_46;
                  uVar46 = extraout_s2_41;
                  fVar44 = extraout_s3_40;
                  fVar25 = extraout_s4_20;
                  fVar47 = extraout_s5_22;
                  fVar48 = extraout_s6_18;
                  fVar49 = extraout_s7_18;
                }
                *(undefined4 *)(iVar36 + iVar19 * 4) = 0;
              }
              else {
                if (method_00 <= pUVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_28;
                  uVar46 = extraout_s2_22;
                  fVar44 = extraout_s3_21;
                  fVar25 = extraout_s4_04;
                  fVar47 = extraout_s5_06;
                  fVar48 = extraout_s6_02;
                  fVar49 = extraout_s7_02;
                }
                pvVar32 = (&pPVar38->klass)[iVar19];
                if (pvVar32 != (void *)0x0) {
                  iVar36 = *(int *)(iVar20 + 0x3c);
                }
                if (pvVar32 == (void *)0x0 || iVar36 == 0) goto LAB_00227bdc;
                pUVar31 = *(UIImage **)((int)pvVar32 + 0x3c);
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_29;
                  uVar46 = extraout_s2_23;
                  fVar44 = extraout_s3_22;
                  fVar25 = extraout_s4_05;
                  fVar47 = extraout_s5_07;
                  fVar48 = extraout_s6_03;
                  fVar49 = extraout_s7_03;
                }
                bVar9 = *(int *)(iVar36 + iVar19 * 4) == 0;
                if (!bVar9) {
                  iVar36 = *(int *)(iVar20 + 0x3c);
                }
                if (bVar9 || iVar36 == 0) goto LAB_00227bdc;
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_30;
                  uVar46 = extraout_s2_24;
                  fVar44 = extraout_s3_23;
                  fVar25 = extraout_s4_06;
                  fVar47 = extraout_s5_08;
                  fVar48 = extraout_s6_04;
                  fVar49 = extraout_s7_04;
                }
                bVar9 = *(int *)(iVar36 + iVar19 * 4) == 0;
                if (!bVar9) {
                  iVar36 = *(int *)(iVar20 + 0x3c);
                }
                if (bVar9 || iVar36 == 0) goto LAB_00227bdc;
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_31;
                  uVar46 = extraout_s2_25;
                  fVar44 = extraout_s3_24;
                  fVar25 = extraout_s4_07;
                  fVar47 = extraout_s5_09;
                  fVar48 = extraout_s6_05;
                  fVar49 = extraout_s7_05;
                }
                bVar9 = *(int *)(iVar36 + iVar19 * 4) == 0;
                if (!bVar9) {
                  iVar36 = *(int *)(iVar20 + 0x3c);
                }
                if (bVar9 || iVar36 == 0) goto LAB_00227bdc;
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_32;
                  uVar46 = extraout_s2_26;
                  fVar44 = extraout_s3_25;
                  fVar25 = extraout_s4_08;
                  fVar47 = extraout_s5_10;
                  fVar48 = extraout_s6_06;
                  fVar49 = extraout_s7_06;
                }
                iVar36 = *(int *)(iVar36 + iVar19 * 4);
                if (iVar36 == 0) goto LAB_00227bdc;
                uVar45 = *(undefined4 *)(iVar36 + 0x48);
                *(undefined4 *)((int)puVar29 - 0x4c) = 0;
                *(undefined4 *)(puVar29 + -2) = uVar14;
                *(undefined4 *)((int)puVar29 - 0xc) = uVar34;
                *(undefined4 *)(puVar29 + -1) = uVar26;
                *(undefined4 *)((int)puVar29 - 4) = uVar28;
                *(undefined4 *)(puVar29 + -10) = uVar45;
                __this_03.g = (float)uVar43;
                __this_03.r = (float)uVar45;
                __this_03.b = (float)uVar46;
                __this_03.a = fVar44;
                UnityEngine.Color::_ctor(__this_03,fVar25,fVar47,fVar48,fVar49,puVar29 + -2);
                if (pUVar31 == (UIImage *)0x0) goto LAB_00227bdc;
                pvVar32 = *(void **)(puVar29 + -2);
                *(undefined4 *)(puVar29 + -10) = *(undefined4 *)((int)puVar29 - 4);
                *(undefined4 *)((int)puVar29 - 0x4c) = 0;
                color_02.g = (float)extraout_s1_33;
                color_02.r = (float)extraout_s0_19;
                color_02.b = (float)extraout_s2_27;
                color_02.a = extraout_s3_26;
                UIImage::SetColor(pUVar31,color_02,pvVar32);
                iVar36 = *(int *)(iVar20 + 0x3c);
                if (iVar36 == 0) goto LAB_00227bdc;
                uVar43 = extraout_s1_34;
                uVar46 = extraout_s2_28;
                fVar44 = extraout_s3_27;
                fVar25 = extraout_s4_09;
                fVar47 = extraout_s5_11;
                fVar48 = extraout_s6_07;
                fVar49 = extraout_s7_07;
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_35;
                  uVar46 = extraout_s2_29;
                  fVar44 = extraout_s3_28;
                  fVar25 = extraout_s4_10;
                  fVar47 = extraout_s5_12;
                  fVar48 = extraout_s6_08;
                  fVar49 = extraout_s7_08;
                }
                iVar22 = *(int *)(iVar36 + iVar19 * 4);
                if (iVar22 != 0) {
                  iVar36 = *(int *)(iVar20 + 0x3c);
                }
                if (iVar22 == 0 || iVar36 == 0) goto LAB_00227bdc;
                pUVar31 = *(UIImage **)(iVar22 + 0x40);
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_36;
                  uVar46 = extraout_s2_30;
                  fVar44 = extraout_s3_29;
                  fVar25 = extraout_s4_11;
                  fVar47 = extraout_s5_13;
                  fVar48 = extraout_s6_09;
                  fVar49 = extraout_s7_09;
                }
                bVar9 = *(int *)(iVar36 + iVar19 * 4) == 0;
                if (!bVar9) {
                  iVar36 = *(int *)(iVar20 + 0x3c);
                }
                if (bVar9 || iVar36 == 0) goto LAB_00227bdc;
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_37;
                  uVar46 = extraout_s2_31;
                  fVar44 = extraout_s3_30;
                  fVar25 = extraout_s4_12;
                  fVar47 = extraout_s5_14;
                  fVar48 = extraout_s6_10;
                  fVar49 = extraout_s7_10;
                }
                bVar9 = *(int *)(iVar36 + iVar19 * 4) == 0;
                if (!bVar9) {
                  iVar36 = *(int *)(iVar20 + 0x3c);
                }
                if (bVar9 || iVar36 == 0) goto LAB_00227bdc;
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_38;
                  uVar46 = extraout_s2_32;
                  fVar44 = extraout_s3_31;
                  fVar25 = extraout_s4_13;
                  fVar47 = extraout_s5_15;
                  fVar48 = extraout_s6_11;
                  fVar49 = extraout_s7_11;
                }
                bVar9 = *(int *)(iVar36 + iVar19 * 4) == 0;
                if (!bVar9) {
                  iVar36 = *(int *)(iVar20 + 0x3c);
                }
                if (bVar9 || iVar36 == 0) goto LAB_00227bdc;
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_39;
                  uVar46 = extraout_s2_33;
                  fVar44 = extraout_s3_32;
                  fVar25 = extraout_s4_14;
                  fVar47 = extraout_s5_16;
                  fVar48 = extraout_s6_12;
                  fVar49 = extraout_s7_12;
                }
                iVar36 = *(int *)(iVar36 + iVar19 * 4);
                if (iVar36 == 0) goto LAB_00227bdc;
                uVar45 = *(undefined4 *)(iVar36 + 0x48);
                *(undefined4 *)((int)puVar29 - 0x4c) = 0;
                *(undefined4 *)(puVar29 + -4) = uVar14;
                *(undefined4 *)((int)puVar29 - 0x1c) = uVar34;
                *(undefined4 *)(puVar29 + -3) = uVar26;
                *(undefined4 *)((int)puVar29 - 0x14) = uVar28;
                *(undefined4 *)(puVar29 + -10) = uVar45;
                __this_04.g = (float)uVar43;
                __this_04.r = (float)uVar45;
                __this_04.b = (float)uVar46;
                __this_04.a = fVar44;
                UnityEngine.Color::_ctor(__this_04,fVar25,fVar47,fVar48,fVar49,puVar29 + -4);
                if (pUVar31 == (UIImage *)0x0) goto LAB_00227bdc;
                pvVar32 = *(void **)(puVar29 + -4);
                *(undefined4 *)(puVar29 + -10) = *(undefined4 *)((int)puVar29 - 0x14);
                *(undefined4 *)((int)puVar29 - 0x4c) = 0;
                color_03.g = (float)extraout_s1_40;
                color_03.r = (float)extraout_s0_20;
                color_03.b = (float)extraout_s2_34;
                color_03.a = extraout_s3_33;
                UIImage::SetColor(pUVar31,color_03,pvVar32);
                iVar36 = *(int *)(iVar20 + 0x3c);
                if (iVar36 == 0) goto LAB_00227bdc;
                uVar43 = extraout_s1_41;
                uVar46 = extraout_s2_35;
                fVar44 = extraout_s3_34;
                fVar25 = extraout_s4_15;
                fVar47 = extraout_s5_17;
                fVar48 = extraout_s6_13;
                fVar49 = extraout_s7_13;
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_42;
                  uVar46 = extraout_s2_36;
                  fVar44 = extraout_s3_35;
                  fVar25 = extraout_s4_16;
                  fVar47 = extraout_s5_18;
                  fVar48 = extraout_s6_14;
                  fVar49 = extraout_s7_14;
                }
                iVar22 = *(int *)(iVar36 + iVar19 * 4);
                if (iVar22 != 0) {
                  iVar36 = *(int *)(iVar20 + 0x3c);
                }
                if (iVar22 == 0 || iVar36 == 0) goto LAB_00227bdc;
                pUVar31 = *(UIImage **)(iVar22 + 0x44);
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_43;
                  uVar46 = extraout_s2_37;
                  fVar44 = extraout_s3_36;
                  fVar25 = extraout_s4_17;
                  fVar47 = extraout_s5_19;
                  fVar48 = extraout_s6_15;
                  fVar49 = extraout_s7_15;
                }
                iVar36 = *(int *)(iVar36 + iVar19 * 4);
                if (iVar36 == 0) goto LAB_00227bdc;
                uVar45 = *(undefined4 *)(iVar36 + 0x48);
                *(undefined4 *)((int)puVar29 - 0x4c) = 0;
                *(undefined4 *)(puVar29 + -6) = uVar14;
                *(undefined4 *)((int)puVar29 - 0x2c) = uVar34;
                *(undefined4 *)(puVar29 + -5) = uVar26;
                *(undefined4 *)((int)puVar29 - 0x24) = uVar28;
                *(undefined4 *)(puVar29 + -10) = uVar45;
                __this_05.g = (float)uVar43;
                __this_05.r = (float)uVar45;
                __this_05.b = (float)uVar46;
                __this_05.a = fVar44;
                UnityEngine.Color::_ctor(__this_05,fVar25,fVar47,fVar48,fVar49,puVar29 + -6);
                if (pUVar31 == (UIImage *)0x0) goto LAB_00227bdc;
                pvVar32 = *(void **)(puVar29 + -6);
                *(undefined4 *)(puVar29 + -10) = *(undefined4 *)((int)puVar29 - 0x24);
                *(undefined4 *)((int)puVar29 - 0x4c) = 0;
                color_04.g = (float)extraout_s1_44;
                color_04.r = (float)extraout_s0_21;
                color_04.b = (float)extraout_s2_38;
                color_04.a = extraout_s3_37;
                UIImage::SetColor(pUVar31,color_04,pvVar32);
                iVar36 = *(int *)(iVar20 + 0x3c);
                if (iVar36 == 0) goto LAB_00227bdc;
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pPVar38 = *(Player **)(iVar36 + iVar19 * 4);
                if (pPVar38 == (Player *)0x0) goto LAB_00227bdc;
                unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pPVar38->playerSkill);
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar20 + 0x50));
                UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
                uVar52 = FloatVectorMult(unaff_d11,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
                uVar52 = FloatVectorSub(unaff_d10,uVar52,2,0x20);
                uVar43 = (undefined4)((ulonglong)uVar52 >> 0x20);
                pPVar38->playerSkill = (PlayerSkill *)uVar52;
                uVar46 = extraout_s2_39;
                fVar44 = extraout_s3_38;
                fVar25 = extraout_s4_18;
                fVar47 = extraout_s5_20;
                fVar48 = extraout_s6_16;
                fVar49 = extraout_s7_16;
              }
            }
            iVar36 = iVar19 + -3;
            iVar19 = iVar19 + 1;
          } while (iVar36 < *(int *)(iVar20 + 0x4c));
        }
        return;
      }
      UIControl::set_Enable(*(UIControl **)((int)pvVar32 + 0x54),false,(void *)0x0);
    }
    if (*(int *)((int)pvVar32 + 0x5c) == 0) {
      return;
    }
    *(undefined1 *)(*(int *)((int)pvVar32 + 0x5c) + 0x20) = 0;
    return;
  }
  uVar14 = *(undefined4 *)(puVar42 + -0x10);
  iVar20 = *(int *)(puVar42 + -0xc);
  *(undefined4 *)(puVar42 + -4) = *(undefined4 *)(puVar42 + -4);
  *(undefined4 *)(puVar42 + -8) = *(undefined4 *)(puVar42 + -8);
  *(Player **)(puVar42 + -0xc) = pPVar38;
  *(int *)(puVar42 + -0x10) = iVar20;
  *(undefined4 *)(puVar42 + -0x14) = uVar14;
  *(int *)(puVar42 + -0x18) = iVar19;
  *(UINumeric **)(puVar42 + -0x1c) = unaff_r10;
  *(undefined **)(puVar42 + -0x20) = unaff_r8;
  puVar29 = (undefined8 *)((uint)(puVar42 + -0x60) & 0xfffffff0);
  *puVar29 = in_q4._0_8_;
  puVar29[1] = in_q4._8_8_;
  puVar29[2] = unaff_d10;
  puVar29[3] = unaff_d11;
  puVar29[4] = unaff_d12;
  puVar29[5] = unaff_d13;
  puVar29[6] = unaff_d14;
  puVar29[7] = unaff_d15;
  *(LocalPlayer **)((int)puVar29 - 0x6c) = pLVar21;
  cVar8 = cRam0141c4d8;
  *(undefined **)((int)puVar29 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar29 + -3) = &UNK_01257fc8;
  *(undefined1 **)((int)puVar29 - 0x14) = puVar42 + -8;
  *(undefined8 **)((int)puVar29 - 0xc) = puVar29 + -0x3a;
  *(undefined **)(puVar29 + -2) = &UNK_0007405f;
  func_0x00e0bfbc((int)puVar29 - 0x34);
  if (cVar8 == '\0') {
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar14;
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xf9);
    *(undefined4 *)PTR_DAT_0127cbdc = uVar14;
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xfa);
    *(undefined4 *)PTR_DAT_0127cc0c = uVar14;
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar14;
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar14;
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xfb);
    *(undefined4 *)PTR_DAT_0127cc4c = uVar14;
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e864(0x80000115);
    *(undefined4 *)PTR_DAT_0127cbac = uVar14;
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar14;
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar14;
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar14;
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar14;
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    uVar14 = func_0x00e8f1d0(0x143);
    *(undefined4 *)PTR_DAT_0127cfcc = uVar14;
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    uVar14 = func_0x00e8f1d0(0x144);
    cRam0141c4d8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar14;
  }
  uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar26 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar29 + -0x15) = 0;
  *(undefined4 *)((int)puVar29 - 0xa4) = uVar14;
  *(undefined4 *)(puVar29 + -0x14) = uVar34;
  *(undefined4 *)((int)puVar29 - 0x9c) = uVar26;
  *(undefined4 *)(puVar29 + -0x17) = 0;
  *(undefined4 *)((int)puVar29 - 0xb4) = uVar14;
  *(undefined4 *)(puVar29 + -0x16) = uVar34;
  *(undefined4 *)((int)puVar29 - 0xac) = uVar26;
  *(undefined4 *)((int)puVar29 - 0x8c) = 0;
  *(undefined4 *)(puVar29 + -0x12) = 0;
  *(undefined4 *)((int)puVar29 - 0x94) = 0;
  *(undefined4 *)((int)puVar29 - 0xc4) = 0;
  *(undefined4 *)(puVar29 + -0x18) = uVar14;
  *(undefined4 *)((int)puVar29 - 0xbc) = uVar34;
  *(undefined4 *)(puVar29 + -0x17) = uVar26;
  *(undefined4 *)((int)puVar29 - 0xdc) = 0;
  *(undefined4 *)(puVar29 + -0x1c) = 0;
  *(undefined4 *)((int)puVar29 - 0x84) = 0;
  *(undefined4 *)(puVar29 + -0x10) = uVar14;
  *(undefined4 *)((int)puVar29 - 0x7c) = uVar34;
  *(undefined4 *)(puVar29 + -0xf) = uVar26;
  *(undefined4 *)(puVar29 + -0x11) = 0;
  *(undefined4 *)(puVar29 + -0x13) = 0;
  *(undefined4 *)((int)puVar29 - 0xd4) = 0;
  *(undefined4 *)(puVar29 + -0x1a) = uVar14;
  *(undefined4 *)((int)puVar29 - 0xcc) = uVar34;
  *(undefined4 *)(puVar29 + -0x19) = uVar26;
  *(undefined4 *)(puVar29 + -0x1b) = 0;
  puVar6 = PTR_DAT_0127ccac;
  if (*(char *)(*(int *)((int)puVar29 - 0x6c) + 0x140) != '\0') goto LAB_000742f4;
  iVar19 = *(int *)PTR_DAT_0127ccac;
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    func_0x00e97f1c();
    iVar19 = *(int *)puVar6;
  }
  __this_11 = (undefined4 *)0xffffffff;
  pSVar23 = *(System_String **)(*(int *)(iVar19 + 0x50) + 0x14);
  *(undefined4 *)(puVar29 + -6) = 0xffffffff;
  pvVar32 = UnityEngine.GameObject::FindGameObjectsWithTag((void *)0x0,pSVar23,(void *)0x0);
  *(void **)(puVar29 + -0xd) = pvVar32;
  puVar6 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  *(undefined4 *)(puVar29 + -6) = 0xffffffff;
  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar16 != (GameApp *)0x0) {
    __this_11 = (undefined4 *)0xffffffff;
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    pGVar17 = GameApp::GetGameWorld(pGVar16,(void *)0x0);
    if (pGVar17 == (GameWorld *)0x0) goto LAB_0007431a;
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    pvVar32 = GameWorld::GetRemotePlayers(pGVar17,(void *)0x0);
    *(void **)((int)puVar29 - 100) = pvVar32;
    if (*(int *)(puVar29 + -0xd) != 0) {
      iVar19 = *(int *)(*(int *)(puVar29 + -0xd) + 0xc);
      *(undefined4 *)(puVar29 + -6) = 0xffffffff;
      iVar19 = UnityEngine.Random::Range((void *)0x0,0,iVar19,(void *)0x0);
      *(int *)(puVar29 + -0xc) = iVar19;
      uVar14 = *(undefined4 *)PTR_DAT_0127cbdc;
      *(undefined4 *)(puVar29 + -6) = 0xffffffff;
      uVar14 = func_0x00e919f4(uVar14);
      *(undefined4 *)((int)puVar29 - 0x5c) = uVar14;
      pvVar24 = *(void **)PTR_DAT_0127cbac;
      pvVar32 = *(void **)((int)puVar29 - 0x5c);
      *(undefined4 *)(puVar29 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(pvVar32,pvVar24);
      uVar14 = extraout_s1;
      for (__this_11 = *(undefined4 **)(puVar29 + -0xc);
          (int)__this_11 < (int)*(undefined4 **)(*(int *)(puVar29 + -0xd) + 0xc);
          __this_11 = (undefined4 *)((int)__this_11 + 1)) {
        if (*(undefined4 **)(*(int *)(puVar29 + -0xd) + 0xc) <= __this_11) {
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          func_0x00e89b48();
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          func_0x00e89944();
        }
        if (*(int *)((int)puVar29 - 0x5c) == 0) goto LAB_00074310;
        uVar14 = *(undefined4 *)((int)puVar29 - 0x5c);
        uVar34 = *(undefined4 *)(*(int *)(puVar29 + -0xd) + (int)__this_11 * 4 + 0x10);
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        func_0x00e97d5c((int)puVar29 - 0x74,0x16,uVar14);
        uVar14 = *(undefined4 *)((int)puVar29 - 0x74);
        pcVar27 = (code *)**(undefined4 **)(puVar29 + -0xe);
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        (*pcVar27)(uVar14,uVar34);
        uVar14 = extraout_s1_00;
      }
      if (*(int *)(puVar29 + -0xc) < 1) {
        *(undefined **)(puVar29 + -0x31) = puVar6;
        if (*(int *)((int)puVar29 - 0x5c) == 0) goto LAB_00074310;
      }
      else {
        *(undefined **)(puVar29 + -0x31) = puVar6;
        iVar19 = *(int *)(puVar29 + -0xd);
        __this_11 = (undefined4 *)0x0;
        do {
          if (*(undefined4 **)(*(int *)(puVar29 + -0xd) + 0xc) <= __this_11) {
            *(undefined4 *)(puVar29 + -6) = 0xffffffff;
            func_0x00e89b48();
            *(undefined4 *)(puVar29 + -6) = 0xffffffff;
            func_0x00e89944();
          }
          if (*(int *)((int)puVar29 - 0x5c) == 0) goto LAB_00074310;
          uVar14 = *(undefined4 *)((int)puVar29 - 0x5c);
          uVar34 = *(undefined4 *)(iVar19 + 0x10 + (int)__this_11 * 4);
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar29 - 0x74,0x16,uVar14);
          uVar14 = *(undefined4 *)((int)puVar29 - 0x74);
          pcVar27 = (code *)**(undefined4 **)(puVar29 + -0xe);
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          (*pcVar27)(uVar14,uVar34);
          __this_11 = (undefined4 *)((int)__this_11 + 1);
          uVar14 = extraout_s1_01;
        } while ((int)__this_11 < *(int *)(puVar29 + -0xc));
      }
      piVar39 = (int *)PTR_DAT_0127cc0c;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = in_q4._8_8_;
      auVar50 = auVar3 << 0x40;
      uVar34 = 0xffffffff;
      *(undefined **)((int)puVar29 - 0x16c) = PTR_DAT_0127cc0c;
      uVar26 = 0xffffffff;
      fVar44 = 0.0;
      __this_11 = (undefined4 *)0x0;
      *(undefined **)((int)puVar29 - 0x164) = PTR_DAT_0127cb74;
      *(undefined **)(puVar29 + -0x2b) = PTR_DAT_0127cacc;
      *(undefined **)((int)puVar29 - 0x15c) = PTR_DAT_0127cae0;
      *(undefined **)((int)puVar29 - 0x18c) = PTR_DAT_0127cc1c;
      *(undefined **)(puVar29 + -0x2e) = PTR_DAT_0127caf4;
      *(undefined4 *)(puVar29 + -0x2d) = 0;
      *(undefined **)((int)puVar29 - 0x174) = PTR_DAT_0127c314;
      iVar19 = 0;
      while( true ) {
        iVar20 = (int)puVar29 - 0x74;
        *(int *)((int)puVar29 - 0x3c) = iVar19;
        *(undefined4 *)((int)puVar29 - 0x4c) = uVar34;
        *(undefined4 **)(puVar29 + -7) = __this_11;
        *(float *)(puVar29 + -8) = fVar44;
        *(int *)((int)puVar29 - 0x44) = auVar50._0_4_;
        *(undefined4 *)(puVar29 + -9) = uVar26;
        uVar34 = *(undefined4 *)((int)puVar29 - 0x5c);
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        func_0x00e97d5c(fVar44,uVar14,iVar20,0x14,uVar34);
        uVar14 = *(undefined4 *)((int)puVar29 - 0x74);
        pcVar27 = (code *)**(undefined4 **)(puVar29 + -0xe);
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        iVar19 = (*pcVar27)(uVar14);
        puVar37 = (undefined4 *)0xffffffff;
        if (iVar19 <= *(int *)((int)puVar29 - 0x3c)) break;
        uVar14 = *(undefined4 *)((int)puVar29 - 0x5c);
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        func_0x00e97d5c(iVar20,0x1f,uVar14);
        uVar14 = *(undefined4 *)((int)puVar29 - 0x74);
        pcVar27 = (code *)**(undefined4 **)(puVar29 + -0xe);
        uVar34 = *(undefined4 *)((int)puVar29 - 0x3c);
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        __this_06 = (UnityEngine_Object *)(*pcVar27)(uVar14,uVar34);
        if (__this_06 == (UnityEngine_Object *)0x0) goto LAB_00074310;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        pSVar23 = UnityEngine.Object::get_name(__this_06,(void *)0x0);
        if (((*(byte *)(*piVar39 + 0xad) & 1) != 0) && (*(int *)(*piVar39 + 0x60) == 0)) {
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        __this_11 = (undefined4 *)0x0;
        if (pSVar23 == (System_String *)0x0) goto LAB_00074310;
        value_02 = *(System_String **)(*(int *)(*piVar39 + 0x50) + 8);
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        bVar9 = System.String::StartsWith(pSVar23,value_02,(void *)0x0);
        uVar34 = *(undefined4 *)((int)puVar29 - 0x4c);
        uVar26 = *(undefined4 *)(puVar29 + -9);
        auVar51._4_12_ = auVar50._4_12_;
        auVar51._0_4_ = *(undefined4 *)((int)puVar29 - 0x44);
        fVar44 = *(float *)(puVar29 + -8);
        __this_11 = *(undefined4 **)(puVar29 + -7);
        uVar14 = extraout_s1_02;
        auVar50 = auVar51;
        if (bVar9) {
          uVar14 = *(undefined4 *)((int)puVar29 - 0x5c);
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          func_0x00e97d5c(iVar20,0x1f,uVar14);
          uVar14 = *(undefined4 *)((int)puVar29 - 0x74);
          pcVar27 = (code *)**(undefined4 **)(puVar29 + -0xe);
          uVar34 = *(undefined4 *)((int)puVar29 - 0x3c);
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          pUVar11 = (UnityEngine_GameObject *)(*pcVar27)(uVar14,uVar34);
          if (pUVar11 != (UnityEngine_GameObject *)0x0) {
            *(undefined4 *)(puVar29 + -6) = 0xffffffff;
            pUVar12 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
            if (pUVar12 != (UnityEngine_Transform *)0x0) {
              iVar19 = *(int *)((int)puVar29 - 100);
              *(undefined4 *)(puVar29 + -6) = 0xffffffff;
              UVar2 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)((int)puVar29 - 0xec),pUVar12);
              __this_11 = (undefined4 *)0x0;
              *(undefined4 *)((int)puVar29 - 0xf4) = 0;
              *(undefined4 *)(puVar29 + -0x1f) = 0;
              *(undefined4 *)(puVar29 + -0x1e) = 0;
              *(undefined4 *)(puVar29 + -6) = 0xffffffff;
              *(undefined4 *)(puVar29 + -0x3a) = 0;
              UnityEngine.Vector3::_ctor(UVar2,x,y,z,puVar29 + -0x1f);
              uVar14 = *(undefined4 *)((int)puVar29 - 0xe4);
              uVar26 = *(undefined4 *)((int)puVar29 - 0xf4);
              uVar34 = *(undefined4 *)(puVar29 + -0x1e);
              *(undefined4 *)(puVar29 + -6) = 0xffffffff;
              *(undefined4 *)(puVar29 + -0x3a) = uVar14;
              *(undefined4 *)((int)puVar29 - 0x1cc) = *(undefined4 *)(puVar29 + -0x1f);
              *(undefined4 *)(puVar29 + -0x39) = uVar26;
              *(undefined4 *)((int)puVar29 - 0x1c4) = uVar34;
              *(undefined4 *)(puVar29 + -0x38) = 0;
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3;
              b.z = extraout_s5;
              UVar2.y = (float)extraout_s1_03;
              UVar2.x = (float)extraout_s0;
              UVar2.z = extraout_s2;
              UnityEngine.Vector3::op_Addition((void *)((int)puVar29 - 0x104),UVar2,b,(void *)0x0);
              if (iVar19 != 0) {
                pvVar32 = *(void **)((int)puVar29 - 100);
                __this_11 = (undefined4 *)((int)puVar29 - 0x114);
                *(undefined4 *)(puVar29 + -0x2f) = *(undefined4 *)((int)puVar29 - 0x104);
                *(undefined4 *)((int)puVar29 - 0x17c) = *(undefined4 *)(puVar29 + -0x20);
                *(undefined4 *)(puVar29 + -0x30) = *(undefined4 *)((int)puVar29 - 0xfc);
                *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator(__this_11,pvVar32);
                uVar14 = *(undefined4 *)(puVar29 + -0x22);
                uVar34 = *(undefined4 *)((int)puVar29 - 0x10c);
                uVar26 = *(undefined4 *)(puVar29 + -0x21);
                bVar10 = 0;
                *(undefined4 *)((int)puVar29 - 0x84) = *__this_11;
                *(undefined4 *)(puVar29 + -0x10) = uVar14;
                *(undefined4 *)((int)puVar29 - 0x7c) = uVar34;
                *(undefined4 *)(puVar29 + -0xf) = uVar26;
                uVar14 = 0x461c3c00;
                do {
                  *(byte *)((int)puVar29 - 0x54) = bVar10 & 1;
                  *(uint *)((int)puVar29 - 0x184) = *(byte *)((int)puVar29 - 0x54) ^ 1;
                  do {
                    *(undefined4 *)(puVar29 + -10) = uVar14;
                    do {
                      do {
                        do {
                          pvVar32 = (void *)**(undefined4 **)(puVar29 + -0x2b);
                          *(undefined4 *)(puVar29 + -6) = 0xe;
                          bVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                  MoveNext((int)puVar29 - 0x84,pvVar32);
                          auVar51._0_4_ = *(undefined4 *)(puVar29 + -10);
                          if (!bVar9) {
                            piVar39 = *(int **)((int)puVar29 - 0x16c);
                            uVar14 = *(undefined4 *)(puVar29 + -0x10);
                            uVar34 = *(undefined4 *)((int)puVar29 - 0x7c);
                            uVar26 = *(undefined4 *)(puVar29 + -0xf);
                            uVar28 = **(undefined4 **)(puVar29 + -0x2e);
                            *(undefined4 *)((int)puVar29 - 0x154) =
                                 *(undefined4 *)((int)puVar29 - 0x84);
                            *(undefined4 *)(puVar29 + -0x2a) = uVar14;
                            *(undefined4 *)((int)puVar29 - 0x14c) = uVar34;
                            *(undefined4 *)(puVar29 + -0x29) = uVar26;
                            *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                            iVar19 = func_0x00e91990(uVar28);
                            if (iVar19 == 0) goto LAB_00074310;
                            uVar14 = **(undefined4 **)((int)puVar29 - 0x174);
                            *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                            func_0x00e97d9c((int)puVar29 - 0x74,0,uVar14);
                            uVar14 = *(undefined4 *)((int)puVar29 - 0x74);
                            pcVar27 = (code *)**(undefined4 **)(puVar29 + -0xe);
                            *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                            (*pcVar27)(uVar14);
                            __this_11 = (undefined4 *)0x0;
                            fVar25 = auVar51._0_4_;
                            uVar14 = extraout_s1_08;
                            if (*(char *)((int)puVar29 - 0x54) == '\x01') {
                              uVar34 = *(undefined4 *)((int)puVar29 - 0x4c);
                              uVar26 = *(undefined4 *)(puVar29 + -9);
                              uVar28 = *(undefined4 *)((int)puVar29 - 0x44);
                              fVar44 = *(float *)(puVar29 + -8);
                              if (*(float *)((int)puVar29 - 0x44) < fVar25) {
                                uVar26 = *(undefined4 *)(puVar29 + -9);
                                fVar44 = *(float *)(puVar29 + -8);
                                uVar34 = *(undefined4 *)((int)puVar29 - 0x3c);
                                auVar50 = auVar51;
                                goto LAB_00073cbc;
                              }
                            }
                            else {
                              puVar37 = *(undefined4 **)((int)puVar29 - 0x3c);
                              if (225.0 <= fVar25) goto LAB_00074184;
                              uVar34 = *(undefined4 *)((int)puVar29 - 0x4c);
                              uVar26 = *(undefined4 *)(puVar29 + -9);
                              uVar28 = *(undefined4 *)((int)puVar29 - 0x44);
                              fVar44 = *(float *)(puVar29 + -8);
                              if (*(float *)(puVar29 + -8) < fVar25) {
                                uVar34 = *(undefined4 *)((int)puVar29 - 0x4c);
                                uVar28 = *(undefined4 *)((int)puVar29 - 0x44);
                                uVar26 = *(undefined4 *)((int)puVar29 - 0x3c);
                                fVar44 = fVar25;
                              }
                            }
                            auVar50._4_4_ = extraout_s5_02;
                            auVar50._0_4_ = uVar28;
                            auVar50._8_8_ = auVar51._8_8_;
                            goto LAB_00073cbc;
                          }
                          pvVar32 = (void *)**(undefined4 **)((int)puVar29 - 0x15c);
                          *(undefined4 *)(puVar29 + -6) = 0xf;
                          pPVar38 = (Player *)
                                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                    get_Current((int)puVar29 - 0x84,pvVar32);
                        } while (pPVar38 == (Player *)0x0);
                        *(undefined4 *)(puVar29 + -6) = 1;
                        *(Player **)(puVar29 + -0x2c) = pPVar38;
                        bVar9 = Player::InPlayingState(pPVar38,pPVar38);
                      } while (!bVar9);
                      pPVar38 = *(Player **)((int)puVar29 - 0x6c);
                      *(undefined4 *)(puVar29 + -6) = 2;
                      bVar9 = Player::IsSameTeam(pPVar38,*(Player **)(puVar29 + -0x2c),
                                                 *(Player **)(puVar29 + -0x2c));
                    } while (bVar9);
                    pvVar32 = *(void **)(*(int *)(puVar29 + -0x2c) + 0xc);
                    if (pvVar32 == (void *)0x0) {
                      *(undefined4 *)(puVar29 + -6) = 3;
                      func_0x00e899f0();
                      pvVar32 = extraout_r1;
                    }
                    *(undefined4 *)(puVar29 + -6) = 4;
                    UVar2 = UnityEngine.Transform::get_position
                                      ((UnityEngine_Transform *)(puVar29 + -0x24),pvVar32);
                    *(undefined4 *)(puVar29 + -0x25) = 0;
                    *(undefined4 *)((int)puVar29 - 300) = 0;
                    *(undefined4 *)((int)puVar29 - 0x124) = 0;
                    *(undefined4 *)(puVar29 + -6) = 5;
                    *(undefined4 *)(puVar29 + -0x3a) = 0;
                    UnityEngine.Vector3::_ctor(UVar2,x_00,y_00,z_00,(void *)((int)puVar29 - 300));
                    __this_11 = (undefined4 *)0x6;
                    uVar14 = *(undefined4 *)((int)puVar29 - 300);
                    uVar26 = *(undefined4 *)(puVar29 + -0x25);
                    uVar34 = *(undefined4 *)((int)puVar29 - 0x124);
                    *(undefined4 *)(puVar29 + -6) = 6;
                    *(undefined4 *)(puVar29 + -0x3a) = *(undefined4 *)(puVar29 + -0x23);
                    *(undefined4 *)((int)puVar29 - 0x1cc) = uVar14;
                    *(undefined4 *)(puVar29 + -0x39) = uVar26;
                    *(undefined4 *)((int)puVar29 - 0x1c4) = uVar34;
                    *(undefined4 *)(puVar29 + -0x38) = 0;
                    b_00.y = (float)extraout_s4_00;
                    b_00.x = (float)extraout_s3_00;
                    b_00.z = extraout_s5_00;
                    a.y = (float)extraout_s1_04;
                    a.x = (float)extraout_s0_00;
                    a.z = extraout_s2_00;
                    UVar2 = UnityEngine.Vector3::op_Addition(puVar29 + -0x27,a,b_00,(void *)0x0);
                    *(undefined4 *)(puVar29 + -6) = 7;
                    *(undefined4 *)(puVar29 + -0x3a) = *(undefined4 *)(puVar29 + -0x26);
                    *(undefined4 *)((int)puVar29 - 0x1cc) = *(undefined4 *)(puVar29 + -0x2f);
                    *(undefined4 *)(puVar29 + -0x39) = *(undefined4 *)((int)puVar29 - 0x17c);
                    *(undefined4 *)((int)puVar29 - 0x1c4) = *(undefined4 *)(puVar29 + -0x30);
                    *(undefined4 *)(puVar29 + -0x38) = 0;
                    b_01.y = (float)b_00.y;
                    b_01.x = (float)extraout_s3_01;
                    b_01.z = b_00.z;
                    UVar2 = UnityEngine.Vector3::op_Subtraction
                                      ((void *)((int)puVar29 - 0x144),UVar2,b_01,(void *)0x0);
                    uVar14 = *(undefined4 *)((int)puVar29 - 0x144);
                    *(undefined4 *)(puVar29 + -0x11) = *(undefined4 *)((int)puVar29 - 0x13c);
                    *(undefined4 *)(puVar29 + -0x12) = uVar14;
                    *(undefined4 *)((int)puVar29 - 0x8c) = *(undefined4 *)(puVar29 + -0x28);
                    *(undefined4 *)(puVar29 + -6) = 8;
                    *(undefined4 *)(puVar29 + -0x3a) = 0;
                    UnityEngine.Vector3::_ctor(UVar2,x_01,b_01.y,b_01.z,puVar29 + -0x1c);
                    *(undefined4 *)(puVar29 + -6) = 9;
                    __this_01.y = (float)extraout_s1_05;
                    __this_01.x = (float)extraout_s0_01;
                    __this_01.z = extraout_s2_01;
                    UnityEngine.Vector3::get_sqrMagnitude(__this_01,puVar29 + -0x1c);
                    fVar44 = *(float *)(puVar29 + -10);
                    if (extraout_r0 < *(float *)(puVar29 + -10)) {
                      fVar44 = extraout_r0;
                    }
                    *(float *)(puVar29 + -0xb) = fVar44;
                    uVar14 = *(undefined4 *)(puVar29 + -0xb);
                  } while (((uint)(extraout_r0 < 2025.0) & *(uint *)((int)puVar29 - 0x184)) == 0);
                  uVar34 = *(undefined4 *)((int)puVar29 - 0x8c);
                  uVar26 = *(undefined4 *)(puVar29 + -0x11);
                  *(undefined4 *)(puVar29 + -6) = 10;
                  *(undefined4 *)(puVar29 + -0x3a) = *(undefined4 *)(puVar29 + -0x12);
                  *(undefined4 *)((int)puVar29 - 0x1cc) = uVar34;
                  *(undefined4 *)(puVar29 + -0x39) = uVar26;
                  uVar34 = *(undefined4 *)(puVar29 + -0x2f);
                  uVar26 = *(undefined4 *)((int)puVar29 - 0x17c);
                  uVar28 = *(undefined4 *)(puVar29 + -0x30);
                  *(undefined4 *)((int)puVar29 - 0x1c4) = 0;
                  __this_00.m_Origin.y = (float)uVar34;
                  __this_00.m_Origin.x = (float)(puVar29 + -0x15);
                  __this_00.m_Direction.x = (float)uVar28;
                  __this_00.m_Origin.z = (float)uVar26;
                  __this_00.m_Direction._4_8_ = puVar29[-0x3a];
                  direction.y = 2025.0;
                  direction.x = extraout_r0;
                  direction.z = extraout_s5_01;
                  origin.y = (float)extraout_s1_06;
                  origin.x = (float)uVar14;
                  origin.z = extraout_r0;
                  UnityEngine.Ray::_ctor(__this_00,origin,direction,*(void **)(puVar29 + -0x39));
                  *(undefined4 *)(puVar29 + -6) = 0xb;
                  __this_02.y = (float)extraout_s1_07;
                  __this_02.x = (float)extraout_s0_02;
                  __this_02.z = extraout_s2_02;
                  UnityEngine.Vector3::get_magnitude(__this_02,puVar29 + -0x12);
                  *(undefined4 *)(puVar29 + -0x2c) = extraout_r0_00;
                  uVar28 = *(undefined4 *)(puVar29 + -0x15);
                  iVar19 = **(int **)((int)puVar29 - 0x18c);
                  uVar14 = *(undefined4 *)((int)puVar29 - 0xa4);
                  fVar44 = *(float *)(puVar29 + -0x14);
                  uVar43 = *(undefined4 *)((int)puVar29 - 0x9c);
                  uVar34 = *(undefined4 *)((int)puVar29 - 0x94);
                  uVar26 = *(undefined4 *)(puVar29 + -0x13);
                  if ((*(byte *)(iVar19 + 0xad) & 1) != 0) {
                    *(undefined4 *)(puVar29 + -0x34) = uVar34;
                    *(undefined4 *)((int)puVar29 - 0x19c) = uVar26;
                    *(undefined4 *)(puVar29 + -0x33) = uVar43;
                    iVar20 = *(int *)(iVar19 + 0x60);
                    *(float *)((int)puVar29 - 0x194) = fVar44;
                    *(undefined4 *)(puVar29 + -0x32) = uVar14;
                    *(undefined4 *)((int)puVar29 - 0x184) = uVar28;
                    if (iVar20 == 0) {
                      *(undefined4 *)(puVar29 + -6) = 0xc;
                      func_0x00e97f1c();
                      iVar19 = **(int **)((int)puVar29 - 0x18c);
                    }
                    uVar28 = *(undefined4 *)((int)puVar29 - 0x184);
                    uVar14 = *(undefined4 *)(puVar29 + -0x32);
                    fVar44 = *(float *)((int)puVar29 - 0x194);
                    uVar34 = *(undefined4 *)(puVar29 + -0x34);
                    uVar26 = *(undefined4 *)((int)puVar29 - 0x19c);
                    uVar43 = *(undefined4 *)(puVar29 + -0x33);
                  }
                  iVar19 = *(int *)(iVar19 + 0x50);
                  fVar25 = *(float *)(puVar29 + -0x2c);
                  uVar30 = *(uint *)(iVar19 + 4);
                  uVar41 = *(uint *)(iVar19 + 8);
                  uVar13 = *(uint *)(iVar19 + 0x10);
                  *(undefined4 *)(puVar29 + -6) = 0xd;
                  *(undefined4 *)(puVar29 + -0x37) = 0;
                  __this_11 = (undefined4 *)(1 << (uVar41 & 0x1f));
                  *(uint *)((int)puVar29 - 0x1bc) =
                       1 << (uVar13 & 0x1f) | 1 << (uVar30 & 0x1f) | (uint)__this_11;
                  *(float *)(puVar29 + -0x38) = fVar25;
                  *(uint *)((int)puVar29 - 0x1c4) = (int)puVar29 - 0xd4;
                  *(undefined4 *)(puVar29 + -0x39) = uVar34;
                  *(undefined4 *)((int)puVar29 - 0x1cc) = uVar26;
                  *(undefined4 *)(puVar29 + -0x3a) = uVar43;
                  ray.m_Origin.y = (float)uVar14;
                  ray.m_Origin.x = (float)uVar28;
                  ray.m_Origin.z = fVar44;
                  ray.m_Direction = *(UnityEngine_Vector3 *)(puVar29 + -0x3a);
                  bVar9 = UnityEngine.Physics::Raycast
                                    ((void *)0x0,ray,
                                     *(UnityEngine_RaycastHit **)((int)puVar29 - 0x1c4),fVar25,
                                     *(int *)(puVar29 + -0x38),*(void **)((int)puVar29 - 0x1bc));
                  uVar14 = *(undefined4 *)(puVar29 + -0xb);
                  bVar10 = !bVar9 | *(byte *)((int)puVar29 - 0x54);
                } while( true );
              }
            }
          }
          goto LAB_00074310;
        }
LAB_00073cbc:
        iVar19 = *(int *)((int)puVar29 - 0x3c) + 1;
      }
LAB_00074184:
      __this_11 = *(undefined4 **)(puVar29 + -9);
      puVar40 = *(undefined4 **)((int)puVar29 - 0x4c);
      iVar19 = *(int *)(puVar29 + -0xc);
      uVar34 = *(undefined4 *)(*(int *)(puVar29 + -0xd) + 0xc);
      uVar14 = *(undefined4 *)PTR_DAT_0127cc4c;
      *(undefined4 *)(puVar29 + -6) = 0xffffffff;
      __this_07 = (PlayerRebirthRequest *)func_0x00e919f4(uVar14);
      *(undefined4 *)(puVar29 + -6) = 0xffffffff;
      if (puVar37 != (undefined4 *)0xffffffff) {
        __this_11 = puVar37;
      }
      if (__this_11 == (undefined4 *)0xffffffff) {
        __this_11 = puVar40;
      }
      if (__this_11 != (undefined4 *)0xffffffff) {
        iVar19 = iVar19 + (int)__this_11;
      }
      bVar10 = func_0x00e0c25c(iVar19,uVar34);
      PlayerRebirthRequest::_ctor(__this_07,bVar10,(void *)0x0);
      if (((*(byte *)(**(int **)(puVar29 + -0x31) + 0xad) & 1) != 0) &&
         (*(int *)(**(int **)(puVar29 + -0x31) + 0x60) == 0)) {
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        func_0x00e97f1c();
      }
      *(undefined4 *)(puVar29 + -6) = 0xffffffff;
      pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar16 != (GameApp *)0x0) {
        __this_11 = (undefined4 *)0xffffffff;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        __this_08 = GameApp::GetNetworkManager(pGVar16,(void *)0x0);
        if (__this_08 == (NetworkManager *)0x0) goto LAB_0007431a;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        NetworkManager::SendRequest(__this_08,__this_07,(void *)0x0);
        puVar6 = PTR_DAT_0127c380;
        *(undefined1 *)(*(int *)((int)puVar29 - 0x6c) + 0x140) = 1;
        pvVar32 = *(void **)(*(int *)((int)puVar29 - 0x6c) + 0x118);
        if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0))
        {
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        pvVar24 = *(void **)PTR_DAT_0127cfcc;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        pSVar23 = System.String::Concat((void *)0x0,pvVar24,pvVar32,(void *)0x0);
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        UnityEngine.Debug::Log((void *)0x0,pSVar23,(void *)0x0);
        pSVar23 = *(System_String **)PTR_DAT_0127cfd0;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        pUVar11 = UnityEngine.GameObject::Find((void *)0x0,pSVar23,(void *)0x0);
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        bVar9 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar9) goto LAB_000742f4;
        __this_11 = (undefined4 *)0x0;
        if (pUVar11 != (UnityEngine_GameObject *)0x0) {
          pvVar32 = *(void **)PTR_DAT_0127cb30;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          __this_09 = (InGameUIScript *)
                      UnityEngine.GameObject::GetComponent<SpriteRenderer>(pUVar11,pvVar32);
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          bVar9 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_09,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar9) {
LAB_000742f4:
            func_0x00e0bfa4((int)puVar29 - 0x34);
            return;
          }
          __this_11 = (undefined4 *)0x0;
          if (__this_09 != (InGameUIScript *)0x0) {
            *(undefined4 *)(puVar29 + -6) = 0xffffffff;
            InGameUIScript::WaitVSRebirthEnd(__this_09,(void *)0x0);
            goto LAB_000742f4;
          }
        }
      }
    }
  }
LAB_00074310:
  *(undefined4 *)(puVar29 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_0007431a:
  *(undefined4 **)(puVar29 + -6) = __this_11;
  func_0x00e899f0();
  *(undefined4 *)(puVar29 + -6) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)(puVar29 + -6) = 0xffffffff;
  func_0x00047c54(*(undefined4 *)(puVar29 + -0x2d));
                    /* WARNING: Could not recover jumptable at 0x00074338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// void VIPVersusBattleHUD__DoAutoBalance (VIPVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x22246c

/* WARNING: Removing unreachable block (ram,0x000740fc) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPVersusBattleHUD::DoAutoBalance(VIPVersusBattleHUD *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 origin;
  UnityEngine_Vector3 __this_02;
  UnityEngine_Color color;
  UnityEngine_Rect value;
  UnityEngine_Color color_00;
  UnityEngine_Color __this_03;
  UnityEngine_Color color_01;
  UnityEngine_Color __this_04;
  UnityEngine_Color color_02;
  UnityEngine_Color __this_05;
  UnityEngine_Color color_03;
  UnityEngine_Color color_04;
  UnityEngine_Vector3 UVar1;
  undefined1 auVar2 [16];
  UIControl *pUVar3;
  undefined4 *******pppppppuVar4;
  undefined *puVar5;
  char cVar6;
  byte bVar7;
  void *pvVar8;
  UnityEngine_Object *__this_06;
  UnityEngine_GameObject *pUVar9;
  UnityEngine_Transform *method_00;
  Player *pPVar10;
  float extraout_r0;
  undefined4 extraout_r0_00;
  uint uVar11;
  PlayerRebirthRequest *__this_07;
  NetworkManager *__this_08;
  InGameUIScript *__this_09;
  undefined4 uVar12;
  Res2DManager *pRVar13;
  int iVar14;
  GameApp *pGVar15;
  GameWorld *pGVar16;
  LocalPlayer *pLVar17;
  BattleHUD *__this_10;
  int iVar18;
  undefined4 extraout_r0_01;
  System_String *pSVar19;
  void *pvVar20;
  System_String *value_00;
  void *extraout_r1;
  int iVar21;
  float fVar22;
  UIControl *control;
  void *extraout_r1_00;
  undefined4 uVar23;
  code *UNRECOVERED_JUMPTABLE;
  int command;
  code *pcVar24;
  undefined4 uVar25;
  void *method_01;
  undefined8 *puVar26;
  undefined4 *__this_11;
  uint uVar27;
  UIControl *pUVar28;
  undefined4 uVar29;
  UserState *unaff_r5;
  UserState *pUVar30;
  UINumeric *__this_12;
  int iVar31;
  undefined4 *puVar32;
  UIImage *unaff_r6;
  UIImage *pUVar33;
  int *piVar34;
  undefined4 *puVar35;
  undefined *unaff_r8;
  uint uVar36;
  UINumeric *unaff_r10;
  undefined1 *puVar37;
  undefined4 uVar38;
  bool bVar39;
  float fVar40;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  float wparam;
  undefined4 uVar41;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  float lparam;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  undefined4 extraout_s1_28;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  undefined4 extraout_s1_31;
  undefined4 extraout_s1_32;
  undefined4 extraout_s1_33;
  undefined4 extraout_s1_34;
  undefined4 extraout_s1_35;
  undefined4 extraout_s1_36;
  undefined4 extraout_s1_37;
  undefined4 extraout_s1_38;
  undefined4 extraout_s1_39;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  undefined4 extraout_s2_19;
  undefined4 extraout_s2_20;
  undefined4 extraout_s2_21;
  undefined4 extraout_s2_22;
  undefined4 extraout_s2_23;
  undefined4 extraout_s2_24;
  undefined4 extraout_s2_25;
  undefined4 extraout_s2_26;
  undefined4 extraout_s2_27;
  undefined4 extraout_s2_28;
  undefined4 extraout_s2_29;
  undefined4 extraout_s2_30;
  undefined4 extraout_s2_31;
  undefined4 extraout_s2_32;
  undefined4 extraout_s2_33;
  undefined4 extraout_s2_34;
  undefined4 uVar42;
  float x;
  undefined4 extraout_s3;
  float x_00;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float x_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float extraout_s3_22;
  float extraout_s3_23;
  float extraout_s3_24;
  float extraout_s3_25;
  float extraout_s3_26;
  float extraout_s3_27;
  float extraout_s3_28;
  float extraout_s3_29;
  float extraout_s3_30;
  float extraout_s3_31;
  float extraout_s3_32;
  float extraout_s3_33;
  float y;
  undefined4 extraout_s4;
  float y_00;
  undefined4 extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  float extraout_s4_07;
  float extraout_s4_08;
  float extraout_s4_09;
  float extraout_s4_10;
  float extraout_s4_11;
  float extraout_s4_12;
  float extraout_s4_13;
  float extraout_s4_14;
  float extraout_s4_15;
  float extraout_s4_16;
  float extraout_s4_17;
  float extraout_s4_18;
  float extraout_s4_19;
  float extraout_s4_20;
  float z;
  float extraout_s5;
  float z_00;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s5_16;
  float extraout_s5_17;
  float extraout_s5_18;
  float extraout_s5_19;
  float extraout_s5_20;
  float extraout_s5_21;
  float extraout_s5_22;
  float fVar43;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float extraout_s6_04;
  float extraout_s6_05;
  float extraout_s6_06;
  float extraout_s6_07;
  float extraout_s6_08;
  float extraout_s6_09;
  float extraout_s6_10;
  float extraout_s6_11;
  float extraout_s6_12;
  float extraout_s6_13;
  float extraout_s6_14;
  float extraout_s6_15;
  float extraout_s6_16;
  float extraout_s6_17;
  float extraout_s6_18;
  float fVar44;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  float extraout_s7_04;
  float extraout_s7_05;
  float extraout_s7_06;
  float extraout_s7_07;
  float extraout_s7_08;
  float extraout_s7_09;
  float extraout_s7_10;
  float extraout_s7_11;
  float extraout_s7_12;
  float extraout_s7_13;
  float extraout_s7_14;
  float extraout_s7_15;
  float extraout_s7_16;
  float extraout_s7_17;
  float extraout_s7_18;
  float fVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 in_q4 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar48;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 direction;
  undefined1 auStackY_48 [8];
  UIControl *pUStackY_40;
  UserState *pUStackY_3c;
  undefined4 *******pppppppuStackY_38;
  undefined4 uStackY_34;
  undefined4 uStack_28;
  undefined4 ******ppppppuStack_24;
  
  pUVar28 = (UIControl *)&cRam0141e7a8;
  if (cRam0141e7a8 == '\0') {
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    cRam0141e7a8 = '\x01';
  }
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar13->vUI;
  }
  if (pRVar13 != (Res2DManager *)0x0 && unaff_r5 != (UserState *)0x0) {
    if (unaff_r5->serverVersion == (Player *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r5 = unaff_r5->advertVersion;
    pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar13 != (Res2DManager *)0x0) {
      unaff_r6 = pRVar13->vUI;
    }
    if (pRVar13 != (Res2DManager *)0x0 && unaff_r6 != (UIImage *)0x0) {
      if ((void *)unaff_r6->m_Id < (void *)0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      bVar39 = unaff_r5 == (UserState *)0x0;
      if (!bVar39) {
        unaff_r5 = unaff_r6[2].monitor;
      }
      if (bVar39 || unaff_r5 == (UserState *)0x0) {
        return;
      }
      if (__this->player != (Player *)0x0) {
        iVar14 = Player::get_Team(__this->player,(void *)0x0);
        __this->mMyTeamName = iVar14;
        if (__this->player != (Player *)0x0) {
          unaff_r6 = __this->mPlayerIconImage;
          pUVar28 = (UIControl *)0x0;
          bVar7 = Player::GetSeatID(__this->player,(void *)0x0);
          if (unaff_r6 != (UIImage *)0x0) {
            UIImage::SetTexture(unaff_r6,(UnitUI *)unaff_r5,1,(uint)bVar7,(void *)0x0);
            unaff_r8 = PTR_DAT_0127ccd8;
            unaff_r10 = (UINumeric *)__this->mPlayerIconImage;
            iVar14 = *(int *)PTR_DAT_0127ccd8;
            uVar12 = extraout_s0_03;
            uVar29 = extraout_s1_09;
            uVar23 = extraout_s2_03;
            fVar40 = extraout_s3_02;
            if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar14 = *(int *)unaff_r8;
              uVar12 = extraout_s0_04;
              uVar29 = extraout_s1_10;
              uVar23 = extraout_s2_04;
              fVar40 = extraout_s3_03;
            }
            pUVar30 = *(UserState **)(*(int *)(iVar14 + 0x50) + 600);
            unaff_r5 = pUVar30;
            if (pUVar30 != (UserState *)0x0) {
              unaff_r6 = (UIImage *)__this->mMyTeamName;
              if (pUVar30->serverVersion <= unaff_r6) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = extraout_s0_05;
                uVar29 = extraout_s1_11;
                uVar23 = extraout_s2_05;
                fVar40 = extraout_s3_04;
              }
              if (unaff_r10 != (UINumeric *)0x0) {
                unaff_r5 = (UserState *)0x0;
                color.g = (float)uVar29;
                color.r = (float)uVar12;
                color.b = (float)uVar23;
                color.a = fVar40;
                UIImage::SetColor((UIImage *)unaff_r10,color,
                                  (&pUVar30->advertVersion)[(int)unaff_r6 * 4]);
                if (__this->mPlayerIconImage != (UIImage *)0x0) {
                  pUVar28 = (UIControl *)(__this->mPlayerIconRect).m_Height;
                  value.m_YMin = (float)extraout_s1_12;
                  value.m_XMin = (float)extraout_s0_06;
                  value.m_Width = (float)extraout_s2_06;
                  value.m_Height = extraout_s3_05;
                  UIImage::set_Rect(__this->mPlayerIconImage,value,
                                    (void *)(__this->mPlayerIconRect).m_XMin);
                  unaff_r6 = (UIImage *)__this->mMyTeamName;
                  __this->mOppositeTeamName = (uint)(unaff_r6 == (UIImage *)0x0);
                  iVar14 = *(int *)unaff_r8;
                  unaff_r10 = __this->mLeftTeamScoreNumeric;
                  uVar12 = extraout_s0_07;
                  uVar29 = extraout_s1_13;
                  uVar23 = extraout_s2_07;
                  fVar40 = extraout_s3_06;
                  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    unaff_r6 = (UIImage *)__this->mMyTeamName;
                    iVar14 = *(int *)unaff_r8;
                    uVar12 = extraout_s0_08;
                    uVar29 = extraout_s1_14;
                    uVar23 = extraout_s2_08;
                    fVar40 = extraout_s3_07;
                  }
                  unaff_r5 = *(UserState **)(*(int *)(iVar14 + 0x50) + 600);
                  if (unaff_r5 != (UserState *)0x0) {
                    if (unaff_r5->serverVersion <= unaff_r6) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar12 = extraout_s0_09;
                      uVar29 = extraout_s1_15;
                      uVar23 = extraout_s2_09;
                      fVar40 = extraout_s3_08;
                    }
                    if (unaff_r10 != (UINumeric *)0x0) {
                      color_00.g = (float)uVar29;
                      color_00.r = (float)uVar12;
                      color_00.b = (float)uVar23;
                      color_00.a = fVar40;
                      UINumeric::SetColor(unaff_r10,color_00,
                                          (&unaff_r5->advertVersion)[(int)unaff_r6 * 4]);
                      unaff_r6 = *(UIImage **)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                      if (unaff_r6 != (UIImage *)0x0) {
                        __this_12 = __this->mRightTeamScoreNumeric;
                        pUVar28 = (UIControl *)__this->mOppositeTeamName;
                        uVar12 = extraout_s0_10;
                        uVar29 = extraout_s1_16;
                        uVar23 = extraout_s2_10;
                        fVar40 = extraout_s3_09;
                        if ((UIControl *)unaff_r6->m_Id <= pUVar28) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          uVar12 = extraout_s0_11;
                          uVar29 = extraout_s1_17;
                          uVar23 = extraout_s2_11;
                          fVar40 = extraout_s3_10;
                        }
                        unaff_r5 = (UserState *)0x0;
                        if (__this_12 != (UINumeric *)0x0) {
                          color_04.g = (float)uVar29;
                          color_04.r = (float)uVar12;
                          color_04.b = (float)uVar23;
                          color_04.a = fVar40;
                          UINumeric::SetColor(__this_12,color_04,
                                              (void *)(&unaff_r6->m_Rect)[(int)pUVar28].m_XMin);
                          func_0x00e97d5c(&uStack_28,0x16,__this);
                          (*(code *)*ppppppuStack_24)(uStack_28);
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
  pUVar30 = (UserState *)func_0x00e899f0();
  uStackY_34 = 0x226681;
  pppppppuVar4 = &pppppppuStackY_38;
  puVar37 = auStackY_48;
  pUStackY_40 = pUVar28;
  pUStackY_3c = unaff_r5;
  pppppppuStackY_38 = (undefined4 *******)(auStackY_48 + 0x40);
  BattleHUD::HandleEvent((BattleHUD *)pUVar30,control,command,wparam,lparam,method_01);
  pUVar28 = *(UIControl **)&(pUVar30->soloSuccBossTime).ticks._ticks;
  if (control != pUVar28) {
    return;
  }
  if (pUVar28 == (UIControl *)0x0) {
    uVar12 = 0x2266ad;
    pUVar28 = (UIControl *)func_0x00e899f0();
    pUVar3 = control;
  }
  else {
    puVar37 = auStackY_48 + 0x18;
    uVar12 = uStackY_34;
    pUVar3 = pUStackY_40;
    pUVar30 = pUStackY_3c;
    pppppppuVar4 = pppppppuStackY_38;
  }
  *(undefined4 *)(puVar37 + -4) = uVar12;
  *(undefined4 ********)(puVar37 + -8) = pppppppuVar4;
  *(UserState **)(puVar37 + -0xc) = pUVar30;
  *(UIControl **)(puVar37 + -0x10) = pUVar3;
  if (cRam0141e7c8 == '\x01') {
    iVar14 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar14 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar14;
    cRam0141e7c8 = '\x01';
  }
  *(undefined1 *)&pUVar28[2].monitor = 1;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar15 == (GameApp *)0x0) ||
      (pGVar16 = GameApp::GetGameWorld(pGVar15,(void *)0x0), pGVar16 == (GameWorld *)0x0)) ||
     (pLVar17 = GameWorld::GetPlayer(pGVar16,(void *)0x0), pLVar17 == (LocalPlayer *)0x0)) {
    uVar48 = func_0x00e899f0();
    *(undefined4 *)(puVar37 + -0x14) = 0x22672f;
    *(undefined1 **)(puVar37 + -0x18) = puVar37 + -8;
    *(UIControl **)(puVar37 + -0x1c) = pUVar28;
    BattleHUD::HideUI((BattleHUD *)uVar48,(void *)((ulonglong)uVar48 >> 0x20));
    pvVar8 = ((BattleHUD *)uVar48)[1].monitor;
    if (pvVar8 == (void *)0x0) {
      return;
    }
    *(undefined4 *)(puVar37 + -0x14) = *(undefined4 *)(puVar37 + -0x14);
    *(int *)(puVar37 + -0x18) = *(int *)(puVar37 + -0x18);
    *(int *)(puVar37 + -0x1c) = *(int *)(puVar37 + -0x1c);
    *(undefined1 *)((int)pvVar8 + 0x6d) = 0;
    if (*(UIControl **)((int)pvVar8 + 0x3c) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar8 + 0x3c),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar8 + 0x40) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar8 + 0x40),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar8 + 0x44) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar8 + 0x44),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar8 + 0x58) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar8 + 0x58),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar8 + 0x48) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar8 + 0x48),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar8 + 0x4c) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar8 + 0x4c),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar8 + 0x50) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar8 + 0x50),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar8 + 0x54) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar8 + 0x54),false,(void *)0x0);
      if (*(UIControl **)((int)pvVar8 + 0x54) == (UIControl *)0x0) {
        uVar48 = func_0x00e899f0();
        __this_10 = (BattleHUD *)uVar48;
        *(undefined4 *)(puVar37 + -0x20) = 0x2267dd;
        *(undefined1 **)(puVar37 + -0x24) = puVar37 + -0x18;
        *(void **)(puVar37 + -0x28) = pvVar8;
        BattleHUD::HideUIWhenWaitingRebirth(__this_10,(void *)((ulonglong)uVar48 >> 0x20));
        if (__this_10->useProps != (UIProps *)0x0) {
          func_0x00e97d5c(puVar37 + -0x30,0xd);
          (*(code *)**(undefined4 **)(puVar37 + -0x2c))(*(undefined4 *)(puVar37 + -0x30));
          return;
        }
        iVar14 = func_0x00e899f0();
        iVar14 = *(int *)(iVar14 + 0x94);
        if (iVar14 == 0) {
          return;
        }
        *(undefined4 *)(puVar37 + -0x34) = 0x226805;
        *(undefined1 **)(puVar37 + -0x38) = puVar37 + -0x24;
        *(UIImage **)(puVar37 + -0x3c) = unaff_r6;
        *(char **)(puVar37 + -0x40) = &cRam0141e7c8;
        *(BattleHUD **)(puVar37 + -0x44) = __this_10;
        *(VIPVersusBattleHUD **)(puVar37 + -0x48) = __this;
        *(UINumeric **)(puVar37 + -0x4c) = unaff_r10;
        *(undefined **)(puVar37 + -0x50) = unaff_r8;
        *(undefined8 *)(puVar37 + -0x58) = unaff_d14;
        puVar26 = (undefined8 *)((uint)(puVar37 + -0x80) & 0xfffffff0);
        *puVar26 = in_q4._0_8_;
        puVar26[1] = in_q4._8_8_;
        puVar26[2] = unaff_d10;
        puVar26[3] = unaff_d11;
        puVar26[4] = unaff_d12;
        if (0 < *(int *)(iVar14 + 0x4c)) {
          uVar12 = 0;
          uVar29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar23 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar25 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          iVar21 = 4;
          uVar38 = extraout_s1_18;
          uVar42 = extraout_s2_12;
          fVar40 = extraout_s3_11;
          fVar22 = extraout_s4_01;
          fVar43 = extraout_s5_03;
          fVar44 = extraout_s6;
          fVar45 = extraout_s7;
          do {
            iVar31 = *(int *)(iVar14 + 0x3c);
            if (iVar31 == 0) goto LAB_00227bdc;
            pvVar8 = (void *)(iVar21 + -4);
            if (*(void **)(iVar31 + 0xc) <= pvVar8) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar38 = extraout_s1_19;
              uVar42 = extraout_s2_13;
              fVar40 = extraout_s3_12;
              fVar22 = extraout_s4_02;
              fVar43 = extraout_s5_04;
              fVar44 = extraout_s6_00;
              fVar45 = extraout_s7_00;
            }
            if (*(int *)(iVar31 + iVar21 * 4) != 0) {
              iVar31 = *(int *)(iVar14 + 0x3c);
              if (iVar31 == 0) {
LAB_00227bdc:
                func_0x00e899f0();
                return;
              }
              if (*(void **)(iVar31 + 0xc) <= pvVar8) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar38 = extraout_s1_20;
                uVar42 = extraout_s2_14;
                fVar40 = extraout_s3_13;
                fVar22 = extraout_s4_03;
                fVar43 = extraout_s5_05;
                fVar44 = extraout_s6_01;
                fVar45 = extraout_s7_01;
              }
              iVar18 = *(int *)(iVar31 + iVar21 * 4);
              if (iVar18 != 0) {
                unaff_r6 = *(UIImage **)(iVar14 + 0x3c);
              }
              if (iVar18 == 0 || unaff_r6 == (UIImage *)0x0) goto LAB_00227bdc;
              pvVar20 = (void *)unaff_r6->m_Id;
              if (*(float *)(iVar18 + 0x48) <= 0.0) {
                if (pvVar20 <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar20 = extraout_r1_00;
                }
                if ((&unaff_r6->klass)[iVar21] == (KillInfoLineHUD *)0x0) goto LAB_00227bdc;
                KillInfoLineHUD::Destroy((&unaff_r6->klass)[iVar21],pvVar20);
                iVar31 = *(int *)(iVar14 + 0x3c);
                if (iVar31 == 0) goto LAB_00227bdc;
                uVar38 = extraout_s1_38;
                uVar42 = extraout_s2_33;
                fVar40 = extraout_s3_32;
                fVar22 = extraout_s4_19;
                fVar43 = extraout_s5_21;
                fVar44 = extraout_s6_17;
                fVar45 = extraout_s7_17;
                if (*(void **)(iVar31 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar38 = extraout_s1_39;
                  uVar42 = extraout_s2_34;
                  fVar40 = extraout_s3_33;
                  fVar22 = extraout_s4_20;
                  fVar43 = extraout_s5_22;
                  fVar44 = extraout_s6_18;
                  fVar45 = extraout_s7_18;
                }
                *(undefined4 *)(iVar31 + iVar21 * 4) = 0;
              }
              else {
                if (pvVar20 <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar38 = extraout_s1_21;
                  uVar42 = extraout_s2_15;
                  fVar40 = extraout_s3_14;
                  fVar22 = extraout_s4_04;
                  fVar43 = extraout_s5_06;
                  fVar44 = extraout_s6_02;
                  fVar45 = extraout_s7_02;
                }
                pvVar20 = (&unaff_r6->klass)[iVar21];
                if (pvVar20 != (void *)0x0) {
                  iVar31 = *(int *)(iVar14 + 0x3c);
                }
                if (pvVar20 == (void *)0x0 || iVar31 == 0) goto LAB_00227bdc;
                pUVar33 = *(UIImage **)((int)pvVar20 + 0x3c);
                if (*(void **)(iVar31 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar38 = extraout_s1_22;
                  uVar42 = extraout_s2_16;
                  fVar40 = extraout_s3_15;
                  fVar22 = extraout_s4_05;
                  fVar43 = extraout_s5_07;
                  fVar44 = extraout_s6_03;
                  fVar45 = extraout_s7_03;
                }
                bVar39 = *(int *)(iVar31 + iVar21 * 4) == 0;
                if (!bVar39) {
                  iVar31 = *(int *)(iVar14 + 0x3c);
                }
                if (bVar39 || iVar31 == 0) goto LAB_00227bdc;
                if (*(void **)(iVar31 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar38 = extraout_s1_23;
                  uVar42 = extraout_s2_17;
                  fVar40 = extraout_s3_16;
                  fVar22 = extraout_s4_06;
                  fVar43 = extraout_s5_08;
                  fVar44 = extraout_s6_04;
                  fVar45 = extraout_s7_04;
                }
                bVar39 = *(int *)(iVar31 + iVar21 * 4) == 0;
                if (!bVar39) {
                  iVar31 = *(int *)(iVar14 + 0x3c);
                }
                if (bVar39 || iVar31 == 0) goto LAB_00227bdc;
                if (*(void **)(iVar31 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar38 = extraout_s1_24;
                  uVar42 = extraout_s2_18;
                  fVar40 = extraout_s3_17;
                  fVar22 = extraout_s4_07;
                  fVar43 = extraout_s5_09;
                  fVar44 = extraout_s6_05;
                  fVar45 = extraout_s7_05;
                }
                bVar39 = *(int *)(iVar31 + iVar21 * 4) == 0;
                if (!bVar39) {
                  iVar31 = *(int *)(iVar14 + 0x3c);
                }
                if (bVar39 || iVar31 == 0) goto LAB_00227bdc;
                if (*(void **)(iVar31 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar38 = extraout_s1_25;
                  uVar42 = extraout_s2_19;
                  fVar40 = extraout_s3_18;
                  fVar22 = extraout_s4_08;
                  fVar43 = extraout_s5_10;
                  fVar44 = extraout_s6_06;
                  fVar45 = extraout_s7_06;
                }
                iVar31 = *(int *)(iVar31 + iVar21 * 4);
                if (iVar31 == 0) goto LAB_00227bdc;
                uVar41 = *(undefined4 *)(iVar31 + 0x48);
                *(undefined4 *)((int)puVar26 - 0x4c) = 0;
                *(undefined4 *)(puVar26 + -2) = uVar12;
                *(undefined4 *)((int)puVar26 - 0xc) = uVar29;
                *(undefined4 *)(puVar26 + -1) = uVar23;
                *(undefined4 *)((int)puVar26 - 4) = uVar25;
                *(undefined4 *)(puVar26 + -10) = uVar41;
                __this_03.g = (float)uVar38;
                __this_03.r = (float)uVar41;
                __this_03.b = (float)uVar42;
                __this_03.a = fVar40;
                UnityEngine.Color::_ctor(__this_03,fVar22,fVar43,fVar44,fVar45,puVar26 + -2);
                if (pUVar33 == (UIImage *)0x0) goto LAB_00227bdc;
                pvVar20 = *(void **)(puVar26 + -2);
                *(undefined4 *)(puVar26 + -10) = *(undefined4 *)((int)puVar26 - 4);
                *(undefined4 *)((int)puVar26 - 0x4c) = 0;
                color_01.g = (float)extraout_s1_26;
                color_01.r = (float)extraout_s0_12;
                color_01.b = (float)extraout_s2_20;
                color_01.a = extraout_s3_19;
                UIImage::SetColor(pUVar33,color_01,pvVar20);
                iVar31 = *(int *)(iVar14 + 0x3c);
                if (iVar31 == 0) goto LAB_00227bdc;
                uVar38 = extraout_s1_27;
                uVar42 = extraout_s2_21;
                fVar40 = extraout_s3_20;
                fVar22 = extraout_s4_09;
                fVar43 = extraout_s5_11;
                fVar44 = extraout_s6_07;
                fVar45 = extraout_s7_07;
                if (*(void **)(iVar31 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar38 = extraout_s1_28;
                  uVar42 = extraout_s2_22;
                  fVar40 = extraout_s3_21;
                  fVar22 = extraout_s4_10;
                  fVar43 = extraout_s5_12;
                  fVar44 = extraout_s6_08;
                  fVar45 = extraout_s7_08;
                }
                iVar18 = *(int *)(iVar31 + iVar21 * 4);
                if (iVar18 != 0) {
                  iVar31 = *(int *)(iVar14 + 0x3c);
                }
                if (iVar18 == 0 || iVar31 == 0) goto LAB_00227bdc;
                pUVar33 = *(UIImage **)(iVar18 + 0x40);
                if (*(void **)(iVar31 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar38 = extraout_s1_29;
                  uVar42 = extraout_s2_23;
                  fVar40 = extraout_s3_22;
                  fVar22 = extraout_s4_11;
                  fVar43 = extraout_s5_13;
                  fVar44 = extraout_s6_09;
                  fVar45 = extraout_s7_09;
                }
                bVar39 = *(int *)(iVar31 + iVar21 * 4) == 0;
                if (!bVar39) {
                  iVar31 = *(int *)(iVar14 + 0x3c);
                }
                if (bVar39 || iVar31 == 0) goto LAB_00227bdc;
                if (*(void **)(iVar31 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar38 = extraout_s1_30;
                  uVar42 = extraout_s2_24;
                  fVar40 = extraout_s3_23;
                  fVar22 = extraout_s4_12;
                  fVar43 = extraout_s5_14;
                  fVar44 = extraout_s6_10;
                  fVar45 = extraout_s7_10;
                }
                bVar39 = *(int *)(iVar31 + iVar21 * 4) == 0;
                if (!bVar39) {
                  iVar31 = *(int *)(iVar14 + 0x3c);
                }
                if (bVar39 || iVar31 == 0) goto LAB_00227bdc;
                if (*(void **)(iVar31 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar38 = extraout_s1_31;
                  uVar42 = extraout_s2_25;
                  fVar40 = extraout_s3_24;
                  fVar22 = extraout_s4_13;
                  fVar43 = extraout_s5_15;
                  fVar44 = extraout_s6_11;
                  fVar45 = extraout_s7_11;
                }
                bVar39 = *(int *)(iVar31 + iVar21 * 4) == 0;
                if (!bVar39) {
                  iVar31 = *(int *)(iVar14 + 0x3c);
                }
                if (bVar39 || iVar31 == 0) goto LAB_00227bdc;
                if (*(void **)(iVar31 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar38 = extraout_s1_32;
                  uVar42 = extraout_s2_26;
                  fVar40 = extraout_s3_25;
                  fVar22 = extraout_s4_14;
                  fVar43 = extraout_s5_16;
                  fVar44 = extraout_s6_12;
                  fVar45 = extraout_s7_12;
                }
                iVar31 = *(int *)(iVar31 + iVar21 * 4);
                if (iVar31 == 0) goto LAB_00227bdc;
                uVar41 = *(undefined4 *)(iVar31 + 0x48);
                *(undefined4 *)((int)puVar26 - 0x4c) = 0;
                *(undefined4 *)(puVar26 + -4) = uVar12;
                *(undefined4 *)((int)puVar26 - 0x1c) = uVar29;
                *(undefined4 *)(puVar26 + -3) = uVar23;
                *(undefined4 *)((int)puVar26 - 0x14) = uVar25;
                *(undefined4 *)(puVar26 + -10) = uVar41;
                __this_04.g = (float)uVar38;
                __this_04.r = (float)uVar41;
                __this_04.b = (float)uVar42;
                __this_04.a = fVar40;
                UnityEngine.Color::_ctor(__this_04,fVar22,fVar43,fVar44,fVar45,puVar26 + -4);
                if (pUVar33 == (UIImage *)0x0) goto LAB_00227bdc;
                pvVar20 = *(void **)(puVar26 + -4);
                *(undefined4 *)(puVar26 + -10) = *(undefined4 *)((int)puVar26 - 0x14);
                *(undefined4 *)((int)puVar26 - 0x4c) = 0;
                color_02.g = (float)extraout_s1_33;
                color_02.r = (float)extraout_s0_13;
                color_02.b = (float)extraout_s2_27;
                color_02.a = extraout_s3_26;
                UIImage::SetColor(pUVar33,color_02,pvVar20);
                iVar31 = *(int *)(iVar14 + 0x3c);
                if (iVar31 == 0) goto LAB_00227bdc;
                uVar38 = extraout_s1_34;
                uVar42 = extraout_s2_28;
                fVar40 = extraout_s3_27;
                fVar22 = extraout_s4_15;
                fVar43 = extraout_s5_17;
                fVar44 = extraout_s6_13;
                fVar45 = extraout_s7_13;
                if (*(void **)(iVar31 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar38 = extraout_s1_35;
                  uVar42 = extraout_s2_29;
                  fVar40 = extraout_s3_28;
                  fVar22 = extraout_s4_16;
                  fVar43 = extraout_s5_18;
                  fVar44 = extraout_s6_14;
                  fVar45 = extraout_s7_14;
                }
                iVar18 = *(int *)(iVar31 + iVar21 * 4);
                if (iVar18 != 0) {
                  iVar31 = *(int *)(iVar14 + 0x3c);
                }
                if (iVar18 == 0 || iVar31 == 0) goto LAB_00227bdc;
                pUVar33 = *(UIImage **)(iVar18 + 0x44);
                if (*(void **)(iVar31 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar38 = extraout_s1_36;
                  uVar42 = extraout_s2_30;
                  fVar40 = extraout_s3_29;
                  fVar22 = extraout_s4_17;
                  fVar43 = extraout_s5_19;
                  fVar44 = extraout_s6_15;
                  fVar45 = extraout_s7_15;
                }
                iVar31 = *(int *)(iVar31 + iVar21 * 4);
                if (iVar31 == 0) goto LAB_00227bdc;
                uVar41 = *(undefined4 *)(iVar31 + 0x48);
                *(undefined4 *)((int)puVar26 - 0x4c) = 0;
                *(undefined4 *)(puVar26 + -6) = uVar12;
                *(undefined4 *)((int)puVar26 - 0x2c) = uVar29;
                *(undefined4 *)(puVar26 + -5) = uVar23;
                *(undefined4 *)((int)puVar26 - 0x24) = uVar25;
                *(undefined4 *)(puVar26 + -10) = uVar41;
                __this_05.g = (float)uVar38;
                __this_05.r = (float)uVar41;
                __this_05.b = (float)uVar42;
                __this_05.a = fVar40;
                UnityEngine.Color::_ctor(__this_05,fVar22,fVar43,fVar44,fVar45,puVar26 + -6);
                if (pUVar33 == (UIImage *)0x0) goto LAB_00227bdc;
                pvVar20 = *(void **)(puVar26 + -6);
                *(undefined4 *)(puVar26 + -10) = *(undefined4 *)((int)puVar26 - 0x24);
                *(undefined4 *)((int)puVar26 - 0x4c) = 0;
                color_03.g = (float)extraout_s1_37;
                color_03.r = (float)extraout_s0_14;
                color_03.b = (float)extraout_s2_31;
                color_03.a = extraout_s3_30;
                UIImage::SetColor(pUVar33,color_03,pvVar20);
                iVar31 = *(int *)(iVar14 + 0x3c);
                if (iVar31 == 0) goto LAB_00227bdc;
                if (*(void **)(iVar31 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                unaff_r6 = *(UIImage **)(iVar31 + iVar21 * 4);
                if (unaff_r6 == (UIImage *)0x0) goto LAB_00227bdc;
                unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),(void *)unaff_r6[1].m_Id);
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar14 + 0x50));
                UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
                uVar48 = FloatVectorMult(unaff_d11,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
                uVar48 = FloatVectorSub(unaff_d10,uVar48,2,0x20);
                uVar38 = (undefined4)((ulonglong)uVar48 >> 0x20);
                unaff_r6[1].m_Id = (int)(void *)uVar48;
                uVar42 = extraout_s2_32;
                fVar40 = extraout_s3_31;
                fVar22 = extraout_s4_18;
                fVar43 = extraout_s5_20;
                fVar44 = extraout_s6_16;
                fVar45 = extraout_s7_16;
              }
            }
            iVar31 = iVar21 + -3;
            iVar21 = iVar21 + 1;
          } while (iVar31 < *(int *)(iVar14 + 0x4c));
        }
        return;
      }
      UIControl::set_Enable(*(UIControl **)((int)pvVar8 + 0x54),false,(void *)0x0);
    }
    if (*(int *)((int)pvVar8 + 0x5c) == 0) {
      return;
    }
    *(undefined1 *)(*(int *)((int)pvVar8 + 0x5c) + 0x20) = 0;
    return;
  }
  uVar12 = *(undefined4 *)(puVar37 + -0x10);
  iVar14 = *(int *)(puVar37 + -0xc);
  *(undefined4 *)(puVar37 + -4) = *(undefined4 *)(puVar37 + -4);
  *(undefined4 *)(puVar37 + -8) = *(undefined4 *)(puVar37 + -8);
  *(UIImage **)(puVar37 + -0xc) = unaff_r6;
  *(int *)(puVar37 + -0x10) = iVar14;
  *(undefined4 *)(puVar37 + -0x14) = uVar12;
  *(VIPVersusBattleHUD **)(puVar37 + -0x18) = __this;
  *(UINumeric **)(puVar37 + -0x1c) = unaff_r10;
  *(undefined **)(puVar37 + -0x20) = unaff_r8;
  puVar26 = (undefined8 *)((uint)(puVar37 + -0x60) & 0xfffffff0);
  *puVar26 = in_q4._0_8_;
  puVar26[1] = in_q4._8_8_;
  puVar26[2] = unaff_d10;
  puVar26[3] = unaff_d11;
  puVar26[4] = unaff_d12;
  puVar26[5] = unaff_d13;
  puVar26[6] = unaff_d14;
  puVar26[7] = unaff_d15;
  *(LocalPlayer **)((int)puVar26 - 0x6c) = pLVar17;
  cVar6 = cRam0141c4d8;
  *(undefined **)((int)puVar26 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar26 + -3) = &UNK_01257fc8;
  *(undefined1 **)((int)puVar26 - 0x14) = puVar37 + -8;
  *(undefined8 **)((int)puVar26 - 0xc) = puVar26 + -0x3a;
  *(undefined **)(puVar26 + -2) = &UNK_0007405f;
  func_0x00e0bfbc((int)puVar26 - 0x34);
  if (cVar6 == '\0') {
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar12;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xf9);
    *(undefined4 *)PTR_DAT_0127cbdc = uVar12;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xfa);
    *(undefined4 *)PTR_DAT_0127cc0c = uVar12;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar12;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar12;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xfb);
    *(undefined4 *)PTR_DAT_0127cc4c = uVar12;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e864(0x80000115);
    *(undefined4 *)PTR_DAT_0127cbac = uVar12;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar12;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar12;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar12;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar12;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x143);
    *(undefined4 *)PTR_DAT_0127cfcc = uVar12;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x144);
    cRam0141c4d8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar12;
  }
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar23 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar26 + -0x15) = 0;
  *(undefined4 *)((int)puVar26 - 0xa4) = uVar12;
  *(undefined4 *)(puVar26 + -0x14) = uVar29;
  *(undefined4 *)((int)puVar26 - 0x9c) = uVar23;
  *(undefined4 *)(puVar26 + -0x17) = 0;
  *(undefined4 *)((int)puVar26 - 0xb4) = uVar12;
  *(undefined4 *)(puVar26 + -0x16) = uVar29;
  *(undefined4 *)((int)puVar26 - 0xac) = uVar23;
  *(undefined4 *)((int)puVar26 - 0x8c) = 0;
  *(undefined4 *)(puVar26 + -0x12) = 0;
  *(undefined4 *)((int)puVar26 - 0x94) = 0;
  *(undefined4 *)((int)puVar26 - 0xc4) = 0;
  *(undefined4 *)(puVar26 + -0x18) = uVar12;
  *(undefined4 *)((int)puVar26 - 0xbc) = uVar29;
  *(undefined4 *)(puVar26 + -0x17) = uVar23;
  *(undefined4 *)((int)puVar26 - 0xdc) = 0;
  *(undefined4 *)(puVar26 + -0x1c) = 0;
  *(undefined4 *)((int)puVar26 - 0x84) = 0;
  *(undefined4 *)(puVar26 + -0x10) = uVar12;
  *(undefined4 *)((int)puVar26 - 0x7c) = uVar29;
  *(undefined4 *)(puVar26 + -0xf) = uVar23;
  *(undefined4 *)(puVar26 + -0x11) = 0;
  *(undefined4 *)(puVar26 + -0x13) = 0;
  *(undefined4 *)((int)puVar26 - 0xd4) = 0;
  *(undefined4 *)(puVar26 + -0x1a) = uVar12;
  *(undefined4 *)((int)puVar26 - 0xcc) = uVar29;
  *(undefined4 *)(puVar26 + -0x19) = uVar23;
  *(undefined4 *)(puVar26 + -0x1b) = 0;
  puVar5 = PTR_DAT_0127ccac;
  if (*(char *)(*(int *)((int)puVar26 - 0x6c) + 0x140) != '\0') goto LAB_000742f4;
  iVar14 = *(int *)PTR_DAT_0127ccac;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    func_0x00e97f1c();
    iVar14 = *(int *)puVar5;
  }
  __this_11 = (undefined4 *)0xffffffff;
  pSVar19 = *(System_String **)(*(int *)(iVar14 + 0x50) + 0x14);
  *(undefined4 *)(puVar26 + -6) = 0xffffffff;
  pvVar8 = UnityEngine.GameObject::FindGameObjectsWithTag((void *)0x0,pSVar19,(void *)0x0);
  *(void **)(puVar26 + -0xd) = pvVar8;
  puVar5 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  *(undefined4 *)(puVar26 + -6) = 0xffffffff;
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar15 != (GameApp *)0x0) {
    __this_11 = (undefined4 *)0xffffffff;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    pGVar16 = GameApp::GetGameWorld(pGVar15,(void *)0x0);
    if (pGVar16 == (GameWorld *)0x0) goto LAB_0007431a;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    pvVar8 = GameWorld::GetRemotePlayers(pGVar16,(void *)0x0);
    *(void **)((int)puVar26 - 100) = pvVar8;
    if (*(int *)(puVar26 + -0xd) != 0) {
      iVar14 = *(int *)(*(int *)(puVar26 + -0xd) + 0xc);
      *(undefined4 *)(puVar26 + -6) = 0xffffffff;
      iVar14 = UnityEngine.Random::Range((void *)0x0,0,iVar14,(void *)0x0);
      *(int *)(puVar26 + -0xc) = iVar14;
      uVar12 = *(undefined4 *)PTR_DAT_0127cbdc;
      *(undefined4 *)(puVar26 + -6) = 0xffffffff;
      uVar12 = func_0x00e919f4(uVar12);
      *(undefined4 *)((int)puVar26 - 0x5c) = uVar12;
      pvVar20 = *(void **)PTR_DAT_0127cbac;
      pvVar8 = *(void **)((int)puVar26 - 0x5c);
      *(undefined4 *)(puVar26 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(pvVar8,pvVar20);
      uVar12 = extraout_s1;
      for (__this_11 = *(undefined4 **)(puVar26 + -0xc);
          (int)__this_11 < (int)*(undefined4 **)(*(int *)(puVar26 + -0xd) + 0xc);
          __this_11 = (undefined4 *)((int)__this_11 + 1)) {
        if (*(undefined4 **)(*(int *)(puVar26 + -0xd) + 0xc) <= __this_11) {
          *(undefined4 *)(puVar26 + -6) = 0xffffffff;
          func_0x00e89b48();
          *(undefined4 *)(puVar26 + -6) = 0xffffffff;
          func_0x00e89944();
        }
        if (*(int *)((int)puVar26 - 0x5c) == 0) goto LAB_00074310;
        uVar12 = *(undefined4 *)((int)puVar26 - 0x5c);
        uVar29 = *(undefined4 *)(*(int *)(puVar26 + -0xd) + (int)__this_11 * 4 + 0x10);
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        func_0x00e97d5c((int)puVar26 - 0x74,0x16,uVar12);
        uVar12 = *(undefined4 *)((int)puVar26 - 0x74);
        pcVar24 = (code *)**(undefined4 **)(puVar26 + -0xe);
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        (*pcVar24)(uVar12,uVar29);
        uVar12 = extraout_s1_00;
      }
      if (*(int *)(puVar26 + -0xc) < 1) {
        *(undefined **)(puVar26 + -0x31) = puVar5;
        if (*(int *)((int)puVar26 - 0x5c) == 0) goto LAB_00074310;
      }
      else {
        *(undefined **)(puVar26 + -0x31) = puVar5;
        iVar14 = *(int *)(puVar26 + -0xd);
        __this_11 = (undefined4 *)0x0;
        do {
          if (*(undefined4 **)(*(int *)(puVar26 + -0xd) + 0xc) <= __this_11) {
            *(undefined4 *)(puVar26 + -6) = 0xffffffff;
            func_0x00e89b48();
            *(undefined4 *)(puVar26 + -6) = 0xffffffff;
            func_0x00e89944();
          }
          if (*(int *)((int)puVar26 - 0x5c) == 0) goto LAB_00074310;
          uVar12 = *(undefined4 *)((int)puVar26 - 0x5c);
          uVar29 = *(undefined4 *)(iVar14 + 0x10 + (int)__this_11 * 4);
          *(undefined4 *)(puVar26 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar26 - 0x74,0x16,uVar12);
          uVar12 = *(undefined4 *)((int)puVar26 - 0x74);
          pcVar24 = (code *)**(undefined4 **)(puVar26 + -0xe);
          *(undefined4 *)(puVar26 + -6) = 0xffffffff;
          (*pcVar24)(uVar12,uVar29);
          __this_11 = (undefined4 *)((int)__this_11 + 1);
          uVar12 = extraout_s1_01;
        } while ((int)__this_11 < *(int *)(puVar26 + -0xc));
      }
      piVar34 = (int *)PTR_DAT_0127cc0c;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = in_q4._8_8_;
      auVar46 = auVar2 << 0x40;
      uVar29 = 0xffffffff;
      *(undefined **)((int)puVar26 - 0x16c) = PTR_DAT_0127cc0c;
      uVar23 = 0xffffffff;
      fVar40 = 0.0;
      __this_11 = (undefined4 *)0x0;
      *(undefined **)((int)puVar26 - 0x164) = PTR_DAT_0127cb74;
      *(undefined **)(puVar26 + -0x2b) = PTR_DAT_0127cacc;
      *(undefined **)((int)puVar26 - 0x15c) = PTR_DAT_0127cae0;
      *(undefined **)((int)puVar26 - 0x18c) = PTR_DAT_0127cc1c;
      *(undefined **)(puVar26 + -0x2e) = PTR_DAT_0127caf4;
      *(undefined4 *)(puVar26 + -0x2d) = 0;
      *(undefined **)((int)puVar26 - 0x174) = PTR_DAT_0127c314;
      iVar14 = 0;
      while( true ) {
        iVar21 = (int)puVar26 - 0x74;
        *(int *)((int)puVar26 - 0x3c) = iVar14;
        *(undefined4 *)((int)puVar26 - 0x4c) = uVar29;
        *(undefined4 **)(puVar26 + -7) = __this_11;
        *(float *)(puVar26 + -8) = fVar40;
        *(int *)((int)puVar26 - 0x44) = auVar46._0_4_;
        *(undefined4 *)(puVar26 + -9) = uVar23;
        uVar29 = *(undefined4 *)((int)puVar26 - 0x5c);
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        func_0x00e97d5c(fVar40,uVar12,iVar21,0x14,uVar29);
        uVar12 = *(undefined4 *)((int)puVar26 - 0x74);
        pcVar24 = (code *)**(undefined4 **)(puVar26 + -0xe);
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        iVar14 = (*pcVar24)(uVar12);
        puVar32 = (undefined4 *)0xffffffff;
        if (iVar14 <= *(int *)((int)puVar26 - 0x3c)) break;
        uVar12 = *(undefined4 *)((int)puVar26 - 0x5c);
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        func_0x00e97d5c(iVar21,0x1f,uVar12);
        uVar12 = *(undefined4 *)((int)puVar26 - 0x74);
        pcVar24 = (code *)**(undefined4 **)(puVar26 + -0xe);
        uVar29 = *(undefined4 *)((int)puVar26 - 0x3c);
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        __this_06 = (UnityEngine_Object *)(*pcVar24)(uVar12,uVar29);
        if (__this_06 == (UnityEngine_Object *)0x0) goto LAB_00074310;
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        pSVar19 = UnityEngine.Object::get_name(__this_06,(void *)0x0);
        if (((*(byte *)(*piVar34 + 0xad) & 1) != 0) && (*(int *)(*piVar34 + 0x60) == 0)) {
          *(undefined4 *)(puVar26 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        __this_11 = (undefined4 *)0x0;
        if (pSVar19 == (System_String *)0x0) goto LAB_00074310;
        value_00 = *(System_String **)(*(int *)(*piVar34 + 0x50) + 8);
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        bVar39 = System.String::StartsWith(pSVar19,value_00,(void *)0x0);
        uVar29 = *(undefined4 *)((int)puVar26 - 0x4c);
        uVar23 = *(undefined4 *)(puVar26 + -9);
        auVar47._4_12_ = auVar46._4_12_;
        auVar47._0_4_ = *(undefined4 *)((int)puVar26 - 0x44);
        fVar40 = *(float *)(puVar26 + -8);
        __this_11 = *(undefined4 **)(puVar26 + -7);
        uVar12 = extraout_s1_02;
        auVar46 = auVar47;
        if (bVar39) {
          uVar12 = *(undefined4 *)((int)puVar26 - 0x5c);
          *(undefined4 *)(puVar26 + -6) = 0xffffffff;
          func_0x00e97d5c(iVar21,0x1f,uVar12);
          uVar12 = *(undefined4 *)((int)puVar26 - 0x74);
          pcVar24 = (code *)**(undefined4 **)(puVar26 + -0xe);
          uVar29 = *(undefined4 *)((int)puVar26 - 0x3c);
          *(undefined4 *)(puVar26 + -6) = 0xffffffff;
          pUVar9 = (UnityEngine_GameObject *)(*pcVar24)(uVar12,uVar29);
          if (pUVar9 != (UnityEngine_GameObject *)0x0) {
            *(undefined4 *)(puVar26 + -6) = 0xffffffff;
            method_00 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
            if (method_00 != (UnityEngine_Transform *)0x0) {
              iVar14 = *(int *)((int)puVar26 - 100);
              *(undefined4 *)(puVar26 + -6) = 0xffffffff;
              UVar1 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)((int)puVar26 - 0xec),method_00);
              __this_11 = (undefined4 *)0x0;
              *(undefined4 *)((int)puVar26 - 0xf4) = 0;
              *(undefined4 *)(puVar26 + -0x1f) = 0;
              *(undefined4 *)(puVar26 + -0x1e) = 0;
              *(undefined4 *)(puVar26 + -6) = 0xffffffff;
              *(undefined4 *)(puVar26 + -0x3a) = 0;
              UnityEngine.Vector3::_ctor(UVar1,x,y,z,puVar26 + -0x1f);
              uVar12 = *(undefined4 *)((int)puVar26 - 0xe4);
              uVar23 = *(undefined4 *)((int)puVar26 - 0xf4);
              uVar29 = *(undefined4 *)(puVar26 + -0x1e);
              *(undefined4 *)(puVar26 + -6) = 0xffffffff;
              *(undefined4 *)(puVar26 + -0x3a) = uVar12;
              *(undefined4 *)((int)puVar26 - 0x1cc) = *(undefined4 *)(puVar26 + -0x1f);
              *(undefined4 *)(puVar26 + -0x39) = uVar23;
              *(undefined4 *)((int)puVar26 - 0x1c4) = uVar29;
              *(undefined4 *)(puVar26 + -0x38) = 0;
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3;
              b.z = extraout_s5;
              UVar1.y = (float)extraout_s1_03;
              UVar1.x = (float)extraout_s0;
              UVar1.z = extraout_s2;
              UnityEngine.Vector3::op_Addition((void *)((int)puVar26 - 0x104),UVar1,b,(void *)0x0);
              if (iVar14 != 0) {
                pvVar8 = *(void **)((int)puVar26 - 100);
                __this_11 = (undefined4 *)((int)puVar26 - 0x114);
                *(undefined4 *)(puVar26 + -0x2f) = *(undefined4 *)((int)puVar26 - 0x104);
                *(undefined4 *)((int)puVar26 - 0x17c) = *(undefined4 *)(puVar26 + -0x20);
                *(undefined4 *)(puVar26 + -0x30) = *(undefined4 *)((int)puVar26 - 0xfc);
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator(__this_11,pvVar8);
                uVar12 = *(undefined4 *)(puVar26 + -0x22);
                uVar29 = *(undefined4 *)((int)puVar26 - 0x10c);
                uVar23 = *(undefined4 *)(puVar26 + -0x21);
                bVar7 = 0;
                *(undefined4 *)((int)puVar26 - 0x84) = *__this_11;
                *(undefined4 *)(puVar26 + -0x10) = uVar12;
                *(undefined4 *)((int)puVar26 - 0x7c) = uVar29;
                *(undefined4 *)(puVar26 + -0xf) = uVar23;
                uVar12 = 0x461c3c00;
                do {
                  *(byte *)((int)puVar26 - 0x54) = bVar7 & 1;
                  *(uint *)((int)puVar26 - 0x184) = *(byte *)((int)puVar26 - 0x54) ^ 1;
                  do {
                    *(undefined4 *)(puVar26 + -10) = uVar12;
                    do {
                      do {
                        do {
                          pvVar8 = (void *)**(undefined4 **)(puVar26 + -0x2b);
                          *(undefined4 *)(puVar26 + -6) = 0xe;
                          bVar39 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                   MoveNext((int)puVar26 - 0x84,pvVar8);
                          auVar47._0_4_ = *(undefined4 *)(puVar26 + -10);
                          if (!bVar39) {
                            piVar34 = *(int **)((int)puVar26 - 0x16c);
                            uVar12 = *(undefined4 *)(puVar26 + -0x10);
                            uVar29 = *(undefined4 *)((int)puVar26 - 0x7c);
                            uVar23 = *(undefined4 *)(puVar26 + -0xf);
                            uVar25 = **(undefined4 **)(puVar26 + -0x2e);
                            *(undefined4 *)((int)puVar26 - 0x154) =
                                 *(undefined4 *)((int)puVar26 - 0x84);
                            *(undefined4 *)(puVar26 + -0x2a) = uVar12;
                            *(undefined4 *)((int)puVar26 - 0x14c) = uVar29;
                            *(undefined4 *)(puVar26 + -0x29) = uVar23;
                            *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                            iVar14 = func_0x00e91990(uVar25);
                            if (iVar14 == 0) goto LAB_00074310;
                            uVar12 = **(undefined4 **)((int)puVar26 - 0x174);
                            *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                            func_0x00e97d9c((int)puVar26 - 0x74,0,uVar12);
                            uVar12 = *(undefined4 *)((int)puVar26 - 0x74);
                            pcVar24 = (code *)**(undefined4 **)(puVar26 + -0xe);
                            *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                            (*pcVar24)(uVar12);
                            __this_11 = (undefined4 *)0x0;
                            fVar22 = auVar47._0_4_;
                            uVar12 = extraout_s1_08;
                            if (*(char *)((int)puVar26 - 0x54) == '\x01') {
                              uVar29 = *(undefined4 *)((int)puVar26 - 0x4c);
                              uVar23 = *(undefined4 *)(puVar26 + -9);
                              uVar25 = *(undefined4 *)((int)puVar26 - 0x44);
                              fVar40 = *(float *)(puVar26 + -8);
                              if (*(float *)((int)puVar26 - 0x44) < fVar22) {
                                uVar23 = *(undefined4 *)(puVar26 + -9);
                                fVar40 = *(float *)(puVar26 + -8);
                                uVar29 = *(undefined4 *)((int)puVar26 - 0x3c);
                                auVar46 = auVar47;
                                goto LAB_00073cbc;
                              }
                            }
                            else {
                              puVar32 = *(undefined4 **)((int)puVar26 - 0x3c);
                              if (225.0 <= fVar22) goto LAB_00074184;
                              uVar29 = *(undefined4 *)((int)puVar26 - 0x4c);
                              uVar23 = *(undefined4 *)(puVar26 + -9);
                              uVar25 = *(undefined4 *)((int)puVar26 - 0x44);
                              fVar40 = *(float *)(puVar26 + -8);
                              if (*(float *)(puVar26 + -8) < fVar22) {
                                uVar29 = *(undefined4 *)((int)puVar26 - 0x4c);
                                uVar25 = *(undefined4 *)((int)puVar26 - 0x44);
                                uVar23 = *(undefined4 *)((int)puVar26 - 0x3c);
                                fVar40 = fVar22;
                              }
                            }
                            auVar46._4_4_ = extraout_s5_02;
                            auVar46._0_4_ = uVar25;
                            auVar46._8_8_ = auVar47._8_8_;
                            goto LAB_00073cbc;
                          }
                          pvVar8 = (void *)**(undefined4 **)((int)puVar26 - 0x15c);
                          *(undefined4 *)(puVar26 + -6) = 0xf;
                          pPVar10 = (Player *)
                                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                    get_Current((int)puVar26 - 0x84,pvVar8);
                        } while (pPVar10 == (Player *)0x0);
                        *(undefined4 *)(puVar26 + -6) = 1;
                        *(Player **)(puVar26 + -0x2c) = pPVar10;
                        bVar39 = Player::InPlayingState(pPVar10,pPVar10);
                      } while (!bVar39);
                      pPVar10 = *(Player **)((int)puVar26 - 0x6c);
                      *(undefined4 *)(puVar26 + -6) = 2;
                      bVar39 = Player::IsSameTeam(pPVar10,*(Player **)(puVar26 + -0x2c),
                                                  *(Player **)(puVar26 + -0x2c));
                    } while (bVar39);
                    pvVar8 = *(void **)(*(int *)(puVar26 + -0x2c) + 0xc);
                    if (pvVar8 == (void *)0x0) {
                      *(undefined4 *)(puVar26 + -6) = 3;
                      func_0x00e899f0();
                      pvVar8 = extraout_r1;
                    }
                    *(undefined4 *)(puVar26 + -6) = 4;
                    UVar1 = UnityEngine.Transform::get_position
                                      ((UnityEngine_Transform *)(puVar26 + -0x24),pvVar8);
                    *(undefined4 *)(puVar26 + -0x25) = 0;
                    *(undefined4 *)((int)puVar26 - 300) = 0;
                    *(undefined4 *)((int)puVar26 - 0x124) = 0;
                    *(undefined4 *)(puVar26 + -6) = 5;
                    *(undefined4 *)(puVar26 + -0x3a) = 0;
                    UnityEngine.Vector3::_ctor(UVar1,x_00,y_00,z_00,(void *)((int)puVar26 - 300));
                    __this_11 = (undefined4 *)0x6;
                    uVar12 = *(undefined4 *)((int)puVar26 - 300);
                    uVar23 = *(undefined4 *)(puVar26 + -0x25);
                    uVar29 = *(undefined4 *)((int)puVar26 - 0x124);
                    *(undefined4 *)(puVar26 + -6) = 6;
                    *(undefined4 *)(puVar26 + -0x3a) = *(undefined4 *)(puVar26 + -0x23);
                    *(undefined4 *)((int)puVar26 - 0x1cc) = uVar12;
                    *(undefined4 *)(puVar26 + -0x39) = uVar23;
                    *(undefined4 *)((int)puVar26 - 0x1c4) = uVar29;
                    *(undefined4 *)(puVar26 + -0x38) = 0;
                    b_00.y = (float)extraout_s4_00;
                    b_00.x = (float)extraout_s3_00;
                    b_00.z = extraout_s5_00;
                    a.y = (float)extraout_s1_04;
                    a.x = (float)extraout_s0_00;
                    a.z = extraout_s2_00;
                    UVar1 = UnityEngine.Vector3::op_Addition(puVar26 + -0x27,a,b_00,(void *)0x0);
                    *(undefined4 *)(puVar26 + -6) = 7;
                    *(undefined4 *)(puVar26 + -0x3a) = *(undefined4 *)(puVar26 + -0x26);
                    *(undefined4 *)((int)puVar26 - 0x1cc) = *(undefined4 *)(puVar26 + -0x2f);
                    *(undefined4 *)(puVar26 + -0x39) = *(undefined4 *)((int)puVar26 - 0x17c);
                    *(undefined4 *)((int)puVar26 - 0x1c4) = *(undefined4 *)(puVar26 + -0x30);
                    *(undefined4 *)(puVar26 + -0x38) = 0;
                    b_01.y = (float)b_00.y;
                    b_01.x = (float)extraout_s3_01;
                    b_01.z = b_00.z;
                    UVar1 = UnityEngine.Vector3::op_Subtraction
                                      ((void *)((int)puVar26 - 0x144),UVar1,b_01,(void *)0x0);
                    uVar12 = *(undefined4 *)((int)puVar26 - 0x144);
                    *(undefined4 *)(puVar26 + -0x11) = *(undefined4 *)((int)puVar26 - 0x13c);
                    *(undefined4 *)(puVar26 + -0x12) = uVar12;
                    *(undefined4 *)((int)puVar26 - 0x8c) = *(undefined4 *)(puVar26 + -0x28);
                    *(undefined4 *)(puVar26 + -6) = 8;
                    *(undefined4 *)(puVar26 + -0x3a) = 0;
                    UnityEngine.Vector3::_ctor(UVar1,x_01,b_01.y,b_01.z,puVar26 + -0x1c);
                    *(undefined4 *)(puVar26 + -6) = 9;
                    __this_01.y = (float)extraout_s1_05;
                    __this_01.x = (float)extraout_s0_01;
                    __this_01.z = extraout_s2_01;
                    UnityEngine.Vector3::get_sqrMagnitude(__this_01,puVar26 + -0x1c);
                    fVar40 = *(float *)(puVar26 + -10);
                    if (extraout_r0 < *(float *)(puVar26 + -10)) {
                      fVar40 = extraout_r0;
                    }
                    *(float *)(puVar26 + -0xb) = fVar40;
                    uVar12 = *(undefined4 *)(puVar26 + -0xb);
                  } while (((uint)(extraout_r0 < 2025.0) & *(uint *)((int)puVar26 - 0x184)) == 0);
                  uVar29 = *(undefined4 *)((int)puVar26 - 0x8c);
                  uVar23 = *(undefined4 *)(puVar26 + -0x11);
                  *(undefined4 *)(puVar26 + -6) = 10;
                  *(undefined4 *)(puVar26 + -0x3a) = *(undefined4 *)(puVar26 + -0x12);
                  *(undefined4 *)((int)puVar26 - 0x1cc) = uVar29;
                  *(undefined4 *)(puVar26 + -0x39) = uVar23;
                  uVar29 = *(undefined4 *)(puVar26 + -0x2f);
                  uVar23 = *(undefined4 *)((int)puVar26 - 0x17c);
                  uVar25 = *(undefined4 *)(puVar26 + -0x30);
                  *(undefined4 *)((int)puVar26 - 0x1c4) = 0;
                  __this_00.m_Origin.y = (float)uVar29;
                  __this_00.m_Origin.x = (float)(puVar26 + -0x15);
                  __this_00.m_Direction.x = (float)uVar25;
                  __this_00.m_Origin.z = (float)uVar23;
                  __this_00.m_Direction._4_8_ = puVar26[-0x3a];
                  direction.y = 2025.0;
                  direction.x = extraout_r0;
                  direction.z = extraout_s5_01;
                  origin.y = (float)extraout_s1_06;
                  origin.x = (float)uVar12;
                  origin.z = extraout_r0;
                  UnityEngine.Ray::_ctor(__this_00,origin,direction,*(void **)(puVar26 + -0x39));
                  *(undefined4 *)(puVar26 + -6) = 0xb;
                  __this_02.y = (float)extraout_s1_07;
                  __this_02.x = (float)extraout_s0_02;
                  __this_02.z = extraout_s2_02;
                  UnityEngine.Vector3::get_magnitude(__this_02,puVar26 + -0x12);
                  *(undefined4 *)(puVar26 + -0x2c) = extraout_r0_00;
                  uVar25 = *(undefined4 *)(puVar26 + -0x15);
                  iVar14 = **(int **)((int)puVar26 - 0x18c);
                  uVar12 = *(undefined4 *)((int)puVar26 - 0xa4);
                  fVar40 = *(float *)(puVar26 + -0x14);
                  uVar38 = *(undefined4 *)((int)puVar26 - 0x9c);
                  uVar29 = *(undefined4 *)((int)puVar26 - 0x94);
                  uVar23 = *(undefined4 *)(puVar26 + -0x13);
                  if ((*(byte *)(iVar14 + 0xad) & 1) != 0) {
                    *(undefined4 *)(puVar26 + -0x34) = uVar29;
                    *(undefined4 *)((int)puVar26 - 0x19c) = uVar23;
                    *(undefined4 *)(puVar26 + -0x33) = uVar38;
                    iVar21 = *(int *)(iVar14 + 0x60);
                    *(float *)((int)puVar26 - 0x194) = fVar40;
                    *(undefined4 *)(puVar26 + -0x32) = uVar12;
                    *(undefined4 *)((int)puVar26 - 0x184) = uVar25;
                    if (iVar21 == 0) {
                      *(undefined4 *)(puVar26 + -6) = 0xc;
                      func_0x00e97f1c();
                      iVar14 = **(int **)((int)puVar26 - 0x18c);
                    }
                    uVar25 = *(undefined4 *)((int)puVar26 - 0x184);
                    uVar12 = *(undefined4 *)(puVar26 + -0x32);
                    fVar40 = *(float *)((int)puVar26 - 0x194);
                    uVar29 = *(undefined4 *)(puVar26 + -0x34);
                    uVar23 = *(undefined4 *)((int)puVar26 - 0x19c);
                    uVar38 = *(undefined4 *)(puVar26 + -0x33);
                  }
                  iVar14 = *(int *)(iVar14 + 0x50);
                  fVar22 = *(float *)(puVar26 + -0x2c);
                  uVar27 = *(uint *)(iVar14 + 4);
                  uVar36 = *(uint *)(iVar14 + 8);
                  uVar11 = *(uint *)(iVar14 + 0x10);
                  *(undefined4 *)(puVar26 + -6) = 0xd;
                  *(undefined4 *)(puVar26 + -0x37) = 0;
                  __this_11 = (undefined4 *)(1 << (uVar36 & 0x1f));
                  *(uint *)((int)puVar26 - 0x1bc) =
                       1 << (uVar11 & 0x1f) | 1 << (uVar27 & 0x1f) | (uint)__this_11;
                  *(float *)(puVar26 + -0x38) = fVar22;
                  *(uint *)((int)puVar26 - 0x1c4) = (int)puVar26 - 0xd4;
                  *(undefined4 *)(puVar26 + -0x39) = uVar29;
                  *(undefined4 *)((int)puVar26 - 0x1cc) = uVar23;
                  *(undefined4 *)(puVar26 + -0x3a) = uVar38;
                  ray.m_Origin.y = (float)uVar12;
                  ray.m_Origin.x = (float)uVar25;
                  ray.m_Origin.z = fVar40;
                  ray.m_Direction = *(UnityEngine_Vector3 *)(puVar26 + -0x3a);
                  bVar39 = UnityEngine.Physics::Raycast
                                     ((void *)0x0,ray,
                                      *(UnityEngine_RaycastHit **)((int)puVar26 - 0x1c4),fVar22,
                                      *(int *)(puVar26 + -0x38),*(void **)((int)puVar26 - 0x1bc));
                  uVar12 = *(undefined4 *)(puVar26 + -0xb);
                  bVar7 = !bVar39 | *(byte *)((int)puVar26 - 0x54);
                } while( true );
              }
            }
          }
          goto LAB_00074310;
        }
LAB_00073cbc:
        iVar14 = *(int *)((int)puVar26 - 0x3c) + 1;
      }
LAB_00074184:
      __this_11 = *(undefined4 **)(puVar26 + -9);
      puVar35 = *(undefined4 **)((int)puVar26 - 0x4c);
      iVar14 = *(int *)(puVar26 + -0xc);
      uVar29 = *(undefined4 *)(*(int *)(puVar26 + -0xd) + 0xc);
      uVar12 = *(undefined4 *)PTR_DAT_0127cc4c;
      *(undefined4 *)(puVar26 + -6) = 0xffffffff;
      __this_07 = (PlayerRebirthRequest *)func_0x00e919f4(uVar12);
      *(undefined4 *)(puVar26 + -6) = 0xffffffff;
      if (puVar32 != (undefined4 *)0xffffffff) {
        __this_11 = puVar32;
      }
      if (__this_11 == (undefined4 *)0xffffffff) {
        __this_11 = puVar35;
      }
      if (__this_11 != (undefined4 *)0xffffffff) {
        iVar14 = iVar14 + (int)__this_11;
      }
      bVar7 = func_0x00e0c25c(iVar14,uVar29);
      PlayerRebirthRequest::_ctor(__this_07,bVar7,(void *)0x0);
      if (((*(byte *)(**(int **)(puVar26 + -0x31) + 0xad) & 1) != 0) &&
         (*(int *)(**(int **)(puVar26 + -0x31) + 0x60) == 0)) {
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        func_0x00e97f1c();
      }
      *(undefined4 *)(puVar26 + -6) = 0xffffffff;
      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar15 != (GameApp *)0x0) {
        __this_11 = (undefined4 *)0xffffffff;
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        __this_08 = GameApp::GetNetworkManager(pGVar15,(void *)0x0);
        if (__this_08 == (NetworkManager *)0x0) goto LAB_0007431a;
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        NetworkManager::SendRequest(__this_08,__this_07,(void *)0x0);
        puVar5 = PTR_DAT_0127c380;
        *(undefined1 *)(*(int *)((int)puVar26 - 0x6c) + 0x140) = 1;
        pvVar8 = *(void **)(*(int *)((int)puVar26 - 0x6c) + 0x118);
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          *(undefined4 *)(puVar26 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        pvVar20 = *(void **)PTR_DAT_0127cfcc;
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        pSVar19 = System.String::Concat((void *)0x0,pvVar20,pvVar8,(void *)0x0);
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        UnityEngine.Debug::Log((void *)0x0,pSVar19,(void *)0x0);
        pSVar19 = *(System_String **)PTR_DAT_0127cfd0;
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        pUVar9 = UnityEngine.GameObject::Find((void *)0x0,pSVar19,(void *)0x0);
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        bVar39 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar39) goto LAB_000742f4;
        __this_11 = (undefined4 *)0x0;
        if (pUVar9 != (UnityEngine_GameObject *)0x0) {
          pvVar8 = *(void **)PTR_DAT_0127cb30;
          *(undefined4 *)(puVar26 + -6) = 0xffffffff;
          __this_09 = (InGameUIScript *)
                      UnityEngine.GameObject::GetComponent<SpriteRenderer>(pUVar9,pvVar8);
          *(undefined4 *)(puVar26 + -6) = 0xffffffff;
          bVar39 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)__this_09,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (!bVar39) {
LAB_000742f4:
            func_0x00e0bfa4((int)puVar26 - 0x34);
            return;
          }
          __this_11 = (undefined4 *)0x0;
          if (__this_09 != (InGameUIScript *)0x0) {
            *(undefined4 *)(puVar26 + -6) = 0xffffffff;
            InGameUIScript::WaitVSRebirthEnd(__this_09,(void *)0x0);
            goto LAB_000742f4;
          }
        }
      }
    }
  }
LAB_00074310:
  *(undefined4 *)(puVar26 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_0007431a:
  *(undefined4 **)(puVar26 + -6) = __this_11;
  func_0x00e899f0();
  *(undefined4 *)(puVar26 + -6) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)(puVar26 + -6) = 0xffffffff;
  func_0x00047c54(*(undefined4 *)(puVar26 + -0x2d));
                    /* WARNING: Could not recover jumptable at 0x00074338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



