// TDMVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TDMVersusBattleHUD___ctor (TDMVersusBattleHUD_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x2204ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMVersusBattleHUD::_ctor(TDMVersusBattleHUD *__this,UIStateManager *stateMgr,void *method)

{
  VersusBattleHUD::_ctor((VersusBattleHUD *)__this,stateMgr);
  __this->stateMgr = stateMgr;
  return;
}



// void TDMVersusBattleHUD__Close (TDMVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2204bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMVersusBattleHUD::Close(TDMVersusBattleHUD *__this,void *method)

{
  undefined4 uVar1;
  GameUIManager *pGVar2;
  void *message;
  void *method_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  undefined1 *puVar3;
  undefined4 unaff_lr;
  undefined4 *puVar4;
  ulonglong uVar5;
  
  if (cRam0141e774 == '\0') {
    uVar1 = func_0x00e8e7f8(0x372);
    method = PTR_DAT_0127edac;
    *(undefined4 *)PTR_DAT_0127edac = uVar1;
    cRam0141e774 = '\x01';
  }
  BattleHUD::Close((BattleHUD *)__this,method);
  if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar2 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameUIManager *)0x0) {
    pGVar2 = (GameUIManager *)func_0x00e899f0();
  }
  uVar5 = ZEXT48(pGVar2);
  puVar3 = (undefined1 *)register0x00000054;
  while( true ) {
    *(undefined4 *)(puVar3 + -4) = unaff_lr;
    *(undefined4 **)(puVar3 + -8) = unaff_r7;
    puVar4 = (undefined4 *)(puVar3 + -0xc);
    *puVar4 = unaff_r5;
    *(undefined4 *)(puVar3 + -0x10) = unaff_r4;
    if (cRam0141ea2c == '\x01') {
      message = *(void **)PTR_DAT_0127f640;
    }
    else {
      message = (void *)func_0x00e8f1d0(0x542,(int)(uVar5 >> 0x20));
      *(void **)PTR_DAT_0127f640 = message;
      cRam0141ea2c = '\x01';
    }
    UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
    GameUIManager::RemoveUI((GameUIManager *)uVar5,1,method_00);
    unaff_r4 = 2;
    unaff_r5 = *puVar4;
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(puVar3 + -4);
    unaff_r7 = (undefined4 *)(puVar3 + -8);
    *unaff_r7 = *(undefined4 *)(puVar3 + -8);
    *puVar4 = *(undefined4 *)(puVar3 + -0x10);
    if (((GameUIManager *)uVar5)->mRemovedStatusList != (void *)0x0) break;
    unaff_lr = 0x23b53f;
    uVar5 = func_0x00e899f0();
    puVar3 = puVar3 + -0x14;
  }
  func_0x00e97d5c(puVar3 + -0x14,0x16);
  (*(code *)**(undefined4 **)(puVar3 + -0x10))(*(undefined4 *)(puVar3 + -0x14),2);
  return;
}



// bool TDMVersusBattleHUD__Create (TDMVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x22052c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TDMVersusBattleHUD::Create(TDMVersusBattleHUD *__this,void *method)

{
  undefined1 extraout_r0;
  undefined4 uVar1;
  GameUIManager *__this_00;
  UIStateManager *pUVar2;
  BattleHUD *__this_01;
  void *method_00;
  UIManager *extraout_r2;
  UIManager *pUVar3;
  MessageBoxUI *pMVar4;
  undefined4 uStackY_30;
  undefined4 *puStackY_2c;
  TDMVersusBattleHUD *pTStackY_28;
  int iStackY_24;
  undefined4 uStackY_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam0141e778 == '\0') {
    uVar1 = func_0x00e8e7f8(0x372);
    method = PTR_DAT_0127edac;
    *(undefined4 *)PTR_DAT_0127edac = uVar1;
    cRam0141e778 = '\x01';
  }
  BattleHUD::Create((BattleHUD *)__this,method);
  if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameUIManager *)0x0) {
    GameUIManager::LoadHUD(__this_00,1,__this->stateMgr,__this,(void *)0x0);
    pUVar2 = __this->stateMgr;
    pUVar3 = extraout_r2;
    if (pUVar2 != (UIStateManager *)0x0) {
      pUVar3 = pUVar2->m_UIPopupManager;
    }
    if (pUVar2 != (UIStateManager *)0x0 && pUVar3 != (UIManager *)0x0) {
      pMVar4 = __this->msgUI;
      func_0x00e97d5c(&uStack_18,6);
      (*(code *)*uStack_14)(uStack_18,pMVar4);
      return true;
    }
  }
  __this_01 = (BattleHUD *)func_0x00e899f0();
  uStackY_20 = 0x2245c9;
  pTStackY_28 = __this;
  iStackY_24 = (int)register0x00000054 + -8;
  func_0x00e97d5c(&uStackY_30,0x13,__this_01);
  (*(code *)*puStackY_2c)(uStackY_30);
  BattleHUD::UpdateJoyStick(__this_01,method_00);
  return (bool)extraout_r0;
}



// void TDMVersusBattleHUD__UpdateAllHUD (TDMVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2205c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMVersusBattleHUD::UpdateAllHUD(TDMVersusBattleHUD *__this,void *method)

{
  void *method_00;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,0x13,__this);
  (*(code *)*puStack_10)(uStack_14);
  BattleHUD::UpdateJoyStick((BattleHUD *)__this,method_00);
  return;
}



// void TDMVersusBattleHUD__UpdateAllHUDWhenWaitingRebirth (TDMVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2205ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMVersusBattleHUD::UpdateAllHUDWhenWaitingRebirth(TDMVersusBattleHUD *__this,void *method)

