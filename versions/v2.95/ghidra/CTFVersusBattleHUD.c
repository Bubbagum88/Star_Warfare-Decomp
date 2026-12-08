// CTFVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CTFVersusBattleHUD___ctor (CTFVersusBattleHUD_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x21b578

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTFVersusBattleHUD::_ctor(CTFVersusBattleHUD *__this,UIStateManager *stateMgr,void *method)

{
  VersusBattleHUD::_ctor((VersusBattleHUD *)__this,stateMgr);
  __this->stateMgr = stateMgr;
  return;
}



// void CTFVersusBattleHUD__Close (CTFVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21b588

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTFVersusBattleHUD::Close(CTFVersusBattleHUD *__this,void *method)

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
  
  if (cRam0141e704 == '\0') {
    uVar1 = func_0x00e8e7f8(0x372);
    method = PTR_DAT_0127edac;
    *(undefined4 *)PTR_DAT_0127edac = uVar1;
    cRam0141e704 = '\x01';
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



// bool CTFVersusBattleHUD__Create (CTFVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21b5fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CTFVersusBattleHUD::Create(CTFVersusBattleHUD *__this,void *method)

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
  CTFVersusBattleHUD *pCStackY_34;
  int **ppiStackY_30;
  undefined4 uStackY_2c;
  CTFVersusBattleHUD *pCStackY_28;
  int *piStackY_24;
  undefined4 uStackY_20;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141e708 == '\0') {
    uVar1 = func_0x00e8e7f8(0x372);
    method = PTR_DAT_0127edac;
    *(undefined4 *)PTR_DAT_0127edac = uVar1;
    cRam0141e708 = '\x01';
  }
  VersusBattleHUD::CreateForCTF((VersusBattleHUD *)__this,method);
  if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameUIManager *)0x0) {
    GameUIManager::LoadHUD(__this_00,2,__this->stateMgr,__this,(void *)0x0);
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
  uStackY_20 = 0x21f699;
  pCStackY_28 = __this;
  piStackY_24 = (int *)((int)register0x00000054 + -8);
  BattleHUD::Create((BattleHUD *)uVar6,(void *)((ulonglong)uVar6 >> 0x20));
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    __this = pRVar3->vUI;
  }
  if (pRVar3 == (Res2DManager *)0x0 || __this == (CTFVersusBattleHUD *)0x0) {
    __this_01 = (BattleHUD *)func_0x00e899f0();
    uStackY_2c = 0x21f6cd;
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



// void CTFVersusBattleHUD__UpdateAllHUD (CTFVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21b6cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTFVersusBattleHUD::UpdateAllHUD(CTFVersusBattleHUD *__this,void *method)

{
  void *method_00;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,0x13,__this);
  (*(code *)*puStack_10)(uStack_14);
  BattleHUD::UpdateJoyStick((BattleHUD *)__this,method_00);
  return;
}



// void CTFVersusBattleHUD__UpdateAllHUDWhenWaitingRebirth (CTFVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21b6f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTFVersusBattleHUD::UpdateAllHUDWhenWaitingRebirth(CTFVersusBattleHUD *__this,void *method)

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
  CTFVersusBattleHUD *unaff_r11;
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
    *(CTFVersusBattleHUD **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(VSBattleInformation **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(UnitUI **)((int)register0x00000054 + -0x20) = unaff_r8;
    pUVar11 = (UINumeric *)0x141e714;
    if (cRam0141e714 == '\0') {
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
      cRam0141e714 = '\x01';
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
LAB_0021f972:
              __this_01 = __this->mRightTeamScoreNumeric;
              if (__this_01 == (UINumeric *)0x0) {
                return;
              }
              unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r10,(void *)0x0);
              unaff_r11 = __this;
              if (unaff_r6 != (void *)0x0) {
                uVar12 = __this->mOppositeTeamName;
                uVar7 = *(uint *)((int)unaff_r6 + 0xc);
                *(CTFVersusBattleHUD **)((int)register0x00000054 + -0x28) = __this;
                if (uVar7 <= uVar12) {
                  func_0x00e89b48();
                  in_q0.r = (float)func_0x00e89944();
                  in_q0.g = (float)extraout_var_08._0_4_;
                  in_q0.b = (float)extraout_var_08._4_4_;
                  in_q0.a = (float)extraout_var_08._8_4_;
                }
                unaff_r11 = (CTFVersusBattleHUD *)0x0;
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
                *(CTFVersusBattleHUD **)((int)register0x00000054 + -0x28) = __this;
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
                unaff_r11 = *(CTFVersusBattleHUD **)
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
                  if (unaff_r11 != (CTFVersusBattleHUD *)0x0) {
                    pvVar10 = *(void **)((int)unaff_r6 + (int)__this_01 * 0x10 + 0x10);
                    *(undefined4 *)((int)register0x00000054 + -0x30) =
                         *(undefined4 *)((int)unaff_r6 + (int)__this_01 * 0x10 + 0x1c);
                    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
                    UINumeric::SetColor((UINumeric *)unaff_r11,in_q0,pvVar10);
                    __this = *(CTFVersusBattleHUD **)((int)register0x00000054 + -0x28);
                    goto LAB_0021f972;
                  }
                }
              }
            }
          }
        }
      }
    }
    __this = (CTFVersusBattleHUD *)func_0x00e899f0();
    in_q0.g = (float)extraout_var_12._0_4_;
    in_q0.b = (float)extraout_var_12._4_4_;
    in_q0.a = (float)extraout_var_12._8_4_;
    in_q0.r = extraout_s0_00;
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0x21fa75;
    *(int *)((int)register0x00000054 + -0x38) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x3c) = (int)__this_01;
    VersusBattleHUD::UpdateAllHUDWhenFinish((VersusBattleHUD *)__this,method_00);
    unaff_r4 = *(int *)((int)register0x00000054 + -0x3c);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x38);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x34);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
  } while( true );
}



// void CTFVersusBattleHUD__UpdateTeamScores (CTFVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21b704

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTFVersusBattleHUD::UpdateTeamScores(CTFVersusBattleHUD *__this,void *method)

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
  CTFVersusBattleHUD *unaff_r11;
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
    *(CTFVersusBattleHUD **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(VSBattleInformation **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(UnitUI **)((int)register0x00000054 + -0x20) = unaff_r8;
    pUVar11 = (UINumeric *)0x141e714;
    if (cRam0141e714 == '\0') {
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
      cRam0141e714 = '\x01';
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
LAB_0021f972:
              __this_01 = __this->mRightTeamScoreNumeric;
              if (__this_01 == (UINumeric *)0x0) {
                return;
              }
              unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r10,(void *)0x0);
              unaff_r11 = __this;
              if (unaff_r6 != (void *)0x0) {
                uVar12 = __this->mOppositeTeamName;
                uVar7 = *(uint *)((int)unaff_r6 + 0xc);
                *(CTFVersusBattleHUD **)((int)register0x00000054 + -0x28) = __this;
                if (uVar7 <= uVar12) {
                  func_0x00e89b48();
                  in_q0.r = (float)func_0x00e89944();
                  in_q0.g = (float)extraout_var_08._0_4_;
                  in_q0.b = (float)extraout_var_08._4_4_;
                  in_q0.a = (float)extraout_var_08._8_4_;
                }
                unaff_r11 = (CTFVersusBattleHUD *)0x0;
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
                *(CTFVersusBattleHUD **)((int)register0x00000054 + -0x28) = __this;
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
                unaff_r11 = *(CTFVersusBattleHUD **)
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
                  if (unaff_r11 != (CTFVersusBattleHUD *)0x0) {
                    pvVar10 = *(void **)((int)unaff_r6 + (int)__this_01 * 0x10 + 0x10);
                    *(undefined4 *)((int)register0x00000054 + -0x30) =
                         *(undefined4 *)((int)unaff_r6 + (int)__this_01 * 0x10 + 0x1c);
                    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
                    UINumeric::SetColor((UINumeric *)unaff_r11,in_q0,pvVar10);
                    __this = *(CTFVersusBattleHUD **)((int)register0x00000054 + -0x28);
                    goto LAB_0021f972;
                  }
                }
              }
            }
          }
        }
      }
    }
    __this = (CTFVersusBattleHUD *)func_0x00e899f0();
    in_q0.g = (float)extraout_var_12._0_4_;
    in_q0.b = (float)extraout_var_12._4_4_;
    in_q0.a = (float)extraout_var_12._8_4_;
    in_q0.r = extraout_s0_00;
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0x21fa75;
    *(int *)((int)register0x00000054 + -0x38) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x3c) = (int)__this_01;
    VersusBattleHUD::UpdateAllHUDWhenFinish((VersusBattleHUD *)__this,method_00);
    unaff_r4 = *(int *)((int)register0x00000054 + -0x3c);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x38);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x34);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
  } while( true );
}



// void CTFVersusBattleHUD__UpdateAllHUDWhenFinish (CTFVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ba74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTFVersusBattleHUD::UpdateAllHUDWhenFinish(CTFVersusBattleHUD *__this,void *method)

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
  CTFVersusBattleHUD *unaff_r11;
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
    *(CTFVersusBattleHUD **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(VSBattleInformation **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(UnitUI **)((int)register0x00000054 + -0x20) = unaff_r8;
    pUVar10 = (UINumeric *)0x141e714;
    if (cRam0141e714 == '\0') {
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
      cRam0141e714 = '\x01';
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
LAB_0021f972:
              unaff_r4 = __this->mRightTeamScoreNumeric;
              if (unaff_r4 == (UINumeric *)0x0) {
                return;
              }
              unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r10,(void *)0x0);
              unaff_r11 = __this;
              if (unaff_r6 != (void *)0x0) {
                uVar12 = __this->mOppositeTeamName;
                uVar7 = *(uint *)((int)unaff_r6 + 0xc);
                *(CTFVersusBattleHUD **)((int)register0x00000054 + -0x28) = __this;
                if (uVar7 <= uVar12) {
                  func_0x00e89b48();
                  in_q0.r = (float)func_0x00e89944();
                  in_q0.g = (float)extraout_var_08._0_4_;
                  in_q0.b = (float)extraout_var_08._4_4_;
                  in_q0.a = (float)extraout_var_08._8_4_;
                }
                unaff_r11 = (CTFVersusBattleHUD *)0x0;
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
                *(CTFVersusBattleHUD **)((int)register0x00000054 + -0x28) = __this;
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
                unaff_r11 = *(CTFVersusBattleHUD **)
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
                  if (unaff_r11 != (CTFVersusBattleHUD *)0x0) {
                    pvVar9 = *(void **)((int)unaff_r6 + (int)unaff_r4 * 0x10 + 0x10);
                    *(undefined4 *)((int)register0x00000054 + -0x30) =
                         *(undefined4 *)((int)unaff_r6 + (int)unaff_r4 * 0x10 + 0x1c);
                    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
                    UINumeric::SetColor((UINumeric *)unaff_r11,in_q0,pvVar9);
                    __this = *(CTFVersusBattleHUD **)((int)register0x00000054 + -0x28);
                    goto LAB_0021f972;
                  }
                }
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x21fa75;
    __this = (CTFVersusBattleHUD *)func_0x00e899f0();
    in_q0.g = (float)extraout_var_12._0_4_;
    in_q0.b = (float)extraout_var_12._4_4_;
    in_q0.a = (float)extraout_var_12._8_4_;
    in_q0.r = extraout_s0_00;
    method = extraout_r1;
    unaff_r7 = puVar13;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
  } while( true );
}



