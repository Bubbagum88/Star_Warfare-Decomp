// CMIVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void CMIVersusBattleHUD___ctor (CMIVersusBattleHUD_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x21a66c

void CMIVersusBattleHUD::_ctor(int param_1,undefined4 param_2)

{
  VersusBattleHUD::_ctor();
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// bool CMIVersusBattleHUD__Create (CMIVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21a6dc

uint CMIVersusBattleHUD::Create(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int extraout_r2;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int iStack_34;
  int **ppiStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141e6f0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar1;
    cRam0141e6f0 = '\x01';
  }
  VersusBattleHUD::CreateForTMDGift(param_1);
  if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameUIManager::GetInstance(0,0);
  if (iVar2 != 0) {
    uStack_1c = 0;
    GameUIManager::LoadHUD(iVar2,6,*(undefined4 *)(param_1 + 8),param_1);
    iVar3 = *(int *)(param_1 + 8);
    iVar2 = extraout_r2;
    if (iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 0x28);
    }
    if (iVar3 != 0 && iVar2 != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x90);
      func_0x00e97d5c(&iStack_18,6);
      (*(code *)*puStack_14)(iStack_18,uVar1);
      return 1;
    }
  }
  func_0x00e899f0();
  uStack_20 = 0x21e779;
  iStack_28 = param_1;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  BattleHUD::Create();
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    param_1 = *(int *)(iVar2 + 0x1c);
  }
  if (iVar2 == 0 || param_1 == 0) {
    uVar1 = func_0x00e899f0();
    uStack_2c = 0x21e7ad;
    iStack_34 = param_1;
    ppiStack_30 = &piStack_24;
    func_0x00e97d5c(&uStack_3c,0x13,uVar1);
    (*(code *)*puStack_38)(uStack_3c);
    uVar4 = BattleHUD::UpdateJoyStick(uVar1);
    return uVar4;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return (uint)(*(int *)(param_1 + 0x10) != 0);
}



// void CMIVersusBattleHUD__UpdateAllHUD (CMIVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21a7ac

void CMIVersusBattleHUD::UpdateAllHUD(undefined4 param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,0x13,param_1);
  (*(code *)*puStack_10)(uStack_14);
  BattleHUD::UpdateJoyStick(param_1);
  return;
}



// void CMIVersusBattleHUD__UpdateAllHUDWhenWaitingRebirth (CMIVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21a7f4

void CMIVersusBattleHUD::UpdateAllHUDWhenWaitingRebirth(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_r4;
  undefined *puVar7;
  undefined *puVar8;
  int unaff_r5;
  uint uVar9;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined4 unaff_lr;
  
  VersusBattleHUD::UpdateAllHUDWhenWaitingRebirth();
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
    puVar7 = (undefined *)0x141e6f8;
    if (cRam0141e6f8 == '\0') {
      uVar2 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
      uVar2 = func_0x00e8e7f8(0xdc);
      unaff_r5 = 1;
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
      uVar2 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar2;
      uVar2 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
      uVar2 = func_0x00e8f1d0(0x8f);
      cRam0141e6f8 = '\x01';
      *(undefined4 *)PTR_DAT_0127c93c = uVar2;
    }
    *(undefined2 *)((int)register0x00000054 + -0x24) = 0;
    iVar3 = Res2DManager::GetInstance(0,0);
    if (iVar3 != 0) {
      puVar7 = *(undefined **)(iVar3 + 0x1c);
    }
    puVar8 = puVar7;
    unaff_r11 = param_1;
    if (iVar3 != 0 && puVar7 != (undefined *)0x0) {
      if (*(int *)(puVar7 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar8 = PTR_DAT_0127cb14;
      unaff_r8 = *(int *)(puVar7 + 0x10);
      if (unaff_r8 == 0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if (iVar3 != 0) {
        iVar3 = GameApp::GetGameWorld(iVar3,0);
        if (iVar3 == 0) {
          return;
        }
        if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar3 = GameApp::GetInstance(0,0);
        if ((iVar3 != 0) && (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 != 0)) {
          unaff_r10 = GameWorld::get_BattleInfo(iVar3,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = Lobby::GetInstance(0,0);
          if (iVar3 != 0) {
            uVar1 = Lobby::get_WinValue(iVar3,0);
            *(undefined2 *)((int)register0x00000054 + -0x24) = uVar1;
            if (unaff_r10 == 0) {
              return;
            }
            puVar8 = *(undefined **)(param_1 + 0x110);
            if (puVar8 == (undefined *)0x0) {
LAB_0021eaba:
              puVar8 = *(undefined **)(param_1 + 0x114);
              if (puVar8 == (undefined *)0x0) {
                return;
              }
              unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r10,0);
              unaff_r11 = param_1;
              if (unaff_r6 != 0) {
                uVar9 = *(uint *)(param_1 + 0x11c);
                uVar4 = *(uint *)(unaff_r6 + 0xc);
                *(int *)((int)register0x00000054 + -0x28) = param_1;
                if (uVar4 <= uVar9) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                unaff_r11 = 0;
                unaff_r10 = System.Int32::ToString(unaff_r6 + uVar9 * 4 + 0x10,0);
                uVar2 = System.Int16::ToString((undefined1 *)((int)register0x00000054 + -0x24),0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                uVar2 = System.String::Concat(0,unaff_r10,*(undefined4 *)PTR_DAT_0127c93c,uVar2);
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                UINumeric::SetNumeric(puVar8,unaff_r8,4,uVar2);
                puVar7 = PTR_DAT_0127ccd8;
                unaff_r6 = *(uint *)((int)register0x00000054 + -0x28);
                puVar8 = *(undefined **)(unaff_r6 + 0x114);
                iVar3 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar3 = *(int *)puVar7;
                }
                unaff_r5 = *(int *)(*(int *)(iVar3 + 0x50) + 600);
                if (unaff_r5 != 0) {
                  unaff_r6 = *(uint *)(unaff_r6 + 0x11c);
                  if (*(uint *)(unaff_r5 + 0xc) <= unaff_r6) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (puVar8 != (undefined *)0x0) {
                    iVar3 = unaff_r5 + unaff_r6 * 0x10;
                    uVar2 = *(undefined4 *)(iVar3 + 0x10);
                    uVar5 = *(undefined4 *)(iVar3 + 0x14);
                    uVar6 = *(undefined4 *)(iVar3 + 0x18);
                    *(undefined4 *)((int)register0x00000054 + -0x30) = *(undefined4 *)(iVar3 + 0x1c)
                    ;
                    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
                    UINumeric::SetColor(puVar8,uVar2,uVar5,uVar6);
                    return;
                  }
                }
              }
            }
            else {
              unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r10,0);
              if (unaff_r6 != 0) {
                uVar9 = *(uint *)(param_1 + 0x118);
                uVar4 = *(uint *)(unaff_r6 + 0xc);
                *(int *)((int)register0x00000054 + -0x28) = param_1;
                if (uVar4 <= uVar9) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                unaff_r5 = 0;
                uVar2 = System.Int32::ToString(unaff_r6 + uVar9 * 4 + 0x10,0);
                uVar5 = System.Int16::ToString((undefined1 *)((int)register0x00000054 + -0x24),0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                uVar2 = System.String::Concat(0,uVar2,*(undefined4 *)PTR_DAT_0127c93c,uVar5);
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                UINumeric::SetNumeric(puVar8,unaff_r8,4,uVar2);
                puVar8 = PTR_DAT_0127ccd8;
                unaff_r11 = *(int *)(*(int *)((int)register0x00000054 + -0x28) + 0x110);
                iVar3 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar3 = *(int *)puVar8;
                }
                unaff_r6 = *(uint *)(*(int *)(iVar3 + 0x50) + 600);
                if (unaff_r6 != 0) {
                  puVar8 = *(undefined **)(*(int *)((int)register0x00000054 + -0x28) + 0x118);
                  if (*(undefined **)(unaff_r6 + 0xc) <= puVar8) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (unaff_r11 != 0) {
                    iVar3 = unaff_r6 + (int)puVar8 * 0x10;
                    uVar2 = *(undefined4 *)(iVar3 + 0x10);
                    uVar5 = *(undefined4 *)(iVar3 + 0x14);
                    uVar6 = *(undefined4 *)(iVar3 + 0x18);
                    *(undefined4 *)((int)register0x00000054 + -0x30) = *(undefined4 *)(iVar3 + 0x1c)
                    ;
                    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
                    UINumeric::SetColor(unaff_r11,uVar2,uVar5,uVar6);
                    param_1 = *(int *)((int)register0x00000054 + -0x28);
                    goto LAB_0021eaba;
                  }
                }
              }
            }
          }
        }
      }
    }
    param_1 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0x21ebbd;
    *(int *)((int)register0x00000054 + -0x38) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x3c) = (int)puVar8;
    VersusBattleHUD::UpdateAllHUDWhenFinish();
    unaff_r4 = *(int *)((int)register0x00000054 + -0x3c);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x38);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x34);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
  } while( true );
}



// void CMIVersusBattleHUD__UpdateTeamScores (CMIVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21a84c