{
  undefined *puVar1;
  TDMVersusBattleHUD *pTVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  GameApp *pGVar5;
  GameWorld *pGVar6;
  System_String *pSVar7;
  int iVar8;
  void *pvVar9;
  void *method_00;
  int unaff_r4;
  UINumeric *pUVar10;
  UINumeric *__this_00;
  UINumeric *unaff_r5;
  uint uVar11;
  void *unaff_r6;
  int unaff_r7;
  UnitUI *unaff_r8;
  TDMVersusBattleHUD *unaff_r10;
  VSBattleInformation *unaff_r11;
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
  
  VersusBattleHUD::UpdateAllHUDWhenWaitingRebirth((VersusBattleHUD *)__this,method);
  do {
    pTVar2 = __this;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(void **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(UINumeric **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(VSBattleInformation **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(TDMVersusBattleHUD **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(UnitUI **)((int)register0x00000054 + -0x20) = unaff_r8;
    pUVar10 = (UINumeric *)0x141e780;
    if (cRam0141e780 == '\0') {
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      uVar3 = func_0x00e8e7f8(0x123);
      in_q0.g = (float)extraout_var._0_4_;
      in_q0.b = (float)extraout_var._4_4_;
      in_q0.a = (float)extraout_var._8_4_;
      in_q0.r = extraout_s0;
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
      cRam0141e780 = '\x01';
    }
    pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar4 != (Res2DManager *)0x0) {
      pUVar10 = pRVar4->vUI;
    }
    __this_00 = pUVar10;
    if (pRVar4 != (Res2DManager *)0x0 && pUVar10 != (UINumeric *)0x0) {
      if (pUVar10->m_Id == 0) {
        func_0x00e89b48();
        in_q0.r = (float)func_0x00e89944();
        in_q0.g = (float)extraout_var_00._0_4_;
        in_q0.b = (float)extraout_var_00._4_4_;
        in_q0.a = (float)extraout_var_00._8_4_;
      }
      __this_00 = (UINumeric *)PTR_DAT_0127cb14;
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
        if (((*(byte *)(*(int *)__this_00 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)__this_00 + 0x60) == 0)) {
          in_q0.r = (float)func_0x00e97f1c();
          in_q0.g = (float)extraout_var_02._0_4_;
          in_q0.b = (float)extraout_var_02._4_4_;
          in_q0.a = (float)extraout_var_02._8_4_;
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar5 != (GameApp *)0x0) &&
           (pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar6 != (GameWorld *)0x0)) {
          unaff_r11 = GameWorld::get_BattleInfo(pGVar6,(void *)0x0);
          if (unaff_r11 == (VSBattleInformation *)0x0) {
            return;
          }
          __this_00 = pTVar2->mLeftTeamScoreNumeric;
          if (__this_00 == (UINumeric *)0x0) {
LAB_00224796:
            __this_00 = pTVar2->mRightTeamScoreNumeric;
            if (__this_00 == (UINumeric *)0x0) {
              return;
            }
            unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r11,(void *)0x0);
            if (unaff_r6 != (void *)0x0) {
              uVar11 = pTVar2->mOppositeTeamName;
              if (*(uint *)((int)unaff_r6 + 0xc) <= uVar11) {
                func_0x00e89b48();
                in_q0.r = (float)func_0x00e89944();
                in_q0.g = (float)extraout_var_06._0_4_;
                in_q0.b = (float)extraout_var_06._4_4_;
                in_q0.a = (float)extraout_var_06._8_4_;
              }
              pSVar7 = System.Int32::ToString((int)unaff_r6 + uVar11 * 4 + 0x10,(void *)0x0);
              *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
              UINumeric::SetNumeric
                        (__this_00,unaff_r8,4,pSVar7,*(void **)((int)register0x00000054 + -0x28));
              puVar1 = PTR_DAT_0127ccd8;
              unaff_r5 = pTVar2->mRightTeamScoreNumeric;
              iVar8 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                in_q0.r = (float)func_0x00e97f1c();
                in_q0.g = (float)extraout_var_07._0_4_;
                in_q0.b = (float)extraout_var_07._4_4_;
                in_q0.a = (float)extraout_var_07._8_4_;
                iVar8 = *(int *)puVar1;
              }
              __this_00 = *(UINumeric **)(*(int *)(iVar8 + 0x50) + 600);
              if (__this_00 != (UINumeric *)0x0) {
                unaff_r6 = (void *)pTVar2->mOppositeTeamName;
                if ((void *)__this_00->m_Id <= unaff_r6) {
                  func_0x00e89b48();
                  in_q0.r = (float)func_0x00e89944();
                  in_q0.g = (float)extraout_var_08._0_4_;
                  in_q0.b = (float)extraout_var_08._4_4_;
                  in_q0.a = (float)extraout_var_08._8_4_;
                }
                if (unaff_r5 != (UINumeric *)0x0) {
                  pvVar9 = (void *)(&__this_00->m_Rect)[(int)unaff_r6].m_XMin;
                  *(float *)((int)register0x00000054 + -0x28) =
                       (&__this_00->m_Rect)[(int)unaff_r6].m_Height;
                  *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
                  UINumeric::SetColor(unaff_r5,in_q0,pvVar9);
                  return;
                }
              }
            }
          }
          else {
            unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r11,(void *)0x0);
            if (unaff_r6 != (void *)0x0) {
              uVar11 = pTVar2->mMyTeamName;
              if (*(uint *)((int)unaff_r6 + 0xc) <= uVar11) {
                func_0x00e89b48();
                in_q0.r = (float)func_0x00e89944();
                in_q0.g = (float)extraout_var_03._0_4_;
                in_q0.b = (float)extraout_var_03._4_4_;
                in_q0.a = (float)extraout_var_03._8_4_;
              }
              pSVar7 = System.Int32::ToString((int)unaff_r6 + uVar11 * 4 + 0x10,(void *)0x0);
              *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
              UINumeric::SetNumeric
                        (__this_00,unaff_r8,4,pSVar7,*(void **)((int)register0x00000054 + -0x28));
              puVar1 = PTR_DAT_0127ccd8;
              unaff_r5 = pTVar2->mLeftTeamScoreNumeric;
              iVar8 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                in_q0.r = (float)func_0x00e97f1c();
                in_q0.g = (float)extraout_var_04._0_4_;
                in_q0.b = (float)extraout_var_04._4_4_;
                in_q0.a = (float)extraout_var_04._8_4_;
                iVar8 = *(int *)puVar1;
              }
              __this_00 = *(UINumeric **)(*(int *)(iVar8 + 0x50) + 600);
              if (__this_00 != (UINumeric *)0x0) {
                unaff_r6 = (void *)pTVar2->mMyTeamName;
                if ((void *)__this_00->m_Id <= unaff_r6) {
                  func_0x00e89b48();
                  in_q0.r = (float)func_0x00e89944();
                  in_q0.g = (float)extraout_var_05._0_4_;
                  in_q0.b = (float)extraout_var_05._4_4_;
                  in_q0.a = (float)extraout_var_05._8_4_;
                }
                if (unaff_r5 != (UINumeric *)0x0) {
                  pvVar9 = (void *)(&__this_00->m_Rect)[(int)unaff_r6].m_XMin;
                  *(float *)((int)register0x00000054 + -0x28) =
                       (&__this_00->m_Rect)[(int)unaff_r6].m_Height;
                  *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
                  UINumeric::SetColor(unaff_r5,in_q0,pvVar9);
                  goto LAB_00224796;
                }
              }
            }
          }
        }
      }
    }
    __this = (TDMVersusBattleHUD *)func_0x00e899f0();
    in_q0.g = (float)extraout_var_09._0_4_;
    in_q0.b = (float)extraout_var_09._4_4_;
    in_q0.a = (float)extraout_var_09._8_4_;
    in_q0.r = extraout_s0_00;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x224843;
    *(int *)((int)register0x00000054 + -0x30) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x34) = (int)__this_00;
    VersusBattleHUD::UpdateAllHUDWhenFinish((VersusBattleHUD *)__this,method_00);
    unaff_r4 = *(int *)((int)register0x00000054 + -0x34);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x30);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x2c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x28);
    unaff_r10 = pTVar2;
  } while( true );
}



// void TDMVersusBattleHUD__UpdateTeamScores (TDMVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x220600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMVersusBattleHUD::UpdateTeamScores(TDMVersusBattleHUD *__this,void *method)

{
  undefined *puVar1;
  TDMVersusBattleHUD *pTVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  GameApp *pGVar5;
  GameWorld *pGVar6;
  System_String *pSVar7;
  int iVar8;
  void *pvVar9;
  void *method_00;
  int unaff_r4;
  UINumeric *pUVar10;
  UINumeric *__this_00;
  UINumeric *unaff_r5;
  uint uVar11;
  void *unaff_r6;
  int unaff_r7;
  UnitUI *unaff_r8;
  TDMVersusBattleHUD *unaff_r10;
  VSBattleInformation *unaff_r11;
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
  
  do {
    pTVar2 = __this;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(void **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(UINumeric **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(VSBattleInformation **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(TDMVersusBattleHUD **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(UnitUI **)((int)register0x00000054 + -0x20) = unaff_r8;
    pUVar10 = (UINumeric *)0x141e780;
    if (cRam0141e780 == '\0') {
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      uVar3 = func_0x00e8e7f8(0x123);
      in_q0.g = (float)extraout_var._0_4_;
      in_q0.b = (float)extraout_var._4_4_;
      in_q0.a = (float)extraout_var._8_4_;
      in_q0.r = extraout_s0;
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
      cRam0141e780 = '\x01';
    }
    pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar4 != (Res2DManager *)0x0) {
      pUVar10 = pRVar4->vUI;
    }
    __this_00 = pUVar10;
    if (pRVar4 != (Res2DManager *)0x0 && pUVar10 != (UINumeric *)0x0) {
      if (pUVar10->m_Id == 0) {
        func_0x00e89b48();
        in_q0.r = (float)func_0x00e89944();
        in_q0.g = (float)extraout_var_00._0_4_;
        in_q0.b = (float)extraout_var_00._4_4_;
        in_q0.a = (float)extraout_var_00._8_4_;
      }
      __this_00 = (UINumeric *)PTR_DAT_0127cb14;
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
        if (((*(byte *)(*(int *)__this_00 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)__this_00 + 0x60) == 0)) {
          in_q0.r = (float)func_0x00e97f1c();
          in_q0.g = (float)extraout_var_02._0_4_;
          in_q0.b = (float)extraout_var_02._4_4_;
          in_q0.a = (float)extraout_var_02._8_4_;
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar5 != (GameApp *)0x0) &&
           (pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar6 != (GameWorld *)0x0)) {
          unaff_r11 = GameWorld::get_BattleInfo(pGVar6,(void *)0x0);
          if (unaff_r11 == (VSBattleInformation *)0x0) {
            return;
          }
          __this_00 = pTVar2->mLeftTeamScoreNumeric;
          if (__this_00 == (UINumeric *)0x0) {
LAB_00224796:
            __this_00 = pTVar2->mRightTeamScoreNumeric;
            if (__this_00 == (UINumeric *)0x0) {
              return;
            }
            unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r11,(void *)0x0);
            if (unaff_r6 != (void *)0x0) {
              uVar11 = pTVar2->mOppositeTeamName;
              if (*(uint *)((int)unaff_r6 + 0xc) <= uVar11) {
                func_0x00e89b48();
                in_q0.r = (float)func_0x00e89944();
                in_q0.g = (float)extraout_var_06._0_4_;
                in_q0.b = (float)extraout_var_06._4_4_;
                in_q0.a = (float)extraout_var_06._8_4_;
              }
              pSVar7 = System.Int32::ToString((int)unaff_r6 + uVar11 * 4 + 0x10,(void *)0x0);
              *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
              UINumeric::SetNumeric
                        (__this_00,unaff_r8,4,pSVar7,*(void **)((int)register0x00000054 + -0x28));
              puVar1 = PTR_DAT_0127ccd8;
              unaff_r5 = pTVar2->mRightTeamScoreNumeric;
              iVar8 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                in_q0.r = (float)func_0x00e97f1c();
                in_q0.g = (float)extraout_var_07._0_4_;
                in_q0.b = (float)extraout_var_07._4_4_;
                in_q0.a = (float)extraout_var_07._8_4_;
                iVar8 = *(int *)puVar1;
              }
              __this_00 = *(UINumeric **)(*(int *)(iVar8 + 0x50) + 600);
              if (__this_00 != (UINumeric *)0x0) {
                unaff_r6 = (void *)pTVar2->mOppositeTeamName;
                if ((void *)__this_00->m_Id <= unaff_r6) {
                  func_0x00e89b48();
                  in_q0.r = (float)func_0x00e89944();
                  in_q0.g = (float)extraout_var_08._0_4_;
                  in_q0.b = (float)extraout_var_08._4_4_;
                  in_q0.a = (float)extraout_var_08._8_4_;
                }
                if (unaff_r5 != (UINumeric *)0x0) {
                  pvVar9 = (void *)(&__this_00->m_Rect)[(int)unaff_r6].m_XMin;
                  *(float *)((int)register0x00000054 + -0x28) =
                       (&__this_00->m_Rect)[(int)unaff_r6].m_Height;
                  *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
                  UINumeric::SetColor(unaff_r5,in_q0,pvVar9);
                  return;
                }
              }
            }
          }
          else {
            unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r11,(void *)0x0);
            if (unaff_r6 != (void *)0x0) {
              uVar11 = pTVar2->mMyTeamName;
              if (*(uint *)((int)unaff_r6 + 0xc) <= uVar11) {
                func_0x00e89b48();
                in_q0.r = (float)func_0x00e89944();
                in_q0.g = (float)extraout_var_03._0_4_;
                in_q0.b = (float)extraout_var_03._4_4_;
                in_q0.a = (float)extraout_var_03._8_4_;
              }
              pSVar7 = System.Int32::ToString((int)unaff_r6 + uVar11 * 4 + 0x10,(void *)0x0);
              *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
              UINumeric::SetNumeric
                        (__this_00,unaff_r8,4,pSVar7,*(void **)((int)register0x00000054 + -0x28));
              puVar1 = PTR_DAT_0127ccd8;
              unaff_r5 = pTVar2->mLeftTeamScoreNumeric;
              iVar8 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                in_q0.r = (float)func_0x00e97f1c();
                in_q0.g = (float)extraout_var_04._0_4_;
                in_q0.b = (float)extraout_var_04._4_4_;
                in_q0.a = (float)extraout_var_04._8_4_;
                iVar8 = *(int *)puVar1;
              }
              __this_00 = *(UINumeric **)(*(int *)(iVar8 + 0x50) + 600);
              if (__this_00 != (UINumeric *)0x0) {
                unaff_r6 = (void *)pTVar2->mMyTeamName;
                if ((void *)__this_00->m_Id <= unaff_r6) {
                  func_0x00e89b48();
                  in_q0.r = (float)func_0x00e89944();
                  in_q0.g = (float)extraout_var_05._0_4_;
                  in_q0.b = (float)extraout_var_05._4_4_;
                  in_q0.a = (float)extraout_var_05._8_4_;
                }
                if (unaff_r5 != (UINumeric *)0x0) {
                  pvVar9 = (void *)(&__this_00->m_Rect)[(int)unaff_r6].m_XMin;
                  *(float *)((int)register0x00000054 + -0x28) =
                       (&__this_00->m_Rect)[(int)unaff_r6].m_Height;
                  *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
                  UINumeric::SetColor(unaff_r5,in_q0,pvVar9);
                  goto LAB_00224796;
                }
              }
            }
          }
        }
      }
    }
    __this = (TDMVersusBattleHUD *)func_0x00e899f0();
    in_q0.g = (float)extraout_var_09._0_4_;
    in_q0.b = (float)extraout_var_09._4_4_;
    in_q0.a = (float)extraout_var_09._8_4_;
    in_q0.r = extraout_s0_00;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x224843;
    *(int *)((int)register0x00000054 + -0x30) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x34) = (int)__this_00;
    VersusBattleHUD::UpdateAllHUDWhenFinish((VersusBattleHUD *)__this,method_00);
    unaff_r4 = *(int *)((int)register0x00000054 + -0x34);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x30);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x2c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x28);
    unaff_r10 = pTVar2;
  } while( true );
}