// void CTFVersusBattleHUD__AddWhoKillsWho (CTFVersusBattleHUD_o* __this, int32_t killerID, int32_t action, int32_t killedID, const MethodInfo* method);
// RVA 0x21ba88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTFVersusBattleHUD::AddWhoKillsWho
               (CTFVersusBattleHUD *__this,int killerID,int action,int killedID,void *method)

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
  CTFVersusBattleHUD *unaff_r11;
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
    *(CTFVersusBattleHUD **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(VSBattleInformation **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(UnitUI **)((int)register0x00000054 + -0x20) = unaff_r8;
    pUVar11 = (UINumeric *)0x141e714;
    if (cRam0141e714 == '\0') {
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
      cRam0141e714 = '\x01';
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
LAB_0021f972:
              __this_01 = __this->mRightTeamScoreNumeric;
              if (__this_01 == (UINumeric *)0x0) {
                return;
              }
              unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r10,(void *)0x0);
              unaff_r11 = __this;
              if (unaff_r6 != (void *)0x0) {
                uVar12 = __this->mOppositeTeamName;
                uVar7 = *(uint *)((int)unaff_r6 + 0xc);
                *(CTFVersusBattleHUD **)((int)register0x00000054 + -0x28) = __this;
                if (uVar7 <= uVar12) {
                  func_0x00e89b48();
                  in_q0.r = (float)func_0x00e89944();
                  in_q0.g = (float)extraout_var_08._0_4_;
                  in_q0.b = (float)extraout_var_08._4_4_;
                  in_q0.a = (float)extraout_var_08._8_4_;
                }
                unaff_r11 = (CTFVersusBattleHUD *)0x0;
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
                *(CTFVersusBattleHUD **)((int)register0x00000054 + -0x28) = __this;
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
                unaff_r11 = *(CTFVersusBattleHUD **)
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
                  if (unaff_r11 != (CTFVersusBattleHUD *)0x0) {
                    pvVar10 = *(void **)((int)unaff_r6 + (int)__this_01 * 0x10 + 0x10);
                    *(undefined4 *)((int)register0x00000054 + -0x30) =
                         *(undefined4 *)((int)unaff_r6 + (int)__this_01 * 0x10 + 0x1c);
                    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
                    UINumeric::SetColor((UINumeric *)unaff_r11,in_q0,pvVar10);
                    __this = *(CTFVersusBattleHUD **)((int)register0x00000054 + -0x28);
                    goto LAB_0021f972;
                  }
                }
              }
            }
          }
        }
      }
    }
    __this = (CTFVersusBattleHUD *)func_0x00e899f0();
    in_q0.g = (float)extraout_var_12._0_4_;
    in_q0.b = (float)extraout_var_12._4_4_;
    in_q0.a = (float)extraout_var_12._8_4_;
    in_q0.r = extraout_s0_00;
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0x21fa75;
    *(int *)((int)register0x00000054 + -0x38) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x3c) = (int)__this_01;
    VersusBattleHUD::UpdateAllHUDWhenFinish((VersusBattleHUD *)__this,method_00);
    unaff_r4 = *(int *)((int)register0x00000054 + -0x3c);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x38);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x34);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
  } while( true );
}