void CMIVersusBattleHUD::UpdateTeamScores(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_r4;
  undefined *puVar7;
  undefined *puVar8;
  int unaff_r5;
  uint uVar9;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined4 unaff_lr;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
    puVar7 = (undefined *)0x141e6f8;
    if (cRam0141e6f8 == '\0') {
      uVar2 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
      uVar2 = func_0x00e8e7f8(0xdc);
      unaff_r5 = 1;
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
      uVar2 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar2;
      uVar2 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
      uVar2 = func_0x00e8f1d0(0x8f);
      cRam0141e6f8 = '\x01';
      *(undefined4 *)PTR_DAT_0127c93c = uVar2;
    }
    *(undefined2 *)((int)register0x00000054 + -0x24) = 0;
    iVar3 = Res2DManager::GetInstance(0,0);
    if (iVar3 != 0) {
      puVar7 = *(undefined **)(iVar3 + 0x1c);
    }
    puVar8 = puVar7;
    unaff_r11 = param_1;
    if (iVar3 != 0 && puVar7 != (undefined *)0x0) {
      if (*(int *)(puVar7 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar8 = PTR_DAT_0127cb14;
      unaff_r8 = *(int *)(puVar7 + 0x10);
      if (unaff_r8 == 0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if (iVar3 != 0) {
        iVar3 = GameApp::GetGameWorld(iVar3,0);
        if (iVar3 == 0) {
          return;
        }
        if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar3 = GameApp::GetInstance(0,0);
        if ((iVar3 != 0) && (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 != 0)) {
          unaff_r10 = GameWorld::get_BattleInfo(iVar3,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = Lobby::GetInstance(0,0);
          if (iVar3 != 0) {
            uVar1 = Lobby::get_WinValue(iVar3,0);
            *(undefined2 *)((int)register0x00000054 + -0x24) = uVar1;
            if (unaff_r10 == 0) {
              return;
            }
            puVar8 = *(undefined **)(param_1 + 0x110);
            if (puVar8 == (undefined *)0x0) {
LAB_0021eaba:
              puVar8 = *(undefined **)(param_1 + 0x114);
              if (puVar8 == (undefined *)0x0) {
                return;
              }
              unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r10,0);
              unaff_r11 = param_1;
              if (unaff_r6 != 0) {
                uVar9 = *(uint *)(param_1 + 0x11c);
                uVar4 = *(uint *)(unaff_r6 + 0xc);
                *(int *)((int)register0x00000054 + -0x28) = param_1;
                if (uVar4 <= uVar9) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                unaff_r11 = 0;
                unaff_r10 = System.Int32::ToString(unaff_r6 + uVar9 * 4 + 0x10,0);
                uVar2 = System.Int16::ToString((undefined1 *)((int)register0x00000054 + -0x24),0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                uVar2 = System.String::Concat(0,unaff_r10,*(undefined4 *)PTR_DAT_0127c93c,uVar2);
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                UINumeric::SetNumeric(puVar8,unaff_r8,4,uVar2);
                puVar7 = PTR_DAT_0127ccd8;
                unaff_r6 = *(uint *)((int)register0x00000054 + -0x28);
                puVar8 = *(undefined **)(unaff_r6 + 0x114);
                iVar3 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar3 = *(int *)puVar7;
                }
                unaff_r5 = *(int *)(*(int *)(iVar3 + 0x50) + 600);
                if (unaff_r5 != 0) {
                  unaff_r6 = *(uint *)(unaff_r6 + 0x11c);
                  if (*(uint *)(unaff_r5 + 0xc) <= unaff_r6) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (puVar8 != (undefined *)0x0) {
                    iVar3 = unaff_r5 + unaff_r6 * 0x10;
                    uVar2 = *(undefined4 *)(iVar3 + 0x10);
                    uVar5 = *(undefined4 *)(iVar3 + 0x14);
                    uVar6 = *(undefined4 *)(iVar3 + 0x18);
                    *(undefined4 *)((int)register0x00000054 + -0x30) = *(undefined4 *)(iVar3 + 0x1c)
                    ;
                    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
                    UINumeric::SetColor(puVar8,uVar2,uVar5,uVar6);
                    return;
                  }
                }
              }
            }
            else {
              unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r10,0);
              if (unaff_r6 != 0) {
                uVar9 = *(uint *)(param_1 + 0x118);
                uVar4 = *(uint *)(unaff_r6 + 0xc);
                *(int *)((int)register0x00000054 + -0x28) = param_1;
                if (uVar4 <= uVar9) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                unaff_r5 = 0;
                uVar2 = System.Int32::ToString(unaff_r6 + uVar9 * 4 + 0x10,0);
                uVar5 = System.Int16::ToString((undefined1 *)((int)register0x00000054 + -0x24),0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                uVar2 = System.String::Concat(0,uVar2,*(undefined4 *)PTR_DAT_0127c93c,uVar5);
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                UINumeric::SetNumeric(puVar8,unaff_r8,4,uVar2);
                puVar8 = PTR_DAT_0127ccd8;
                unaff_r11 = *(int *)(*(int *)((int)register0x00000054 + -0x28) + 0x110);
                iVar3 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar3 = *(int *)puVar8;
                }
                unaff_r6 = *(uint *)(*(int *)(iVar3 + 0x50) + 600);
                if (unaff_r6 != 0) {
                  puVar8 = *(undefined **)(*(int *)((int)register0x00000054 + -0x28) + 0x118);
                  if (*(undefined **)(unaff_r6 + 0xc) <= puVar8) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (unaff_r11 != 0) {
                    iVar3 = unaff_r6 + (int)puVar8 * 0x10;
                    uVar2 = *(undefined4 *)(iVar3 + 0x10);
                    uVar5 = *(undefined4 *)(iVar3 + 0x14);
                    uVar6 = *(undefined4 *)(iVar3 + 0x18);
                    *(undefined4 *)((int)register0x00000054 + -0x30) = *(undefined4 *)(iVar3 + 0x1c)
                    ;
                    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
                    UINumeric::SetColor(unaff_r11,uVar2,uVar5,uVar6);
                    param_1 = *(int *)((int)register0x00000054 + -0x28);
                    goto LAB_0021eaba;
                  }
                }
              }
            }
          }
        }
      }
    }
    param_1 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0x21ebbd;
    *(int *)((int)register0x00000054 + -0x38) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x3c) = (int)puVar8;
    VersusBattleHUD::UpdateAllHUDWhenFinish();
    unaff_r4 = *(int *)((int)register0x00000054 + -0x3c);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x38);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x34);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
  } while( true );
}



// void CMIVersusBattleHUD__UpdateAllHUDWhenFinish (CMIVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21abbc