// void TDMVersusBattleHUD__UpdateAllHUDWhenFinish (TDMVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x220844

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMVersusBattleHUD::UpdateAllHUDWhenFinish(TDMVersusBattleHUD *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  GameApp *pGVar4;
  GameWorld *pGVar5;
  System_String *pSVar6;
  TDMVersusBattleHUD *__this_00;
  void *pvVar7;
  void *extraout_r1;
  UINumeric *pUVar8;
  UINumeric *unaff_r4;
  int iVar9;
  uint uVar10;
  UINumeric *unaff_r5;
  void *unaff_r6;
  undefined4 *unaff_r7;
  UnitUI *unaff_r8;
  TDMVersusBattleHUD *unaff_r10;
  VSBattleInformation *unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar11;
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
  UnityEngine_Color in_q0;
  
  do {
    __this_00 = __this;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    puVar11 = (undefined4 *)((int)register0x00000054 + -8);
    *puVar11 = unaff_r7;
    *(int *)((int)register0x00000054 + -0xc) = (int)unaff_r4;
    VersusBattleHUD::UpdateAllHUDWhenFinish((VersusBattleHUD *)__this_00,method);
    iVar9 = *(int *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *puVar11 = *puVar11;
    *(void **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(UINumeric **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = iVar9;
    *(VSBattleInformation **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(TDMVersusBattleHUD **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(UnitUI **)((int)register0x00000054 + -0x20) = unaff_r8;
    pUVar8 = (UINumeric *)0x141e780;
    if (cRam0141e780 == '\0') {
      uVar2 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
      uVar2 = func_0x00e8e7f8(0x123);
      in_q0.g = (float)extraout_var._0_4_;
      in_q0.b = (float)extraout_var._4_4_;
      in_q0.a = (float)extraout_var._8_4_;
      in_q0.r = extraout_s0;
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
      cRam0141e780 = '\x01';
    }
    pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar3 != (Res2DManager *)0x0) {
      pUVar8 = pRVar3->vUI;
    }
    unaff_r4 = pUVar8;
    if (pRVar3 != (Res2DManager *)0x0 && pUVar8 != (UINumeric *)0x0) {
      if (pUVar8->m_Id == 0) {
        func_0x00e89b48();
        in_q0.r = (float)func_0x00e89944();
        in_q0.g = (float)extraout_var_00._0_4_;
        in_q0.b = (float)extraout_var_00._4_4_;
        in_q0.a = (float)extraout_var_00._8_4_;
      }
      unaff_r4 = (UINumeric *)PTR_DAT_0127cb14;
      unaff_r8 = (UnitUI *)(pUVar8->m_Rect).m_XMin;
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
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 != (GameApp *)0x0) {
        pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
        if (pGVar5 == (GameWorld *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)unaff_r4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r4 + 0x60) == 0)) {
          in_q0.r = (float)func_0x00e97f1c();
          in_q0.g = (float)extraout_var_02._0_4_;
          in_q0.b = (float)extraout_var_02._4_4_;
          in_q0.a = (float)extraout_var_02._8_4_;
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar4 != (GameApp *)0x0) &&
           (pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0), pGVar5 != (GameWorld *)0x0)) {
          unaff_r11 = GameWorld::get_BattleInfo(pGVar5,(void *)0x0);
          if (unaff_r11 == (VSBattleInformation *)0x0) {
            return;
          }
          unaff_r4 = __this_00->mLeftTeamScoreNumeric;
          if (unaff_r4 == (UINumeric *)0x0) {
LAB_00224796:
            unaff_r4 = __this_00->mRightTeamScoreNumeric;
            if (unaff_r4 == (UINumeric *)0x0) {
              return;
            }
            unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r11,(void *)0x0);
            if (unaff_r6 != (void *)0x0) {
              uVar10 = __this_00->mOppositeTeamName;
              if (*(uint *)((int)unaff_r6 + 0xc) <= uVar10) {
                func_0x00e89b48();
                in_q0.r = (float)func_0x00e89944();
                in_q0.g = (float)extraout_var_06._0_4_;
                in_q0.b = (float)extraout_var_06._4_4_;
                in_q0.a = (float)extraout_var_06._8_4_;
              }
              pSVar6 = System.Int32::ToString((int)unaff_r6 + uVar10 * 4 + 0x10,(void *)0x0);
              *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
              UINumeric::SetNumeric
                        (unaff_r4,unaff_r8,4,pSVar6,*(void **)((int)register0x00000054 + -0x28));
              puVar1 = PTR_DAT_0127ccd8;
              unaff_r5 = __this_00->mRightTeamScoreNumeric;
              iVar9 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                in_q0.r = (float)func_0x00e97f1c();
                in_q0.g = (float)extraout_var_07._0_4_;
                in_q0.b = (float)extraout_var_07._4_4_;
                in_q0.a = (float)extraout_var_07._8_4_;
                iVar9 = *(int *)puVar1;
              }
              unaff_r4 = *(UINumeric **)(*(int *)(iVar9 + 0x50) + 600);
              if (unaff_r4 != (UINumeric *)0x0) {
                unaff_r6 = (void *)__this_00->mOppositeTeamName;
                if ((void *)unaff_r4->m_Id <= unaff_r6) {
                  func_0x00e89b48();
                  in_q0.r = (float)func_0x00e89944();
                  in_q0.g = (float)extraout_var_08._0_4_;
                  in_q0.b = (float)extraout_var_08._4_4_;
                  in_q0.a = (float)extraout_var_08._8_4_;
                }
                if (unaff_r5 != (UINumeric *)0x0) {
                  pvVar7 = (void *)(&unaff_r4->m_Rect)[(int)unaff_r6].m_XMin;
                  *(float *)((int)register0x00000054 + -0x28) =
                       (&unaff_r4->m_Rect)[(int)unaff_r6].m_Height;
                  *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
                  UINumeric::SetColor(unaff_r5,in_q0,pvVar7);
                  return;
                }
              }
            }
          }
          else {
            unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r11,(void *)0x0);
            if (unaff_r6 != (void *)0x0) {
              uVar10 = __this_00->mMyTeamName;
              if (*(uint *)((int)unaff_r6 + 0xc) <= uVar10) {
                func_0x00e89b48();
                in_q0.r = (float)func_0x00e89944();
                in_q0.g = (float)extraout_var_03._0_4_;
                in_q0.b = (float)extraout_var_03._4_4_;
                in_q0.a = (float)extraout_var_03._8_4_;
              }
              pSVar6 = System.Int32::ToString((int)unaff_r6 + uVar10 * 4 + 0x10,(void *)0x0);
              *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
              UINumeric::SetNumeric
                        (unaff_r4,unaff_r8,4,pSVar6,*(void **)((int)register0x00000054 + -0x28));
              puVar1 = PTR_DAT_0127ccd8;
              unaff_r5 = __this_00->mLeftTeamScoreNumeric;
              iVar9 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                in_q0.r = (float)func_0x00e97f1c();
                in_q0.g = (float)extraout_var_04._0_4_;
                in_q0.b = (float)extraout_var_04._4_4_;
                in_q0.a = (float)extraout_var_04._8_4_;
                iVar9 = *(int *)puVar1;
              }
              unaff_r4 = *(UINumeric **)(*(int *)(iVar9 + 0x50) + 600);
              if (unaff_r4 != (UINumeric *)0x0) {
                unaff_r6 = (void *)__this_00->mMyTeamName;
                if ((void *)unaff_r4->m_Id <= unaff_r6) {
                  func_0x00e89b48();
                  in_q0.r = (float)func_0x00e89944();
                  in_q0.g = (float)extraout_var_05._0_4_;
                  in_q0.b = (float)extraout_var_05._4_4_;
                  in_q0.a = (float)extraout_var_05._8_4_;
                }
                if (unaff_r5 != (UINumeric *)0x0) {
                  pvVar7 = (void *)(&unaff_r4->m_Rect)[(int)unaff_r6].m_XMin;
                  *(float *)((int)register0x00000054 + -0x28) =
                       (&unaff_r4->m_Rect)[(int)unaff_r6].m_Height;
                  *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
                  UINumeric::SetColor(unaff_r5,in_q0,pvVar7);
                  goto LAB_00224796;
                }
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x224843;
    __this = (TDMVersusBattleHUD *)func_0x00e899f0();
    in_q0.g = (float)extraout_var_09._0_4_;
    in_q0.b = (float)extraout_var_09._4_4_;
    in_q0.a = (float)extraout_var_09._8_4_;
    in_q0.r = extraout_s0_00;
    method = extraout_r1;
    unaff_r7 = puVar11;
    unaff_r10 = __this_00;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x28);
  } while( true );
}