// void CTFVersusBattleHUD__UpdateWinValue (CTFVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21baa8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTFVersusBattleHUD::UpdateWinValue(CTFVersusBattleHUD *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  byte bVar4;
  undefined4 uVar5;
  Res2DManager *pRVar6;
  GameApp *pGVar7;
  GameWorld *pGVar8;
  VSClock *pVVar9;
  int iVar10;
  UnityEngine_GameObject *x;
  UINumeric *pUVar11;
  void *pvVar12;
  System_String *pSVar13;
  GameWorld *__this_00;
  void *method_00;
  Lobby *__this_01;
  UnityEngine_GUILayoutEntry *pUVar14;
  BattleHUD *__this_02;
  UIStateManager *__this_03;
  void *extraout_r1;
  Player *pPVar15;
  int iVar16;
  UIImage *pUVar17;
  CTFVersusBattleHUD *unaff_r5;
  CTFVersusBattleHUD *__this_04;
  UnityEngine_Transform *pUVar18;
  UnitUI *ui;
  Player *unaff_r6;
  Player *ui_00;
  uint uVar19;
  CTFVersusBattleHUD *unaff_r8;
  GameWorld *unaff_r10;
  CTFVersusBattleHUD *pCVar20;
  float f;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Color UVar25;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined8 uVar26;
  undefined8 uVar27;
  undefined4 uStack_1f8;
  undefined4 *puStack_1f4;
  CTFVersusBattleHUD *pCStack_1f0;
  int iStack_1ec;
  CTFVersusBattleHUD *pCStack_1e8;
  UIImage *pUStack_1e4;
  UnityEngine_Transform *pUStack_1e0;
  Player *pPStack_1dc;
  int **ppiStack_1d8;
  undefined4 uStack_1d4;
  UIImage UStack_1ac;
  Player *pPStack_170;
  undefined *puStack_15c;
  undefined *puStack_158;
  int **ppiStack_154;
  undefined *puStack_150;
  undefined1 *puStack_14c;
  int *piStack_dc;
  undefined4 uStack_d8;
  int iStack_d0;
  short asStack_cc [2];
  CTFVersusBattleHUD *pCStack_c8;
  GameWorld *pGStack_c4;
  Player *pPStack_c0;
  CTFVersusBattleHUD *pCStack_bc;
  Player *pPStack_b8;
  int aiStack_b4 [2];
  UnityEngine_CharacterController *apUStack_90 [4];
  void *apvStack_80 [4];
  void *apvStack_70 [4];
  UnityEngine_CharacterController *apUStack_60 [4];
  void *apvStack_50 [4];
  void *pvStack_40;
  undefined4 uStack_3c;
  Player *pPStack_38;
  CTFVersusBattleHUD *pCStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  pPVar15 = (Player *)0x141e70c;
  if (cRam0141e70c == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd);
    unaff_r5 = (CTFVersusBattleHUD *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x2d9);
    *(undefined4 *)PTR_DAT_0127e138 = uVar5;
    uVar5 = func_0x00e8f1d0(0x508);
    *(undefined4 *)PTR_DAT_0127f1f8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4ed);
    *(undefined4 *)PTR_DAT_0127f190 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1d);
    cRam0141e70c = '\x01';
    *(undefined4 *)PTR_DAT_0127c47c = uVar5;
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pPVar15 = pRVar6->vUI;
  }
  pCVar20 = __this;
  if (pRVar6 != (Res2DManager *)0x0 && pPVar15 != (Player *)0x0) {
    if ((Player *)pPVar15->playerTransform == (Player *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127cb14;
    ui_00 = (Player *)pPVar15->cc;
    if (ui_00 == (Player *)0x0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pPVar15 = (Player *)puVar1;
    unaff_r6 = ui_00;
    if (pGVar7 != (GameApp *)0x0) {
      pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
      if (pGVar8 != (GameWorld *)0x0) {
        pVVar9 = GameWorld::get_FlagClock(pGVar8,(void *)0x0);
        if (pVVar9 != (VSClock *)0x0) {
          iVar10 = VSClock::GetCurrentTimeSeconds(pVVar9,(void *)0x0);
          unaff_r8 = (CTFVersusBattleHUD *)(0x28 - iVar10);
          if ((int)unaff_r8 < 0) {
            unaff_r8 = (CTFVersusBattleHUD *)0x0;
          }
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar7 != (GameApp *)0x0) {
            pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
            if (pGVar8 == (GameWorld *)0x0) {
              return;
            }
            x = UnityEngine.GameObject::Find
                          ((void *)0x0,*(System_String **)PTR_DAT_0127e138,(void *)0x0);
            bVar3 = UnityEngine.Object::op_Equality
                              ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if ((!bVar3) ||
               (iVar10 = GameWorld::get_FlagInPlayerID(pGVar8,(void *)0x0), iVar10 != -1)) {
              unaff_r10 = (GameWorld *)PTR_DAT_0127c318;
              iVar10 = (int)((longlong)(int)unaff_r8 * -0x77777777 + (ZEXT48(unaff_r8) << 0x20) >>
                            0x20);
              pCVar20 = (CTFVersusBattleHUD *)((iVar10 >> 5) - (iVar10 >> 0x1f));
              pUVar11 = __this->mFlagTimeValueNumeric;
              pCStack_34 = pCVar20;
              pvVar12 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pCStack_34);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pPVar15 = (Player *)PTR_DAT_0127f190;
              unaff_r6 = (Player *)((int)unaff_r8 + (int)pCVar20 * -0x3c);
              unaff_r8 = (CTFVersusBattleHUD *)0x0;
              unaff_r5 = (CTFVersusBattleHUD *)
                         System.String::Format
                                   ((void *)0x0,*(System_String **)PTR_DAT_0127f190,pvVar12,
                                    (void *)0x0);
              pPStack_38 = unaff_r6;
              pvVar12 = (void *)func_0x00e91990(unaff_r10->klass,&pPStack_38);
              pSVar13 = System.String::Format((void *)0x0,pPVar15->klass,pvVar12,(void *)0x0);
              pSVar13 = System.String::Concat
                                  ((void *)0x0,(System_String *)unaff_r5,
                                   *(System_String **)PTR_DAT_0127c47c,pSVar13,(void *)0x0);
              if (pUVar11 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(pUVar11,(UnitUI *)ui_00,5,pSVar13,(void *)0x0);
                ui_00 = unaff_r6;
LAB_0021fd64:
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                pPVar15 = (Player *)puVar1;
                unaff_r6 = ui_00;
                unaff_r10 = pGVar8;
                pCVar20 = __this;
                if (pGVar7 != (GameApp *)0x0) {
                  __this_00 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
                  if (__this_00 != (GameWorld *)0x0) {
                    pVVar9 = GameWorld::get_FlagClock(__this_00,(void *)0x0);
                    if (pVVar9 != (VSClock *)0x0) {
                      unaff_r8 = (CTFVersusBattleHUD *)0x0;
                      VSClock::GetCurrentTime(pVVar9,(void *)0x0);
                      auVar21._4_12_ = extraout_var;
                      auVar21._0_4_ = 0x42200000;
                      auVar22._0_8_ =
                           FloatVectorSub(auVar21._0_8_,CONCAT44(method_00,method_00),2,0x20);
                      auVar22._8_8_ = 0x4120000041200000;
                      uVar26 = 0x3f8000003f800000;
                      f = (float)auVar22._0_8_;
                      if ((f < 10.0) && (0.0 < f)) {
                        iVar10 = UnityEngine.Mathf::FloorToInt((void *)0x0,f,method_00);
                        auVar22._0_4_ = 0x3f333333;
                        uVar26 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
                        uVar26 = FloatVectorSub(CONCAT44(method_00,method_00),uVar26,2,0x20);
                        uVar26 = FloatVectorMult(uVar26,0x3f0000003f000000,2,0x20);
                        uVar26 = FloatVectorAdd(uVar26,auVar22._0_8_,2);
                      }
                      auVar23._4_12_ = auVar22._4_12_;
                      auVar23._0_4_ = (__this->mFlagTimeSize).x;
                      auVar24._12_4_ = auVar22._12_4_;
                      auVar24._0_8_ = auVar23._0_8_;
                      auVar24._8_4_ = (__this->mFlagTimeSize).y;
                      uVar27 = FloatVectorMult(uVar26,auVar24._0_8_,2,0x20);
                      pUVar11 = __this->mFlagTimeValueNumeric;
                      uVar26 = FloatVectorMult(uVar26,auVar24._8_8_,2,0x20);
                      uStack_3c = 0;
                      pvStack_40 = (void *)0x0;
                      uVar27 = FPToFixed(uVar27,0,0,3,0x20);
                      uVar26 = FPToFixed(uVar26,0,0,3,0x20);
                      UVar25._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar27,0,0,0,0x20);
                      UVar25._8_8_ = FixedToFP(uVar26,0,0,0,0x20);
                      UnityEngine.Vector2::_ctor
                                (UVar25._0_8_,(float)UVar25._8_8_,
                                 (float)((ulonglong)UVar25._8_8_ >> 0x20),&pvStack_40);
                      pPVar15 = (Player *)0x0;
                      if (pUVar11 != (UINumeric *)0x0) {
                        UINumeric::SetSize(pUVar11,UVar25._0_8_,pvStack_40);
                        iVar10 = GameWorld::get_FlagInPlayerID(pGVar8,(void *)0x0);
                        if (iVar10 == -1) {
                          pUVar11 = __this->mFlagTimeValueNumeric;
                          pCVar20 = (CTFVersusBattleHUD *)0x0;
                          color = UnityEngine.Color::get_white(apvStack_50,(void *)0x0);
                          pPVar15 = (Player *)0x0;
                          unaff_r6 = (Player *)__this;
                          if (pUVar11 != (UINumeric *)0x0) {
                            UINumeric::SetColor(pUVar11,color,apvStack_50[0]);
                            iVar10 = GameWorld::get_LastFlagInPlayerID(pGVar8,(void *)0x0);
                            if (iVar10 == -1) {
                              __this_04 = (CTFVersusBattleHUD *)__this->mClockImage;
                              UVar25 = UnityEngine.Color::get_white(apUStack_60,(void *)0x0);
                              pPVar15 = (Player *)0x0;
                              unaff_r5 = (CTFVersusBattleHUD *)0x0;
                              pCVar20 = __this;
                              if (__this_04 != (CTFVersusBattleHUD *)0x0) {
                                apUStack_90[0] = apUStack_60[0];
                                goto LAB_0022004a;
                              }
                            }
                            else {
                              iVar10 = GameWorld::get_LastFlagInPlayerID(pGVar8,(void *)0x0);
                              pPVar15 = GameWorld::GetPlayerByUserID(pGVar8,iVar10,(void *)0x0);
                              puVar1 = PTR_DAT_0127ccd8;
                              unaff_r5 = (CTFVersusBattleHUD *)__this->mClockImage;
                              if (pPVar15 == (Player *)0x0) {
                                UVar25 = UnityEngine.Color::get_white(apvStack_70,(void *)0x0);
                                pPVar15 = (Player *)__this;
                                pCVar20 = (CTFVersusBattleHUD *)0x0;
                                if (unaff_r5 != (CTFVersusBattleHUD *)0x0) {
                                  UIImage::SetColor((UIImage *)unaff_r5,UVar25,apvStack_70[0]);
                                  goto LAB_0022004e;
                                }
                              }
                              else {
                                iVar10 = *(int *)PTR_DAT_0127ccd8;
                                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar10 + 0x60) == 0)) {
                                  color.r = (float)func_0x00e97f1c();
                                  color.g = (float)extraout_var_03._0_4_;
                                  color.b = (float)extraout_var_03._4_4_;
                                  color.a = (float)extraout_var_03._8_4_;
                                  iVar10 = *(int *)puVar1;
                                }
                                unaff_r6 = *(Player **)(*(int *)(iVar10 + 0x50) + 600);
                                pPVar15 = (Player *)Player::get_Team(pPVar15,(void *)0x0);
                                unaff_r8 = __this;
                                if (unaff_r6 != (Player *)0x0) {
                                  if ((Player *)unaff_r6->playerTransform <= pPVar15) {
                                    func_0x00e89b48();
                                    color.r = (float)func_0x00e89944();
                                    color.g = (float)extraout_var_04._0_4_;
                                    color.b = (float)extraout_var_04._4_4_;
                                    color.a = (float)extraout_var_04._8_4_;
                                  }
                                  if (unaff_r5 != (CTFVersusBattleHUD *)0x0) {
                                    UIImage::SetColor((UIImage *)unaff_r5,color,
                                                      (&unaff_r6->cc)[(int)pPVar15 * 4]);
                                    goto LAB_0022004e;
                                  }
                                }
                              }
                            }
                          }
                        }
                        else {
                          iVar10 = GameWorld::get_FlagInPlayerID(pGVar8,(void *)0x0);
                          pPVar15 = GameWorld::GetPlayerByUserID(pGVar8,iVar10,(void *)0x0);
                          puVar1 = PTR_DAT_0127ccd8;
                          unaff_r10 = (GameWorld *)__this->mFlagTimeValueNumeric;
                          if (pPVar15 == (Player *)0x0) {
                            UVar25 = UnityEngine.Color::get_white(apvStack_80,(void *)0x0);
                            unaff_r5 = (CTFVersusBattleHUD *)0x0;
                            if (unaff_r10 != (GameWorld *)0x0) {
                              UINumeric::SetColor((UINumeric *)unaff_r10,UVar25,apvStack_80[0]);
                              __this_04 = (CTFVersusBattleHUD *)__this->mClockImage;
                              UVar25 = UnityEngine.Color::get_white(apUStack_90,(void *)0x0);
                              pPVar15 = (Player *)0x0;
                              if (__this_04 != (CTFVersusBattleHUD *)0x0) {
LAB_0022004a:
                                UIImage::SetColor((UIImage *)__this_04,UVar25,apUStack_90[0]);
LAB_0022004e:
                                func_0x00e97d5c(&uStack_30,0x15,__this);
                                (*(code *)*puStack_2c)(uStack_30);
                                return;
                              }
                            }
                          }
                          else {
                            iVar10 = *(int *)PTR_DAT_0127ccd8;
                            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar10 + 0x60) == 0)) {
                              UVar25.r = (float)func_0x00e97f1c();
                              UVar25.g = (float)extraout_var_00._0_4_;
                              UVar25.b = (float)extraout_var_00._4_4_;
                              UVar25.a = (float)extraout_var_00._8_4_;
                              iVar10 = *(int *)puVar1;
                            }
                            unaff_r5 = *(CTFVersusBattleHUD **)(*(int *)(iVar10 + 0x50) + 600);
                            unaff_r6 = (Player *)Player::get_Team(pPVar15,(void *)0x0);
                            unaff_r8 = (CTFVersusBattleHUD *)puVar1;
                            if (unaff_r5 != (CTFVersusBattleHUD *)0x0) {
                              if (unaff_r5->player <= unaff_r6) {
                                func_0x00e89b48();
                                UVar25.r = (float)func_0x00e89944();
                                UVar25.g = (float)extraout_var_01._0_4_;
                                UVar25.b = (float)extraout_var_01._4_4_;
                                UVar25.a = (float)extraout_var_01._8_4_;
                              }
                              if (unaff_r10 != (GameWorld *)0x0) {
                                UINumeric::SetColor((UINumeric *)unaff_r10,UVar25,
                                                    (&unaff_r5->userState)[(int)unaff_r6 * 4]);
                                __this_04 = (CTFVersusBattleHUD *)__this->mClockImage;
                                unaff_r6 = *(Player **)(*(int *)(*(int *)puVar1 + 0x50) + 600);
                                pPVar15 = (Player *)Player::get_Team(pPVar15,(void *)0x0);
                                unaff_r5 = __this_04;
                                if (unaff_r6 != (Player *)0x0) {
                                  if ((Player *)unaff_r6->playerTransform <= pPVar15) {
                                    func_0x00e89b48();
                                    UVar25.r = (float)func_0x00e89944();
                                    UVar25.g = (float)extraout_var_02._0_4_;
                                    UVar25.b = (float)extraout_var_02._4_4_;
                                    UVar25.a = (float)extraout_var_02._8_4_;
                                  }
                                  if (__this_04 != (CTFVersusBattleHUD *)0x0) {
                                    apUStack_90[0] = (&unaff_r6->cc)[(int)pPVar15 * 4];
                                    goto LAB_0022004a;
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
              unaff_r10 = pGVar8;
              if (__this->mFlagTimeValueNumeric != (UINumeric *)0x0) {
                UINumeric::SetNumeric
                          (__this->mFlagTimeValueNumeric,(UnitUI *)ui_00,5,
                           *(System_String **)PTR_DAT_0127f1f8,(void *)0x0);
                goto LAB_0021fd64;
              }
            }
          }
        }
      }
    }
  }
  iVar10 = func_0x00e899f0();
  aiStack_b4[0] = (int)&uStack_3c + 1;
  aiStack_b4[1] = 0x220099;
  pCStack_c8 = unaff_r8;
  pGStack_c4 = unaff_r10;
  pPStack_c0 = pPVar15;
  pCStack_bc = unaff_r5;
  pPStack_b8 = unaff_r6;
  if (cRam0141e710 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdc);
    pPVar15 = (Player *)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x8f);
    cRam0141e710 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar5;
  }
  asStack_cc[0] = 0;
  iStack_d0 = 0;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pPVar15 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && pPVar15 != (Player *)0x0) {
    if ((Player *)pPVar15->playerTransform == (Player *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127cb14;
    unaff_r8 = (CTFVersusBattleHUD *)pPVar15->cc;
    if (unaff_r8 == (CTFVersusBattleHUD *)0x0) {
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
        unaff_r6 = (Player *)GameWorld::get_BattleInfo(pGVar8,(void *)0x0);
        if (unaff_r6 == (Player *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (__this_01 != (Lobby *)0x0) {
          asStack_cc[0] = Lobby::get_WinValue(__this_01,(void *)0x0);
          pvVar12 = VSBattleInformation::get_TeamScores((VSBattleInformation *)unaff_r6,(void *)0x0)
          ;
          if (pvVar12 != (void *)0x0) {
            if (*(int *)((int)pvVar12 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar16 = *(int *)((int)pvVar12 + 0x10);
            iStack_d0 = iVar16;
            pvVar12 = VSBattleInformation::get_TeamScores
                                ((VSBattleInformation *)unaff_r6,(void *)0x0);
            if (pvVar12 != (void *)0x0) {
              if (*(uint *)((int)pvVar12 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar16 < *(int *)((int)pvVar12 + 0x14)) {
                pvVar12 = VSBattleInformation::get_TeamScores
                                    ((VSBattleInformation *)unaff_r6,(void *)0x0);
                if (pvVar12 == (void *)0x0) goto LAB_002202c8;
                if (*(uint *)((int)pvVar12 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iStack_d0 = *(int *)((int)pvVar12 + 0x14);
              }
              pUVar11 = *(UINumeric **)(iVar10 + 0xa0);
              iVar10 = 0;
              unaff_r6 = (Player *)System.Int32::ToString((int)&iStack_d0,(void *)0x0);
              pSVar13 = System.Int16::ToString((short)asStack_cc,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar13 = System.String::Concat
                                  ((void *)0x0,(System_String *)unaff_r6,
                                   *(System_String **)PTR_DAT_0127c93c,pSVar13,(void *)0x0);
              if (pUVar11 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(pUVar11,(UnitUI *)unaff_r8,5,pSVar13,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_002202c8:
  UStack_1ac.m_ClipRect.m_YMin = (float)func_0x00e899f0();
  uStack_d8 = 0x2202cd;
  puStack_14c = (undefined1 *)((int)register0x00000054 + -0x1d0);
  pUVar18 = (UnityEngine_Transform *)(uint)bRam0141e718;
  puStack_15c = PTR____gxx_personality_sj0_0127c070;
  puStack_158 = &UNK_0125b40c;
  puStack_150 = &UNK_0022051d;
  ppiStack_154 = &piStack_dc;
  piStack_dc = aiStack_b4;
  __Unwind_SjLj_Register(&UStack_1ac.m_TouchFingerId);
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    pUVar18 = (UnityEngine_Transform *)0xffffffff;
    pPStack_170 = (Player *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    pPStack_170 = (Player *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    pPStack_170 = (Player *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pPStack_170 = (Player *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    pPStack_170 = (Player *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    pPStack_170 = (Player *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    pPStack_170 = (Player *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    bRam0141e718 = 1;
  }
  UStack_1ac.m_Rect.m_YMin = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_1ac.m_Rect.m_Width = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_1ac.m_Rect.m_Height = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar17 = (UIImage *)0xffffffff;
  UStack_1ac.m_Rect.m_XMin = 0.0;
  pPStack_170 = (Player *)0xffffffff;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pPVar15 = unaff_r6;
  if (pRVar6 == (Res2DManager *)0x0) goto LAB_00220754;
  pvVar12 = pRVar6->vUI;
  pUVar17 = (UIImage *)0x0;
  if (pvVar12 != (void *)0x0) {
    if (*(int *)((int)pvVar12 + 0xc) == 0) {
      pUVar18 = (UnityEngine_Transform *)0xffffffff;
      pPStack_170 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_170 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    UStack_1ac.m_ClipRect.m_Width = *(float *)((int)pvVar12 + 0x10);
    if ((UnitUI *)UStack_1ac.m_ClipRect.m_Width == (UnitUI *)0x0) {
LAB_0022072e:
      __Unwind_SjLj_Unregister(&UStack_1ac.m_TouchFingerId);
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pPStack_170 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pUVar17 = (UIImage *)0xffffffff;
    pPStack_170 = (Player *)0xffffffff;
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) goto LAB_00220754;
    pPStack_170 = (Player *)0xffffffff;
    pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
    if (pGVar8 != (GameWorld *)0x0) {
      pUVar17 = (UIImage *)0xffffffff;
      pPStack_170 = (Player *)0xffffffff;
      pvVar12 = GameWorld::GetRemotePlayers(pGVar8,(void *)0x0);
      if (pvVar12 != (void *)0x0) {
        pPStack_170 = (Player *)0xffffffff;
        pUVar17 = &UStack_1ac;
        System.Collections.Generic.List<Cookie>::GetEnumerator(pUVar17,pvVar12);
        puVar2 = PTR_DAT_0127cae0;
        puVar1 = PTR_DAT_0127cacc;
        UStack_1ac.m_SpriteSet = (void *)0x1;
        UStack_1ac.m_Rect.m_XMin = (float)UStack_1ac.klass;
        UStack_1ac.m_Rect.m_YMin = (float)UStack_1ac.monitor;
        UStack_1ac.m_Rect.m_Width = (float)UStack_1ac.m_Parent;
        UStack_1ac.m_Rect.m_Height = (float)UStack_1ac.m_Id;
        UStack_1ac.m_ClipRect.m_Height = 0.0;
        do {
          pvVar12 = UStack_1ac.m_SpriteSet;
          do {
            UStack_1ac.m_SpriteSet = pvVar12;
            do {
              pPStack_170 = (Player *)0x3;
              bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&UStack_1ac.m_Rect,*(void **)puVar1);
              if (!bVar3) {
                unaff_r8 = (CTFVersusBattleHUD *)0x0;
                pUVar18 = (UnityEngine_Transform *)0x1;
                unaff_r6 = (Player *)0xffffffff;
                pPStack_170 = (Player *)0xffffffff;
                iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                pPVar15 = unaff_r6;
                if (iVar16 == 0) goto LAB_0022075a;
                pPStack_170 = (Player *)0xffffffff;
                func_0x00e97d9c(&UStack_1ac.m_Visible,0,*(undefined4 *)PTR_DAT_0127c314);
                pPStack_170 = (Player *)0xffffffff;
                value.m_XMin = (float)(**(code **)UStack_1ac.m_ClipRect.m_XMin)(UStack_1ac._32_4_);
                value.m_YMin = (float)extraout_var_05._0_4_;
                value.m_Width = (float)extraout_var_05._4_4_;
                value.m_Height = (float)extraout_var_05._8_4_;
                pUVar17 = (UIImage *)0x1;
                if (*(UIImage **)((int)UStack_1ac.m_ClipRect.m_YMin + 0xe8) == (UIImage *)0x0)
                goto LAB_0022074a;
                pUVar17 = (UIImage *)0xffffffff;
                pUVar18 = (UnityEngine_Transform *)0x0;
                pPStack_170 = (Player *)0xffffffff;
                UIImage::SetTexture(*(UIImage **)((int)UStack_1ac.m_ClipRect.m_YMin + 0xe8),
                                    (UnitUI *)UStack_1ac.m_ClipRect.m_Width,9,
                                    (int)UStack_1ac.m_SpriteSet + 5,(void *)0x0);
                if (*(UIImage **)((int)UStack_1ac.m_ClipRect.m_YMin + 0xec) == (UIImage *)0x0)
                goto LAB_00220754;
                pPStack_170 = (Player *)0xffffffff;
                UIImage::SetTexture(*(UIImage **)((int)UStack_1ac.m_ClipRect.m_YMin + 0xec),
                                    (UnitUI *)UStack_1ac.m_ClipRect.m_Width,9,
                                    (int)UStack_1ac.m_ClipRect.m_Height,(void *)0x0);
                if (*(UIImage **)((int)UStack_1ac.m_ClipRect.m_YMin + 0xe8) == (UIImage *)0x0)
                goto LAB_0022074a;
                pUVar17 = (UIImage *)0xffffffff;
                pUVar18 = (UnityEngine_Transform *)0x0;
                unaff_r8 = *(CTFVersusBattleHUD **)((int)UStack_1ac.m_ClipRect.m_YMin + 0xfc);
                pPStack_170 = (Player *)0xffffffff;
                UIImage::set_Rect(*(UIImage **)((int)UStack_1ac.m_ClipRect.m_YMin + 0xe8),value,
                                  *(void **)((int)UStack_1ac.m_ClipRect.m_YMin + 0xf0));
                if (*(UIImage **)((int)UStack_1ac.m_ClipRect.m_YMin + 0xec) == (UIImage *)0x0)
                goto LAB_00220754;
                pPStack_170 = (Player *)0xffffffff;
                UIImage::set_Rect(*(UIImage **)((int)UStack_1ac.m_ClipRect.m_YMin + 0xec),value,
                                  *(void **)((int)UStack_1ac.m_ClipRect.m_YMin + 0x100));
                unaff_r8 = (CTFVersusBattleHUD *)PTR_DAT_0127ccd8;
                pUVar17 = *(UIImage **)((int)UStack_1ac.m_ClipRect.m_YMin + 0xe8);
                iVar16 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  pPStack_170 = (Player *)0xffffffff;
                  value.m_XMin = (float)func_0x00e97f1c();
                  value.m_YMin = (float)extraout_var_06._0_4_;
                  value.m_Width = (float)extraout_var_06._4_4_;
                  value.m_Height = (float)extraout_var_06._8_4_;
                  iVar16 = *(int *)unaff_r8;
                }
                unaff_r6 = *(Player **)(*(int *)(iVar16 + 0x50) + 600);
                if (unaff_r6 == (Player *)0x0) goto LAB_0022074a;
                pUVar18 = *(UnityEngine_Transform **)((int)UStack_1ac.m_ClipRect.m_YMin + 0x118);
                if (unaff_r6->playerTransform <= pUVar18) {
                  iVar10 = -1;
                  pPStack_170 = (Player *)0xffffffff;
                  func_0x00e89b48();
                  pPStack_170 = (Player *)0xffffffff;
                  value.m_XMin = (float)func_0x00e89944();
                  value.m_YMin = (float)extraout_var_07._0_4_;
                  value.m_Width = (float)extraout_var_07._4_4_;
                  value.m_Height = (float)extraout_var_07._8_4_;
                }
                if (pUVar17 == (UIImage *)0x0) goto LAB_0022074a;
                pPVar15 = (Player *)0xffffffff;
                pPStack_170 = (Player *)0xffffffff;
                UIImage::SetColor(pUVar17,(UnityEngine_Color)value,(&unaff_r6->cc)[(int)pUVar18 * 4]
                                 );
                pUVar17 = *(UIImage **)((int)UStack_1ac.m_ClipRect.m_YMin + 0xec);
                pUVar18 = *(UnityEngine_Transform **)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                if (pUVar18 == (UnityEngine_Transform *)0x0) goto LAB_0022075a;
                unaff_r6 = *(Player **)((int)UStack_1ac.m_ClipRect.m_YMin + 0x11c);
                if ((pUVar18->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r6) {
                  unaff_r8 = (CTFVersusBattleHUD *)0xffffffff;
                  pPStack_170 = (Player *)0xffffffff;
                  func_0x00e89b48();
                  pPStack_170 = (Player *)0xffffffff;
                  value.m_XMin = (float)func_0x00e89944();
                  value.m_YMin = (float)extraout_var_08._0_4_;
                  value.m_Width = (float)extraout_var_08._4_4_;
                  value.m_Height = (float)extraout_var_08._8_4_;
                }
                if (pUVar17 == (UIImage *)0x0) goto LAB_0022074a;
                pPStack_170 = (Player *)0xffffffff;
                UIImage::SetColor(pUVar17,(UnityEngine_Color)value,
                                  pUVar18[(int)((int)&unaff_r6->klass + 1)].klass);
                goto LAB_0022072e;
              }
              pPStack_170 = (Player *)0x4;
              pUVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&UStack_1ac.m_Rect,*(void **)puVar2);
            } while (pUVar14 == (UnityEngine_GUILayoutEntry *)0x0);
            uVar26 = CONCAT44(pUVar14,*(int *)((int)UStack_1ac.m_ClipRect.m_YMin + 0xc));
            if (*(int *)((int)UStack_1ac.m_ClipRect.m_YMin + 0xc) == 0) {
              pPStack_170 = (Player *)0x1;
              uVar26 = func_0x00e899f0();
            }
            pPStack_170 = (Player *)0x2;
            bVar3 = Player::IsSameTeam((Player *)uVar26,(Player *)((ulonglong)uVar26 >> 0x20),
                                       (void *)0x0);
            pvVar12 = (void *)((int)UStack_1ac.m_SpriteSet + 1);
          } while (bVar3);
          UStack_1ac.m_ClipRect.m_Height = (float)((int)UStack_1ac.m_ClipRect.m_Height + 1);
        } while( true );
      }
      goto LAB_00220754;
    }
  }
LAB_0022074a:
  pPStack_170 = (Player *)0xffffffff;
  func_0x00e899f0();
  pPVar15 = unaff_r6;
LAB_00220754:
  pPStack_170 = (Player *)pUVar17;
  func_0x00e899f0();
LAB_0022075a:
  pPStack_170 = pPVar15;
  func_0x00e899f0();
  pPStack_170 = (Player *)0xffffffff;
  func_0x001c50f0(unaff_r8);
  pPStack_170 = (Player *)0xffffffff;
  iVar16 = __Unwind_SjLj_Resume();
  value_00.m_YMin = (float)extraout_var_09._0_4_;
  value_00.m_Width = (float)extraout_var_09._4_4_;
  value_00.m_Height = (float)extraout_var_09._8_4_;
  value_00.m_XMin = extraout_s0;
  iVar16 = iVar16 * 0x100;
  uStack_1d4 = 0x220777;
  pCStack_1f0 = unaff_r8;
  iStack_1ec = iVar10;
  pCStack_1e8 = pCVar20;
  pUStack_1e4 = pUVar17;
  pUStack_1e0 = pUVar18;
  pPStack_1dc = pPVar15;
  ppiStack_1d8 = &piStack_dc;
  if (cRam0141e71c == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    value_00.m_YMin = (float)extraout_var_10._0_4_;
    value_00.m_Width = (float)extraout_var_10._4_4_;
    value_00.m_Height = (float)extraout_var_10._8_4_;
    value_00.m_XMin = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141e71c = '\x01';
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pUVar18 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && pUVar18 != (UnityEngine_Transform *)0x0) {
    if ((pUVar18->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      value_00.m_XMin = (float)func_0x00e89944();
      value_00.m_YMin = (float)extraout_var_11._0_4_;
      value_00.m_Width = (float)extraout_var_11._4_4_;
      value_00.m_Height = (float)extraout_var_11._8_4_;
    }
    pvVar12 = pUVar18[1].klass;
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar6 != (Res2DManager *)0x0) {
      pPVar15 = pRVar6->vUI;
    }
    if (pRVar6 != (Res2DManager *)0x0 && pPVar15 != (Player *)0x0) {
      if (pPVar15->playerTransform < (UnityEngine_Transform *)0x1c) {
        func_0x00e89b48();
        value_00.m_XMin = (float)func_0x00e89944();
        value_00.m_YMin = (float)extraout_var_12._0_4_;
        value_00.m_Width = (float)extraout_var_12._4_4_;
        value_00.m_Height = (float)extraout_var_12._8_4_;
      }
      bVar3 = pvVar12 == (void *)0x0;
      ui = (UnitUI *)0x0;
      if (!bVar3) {
        ui = (UnitUI *)pPVar15->pickupCash;
      }
      if (bVar3 || ui == (UnitUI *)0x0) {
        return;
      }
      if (*(Player **)(iVar16 + 0xc) != (Player *)0x0) {
        iVar10 = Player::get_Team(*(Player **)(iVar16 + 0xc),(void *)0x0);
        *(int *)(iVar16 + 0x118) = iVar10;
        if (*(Player **)(iVar16 + 0xc) != (Player *)0x0) {
          pUVar17 = *(UIImage **)(iVar16 + 0xc4);
          bVar4 = Player::GetSeatID(*(Player **)(iVar16 + 0xc),(void *)0x0);
          if (pUVar17 != (UIImage *)0x0) {
            UIImage::SetTexture(pUVar17,ui,1,(uint)bVar4,(void *)0x0);
            puVar1 = PTR_DAT_0127ccd8;
            pUVar17 = *(UIImage **)(iVar16 + 0xc4);
            iVar10 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              value_00.m_XMin = (float)func_0x00e97f1c();
              value_00.m_YMin = (float)extraout_var_13._0_4_;
              value_00.m_Width = (float)extraout_var_13._4_4_;
              value_00.m_Height = (float)extraout_var_13._8_4_;
              iVar10 = *(int *)puVar1;
            }
            iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 600);
            if (iVar10 != 0) {
              uVar19 = *(uint *)(iVar16 + 0x118);
              if (*(uint *)(iVar10 + 0xc) <= uVar19) {
                func_0x00e89b48();
                value_00.m_XMin = (float)func_0x00e89944();
                value_00.m_YMin = (float)extraout_var_14._0_4_;
                value_00.m_Width = (float)extraout_var_14._4_4_;
                value_00.m_Height = (float)extraout_var_14._8_4_;
              }
              if (pUVar17 != (UIImage *)0x0) {
                UIImage::SetColor(pUVar17,(UnityEngine_Color)value_00,
                                  *(void **)(iVar10 + uVar19 * 0x10 + 0x10));
                if (*(UIImage **)(iVar16 + 0xc4) != (UIImage *)0x0) {
                  UIImage::set_Rect(*(UIImage **)(iVar16 + 0xc4),value_00,*(void **)(iVar16 + 0xb4))
                  ;
                  uVar19 = *(uint *)(iVar16 + 0x118);
                  *(uint *)(iVar16 + 0x11c) = (uint)(uVar19 == 0);
                  iVar10 = *(int *)puVar1;
                  pUVar11 = *(UINumeric **)(iVar16 + 0x110);
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    value_00.m_XMin = (float)func_0x00e97f1c();
                    value_00.m_YMin = (float)extraout_var_15._0_4_;
                    value_00.m_Width = (float)extraout_var_15._4_4_;
                    value_00.m_Height = (float)extraout_var_15._8_4_;
                    uVar19 = *(uint *)(iVar16 + 0x118);
                    iVar10 = *(int *)puVar1;
                  }
                  iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 600);
                  if (iVar10 != 0) {
                    if (*(uint *)(iVar10 + 0xc) <= uVar19) {
                      func_0x00e89b48();
                      value_00.m_XMin = (float)func_0x00e89944();
                      value_00.m_YMin = (float)extraout_var_16._0_4_;
                      value_00.m_Width = (float)extraout_var_16._4_4_;
                      value_00.m_Height = (float)extraout_var_16._8_4_;
                    }
                    if (pUVar11 != (UINumeric *)0x0) {
                      UINumeric::SetColor(pUVar11,(UnityEngine_Color)value_00,
                                          *(void **)(iVar10 + uVar19 * 0x10 + 0x10));
                      iVar10 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 600);
                      if (iVar10 != 0) {
                        pUVar11 = *(UINumeric **)(iVar16 + 0x114);
                        uVar19 = *(uint *)(iVar16 + 0x11c);
                        if (*(uint *)(iVar10 + 0xc) <= uVar19) {
                          func_0x00e89b48();
                          value_00.m_XMin = (float)func_0x00e89944();
                          value_00.m_YMin = (float)extraout_var_17._0_4_;
                          value_00.m_Width = (float)extraout_var_17._4_4_;
                          value_00.m_Height = (float)extraout_var_17._8_4_;
                        }
                        if (pUVar11 != (UINumeric *)0x0) {
                          UINumeric::SetColor(pUVar11,(UnityEngine_Color)value_00,
                                              *(void **)(iVar10 + uVar19 * 0x10 + 0x10));
                          func_0x00e97d5c(&uStack_1f8,0x16,iVar16);
                          (*(code *)*puStack_1f4)(uStack_1f8);
                          if (*(int *)(iVar16 + 0x98) == 0) {
                            return;
                          }
                          *(undefined1 *)(*(int *)(iVar16 + 0x98) + 0x6d) = 1;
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
  uVar26 = func_0x00e899f0();
  __this_02 = (BattleHUD *)uVar26;
  if (cRam0141e720 == '\0') {
    uVar5 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar5;
    uVar5 = func_0x00e8e7f8(0x3d0);
    *(undefined4 *)PTR_DAT_0127ecf0 = uVar5;
    uVar5 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar5;
    cRam0141e720 = '\x01';
  }
  puVar2 = PTR_DAT_0127d324;
  pvVar12 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d324);
  puVar1 = PTR_DAT_0127d2e4;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar12,*(void **)PTR_DAT_0127d2e4);
  __this_02[1].klass = pvVar12;
  pvVar12 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar12,*(void **)puVar1);
  __this_02[1].monitor = pvVar12;
  __this_03 = (UIStateManager *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(__this_03,*(void **)puVar1);
  __this_02[1].stateMgr = __this_03;
  *(undefined1 *)&__this_02[2].joystickImg = 1;
  bVar4 = *(byte *)(*(int *)PTR_DAT_0127ecf0 + 0xad);
  pvVar12 = (void *)(uint)bVar4;
  if (((bVar4 & 1) != 0) &&
     (pvVar12 = *(void **)(*(int *)PTR_DAT_0127ecf0 + 0x60), pvVar12 == (void *)0x0)) {
    func_0x00e97f1c();
    pvVar12 = extraout_r1;
  }
  BattleHUD::_ctor(__this_02,pvVar12);
  __this_02->stateMgr = (UIStateManager *)((ulonglong)uVar26 >> 0x20);
  return;
}



// void CTFVersusBattleHUD__UpdateWinScore (CTFVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21c0a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTFVersusBattleHUD::UpdateWinScore(CTFVersusBattleHUD *__this,void *method)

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
  int iVar12;
  BattleHUD *__this_01;
  UIStateManager *__this_02;
  void *extraout_r1;
  void *unaff_r4;
  int iVar13;
  UINumeric *pUVar14;
  UIImage *pUVar15;
  UIImage *__this_03;
  TopScore *pTVar16;
  UnitUI *ui;
  VSBattleInformation *unaff_r6;
  VSBattleInformation *pVVar17;
  uint uVar18;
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
  undefined8 uVar19;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  UnitUI *pUStack_140;
  CTFVersusBattleHUD *pCStack_13c;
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
  
  if (cRam0141e710 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdc);
    unaff_r4 = (void *)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x8f);
    cRam0141e710 = '\x01';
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
            iVar13 = *(int *)((int)pvVar9 + 0x10);
            iStack_24 = iVar13;
            pvVar9 = VSBattleInformation::get_TeamScores(unaff_r6,(void *)0x0);
            if (pvVar9 != (void *)0x0) {
              if (*(uint *)((int)pvVar9 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar13 < *(int *)((int)pvVar9 + 0x14)) {
                pvVar9 = VSBattleInformation::get_TeamScores(unaff_r6,(void *)0x0);
                if (pvVar9 == (void *)0x0) goto LAB_002202c8;
                if (*(uint *)((int)pvVar9 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iStack_24 = *(int *)((int)pvVar9 + 0x14);
              }
              pUVar14 = __this->mWinValueNumeric;
              __this = (CTFVersusBattleHUD *)0x0;
              unaff_r6 = (VSBattleInformation *)System.Int32::ToString((int)&iStack_24,(void *)0x0);
              pSVar10 = System.Int16::ToString((short)asStack_20,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar10 = System.String::Concat
                                  ((void *)0x0,(System_String *)unaff_r6,
                                   *(System_String **)PTR_DAT_0127c93c,pSVar10,(void *)0x0);
              if (pUVar14 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(pUVar14,unaff_r8,5,pSVar10,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_002202c8:
  UStack_fc.m_ClipRect.m_YMin = (float)func_0x00e899f0();
  uStack_2c = 0x2202cd;
  ppsStack_a4 = &psStack_30;
  puStack_9c = (undefined1 *)((int)register0x00000054 + -0x120);
  pTVar16 = (TopScore *)(uint)bRam0141e718;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_0125b40c;
  puStack_a0 = &UNK_0022051d;
  psStack_30 = asStack_20 + 0xc;
  __Unwind_SjLj_Register(&UStack_fc.m_TouchFingerId);
  if (pTVar16 == (TopScore *)0x0) {
    pTVar16 = (TopScore *)0xffffffff;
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
    bRam0141e718 = 1;
  }
  UStack_fc.m_Rect.m_YMin = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_fc.m_Rect.m_Width = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_fc.m_Rect.m_Height = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar15 = (UIImage *)0xffffffff;
  UStack_fc.m_Rect.m_XMin = 0.0;
  pUStack_c0 = (UIImage *)0xffffffff;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pVVar17 = unaff_r6;
  if (pRVar6 == (Res2DManager *)0x0) goto LAB_00220754;
  pvVar9 = pRVar6->vUI;
  pUVar15 = (UIImage *)0x0;
  if (pvVar9 != (void *)0x0) {
    if (*(int *)((int)pvVar9 + 0xc) == 0) {
      pTVar16 = (TopScore *)0xffffffff;
      pUStack_c0 = (UIImage *)0xffffffff;
      func_0x00e89b48();
      pUStack_c0 = (UIImage *)0xffffffff;
      func_0x00e89944();
    }
    UStack_fc.m_ClipRect.m_Width = *(float *)((int)pvVar9 + 0x10);
    if ((UnitUI *)UStack_fc.m_ClipRect.m_Width == (UnitUI *)0x0) {
LAB_0022072e:
      __Unwind_SjLj_Unregister(&UStack_fc.m_TouchFingerId);
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pUStack_c0 = (UIImage *)0xffffffff;
      func_0x00e97f1c();
    }
    pUVar15 = (UIImage *)0xffffffff;
    pUStack_c0 = (UIImage *)0xffffffff;
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) goto LAB_00220754;
    pUStack_c0 = (UIImage *)0xffffffff;
    pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
    if (pGVar8 != (GameWorld *)0x0) {
      pUVar15 = (UIImage *)0xffffffff;
      pUStack_c0 = (UIImage *)0xffffffff;
      pvVar9 = GameWorld::GetRemotePlayers(pGVar8,(void *)0x0);
      if (pvVar9 != (void *)0x0) {
        pUStack_c0 = (UIImage *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&UStack_fc,pvVar9);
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
                pTVar16 = (TopScore *)0x1;
                unaff_r6 = (VSBattleInformation *)0xffffffff;
                pUStack_c0 = (UIImage *)0xffffffff;
                iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                pVVar17 = unaff_r6;
                if (iVar13 == 0) goto LAB_0022075a;
                pUStack_c0 = (UIImage *)0xffffffff;
                func_0x00e97d9c(&UStack_fc.m_Visible,0,*(undefined4 *)PTR_DAT_0127c314);
                pUStack_c0 = (UIImage *)0xffffffff;
                value.m_XMin = (float)(**(code **)UStack_fc.m_ClipRect.m_XMin)(UStack_fc._32_4_);
                value.m_YMin = (float)extraout_var._0_4_;
                value.m_Width = (float)extraout_var._4_4_;
                value.m_Height = (float)extraout_var._8_4_;
                pUVar15 = (UIImage *)0x1;
                if (*(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xe8) == (UIImage *)0x0)
                goto LAB_0022074a;
                pUVar15 = (UIImage *)0xffffffff;
                pTVar16 = (TopScore *)0x0;
                pUStack_c0 = (UIImage *)0xffffffff;
                UIImage::SetTexture(*(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xe8),
                                    (UnitUI *)UStack_fc.m_ClipRect.m_Width,9,
                                    (int)UStack_fc.m_SpriteSet + 5,(void *)0x0);
                if (*(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xec) == (UIImage *)0x0)
                goto LAB_00220754;
                pUStack_c0 = (UIImage *)0xffffffff;
                UIImage::SetTexture(*(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xec),
                                    (UnitUI *)UStack_fc.m_ClipRect.m_Width,9,
                                    (int)UStack_fc.m_ClipRect.m_Height,(void *)0x0);
                if (*(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xe8) == (UIImage *)0x0)
                goto LAB_0022074a;
                pUVar15 = (UIImage *)0xffffffff;
                pTVar16 = (TopScore *)0x0;
                unaff_r8 = *(UnitUI **)((int)UStack_fc.m_ClipRect.m_YMin + 0xfc);
                pUStack_c0 = (UIImage *)0xffffffff;
                UIImage::set_Rect(*(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xe8),value,
                                  *(void **)((int)UStack_fc.m_ClipRect.m_YMin + 0xf0));
                if (*(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xec) == (UIImage *)0x0)
                goto LAB_00220754;
                pUStack_c0 = (UIImage *)0xffffffff;
                UIImage::set_Rect(*(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xec),value,
                                  *(void **)((int)UStack_fc.m_ClipRect.m_YMin + 0x100));
                unaff_r8 = (UnitUI *)PTR_DAT_0127ccd8;
                pUVar15 = *(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xe8);
                iVar13 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  pUStack_c0 = (UIImage *)0xffffffff;
                  value.m_XMin = (float)func_0x00e97f1c();
                  value.m_YMin = (float)extraout_var_00._0_4_;
                  value.m_Width = (float)extraout_var_00._4_4_;
                  value.m_Height = (float)extraout_var_00._8_4_;
                  iVar13 = *(int *)unaff_r8;
                }
                unaff_r6 = *(VSBattleInformation **)(*(int *)(iVar13 + 0x50) + 600);
                if (unaff_r6 == (VSBattleInformation *)0x0) goto LAB_0022074a;
                pTVar16 = *(TopScore **)((int)UStack_fc.m_ClipRect.m_YMin + 0x118);
                if (unaff_r6-><TopScore>k__BackingField <= pTVar16) {
                  __this = (CTFVersusBattleHUD *)0xffffffff;
                  pUStack_c0 = (UIImage *)0xffffffff;
                  func_0x00e89b48();
                  pUStack_c0 = (UIImage *)0xffffffff;
                  value.m_XMin = (float)func_0x00e89944();
                  value.m_YMin = (float)extraout_var_01._0_4_;
                  value.m_Width = (float)extraout_var_01._4_4_;
                  value.m_Height = (float)extraout_var_01._8_4_;
                }
                if (pUVar15 == (UIImage *)0x0) goto LAB_0022074a;
                pVVar17 = (VSBattleInformation *)0xffffffff;
                pUStack_c0 = (UIImage *)0xffffffff;
                UIImage::SetColor(pUVar15,(UnityEngine_Color)value,
                                  (&unaff_r6-><TeamScores>k__BackingField)[(int)pTVar16 * 4]);
                __this_03 = *(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xec);
                pTVar16 = *(TopScore **)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                if (pTVar16 == (TopScore *)0x0) goto LAB_0022075a;
                unaff_r6 = *(VSBattleInformation **)((int)UStack_fc.m_ClipRect.m_YMin + 0x11c);
                if ((VSBattleInformation *)pTVar16->score <= unaff_r6) {
                  unaff_r8 = (UnitUI *)0xffffffff;
                  pUStack_c0 = (UIImage *)0xffffffff;
                  func_0x00e89b48();
                  pUStack_c0 = (UIImage *)0xffffffff;
                  value.m_XMin = (float)func_0x00e89944();
                  value.m_YMin = (float)extraout_var_02._0_4_;
                  value.m_Width = (float)extraout_var_02._4_4_;
                  value.m_Height = (float)extraout_var_02._8_4_;
                }
                pUVar15 = (UIImage *)0x0;
                if (__this_03 == (UIImage *)0x0) goto LAB_0022074a;
                pUStack_c0 = (UIImage *)0xffffffff;
                UIImage::SetColor(__this_03,(UnityEngine_Color)value,
                                  pTVar16[(int)((int)&unaff_r6->klass + 1)].klass);
                goto LAB_0022072e;
              }
              pUStack_c0 = (UIImage *)0x4;
              pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&UStack_fc.m_Rect,*(void **)puVar2);
            } while (pUVar11 == (UnityEngine_GUILayoutEntry *)0x0);
            uVar19 = CONCAT44(pUVar11,*(int *)((int)UStack_fc.m_ClipRect.m_YMin + 0xc));
            if (*(int *)((int)UStack_fc.m_ClipRect.m_YMin + 0xc) == 0) {
              pUStack_c0 = (UIImage *)0x1;
              uVar19 = func_0x00e899f0();
            }
            pUStack_c0 = (UIImage *)0x2;
            bVar3 = Player::IsSameTeam((Player *)uVar19,(Player *)((ulonglong)uVar19 >> 0x20),
                                       (void *)0x0);
            pvVar9 = (void *)((int)UStack_fc.m_SpriteSet + 1);
          } while (bVar3);
          UStack_fc.m_ClipRect.m_Height = (float)((int)UStack_fc.m_ClipRect.m_Height + 1);
        } while( true );
      }
      goto LAB_00220754;
    }
  }
LAB_0022074a:
  pUStack_c0 = (UIImage *)0xffffffff;
  func_0x00e899f0();
  pVVar17 = unaff_r6;
LAB_00220754:
  pUStack_c0 = pUVar15;
  func_0x00e899f0();
LAB_0022075a:
  pUStack_c0 = (UIImage *)pVVar17;
  func_0x00e899f0();
  pUStack_c0 = (UIImage *)0xffffffff;
  func_0x001c50f0(unaff_r8);
  pUStack_c0 = (UIImage *)0xffffffff;
  iVar13 = __Unwind_SjLj_Resume();
  value_00.m_YMin = (float)extraout_var_03._0_4_;
  value_00.m_Width = (float)extraout_var_03._4_4_;
  value_00.m_Height = (float)extraout_var_03._8_4_;
  value_00.m_XMin = extraout_s0;
  iVar13 = iVar13 * 0x100;
  pUStack_140 = unaff_r8;
  pCStack_13c = __this;
  if (cRam0141e71c == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    value_00.m_YMin = (float)extraout_var_04._0_4_;
    value_00.m_Width = (float)extraout_var_04._4_4_;
    value_00.m_Height = (float)extraout_var_04._8_4_;
    value_00.m_XMin = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141e71c = '\x01';
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pTVar16 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && pTVar16 != (TopScore *)0x0) {
    if (pTVar16->score == 0) {
      func_0x00e89b48();
      value_00.m_XMin = (float)func_0x00e89944();
      value_00.m_YMin = (float)extraout_var_05._0_4_;
      value_00.m_Width = (float)extraout_var_05._4_4_;
      value_00.m_Height = (float)extraout_var_05._8_4_;
    }
    pvVar9 = pTVar16[1].klass;
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar6 != (Res2DManager *)0x0) {
      pVVar17 = pRVar6->vUI;
    }
    if (pRVar6 != (Res2DManager *)0x0 && pVVar17 != (VSBattleInformation *)0x0) {
      if (pVVar17-><TopScore>k__BackingField < (TopScore *)0x1c) {
        func_0x00e89b48();
        value_00.m_XMin = (float)func_0x00e89944();
        value_00.m_YMin = (float)extraout_var_06._0_4_;
        value_00.m_Width = (float)extraout_var_06._4_4_;
        value_00.m_Height = (float)extraout_var_06._8_4_;
      }
      bVar3 = pvVar9 == (void *)0x0;
      ui = (UnitUI *)0x0;
      if (!bVar3) {
        ui = pVVar17[6].monitor;
      }
      if (bVar3 || ui == (UnitUI *)0x0) {
        return;
      }
      if (*(Player **)(iVar13 + 0xc) != (Player *)0x0) {
        iVar12 = Player::get_Team(*(Player **)(iVar13 + 0xc),(void *)0x0);
        *(int *)(iVar13 + 0x118) = iVar12;
        if (*(Player **)(iVar13 + 0xc) != (Player *)0x0) {
          pUVar15 = *(UIImage **)(iVar13 + 0xc4);
          bVar4 = Player::GetSeatID(*(Player **)(iVar13 + 0xc),(void *)0x0);
          if (pUVar15 != (UIImage *)0x0) {
            UIImage::SetTexture(pUVar15,ui,1,(uint)bVar4,(void *)0x0);
            puVar1 = PTR_DAT_0127ccd8;
            pUVar15 = *(UIImage **)(iVar13 + 0xc4);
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
              uVar18 = *(uint *)(iVar13 + 0x118);
              if (*(uint *)(iVar12 + 0xc) <= uVar18) {
                func_0x00e89b48();
                value_00.m_XMin = (float)func_0x00e89944();
                value_00.m_YMin = (float)extraout_var_08._0_4_;
                value_00.m_Width = (float)extraout_var_08._4_4_;
                value_00.m_Height = (float)extraout_var_08._8_4_;
              }
              if (pUVar15 != (UIImage *)0x0) {
                UIImage::SetColor(pUVar15,(UnityEngine_Color)value_00,
                                  *(void **)(iVar12 + uVar18 * 0x10 + 0x10));
                if (*(UIImage **)(iVar13 + 0xc4) != (UIImage *)0x0) {
                  UIImage::set_Rect(*(UIImage **)(iVar13 + 0xc4),value_00,*(void **)(iVar13 + 0xb4))
                  ;
                  uVar18 = *(uint *)(iVar13 + 0x118);
                  *(uint *)(iVar13 + 0x11c) = (uint)(uVar18 == 0);
                  iVar12 = *(int *)puVar1;
                  pUVar14 = *(UINumeric **)(iVar13 + 0x110);
                  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                    value_00.m_XMin = (float)func_0x00e97f1c();
                    value_00.m_YMin = (float)extraout_var_09._0_4_;
                    value_00.m_Width = (float)extraout_var_09._4_4_;
                    value_00.m_Height = (float)extraout_var_09._8_4_;
                    uVar18 = *(uint *)(iVar13 + 0x118);
                    iVar12 = *(int *)puVar1;
                  }
                  iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 600);
                  if (iVar12 != 0) {
                    if (*(uint *)(iVar12 + 0xc) <= uVar18) {
                      func_0x00e89b48();
                      value_00.m_XMin = (float)func_0x00e89944();
                      value_00.m_YMin = (float)extraout_var_10._0_4_;
                      value_00.m_Width = (float)extraout_var_10._4_4_;
                      value_00.m_Height = (float)extraout_var_10._8_4_;
                    }
                    if (pUVar14 != (UINumeric *)0x0) {
                      UINumeric::SetColor(pUVar14,(UnityEngine_Color)value_00,
                                          *(void **)(iVar12 + uVar18 * 0x10 + 0x10));
                      iVar12 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 600);
                      if (iVar12 != 0) {
                        pUVar14 = *(UINumeric **)(iVar13 + 0x114);
                        uVar18 = *(uint *)(iVar13 + 0x11c);
                        if (*(uint *)(iVar12 + 0xc) <= uVar18) {
                          func_0x00e89b48();
                          value_00.m_XMin = (float)func_0x00e89944();
                          value_00.m_YMin = (float)extraout_var_11._0_4_;
                          value_00.m_Width = (float)extraout_var_11._4_4_;
                          value_00.m_Height = (float)extraout_var_11._8_4_;
                        }
                        if (pUVar14 != (UINumeric *)0x0) {
                          UINumeric::SetColor(pUVar14,(UnityEngine_Color)value_00,
                                              *(void **)(iVar12 + uVar18 * 0x10 + 0x10));
                          func_0x00e97d5c(&uStack_148,0x16,iVar13);
                          (*(code *)*puStack_144)(uStack_148);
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
  uVar19 = func_0x00e899f0();
  __this_01 = (BattleHUD *)uVar19;
  if (cRam0141e720 == '\0') {
    uVar5 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar5;
    uVar5 = func_0x00e8e7f8(0x3d0);
    *(undefined4 *)PTR_DAT_0127ecf0 = uVar5;
    uVar5 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar5;
    cRam0141e720 = '\x01';
  }
  puVar2 = PTR_DAT_0127d324;
  pvVar9 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d324);
  puVar1 = PTR_DAT_0127d2e4;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar9,*(void **)PTR_DAT_0127d2e4);
  __this_01[1].klass = pvVar9;
  pvVar9 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar9,*(void **)puVar1);
  __this_01[1].monitor = pvVar9;
  __this_02 = (UIStateManager *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(__this_02,*(void **)puVar1);
  __this_01[1].stateMgr = __this_02;
  *(undefined1 *)&__this_01[2].joystickImg = 1;
  bVar4 = *(byte *)(*(int *)PTR_DAT_0127ecf0 + 0xad);
  pvVar9 = (void *)(uint)bVar4;
  if (((bVar4 & 1) != 0) &&
     (pvVar9 = *(void **)(*(int *)PTR_DAT_0127ecf0 + 0x60), pvVar9 == (void *)0x0)) {
    func_0x00e97f1c();
    pvVar9 = extraout_r1;
  }
  BattleHUD::_ctor(__this_01,pvVar9);
  __this_01->stateMgr = (UIStateManager *)((ulonglong)uVar19 >> 0x20);
  return;
}



// void CTFVersusBattleHUD__UpdatePopulation (CTFVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21c2cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTFVersusBattleHUD::UpdatePopulation(CTFVersusBattleHUD *__this,void *method)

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
  BattleHUD *__this_02;
  UIStateManager *__this_03;
  void *extraout_r1;
  UIImage *pUVar9;
  void *pvVar10;
  UIImage *__this_04;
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
  pvVar11 = (void *)(uint)bRam0141e718;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b40c;
  puStack_70 = &UNK_0022051d;
  UStack_cc.m_ClipRect.m_YMin = (float)__this;
  __Unwind_SjLj_Register(&UStack_cc.m_TouchFingerId);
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
    bRam0141e718 = 1;
  }
  UStack_cc.m_Rect.m_YMin = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_cc.m_Rect.m_Width = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_cc.m_Rect.m_Height = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar9 = (UIImage *)0xffffffff;
  UStack_cc.m_Rect.m_XMin = 0.0;
  pUStack_90 = (UIImage *)0xffffffff;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pvVar13 = unaff_r6;
  if (pRVar6 == (Res2DManager *)0x0) goto LAB_00220754;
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
    UStack_cc.m_ClipRect.m_Width = *(float *)((int)pvVar10 + 0x10);
    if ((UnitUI *)UStack_cc.m_ClipRect.m_Width == (UnitUI *)0x0) {
LAB_0022072e:
      __Unwind_SjLj_Unregister(&UStack_cc.m_TouchFingerId);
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
    if (__this_00 == (GameApp *)0x0) goto LAB_00220754;
    pUStack_90 = (UIImage *)0xffffffff;
    __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
    if (__this_01 != (GameWorld *)0x0) {
      pUVar9 = (UIImage *)0xffffffff;
      pUStack_90 = (UIImage *)0xffffffff;
      pvVar10 = GameWorld::GetRemotePlayers(__this_01,(void *)0x0);
      if (pvVar10 != (void *)0x0) {
        pUStack_90 = (UIImage *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&UStack_cc,pvVar10);
        puVar2 = PTR_DAT_0127cae0;
        puVar1 = PTR_DAT_0127cacc;
        UStack_cc.m_SpriteSet = (void *)0x1;
        UStack_cc.m_Rect.m_XMin = (float)UStack_cc.klass;
        UStack_cc.m_Rect.m_YMin = (float)UStack_cc.monitor;
        UStack_cc.m_Rect.m_Width = (float)UStack_cc.m_Parent;
        UStack_cc.m_Rect.m_Height = (float)UStack_cc.m_Id;
        UStack_cc.m_ClipRect.m_Height = 0.0;
        do {
          pvVar11 = UStack_cc.m_SpriteSet;
          do {
            UStack_cc.m_SpriteSet = pvVar11;
            do {
              pUStack_90 = (UIImage *)0x3;
              bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&UStack_cc.m_Rect,*(void **)puVar1);
              if (!bVar3) {
                unaff_r8 = (undefined *)0x0;
                pvVar11 = (void *)0x1;
                unaff_r6 = (void *)0xffffffff;
                pUStack_90 = (UIImage *)0xffffffff;
                iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                pvVar13 = unaff_r6;
                if (iVar8 == 0) goto LAB_0022075a;
                pUStack_90 = (UIImage *)0xffffffff;
                func_0x00e97d9c(&UStack_cc.m_Visible,0,*(undefined4 *)PTR_DAT_0127c314);
                pUStack_90 = (UIImage *)0xffffffff;
                value.m_XMin = (float)(**(code **)UStack_cc.m_ClipRect.m_XMin)(UStack_cc._32_4_);
                value.m_YMin = (float)extraout_var._0_4_;
                value.m_Width = (float)extraout_var._4_4_;
                value.m_Height = (float)extraout_var._8_4_;
                pUVar9 = (UIImage *)0x1;
                if (*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xe8) == (UIImage *)0x0)
                goto LAB_0022074a;
                pUVar9 = (UIImage *)0xffffffff;
                pvVar11 = (void *)0x0;
                pUStack_90 = (UIImage *)0xffffffff;
                UIImage::SetTexture(*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xe8),
                                    (UnitUI *)UStack_cc.m_ClipRect.m_Width,9,
                                    (int)UStack_cc.m_SpriteSet + 5,(void *)0x0);
                if (*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xec) == (UIImage *)0x0)
                goto LAB_00220754;
                pUStack_90 = (UIImage *)0xffffffff;
                UIImage::SetTexture(*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xec),
                                    (UnitUI *)UStack_cc.m_ClipRect.m_Width,9,
                                    (int)UStack_cc.m_ClipRect.m_Height,(void *)0x0);
                if (*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xe8) == (UIImage *)0x0)
                goto LAB_0022074a;
                pUVar9 = (UIImage *)0xffffffff;
                pvVar11 = (void *)0x0;
                unaff_r8 = (undefined *)
                           ((UnityEngine_Rect *)((int)UStack_cc.m_ClipRect.m_YMin + 0xf0))->m_Height
                ;
                pUStack_90 = (UIImage *)0xffffffff;
                UIImage::set_Rect(*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xe8),value,
                                  (void *)((UnityEngine_Rect *)
                                          ((int)UStack_cc.m_ClipRect.m_YMin + 0xf0))->m_XMin);
                if (*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xec) == (UIImage *)0x0)
                goto LAB_00220754;
                pUStack_90 = (UIImage *)0xffffffff;
                UIImage::set_Rect(*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xec),value,
                                  (void *)((UnityEngine_Rect *)
                                          ((int)UStack_cc.m_ClipRect.m_YMin + 0x100))->m_XMin);
                unaff_r8 = PTR_DAT_0127ccd8;
                pUVar9 = *(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xe8);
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
                if (unaff_r6 == (void *)0x0) goto LAB_0022074a;
                pvVar11 = *(void **)((int)UStack_cc.m_ClipRect.m_YMin + 0x118);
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
                if (pUVar9 == (UIImage *)0x0) goto LAB_0022074a;
                pvVar13 = (void *)0xffffffff;
                pUStack_90 = (UIImage *)0xffffffff;
                UIImage::SetColor(pUVar9,(UnityEngine_Color)value,
                                  *(void **)((int)unaff_r6 + (int)pvVar11 * 0x10 + 0x10));
                __this_04 = *(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xec);
                pvVar11 = *(void **)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                if (pvVar11 == (void *)0x0) goto LAB_0022075a;
                unaff_r6 = *(void **)((int)UStack_cc.m_ClipRect.m_YMin + 0x11c);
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
                if (__this_04 == (UIImage *)0x0) goto LAB_0022074a;
                pUStack_90 = (UIImage *)0xffffffff;
                UIImage::SetColor(__this_04,(UnityEngine_Color)value,
                                  *(void **)((int)pvVar11 + (int)unaff_r6 * 0x10 + 0x10));
                goto LAB_0022072e;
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
            pvVar11 = (void *)((int)UStack_cc.m_SpriteSet + 1);
          } while (bVar3);
          UStack_cc.m_ClipRect.m_Height = (float)((int)UStack_cc.m_ClipRect.m_Height + 1);
        } while( true );
      }
      goto LAB_00220754;
    }
  }
LAB_0022074a:
  pUStack_90 = (UIImage *)0xffffffff;
  func_0x00e899f0();
  pvVar13 = unaff_r6;
LAB_00220754:
  pUStack_90 = pUVar9;
  func_0x00e899f0();
LAB_0022075a:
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
  if (cRam0141e71c == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    value_00.m_YMin = (float)extraout_var_04._0_4_;
    value_00.m_Width = (float)extraout_var_04._4_4_;
    value_00.m_Height = (float)extraout_var_04._8_4_;
    value_00.m_XMin = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141e71c = '\x01';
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
  __this_02 = (BattleHUD *)uVar16;
  if (cRam0141e720 == '\0') {
    uVar5 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar5;
    uVar5 = func_0x00e8e7f8(0x3d0);
    *(undefined4 *)PTR_DAT_0127ecf0 = uVar5;
    uVar5 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar5;
    cRam0141e720 = '\x01';
  }
  puVar2 = PTR_DAT_0127d324;
  pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d324);
  puVar1 = PTR_DAT_0127d2e4;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar11,*(void **)PTR_DAT_0127d2e4);
  __this_02[1].klass = pvVar11;
  pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar11,*(void **)puVar1);
  __this_02[1].monitor = pvVar11;
  __this_03 = (UIStateManager *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(__this_03,*(void **)puVar1);
  __this_02[1].stateMgr = __this_03;
  *(undefined1 *)&__this_02[2].joystickImg = 1;
  bVar4 = *(byte *)(*(int *)PTR_DAT_0127ecf0 + 0xad);
  pvVar11 = (void *)(uint)bVar4;
  if (((bVar4 & 1) != 0) &&
     (pvVar11 = *(void **)(*(int *)PTR_DAT_0127ecf0 + 0x60), pvVar11 == (void *)0x0)) {
    func_0x00e97f1c();
    pvVar11 = extraout_r1;
  }
  BattleHUD::_ctor(__this_02,pvVar11);
  __this_02->stateMgr = (UIStateManager *)((ulonglong)uVar16 >> 0x20);
  return;
}



// void CTFVersusBattleHUD__DoAutoBalance (CTFVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21c780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTFVersusBattleHUD::DoAutoBalance(CTFVersusBattleHUD *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  undefined4 uVar4;
  Res2DManager *pRVar5;
  BattleHUD *__this_00;
  void *pvVar6;
  UIStateManager *__this_01;
  void *extraout_r1;
  void *unaff_r5;
  int iVar7;
  UnitUI *ui;
  void *unaff_r6;
  UIImage *pUVar8;
  uint uVar9;
  UINumeric *pUVar10;
  bool bVar11;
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
  undefined8 uVar12;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141e71c == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    in_q0.m_XMin = extraout_s0;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141e71c = '\x01';
  }
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar5->vUI;
  }
  if (pRVar5 != (Res2DManager *)0x0 && unaff_r5 != (void *)0x0) {
    if (*(int *)((int)unaff_r5 + 0xc) == 0) {
      func_0x00e89b48();
      in_q0.m_XMin = (float)func_0x00e89944();
      in_q0.m_YMin = (float)extraout_var_00._0_4_;
      in_q0.m_Width = (float)extraout_var_00._4_4_;
      in_q0.m_Height = (float)extraout_var_00._8_4_;
    }
    iVar7 = *(int *)((int)unaff_r5 + 0x10);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 != (Res2DManager *)0x0) {
      unaff_r6 = pRVar5->vUI;
    }
    if (pRVar5 != (Res2DManager *)0x0 && unaff_r6 != (void *)0x0) {
      if (*(uint *)((int)unaff_r6 + 0xc) < 0x1c) {
        func_0x00e89b48();
        in_q0.m_XMin = (float)func_0x00e89944();
        in_q0.m_YMin = (float)extraout_var_01._0_4_;
        in_q0.m_Width = (float)extraout_var_01._4_4_;
        in_q0.m_Height = (float)extraout_var_01._8_4_;
      }
      bVar11 = iVar7 == 0;
      ui = (UnitUI *)0x0;
      if (!bVar11) {
        ui = *(UnitUI **)((int)unaff_r6 + 0x7c);
      }
      if (bVar11 || ui == (UnitUI *)0x0) {
        return;
      }
      if (__this->player != (Player *)0x0) {
        iVar7 = Player::get_Team(__this->player,(void *)0x0);
        __this->mMyTeamName = iVar7;
        if (__this->player != (Player *)0x0) {
          pUVar8 = __this->mPlayerIconImage;
          bVar3 = Player::GetSeatID(__this->player,(void *)0x0);
          if (pUVar8 != (UIImage *)0x0) {
            UIImage::SetTexture(pUVar8,ui,1,(uint)bVar3,(void *)0x0);
            puVar1 = PTR_DAT_0127ccd8;
            pUVar8 = __this->mPlayerIconImage;
            iVar7 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              in_q0.m_XMin = (float)func_0x00e97f1c();
              in_q0.m_YMin = (float)extraout_var_02._0_4_;
              in_q0.m_Width = (float)extraout_var_02._4_4_;
              in_q0.m_Height = (float)extraout_var_02._8_4_;
              iVar7 = *(int *)puVar1;
            }
            iVar7 = *(int *)(*(int *)(iVar7 + 0x50) + 600);
            if (iVar7 != 0) {
              uVar9 = __this->mMyTeamName;
              if (*(uint *)(iVar7 + 0xc) <= uVar9) {
                func_0x00e89b48();
                in_q0.m_XMin = (float)func_0x00e89944();
                in_q0.m_YMin = (float)extraout_var_03._0_4_;
                in_q0.m_Width = (float)extraout_var_03._4_4_;
                in_q0.m_Height = (float)extraout_var_03._8_4_;
              }
              if (pUVar8 != (UIImage *)0x0) {
                UIImage::SetColor(pUVar8,(UnityEngine_Color)in_q0,
                                  *(void **)(iVar7 + uVar9 * 0x10 + 0x10));
                if (__this->mPlayerIconImage != (UIImage *)0x0) {
                  UIImage::set_Rect(__this->mPlayerIconImage,in_q0,
                                    (void *)(__this->mPlayerIconRect).m_XMin);
                  uVar9 = __this->mMyTeamName;
                  __this->mOppositeTeamName = (uint)(uVar9 == 0);
                  iVar7 = *(int *)puVar1;
                  pUVar10 = __this->mLeftTeamScoreNumeric;
                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                    in_q0.m_XMin = (float)func_0x00e97f1c();
                    in_q0.m_YMin = (float)extraout_var_04._0_4_;
                    in_q0.m_Width = (float)extraout_var_04._4_4_;
                    in_q0.m_Height = (float)extraout_var_04._8_4_;
                    uVar9 = __this->mMyTeamName;
                    iVar7 = *(int *)puVar1;
                  }
                  iVar7 = *(int *)(*(int *)(iVar7 + 0x50) + 600);
                  if (iVar7 != 0) {
                    if (*(uint *)(iVar7 + 0xc) <= uVar9) {
                      func_0x00e89b48();
                      in_q0.m_XMin = (float)func_0x00e89944();
                      in_q0.m_YMin = (float)extraout_var_05._0_4_;
                      in_q0.m_Width = (float)extraout_var_05._4_4_;
                      in_q0.m_Height = (float)extraout_var_05._8_4_;
                    }
                    if (pUVar10 != (UINumeric *)0x0) {
                      UINumeric::SetColor(pUVar10,(UnityEngine_Color)in_q0,
                                          *(void **)(iVar7 + uVar9 * 0x10 + 0x10));
                      iVar7 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 600);
                      if (iVar7 != 0) {
                        pUVar10 = __this->mRightTeamScoreNumeric;
                        uVar9 = __this->mOppositeTeamName;
                        if (*(uint *)(iVar7 + 0xc) <= uVar9) {
                          func_0x00e89b48();
                          in_q0.m_XMin = (float)func_0x00e89944();
                          in_q0.m_YMin = (float)extraout_var_06._0_4_;
                          in_q0.m_Width = (float)extraout_var_06._4_4_;
                          in_q0.m_Height = (float)extraout_var_06._8_4_;
                        }
                        if (pUVar10 != (UINumeric *)0x0) {
                          UINumeric::SetColor(pUVar10,(UnityEngine_Color)in_q0,
                                              *(void **)(iVar7 + uVar9 * 0x10 + 0x10));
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
  uVar12 = func_0x00e899f0();
  __this_00 = (BattleHUD *)uVar12;
  if (cRam0141e720 == '\0') {
    uVar4 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3d0);
    *(undefined4 *)PTR_DAT_0127ecf0 = uVar4;
    uVar4 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar4;
    cRam0141e720 = '\x01';
  }
  puVar2 = PTR_DAT_0127d324;
  pvVar6 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d324);
  puVar1 = PTR_DAT_0127d2e4;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar6,*(void **)PTR_DAT_0127d2e4);
  __this_00[1].klass = pvVar6;
  pvVar6 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar6,*(void **)puVar1);
  __this_00[1].monitor = pvVar6;
  __this_01 = (UIStateManager *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(__this_01,*(void **)puVar1);
  __this_00[1].stateMgr = __this_01;
  *(undefined1 *)&__this_00[2].joystickImg = 1;
  bVar3 = *(byte *)(*(int *)PTR_DAT_0127ecf0 + 0xad);
  pvVar6 = (void *)(uint)bVar3;
  if (((bVar3 & 1) != 0) &&
     (pvVar6 = *(void **)(*(int *)PTR_DAT_0127ecf0 + 0x60), pvVar6 == (void *)0x0)) {
    func_0x00e97f1c();
    pvVar6 = extraout_r1;
  }
  BattleHUD::_ctor(__this_00,pvVar6);
  __this_00->stateMgr = (UIStateManager *)((ulonglong)uVar12 >> 0x20);
  return;
}