void CMIVersusBattleHUD::UpdateAllHUDWhenFinish(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined *unaff_r4;
  int iVar7;
  uint uVar8;
  int unaff_r5;
  uint unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar9;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    puVar9 = (undefined4 *)((int)register0x00000054 + -8);
    *puVar9 = unaff_r7;
    *(int *)((int)register0x00000054 + -0xc) = (int)unaff_r4;
    VersusBattleHUD::UpdateAllHUDWhenFinish();
    iVar7 = *(int *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *puVar9 = *puVar9;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = iVar7;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
    puVar6 = (undefined *)0x141e6f8;
    if (cRam0141e6f8 == '\0') {
      uVar2 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
      uVar2 = func_0x00e8e7f8(0xdc);
      unaff_r5 = 1;
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
      uVar2 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar2;
      uVar2 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
      uVar2 = func_0x00e8f1d0(0x8f);
      cRam0141e6f8 = '\x01';
      *(undefined4 *)PTR_DAT_0127c93c = uVar2;
    }
    *(undefined2 *)((int)register0x00000054 + -0x24) = 0;
    iVar7 = Res2DManager::GetInstance(0,0);
    if (iVar7 != 0) {
      puVar6 = *(undefined **)(iVar7 + 0x1c);
    }
    unaff_r4 = puVar6;
    unaff_r11 = param_1;
    if (iVar7 != 0 && puVar6 != (undefined *)0x0) {
      if (*(int *)(puVar6 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r4 = PTR_DAT_0127cb14;
      unaff_r8 = *(int *)(puVar6 + 0x10);
      if (unaff_r8 == 0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = GameApp::GetInstance(0,0);
      if (iVar7 != 0) {
        iVar7 = GameApp::GetGameWorld(iVar7,0);
        if (iVar7 == 0) {
          return;
        }
        if (((*(byte *)(*(int *)unaff_r4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar7 = GameApp::GetInstance(0,0);
        if ((iVar7 != 0) && (iVar7 = GameApp::GetGameWorld(iVar7,0), iVar7 != 0)) {
          unaff_r10 = GameWorld::get_BattleInfo(iVar7,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar7 = Lobby::GetInstance(0,0);
          if (iVar7 != 0) {
            uVar1 = Lobby::get_WinValue(iVar7,0);
            *(undefined2 *)((int)register0x00000054 + -0x24) = uVar1;
            if (unaff_r10 == 0) {
              return;
            }
            unaff_r4 = *(undefined **)(param_1 + 0x110);
            if (unaff_r4 == (undefined *)0x0) {
LAB_0021eaba:
              unaff_r4 = *(undefined **)(param_1 + 0x114);
              if (unaff_r4 == (undefined *)0x0) {
                return;
              }
              unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r10,0);
              unaff_r11 = param_1;
              if (unaff_r6 != 0) {
                uVar8 = *(uint *)(param_1 + 0x11c);
                uVar3 = *(uint *)(unaff_r6 + 0xc);
                *(int *)((int)register0x00000054 + -0x28) = param_1;
                if (uVar3 <= uVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                unaff_r11 = 0;
                unaff_r10 = System.Int32::ToString(unaff_r6 + uVar8 * 4 + 0x10,0);
                uVar2 = System.Int16::ToString((undefined1 *)((int)register0x00000054 + -0x24),0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                uVar2 = System.String::Concat(0,unaff_r10,*(undefined4 *)PTR_DAT_0127c93c,uVar2);
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                UINumeric::SetNumeric(unaff_r4,unaff_r8,4,uVar2);
                puVar6 = PTR_DAT_0127ccd8;
                unaff_r6 = *(uint *)((int)register0x00000054 + -0x28);
                unaff_r4 = *(undefined **)(unaff_r6 + 0x114);
                iVar7 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar7 = *(int *)puVar6;
                }
                unaff_r5 = *(int *)(*(int *)(iVar7 + 0x50) + 600);
                if (unaff_r5 != 0) {
                  unaff_r6 = *(uint *)(unaff_r6 + 0x11c);
                  if (*(uint *)(unaff_r5 + 0xc) <= unaff_r6) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (unaff_r4 != (undefined *)0x0) {
                    iVar7 = unaff_r5 + unaff_r6 * 0x10;
                    uVar2 = *(undefined4 *)(iVar7 + 0x10);
                    uVar4 = *(undefined4 *)(iVar7 + 0x14);
                    uVar5 = *(undefined4 *)(iVar7 + 0x18);
                    *(undefined4 *)((int)register0x00000054 + -0x30) = *(undefined4 *)(iVar7 + 0x1c)
                    ;
                    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
                    UINumeric::SetColor(unaff_r4,uVar2,uVar4,uVar5);
                    return;
                  }
                }
              }
            }
            else {
              unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r10,0);
              if (unaff_r6 != 0) {
                uVar8 = *(uint *)(param_1 + 0x118);
                uVar3 = *(uint *)(unaff_r6 + 0xc);
                *(int *)((int)register0x00000054 + -0x28) = param_1;
                if (uVar3 <= uVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                unaff_r5 = 0;
                uVar2 = System.Int32::ToString(unaff_r6 + uVar8 * 4 + 0x10,0);
                uVar4 = System.Int16::ToString((undefined1 *)((int)register0x00000054 + -0x24),0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                uVar2 = System.String::Concat(0,uVar2,*(undefined4 *)PTR_DAT_0127c93c,uVar4);
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                UINumeric::SetNumeric(unaff_r4,unaff_r8,4,uVar2);
                unaff_r4 = PTR_DAT_0127ccd8;
                unaff_r11 = *(int *)(*(int *)((int)register0x00000054 + -0x28) + 0x110);
                iVar7 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar7 = *(int *)unaff_r4;
                }
                unaff_r6 = *(uint *)(*(int *)(iVar7 + 0x50) + 600);
                if (unaff_r6 != 0) {
                  unaff_r4 = *(undefined **)(*(int *)((int)register0x00000054 + -0x28) + 0x118);
                  if (*(undefined **)(unaff_r6 + 0xc) <= unaff_r4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (unaff_r11 != 0) {
                    iVar7 = unaff_r6 + (int)unaff_r4 * 0x10;
                    uVar2 = *(undefined4 *)(iVar7 + 0x10);
                    uVar4 = *(undefined4 *)(iVar7 + 0x14);
                    uVar5 = *(undefined4 *)(iVar7 + 0x18);
                    *(undefined4 *)((int)register0x00000054 + -0x30) = *(undefined4 *)(iVar7 + 0x1c)
                    ;
                    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
                    UINumeric::SetColor(unaff_r11,uVar2,uVar4,uVar5);
                    param_1 = *(int *)((int)register0x00000054 + -0x28);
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
    param_1 = func_0x00e899f0();
    unaff_r7 = puVar9;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
  } while( true );
}



// void CMIVersusBattleHUD__AddWhoKillsWho (CMIVersusBattleHUD_o* __this, int32_t killerID, int32_t action, int32_t killedID, const MethodInfo* method);
// RVA 0x21ac00

void CMIVersusBattleHUD::AddWhoKillsWho(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined *puVar7;
  undefined *puVar8;
  int unaff_r4;
  uint uVar9;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined4 unaff_lr;
  
  if (*(int *)(param_1 + 0x94) != 0) {
    WhoKillsWhoHUD::AddWhoKillsWho();
  }
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
    puVar7 = (undefined *)0x141e6f8;
    if (cRam0141e6f8 == '\0') {
      uVar2 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
      uVar2 = func_0x00e8e7f8(0xdc);
      unaff_r5 = 1;
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
      uVar2 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar2;
      uVar2 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
      uVar2 = func_0x00e8f1d0(0x8f);
      cRam0141e6f8 = '\x01';
      *(undefined4 *)PTR_DAT_0127c93c = uVar2;
    }
    *(undefined2 *)((int)register0x00000054 + -0x24) = 0;
    iVar3 = Res2DManager::GetInstance(0,0);
    if (iVar3 != 0) {
      puVar7 = *(undefined **)(iVar3 + 0x1c);
    }
    puVar8 = puVar7;
    unaff_r11 = param_1;
    if (iVar3 != 0 && puVar7 != (undefined *)0x0) {
      if (*(int *)(puVar7 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar8 = PTR_DAT_0127cb14;
      unaff_r8 = *(int *)(puVar7 + 0x10);
      if (unaff_r8 == 0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if (iVar3 != 0) {
        iVar3 = GameApp::GetGameWorld(iVar3,0);
        if (iVar3 == 0) {
          return;
        }
        if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar3 = GameApp::GetInstance(0,0);
        if ((iVar3 != 0) && (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 != 0)) {
          unaff_r10 = GameWorld::get_BattleInfo(iVar3,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = Lobby::GetInstance(0,0);
          if (iVar3 != 0) {
            uVar1 = Lobby::get_WinValue(iVar3,0);
            *(undefined2 *)((int)register0x00000054 + -0x24) = uVar1;
            if (unaff_r10 == 0) {
              return;
            }
            puVar8 = *(undefined **)(param_1 + 0x110);
            if (puVar8 == (undefined *)0x0) {
LAB_0021eaba:
              puVar8 = *(undefined **)(param_1 + 0x114);
              if (puVar8 == (undefined *)0x0) {
                return;
              }
              unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r10,0);
              unaff_r11 = param_1;
              if (unaff_r6 != 0) {
                uVar9 = *(uint *)(param_1 + 0x11c);
                uVar4 = *(uint *)(unaff_r6 + 0xc);
                *(int *)((int)register0x00000054 + -0x28) = param_1;
                if (uVar4 <= uVar9) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                unaff_r11 = 0;
                unaff_r10 = System.Int32::ToString(unaff_r6 + uVar9 * 4 + 0x10,0);
                uVar2 = System.Int16::ToString((undefined1 *)((int)register0x00000054 + -0x24),0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                uVar2 = System.String::Concat(0,unaff_r10,*(undefined4 *)PTR_DAT_0127c93c,uVar2);
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                UINumeric::SetNumeric(puVar8,unaff_r8,4,uVar2);
                puVar7 = PTR_DAT_0127ccd8;
                unaff_r6 = *(uint *)((int)register0x00000054 + -0x28);
                puVar8 = *(undefined **)(unaff_r6 + 0x114);
                iVar3 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar3 = *(int *)puVar7;
                }
                unaff_r5 = *(int *)(*(int *)(iVar3 + 0x50) + 600);
                if (unaff_r5 != 0) {
                  unaff_r6 = *(uint *)(unaff_r6 + 0x11c);
                  if (*(uint *)(unaff_r5 + 0xc) <= unaff_r6) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (puVar8 != (undefined *)0x0) {
                    iVar3 = unaff_r5 + unaff_r6 * 0x10;
                    uVar2 = *(undefined4 *)(iVar3 + 0x10);
                    uVar5 = *(undefined4 *)(iVar3 + 0x14);
                    uVar6 = *(undefined4 *)(iVar3 + 0x18);
                    *(undefined4 *)((int)register0x00000054 + -0x30) = *(undefined4 *)(iVar3 + 0x1c)
                    ;
                    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
                    UINumeric::SetColor(puVar8,uVar2,uVar5,uVar6);
                    return;
                  }
                }
              }
            }
            else {
              unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r10,0);
              if (unaff_r6 != 0) {
                uVar9 = *(uint *)(param_1 + 0x118);
                uVar4 = *(uint *)(unaff_r6 + 0xc);
                *(int *)((int)register0x00000054 + -0x28) = param_1;
                if (uVar4 <= uVar9) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                unaff_r5 = 0;
                uVar2 = System.Int32::ToString(unaff_r6 + uVar9 * 4 + 0x10,0);
                uVar5 = System.Int16::ToString((undefined1 *)((int)register0x00000054 + -0x24),0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                uVar2 = System.String::Concat(0,uVar2,*(undefined4 *)PTR_DAT_0127c93c,uVar5);
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                UINumeric::SetNumeric(puVar8,unaff_r8,4,uVar2);
                puVar8 = PTR_DAT_0127ccd8;
                unaff_r11 = *(int *)(*(int *)((int)register0x00000054 + -0x28) + 0x110);
                iVar3 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar3 = *(int *)puVar8;
                }
                unaff_r6 = *(uint *)(*(int *)(iVar3 + 0x50) + 600);
                if (unaff_r6 != 0) {
                  puVar8 = *(undefined **)(*(int *)((int)register0x00000054 + -0x28) + 0x118);
                  if (*(undefined **)(unaff_r6 + 0xc) <= puVar8) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (unaff_r11 != 0) {
                    iVar3 = unaff_r6 + (int)puVar8 * 0x10;
                    uVar2 = *(undefined4 *)(iVar3 + 0x10);
                    uVar5 = *(undefined4 *)(iVar3 + 0x14);
                    uVar6 = *(undefined4 *)(iVar3 + 0x18);
                    *(undefined4 *)((int)register0x00000054 + -0x30) = *(undefined4 *)(iVar3 + 0x1c)
                    ;
                    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
                    UINumeric::SetColor(unaff_r11,uVar2,uVar5,uVar6);
                    param_1 = *(int *)((int)register0x00000054 + -0x28);
                    goto LAB_0021eaba;
                  }
                }
              }
            }
          }
        }
      }
    }
    param_1 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0x21ebbd;
    *(int *)((int)register0x00000054 + -0x38) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x3c) = (int)puVar8;
    VersusBattleHUD::UpdateAllHUDWhenFinish();
    unaff_r4 = *(int *)((int)register0x00000054 + -0x3c);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x38);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x34);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
  } while( true );
}



// void CMIVersusBattleHUD__UpdateWinValue (CMIVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ac38

void CMIVersusBattleHUD::UpdateWinValue(int param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r2;
  int iVar5;
  undefined4 *puVar6;
  int unaff_r5;
  undefined4 *puVar7;
  uint unaff_r6;
  uint uVar8;
  undefined *unaff_r8;
  undefined8 uVar9;
  undefined4 uStack_158;
  undefined4 *puStack_154;
  undefined *puStack_150;
  int iStack_14c;
  undefined *puStack_130;
  undefined4 uStack_12c;
  undefined4 *puStack_124;
  undefined4 *puStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  undefined1 auStack_d4 [4];
  undefined4 *puStack_d0;
  undefined *puStack_bc;
  int iStack_b8;
  int ***pppiStack_b4;
  int iStack_b0;
  undefined1 *puStack_ac;
  int **ppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined2 auStack_38 [2];
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    unaff_r5 = *(int *)(iVar2 + 0x1c);
  }
  if (iVar2 != 0 && unaff_r5 != 0) {
    if (*(int *)(unaff_r5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(unaff_r5 + 0x10) != 0) {
      func_0x00e97d5c(&iStack_18,0x15,param_1);
      (*(code *)*puStack_14)(iStack_18);
    }
    return;
  }
  iVar2 = func_0x00e899f0();
  uStack_1c = 0x21ec7d;
  piStack_20 = (int *)(auStack_38 + 0x18);
  if (cRam0141e6f4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    param_1 = 1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x8f);
    cRam0141e6f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar3;
  }
  auStack_38[0] = 0;
  iStack_3c = 0;
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    param_1 = *(int *)(iVar4 + 0x1c);
  }
  if (iVar4 != 0 && param_1 != 0) {
    if (*(int *)(param_1 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127cb14;
    unaff_r8 = *(undefined **)(param_1 + 0x10);
    if (unaff_r8 == (undefined *)0x0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if (iVar4 != 0) {
      iVar4 = GameApp::GetGameWorld(iVar4,0);
      if (iVar4 == 0) {
        return;
      }
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if ((iVar4 != 0) && (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 != 0)) {
        unaff_r6 = GameWorld::get_BattleInfo(iVar4,0);
        if (unaff_r6 == 0) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar4 = Lobby::GetInstance(0,0);
        if (iVar4 != 0) {
          auStack_38[0] = Lobby::get_WinValue(iVar4,0);
          iVar4 = VSBattleInformation::get_TeamScores(unaff_r6,0);
          if (iVar4 != 0) {
            if (*(int *)(iVar4 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar5 = *(int *)(iVar4 + 0x10);
            iStack_3c = iVar5;
            iVar4 = VSBattleInformation::get_TeamScores(unaff_r6,0);
            if (iVar4 != 0) {
              if (*(uint *)(iVar4 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar5 < *(int *)(iVar4 + 0x14)) {
                iVar4 = VSBattleInformation::get_TeamScores(unaff_r6,0);
                if (iVar4 == 0) goto LAB_0021eea4;
                if (*(uint *)(iVar4 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iStack_3c = *(int *)(iVar4 + 0x14);
              }
              iVar4 = *(int *)(iVar2 + 0xa0);
              iVar2 = 0;
              unaff_r6 = System.Int32::ToString(&iStack_3c,0);
              uVar3 = System.Int16::ToString(auStack_38,0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uStack_40 = 0;
              uVar3 = System.String::Concat(0,unaff_r6,*(undefined4 *)PTR_DAT_0127c93c,uVar3);
              if (iVar4 != 0) {
                uStack_40 = 0;
                UINumeric::SetNumeric(iVar4,unaff_r8,5,uVar3);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0021eea4:
  iStack_e4 = func_0x00e899f0();
  uStack_44 = 0x21eea9;
  pppiStack_b4 = &ppiStack_48;
  puStack_ac = (undefined1 *)&puStack_130;
  puVar7 = (undefined4 *)(uint)bRam0141e6fc;
  iStack_b8 = iRam0021f354 + 0x21eee4;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  iStack_b0 = (uRam0021f358 | 1) + 0x21eef8;
  ppiStack_48 = &piStack_20;
  __Unwind_SjLj_Register(auStack_d4);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0xffffffff;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    bRam0141e6fc = 1;
  }
  uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar6 = (undefined4 *)0xffffffff;
  uStack_fc = 0;
  puStack_d0 = (undefined4 *)0xffffffff;
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 == 0) goto LAB_0021f330;
  iVar4 = *(int *)(iVar4 + 0x1c);
  puVar6 = (undefined4 *)0x0;
  if (iVar4 != 0) {
    if (*(int *)(iVar4 + 0xc) == 0) {
      puVar7 = (undefined4 *)0xffffffff;
      puStack_d0 = (undefined4 *)0xffffffff;
      func_0x00e89b48();
      puStack_d0 = (undefined4 *)0xffffffff;
      func_0x00e89944();
    }
    iStack_e0 = *(int *)(iVar4 + 0x10);
    if (iStack_e0 == 0) {
LAB_0021f30a:
      __Unwind_SjLj_Unregister(auStack_d4);
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      puStack_d0 = (undefined4 *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar6 = (undefined4 *)0xffffffff;
    puStack_d0 = (undefined4 *)0xffffffff;
    iVar4 = GameApp::GetInstance(0,0);
    if (iVar4 == 0) goto LAB_0021f330;
    puStack_d0 = (undefined4 *)0xffffffff;
    iVar4 = GameApp::GetGameWorld(iVar4,0);
    if (iVar4 != 0) {
      puVar6 = (undefined4 *)0xffffffff;
      puStack_d0 = (undefined4 *)0xffffffff;
      iVar4 = GameWorld::GetRemotePlayers(iVar4,0);
      if (iVar4 != 0) {
        puStack_d0 = (undefined4 *)0xffffffff;
        puVar6 = &uStack_10c;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (puVar6,iVar4,*(undefined4 *)PTR_DAT_0127cb74);
        iStack_d8 = 1;
        uStack_fc = uStack_10c;
        uStack_f8 = uStack_108;
        uStack_f4 = uStack_104;
        uStack_f0 = uStack_100;
        iStack_dc = 0;
        puStack_120 = (undefined4 *)PTR_DAT_0127cacc;
        puStack_124 = (undefined4 *)PTR_DAT_0127cae0;
        do {
          iVar4 = iStack_d8;
          do {
            iStack_d8 = iVar4;
            do {
              puStack_d0 = (undefined4 *)0x3;
              iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_fc,*puStack_120);
              if (iVar4 != 1) {
                unaff_r8 = (undefined *)0x0;
                puVar7 = (undefined4 *)0x1;
                unaff_r6 = 0xffffffff;
                uStack_11c = uStack_fc;
                uStack_118 = uStack_f8;
                uStack_114 = uStack_f4;
                uStack_110 = uStack_f0;
                puStack_d0 = (undefined4 *)0xffffffff;
                iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar4 == 0) goto LAB_0021f336;
                puStack_d0 = (undefined4 *)0xffffffff;
                func_0x00e97d9c(&uStack_ec,0,*(undefined4 *)PTR_DAT_0127c314);
                puStack_d0 = (undefined4 *)0xffffffff;
                (*(code *)*puStack_e8)(uStack_ec);
                puVar6 = (undefined4 *)0x1;
                if (*(int *)(iStack_e4 + 0xe8) == 0) goto LAB_0021f326;
                puVar6 = (undefined4 *)0xffffffff;
                puVar7 = (undefined4 *)0x0;
                puStack_d0 = (undefined4 *)0xffffffff;
                puStack_130 = (undefined *)0x0;
                UIImage::SetTexture(*(int *)(iStack_e4 + 0xe8),iStack_e0,9,iStack_d8 + 5);
                if (*(int *)(iStack_e4 + 0xec) == 0) goto LAB_0021f330;
                puStack_d0 = (undefined4 *)0xffffffff;
                puStack_130 = (undefined *)0x0;
                UIImage::SetTexture(*(int *)(iStack_e4 + 0xec),iStack_e0,9,iStack_dc);
                if (*(int *)(iStack_e4 + 0xe8) == 0) goto LAB_0021f326;
                puVar6 = (undefined4 *)0xffffffff;
                puVar7 = (undefined4 *)0x0;
                unaff_r8 = *(undefined **)(iStack_e4 + 0xfc);
                puStack_d0 = (undefined4 *)0xffffffff;
                uStack_12c = 0;
                puStack_130 = unaff_r8;
                UIImage::set_Rect(*(int *)(iStack_e4 + 0xe8),*(undefined4 *)(iStack_e4 + 0xf0),
                                  *(undefined4 *)(iStack_e4 + 0xf4),
                                  *(undefined4 *)(iStack_e4 + 0xf8));
                if (*(int *)(iStack_e4 + 0xec) == 0) goto LAB_0021f330;
                puStack_130 = *(undefined **)(iStack_e4 + 0x10c);
                puStack_d0 = (undefined4 *)0xffffffff;
                uStack_12c = 0;
                UIImage::set_Rect(*(int *)(iStack_e4 + 0xec),*(undefined4 *)(iStack_e4 + 0x100),
                                  *(undefined4 *)(iStack_e4 + 0x104),
                                  *(undefined4 *)(iStack_e4 + 0x108));
                unaff_r8 = PTR_DAT_0127ccd8;
                puVar6 = *(undefined4 **)(iStack_e4 + 0xe8);
                iVar4 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  puStack_d0 = (undefined4 *)0xffffffff;
                  func_0x00e97f1c();
                  iVar4 = *(int *)unaff_r8;
                }
                unaff_r6 = *(uint *)(*(int *)(iVar4 + 0x50) + 600);
                if (unaff_r6 == 0) goto LAB_0021f326;
                puVar7 = *(undefined4 **)(iStack_e4 + 0x118);
                if (*(undefined4 **)(unaff_r6 + 0xc) <= puVar7) {
                  iVar2 = -1;
                  puStack_d0 = (undefined4 *)0xffffffff;
                  func_0x00e89b48();
                  puStack_d0 = (undefined4 *)0xffffffff;
                  func_0x00e89944();
                }
                if (puVar6 == (undefined4 *)0x0) goto LAB_0021f326;
                iVar4 = unaff_r6 + (int)puVar7 * 0x10;
                unaff_r6 = 0xffffffff;
                puStack_130 = *(undefined **)(iVar4 + 0x1c);
                puStack_d0 = (undefined4 *)0xffffffff;
                uStack_12c = 0;
                UIImage::SetColor(puVar6,*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14)
                                  ,*(undefined4 *)(iVar4 + 0x18));
                puVar6 = *(undefined4 **)(iStack_e4 + 0xec);
                puVar7 = *(undefined4 **)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                if (puVar7 == (undefined4 *)0x0) goto LAB_0021f336;
                unaff_r6 = *(uint *)(iStack_e4 + 0x11c);
                if ((uint)puVar7[3] <= unaff_r6) {
                  unaff_r8 = (undefined *)0xffffffff;
                  puStack_d0 = (undefined4 *)0xffffffff;
                  func_0x00e89b48();
                  puStack_d0 = (undefined4 *)0xffffffff;
                  func_0x00e89944();
                }
                if (puVar6 == (undefined4 *)0x0) goto LAB_0021f326;
                puStack_130 = (undefined *)puVar7[unaff_r6 * 4 + 7];
                puStack_d0 = (undefined4 *)0xffffffff;
                uStack_12c = 0;
                UIImage::SetColor(puVar6,puVar7[unaff_r6 * 4 + 4],puVar7[unaff_r6 * 4 + 5],
                                  puVar7[unaff_r6 * 4 + 6]);
                goto LAB_0021f30a;
              }
              puStack_d0 = (undefined4 *)0x4;
              iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_fc,*puStack_124);
            } while (iVar4 == 0);
            uVar9 = CONCAT44(iVar4,*(int *)(iStack_e4 + 0xc));
            if (*(int *)(iStack_e4 + 0xc) == 0) {
              puStack_d0 = (undefined4 *)0x1;
              uVar9 = func_0x00e899f0();
            }
            puStack_d0 = (undefined4 *)0x2;
            iVar5 = Player::IsSameTeam((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0);
            iVar4 = iStack_d8 + 1;
          } while (iVar5 != 0);
          iStack_dc = iStack_dc + 1;
        } while( true );
      }
      goto LAB_0021f330;
    }
  }
LAB_0021f326:
  puStack_d0 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
LAB_0021f330:
  puStack_d0 = puVar6;
  func_0x00e899f0();
LAB_0021f336:
  puStack_d0 = (undefined4 *)unaff_r6;
  func_0x00e899f0();
  puStack_d0 = (undefined4 *)0xffffffff;
  func_0x001c50f0(unaff_r8);
  puStack_d0 = (undefined4 *)0xffffffff;
  iVar4 = __Unwind_SjLj_Resume();
  *puVar7 = extraout_r2;
  puVar7[1] = puVar6;
  puVar7 = puVar7 + 2;
  iVar4 = iVar4 * 0x100;
  puStack_150 = unaff_r8;
  iStack_14c = iVar2;
  if (cRam0141e700 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141e700 = '\x01';
  }
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    puVar7 = *(undefined4 **)(iVar2 + 0x1c);
  }
  if (iVar2 != 0 && puVar7 != (undefined4 *)0x0) {
    if (puVar7[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = puVar7[4];
    iVar2 = Res2DManager::GetInstance(0,0);
    if (iVar2 != 0) {
      unaff_r6 = *(uint *)(iVar2 + 0x1c);
    }
    if (iVar2 != 0 && unaff_r6 != 0) {
      if (*(uint *)(unaff_r6 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar2 = 0;
      if (iVar5 != 0) {
        iVar2 = *(int *)(unaff_r6 + 0x7c);
      }
      if (iVar5 == 0 || iVar2 == 0) {
        return;
      }
      if (*(int *)(iVar4 + 0xc) != 0) {
        uVar3 = Player::get_Team(*(int *)(iVar4 + 0xc),0);
        *(undefined4 *)(iVar4 + 0x118) = uVar3;
        if (*(int *)(iVar4 + 0xc) != 0) {
          iVar5 = *(int *)(iVar4 + 0xc4);
          uVar3 = Player::GetSeatID(*(int *)(iVar4 + 0xc),0);
          if (iVar5 != 0) {
            UIImage::SetTexture(iVar5,iVar2,1,uVar3,0);
            puVar1 = PTR_DAT_0127ccd8;
            iVar5 = *(int *)(iVar4 + 0xc4);
            iVar2 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar2 = *(int *)puVar1;
            }
            iVar2 = *(int *)(*(int *)(iVar2 + 0x50) + 600);
            if (iVar2 != 0) {
              uVar8 = *(uint *)(iVar4 + 0x118);
              if (*(uint *)(iVar2 + 0xc) <= uVar8) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar5 != 0) {
                iVar2 = iVar2 + uVar8 * 0x10;
                UIImage::SetColor(iVar5,*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14),
                                  *(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c),0);
                if (*(int *)(iVar4 + 0xc4) != 0) {
                  UIImage::set_Rect(*(int *)(iVar4 + 0xc4),*(undefined4 *)(iVar4 + 0xb4),
                                    *(undefined4 *)(iVar4 + 0xb8),*(undefined4 *)(iVar4 + 0xbc),
                                    *(undefined4 *)(iVar4 + 0xc0),0);
                  uVar8 = *(uint *)(iVar4 + 0x118);
                  *(uint *)(iVar4 + 0x11c) = (uint)(uVar8 == 0);
                  iVar2 = *(int *)puVar1;
                  iVar5 = *(int *)(iVar4 + 0x110);
                  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar8 = *(uint *)(iVar4 + 0x118);
                    iVar2 = *(int *)puVar1;
                  }
                  iVar2 = *(int *)(*(int *)(iVar2 + 0x50) + 600);
                  if (iVar2 != 0) {
                    if (*(uint *)(iVar2 + 0xc) <= uVar8) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (iVar5 != 0) {
                      iVar2 = iVar2 + uVar8 * 0x10;
                      UINumeric::SetColor(iVar5,*(undefined4 *)(iVar2 + 0x10),
                                          *(undefined4 *)(iVar2 + 0x14),
                                          *(undefined4 *)(iVar2 + 0x18),
                                          *(undefined4 *)(iVar2 + 0x1c),0);
                      iVar2 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 600);
                      if (iVar2 != 0) {
                        iVar5 = *(int *)(iVar4 + 0x114);
                        uVar8 = *(uint *)(iVar4 + 0x11c);
                        if (*(uint *)(iVar2 + 0xc) <= uVar8) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (iVar5 != 0) {
                          iVar2 = iVar2 + uVar8 * 0x10;
                          UINumeric::SetColor(iVar5,*(undefined4 *)(iVar2 + 0x10),
                                              *(undefined4 *)(iVar2 + 0x14),
                                              *(undefined4 *)(iVar2 + 0x18),
                                              *(undefined4 *)(iVar2 + 0x1c),0);
                          func_0x00e97d5c(&uStack_158,0x16,iVar4);
                          (*(code *)*puStack_154)(uStack_158);
                          if (*(int *)(iVar4 + 0x98) == 0) {
                            return;
                          }
                          *(undefined1 *)(*(int *)(iVar4 + 0x98) + 0x6d) = 1;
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
  iVar2 = func_0x00e899f0();
  *(undefined1 *)(iVar2 + 0x6d) = 1;
  return;
}



// void CMIVersusBattleHUD__UpdateWinScore (CMIVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ac7c

void CMIVersusBattleHUD::UpdateWinScore(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r2;
  int unaff_r4;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint unaff_r6;
  uint uVar8;
  undefined *unaff_r8;
  undefined8 uVar9;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  undefined *puStack_140;
  int iStack_13c;
  undefined *puStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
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
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  undefined4 *puStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  undefined2 **ppuStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  undefined2 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined2 auStack_20 [2];
  
  if (cRam0141e6f4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xdc);
    unaff_r4 = 1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x8f);
    cRam0141e6f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar2;
  }
  auStack_20[0] = 0;
  iStack_24 = 0;
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 != 0) {
    unaff_r4 = *(int *)(iVar3 + 0x1c);
  }
  if (iVar3 != 0 && unaff_r4 != 0) {
    if (*(int *)(unaff_r4 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127cb14;
    unaff_r8 = *(undefined **)(unaff_r4 + 0x10);
    if (unaff_r8 == (undefined *)0x0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    if (iVar3 != 0) {
      iVar3 = GameApp::GetGameWorld(iVar3,0);
      if (iVar3 == 0) {
        return;
      }
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if ((iVar3 != 0) && (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 != 0)) {
        unaff_r6 = GameWorld::get_BattleInfo(iVar3,0);
        if (unaff_r6 == 0) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar3 = Lobby::GetInstance(0,0);
        if (iVar3 != 0) {
          auStack_20[0] = Lobby::get_WinValue(iVar3,0);
          iVar3 = VSBattleInformation::get_TeamScores(unaff_r6,0);
          if (iVar3 != 0) {
            if (*(int *)(iVar3 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar4 = *(int *)(iVar3 + 0x10);
            iStack_24 = iVar4;
            iVar3 = VSBattleInformation::get_TeamScores(unaff_r6,0);
            if (iVar3 != 0) {
              if (*(uint *)(iVar3 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar4 < *(int *)(iVar3 + 0x14)) {
                iVar3 = VSBattleInformation::get_TeamScores(unaff_r6,0);
                if (iVar3 == 0) goto LAB_0021eea4;
                if (*(uint *)(iVar3 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iStack_24 = *(int *)(iVar3 + 0x14);
              }
              iVar3 = *(int *)(param_1 + 0xa0);
              param_1 = 0;
              unaff_r6 = System.Int32::ToString(&iStack_24,0);
              uVar2 = System.Int16::ToString(auStack_20,0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uStack_28 = 0;
              uVar2 = System.String::Concat(0,unaff_r6,*(undefined4 *)PTR_DAT_0127c93c,uVar2);
              if (iVar3 != 0) {
                uStack_28 = 0;
                UINumeric::SetNumeric(iVar3,unaff_r8,5,uVar2);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0021eea4:
  iStack_d4 = func_0x00e899f0();
  uStack_2c = 0x21eea9;
  ppuStack_a4 = &puStack_30;
  puStack_9c = (undefined1 *)&puStack_120;
  puVar6 = (undefined4 *)(uint)bRam0141e6fc;
  iStack_a8 = iRam0021f354 + 0x21eee4;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam0021f358 | 1) + 0x21eef8;
  puStack_30 = auStack_20 + 0xc;
  __Unwind_SjLj_Register(auStack_c4);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0xffffffff;
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    bRam0141e6fc = 1;
  }
  uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar5 = (undefined4 *)0xffffffff;
  uStack_ec = 0;
  puStack_c0 = (undefined4 *)0xffffffff;
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 == 0) goto LAB_0021f330;
  iVar3 = *(int *)(iVar3 + 0x1c);
  puVar5 = (undefined4 *)0x0;
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0xc) == 0) {
      puVar6 = (undefined4 *)0xffffffff;
      puStack_c0 = (undefined4 *)0xffffffff;
      func_0x00e89b48();
      puStack_c0 = (undefined4 *)0xffffffff;
      func_0x00e89944();
    }
    iStack_d0 = *(int *)(iVar3 + 0x10);
    if (iStack_d0 == 0) {
LAB_0021f30a:
      __Unwind_SjLj_Unregister(auStack_c4);
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      puStack_c0 = (undefined4 *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar5 = (undefined4 *)0xffffffff;
    puStack_c0 = (undefined4 *)0xffffffff;
    iVar3 = GameApp::GetInstance(0,0);
    if (iVar3 == 0) goto LAB_0021f330;
    puStack_c0 = (undefined4 *)0xffffffff;
    iVar3 = GameApp::GetGameWorld(iVar3,0);
    if (iVar3 != 0) {
      puVar5 = (undefined4 *)0xffffffff;
      puStack_c0 = (undefined4 *)0xffffffff;
      iVar3 = GameWorld::GetRemotePlayers(iVar3,0);
      if (iVar3 != 0) {
        puStack_c0 = (undefined4 *)0xffffffff;
        puVar5 = &uStack_fc;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (puVar5,iVar3,*(undefined4 *)PTR_DAT_0127cb74);
        iStack_c8 = 1;
        uStack_ec = uStack_fc;
        uStack_e8 = uStack_f8;
        uStack_e4 = uStack_f4;
        uStack_e0 = uStack_f0;
        iStack_cc = 0;
        puStack_110 = (undefined4 *)PTR_DAT_0127cacc;
        puStack_114 = (undefined4 *)PTR_DAT_0127cae0;
        do {
          iVar3 = iStack_c8;
          do {
            iStack_c8 = iVar3;
            do {
              puStack_c0 = (undefined4 *)0x3;
              iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_ec,*puStack_110);
              if (iVar3 != 1) {
                unaff_r8 = (undefined *)0x0;
                puVar6 = (undefined4 *)0x1;
                unaff_r6 = 0xffffffff;
                uStack_10c = uStack_ec;
                uStack_108 = uStack_e8;
                uStack_104 = uStack_e4;
                uStack_100 = uStack_e0;
                puStack_c0 = (undefined4 *)0xffffffff;
                iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar3 == 0) goto LAB_0021f336;
                puStack_c0 = (undefined4 *)0xffffffff;
                func_0x00e97d9c(&uStack_dc,0,*(undefined4 *)PTR_DAT_0127c314);
                puStack_c0 = (undefined4 *)0xffffffff;
                (*(code *)*puStack_d8)(uStack_dc);
                puVar5 = (undefined4 *)0x1;
                if (*(int *)(iStack_d4 + 0xe8) == 0) goto LAB_0021f326;
                puVar5 = (undefined4 *)0xffffffff;
                puVar6 = (undefined4 *)0x0;
                puStack_c0 = (undefined4 *)0xffffffff;
                puStack_120 = (undefined *)0x0;
                UIImage::SetTexture(*(int *)(iStack_d4 + 0xe8),iStack_d0,9,iStack_c8 + 5);
                if (*(int *)(iStack_d4 + 0xec) == 0) goto LAB_0021f330;
                puStack_c0 = (undefined4 *)0xffffffff;
                puStack_120 = (undefined *)0x0;
                UIImage::SetTexture(*(int *)(iStack_d4 + 0xec),iStack_d0,9,iStack_cc);
                if (*(int *)(iStack_d4 + 0xe8) == 0) goto LAB_0021f326;
                puVar5 = (undefined4 *)0xffffffff;
                puVar6 = (undefined4 *)0x0;
                unaff_r8 = *(undefined **)(iStack_d4 + 0xfc);
                puStack_c0 = (undefined4 *)0xffffffff;
                uStack_11c = 0;
                puStack_120 = unaff_r8;
                UIImage::set_Rect(*(int *)(iStack_d4 + 0xe8),*(undefined4 *)(iStack_d4 + 0xf0),
                                  *(undefined4 *)(iStack_d4 + 0xf4),
                                  *(undefined4 *)(iStack_d4 + 0xf8));
                if (*(int *)(iStack_d4 + 0xec) == 0) goto LAB_0021f330;
                puStack_120 = *(undefined **)(iStack_d4 + 0x10c);
                puStack_c0 = (undefined4 *)0xffffffff;
                uStack_11c = 0;
                UIImage::set_Rect(*(int *)(iStack_d4 + 0xec),*(undefined4 *)(iStack_d4 + 0x100),
                                  *(undefined4 *)(iStack_d4 + 0x104),
                                  *(undefined4 *)(iStack_d4 + 0x108));
                unaff_r8 = PTR_DAT_0127ccd8;
                puVar5 = *(undefined4 **)(iStack_d4 + 0xe8);
                iVar3 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  puStack_c0 = (undefined4 *)0xffffffff;
                  func_0x00e97f1c();
                  iVar3 = *(int *)unaff_r8;
                }
                unaff_r6 = *(uint *)(*(int *)(iVar3 + 0x50) + 600);
                if (unaff_r6 == 0) goto LAB_0021f326;
                puVar6 = *(undefined4 **)(iStack_d4 + 0x118);
                if (*(undefined4 **)(unaff_r6 + 0xc) <= puVar6) {
                  param_1 = -1;
                  puStack_c0 = (undefined4 *)0xffffffff;
                  func_0x00e89b48();
                  puStack_c0 = (undefined4 *)0xffffffff;
                  func_0x00e89944();
                }
                if (puVar5 == (undefined4 *)0x0) goto LAB_0021f326;
                iVar3 = unaff_r6 + (int)puVar6 * 0x10;
                unaff_r6 = 0xffffffff;
                puStack_120 = *(undefined **)(iVar3 + 0x1c);
                puStack_c0 = (undefined4 *)0xffffffff;
                uStack_11c = 0;
                UIImage::SetColor(puVar5,*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14)
                                  ,*(undefined4 *)(iVar3 + 0x18));
                puVar5 = *(undefined4 **)(iStack_d4 + 0xec);
                puVar6 = *(undefined4 **)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                if (puVar6 == (undefined4 *)0x0) goto LAB_0021f336;
                unaff_r6 = *(uint *)(iStack_d4 + 0x11c);
                if ((uint)puVar6[3] <= unaff_r6) {
                  unaff_r8 = (undefined *)0xffffffff;
                  puStack_c0 = (undefined4 *)0xffffffff;
                  func_0x00e89b48();
                  puStack_c0 = (undefined4 *)0xffffffff;
                  func_0x00e89944();
                }
                if (puVar5 == (undefined4 *)0x0) goto LAB_0021f326;
                puStack_120 = (undefined *)puVar6[unaff_r6 * 4 + 7];
                puStack_c0 = (undefined4 *)0xffffffff;
                uStack_11c = 0;
                UIImage::SetColor(puVar5,puVar6[unaff_r6 * 4 + 4],puVar6[unaff_r6 * 4 + 5],
                                  puVar6[unaff_r6 * 4 + 6]);
                goto LAB_0021f30a;
              }
              puStack_c0 = (undefined4 *)0x4;
              iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_ec,*puStack_114);
            } while (iVar3 == 0);
            uVar9 = CONCAT44(iVar3,*(int *)(iStack_d4 + 0xc));
            if (*(int *)(iStack_d4 + 0xc) == 0) {
              puStack_c0 = (undefined4 *)0x1;
              uVar9 = func_0x00e899f0();
            }
            puStack_c0 = (undefined4 *)0x2;
            iVar4 = Player::IsSameTeam((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0);
            iVar3 = iStack_c8 + 1;
          } while (iVar4 != 0);
          iStack_cc = iStack_cc + 1;
        } while( true );
      }
      goto LAB_0021f330;
    }
  }
LAB_0021f326:
  puStack_c0 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
LAB_0021f330:
  puStack_c0 = puVar5;
  func_0x00e899f0();
LAB_0021f336:
  puStack_c0 = (undefined4 *)unaff_r6;
  func_0x00e899f0();
  puStack_c0 = (undefined4 *)0xffffffff;
  func_0x001c50f0(unaff_r8);
  puStack_c0 = (undefined4 *)0xffffffff;
  iVar3 = __Unwind_SjLj_Resume();
  *puVar6 = extraout_r2;
  puVar6[1] = puVar5;
  puVar6 = puVar6 + 2;
  iVar3 = iVar3 * 0x100;
  puStack_140 = unaff_r8;
  iStack_13c = param_1;
  if (cRam0141e700 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e700 = '\x01';
  }
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    puVar6 = *(undefined4 **)(iVar4 + 0x1c);
  }
  if (iVar4 != 0 && puVar6 != (undefined4 *)0x0) {
    if (puVar6[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar7 = puVar6[4];
    iVar4 = Res2DManager::GetInstance(0,0);
    if (iVar4 != 0) {
      unaff_r6 = *(uint *)(iVar4 + 0x1c);
    }
    if (iVar4 != 0 && unaff_r6 != 0) {
      if (*(uint *)(unaff_r6 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = 0;
      if (iVar7 != 0) {
        iVar4 = *(int *)(unaff_r6 + 0x7c);
      }
      if (iVar7 == 0 || iVar4 == 0) {
        return;
      }
      if (*(int *)(iVar3 + 0xc) != 0) {
        uVar2 = Player::get_Team(*(int *)(iVar3 + 0xc),0);
        *(undefined4 *)(iVar3 + 0x118) = uVar2;
        if (*(int *)(iVar3 + 0xc) != 0) {
          iVar7 = *(int *)(iVar3 + 0xc4);
          uVar2 = Player::GetSeatID(*(int *)(iVar3 + 0xc),0);
          if (iVar7 != 0) {
            UIImage::SetTexture(iVar7,iVar4,1,uVar2,0);
            puVar1 = PTR_DAT_0127ccd8;
            iVar7 = *(int *)(iVar3 + 0xc4);
            iVar4 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar1;
            }
            iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 600);
            if (iVar4 != 0) {
              uVar8 = *(uint *)(iVar3 + 0x118);
              if (*(uint *)(iVar4 + 0xc) <= uVar8) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar7 != 0) {
                iVar4 = iVar4 + uVar8 * 0x10;
                UIImage::SetColor(iVar7,*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14),
                                  *(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x1c),0);
                if (*(int *)(iVar3 + 0xc4) != 0) {
                  UIImage::set_Rect(*(int *)(iVar3 + 0xc4),*(undefined4 *)(iVar3 + 0xb4),
                                    *(undefined4 *)(iVar3 + 0xb8),*(undefined4 *)(iVar3 + 0xbc),
                                    *(undefined4 *)(iVar3 + 0xc0),0);
                  uVar8 = *(uint *)(iVar3 + 0x118);
                  *(uint *)(iVar3 + 0x11c) = (uint)(uVar8 == 0);
                  iVar4 = *(int *)puVar1;
                  iVar7 = *(int *)(iVar3 + 0x110);
                  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar8 = *(uint *)(iVar3 + 0x118);
                    iVar4 = *(int *)puVar1;
                  }
                  iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 600);
                  if (iVar4 != 0) {
                    if (*(uint *)(iVar4 + 0xc) <= uVar8) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (iVar7 != 0) {
                      iVar4 = iVar4 + uVar8 * 0x10;
                      UINumeric::SetColor(iVar7,*(undefined4 *)(iVar4 + 0x10),
                                          *(undefined4 *)(iVar4 + 0x14),
                                          *(undefined4 *)(iVar4 + 0x18),
                                          *(undefined4 *)(iVar4 + 0x1c),0);
                      iVar4 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 600);
                      if (iVar4 != 0) {
                        iVar7 = *(int *)(iVar3 + 0x114);
                        uVar8 = *(uint *)(iVar3 + 0x11c);
                        if (*(uint *)(iVar4 + 0xc) <= uVar8) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (iVar7 != 0) {
                          iVar4 = iVar4 + uVar8 * 0x10;
                          UINumeric::SetColor(iVar7,*(undefined4 *)(iVar4 + 0x10),
                                              *(undefined4 *)(iVar4 + 0x14),
                                              *(undefined4 *)(iVar4 + 0x18),
                                              *(undefined4 *)(iVar4 + 0x1c),0);
                          func_0x00e97d5c(&uStack_148,0x16,iVar3);
                          (*(code *)*puStack_144)(uStack_148);
                          if (*(int *)(iVar3 + 0x98) == 0) {
                            return;
                          }
                          *(undefined1 *)(*(int *)(iVar3 + 0x98) + 0x6d) = 1;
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
  iVar3 = func_0x00e899f0();
  *(undefined1 *)(iVar3 + 0x6d) = 1;
  return;
}



// void CMIVersusBattleHUD__UpdatePopulation (CMIVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21aea8

void CMIVersusBattleHUD::UpdatePopulation(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r2;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint unaff_r6;
  uint uVar8;
  undefined *unaff_r8;
  undefined4 unaff_r10;
  undefined8 uVar9;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  undefined *puStack_110;
  undefined4 uStack_10c;
  undefined *puStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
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
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_f0;
  puVar6 = (undefined4 *)(uint)bRam0141e6fc;
  iStack_78 = iRam0021f354 + 0x21eee4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0021f358 | 1) + 0x21eef8;
  iStack_a4 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0xffffffff;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    bRam0141e6fc = 1;
  }
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar5 = (undefined4 *)0xffffffff;
  uStack_bc = 0;
  puStack_90 = (undefined4 *)0xffffffff;
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 == 0) goto LAB_0021f330;
  iVar3 = *(int *)(iVar3 + 0x1c);
  puVar5 = (undefined4 *)0x0;
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0xc) == 0) {
      puVar6 = (undefined4 *)0xffffffff;
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e89b48();
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e89944();
    }
    iStack_a0 = *(int *)(iVar3 + 0x10);
    if (iStack_a0 == 0) {
LAB_0021f30a:
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar5 = (undefined4 *)0xffffffff;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar3 = GameApp::GetInstance(0,0);
    if (iVar3 == 0) goto LAB_0021f330;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar3 = GameApp::GetGameWorld(iVar3,0);
    if (iVar3 != 0) {
      puVar5 = (undefined4 *)0xffffffff;
      puStack_90 = (undefined4 *)0xffffffff;
      iVar3 = GameWorld::GetRemotePlayers(iVar3,0);
      if (iVar3 != 0) {
        puStack_90 = (undefined4 *)0xffffffff;
        puVar5 = &uStack_cc;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (puVar5,iVar3,*(undefined4 *)PTR_DAT_0127cb74);
        iStack_98 = 1;
        uStack_bc = uStack_cc;
        uStack_b8 = uStack_c8;
        uStack_b4 = uStack_c4;
        uStack_b0 = uStack_c0;
        iStack_9c = 0;
        puStack_e0 = (undefined4 *)PTR_DAT_0127cacc;
        puStack_e4 = (undefined4 *)PTR_DAT_0127cae0;
        do {
          iVar3 = iStack_98;
          do {
            iStack_98 = iVar3;
            do {
              puStack_90 = (undefined4 *)0x3;
              iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_bc,*puStack_e0);
              if (iVar3 != 1) {
                unaff_r8 = (undefined *)0x0;
                puVar6 = (undefined4 *)0x1;
                unaff_r6 = 0xffffffff;
                uStack_dc = uStack_bc;
                uStack_d8 = uStack_b8;
                uStack_d4 = uStack_b4;
                uStack_d0 = uStack_b0;
                puStack_90 = (undefined4 *)0xffffffff;
                iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar3 == 0) goto LAB_0021f336;
                puStack_90 = (undefined4 *)0xffffffff;
                func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
                puStack_90 = (undefined4 *)0xffffffff;
                (*(code *)*puStack_a8)(uStack_ac);
                puVar5 = (undefined4 *)0x1;
                if (*(int *)(iStack_a4 + 0xe8) == 0) goto LAB_0021f326;
                puVar5 = (undefined4 *)0xffffffff;
                puVar6 = (undefined4 *)0x0;
                puStack_90 = (undefined4 *)0xffffffff;
                puStack_f0 = (undefined *)0x0;
                UIImage::SetTexture(*(int *)(iStack_a4 + 0xe8),iStack_a0,9,iStack_98 + 5);
                if (*(int *)(iStack_a4 + 0xec) == 0) goto LAB_0021f330;
                puStack_90 = (undefined4 *)0xffffffff;
                puStack_f0 = (undefined *)0x0;
                UIImage::SetTexture(*(int *)(iStack_a4 + 0xec),iStack_a0,9,iStack_9c);
                if (*(int *)(iStack_a4 + 0xe8) == 0) goto LAB_0021f326;
                puVar5 = (undefined4 *)0xffffffff;
                puVar6 = (undefined4 *)0x0;
                unaff_r8 = *(undefined **)(iStack_a4 + 0xfc);
                puStack_90 = (undefined4 *)0xffffffff;
                uStack_ec = 0;
                puStack_f0 = unaff_r8;
                UIImage::set_Rect(*(int *)(iStack_a4 + 0xe8),*(undefined4 *)(iStack_a4 + 0xf0),
                                  *(undefined4 *)(iStack_a4 + 0xf4),
                                  *(undefined4 *)(iStack_a4 + 0xf8));
                if (*(int *)(iStack_a4 + 0xec) == 0) goto LAB_0021f330;
                puStack_f0 = *(undefined **)(iStack_a4 + 0x10c);
                puStack_90 = (undefined4 *)0xffffffff;
                uStack_ec = 0;
                UIImage::set_Rect(*(int *)(iStack_a4 + 0xec),*(undefined4 *)(iStack_a4 + 0x100),
                                  *(undefined4 *)(iStack_a4 + 0x104),
                                  *(undefined4 *)(iStack_a4 + 0x108));
                unaff_r8 = PTR_DAT_0127ccd8;
                puVar5 = *(undefined4 **)(iStack_a4 + 0xe8);
                iVar3 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  puStack_90 = (undefined4 *)0xffffffff;
                  func_0x00e97f1c();
                  iVar3 = *(int *)unaff_r8;
                }
                unaff_r6 = *(uint *)(*(int *)(iVar3 + 0x50) + 600);
                if (unaff_r6 == 0) goto LAB_0021f326;
                puVar6 = *(undefined4 **)(iStack_a4 + 0x118);
                if (*(undefined4 **)(unaff_r6 + 0xc) <= puVar6) {
                  unaff_r10 = 0xffffffff;
                  puStack_90 = (undefined4 *)0xffffffff;
                  func_0x00e89b48();
                  puStack_90 = (undefined4 *)0xffffffff;
                  func_0x00e89944();
                }
                if (puVar5 == (undefined4 *)0x0) goto LAB_0021f326;
                iVar3 = unaff_r6 + (int)puVar6 * 0x10;
                unaff_r6 = 0xffffffff;
                puStack_f0 = *(undefined **)(iVar3 + 0x1c);
                puStack_90 = (undefined4 *)0xffffffff;
                uStack_ec = 0;
                UIImage::SetColor(puVar5,*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14)
                                  ,*(undefined4 *)(iVar3 + 0x18));
                puVar5 = *(undefined4 **)(iStack_a4 + 0xec);
                puVar6 = *(undefined4 **)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                if (puVar6 == (undefined4 *)0x0) goto LAB_0021f336;
                unaff_r6 = *(uint *)(iStack_a4 + 0x11c);
                if ((uint)puVar6[3] <= unaff_r6) {
                  unaff_r8 = (undefined *)0xffffffff;
                  puStack_90 = (undefined4 *)0xffffffff;
                  func_0x00e89b48();
                  puStack_90 = (undefined4 *)0xffffffff;
                  func_0x00e89944();
                }
                if (puVar5 == (undefined4 *)0x0) goto LAB_0021f326;
                puStack_f0 = (undefined *)puVar6[unaff_r6 * 4 + 7];
                puStack_90 = (undefined4 *)0xffffffff;
                uStack_ec = 0;
                UIImage::SetColor(puVar5,puVar6[unaff_r6 * 4 + 4],puVar6[unaff_r6 * 4 + 5],
                                  puVar6[unaff_r6 * 4 + 6]);
                goto LAB_0021f30a;
              }
              puStack_90 = (undefined4 *)0x4;
              iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_bc,*puStack_e4);
            } while (iVar3 == 0);
            uVar9 = CONCAT44(iVar3,*(int *)(iStack_a4 + 0xc));
            if (*(int *)(iStack_a4 + 0xc) == 0) {
              puStack_90 = (undefined4 *)0x1;
              uVar9 = func_0x00e899f0();
            }
            puStack_90 = (undefined4 *)0x2;
            iVar4 = Player::IsSameTeam((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0);
            iVar3 = iStack_98 + 1;
          } while (iVar4 != 0);
          iStack_9c = iStack_9c + 1;
        } while( true );
      }
      goto LAB_0021f330;
    }
  }
LAB_0021f326:
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
LAB_0021f330:
  puStack_90 = puVar5;
  func_0x00e899f0();
LAB_0021f336:
  puStack_90 = (undefined4 *)unaff_r6;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x001c50f0(unaff_r8);
  puStack_90 = (undefined4 *)0xffffffff;
  iVar3 = __Unwind_SjLj_Resume();
  *puVar6 = extraout_r2;
  puVar6[1] = puVar5;
  puVar6 = puVar6 + 2;
  iVar3 = iVar3 * 0x100;
  puStack_110 = unaff_r8;
  uStack_10c = unaff_r10;
  if (cRam0141e700 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e700 = '\x01';
  }
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    puVar6 = *(undefined4 **)(iVar4 + 0x1c);
  }
  if (iVar4 != 0 && puVar6 != (undefined4 *)0x0) {
    if (puVar6[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar7 = puVar6[4];
    iVar4 = Res2DManager::GetInstance(0,0);
    if (iVar4 != 0) {
      unaff_r6 = *(uint *)(iVar4 + 0x1c);
    }
    if (iVar4 != 0 && unaff_r6 != 0) {
      if (*(uint *)(unaff_r6 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = 0;
      if (iVar7 != 0) {
        iVar4 = *(int *)(unaff_r6 + 0x7c);
      }
      if (iVar7 == 0 || iVar4 == 0) {
        return;
      }
      if (*(int *)(iVar3 + 0xc) != 0) {
        uVar2 = Player::get_Team(*(int *)(iVar3 + 0xc),0);
        *(undefined4 *)(iVar3 + 0x118) = uVar2;
        if (*(int *)(iVar3 + 0xc) != 0) {
          iVar7 = *(int *)(iVar3 + 0xc4);
          uVar2 = Player::GetSeatID(*(int *)(iVar3 + 0xc),0);
          if (iVar7 != 0) {
            UIImage::SetTexture(iVar7,iVar4,1,uVar2,0);
            puVar1 = PTR_DAT_0127ccd8;
            iVar7 = *(int *)(iVar3 + 0xc4);
            iVar4 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar1;
            }
            iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 600);
            if (iVar4 != 0) {
              uVar8 = *(uint *)(iVar3 + 0x118);
              if (*(uint *)(iVar4 + 0xc) <= uVar8) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar7 != 0) {
                iVar4 = iVar4 + uVar8 * 0x10;
                UIImage::SetColor(iVar7,*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14),
                                  *(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x1c),0);
                if (*(int *)(iVar3 + 0xc4) != 0) {
                  UIImage::set_Rect(*(int *)(iVar3 + 0xc4),*(undefined4 *)(iVar3 + 0xb4),
                                    *(undefined4 *)(iVar3 + 0xb8),*(undefined4 *)(iVar3 + 0xbc),
                                    *(undefined4 *)(iVar3 + 0xc0),0);
                  uVar8 = *(uint *)(iVar3 + 0x118);
                  *(uint *)(iVar3 + 0x11c) = (uint)(uVar8 == 0);
                  iVar4 = *(int *)puVar1;
                  iVar7 = *(int *)(iVar3 + 0x110);
                  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar8 = *(uint *)(iVar3 + 0x118);
                    iVar4 = *(int *)puVar1;
                  }
                  iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 600);
                  if (iVar4 != 0) {
                    if (*(uint *)(iVar4 + 0xc) <= uVar8) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (iVar7 != 0) {
                      iVar4 = iVar4 + uVar8 * 0x10;
                      UINumeric::SetColor(iVar7,*(undefined4 *)(iVar4 + 0x10),
                                          *(undefined4 *)(iVar4 + 0x14),
                                          *(undefined4 *)(iVar4 + 0x18),
                                          *(undefined4 *)(iVar4 + 0x1c),0);
                      iVar4 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 600);
                      if (iVar4 != 0) {
                        iVar7 = *(int *)(iVar3 + 0x114);
                        uVar8 = *(uint *)(iVar3 + 0x11c);
                        if (*(uint *)(iVar4 + 0xc) <= uVar8) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (iVar7 != 0) {
                          iVar4 = iVar4 + uVar8 * 0x10;
                          UINumeric::SetColor(iVar7,*(undefined4 *)(iVar4 + 0x10),
                                              *(undefined4 *)(iVar4 + 0x14),
                                              *(undefined4 *)(iVar4 + 0x18),
                                              *(undefined4 *)(iVar4 + 0x1c),0);
                          func_0x00e97d5c(&uStack_118,0x16,iVar3);
                          (*(code *)*puStack_114)(uStack_118);
                          if (*(int *)(iVar3 + 0x98) == 0) {
                            return;
                          }
                          *(undefined1 *)(*(int *)(iVar3 + 0x98) + 0x6d) = 1;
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
  iVar3 = func_0x00e899f0();
  *(undefined1 *)(iVar3 + 0x6d) = 1;
  return;
}



// void CMIVersusBattleHUD__DoAutoBalance (CMIVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21b35c

void CMIVersusBattleHUD::DoAutoBalance(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r5;
  int iVar4;
  int unaff_r6;
  uint uVar5;
  bool bVar6;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141e700 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e700 = '\x01';
  }
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 != 0) {
    unaff_r5 = *(int *)(iVar3 + 0x1c);
  }
  if (iVar3 != 0 && unaff_r5 != 0) {
    if (*(int *)(unaff_r5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)(unaff_r5 + 0x10);
    iVar3 = Res2DManager::GetInstance(0,0);
    if (iVar3 != 0) {
      unaff_r6 = *(int *)(iVar3 + 0x1c);
    }
    if (iVar3 != 0 && unaff_r6 != 0) {
      if (*(uint *)(unaff_r6 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      bVar6 = iVar4 == 0;
      iVar3 = 0;
      if (!bVar6) {
        iVar3 = *(int *)(unaff_r6 + 0x7c);
      }
      if (bVar6 || iVar3 == 0) {
        return;
      }
      if (*(int *)(param_1 + 0xc) != 0) {
        uVar2 = Player::get_Team(*(int *)(param_1 + 0xc),0);
        *(undefined4 *)(param_1 + 0x118) = uVar2;
        if (*(int *)(param_1 + 0xc) != 0) {
          iVar4 = *(int *)(param_1 + 0xc4);
          uVar2 = Player::GetSeatID(*(int *)(param_1 + 0xc),0);
          if (iVar4 != 0) {
            UIImage::SetTexture(iVar4,iVar3,1,uVar2,0);
            puVar1 = PTR_DAT_0127ccd8;
            iVar4 = *(int *)(param_1 + 0xc4);
            iVar3 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar3 = *(int *)puVar1;
            }
            iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 600);
            if (iVar3 != 0) {
              uVar5 = *(uint *)(param_1 + 0x118);
              if (*(uint *)(iVar3 + 0xc) <= uVar5) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar4 != 0) {
                iVar3 = iVar3 + uVar5 * 0x10;
                UIImage::SetColor(iVar4,*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14),
                                  *(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x1c),0);
                if (*(int *)(param_1 + 0xc4) != 0) {
                  UIImage::set_Rect(*(int *)(param_1 + 0xc4),*(undefined4 *)(param_1 + 0xb4),
                                    *(undefined4 *)(param_1 + 0xb8),*(undefined4 *)(param_1 + 0xbc),
                                    *(undefined4 *)(param_1 + 0xc0),0);
                  uVar5 = *(uint *)(param_1 + 0x118);
                  *(uint *)(param_1 + 0x11c) = (uint)(uVar5 == 0);
                  iVar3 = *(int *)puVar1;
                  iVar4 = *(int *)(param_1 + 0x110);
                  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar5 = *(uint *)(param_1 + 0x118);
                    iVar3 = *(int *)puVar1;
                  }
                  iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 600);
                  if (iVar3 != 0) {
                    if (*(uint *)(iVar3 + 0xc) <= uVar5) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (iVar4 != 0) {
                      iVar3 = iVar3 + uVar5 * 0x10;
                      UINumeric::SetColor(iVar4,*(undefined4 *)(iVar3 + 0x10),
                                          *(undefined4 *)(iVar3 + 0x14),
                                          *(undefined4 *)(iVar3 + 0x18),
                                          *(undefined4 *)(iVar3 + 0x1c),0);
                      iVar3 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 600);
                      if (iVar3 != 0) {
                        iVar4 = *(int *)(param_1 + 0x114);
                        uVar5 = *(uint *)(param_1 + 0x11c);
                        if (*(uint *)(iVar3 + 0xc) <= uVar5) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (iVar4 != 0) {
                          iVar3 = iVar3 + uVar5 * 0x10;
                          UINumeric::SetColor(iVar4,*(undefined4 *)(iVar3 + 0x10),
                                              *(undefined4 *)(iVar3 + 0x14),
                                              *(undefined4 *)(iVar3 + 0x18),
                                              *(undefined4 *)(iVar3 + 0x1c),0);
                          func_0x00e97d5c(&uStack_28,0x16,param_1);
                          (*(code *)*puStack_24)(uStack_28);
                          if (*(int *)(param_1 + 0x98) == 0) {
                            return;
                          }
                          *(undefined1 *)(*(int *)(param_1 + 0x98) + 0x6d) = 1;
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
  iVar3 = func_0x00e899f0();
  *(undefined1 *)(iVar3 + 0x6d) = 1;
  return;
}