// void TDMVersusBattleHUD__AddWhoKillsWho (TDMVersusBattleHUD_o* __this, int32_t killerID, int32_t action, int32_t killedID, const MethodInfo* method);
// RVA 0x220858

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMVersusBattleHUD::AddWhoKillsWho
               (TDMVersusBattleHUD *__this,int killerID,int action,int killedID,void *method)

{
  undefined *puVar1;
  TDMVersusBattleHUD *pTVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  GameApp *pGVar5;
  GameWorld *pGVar6;
  System_String *pSVar7;
  int iVar8;
  void *pvVar9;
  void *method_00;
  UINumeric *pUVar10;
  UINumeric *__this_00;
  int unaff_r4;
  uint uVar11;
  UINumeric *unaff_r5;
  void *unaff_r6;
  int unaff_r7;
  UnitUI *unaff_r8;
  TDMVersusBattleHUD *unaff_r10;
  VSBattleInformation *unaff_r11;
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
  UnityEngine_Color in_q0;
  void *in_stack_fffffff0;
  
  if (__this->mWhoKillsWho != (WhoKillsWhoHUD *)0x0) {
    WhoKillsWhoHUD::AddWhoKillsWho(__this->mWhoKillsWho,killerID,action,killedID,in_stack_fffffff0);
  }
  do {
    pTVar2 = __this;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(void **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(UINumeric **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(VSBattleInformation **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(TDMVersusBattleHUD **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(UnitUI **)((int)register0x00000054 + -0x20) = unaff_r8;
    pUVar10 = (UINumeric *)0x141e780;
    if (cRam0141e780 == '\0') {
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      uVar3 = func_0x00e8e7f8(0x123);
      in_q0.g = (float)extraout_var._0_4_;
      in_q0.b = (float)extraout_var._4_4_;
      in_q0.a = (float)extraout_var._8_4_;
      in_q0.r = extraout_s0;
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
      cRam0141e780 = '\x01';
    }
    pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar4 != (Res2DManager *)0x0) {
      pUVar10 = pRVar4->vUI;
    }
    __this_00 = pUVar10;
    if (pRVar4 != (Res2DManager *)0x0 && pUVar10 != (UINumeric *)0x0) {
      if (pUVar10->m_Id == 0) {
        func_0x00e89b48();
        in_q0.r = (float)func_0x00e89944();
        in_q0.g = (float)extraout_var_00._0_4_;
        in_q0.b = (float)extraout_var_00._4_4_;
        in_q0.a = (float)extraout_var_00._8_4_;
      }
      __this_00 = (UINumeric *)PTR_DAT_0127cb14;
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
        if (((*(byte *)(*(int *)__this_00 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)__this_00 + 0x60) == 0)) {
          in_q0.r = (float)func_0x00e97f1c();
          in_q0.g = (float)extraout_var_02._0_4_;
          in_q0.b = (float)extraout_var_02._4_4_;
          in_q0.a = (float)extraout_var_02._8_4_;
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar5 != (GameApp *)0x0) &&
           (pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar6 != (GameWorld *)0x0)) {
          unaff_r11 = GameWorld::get_BattleInfo(pGVar6,(void *)0x0);
          if (unaff_r11 == (VSBattleInformation *)0x0) {
            return;
          }
          __this_00 = pTVar2->mLeftTeamScoreNumeric;
          if (__this_00 == (UINumeric *)0x0) {
LAB_00224796:
            __this_00 = pTVar2->mRightTeamScoreNumeric;
            if (__this_00 == (UINumeric *)0x0) {
              return;
            }
            unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r11,(void *)0x0);
            if (unaff_r6 != (void *)0x0) {
              uVar11 = pTVar2->mOppositeTeamName;
              if (*(uint *)((int)unaff_r6 + 0xc) <= uVar11) {
                func_0x00e89b48();
                in_q0.r = (float)func_0x00e89944();
                in_q0.g = (float)extraout_var_06._0_4_;
                in_q0.b = (float)extraout_var_06._4_4_;
                in_q0.a = (float)extraout_var_06._8_4_;
              }
              pSVar7 = System.Int32::ToString((int)unaff_r6 + uVar11 * 4 + 0x10,(void *)0x0);
              *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
              UINumeric::SetNumeric
                        (__this_00,unaff_r8,4,pSVar7,*(void **)((int)register0x00000054 + -0x28));
              puVar1 = PTR_DAT_0127ccd8;
              unaff_r5 = pTVar2->mRightTeamScoreNumeric;
              iVar8 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                in_q0.r = (float)func_0x00e97f1c();
                in_q0.g = (float)extraout_var_07._0_4_;
                in_q0.b = (float)extraout_var_07._4_4_;
                in_q0.a = (float)extraout_var_07._8_4_;
                iVar8 = *(int *)puVar1;
              }
              __this_00 = *(UINumeric **)(*(int *)(iVar8 + 0x50) + 600);
              if (__this_00 != (UINumeric *)0x0) {
                unaff_r6 = (void *)pTVar2->mOppositeTeamName;
                if ((void *)__this_00->m_Id <= unaff_r6) {
                  func_0x00e89b48();
                  in_q0.r = (float)func_0x00e89944();
                  in_q0.g = (float)extraout_var_08._0_4_;
                  in_q0.b = (float)extraout_var_08._4_4_;
                  in_q0.a = (float)extraout_var_08._8_4_;
                }
                if (unaff_r5 != (UINumeric *)0x0) {
                  pvVar9 = (void *)(&__this_00->m_Rect)[(int)unaff_r6].m_XMin;
                  *(float *)((int)register0x00000054 + -0x28) =
                       (&__this_00->m_Rect)[(int)unaff_r6].m_Height;
                  *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
                  UINumeric::SetColor(unaff_r5,in_q0,pvVar9);
                  return;
                }
              }
            }
          }
          else {
            unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r11,(void *)0x0);
            if (unaff_r6 != (void *)0x0) {
              uVar11 = pTVar2->mMyTeamName;
              if (*(uint *)((int)unaff_r6 + 0xc) <= uVar11) {
                func_0x00e89b48();
                in_q0.r = (float)func_0x00e89944();
                in_q0.g = (float)extraout_var_03._0_4_;
                in_q0.b = (float)extraout_var_03._4_4_;
                in_q0.a = (float)extraout_var_03._8_4_;
              }
              pSVar7 = System.Int32::ToString((int)unaff_r6 + uVar11 * 4 + 0x10,(void *)0x0);
              *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
              UINumeric::SetNumeric
                        (__this_00,unaff_r8,4,pSVar7,*(void **)((int)register0x00000054 + -0x28));
              puVar1 = PTR_DAT_0127ccd8;
              unaff_r5 = pTVar2->mLeftTeamScoreNumeric;
              iVar8 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                in_q0.r = (float)func_0x00e97f1c();
                in_q0.g = (float)extraout_var_04._0_4_;
                in_q0.b = (float)extraout_var_04._4_4_;
                in_q0.a = (float)extraout_var_04._8_4_;
                iVar8 = *(int *)puVar1;
              }
              __this_00 = *(UINumeric **)(*(int *)(iVar8 + 0x50) + 600);
              if (__this_00 != (UINumeric *)0x0) {
                unaff_r6 = (void *)pTVar2->mMyTeamName;
                if ((void *)__this_00->m_Id <= unaff_r6) {
                  func_0x00e89b48();
                  in_q0.r = (float)func_0x00e89944();
                  in_q0.g = (float)extraout_var_05._0_4_;
                  in_q0.b = (float)extraout_var_05._4_4_;
                  in_q0.a = (float)extraout_var_05._8_4_;
                }
                if (unaff_r5 != (UINumeric *)0x0) {
                  pvVar9 = (void *)(&__this_00->m_Rect)[(int)unaff_r6].m_XMin;
                  *(float *)((int)register0x00000054 + -0x28) =
                       (&__this_00->m_Rect)[(int)unaff_r6].m_Height;
                  *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
                  UINumeric::SetColor(unaff_r5,in_q0,pvVar9);
                  goto LAB_00224796;
                }
              }
            }
          }
        }
      }
    }
    __this = (TDMVersusBattleHUD *)func_0x00e899f0();
    in_q0.g = (float)extraout_var_09._0_4_;
    in_q0.b = (float)extraout_var_09._4_4_;
    in_q0.a = (float)extraout_var_09._8_4_;
    in_q0.r = extraout_s0_00;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x224843;
    *(int *)((int)register0x00000054 + -0x30) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x34) = (int)__this_00;
    VersusBattleHUD::UpdateAllHUDWhenFinish((VersusBattleHUD *)__this,method_00);
    unaff_r4 = *(int *)((int)register0x00000054 + -0x34);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x30);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x2c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x28);
    unaff_r10 = pTVar2;
  } while( true );
}



// void TDMVersusBattleHUD__UpdateWinScore (TDMVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x220878

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMVersusBattleHUD::UpdateWinScore(TDMVersusBattleHUD *__this,void *method)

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
  System_String *pSVar9;
  UnityEngine_GUILayoutEntry *pUVar10;
  int iVar11;
  void *extraout_r1;
  UINumeric *pUVar12;
  UIImage *pUVar13;
  void *pvVar14;
  UIImage *__this_01;
  void *pvVar15;
  UnitUI *pUVar16;
  int iVar17;
  System_String *unaff_r6;
  uint uVar18;
  VSBattleInformation *unaff_r8;
  int unaff_r10;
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
  undefined8 uVar19;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  VSBattleInformation *pVStack_140;
  int iStack_13c;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  int iStack_d4;
  UnitUI *pUStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [4];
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
  
  pvVar15 = (void *)0x141e77c;
  if (cRam0141e77c == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdc);
    unaff_r6 = (System_String *)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x8f);
    cRam0141e77c = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar5;
  }
  asStack_20[0] = 0;
  iStack_24 = 0;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pvVar15 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && pvVar15 != (void *)0x0) {
    if (*(int *)((int)pvVar15 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = (System_String *)PTR_DAT_0127cb14;
    pUVar16 = *(UnitUI **)((int)pvVar15 + 0x10);
    if (pUVar16 == (UnitUI *)0x0) {
      return;
    }
    if (__this->mShowClock != false) {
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
      if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar7 != (GameApp *)0x0) &&
         (pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0), pGVar8 != (GameWorld *)0x0)) {
        unaff_r8 = GameWorld::get_BattleInfo(pGVar8,(void *)0x0);
        if (unaff_r8 == (VSBattleInformation *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (__this_00 != (Lobby *)0x0) {
          asStack_20[0] = Lobby::get_WinValue(__this_00,(void *)0x0);
          pvVar15 = VSBattleInformation::get_TeamScores(unaff_r8,(void *)0x0);
          unaff_r6 = (System_String *)0x0;
          if (pvVar15 != (void *)0x0) {
            if (*(int *)((int)pvVar15 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r10 = *(int *)((int)pvVar15 + 0x10);
            iStack_24 = unaff_r10;
            pvVar15 = VSBattleInformation::get_TeamScores(unaff_r8,(void *)0x0);
            unaff_r6 = (System_String *)0x0;
            if (pvVar15 != (void *)0x0) {
              if (*(uint *)((int)pvVar15 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (unaff_r10 < *(int *)((int)pvVar15 + 0x14)) {
                pvVar15 = VSBattleInformation::get_TeamScores(unaff_r8,(void *)0x0);
                unaff_r6 = (System_String *)0x0;
                if (pvVar15 == (void *)0x0) goto LAB_00224aac;
                if (*(uint *)((int)pvVar15 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iStack_24 = *(int *)((int)pvVar15 + 0x14);
              }
              pUVar12 = __this->mWinValueNumeric;
              unaff_r10 = 0;
              unaff_r8 = (VSBattleInformation *)System.Int32::ToString((int)&iStack_24,(void *)0x0);
              unaff_r6 = System.Int16::ToString((short)asStack_20,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar9 = System.String::Concat
                                 ((void *)0x0,(System_String *)unaff_r8,
                                  *(System_String **)PTR_DAT_0127c93c,unaff_r6,(void *)0x0);
              if (pUVar12 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(pUVar12,pUVar16,5,pSVar9,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00224aac:
  iStack_d4 = func_0x00e899f0();
  uStack_2c = 0x224ab1;
  ppsStack_a4 = &psStack_30;
  puStack_9c = auStack_c4 + -0x5c;
  pvVar15 = (void *)(uint)bRam0141e784;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_0125b440;
  puStack_a0 = &UNK_00224d01;
  psStack_30 = asStack_20 + 0xc;
  __Unwind_SjLj_Register(auStack_c4);
  if (pvVar15 == (void *)0x0) {
    pvVar15 = (void *)0xffffffff;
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
    bRam0141e784 = 1;
  }
  uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar13 = (UIImage *)0xffffffff;
  uStack_ec = 0;
  pUStack_c0 = (UIImage *)0xffffffff;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pSVar9 = unaff_r6;
  if (pRVar6 == (Res2DManager *)0x0) goto LAB_00224f38;
  pvVar14 = pRVar6->vUI;
  pUVar13 = (UIImage *)0x0;
  if (pvVar14 != (void *)0x0) {
    if (*(int *)((int)pvVar14 + 0xc) == 0) {
      pvVar15 = (void *)0xffffffff;
      pUStack_c0 = (UIImage *)0xffffffff;
      func_0x00e89b48();
      pUStack_c0 = (UIImage *)0xffffffff;
      func_0x00e89944();
    }
    pUStack_d0 = *(UnitUI **)((int)pvVar14 + 0x10);
    if (pUStack_d0 == (UnitUI *)0x0) {
LAB_00224f12:
      __Unwind_SjLj_Unregister(auStack_c4);
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pUStack_c0 = (UIImage *)0xffffffff;
      func_0x00e97f1c();
    }
    pUVar13 = (UIImage *)0xffffffff;
    pUStack_c0 = (UIImage *)0xffffffff;
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) goto LAB_00224f38;
    pUStack_c0 = (UIImage *)0xffffffff;
    pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
    if (pGVar8 != (GameWorld *)0x0) {
      pUVar13 = (UIImage *)0xffffffff;
      pUStack_c0 = (UIImage *)0xffffffff;
      pvVar14 = GameWorld::GetRemotePlayers(pGVar8,(void *)0x0);
      if (pvVar14 != (void *)0x0) {
        pUStack_c0 = (UIImage *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_fc,pvVar14);
        puVar2 = PTR_DAT_0127cae0;
        puVar1 = PTR_DAT_0127cacc;
        iStack_c8 = 1;
        uStack_ec = uStack_fc;
        uStack_e8 = uStack_f8;
        uStack_e4 = uStack_f4;
        uStack_e0 = uStack_f0;
        iStack_cc = 0;
        do {
          iVar11 = iStack_c8;
          do {
            iStack_c8 = iVar11;
            do {
              pUStack_c0 = (UIImage *)0x3;
              bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_ec,*(void **)puVar1);
              if (!bVar3) {
                unaff_r8 = (VSBattleInformation *)0x0;
                pvVar15 = (void *)0x1;
                unaff_r6 = (System_String *)0xffffffff;
                pUStack_c0 = (UIImage *)0xffffffff;
                iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                pSVar9 = unaff_r6;
                if (iVar11 == 0) goto LAB_00224f3e;
                pUStack_c0 = (UIImage *)0xffffffff;
                func_0x00e97d9c(&uStack_dc,0,*(undefined4 *)PTR_DAT_0127c314);
                pUStack_c0 = (UIImage *)0xffffffff;
                value.m_XMin = (float)(*(code *)*puStack_d8)(uStack_dc);
                value.m_YMin = (float)extraout_var._0_4_;
                value.m_Width = (float)extraout_var._4_4_;
                value.m_Height = (float)extraout_var._8_4_;
                pUVar13 = (UIImage *)0x1;
                if (*(UIImage **)(iStack_d4 + 0xe8) == (UIImage *)0x0) goto LAB_00224f2e;
                pUVar13 = (UIImage *)0xffffffff;
                pvVar15 = (void *)0x0;
                pUStack_c0 = (UIImage *)0xffffffff;
                UIImage::SetTexture(*(UIImage **)(iStack_d4 + 0xe8),pUStack_d0,9,iStack_c8 + 5,
                                    (void *)0x0);
                if (*(UIImage **)(iStack_d4 + 0xec) == (UIImage *)0x0) goto LAB_00224f38;
                pUStack_c0 = (UIImage *)0xffffffff;
                UIImage::SetTexture(*(UIImage **)(iStack_d4 + 0xec),pUStack_d0,9,iStack_cc,
                                    (void *)0x0);
                if (*(UIImage **)(iStack_d4 + 0xe8) == (UIImage *)0x0) goto LAB_00224f2e;
                pUVar13 = (UIImage *)0xffffffff;
                pvVar15 = (void *)0x0;
                unaff_r8 = *(VSBattleInformation **)(iStack_d4 + 0xfc);
                pUStack_c0 = (UIImage *)0xffffffff;
                UIImage::set_Rect(*(UIImage **)(iStack_d4 + 0xe8),value,*(void **)(iStack_d4 + 0xf0)
                                 );
                if (*(UIImage **)(iStack_d4 + 0xec) == (UIImage *)0x0) goto LAB_00224f38;
                pUStack_c0 = (UIImage *)0xffffffff;
                UIImage::set_Rect(*(UIImage **)(iStack_d4 + 0xec),value,
                                  *(void **)(iStack_d4 + 0x100));
                unaff_r8 = (VSBattleInformation *)PTR_DAT_0127ccd8;
                pUVar13 = *(UIImage **)(iStack_d4 + 0xe8);
                iVar11 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  pUStack_c0 = (UIImage *)0xffffffff;
                  value.m_XMin = (float)func_0x00e97f1c();
                  value.m_YMin = (float)extraout_var_00._0_4_;
                  value.m_Width = (float)extraout_var_00._4_4_;
                  value.m_Height = (float)extraout_var_00._8_4_;
                  iVar11 = *(int *)unaff_r8;
                }
                unaff_r6 = *(System_String **)(*(int *)(iVar11 + 0x50) + 600);
                if (unaff_r6 == (System_String *)0x0) goto LAB_00224f2e;
                pvVar15 = *(void **)(iStack_d4 + 0x118);
                if (*(void **)&unaff_r6->start_char <= pvVar15) {
                  unaff_r10 = -1;
                  pUStack_c0 = (UIImage *)0xffffffff;
                  func_0x00e89b48();
                  pUStack_c0 = (UIImage *)0xffffffff;
                  value.m_XMin = (float)func_0x00e89944();
                  value.m_YMin = (float)extraout_var_01._0_4_;
                  value.m_Width = (float)extraout_var_01._4_4_;
                  value.m_Height = (float)extraout_var_01._8_4_;
                }
                if (pUVar13 == (UIImage *)0x0) goto LAB_00224f2e;
                pSVar9 = (System_String *)0xffffffff;
                pUStack_c0 = (UIImage *)0xffffffff;
                UIImage::SetColor(pUVar13,(UnityEngine_Color)value,
                                  *(void **)((int)unaff_r6 + (int)pvVar15 * 0x10 + 0x10));
                __this_01 = *(UIImage **)(iStack_d4 + 0xec);
                pvVar15 = *(void **)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                if (pvVar15 == (void *)0x0) goto LAB_00224f3e;
                unaff_r6 = *(System_String **)(iStack_d4 + 0x11c);
                if (*(System_String **)((int)pvVar15 + 0xc) <= unaff_r6) {
                  unaff_r8 = (VSBattleInformation *)0xffffffff;
                  pUStack_c0 = (UIImage *)0xffffffff;
                  func_0x00e89b48();
                  pUStack_c0 = (UIImage *)0xffffffff;
                  value.m_XMin = (float)func_0x00e89944();
                  value.m_YMin = (float)extraout_var_02._0_4_;
                  value.m_Width = (float)extraout_var_02._4_4_;
                  value.m_Height = (float)extraout_var_02._8_4_;
                }
                pUVar13 = (UIImage *)0x0;
                if (__this_01 == (UIImage *)0x0) goto LAB_00224f2e;
                pUStack_c0 = (UIImage *)0xffffffff;
                UIImage::SetColor(__this_01,(UnityEngine_Color)value,
                                  *(void **)((int)pvVar15 + (int)unaff_r6 * 0x10 + 0x10));
                goto LAB_00224f12;
              }
              pUStack_c0 = (UIImage *)0x4;
              pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_ec,*(void **)puVar2);
            } while (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0);
            uVar19 = CONCAT44(pUVar10,*(int *)(iStack_d4 + 0xc));
            if (*(int *)(iStack_d4 + 0xc) == 0) {
              pUStack_c0 = (UIImage *)0x1;
              uVar19 = func_0x00e899f0();
            }
            pUStack_c0 = (UIImage *)0x2;
            bVar3 = Player::IsSameTeam((Player *)uVar19,(Player *)((ulonglong)uVar19 >> 0x20),
                                       (void *)0x0);
            iVar11 = iStack_c8 + 1;
          } while (bVar3);
          iStack_cc = iStack_cc + 1;
        } while( true );
      }
      goto LAB_00224f38;
    }
  }
LAB_00224f2e:
  pUStack_c0 = (UIImage *)0xffffffff;
  func_0x00e899f0();
  pSVar9 = unaff_r6;
LAB_00224f38:
  pUStack_c0 = pUVar13;
  func_0x00e899f0();
LAB_00224f3e:
  pUStack_c0 = (UIImage *)pSVar9;
  func_0x00e899f0();
  pUStack_c0 = (UIImage *)0xffffffff;
  func_0x001c50f0(unaff_r8);
  pUStack_c0 = (UIImage *)0xffffffff;
  iVar11 = __Unwind_SjLj_Resume();
  value_00.m_YMin = (float)extraout_var_03._0_4_;
  value_00.m_Width = (float)extraout_var_03._4_4_;
  value_00.m_Height = (float)extraout_var_03._8_4_;
  value_00.m_XMin = extraout_s0;
  iVar11 = iVar11 * 0x100;
  pVStack_140 = unaff_r8;
  iStack_13c = unaff_r10;
  if (cRam0141e788 == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    value_00.m_YMin = (float)extraout_var_04._0_4_;
    value_00.m_Width = (float)extraout_var_04._4_4_;
    value_00.m_Height = (float)extraout_var_04._8_4_;
    value_00.m_XMin = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141e788 = '\x01';
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pvVar15 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && pvVar15 != (void *)0x0) {
    if (*(int *)((int)pvVar15 + 0xc) == 0) {
      func_0x00e89b48();
      value_00.m_XMin = (float)func_0x00e89944();
      value_00.m_YMin = (float)extraout_var_05._0_4_;
      value_00.m_Width = (float)extraout_var_05._4_4_;
      value_00.m_Height = (float)extraout_var_05._8_4_;
    }
    iVar17 = *(int *)((int)pvVar15 + 0x10);
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar6 != (Res2DManager *)0x0) {
      pSVar9 = pRVar6->vUI;
    }
    if (pRVar6 != (Res2DManager *)0x0 && pSVar9 != (System_String *)0x0) {
      if (*(uint *)&pSVar9->start_char < 0x1c) {
        func_0x00e89b48();
        value_00.m_XMin = (float)func_0x00e89944();
        value_00.m_YMin = (float)extraout_var_06._0_4_;
        value_00.m_Width = (float)extraout_var_06._4_4_;
        value_00.m_Height = (float)extraout_var_06._8_4_;
      }
      bVar3 = iVar17 == 0;
      pUVar16 = (UnitUI *)0x0;
      if (!bVar3) {
        pUVar16 = *(UnitUI **)&pSVar9[8].start_char;
      }
      if (bVar3 || pUVar16 == (UnitUI *)0x0) {
        return;
      }
      if (*(Player **)(iVar11 + 0xc) != (Player *)0x0) {
        iVar17 = Player::get_Team(*(Player **)(iVar11 + 0xc),(void *)0x0);
        *(int *)(iVar11 + 0x118) = iVar17;
        if (*(Player **)(iVar11 + 0xc) != (Player *)0x0) {
          pUVar13 = *(UIImage **)(iVar11 + 0xc4);
          bVar4 = Player::GetSeatID(*(Player **)(iVar11 + 0xc),(void *)0x0);
          if (pUVar13 != (UIImage *)0x0) {
            UIImage::SetTexture(pUVar13,pUVar16,1,(uint)bVar4,(void *)0x0);
            puVar1 = PTR_DAT_0127ccd8;
            pUVar13 = *(UIImage **)(iVar11 + 0xc4);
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
              uVar18 = *(uint *)(iVar11 + 0x118);
              if (*(uint *)(iVar17 + 0xc) <= uVar18) {
                func_0x00e89b48();
                value_00.m_XMin = (float)func_0x00e89944();
                value_00.m_YMin = (float)extraout_var_08._0_4_;
                value_00.m_Width = (float)extraout_var_08._4_4_;
                value_00.m_Height = (float)extraout_var_08._8_4_;
              }
              if (pUVar13 != (UIImage *)0x0) {
                UIImage::SetColor(pUVar13,(UnityEngine_Color)value_00,
                                  *(void **)(iVar17 + uVar18 * 0x10 + 0x10));
                if (*(UIImage **)(iVar11 + 0xc4) != (UIImage *)0x0) {
                  UIImage::set_Rect(*(UIImage **)(iVar11 + 0xc4),value_00,*(void **)(iVar11 + 0xb4))
                  ;
                  uVar18 = *(uint *)(iVar11 + 0x118);
                  *(uint *)(iVar11 + 0x11c) = (uint)(uVar18 == 0);
                  iVar17 = *(int *)puVar1;
                  pUVar12 = *(UINumeric **)(iVar11 + 0x110);
                  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                    value_00.m_XMin = (float)func_0x00e97f1c();
                    value_00.m_YMin = (float)extraout_var_09._0_4_;
                    value_00.m_Width = (float)extraout_var_09._4_4_;
                    value_00.m_Height = (float)extraout_var_09._8_4_;
                    uVar18 = *(uint *)(iVar11 + 0x118);
                    iVar17 = *(int *)puVar1;
                  }
                  iVar17 = *(int *)(*(int *)(iVar17 + 0x50) + 600);
                  if (iVar17 != 0) {
                    if (*(uint *)(iVar17 + 0xc) <= uVar18) {
                      func_0x00e89b48();
                      value_00.m_XMin = (float)func_0x00e89944();
                      value_00.m_YMin = (float)extraout_var_10._0_4_;
                      value_00.m_Width = (float)extraout_var_10._4_4_;
                      value_00.m_Height = (float)extraout_var_10._8_4_;
                    }
                    if (pUVar12 != (UINumeric *)0x0) {
                      UINumeric::SetColor(pUVar12,(UnityEngine_Color)value_00,
                                          *(void **)(iVar17 + uVar18 * 0x10 + 0x10));
                      iVar17 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 600);
                      if (iVar17 != 0) {
                        pUVar12 = *(UINumeric **)(iVar11 + 0x114);
                        uVar18 = *(uint *)(iVar11 + 0x11c);
                        if (*(uint *)(iVar17 + 0xc) <= uVar18) {
                          func_0x00e89b48();
                          value_00.m_XMin = (float)func_0x00e89944();
                          value_00.m_YMin = (float)extraout_var_11._0_4_;
                          value_00.m_Width = (float)extraout_var_11._4_4_;
                          value_00.m_Height = (float)extraout_var_11._8_4_;
                        }
                        if (pUVar12 != (UINumeric *)0x0) {
                          UINumeric::SetColor(pUVar12,(UnityEngine_Color)value_00,
                                              *(void **)(iVar17 + uVar18 * 0x10 + 0x10));
                          func_0x00e97d5c(&uStack_148,0x16,iVar11);
                          (*(code *)*puStack_144)(uStack_148);
                          if (*(int *)(iVar11 + 0x98) == 0) {
                            return;
                          }
                          *(undefined1 *)(*(int *)(iVar11 + 0x98) + 0x6d) = 1;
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
  uVar19 = func_0x00e899f0();
  if (cRam0141e78c == '\x01') {
    iVar11 = *(int *)PTR_DAT_0127ecf0;
  }
  else {
    iVar11 = func_0x00e8e7f8(0x3d0);
    *(int *)PTR_DAT_0127ecf0 = iVar11;
    cRam0141e78c = '\x01';
  }
  pvVar15 = (void *)(uint)*(byte *)(iVar11 + 0xad);
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) &&
     (pvVar15 = *(void **)(iVar11 + 0x60), pvVar15 == (void *)0x0)) {
    func_0x00e97f1c();
    pvVar15 = extraout_r1;
  }
  BattleHUD::_ctor((BattleHUD *)uVar19,pvVar15);
  ((BattleHUD *)uVar19)->stateMgr = (UIStateManager *)((ulonglong)uVar19 >> 0x20);
  return;
}



// void TDMVersusBattleHUD__UpdatePopulation (TDMVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x220ab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMVersusBattleHUD::UpdatePopulation(TDMVersusBattleHUD *__this,void *method)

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
  void *extraout_r1;
  UIImage *pUVar9;
  void *pvVar10;
  UIImage *__this_02;
  void *pvVar11;
  int iVar12;
  UnitUI *ui;
  void *unaff_r6;
  void *pvVar13;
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
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  TDMVersusBattleHUD *pTStack_a4;
  UnitUI *pUStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  UIImage *pUStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_94 + -0x5c;
  pvVar11 = (void *)(uint)bRam0141e784;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b440;
  puStack_70 = &UNK_00224d01;
  pTStack_a4 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (pvVar11 == (void *)0x0) {
    pvVar11 = (void *)0xffffffff;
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
    bRam0141e784 = 1;
  }
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar9 = (UIImage *)0xffffffff;
  uStack_bc = 0;
  pUStack_90 = (UIImage *)0xffffffff;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pvVar13 = unaff_r6;
  if (pRVar6 == (Res2DManager *)0x0) goto LAB_00224f38;
  pvVar10 = pRVar6->vUI;
  pUVar9 = (UIImage *)0x0;
  if (pvVar10 != (void *)0x0) {
    if (*(int *)((int)pvVar10 + 0xc) == 0) {
      pvVar11 = (void *)0xffffffff;
      pUStack_90 = (UIImage *)0xffffffff;
      func_0x00e89b48();
      pUStack_90 = (UIImage *)0xffffffff;
      func_0x00e89944();
    }
    pUStack_a0 = *(UnitUI **)((int)pvVar10 + 0x10);
    if (pUStack_a0 == (UnitUI *)0x0) {
LAB_00224f12:
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pUStack_90 = (UIImage *)0xffffffff;
      func_0x00e97f1c();
    }
    pUVar9 = (UIImage *)0xffffffff;
    pUStack_90 = (UIImage *)0xffffffff;
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (GameApp *)0x0) goto LAB_00224f38;
    pUStack_90 = (UIImage *)0xffffffff;
    __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
    if (__this_01 != (GameWorld *)0x0) {
      pUVar9 = (UIImage *)0xffffffff;
      pUStack_90 = (UIImage *)0xffffffff;
      pvVar10 = GameWorld::GetRemotePlayers(__this_01,(void *)0x0);
      if (pvVar10 != (void *)0x0) {
        pUStack_90 = (UIImage *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_cc,pvVar10);
        puVar2 = PTR_DAT_0127cae0;
        puVar1 = PTR_DAT_0127cacc;
        iStack_98 = 1;
        uStack_bc = uStack_cc;
        uStack_b8 = uStack_c8;
        uStack_b4 = uStack_c4;
        uStack_b0 = uStack_c0;
        iStack_9c = 0;
        do {
          iVar8 = iStack_98;
          do {
            iStack_98 = iVar8;
            do {
              pUStack_90 = (UIImage *)0x3;
              bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_bc,*(void **)puVar1);
              if (!bVar3) {
                unaff_r8 = (undefined *)0x0;
                pvVar11 = (void *)0x1;
                unaff_r6 = (void *)0xffffffff;
                pUStack_90 = (UIImage *)0xffffffff;
                iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                pvVar13 = unaff_r6;
                if (iVar8 == 0) goto LAB_00224f3e;
                pUStack_90 = (UIImage *)0xffffffff;
                func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
                pUStack_90 = (UIImage *)0xffffffff;
                value.m_XMin = (float)(*(code *)*puStack_a8)(uStack_ac);
                value.m_YMin = (float)extraout_var._0_4_;
                value.m_Width = (float)extraout_var._4_4_;
                value.m_Height = (float)extraout_var._8_4_;
                pUVar9 = (UIImage *)0x1;
                if (pTStack_a4->mLeftPopulationImage == (UIImage *)0x0) goto LAB_00224f2e;
                pUVar9 = (UIImage *)0xffffffff;
                pvVar11 = (void *)0x0;
                pUStack_90 = (UIImage *)0xffffffff;
                UIImage::SetTexture(pTStack_a4->mLeftPopulationImage,pUStack_a0,9,iStack_98 + 5,
                                    (void *)0x0);
                if (pTStack_a4->mRightPopulationImage == (UIImage *)0x0) goto LAB_00224f38;
                pUStack_90 = (UIImage *)0xffffffff;
                UIImage::SetTexture(pTStack_a4->mRightPopulationImage,pUStack_a0,9,iStack_9c,
                                    (void *)0x0);
                if (pTStack_a4->mLeftPopulationImage == (UIImage *)0x0) goto LAB_00224f2e;
                pUVar9 = (UIImage *)0xffffffff;
                pvVar11 = (void *)0x0;
                unaff_r8 = (undefined *)(pTStack_a4->mLeftPopulationRect).m_Height;
                pUStack_90 = (UIImage *)0xffffffff;
                UIImage::set_Rect(pTStack_a4->mLeftPopulationImage,value,
                                  (void *)(pTStack_a4->mLeftPopulationRect).m_XMin);
                if (pTStack_a4->mRightPopulationImage == (UIImage *)0x0) goto LAB_00224f38;
                pUStack_90 = (UIImage *)0xffffffff;
                UIImage::set_Rect(pTStack_a4->mRightPopulationImage,value,
                                  (void *)(pTStack_a4->mRightPopulationRect).m_XMin);
                unaff_r8 = PTR_DAT_0127ccd8;
                pUVar9 = pTStack_a4->mLeftPopulationImage;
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
                if (unaff_r6 == (void *)0x0) goto LAB_00224f2e;
                pvVar11 = (void *)pTStack_a4->mMyTeamName;
                if (*(void **)((int)unaff_r6 + 0xc) <= pvVar11) {
                  unaff_r10 = 0xffffffff;
                  pUStack_90 = (UIImage *)0xffffffff;
                  func_0x00e89b48();
                  pUStack_90 = (UIImage *)0xffffffff;
                  value.m_XMin = (float)func_0x00e89944();
                  value.m_YMin = (float)extraout_var_01._0_4_;
                  value.m_Width = (float)extraout_var_01._4_4_;
                  value.m_Height = (float)extraout_var_01._8_4_;
                }
                if (pUVar9 == (UIImage *)0x0) goto LAB_00224f2e;
                pvVar13 = (void *)0xffffffff;
                pUStack_90 = (UIImage *)0xffffffff;
                UIImage::SetColor(pUVar9,(UnityEngine_Color)value,
                                  *(void **)((int)unaff_r6 + (int)pvVar11 * 0x10 + 0x10));
                __this_02 = pTStack_a4->mRightPopulationImage;
                pvVar11 = *(void **)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                if (pvVar11 == (void *)0x0) goto LAB_00224f3e;
                unaff_r6 = (void *)pTStack_a4->mOppositeTeamName;
                if (*(void **)((int)pvVar11 + 0xc) <= unaff_r6) {
                  unaff_r8 = (undefined *)0xffffffff;
                  pUStack_90 = (UIImage *)0xffffffff;
                  func_0x00e89b48();
                  pUStack_90 = (UIImage *)0xffffffff;
                  value.m_XMin = (float)func_0x00e89944();
                  value.m_YMin = (float)extraout_var_02._0_4_;
                  value.m_Width = (float)extraout_var_02._4_4_;
                  value.m_Height = (float)extraout_var_02._8_4_;
                }
                pUVar9 = (UIImage *)0x0;
                if (__this_02 == (UIImage *)0x0) goto LAB_00224f2e;
                pUStack_90 = (UIImage *)0xffffffff;
                UIImage::SetColor(__this_02,(UnityEngine_Color)value,
                                  *(void **)((int)pvVar11 + (int)unaff_r6 * 0x10 + 0x10));
                goto LAB_00224f12;
              }
              pUStack_90 = (UIImage *)0x4;
              pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (&uStack_bc,*(void **)puVar2);
            } while (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0);
            uVar16 = CONCAT44(pUVar7,pTStack_a4->player);
            if (pTStack_a4->player == (Player *)0x0) {
              pUStack_90 = (UIImage *)0x1;
              uVar16 = func_0x00e899f0();
            }
            pUStack_90 = (UIImage *)0x2;
            bVar3 = Player::IsSameTeam((Player *)uVar16,(Player *)((ulonglong)uVar16 >> 0x20),
                                       (void *)0x0);
            iVar8 = iStack_98 + 1;
          } while (bVar3);
          iStack_9c = iStack_9c + 1;
        } while( true );
      }
      goto LAB_00224f38;
    }
  }
LAB_00224f2e:
  pUStack_90 = (UIImage *)0xffffffff;
  func_0x00e899f0();
  pvVar13 = unaff_r6;
LAB_00224f38:
  pUStack_90 = pUVar9;
  func_0x00e899f0();
LAB_00224f3e:
  pUStack_90 = pvVar13;
  func_0x00e899f0();
  pUStack_90 = (UIImage *)0xffffffff;
  func_0x001c50f0(unaff_r8);
  pUStack_90 = (UIImage *)0xffffffff;
  iVar8 = __Unwind_SjLj_Resume();
  value_00.m_YMin = (float)extraout_var_03._0_4_;
  value_00.m_Width = (float)extraout_var_03._4_4_;
  value_00.m_Height = (float)extraout_var_03._8_4_;
  value_00.m_XMin = extraout_s0;
  iVar8 = iVar8 * 0x100;
  puStack_110 = unaff_r8;
  uStack_10c = unaff_r10;
  if (cRam0141e788 == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    value_00.m_YMin = (float)extraout_var_04._0_4_;
    value_00.m_Width = (float)extraout_var_04._4_4_;
    value_00.m_Height = (float)extraout_var_04._8_4_;
    value_00.m_XMin = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141e788 = '\x01';
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pvVar11 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && pvVar11 != (void *)0x0) {
    if (*(int *)((int)pvVar11 + 0xc) == 0) {
      func_0x00e89b48();
      value_00.m_XMin = (float)func_0x00e89944();
      value_00.m_YMin = (float)extraout_var_05._0_4_;
      value_00.m_Width = (float)extraout_var_05._4_4_;
      value_00.m_Height = (float)extraout_var_05._8_4_;
    }
    iVar12 = *(int *)((int)pvVar11 + 0x10);
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar6 != (Res2DManager *)0x0) {
      pvVar13 = pRVar6->vUI;
    }
    if (pRVar6 != (Res2DManager *)0x0 && pvVar13 != (void *)0x0) {
      if (*(uint *)((int)pvVar13 + 0xc) < 0x1c) {
        func_0x00e89b48();
        value_00.m_XMin = (float)func_0x00e89944();
        value_00.m_YMin = (float)extraout_var_06._0_4_;
        value_00.m_Width = (float)extraout_var_06._4_4_;
        value_00.m_Height = (float)extraout_var_06._8_4_;
      }
      bVar3 = iVar12 == 0;
      ui = (UnitUI *)0x0;
      if (!bVar3) {
        ui = *(UnitUI **)((int)pvVar13 + 0x7c);
      }
      if (bVar3 || ui == (UnitUI *)0x0) {
        return;
      }
      if (*(Player **)(iVar8 + 0xc) != (Player *)0x0) {
        iVar12 = Player::get_Team(*(Player **)(iVar8 + 0xc),(void *)0x0);
        *(int *)(iVar8 + 0x118) = iVar12;
        if (*(Player **)(iVar8 + 0xc) != (Player *)0x0) {
          pUVar9 = *(UIImage **)(iVar8 + 0xc4);
          bVar4 = Player::GetSeatID(*(Player **)(iVar8 + 0xc),(void *)0x0);
          if (pUVar9 != (UIImage *)0x0) {
            UIImage::SetTexture(pUVar9,ui,1,(uint)bVar4,(void *)0x0);
            puVar1 = PTR_DAT_0127ccd8;
            pUVar9 = *(UIImage **)(iVar8 + 0xc4);
            iVar12 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
              value_00.m_XMin = (float)func_0x00e97f1c();
              value_00.m_YMin = (float)extraout_var_07._0_4_;
              value_00.m_Width = (float)extraout_var_07._4_4_;
              value_00.m_Height = (float)extraout_var_07._8_4_;
              iVar12 = *(int *)puVar1;
            }
            iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 600);
            if (iVar12 != 0) {
              uVar14 = *(uint *)(iVar8 + 0x118);
              if (*(uint *)(iVar12 + 0xc) <= uVar14) {
                func_0x00e89b48();
                value_00.m_XMin = (float)func_0x00e89944();
                value_00.m_YMin = (float)extraout_var_08._0_4_;
                value_00.m_Width = (float)extraout_var_08._4_4_;
                value_00.m_Height = (float)extraout_var_08._8_4_;
              }
              if (pUVar9 != (UIImage *)0x0) {
                UIImage::SetColor(pUVar9,(UnityEngine_Color)value_00,
                                  *(void **)(iVar12 + uVar14 * 0x10 + 0x10));
                if (*(UIImage **)(iVar8 + 0xc4) != (UIImage *)0x0) {
                  UIImage::set_Rect(*(UIImage **)(iVar8 + 0xc4),value_00,*(void **)(iVar8 + 0xb4));
                  uVar14 = *(uint *)(iVar8 + 0x118);
                  *(uint *)(iVar8 + 0x11c) = (uint)(uVar14 == 0);
                  iVar12 = *(int *)puVar1;
                  pUVar15 = *(UINumeric **)(iVar8 + 0x110);
                  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                    value_00.m_XMin = (float)func_0x00e97f1c();
                    value_00.m_YMin = (float)extraout_var_09._0_4_;
                    value_00.m_Width = (float)extraout_var_09._4_4_;
                    value_00.m_Height = (float)extraout_var_09._8_4_;
                    uVar14 = *(uint *)(iVar8 + 0x118);
                    iVar12 = *(int *)puVar1;
                  }
                  iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 600);
                  if (iVar12 != 0) {
                    if (*(uint *)(iVar12 + 0xc) <= uVar14) {
                      func_0x00e89b48();
                      value_00.m_XMin = (float)func_0x00e89944();
                      value_00.m_YMin = (float)extraout_var_10._0_4_;
                      value_00.m_Width = (float)extraout_var_10._4_4_;
                      value_00.m_Height = (float)extraout_var_10._8_4_;
                    }
                    if (pUVar15 != (UINumeric *)0x0) {
                      UINumeric::SetColor(pUVar15,(UnityEngine_Color)value_00,
                                          *(void **)(iVar12 + uVar14 * 0x10 + 0x10));
                      iVar12 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 600);
                      if (iVar12 != 0) {
                        pUVar15 = *(UINumeric **)(iVar8 + 0x114);
                        uVar14 = *(uint *)(iVar8 + 0x11c);
                        if (*(uint *)(iVar12 + 0xc) <= uVar14) {
                          func_0x00e89b48();
                          value_00.m_XMin = (float)func_0x00e89944();
                          value_00.m_YMin = (float)extraout_var_11._0_4_;
                          value_00.m_Width = (float)extraout_var_11._4_4_;
                          value_00.m_Height = (float)extraout_var_11._8_4_;
                        }
                        if (pUVar15 != (UINumeric *)0x0) {
                          UINumeric::SetColor(pUVar15,(UnityEngine_Color)value_00,
                                              *(void **)(iVar12 + uVar14 * 0x10 + 0x10));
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
  uVar16 = func_0x00e899f0();
  if (cRam0141e78c == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127ecf0;
  }
  else {
    iVar8 = func_0x00e8e7f8(0x3d0);
    *(int *)PTR_DAT_0127ecf0 = iVar8;
    cRam0141e78c = '\x01';
  }
  pvVar11 = (void *)(uint)*(byte *)(iVar8 + 0xad);
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
     (pvVar11 = *(void **)(iVar8 + 0x60), pvVar11 == (void *)0x0)) {
    func_0x00e97f1c();
    pvVar11 = extraout_r1;
  }
  BattleHUD::_ctor((BattleHUD *)uVar16,pvVar11);
  ((BattleHUD *)uVar16)->stateMgr = (UIStateManager *)((ulonglong)uVar16 >> 0x20);
  return;
}



// void TDMVersusBattleHUD__DoAutoBalance (TDMVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x220f64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMVersusBattleHUD::DoAutoBalance(TDMVersusBattleHUD *__this,void *method)

{
  undefined *puVar1;
  byte bVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  void *method_00;
  void *extraout_r1;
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
  undefined8 uVar10;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141e788 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    in_q0.m_XMin = extraout_s0;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141e788 = '\x01';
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
  uVar10 = func_0x00e899f0();
  if (cRam0141e78c == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127ecf0;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x3d0);
    *(int *)PTR_DAT_0127ecf0 = iVar5;
    cRam0141e78c = '\x01';
  }
  method_00 = (void *)(uint)*(byte *)(iVar5 + 0xad);
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
     (method_00 = *(void **)(iVar5 + 0x60), method_00 == (void *)0x0)) {
    func_0x00e97f1c();
    method_00 = extraout_r1;
  }
  BattleHUD::_ctor((BattleHUD *)uVar10,method_00);
  ((BattleHUD *)uVar10)->stateMgr = (UIStateManager *)((ulonglong)uVar10 >> 0x20);
  return;
}



