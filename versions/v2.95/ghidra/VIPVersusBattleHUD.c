// VIPVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void VIPVersusBattleHUD___ctor (VIPVersusBattleHUD_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x221400

void VIPVersusBattleHUD::_ctor(int param_1,undefined4 param_2)

{
  VersusBattleHUD::_ctor();
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// bool VIPVersusBattleHUD__Create (VIPVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x221410

uint VIPVersusBattleHUD::Create(int param_1)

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
  
  if (cRam0141e794 == '\0') {
    uVar1 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar1;
    cRam0141e794 = '\x01';
  }
  VersusBattleHUD::CreateForVIP(param_1);
  if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameUIManager::GetInstance(0,0);
  if (iVar2 != 0) {
    uStack_1c = 0;
    GameUIManager::LoadHUD(iVar2,5,*(undefined4 *)(param_1 + 8),param_1);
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
  uStack_20 = 0x2254ad;
  iStack_28 = param_1;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  BattleHUD::Create();
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    param_1 = *(int *)(iVar2 + 0x1c);
  }
  if (iVar2 == 0 || param_1 == 0) {
    uVar1 = func_0x00e899f0();
    uStack_2c = 0x2254e1;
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



// void VIPVersusBattleHUD__UpdateAllHUD (VIPVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2214e0

void VIPVersusBattleHUD::UpdateAllHUD(undefined4 param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,0x13,param_1);
  (*(code *)*puStack_10)(uStack_14);
  BattleHUD::UpdateJoyStick(param_1);
  return;
}



// void VIPVersusBattleHUD__UpdateAllHUDWhenWaitingRebirth (VIPVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x221504

void VIPVersusBattleHUD::UpdateAllHUDWhenWaitingRebirth(int param_1)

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
    puVar7 = (undefined *)0x141e7a0;
    if (cRam0141e7a0 == '\0') {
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
      cRam0141e7a0 = '\x01';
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
LAB_00225786:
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
                    goto LAB_00225786;
                  }
                }
              }
            }
          }
        }
      }
    }
    param_1 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0x225889;
    *(int *)((int)register0x00000054 + -0x38) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x3c) = (int)puVar8;
    VersusBattleHUD::UpdateAllHUDWhenFinish();
    unaff_r4 = *(int *)((int)register0x00000054 + -0x3c);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x38);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x34);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
  } while( true );
}



// void VIPVersusBattleHUD__UpdateTeamScores (VIPVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x221518

void VIPVersusBattleHUD::UpdateTeamScores(int param_1)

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
    puVar7 = (undefined *)0x141e7a0;
    if (cRam0141e7a0 == '\0') {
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
      cRam0141e7a0 = '\x01';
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
LAB_00225786:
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
                    goto LAB_00225786;
                  }
                }
              }
            }
          }
        }
      }
    }
    param_1 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0x225889;
    *(int *)((int)register0x00000054 + -0x38) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x3c) = (int)puVar8;
    VersusBattleHUD::UpdateAllHUDWhenFinish();
    unaff_r4 = *(int *)((int)register0x00000054 + -0x3c);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x38);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x34);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
  } while( true );
}



// void VIPVersusBattleHUD__UpdateAllHUDWhenFinish (VIPVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x221888

void VIPVersusBattleHUD::UpdateAllHUDWhenFinish(int param_1)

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
    puVar6 = (undefined *)0x141e7a0;
    if (cRam0141e7a0 == '\0') {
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
      cRam0141e7a0 = '\x01';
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
LAB_00225786:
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
    param_1 = func_0x00e899f0();
    unaff_r7 = puVar9;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
  } while( true );
}



// void VIPVersusBattleHUD__AddWhoKillsWho (VIPVersusBattleHUD_o* __this, int32_t killerID, int32_t action, int32_t killedID, const MethodInfo* method);
// RVA 0x22189c

void VIPVersusBattleHUD::AddWhoKillsWho(int param_1)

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
    puVar7 = (undefined *)0x141e7a0;
    if (cRam0141e7a0 == '\0') {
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
      cRam0141e7a0 = '\x01';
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
LAB_00225786:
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
                    goto LAB_00225786;
                  }
                }
              }
            }
          }
        }
      }
    }
    param_1 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0x225889;
    *(int *)((int)register0x00000054 + -0x38) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x3c) = (int)puVar8;
    VersusBattleHUD::UpdateAllHUDWhenFinish();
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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint VIPVersusBattleHUD::UpdateWinValue(int param_1)

{
  undefined1 auVar1 [16];
  undefined4 *******pppppppuVar2;
  undefined1 auVar3 [16];
  undefined *puVar4;
  char cVar5;
  byte bVar6;
  undefined1 uVar7;
  float fVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  int extraout_r1;
  undefined4 uVar16;
  int iVar17;
  undefined4 uVar18;
  code *UNRECOVERED_JUMPTABLE;
  code *pcVar19;
  undefined4 uVar20;
  undefined8 *puVar21;
  int *piVar22;
  int *piVar23;
  undefined4 *puVar24;
  char *pcVar25;
  undefined4 uVar26;
  uint unaff_r5;
  char *pcVar27;
  int iVar28;
  undefined4 *puVar29;
  undefined4 uVar30;
  char *unaff_r6;
  char *pcVar31;
  undefined4 *puVar32;
  char *unaff_r8;
  uint uVar33;
  undefined *unaff_r10;
  char **ppcVar34;
  undefined4 uVar35;
  bool bVar36;
  float fVar37;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  uint extraout_s0_02;
  uint uVar38;
  uint extraout_s0_03;
  uint extraout_s0_04;
  uint extraout_s0_05;
  uint extraout_s0_06;
  uint extraout_s0_07;
  uint uVar39;
  uint extraout_s0_08;
  undefined4 extraout_s1;
  undefined8 uVar40;
  undefined4 extraout_s1_00;
  ulonglong uVar41;
  undefined4 extraout_s3;
  undefined4 extraout_s5;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 in_q4 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar44;
  undefined8 uVar45;
  char *apcStack_208 [2];
  char *pcStack_200;
  uint uStack_1fc;
  undefined4 *******pppppppuStack_1f8;
  code *pcStack_1f4;
  char *pcStack_1f0;
  undefined4 uStack_1ec;
  uint uStack_1e8;
  undefined4 *puStack_1e4;
  char *pcStack_1e0;
  char *pcStack_1dc;
  int iStack_1d8;
  undefined4 *puStack_1d4;
  uint uStack_1d0;
  char *pcStack_1cc;
  undefined4 ******ppppppuStack_1c8;
  undefined4 uStack_1c4;
  char *pcStack_1c0;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b4;
  undefined4 *puStack_1b0;
  undefined8 uStack_1ac;
  undefined8 uStack_1a4;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 *puStack_178;
  int iStack_174;
  int iStack_170;
  int iStack_16c;
  int iStack_168;
  undefined1 auStack_164 [4];
  char *pcStack_160;
  undefined *puStack_14c;
  int iStack_148;
  undefined4 ******ppppppuStack_144;
  int iStack_140;
  undefined1 *puStack_13c;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined4 *****pppppuStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  undefined2 auStack_bc [2];
  char *pcStack_b8;
  undefined *puStack_b4;
  int *piStack_b0;
  uint uStack_ac;
  char *pcStack_a8;
  undefined4 ***pppuStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  int *piStack_90;
  char *pcStack_8c;
  int iStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [4];
  int *piStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined8 uStack_28;
  
  uStack_28 = in_q4._0_8_;
  piVar22 = (int *)&cRam0141e798;
  if (cRam0141e798 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0xd);
    unaff_r5 = 1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x508);
    *(undefined4 *)PTR_DAT_0127f1f8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4ed);
    *(undefined4 *)PTR_DAT_0127f190 = uVar9;
    uVar9 = func_0x00e8f1d0(0x1d);
    cRam0141e798 = '\x01';
    *(undefined4 *)PTR_DAT_0127c47c = uVar9;
  }
  iVar10 = Res2DManager::GetInstance(0,0);
  if (iVar10 != 0) {
    piVar22 = *(int **)(iVar10 + 0x1c);
  }
  piVar23 = piVar22;
  if (iVar10 != 0 && piVar22 != (int *)0x0) {
    uVar38 = extraout_s0_02;
    if (piVar22[3] == 0) {
      func_0x00e89b48();
      uVar38 = func_0x00e89944();
    }
    piVar23 = (int *)PTR_DAT_0127cb14;
    unaff_r5 = piVar22[4];
    if (unaff_r5 == 0) {
      return uVar38;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar10 = GameApp::GetInstance(0,0);
    if (iVar10 != 0) {
      iVar10 = GameApp::GetGameWorld(iVar10,0);
      if (iVar10 != 0) {
        iVar10 = GameWorld::get_VIPClock(iVar10,0);
        if (iVar10 != 0) {
          iVar10 = VSClock::GetCurrentTimeSeconds(iVar10,0);
          unaff_r8 = (char *)(0x32 - iVar10);
          if ((int)unaff_r8 < 0) {
            unaff_r8 = (char *)0x0;
          }
          if (((*(byte *)(*piVar23 + 0xad) & 1) != 0) && (*(int *)(*piVar23 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar10 = GameApp::GetInstance(0,0);
          if (iVar10 != 0) {
            unaff_r6 = (char *)GameApp::GetGameWorld(iVar10,0);
            if (unaff_r6 == (char *)0x0) {
              return extraout_s0_03;
            }
            iVar10 = GameWorld::get_VIPInPlayerID(unaff_r6,0);
            puVar4 = PTR_DAT_0127c318;
            iVar17 = *(int *)(param_1 + 0xa4);
            if (iVar10 == -1) {
              if (iVar17 != 0) {
                iStack_9c = 0;
                UINumeric::SetNumeric(iVar17,unaff_r5,5,*(undefined4 *)PTR_DAT_0127f1f8);
                goto LAB_00225b32;
              }
            }
            else {
              piStack_90 = piVar23;
              iVar10 = (int)((longlong)(int)unaff_r8 * -0x77777777 + (ZEXT48(unaff_r8) << 0x20) >>
                            0x20);
              iVar10 = (iVar10 >> 5) - (iVar10 >> 0x1f);
              uStack_94 = unaff_r5;
              pcStack_8c = unaff_r6;
              iStack_88 = param_1;
              iStack_84 = iVar17;
              iStack_34 = iVar10;
              uVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_34);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              unaff_r6 = PTR_DAT_0127f190;
              piVar23 = (int *)(unaff_r8 + iVar10 * -0x3c);
              unaff_r8 = (char *)0x0;
              unaff_r5 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f190,uVar9,0);
              piStack_38 = piVar23;
              uVar9 = func_0x00e91990(*(undefined4 *)puVar4,&piStack_38);
              uVar9 = System.String::Format(0,*(undefined4 *)unaff_r6,uVar9,0);
              iStack_9c = 0;
              uVar9 = System.String::Concat(0,unaff_r5,*(undefined4 *)PTR_DAT_0127c47c,uVar9);
              unaff_r10 = puVar4;
              param_1 = iVar10;
              if (iStack_84 != 0) {
                iStack_9c = 0;
                UINumeric::SetNumeric(iStack_84,uStack_94,5,uVar9);
                piVar23 = piStack_90;
                unaff_r6 = pcStack_8c;
                param_1 = iStack_88;
LAB_00225b32:
                if (((*(byte *)(*piVar23 + 0xad) & 1) != 0) && (*(int *)(*piVar23 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar10 = GameApp::GetInstance(0,0);
                if (iVar10 != 0) {
                  iVar10 = GameApp::GetGameWorld(iVar10,0);
                  if (iVar10 != 0) {
                    iVar10 = GameWorld::get_VIPClock(iVar10,0);
                    if (iVar10 != 0) {
                      unaff_r5 = 0;
                      uVar11 = VSClock::GetCurrentTime(iVar10,0);
                      in_q4._0_8_ = CONCAT44(uVar11,uVar11);
                      uVar40 = FloatVectorSub(CONCAT44(extraout_s1,uRam00225d84),in_q4._0_8_,2,0x20)
                      ;
                      uVar9 = 0x41200000;
                      uVar44 = 0x3f8000003f800000;
                      if (((float)uVar40 < 10.0) && (0.0 < (float)uVar40)) {
                        uVar9 = UnityEngine.Mathf::FloorToInt(0,uVar11,0);
                        uVar40 = CONCAT44(extraout_s1_00,uRam00225d88);
                        uVar44 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
                        uVar44 = FloatVectorSub(in_q4._0_8_,uVar44,2,0x20);
                        uVar44 = FloatVectorMult(uVar44,0x3f0000003f000000,2,0x20);
                        uVar44 = FloatVectorAdd(uVar44,uVar40,2);
                        uVar9 = extraout_s3;
                      }
                      uVar40 = FloatVectorMult(uVar44,CONCAT44((int)((ulonglong)uVar40 >> 0x20),
                                                               *(undefined4 *)(param_1 + 0xa8)),2,
                                               0x20);
                      piVar23 = *(int **)(param_1 + 0xa4);
                      uVar44 = FloatVectorMult(uVar44,CONCAT44(uVar9,*(undefined4 *)(param_1 + 0xac)
                                                              ),2,0x20);
                      auStack_3c = (undefined1  [4])0x0;
                      uStack_40 = 0;
                      uVar45 = FPToFixed(uVar40,0,0,3,0x20);
                      uVar40 = FPToFixed(uVar44,0,0,3,0x20);
                      uVar44 = FixedToFP(uVar45,0,0,0,0x20);
                      uVar40 = FixedToFP(uVar40,0,0,0,0x20);
                      UnityEngine.Vector2::_ctor(&uStack_40,(int)uVar44,(int)uVar40,0);
                      if (piVar23 != (int *)0x0) {
                        UINumeric::SetSize(piVar23,uStack_40,auStack_3c,0);
                        iVar10 = GameWorld::get_VIPInPlayerID(unaff_r6,0);
                        if (iVar10 == -1) {
                          iVar10 = *(int *)(param_1 + 0xa4);
                          unaff_r5 = 0;
                          UnityEngine.Color::get_white(&uStack_50,0,0);
                          piVar23 = (int *)0x0;
                          if (iVar10 != 0) {
                            iStack_9c = iStack_44;
                            uStack_98 = 0;
                            UINumeric::SetColor(iVar10,uStack_50,uStack_4c,uStack_48);
                            piVar22 = *(int **)(param_1 + 0x9c);
                            UnityEngine.Color::get_white(&uStack_60,0,0);
                            piVar23 = (int *)0x0;
                            if (piVar22 != (int *)0x0) {
                              uStack_74 = uStack_54;
                              uStack_80 = uStack_60;
                              uStack_7c = uStack_5c;
                              uStack_78 = uStack_58;
LAB_00225d54:
                              uStack_98 = 0;
                              iStack_9c = uStack_74;
                              UIImage::SetColor(piVar22,uStack_80,uStack_7c,uStack_78);
                              func_0x00e97d5c(&uStack_30,0x15,param_1);
                              uVar38 = (*(code *)*puStack_2c)(uStack_30);
                              return uVar38;
                            }
                          }
                        }
                        else {
                          uVar9 = GameWorld::get_VIPInPlayerID(unaff_r6,0);
                          unaff_r5 = GameWorld::GetPlayerByUserID(unaff_r6,uVar9,0);
                          puVar4 = PTR_DAT_0127ccd8;
                          unaff_r10 = *(undefined **)(param_1 + 0xa4);
                          if (unaff_r5 == 0) {
                            unaff_r5 = 0;
                            UnityEngine.Color::get_white(&uStack_70,0,0);
                            if (unaff_r10 != (undefined *)0x0) {
                              iStack_9c = iStack_64;
                              uStack_98 = 0;
                              UINumeric::SetColor(unaff_r10,uStack_70,uStack_6c,uStack_68);
                              piVar22 = *(int **)(param_1 + 0x9c);
                              UnityEngine.Color::get_white(&uStack_80,0,0);
                              piVar23 = (int *)0x0;
                              if (piVar22 != (int *)0x0) goto LAB_00225d54;
                            }
                          }
                          else {
                            iVar10 = *(int *)PTR_DAT_0127ccd8;
                            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar10 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar10 = *(int *)puVar4;
                            }
                            piVar23 = *(int **)(*(int *)(iVar10 + 0x50) + 600);
                            unaff_r6 = (char *)Player::get_Team(unaff_r5,0);
                            unaff_r8 = puVar4;
                            if (piVar23 != (int *)0x0) {
                              if ((char *)piVar23[3] <= unaff_r6) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              if (unaff_r10 != (undefined *)0x0) {
                                iStack_9c = piVar23[(int)unaff_r6 * 4 + 7];
                                uStack_98 = 0;
                                UINumeric::SetColor(unaff_r10,piVar23[(int)unaff_r6 * 4 + 4],
                                                    piVar23[(int)unaff_r6 * 4 + 5],
                                                    piVar23[(int)unaff_r6 * 4 + 6]);
                                piVar23 = *(int **)(param_1 + 0x9c);
                                unaff_r6 = *(char **)(*(int *)(*(int *)puVar4 + 0x50) + 600);
                                unaff_r5 = Player::get_Team(unaff_r5,0);
                                if (unaff_r6 != (char *)0x0) {
                                  if (*(uint *)(unaff_r6 + 0xc) <= unaff_r5) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  if (piVar23 != (int *)0x0) {
                                    uStack_80 = *(undefined4 *)(unaff_r6 + unaff_r5 * 0x10 + 0x10);
                                    uStack_7c = *(undefined4 *)(unaff_r6 + unaff_r5 * 0x10 + 0x14);
                                    uStack_78 = *(undefined4 *)(unaff_r6 + unaff_r5 * 0x10 + 0x18);
                                    uStack_74 = *(undefined4 *)(unaff_r6 + unaff_r5 * 0x10 + 0x1c);
                                    piVar22 = piVar23;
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
  pcVar12 = (char *)func_0x00e899f0();
  pppuStack_a4 = (undefined4 ***)(auStack_3c + 1);
  uStack_a0 = 0x225d85;
  pcStack_b8 = unaff_r8;
  puStack_b4 = unaff_r10;
  piStack_b0 = piVar23;
  uStack_ac = unaff_r5;
  pcStack_a8 = unaff_r6;
  if (cRam0141e79c == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0xdc);
    piVar23 = (int *)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8f1d0(0x8f);
    cRam0141e79c = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar9;
  }
  auStack_bc[0] = 0;
  iStack_c0 = 0;
  iVar10 = Res2DManager::GetInstance(0,0);
  if (iVar10 != 0) {
    piVar23 = *(int **)(iVar10 + 0x1c);
  }
  if (iVar10 != 0 && piVar23 != (int *)0x0) {
    uVar38 = extraout_s0_04;
    if (piVar23[3] == 0) {
      func_0x00e89b48();
      uVar38 = func_0x00e89944();
    }
    puVar4 = PTR_DAT_0127cb14;
    unaff_r8 = (char *)piVar23[4];
    if (unaff_r8 == (char *)0x0) {
      return uVar38;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar10 = GameApp::GetInstance(0,0);
    if (iVar10 != 0) {
      iVar10 = GameApp::GetGameWorld(iVar10,0);
      if (iVar10 == 0) {
        return extraout_s0_05;
      }
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = GameApp::GetInstance(0,0);
      if ((iVar10 != 0) && (iVar10 = GameApp::GetGameWorld(iVar10,0), iVar10 != 0)) {
        unaff_r6 = (char *)GameWorld::get_BattleInfo(iVar10,0);
        if (unaff_r6 == (char *)0x0) {
          return extraout_s0_06;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar10 = Lobby::GetInstance(0,0);
        if (iVar10 != 0) {
          auStack_bc[0] = Lobby::get_WinValue(iVar10,0);
          iVar10 = VSBattleInformation::get_TeamScores(unaff_r6,0);
          if (iVar10 != 0) {
            if (*(int *)(iVar10 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar17 = *(int *)(iVar10 + 0x10);
            iStack_c0 = iVar17;
            iVar10 = VSBattleInformation::get_TeamScores(unaff_r6,0);
            if (iVar10 != 0) {
              if (*(uint *)(iVar10 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar17 < *(int *)(iVar10 + 0x14)) {
                iVar10 = VSBattleInformation::get_TeamScores(unaff_r6,0);
                if (iVar10 == 0) goto LAB_00225fb4;
                if (*(uint *)(iVar10 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iStack_c0 = *(int *)(iVar10 + 0x14);
              }
              iVar10 = *(int *)(pcVar12 + 0xa0);
              pcVar12 = (char *)0x0;
              unaff_r6 = (char *)System.Int32::ToString(&iStack_c0,0);
              uVar9 = System.Int16::ToString(auStack_bc,0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uStack_c4 = 0;
              uVar9 = System.String::Concat(0,unaff_r6,*(undefined4 *)PTR_DAT_0127c93c,uVar9);
              if (iVar10 != 0) {
                uStack_c4 = 0;
                uVar38 = UINumeric::SetNumeric(iVar10,unaff_r8,5,uVar9);
                return uVar38;
              }
            }
          }
        }
      }
    }
  }
LAB_00225fb4:
  iStack_174 = func_0x00e899f0();
  uStack_c8 = 0x225fb9;
  uStack_130 = in_q4._0_8_;
  uStack_128 = in_q4._8_8_;
  puStack_13c = (undefined1 *)&pcStack_1c0;
  uVar38 = (uint)bRam0141e7a4;
  iStack_148 = iRam00226464 + 0x225ff4;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  iStack_140 = (uRam00226468 | 1) + 0x226008;
  ppppppuStack_144 = &pppppuStack_cc;
  pppppuStack_cc = (undefined4 *****)&pppuStack_a4;
  __Unwind_SjLj_Register(auStack_164);
  if (uVar38 == 0) {
    uVar38 = 0xffffffff;
    pcStack_160 = (char *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    pcStack_160 = (char *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar9;
    pcStack_160 = (char *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    pcStack_160 = (char *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    pcStack_160 = (char *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar9;
    pcStack_160 = (char *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar9;
    pcStack_160 = (char *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar9;
    bRam0141e7a4 = 1;
  }
  puVar24 = (undefined4 *)0xffffffff;
  uStack_18c = 0;
  uStack_188 = 0;
  uStack_184 = 0;
  uStack_180 = 0;
  pcStack_160 = (char *)0xffffffff;
  iVar10 = Res2DManager::GetInstance(0,0);
  pcVar31 = unaff_r6;
  if (iVar10 != 0) {
    iVar10 = *(int *)(iVar10 + 0x1c);
    puVar24 = (undefined4 *)0x0;
    if (iVar10 == 0) {
LAB_00226436:
      pcStack_160 = (char *)0xffffffff;
      func_0x00e899f0();
      pcVar31 = unaff_r6;
    }
    else {
      if (*(int *)(iVar10 + 0xc) == 0) {
        uVar38 = 0xffffffff;
        pcStack_160 = (char *)0xffffffff;
        func_0x00e89b48();
        pcStack_160 = (char *)0xffffffff;
        func_0x00e89944();
      }
      iStack_170 = *(int *)(iVar10 + 0x10);
      if (iStack_170 == 0) {
LAB_0022641a:
        uVar38 = __Unwind_SjLj_Unregister(auStack_164);
        return uVar38;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        pcStack_160 = (char *)0xffffffff;
        func_0x00e97f1c();
      }
      puVar24 = (undefined4 *)0xffffffff;
      pcStack_160 = (char *)0xffffffff;
      iVar10 = GameApp::GetInstance(0,0);
      if (iVar10 != 0) {
        pcStack_160 = (char *)0xffffffff;
        iVar10 = GameApp::GetGameWorld(iVar10,0);
        if (iVar10 == 0) goto LAB_00226436;
        puVar24 = (undefined4 *)0xffffffff;
        pcStack_160 = (char *)0xffffffff;
        iVar10 = GameWorld::GetRemotePlayers(iVar10,0);
        if (iVar10 != 0) {
          pcStack_160 = (char *)0xffffffff;
          puVar24 = &uStack_19c;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (puVar24,iVar10,*(undefined4 *)PTR_DAT_0127cb74);
          iStack_168 = 1;
          uStack_18c = uStack_19c;
          uStack_188 = uStack_198;
          uStack_184 = uStack_194;
          uStack_180 = uStack_190;
          iStack_16c = 0;
          puStack_1b0 = (undefined4 *)PTR_DAT_0127cacc;
          puStack_1b4 = (undefined4 *)PTR_DAT_0127cae0;
          do {
            iVar10 = iStack_168;
            do {
              iStack_168 = iVar10;
              do {
                pcStack_160 = (char *)0x3;
                iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                   (&uStack_18c,*puStack_1b0);
                if (iVar10 != 1) {
                  unaff_r8 = (char *)0x0;
                  uVar38 = 1;
                  uStack_1ac = CONCAT44(uStack_188,uStack_18c);
                  auVar3._8_4_ = uStack_184;
                  auVar3._0_8_ = uStack_1ac;
                  auVar3._12_4_ = uStack_180;
                  unaff_r6 = (char *)0xffffffff;
                  uStack_1a4 = auVar3._8_8_;
                  pcStack_160 = (char *)0xffffffff;
                  iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                  pcVar31 = unaff_r6;
                  if (iVar10 == 0) goto LAB_00226446;
                  pcStack_160 = (char *)0xffffffff;
                  func_0x00e97d9c(&uStack_17c,0,*(undefined4 *)PTR_DAT_0127c314);
                  pcStack_160 = (char *)0xffffffff;
                  (*(code *)*puStack_178)(uStack_17c);
                  puVar24 = (undefined4 *)0x1;
                  if (*(int *)(iStack_174 + 0xe8) == 0) goto LAB_00226436;
                  puVar24 = (undefined4 *)0xffffffff;
                  uVar38 = 0;
                  pcStack_160 = (char *)0xffffffff;
                  pcStack_1c0 = (char *)0x0;
                  UIImage::SetTexture(*(int *)(iStack_174 + 0xe8),iStack_170,9,iStack_168 + 5);
                  if (*(int *)(iStack_174 + 0xec) == 0) goto LAB_00226440;
                  pcStack_160 = (char *)0xffffffff;
                  pcStack_1c0 = (char *)0x0;
                  UIImage::SetTexture(*(int *)(iStack_174 + 0xec),iStack_170,9,iStack_16c);
                  if (*(int *)(iStack_174 + 0xe8) == 0) goto LAB_00226436;
                  puVar24 = (undefined4 *)0xffffffff;
                  uVar38 = 0;
                  unaff_r8 = *(char **)(iStack_174 + 0xfc);
                  pcStack_160 = (char *)0xffffffff;
                  uStack_1bc = 0;
                  pcStack_1c0 = unaff_r8;
                  UIImage::set_Rect(*(int *)(iStack_174 + 0xe8),*(undefined4 *)(iStack_174 + 0xf0),
                                    *(undefined4 *)(iStack_174 + 0xf4),
                                    *(undefined4 *)(iStack_174 + 0xf8));
                  if (*(int *)(iStack_174 + 0xec) == 0) goto LAB_00226440;
                  pcStack_1c0 = *(char **)(iStack_174 + 0x10c);
                  pcStack_160 = (char *)0xffffffff;
                  uStack_1bc = 0;
                  UIImage::set_Rect(*(int *)(iStack_174 + 0xec),*(undefined4 *)(iStack_174 + 0x100),
                                    *(undefined4 *)(iStack_174 + 0x104),
                                    *(undefined4 *)(iStack_174 + 0x108));
                  unaff_r8 = PTR_DAT_0127ccd8;
                  puVar24 = *(undefined4 **)(iStack_174 + 0xe8);
                  iVar10 = *(int *)PTR_DAT_0127ccd8;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    pcStack_160 = (char *)0xffffffff;
                    func_0x00e97f1c();
                    iVar10 = *(int *)unaff_r8;
                  }
                  unaff_r6 = *(char **)(*(int *)(iVar10 + 0x50) + 600);
                  if (unaff_r6 == (char *)0x0) goto LAB_00226436;
                  uVar38 = *(uint *)(iStack_174 + 0x118);
                  if (*(uint *)(unaff_r6 + 0xc) <= uVar38) {
                    pcVar12 = (char *)0xffffffff;
                    pcStack_160 = (char *)0xffffffff;
                    func_0x00e89b48();
                    pcStack_160 = (char *)0xffffffff;
                    func_0x00e89944();
                  }
                  if (puVar24 == (undefined4 *)0x0) goto LAB_00226436;
                  pcVar31 = (char *)0xffffffff;
                  pcStack_1c0 = *(char **)(unaff_r6 + uVar38 * 0x10 + 0x1c);
                  pcStack_160 = (char *)0xffffffff;
                  uStack_1bc = 0;
                  UIImage::SetColor(puVar24,*(undefined4 *)(unaff_r6 + uVar38 * 0x10 + 0x10),
                                    *(undefined4 *)(unaff_r6 + uVar38 * 0x10 + 0x14),
                                    *(undefined4 *)(unaff_r6 + uVar38 * 0x10 + 0x18));
                  puVar24 = *(undefined4 **)(iStack_174 + 0xec);
                  uVar38 = *(uint *)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                  if (uVar38 == 0) goto LAB_00226446;
                  unaff_r6 = *(char **)(iStack_174 + 0x11c);
                  if (*(char **)(uVar38 + 0xc) <= unaff_r6) {
                    unaff_r8 = (char *)0xffffffff;
                    pcStack_160 = (char *)0xffffffff;
                    func_0x00e89b48();
                    pcStack_160 = (char *)0xffffffff;
                    func_0x00e89944();
                  }
                  if (puVar24 == (undefined4 *)0x0) goto LAB_00226436;
                  iVar10 = uVar38 + (int)unaff_r6 * 0x10;
                  pcStack_1c0 = *(char **)(iVar10 + 0x1c);
                  pcStack_160 = (char *)0xffffffff;
                  uStack_1bc = 0;
                  UIImage::SetColor(puVar24,*(undefined4 *)(iVar10 + 0x10),
                                    *(undefined4 *)(iVar10 + 0x14),*(undefined4 *)(iVar10 + 0x18));
                  goto LAB_0022641a;
                }
                pcStack_160 = (char *)0x4;
                iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStack_18c,*puStack_1b4);
              } while (iVar10 == 0);
              uVar44 = CONCAT44(iVar10,*(int *)(iStack_174 + 0xc));
              if (*(int *)(iStack_174 + 0xc) == 0) {
                pcStack_160 = (char *)0x1;
                uVar44 = func_0x00e899f0();
              }
              pcStack_160 = (char *)0x2;
              iVar17 = Player::IsSameTeam((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),0);
              iVar10 = iStack_168 + 1;
            } while (iVar17 != 0);
            iStack_16c = iStack_16c + 1;
          } while( true );
        }
      }
    }
  }
LAB_00226440:
  pcStack_160 = (char *)puVar24;
  func_0x00e899f0();
LAB_00226446:
  pcStack_160 = pcVar31;
  func_0x00e899f0();
  pcStack_160 = (char *)0xffffffff;
  func_0x001c50f0(unaff_r8);
  pcStack_160 = (char *)0xffffffff;
  uVar44 = __Unwind_SjLj_Resume();
  *(char *)((int)puVar24 + (int)((ulonglong)uVar44 >> 0x20)) = (char)uVar44;
  pcVar13 = (char *)((int)uVar44 * 0x100);
  uStack_1c4 = 0x226463;
  pcVar25 = &cRam0141e7a8;
  pcStack_1e0 = unaff_r8;
  pcStack_1dc = pcVar12;
  iStack_1d8 = param_1;
  puStack_1d4 = puVar24;
  uStack_1d0 = uVar38;
  pcStack_1cc = pcVar31;
  ppppppuStack_1c8 = &pppppuStack_cc;
  if (cRam0141e7a8 == '\0') {
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    cRam0141e7a8 = '\x01';
  }
  iVar10 = Res2DManager::GetInstance(0,0);
  if (iVar10 != 0) {
    uVar38 = *(uint *)(iVar10 + 0x1c);
  }
  if (iVar10 != 0 && uVar38 != 0) {
    if (*(int *)(uVar38 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar38 = *(uint *)(uVar38 + 0x10);
    iVar10 = Res2DManager::GetInstance(0,0);
    if (iVar10 != 0) {
      pcVar31 = *(char **)(iVar10 + 0x1c);
    }
    if (iVar10 != 0 && pcVar31 != (char *)0x0) {
      uVar39 = extraout_s0_07;
      if (*(uint *)(pcVar31 + 0xc) < 0x1c) {
        func_0x00e89b48();
        uVar39 = func_0x00e89944();
      }
      bVar36 = uVar38 == 0;
      if (!bVar36) {
        uVar38 = *(uint *)(pcVar31 + 0x7c);
      }
      if (bVar36 || uVar38 == 0) {
        return uVar39;
      }
      if (*(int *)(pcVar13 + 0xc) != 0) {
        uVar9 = Player::get_Team(*(int *)(pcVar13 + 0xc),0);
        *(undefined4 *)(pcVar13 + 0x118) = uVar9;
        if (*(int *)(pcVar13 + 0xc) != 0) {
          pcVar31 = *(char **)(pcVar13 + 0xc4);
          pcVar25 = (char *)0x0;
          uVar9 = Player::GetSeatID(*(int *)(pcVar13 + 0xc),0);
          if (pcVar31 != (char *)0x0) {
            pcStack_1f0 = (char *)0x0;
            UIImage::SetTexture(pcVar31,uVar38,1,uVar9);
            unaff_r8 = PTR_DAT_0127ccd8;
            pcVar12 = *(char **)(pcVar13 + 0xc4);
            iVar10 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = *(int *)unaff_r8;
            }
            uVar38 = *(uint *)(*(int *)(iVar10 + 0x50) + 600);
            if (uVar38 != 0) {
              pcVar31 = *(char **)(pcVar13 + 0x118);
              if (*(char **)(uVar38 + 0xc) <= pcVar31) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pcVar12 != (char *)0x0) {
                iVar10 = uVar38 + (int)pcVar31 * 0x10;
                uVar38 = 0;
                pcStack_1f0 = *(char **)(iVar10 + 0x1c);
                uStack_1ec = 0;
                UIImage::SetColor(pcVar12,*(undefined4 *)(iVar10 + 0x10),
                                  *(undefined4 *)(iVar10 + 0x14),*(undefined4 *)(iVar10 + 0x18));
                if (*(int *)(pcVar13 + 0xc4) != 0) {
                  pcVar25 = *(char **)(pcVar13 + 0xc0);
                  uStack_1ec = 0;
                  pcStack_1f0 = pcVar25;
                  UIImage::set_Rect(*(int *)(pcVar13 + 0xc4),*(undefined4 *)(pcVar13 + 0xb4),
                                    *(undefined4 *)(pcVar13 + 0xb8),*(undefined4 *)(pcVar13 + 0xbc))
                  ;
                  pcVar31 = *(char **)(pcVar13 + 0x118);
                  *(uint *)(pcVar13 + 0x11c) = (uint)(pcVar31 == (char *)0x0);
                  iVar10 = *(int *)unaff_r8;
                  pcVar12 = *(char **)(pcVar13 + 0x110);
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    pcVar31 = *(char **)(pcVar13 + 0x118);
                    iVar10 = *(int *)unaff_r8;
                  }
                  uVar38 = *(uint *)(*(int *)(iVar10 + 0x50) + 600);
                  if (uVar38 != 0) {
                    if (*(char **)(uVar38 + 0xc) <= pcVar31) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (pcVar12 != (char *)0x0) {
                      iVar10 = uVar38 + (int)pcVar31 * 0x10;
                      pcStack_1f0 = *(char **)(iVar10 + 0x1c);
                      uStack_1ec = 0;
                      UINumeric::SetColor(pcVar12,*(undefined4 *)(iVar10 + 0x10),
                                          *(undefined4 *)(iVar10 + 0x14),
                                          *(undefined4 *)(iVar10 + 0x18));
                      pcVar31 = *(char **)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                      if (pcVar31 != (char *)0x0) {
                        iVar10 = *(int *)(pcVar13 + 0x114);
                        pcVar25 = *(char **)(pcVar13 + 0x11c);
                        if (*(char **)(pcVar31 + 0xc) <= pcVar25) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        uVar38 = 0;
                        if (iVar10 != 0) {
                          pcStack_1f0 = *(char **)(pcVar31 + (int)pcVar25 * 0x10 + 0x1c);
                          uStack_1ec = 0;
                          UINumeric::SetColor(iVar10,*(undefined4 *)
                                                      (pcVar31 + (int)pcVar25 * 0x10 + 0x10),
                                              *(undefined4 *)(pcVar31 + (int)pcVar25 * 0x10 + 0x14),
                                              *(undefined4 *)(pcVar31 + (int)pcVar25 * 0x10 + 0x18))
                          ;
                          func_0x00e97d5c(&uStack_1e8,0x16,pcVar13);
                          uVar38 = (*(code *)*puStack_1e4)(uStack_1e8);
                          if (*(int *)(pcVar13 + 0x98) == 0) {
                            return uVar38;
                          }
                          *(undefined1 *)(*(int *)(pcVar13 + 0x98) + 0x6d) = 1;
                          return uVar38;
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
  uVar44 = func_0x00e899f0();
  pcStack_1f4 = VersusBattleHUD::HandleEvent + 1;
  pppppppuVar2 = &pppppppuStack_1f8;
  ppcVar34 = apcStack_208;
  pcStack_200 = pcVar25;
  uStack_1fc = uVar38;
  pppppppuStack_1f8 = &ppppppuStack_1c8;
  uVar38 = BattleHUD::HandleEvent();
  pcVar25 = *(char **)((int)uVar44 + 0x98);
  if ((char *)((ulonglong)uVar44 >> 0x20) != pcVar25) {
    return uVar38;
  }
  if (pcVar25 == (char *)0x0) {
    pcVar19 = WaitVSRebirthHUD::DoRebirth + 1;
    pcVar25 = (char *)func_0x00e899f0();
  }
  else {
    ppcVar34 = &pcStack_1f0;
    pcVar19 = pcStack_1f4;
    pppppppuVar2 = pppppppuStack_1f8;
    uVar44 = CONCAT44(pcStack_200,uStack_1fc);
  }
  ppcVar34[-1] = (char *)pcVar19;
  ppcVar34[-2] = (char *)pppppppuVar2;
  ppcVar34[-3] = (char *)uVar44;
  ppcVar34[-4] = (char *)((ulonglong)uVar44 >> 0x20);
  if (cRam0141e7c8 == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar10 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar10;
    cRam0141e7c8 = '\x01';
  }
  pcVar25[0x6c] = '\x01';
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar44 = GameApp::GetInstance(0,0);
  uVar9 = (undefined4)((ulonglong)uVar44 >> 0x20);
  if ((int)uVar44 == 0) {
LAB_0022672a:
    iVar10 = func_0x00e899f0(0,uVar9);
    ppcVar34[-5] = (char *)0x22672f;
    ppcVar34[-6] = (char *)(ppcVar34 + -2);
    ppcVar34[-7] = pcVar25;
    uVar38 = BattleHUD::HideUI();
    pcVar25 = *(char **)(iVar10 + 0x98);
    if (pcVar25 == (char *)0x0) {
      return uVar38;
    }
    ppcVar34[-5] = ppcVar34[-5];
    ppcVar34[-6] = ppcVar34[-6];
    ppcVar34[-7] = ppcVar34[-7];
    pcVar25[0x6d] = '\0';
    if (*(int *)(pcVar25 + 0x3c) != 0) {
      uVar38 = UIControl::set_Visible(*(int *)(pcVar25 + 0x3c),0,0);
    }
    if (*(int *)(pcVar25 + 0x40) != 0) {
      uVar38 = UIControl::set_Visible(*(int *)(pcVar25 + 0x40),0,0);
    }
    if (*(int *)(pcVar25 + 0x44) != 0) {
      uVar38 = UIControl::set_Visible(*(int *)(pcVar25 + 0x44),0,0);
    }
    if (*(int *)(pcVar25 + 0x58) != 0) {
      uVar38 = UIControl::set_Visible(*(int *)(pcVar25 + 0x58),0,0);
    }
    if (*(int *)(pcVar25 + 0x48) != 0) {
      uVar38 = UIControl::set_Visible(*(int *)(pcVar25 + 0x48),0,0);
    }
    if (*(int *)(pcVar25 + 0x4c) != 0) {
      uVar38 = UIControl::set_Visible(*(int *)(pcVar25 + 0x4c),0,0);
    }
    if (*(int *)(pcVar25 + 0x50) != 0) {
      uVar38 = UIControl::set_Visible(*(int *)(pcVar25 + 0x50),0,0);
    }
    if (*(int *)(pcVar25 + 0x54) != 0) {
      UIControl::set_Visible(*(int *)(pcVar25 + 0x54),0,0);
      if (*(int *)(pcVar25 + 0x54) == 0) {
        pcVar27 = (char *)func_0x00e899f0();
        ppcVar34[-8] = (char *)(VersusBattleHUD::HideUIWhenWaitingRebirth + 1);
        ppcVar34[-9] = (char *)(ppcVar34 + -6);
        ppcVar34[-10] = pcVar25;
        BattleHUD::HideUIWhenWaitingRebirth();
        if (*(int *)(pcVar27 + 0x40) != 0) {
          func_0x00e97d5c(ppcVar34 + -0xc,0xd);
          uVar38 = (**(code **)ppcVar34[-0xb])(ppcVar34[-0xc]);
          return uVar38;
        }
        iVar10 = func_0x00e899f0();
        uVar41 = (ulonglong)extraout_s0_08;
        iVar10 = *(int *)(iVar10 + 0x94);
        if (iVar10 == 0) {
          return extraout_s0_08;
        }
        ppcVar34[-0xd] = (char *)(VersusBattleHUD::UpdateKillInfo + 1);
        ppcVar34[-0xe] = (char *)(ppcVar34 + -9);
        ppcVar34[-0xf] = pcVar31;
        ppcVar34[-0x10] = &cRam0141e7c8;
        ppcVar34[-0x11] = pcVar27;
        ppcVar34[-0x12] = pcVar13;
        ppcVar34[-0x13] = pcVar12;
        ppcVar34[-0x14] = unaff_r8;
        *(undefined8 *)(ppcVar34 + -0x16) = unaff_d14;
        puVar21 = (undefined8 *)((uint)(ppcVar34 + -0x20) & 0xfffffff0);
        *puVar21 = in_q4._0_8_;
        puVar21[1] = in_q4._8_8_;
        puVar21[2] = unaff_d10;
        puVar21[3] = unaff_d11;
        puVar21[4] = unaff_d12;
        uVar38 = extraout_s0_08;
        if (0 < *(int *)(iVar10 + 0x4c)) {
          uVar9 = 0;
          uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          iVar17 = 4;
          do {
            iVar28 = *(int *)(iVar10 + 0x3c);
            if (iVar28 == 0) goto LAB_00227bdc;
            uVar38 = iVar17 - 4;
            if (*(uint *)(iVar28 + 0xc) <= uVar38) {
              func_0x00e89b48();
              uVar39 = func_0x00e89944();
              uVar41 = (ulonglong)uVar39;
            }
            if (*(int *)(iVar28 + iVar17 * 4) != 0) {
              iVar28 = *(int *)(iVar10 + 0x3c);
              if (iVar28 == 0) {
LAB_00227bdc:
                uVar38 = func_0x00e899f0();
                return uVar38;
              }
              if (*(uint *)(iVar28 + 0xc) <= uVar38) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar14 = *(int *)(iVar28 + iVar17 * 4);
              if (iVar14 != 0) {
                pcVar31 = *(char **)(iVar10 + 0x3c);
              }
              if (iVar14 == 0 || pcVar31 == (char *)0x0) goto LAB_00227bdc;
              if (*(float *)(iVar14 + 0x48) <= 0.0) {
                if (*(uint *)(pcVar31 + 0xc) <= uVar38) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(int *)(pcVar31 + iVar17 * 4) == 0) goto LAB_00227bdc;
                uVar39 = KillInfoLineHUD::Destroy();
                iVar28 = *(int *)(iVar10 + 0x3c);
                if (iVar28 == 0) goto LAB_00227bdc;
                if (*(uint *)(iVar28 + 0xc) <= uVar38) {
                  func_0x00e89b48();
                  uVar39 = func_0x00e89944();
                }
                uVar41 = (ulonglong)uVar39;
                *(undefined4 *)(iVar28 + iVar17 * 4) = 0;
              }
              else {
                if (*(uint *)(pcVar31 + 0xc) <= uVar38) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar14 = *(int *)(pcVar31 + iVar17 * 4);
                if (iVar14 != 0) {
                  iVar28 = *(int *)(iVar10 + 0x3c);
                }
                if (iVar14 == 0 || iVar28 == 0) goto LAB_00227bdc;
                iVar14 = *(int *)(iVar14 + 0x3c);
                if (*(uint *)(iVar28 + 0xc) <= uVar38) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar15 = *(int *)(iVar28 + iVar17 * 4);
                if (iVar15 != 0) {
                  iVar28 = *(int *)(iVar10 + 0x3c);
                }
                if (iVar15 == 0 || iVar28 == 0) goto LAB_00227bdc;
                uVar26 = *(undefined4 *)(iVar15 + 0x4c);
                if (*(uint *)(iVar28 + 0xc) <= uVar38) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar15 = *(int *)(iVar28 + iVar17 * 4);
                if (iVar15 != 0) {
                  iVar28 = *(int *)(iVar10 + 0x3c);
                }
                if (iVar15 == 0 || iVar28 == 0) goto LAB_00227bdc;
                uVar30 = *(undefined4 *)(iVar15 + 0x50);
                if (*(uint *)(iVar28 + 0xc) <= uVar38) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar15 = *(int *)(iVar28 + iVar17 * 4);
                if (iVar15 != 0) {
                  iVar28 = *(int *)(iVar10 + 0x3c);
                }
                if (iVar15 == 0 || iVar28 == 0) goto LAB_00227bdc;
                uVar35 = *(undefined4 *)(iVar15 + 0x54);
                if (*(uint *)(iVar28 + 0xc) <= uVar38) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar28 = *(int *)(iVar28 + iVar17 * 4);
                if (iVar28 == 0) goto LAB_00227bdc;
                uVar16 = *(undefined4 *)(iVar28 + 0x48);
                *(undefined4 *)((int)puVar21 - 0x4c) = 0;
                *(undefined4 *)(puVar21 + -2) = uVar9;
                *(undefined4 *)((int)puVar21 - 0xc) = uVar11;
                *(undefined4 *)(puVar21 + -1) = uVar18;
                *(undefined4 *)((int)puVar21 - 4) = uVar20;
                *(undefined4 *)(puVar21 + -10) = uVar16;
                UnityEngine.Color::_ctor(uVar16,puVar21 + -2,uVar26,uVar30,uVar35);
                if (iVar14 == 0) goto LAB_00227bdc;
                uVar26 = *(undefined4 *)(puVar21 + -2);
                uVar30 = *(undefined4 *)((int)puVar21 - 0xc);
                uVar35 = *(undefined4 *)(puVar21 + -1);
                *(undefined4 *)(puVar21 + -10) = *(undefined4 *)((int)puVar21 - 4);
                *(undefined4 *)((int)puVar21 - 0x4c) = 0;
                UIImage::SetColor(iVar14,uVar26,uVar30,uVar35);
                iVar28 = *(int *)(iVar10 + 0x3c);
                if (iVar28 == 0) goto LAB_00227bdc;
                if (*(uint *)(iVar28 + 0xc) <= uVar38) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar14 = *(int *)(iVar28 + iVar17 * 4);
                if (iVar14 != 0) {
                  iVar28 = *(int *)(iVar10 + 0x3c);
                }
                if (iVar14 == 0 || iVar28 == 0) goto LAB_00227bdc;
                iVar14 = *(int *)(iVar14 + 0x40);
                if (*(uint *)(iVar28 + 0xc) <= uVar38) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar15 = *(int *)(iVar28 + iVar17 * 4);
                if (iVar15 != 0) {
                  iVar28 = *(int *)(iVar10 + 0x3c);
                }
                if (iVar15 == 0 || iVar28 == 0) goto LAB_00227bdc;
                uVar26 = *(undefined4 *)(iVar15 + 0x5c);
                if (*(uint *)(iVar28 + 0xc) <= uVar38) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar15 = *(int *)(iVar28 + iVar17 * 4);
                if (iVar15 != 0) {
                  iVar28 = *(int *)(iVar10 + 0x3c);
                }
                if (iVar15 == 0 || iVar28 == 0) goto LAB_00227bdc;
                uVar30 = *(undefined4 *)(iVar15 + 0x60);
                if (*(uint *)(iVar28 + 0xc) <= uVar38) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar15 = *(int *)(iVar28 + iVar17 * 4);
                if (iVar15 != 0) {
                  iVar28 = *(int *)(iVar10 + 0x3c);
                }
                if (iVar15 == 0 || iVar28 == 0) goto LAB_00227bdc;
                uVar35 = *(undefined4 *)(iVar15 + 100);
                if (*(uint *)(iVar28 + 0xc) <= uVar38) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar28 = *(int *)(iVar28 + iVar17 * 4);
                if (iVar28 == 0) goto LAB_00227bdc;
                uVar16 = *(undefined4 *)(iVar28 + 0x48);
                *(undefined4 *)((int)puVar21 - 0x4c) = 0;
                *(undefined4 *)(puVar21 + -4) = uVar9;
                *(undefined4 *)((int)puVar21 - 0x1c) = uVar11;
                *(undefined4 *)(puVar21 + -3) = uVar18;
                *(undefined4 *)((int)puVar21 - 0x14) = uVar20;
                *(undefined4 *)(puVar21 + -10) = uVar16;
                UnityEngine.Color::_ctor(uVar16,puVar21 + -4,uVar26,uVar30,uVar35);
                if (iVar14 == 0) goto LAB_00227bdc;
                uVar26 = *(undefined4 *)(puVar21 + -4);
                uVar30 = *(undefined4 *)((int)puVar21 - 0x1c);
                uVar35 = *(undefined4 *)(puVar21 + -3);
                *(undefined4 *)(puVar21 + -10) = *(undefined4 *)((int)puVar21 - 0x14);
                *(undefined4 *)((int)puVar21 - 0x4c) = 0;
                UIImage::SetColor(iVar14,uVar26,uVar30,uVar35);
                iVar28 = *(int *)(iVar10 + 0x3c);
                if (iVar28 == 0) goto LAB_00227bdc;
                if (*(uint *)(iVar28 + 0xc) <= uVar38) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar14 = *(int *)(iVar28 + iVar17 * 4);
                if (iVar14 != 0) {
                  iVar28 = *(int *)(iVar10 + 0x3c);
                }
                if (iVar14 == 0 || iVar28 == 0) goto LAB_00227bdc;
                iVar14 = *(int *)(iVar14 + 0x44);
                if (*(uint *)(iVar28 + 0xc) <= uVar38) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar28 = *(int *)(iVar28 + iVar17 * 4);
                if (iVar28 == 0) goto LAB_00227bdc;
                uVar26 = *(undefined4 *)(iVar28 + 0x48);
                *(undefined4 *)((int)puVar21 - 0x4c) = 0;
                *(undefined4 *)(puVar21 + -6) = uVar9;
                *(undefined4 *)((int)puVar21 - 0x2c) = uVar11;
                *(undefined4 *)(puVar21 + -5) = uVar18;
                *(undefined4 *)((int)puVar21 - 0x24) = uVar20;
                *(undefined4 *)(puVar21 + -10) = uVar26;
                UnityEngine.Color::_ctor(uVar26,puVar21 + -6,0x3f800000,0x3f800000,0x3f800000);
                if (iVar14 == 0) goto LAB_00227bdc;
                uVar26 = *(undefined4 *)(puVar21 + -6);
                uVar30 = *(undefined4 *)((int)puVar21 - 0x2c);
                uVar35 = *(undefined4 *)(puVar21 + -5);
                *(undefined4 *)(puVar21 + -10) = *(undefined4 *)((int)puVar21 - 0x24);
                *(undefined4 *)((int)puVar21 - 0x4c) = 0;
                UIImage::SetColor(iVar14,uVar26,uVar30,uVar35);
                iVar28 = *(int *)(iVar10 + 0x3c);
                if (iVar28 == 0) goto LAB_00227bdc;
                if (*(uint *)(iVar28 + 0xc) <= uVar38) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pcVar31 = *(char **)(iVar28 + iVar17 * 4);
                if (pcVar31 == (char *)0x0) goto LAB_00227bdc;
                unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                     *(undefined4 *)(pcVar31 + 0x48));
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar10 + 0x50));
                uVar26 = UnityEngine.Time::get_deltaTime(0,0);
                uVar44 = FloatVectorMult(unaff_d11,CONCAT44(uVar26,uVar26),2,0x20);
                uVar41 = FloatVectorSub(unaff_d10,uVar44,2,0x20);
                *(int *)(pcVar31 + 0x48) = (int)uVar41;
              }
            }
            uVar38 = (uint)uVar41;
            iVar28 = iVar17 + -3;
            iVar17 = iVar17 + 1;
          } while (iVar28 < *(int *)(iVar10 + 0x4c));
        }
        return uVar38;
      }
      uVar38 = UIControl::set_Enable(*(int *)(pcVar25 + 0x54),0,0);
    }
    if (*(int *)(pcVar25 + 0x5c) == 0) {
      return uVar38;
    }
    *(undefined1 *)(*(int *)(pcVar25 + 0x5c) + 0x20) = 0;
    return uVar38;
  }
  uVar44 = GameApp::GetGameWorld((int)uVar44,0);
  uVar9 = (undefined4)((ulonglong)uVar44 >> 0x20);
  if ((int)uVar44 == 0) goto LAB_0022672a;
  uVar44 = GameWorld::GetPlayer((int)uVar44,0);
  uVar9 = (undefined4)((ulonglong)uVar44 >> 0x20);
  if ((int)uVar44 == 0) goto LAB_0022672a;
  pcVar25 = ppcVar34[-4];
  pcVar27 = ppcVar34[-3];
  ppcVar34[-1] = ppcVar34[-1];
  ppcVar34[-2] = ppcVar34[-2];
  ppcVar34[-3] = pcVar31;
  ppcVar34[-4] = pcVar27;
  ppcVar34[-5] = pcVar25;
  ppcVar34[-6] = pcVar13;
  ppcVar34[-7] = pcVar12;
  ppcVar34[-8] = unaff_r8;
  puVar21 = (undefined8 *)((uint)(ppcVar34 + -0x18) & 0xfffffff0);
  *puVar21 = in_q4._0_8_;
  puVar21[1] = in_q4._8_8_;
  puVar21[2] = unaff_d10;
  puVar21[3] = unaff_d11;
  puVar21[4] = unaff_d12;
  puVar21[5] = unaff_d13;
  puVar21[6] = unaff_d14;
  puVar21[7] = unaff_d15;
  iVar10 = iRam00074338;
  *(int *)((int)puVar21 - 0x6c) = (int)uVar44;
  cVar5 = cRam0141c4d8;
  uVar38 = _DAT_00074344;
  *(undefined **)((int)puVar21 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar21 + -3) = iVar10 + 0x738b4;
  *(char ***)((int)puVar21 - 0x14) = ppcVar34 + -2;
  *(undefined8 **)((int)puVar21 - 0xc) = puVar21 + -0x3a;
  *(uint *)(puVar21 + -2) = (uVar38 | 1) + 0x738c8;
  func_0x00e0bfbc((int)puVar21 - 0x34);
  if (cVar5 == '\0') {
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar9;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xf9);
    *(undefined4 *)PTR_DAT_0127cbdc = uVar9;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xfa);
    *(undefined4 *)PTR_DAT_0127cc0c = uVar9;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar9;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar9;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xfb);
    *(undefined4 *)PTR_DAT_0127cc4c = uVar9;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000115);
    *(undefined4 *)PTR_DAT_0127cbac = uVar9;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar9;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar9;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar9;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar9;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x143);
    *(undefined4 *)PTR_DAT_0127cfcc = uVar9;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x144);
    cRam0141c4d8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar9;
  }
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar21 + -0x15) = 0;
  *(undefined4 *)((int)puVar21 - 0xa4) = uVar9;
  *(undefined4 *)(puVar21 + -0x14) = uVar11;
  *(undefined4 *)((int)puVar21 - 0x9c) = uVar18;
  *(undefined4 *)(puVar21 + -0x17) = 0;
  *(undefined4 *)((int)puVar21 - 0xb4) = uVar9;
  *(undefined4 *)(puVar21 + -0x16) = uVar11;
  *(undefined4 *)((int)puVar21 - 0xac) = uVar18;
  *(undefined4 *)((int)puVar21 - 0x8c) = 0;
  *(undefined4 *)(puVar21 + -0x12) = 0;
  *(undefined4 *)((int)puVar21 - 0x94) = 0;
  *(undefined4 *)((int)puVar21 - 0xc4) = 0;
  *(undefined4 *)(puVar21 + -0x18) = uVar9;
  *(undefined4 *)((int)puVar21 - 0xbc) = uVar11;
  *(undefined4 *)(puVar21 + -0x17) = uVar18;
  *(undefined4 *)((int)puVar21 - 0xdc) = 0;
  *(undefined4 *)(puVar21 + -0x1c) = 0;
  *(undefined4 *)((int)puVar21 - 0x84) = 0;
  *(undefined4 *)(puVar21 + -0x10) = uVar9;
  *(undefined4 *)((int)puVar21 - 0x7c) = uVar11;
  *(undefined4 *)(puVar21 + -0xf) = uVar18;
  *(undefined4 *)(puVar21 + -0x11) = 0;
  *(undefined4 *)(puVar21 + -0x13) = 0;
  *(undefined4 *)((int)puVar21 - 0xd4) = 0;
  *(undefined4 *)(puVar21 + -0x1a) = uVar9;
  *(undefined4 *)((int)puVar21 - 0xcc) = uVar11;
  *(undefined4 *)(puVar21 + -0x19) = uVar18;
  *(undefined4 *)(puVar21 + -0x1b) = 0;
  puVar4 = PTR_DAT_0127ccac;
  if (*(char *)(*(int *)((int)puVar21 - 0x6c) + 0x140) != '\0') goto LAB_000742f4;
  iVar10 = *(int *)PTR_DAT_0127ccac;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    func_0x00e97f1c();
    iVar10 = *(int *)puVar4;
  }
  puVar24 = (undefined4 *)0xffffffff;
  uVar9 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x14);
  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
  uVar9 = UnityEngine.GameObject::FindGameObjectsWithTag(0,uVar9,0);
  *(undefined4 *)(puVar21 + -0xd) = uVar9;
  puVar4 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
  iVar10 = GameApp::GetInstance(0,0);
  if (iVar10 != 0) {
    puVar24 = (undefined4 *)0xffffffff;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    iVar10 = GameApp::GetGameWorld(iVar10,0);
    if (iVar10 == 0) goto LAB_0007431a;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar9 = GameWorld::GetRemotePlayers(iVar10,0);
    *(undefined4 *)((int)puVar21 - 100) = uVar9;
    if (*(int *)(puVar21 + -0xd) != 0) {
      uVar9 = *(undefined4 *)(*(int *)(puVar21 + -0xd) + 0xc);
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      uVar9 = UnityEngine.Random::Range(0,0,uVar9,0);
      *(undefined4 *)(puVar21 + -0xc) = uVar9;
      uVar9 = *(undefined4 *)PTR_DAT_0127cbdc;
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      uVar9 = func_0x00e919f4(uVar9);
      *(undefined4 *)((int)puVar21 - 0x5c) = uVar9;
      uVar11 = *(undefined4 *)PTR_DAT_0127cbac;
      uVar9 = *(undefined4 *)((int)puVar21 - 0x5c);
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(uVar9,uVar11);
      for (puVar24 = *(undefined4 **)(puVar21 + -0xc);
          (int)puVar24 < (int)*(undefined4 **)(*(int *)(puVar21 + -0xd) + 0xc);
          puVar24 = (undefined4 *)((int)puVar24 + 1)) {
        if (*(undefined4 **)(*(int *)(puVar21 + -0xd) + 0xc) <= puVar24) {
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          func_0x00e89b48();
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          func_0x00e89944();
        }
        if (*(int *)((int)puVar21 - 0x5c) == 0) goto LAB_00074310;
        uVar9 = *(undefined4 *)((int)puVar21 - 0x5c);
        uVar11 = *(undefined4 *)(*(int *)(puVar21 + -0xd) + (int)puVar24 * 4 + 0x10);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        func_0x00e97d5c((int)puVar21 - 0x74,0x16,uVar9);
        uVar9 = *(undefined4 *)((int)puVar21 - 0x74);
        pcVar19 = (code *)**(undefined4 **)(puVar21 + -0xe);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        (*pcVar19)(uVar9,uVar11);
      }
      if (*(int *)(puVar21 + -0xc) < 1) {
        *(undefined **)(puVar21 + -0x31) = puVar4;
        if (*(int *)((int)puVar21 - 0x5c) == 0) goto LAB_00074310;
      }
      else {
        *(undefined **)(puVar21 + -0x31) = puVar4;
        iVar10 = *(int *)(puVar21 + -0xd);
        puVar24 = (undefined4 *)0x0;
        do {
          if (*(undefined4 **)(*(int *)(puVar21 + -0xd) + 0xc) <= puVar24) {
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            func_0x00e89b48();
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            func_0x00e89944();
          }
          if (*(int *)((int)puVar21 - 0x5c) == 0) goto LAB_00074310;
          uVar9 = *(undefined4 *)((int)puVar21 - 0x5c);
          uVar11 = *(undefined4 *)(iVar10 + 0x10 + (int)puVar24 * 4);
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar21 - 0x74,0x16,uVar9);
          uVar9 = *(undefined4 *)((int)puVar21 - 0x74);
          pcVar19 = (code *)**(undefined4 **)(puVar21 + -0xe);
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          (*pcVar19)(uVar9,uVar11);
          puVar24 = (undefined4 *)((int)puVar24 + 1);
        } while ((int)puVar24 < *(int *)(puVar21 + -0xc));
      }
      piVar22 = (int *)PTR_DAT_0127cc0c;
      uVar9 = _UNK_00073f84;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = in_q4._8_8_;
      auVar42 = auVar1 << 0x40;
      uVar11 = 0xffffffff;
      *(undefined **)((int)puVar21 - 0x16c) = PTR_DAT_0127cc0c;
      uVar18 = 0xffffffff;
      fVar37 = 0.0;
      puVar24 = (undefined4 *)0x0;
      *(undefined **)((int)puVar21 - 0x164) = PTR_DAT_0127cb74;
      *(undefined **)(puVar21 + -0x2b) = PTR_DAT_0127cacc;
      *(undefined **)((int)puVar21 - 0x15c) = PTR_DAT_0127cae0;
      *(undefined **)((int)puVar21 - 0x18c) = PTR_DAT_0127cc1c;
      *(undefined **)(puVar21 + -0x2e) = PTR_DAT_0127caf4;
      *(undefined4 *)(puVar21 + -0x2d) = 0;
      *(undefined **)((int)puVar21 - 0x174) = PTR_DAT_0127c314;
      iVar10 = 0;
      while( true ) {
        iVar17 = (int)puVar21 - 0x74;
        *(int *)((int)puVar21 - 0x3c) = iVar10;
        *(undefined4 *)((int)puVar21 - 0x4c) = uVar11;
        *(undefined4 **)(puVar21 + -7) = puVar24;
        *(float *)(puVar21 + -8) = fVar37;
        *(int *)((int)puVar21 - 0x44) = auVar42._0_4_;
        *(undefined4 *)(puVar21 + -9) = uVar18;
        uVar11 = *(undefined4 *)((int)puVar21 - 0x5c);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        func_0x00e97d5c(fVar37,iVar17,0x14,uVar11);
        uVar11 = *(undefined4 *)((int)puVar21 - 0x74);
        pcVar19 = (code *)**(undefined4 **)(puVar21 + -0xe);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        iVar10 = (*pcVar19)(uVar11);
        puVar29 = (undefined4 *)0xffffffff;
        if (iVar10 <= *(int *)((int)puVar21 - 0x3c)) break;
        uVar11 = *(undefined4 *)((int)puVar21 - 0x5c);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        func_0x00e97d5c(iVar17,0x1f,uVar11);
        uVar11 = *(undefined4 *)((int)puVar21 - 0x74);
        pcVar19 = (code *)**(undefined4 **)(puVar21 + -0xe);
        uVar18 = *(undefined4 *)((int)puVar21 - 0x3c);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        iVar10 = (*pcVar19)(uVar11,uVar18);
        if (iVar10 == 0) goto LAB_00074310;
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        iVar10 = UnityEngine.Object::get_name(iVar10,0);
        if (((*(byte *)(*piVar22 + 0xad) & 1) != 0) && (*(int *)(*piVar22 + 0x60) == 0)) {
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        puVar24 = (undefined4 *)0x0;
        if (iVar10 == 0) goto LAB_00074310;
        uVar11 = *(undefined4 *)(*(int *)(*piVar22 + 0x50) + 8);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        iVar10 = System.String::StartsWith(iVar10,uVar11,0);
        uVar11 = *(undefined4 *)((int)puVar21 - 0x4c);
        uVar18 = *(undefined4 *)(puVar21 + -9);
        auVar43._4_12_ = auVar42._4_12_;
        auVar43._0_4_ = *(undefined4 *)((int)puVar21 - 0x44);
        fVar37 = *(float *)(puVar21 + -8);
        puVar24 = *(undefined4 **)(puVar21 + -7);
        auVar42 = auVar43;
        if (iVar10 == 1) {
          uVar11 = *(undefined4 *)((int)puVar21 - 0x5c);
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          func_0x00e97d5c(iVar17,0x1f,uVar11);
          uVar11 = *(undefined4 *)((int)puVar21 - 0x74);
          pcVar19 = (code *)**(undefined4 **)(puVar21 + -0xe);
          uVar18 = *(undefined4 *)((int)puVar21 - 0x3c);
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          iVar10 = (*pcVar19)(uVar11,uVar18);
          if (iVar10 != 0) {
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            iVar10 = UnityEngine.GameObject::get_transform(iVar10,0);
            if (iVar10 != 0) {
              iVar17 = *(int *)((int)puVar21 - 100);
              *(undefined4 *)(puVar21 + -6) = 0xffffffff;
              UnityEngine.Transform::get_position((int)puVar21 - 0xec,iVar10,0);
              puVar24 = (undefined4 *)0x0;
              *(undefined4 *)((int)puVar21 - 0xf4) = 0;
              *(undefined4 *)(puVar21 + -0x1f) = 0;
              *(undefined4 *)(puVar21 + -0x1e) = 0;
              *(undefined4 *)(puVar21 + -6) = 0xffffffff;
              *(undefined4 *)(puVar21 + -0x3a) = 0;
              UnityEngine.Vector3::_ctor(puVar21 + -0x1f,0,0x3f800000,0);
              uVar11 = *(undefined4 *)((int)puVar21 - 0xe4);
              uVar18 = *(undefined4 *)((int)puVar21 - 0xec);
              uVar20 = *(undefined4 *)(puVar21 + -0x1d);
              uVar30 = *(undefined4 *)((int)puVar21 - 0xf4);
              uVar26 = *(undefined4 *)(puVar21 + -0x1e);
              *(undefined4 *)(puVar21 + -6) = 0xffffffff;
              *(undefined4 *)(puVar21 + -0x3a) = uVar11;
              *(undefined4 *)((int)puVar21 - 0x1cc) = *(undefined4 *)(puVar21 + -0x1f);
              *(undefined4 *)(puVar21 + -0x39) = uVar30;
              *(undefined4 *)((int)puVar21 - 0x1c4) = uVar26;
              *(undefined4 *)(puVar21 + -0x38) = 0;
              UnityEngine.Vector3::op_Addition((int)puVar21 - 0x104,0,uVar18,uVar20);
              if (iVar17 != 0) {
                uVar11 = *(undefined4 *)((int)puVar21 - 100);
                puVar24 = (undefined4 *)((int)puVar21 - 0x114);
                *(undefined4 *)(puVar21 + -0x2f) = *(undefined4 *)((int)puVar21 - 0x104);
                *(undefined4 *)((int)puVar21 - 0x17c) = *(undefined4 *)(puVar21 + -0x20);
                *(undefined4 *)(puVar21 + -0x30) = *(undefined4 *)((int)puVar21 - 0xfc);
                uVar18 = **(undefined4 **)((int)puVar21 - 0x164);
                *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator(puVar24,uVar11,uVar18);
                uVar11 = *(undefined4 *)(puVar21 + -0x22);
                uVar18 = *(undefined4 *)((int)puVar21 - 0x10c);
                uVar20 = *(undefined4 *)(puVar21 + -0x21);
                bVar6 = 0;
                *(undefined4 *)((int)puVar21 - 0x84) = *puVar24;
                *(undefined4 *)(puVar21 + -0x10) = uVar11;
                *(undefined4 *)((int)puVar21 - 0x7c) = uVar18;
                *(undefined4 *)(puVar21 + -0xf) = uVar20;
                uVar11 = uVar9;
                do {
                  *(byte *)((int)puVar21 - 0x54) = bVar6 & 1;
                  *(uint *)((int)puVar21 - 0x184) = *(byte *)((int)puVar21 - 0x54) ^ 1;
                  do {
                    *(undefined4 *)(puVar21 + -10) = uVar11;
                    do {
                      do {
                        do {
                          uVar18 = **(undefined4 **)(puVar21 + -0x2b);
                          *(undefined4 *)(puVar21 + -6) = 0xe;
                          iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                   MoveNext(uVar11,(int)puVar21 - 0x84,uVar18);
                          auVar43._0_4_ = *(undefined4 *)(puVar21 + -10);
                          if (iVar10 != 1) {
                            piVar22 = *(int **)((int)puVar21 - 0x16c);
                            uVar11 = *(undefined4 *)(puVar21 + -0x10);
                            uVar18 = *(undefined4 *)((int)puVar21 - 0x7c);
                            uVar20 = *(undefined4 *)(puVar21 + -0xf);
                            uVar26 = **(undefined4 **)(puVar21 + -0x2e);
                            *(undefined4 *)((int)puVar21 - 0x154) =
                                 *(undefined4 *)((int)puVar21 - 0x84);
                            *(undefined4 *)(puVar21 + -0x2a) = uVar11;
                            *(undefined4 *)((int)puVar21 - 0x14c) = uVar18;
                            *(undefined4 *)(puVar21 + -0x29) = uVar20;
                            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                            iVar10 = func_0x00e91990(uVar26);
                            if (iVar10 == 0) goto LAB_00074310;
                            uVar11 = **(undefined4 **)((int)puVar21 - 0x174);
                            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                            func_0x00e97d9c((int)puVar21 - 0x74,0,uVar11);
                            uVar11 = *(undefined4 *)((int)puVar21 - 0x74);
                            pcVar19 = (code *)**(undefined4 **)(puVar21 + -0xe);
                            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                            (*pcVar19)(uVar11);
                            puVar24 = (undefined4 *)0x0;
                            fVar8 = auVar43._0_4_;
                            if (*(char *)((int)puVar21 - 0x54) == '\x01') {
                              uVar11 = *(undefined4 *)((int)puVar21 - 0x4c);
                              uVar18 = *(undefined4 *)(puVar21 + -9);
                              uVar20 = *(undefined4 *)((int)puVar21 - 0x44);
                              fVar37 = *(float *)(puVar21 + -8);
                              if (*(float *)((int)puVar21 - 0x44) < fVar8) {
                                uVar18 = *(undefined4 *)(puVar21 + -9);
                                fVar37 = *(float *)(puVar21 + -8);
                                uVar11 = *(undefined4 *)((int)puVar21 - 0x3c);
                                auVar42 = auVar43;
                                goto LAB_00073cbc;
                              }
                            }
                            else {
                              puVar29 = *(undefined4 **)((int)puVar21 - 0x3c);
                              if (_UNK_00074340 <= fVar8) goto LAB_00074184;
                              uVar11 = *(undefined4 *)((int)puVar21 - 0x4c);
                              uVar18 = *(undefined4 *)(puVar21 + -9);
                              uVar20 = *(undefined4 *)((int)puVar21 - 0x44);
                              fVar37 = *(float *)(puVar21 + -8);
                              if (*(float *)(puVar21 + -8) < fVar8) {
                                uVar11 = *(undefined4 *)((int)puVar21 - 0x4c);
                                uVar20 = *(undefined4 *)((int)puVar21 - 0x44);
                                uVar18 = *(undefined4 *)((int)puVar21 - 0x3c);
                                fVar37 = fVar8;
                              }
                            }
                            auVar42._4_4_ = extraout_s5;
                            auVar42._0_4_ = uVar20;
                            auVar42._8_8_ = auVar43._8_8_;
                            goto LAB_00073cbc;
                          }
                          uVar11 = **(undefined4 **)((int)puVar21 - 0x15c);
                          *(undefined4 *)(puVar21 + -6) = 0xf;
                          iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                   get_Current((int)puVar21 - 0x84,uVar11);
                          uVar11 = extraout_s0;
                        } while (iVar10 == 0);
                        *(undefined4 *)(puVar21 + -6) = 1;
                        *(int *)(puVar21 + -0x2c) = iVar10;
                        iVar10 = Player::InPlayingState(iVar10);
                        uVar11 = extraout_s0_00;
                      } while (iVar10 != 1);
                      uVar11 = *(undefined4 *)((int)puVar21 - 0x6c);
                      *(undefined4 *)(puVar21 + -6) = 2;
                      iVar10 = Player::IsSameTeam(uVar11,*(undefined4 *)(puVar21 + -0x2c));
                      uVar11 = extraout_s0_01;
                    } while (iVar10 != 0);
                    iVar10 = *(int *)(*(int *)(puVar21 + -0x2c) + 0xc);
                    if (iVar10 == 0) {
                      *(undefined4 *)(puVar21 + -6) = 3;
                      func_0x00e899f0();
                      iVar10 = extraout_r1;
                    }
                    *(undefined4 *)(puVar21 + -6) = 4;
                    UnityEngine.Transform::get_position(puVar21 + -0x24,iVar10,0);
                    *(undefined4 *)(puVar21 + -0x25) = 0;
                    *(undefined4 *)((int)puVar21 - 300) = 0;
                    *(undefined4 *)((int)puVar21 - 0x124) = 0;
                    *(undefined4 *)(puVar21 + -6) = 5;
                    *(undefined4 *)(puVar21 + -0x3a) = 0;
                    UnityEngine.Vector3::_ctor((int)puVar21 - 300,0,0x3f800000,0);
                    puVar24 = (undefined4 *)0x6;
                    uVar18 = *(undefined4 *)(puVar21 + -0x24);
                    uVar20 = *(undefined4 *)((int)puVar21 - 0x11c);
                    uVar11 = *(undefined4 *)((int)puVar21 - 300);
                    uVar30 = *(undefined4 *)(puVar21 + -0x25);
                    uVar26 = *(undefined4 *)((int)puVar21 - 0x124);
                    *(undefined4 *)(puVar21 + -6) = 6;
                    *(undefined4 *)(puVar21 + -0x3a) = *(undefined4 *)(puVar21 + -0x23);
                    *(undefined4 *)((int)puVar21 - 0x1cc) = uVar11;
                    *(undefined4 *)(puVar21 + -0x39) = uVar30;
                    *(undefined4 *)((int)puVar21 - 0x1c4) = uVar26;
                    *(undefined4 *)(puVar21 + -0x38) = 0;
                    UnityEngine.Vector3::op_Addition(puVar21 + -0x27,0,uVar18,uVar20);
                    uVar11 = *(undefined4 *)(puVar21 + -0x27);
                    uVar18 = *(undefined4 *)((int)puVar21 - 0x134);
                    *(undefined4 *)(puVar21 + -6) = 7;
                    *(undefined4 *)(puVar21 + -0x3a) = *(undefined4 *)(puVar21 + -0x26);
                    *(undefined4 *)((int)puVar21 - 0x1cc) = *(undefined4 *)(puVar21 + -0x2f);
                    *(undefined4 *)(puVar21 + -0x39) = *(undefined4 *)((int)puVar21 - 0x17c);
                    *(undefined4 *)((int)puVar21 - 0x1c4) = *(undefined4 *)(puVar21 + -0x30);
                    *(undefined4 *)(puVar21 + -0x38) = 0;
                    UnityEngine.Vector3::op_Subtraction((int)puVar21 - 0x144,0,uVar11,uVar18);
                    uVar11 = *(undefined4 *)((int)puVar21 - 0x144);
                    *(undefined4 *)(puVar21 + -0x11) = *(undefined4 *)((int)puVar21 - 0x13c);
                    *(undefined4 *)(puVar21 + -0x12) = uVar11;
                    *(undefined4 *)((int)puVar21 - 0x8c) = *(undefined4 *)(puVar21 + -0x28);
                    *(undefined4 *)(puVar21 + -6) = 8;
                    *(undefined4 *)(puVar21 + -0x3a) = 0;
                    UnityEngine.Vector3::_ctor
                              (puVar21 + -0x1c,*(undefined4 *)(puVar21 + -0x12),0,
                               *(undefined4 *)(puVar21 + -0x11));
                    *(undefined4 *)(puVar21 + -6) = 9;
                    fVar8 = (float)UnityEngine.Vector3::get_sqrMagnitude(puVar21 + -0x1c,0);
                    fVar37 = *(float *)(puVar21 + -10);
                    if (fVar8 < *(float *)(puVar21 + -10)) {
                      fVar37 = fVar8;
                    }
                    *(float *)(puVar21 + -0xb) = fVar37;
                    uVar11 = *(undefined4 *)(puVar21 + -0xb);
                  } while (((uint)(fVar8 < _UNK_00073f88) & *(uint *)((int)puVar21 - 0x184)) == 0);
                  uVar11 = *(undefined4 *)((int)puVar21 - 0x8c);
                  uVar18 = *(undefined4 *)(puVar21 + -0x11);
                  *(undefined4 *)(puVar21 + -6) = 10;
                  *(undefined4 *)(puVar21 + -0x3a) = *(undefined4 *)(puVar21 + -0x12);
                  *(undefined4 *)((int)puVar21 - 0x1cc) = uVar11;
                  *(undefined4 *)(puVar21 + -0x39) = uVar18;
                  uVar11 = *(undefined4 *)(puVar21 + -0x2f);
                  uVar18 = *(undefined4 *)((int)puVar21 - 0x17c);
                  uVar20 = *(undefined4 *)(puVar21 + -0x30);
                  *(undefined4 *)((int)puVar21 - 0x1c4) = 0;
                  UnityEngine.Ray::_ctor(puVar21 + -0x15,uVar11,uVar18,uVar20);
                  *(undefined4 *)(puVar21 + -6) = 0xb;
                  uVar11 = UnityEngine.Vector3::get_magnitude(puVar21 + -0x12,0);
                  *(undefined4 *)(puVar21 + -0x2c) = uVar11;
                  uVar30 = *(undefined4 *)(puVar21 + -0x15);
                  iVar10 = **(int **)((int)puVar21 - 0x18c);
                  uVar11 = *(undefined4 *)((int)puVar21 - 0xa4);
                  uVar18 = *(undefined4 *)(puVar21 + -0x14);
                  uVar35 = *(undefined4 *)((int)puVar21 - 0x9c);
                  uVar20 = *(undefined4 *)((int)puVar21 - 0x94);
                  uVar26 = *(undefined4 *)(puVar21 + -0x13);
                  if ((*(byte *)(iVar10 + 0xad) & 1) != 0) {
                    *(undefined4 *)(puVar21 + -0x34) = uVar20;
                    *(undefined4 *)((int)puVar21 - 0x19c) = uVar26;
                    *(undefined4 *)(puVar21 + -0x33) = uVar35;
                    iVar17 = *(int *)(iVar10 + 0x60);
                    *(undefined4 *)((int)puVar21 - 0x194) = uVar18;
                    *(undefined4 *)(puVar21 + -0x32) = uVar11;
                    *(undefined4 *)((int)puVar21 - 0x184) = uVar30;
                    if (iVar17 == 0) {
                      *(undefined4 *)(puVar21 + -6) = 0xc;
                      func_0x00e97f1c();
                      iVar10 = **(int **)((int)puVar21 - 0x18c);
                    }
                    uVar30 = *(undefined4 *)((int)puVar21 - 0x184);
                    uVar11 = *(undefined4 *)(puVar21 + -0x32);
                    uVar18 = *(undefined4 *)((int)puVar21 - 0x194);
                    uVar20 = *(undefined4 *)(puVar21 + -0x34);
                    uVar26 = *(undefined4 *)((int)puVar21 - 0x19c);
                    uVar35 = *(undefined4 *)(puVar21 + -0x33);
                  }
                  iVar10 = *(int *)(iVar10 + 0x50);
                  uVar16 = *(undefined4 *)(puVar21 + -0x2c);
                  uVar39 = *(uint *)(iVar10 + 4);
                  uVar33 = *(uint *)(iVar10 + 8);
                  uVar38 = *(uint *)(iVar10 + 0x10);
                  *(undefined4 *)(puVar21 + -6) = 0xd;
                  *(undefined4 *)(puVar21 + -0x37) = 0;
                  puVar24 = (undefined4 *)(1 << (uVar33 & 0x1f));
                  *(uint *)((int)puVar21 - 0x1bc) =
                       1 << (uVar38 & 0x1f) | 1 << (uVar39 & 0x1f) | (uint)puVar24;
                  *(undefined4 *)(puVar21 + -0x38) = uVar16;
                  *(uint *)((int)puVar21 - 0x1c4) = (int)puVar21 - 0xd4;
                  *(undefined4 *)(puVar21 + -0x39) = uVar20;
                  *(undefined4 *)((int)puVar21 - 0x1cc) = uVar26;
                  *(undefined4 *)(puVar21 + -0x3a) = uVar35;
                  bVar6 = UnityEngine.Physics::Raycast(uVar16,0,uVar30,uVar11,uVar18);
                  uVar11 = *(undefined4 *)(puVar21 + -0xb);
                  bVar6 = bVar6 ^ 1 | *(byte *)((int)puVar21 - 0x54);
                } while( true );
              }
            }
          }
          goto LAB_00074310;
        }
LAB_00073cbc:
        iVar10 = *(int *)((int)puVar21 - 0x3c) + 1;
      }
LAB_00074184:
      puVar24 = *(undefined4 **)(puVar21 + -9);
      puVar32 = *(undefined4 **)((int)puVar21 - 0x4c);
      iVar10 = *(int *)(puVar21 + -0xc);
      uVar11 = *(undefined4 *)(*(int *)(puVar21 + -0xd) + 0xc);
      uVar9 = *(undefined4 *)PTR_DAT_0127cc4c;
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      uVar9 = func_0x00e919f4(uVar9);
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      if (puVar29 != (undefined4 *)0xffffffff) {
        puVar24 = puVar29;
      }
      if (puVar24 == (undefined4 *)0xffffffff) {
        puVar24 = puVar32;
      }
      if (puVar24 != (undefined4 *)0xffffffff) {
        iVar10 = iVar10 + (int)puVar24;
      }
      uVar7 = func_0x00e0c25c(iVar10,uVar11);
      PlayerRebirthRequest::_ctor(uVar9,uVar7,0);
      if (((*(byte *)(**(int **)(puVar21 + -0x31) + 0xad) & 1) != 0) &&
         (*(int *)(**(int **)(puVar21 + -0x31) + 0x60) == 0)) {
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        func_0x00e97f1c();
      }
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      iVar10 = GameApp::GetInstance(0,0);
      if (iVar10 != 0) {
        puVar24 = (undefined4 *)0xffffffff;
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        iVar10 = GameApp::GetNetworkManager(iVar10,0);
        if (iVar10 == 0) goto LAB_0007431a;
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        NetworkManager::SendRequest(iVar10,uVar9,0);
        puVar4 = PTR_DAT_0127c380;
        *(undefined1 *)(*(int *)((int)puVar21 - 0x6c) + 0x140) = 1;
        uVar9 = *(undefined4 *)(*(int *)((int)puVar21 - 0x6c) + 0x118);
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        uVar11 = *(undefined4 *)PTR_DAT_0127cfcc;
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        uVar9 = System.String::Concat(0,uVar11,uVar9,0);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        UnityEngine.Debug::Log(0,uVar9,0);
        uVar9 = *(undefined4 *)PTR_DAT_0127cfd0;
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        iVar10 = UnityEngine.GameObject::Find(0,uVar9,0);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        iVar17 = UnityEngine.Object::op_Inequality(0,iVar10,0,0);
        if (iVar17 != 1) goto LAB_000742f4;
        puVar24 = (undefined4 *)0x0;
        if (iVar10 != 0) {
          uVar9 = *(undefined4 *)PTR_DAT_0127cb30;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          iVar10 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(iVar10,uVar9);
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          iVar17 = UnityEngine.Object::op_Inequality(0,iVar10,0,0);
          if (iVar17 != 1) {
LAB_000742f4:
            uVar38 = func_0x00e0bfa4((int)puVar21 - 0x34);
            return uVar38;
          }
          puVar24 = (undefined4 *)0x0;
          if (iVar10 != 0) {
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            InGameUIScript::WaitVSRebirthEnd(iVar10,0);
            goto LAB_000742f4;
          }
        }
      }
    }
  }
LAB_00074310:
  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_0007431a:
  *(undefined4 **)(puVar21 + -6) = puVar24;
  func_0x00e899f0();
  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
  func_0x00047c54(*(undefined4 *)(puVar21 + -0x2d));
                    /* WARNING: Could not recover jumptable at 0x00074338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar38 = (*UNRECOVERED_JUMPTABLE)();
  return uVar38;
}



// void VIPVersusBattleHUD__UpdateWinScore (VIPVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x221d8c

/* WARNING: Removing unreachable block (ram,0x000740fc) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint VIPVersusBattleHUD::UpdateWinScore(char *param_1)

{
  undefined1 auVar1 [16];
  undefined4 *******pppppppuVar2;
  undefined1 auVar3 [16];
  undefined *puVar4;
  char cVar5;
  byte bVar6;
  undefined1 uVar7;
  float fVar8;
  undefined4 uVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int extraout_r1;
  undefined4 uVar15;
  undefined4 uVar16;
  code *UNRECOVERED_JUMPTABLE;
  code *pcVar17;
  undefined4 uVar18;
  undefined8 *puVar19;
  int unaff_r4;
  int iVar20;
  undefined4 *puVar21;
  char *pcVar22;
  undefined4 uVar23;
  char *pcVar24;
  int iVar25;
  undefined4 *puVar26;
  undefined4 uVar27;
  char *unaff_r6;
  char *pcVar28;
  int *piVar29;
  undefined4 *puVar30;
  char *unaff_r8;
  uint uVar31;
  char **ppcVar32;
  undefined4 uVar33;
  bool bVar34;
  float fVar35;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  uint extraout_s0_02;
  uint uVar36;
  uint extraout_s0_03;
  uint extraout_s0_04;
  uint extraout_s0_05;
  uint uVar37;
  uint extraout_s0_06;
  ulonglong uVar38;
  undefined4 extraout_s5;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 in_q4 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar41;
  char *apcStack_168 [2];
  char *pcStack_160;
  uint uStack_15c;
  undefined4 *******pppppppuStack_158;
  code *pcStack_154;
  char *pcStack_150;
  undefined4 uStack_14c;
  uint uStack_148;
  undefined4 *puStack_144;
  char *pcStack_140;
  char *pcStack_13c;
  undefined4 ******ppppppuStack_128;
  undefined4 uStack_124;
  char *pcStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_114;
  undefined4 *puStack_110;
  undefined8 uStack_10c;
  undefined8 uStack_104;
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
  char *pcStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  undefined4 ******ppppppuStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 *****pppppuStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 ***pppuStack_20;
  
  if (cRam0141e79c == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0xdc);
    unaff_r4 = 1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8f1d0(0x8f);
    cRam0141e79c = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar9;
  }
  pppuStack_20._0_2_ = 0;
  iStack_24 = 0;
  iVar10 = Res2DManager::GetInstance(0,0);
  if (iVar10 != 0) {
    unaff_r4 = *(int *)(iVar10 + 0x1c);
  }
  if (iVar10 != 0 && unaff_r4 != 0) {
    uVar36 = extraout_s0_02;
    if (*(int *)(unaff_r4 + 0xc) == 0) {
      func_0x00e89b48();
      uVar36 = func_0x00e89944();
    }
    puVar4 = PTR_DAT_0127cb14;
    unaff_r8 = *(char **)(unaff_r4 + 0x10);
    if (unaff_r8 == (char *)0x0) {
      return uVar36;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar10 = GameApp::GetInstance(0,0);
    if (iVar10 != 0) {
      iVar10 = GameApp::GetGameWorld(iVar10,0);
      if (iVar10 == 0) {
        return extraout_s0_03;
      }
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = GameApp::GetInstance(0,0);
      if ((iVar10 != 0) && (iVar10 = GameApp::GetGameWorld(iVar10,0), iVar10 != 0)) {
        unaff_r6 = (char *)GameWorld::get_BattleInfo(iVar10,0);
        if (unaff_r6 == (char *)0x0) {
          return extraout_s0_04;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar10 = Lobby::GetInstance(0,0);
        if (iVar10 != 0) {
          pppuStack_20._0_2_ = Lobby::get_WinValue(iVar10,0);
          iVar10 = VSBattleInformation::get_TeamScores(unaff_r6,0);
          if (iVar10 != 0) {
            if (*(int *)(iVar10 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar20 = *(int *)(iVar10 + 0x10);
            iStack_24 = iVar20;
            iVar10 = VSBattleInformation::get_TeamScores(unaff_r6,0);
            if (iVar10 != 0) {
              if (*(uint *)(iVar10 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar20 < *(int *)(iVar10 + 0x14)) {
                iVar10 = VSBattleInformation::get_TeamScores(unaff_r6,0);
                if (iVar10 == 0) goto LAB_00225fb4;
                if (*(uint *)(iVar10 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iStack_24 = *(int *)(iVar10 + 0x14);
              }
              iVar10 = *(int *)(param_1 + 0xa0);
              param_1 = (char *)0x0;
              unaff_r6 = (char *)System.Int32::ToString(&iStack_24,0);
              uVar9 = System.Int16::ToString(&pppuStack_20,0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uStack_28 = 0;
              uVar9 = System.String::Concat(0,unaff_r6,*(undefined4 *)PTR_DAT_0127c93c,uVar9);
              if (iVar10 != 0) {
                uStack_28 = 0;
                uVar36 = UINumeric::SetNumeric(iVar10,unaff_r8,5,uVar9);
                return uVar36;
              }
            }
          }
        }
      }
    }
  }
LAB_00225fb4:
  iStack_d4 = func_0x00e899f0();
  uStack_2c = 0x225fb9;
  uStack_90 = in_q4._0_8_;
  uStack_88 = in_q4._8_8_;
  puStack_9c = (undefined1 *)&pcStack_120;
  uVar36 = (uint)bRam0141e7a4;
  iStack_a8 = iRam00226464 + 0x225ff4;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam00226468 | 1) + 0x226008;
  ppppppuStack_a4 = &pppppuStack_30;
  pppppuStack_30 = (undefined4 *****)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_c4);
  if (uVar36 == 0) {
    uVar36 = 0xffffffff;
    pcStack_c0 = (char *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    pcStack_c0 = (char *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar9;
    pcStack_c0 = (char *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    pcStack_c0 = (char *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    pcStack_c0 = (char *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar9;
    pcStack_c0 = (char *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar9;
    pcStack_c0 = (char *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar9;
    bRam0141e7a4 = 1;
  }
  puVar21 = (undefined4 *)0xffffffff;
  uStack_ec = 0;
  uStack_e8 = 0;
  uStack_e4 = 0;
  uStack_e0 = 0;
  pcStack_c0 = (char *)0xffffffff;
  iVar10 = Res2DManager::GetInstance(0,0);
  pcVar28 = unaff_r6;
  if (iVar10 != 0) {
    iVar10 = *(int *)(iVar10 + 0x1c);
    puVar21 = (undefined4 *)0x0;
    if (iVar10 == 0) {
LAB_00226436:
      pcStack_c0 = (char *)0xffffffff;
      func_0x00e899f0();
      pcVar28 = unaff_r6;
    }
    else {
      if (*(int *)(iVar10 + 0xc) == 0) {
        uVar36 = 0xffffffff;
        pcStack_c0 = (char *)0xffffffff;
        func_0x00e89b48();
        pcStack_c0 = (char *)0xffffffff;
        func_0x00e89944();
      }
      iStack_d0 = *(int *)(iVar10 + 0x10);
      if (iStack_d0 == 0) {
LAB_0022641a:
        uVar36 = __Unwind_SjLj_Unregister(auStack_c4);
        return uVar36;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        pcStack_c0 = (char *)0xffffffff;
        func_0x00e97f1c();
      }
      puVar21 = (undefined4 *)0xffffffff;
      pcStack_c0 = (char *)0xffffffff;
      iVar10 = GameApp::GetInstance(0,0);
      if (iVar10 != 0) {
        pcStack_c0 = (char *)0xffffffff;
        iVar10 = GameApp::GetGameWorld(iVar10,0);
        if (iVar10 == 0) goto LAB_00226436;
        puVar21 = (undefined4 *)0xffffffff;
        pcStack_c0 = (char *)0xffffffff;
        iVar10 = GameWorld::GetRemotePlayers(iVar10,0);
        if (iVar10 != 0) {
          pcStack_c0 = (char *)0xffffffff;
          puVar21 = &uStack_fc;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (puVar21,iVar10,*(undefined4 *)PTR_DAT_0127cb74);
          iStack_c8 = 1;
          uStack_ec = uStack_fc;
          uStack_e8 = uStack_f8;
          uStack_e4 = uStack_f4;
          uStack_e0 = uStack_f0;
          iStack_cc = 0;
          puStack_110 = (undefined4 *)PTR_DAT_0127cacc;
          puStack_114 = (undefined4 *)PTR_DAT_0127cae0;
          do {
            iVar10 = iStack_c8;
            do {
              iStack_c8 = iVar10;
              do {
                pcStack_c0 = (char *)0x3;
                iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                   (&uStack_ec,*puStack_110);
                if (iVar10 != 1) {
                  unaff_r8 = (char *)0x0;
                  uVar36 = 1;
                  uStack_10c = CONCAT44(uStack_e8,uStack_ec);
                  auVar3._8_4_ = uStack_e4;
                  auVar3._0_8_ = uStack_10c;
                  auVar3._12_4_ = uStack_e0;
                  unaff_r6 = (char *)0xffffffff;
                  uStack_104 = auVar3._8_8_;
                  pcStack_c0 = (char *)0xffffffff;
                  iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                  pcVar28 = unaff_r6;
                  if (iVar10 == 0) goto LAB_00226446;
                  pcStack_c0 = (char *)0xffffffff;
                  func_0x00e97d9c(&uStack_dc,0,*(undefined4 *)PTR_DAT_0127c314);
                  pcStack_c0 = (char *)0xffffffff;
                  (*(code *)*puStack_d8)(uStack_dc);
                  puVar21 = (undefined4 *)0x1;
                  if (*(int *)(iStack_d4 + 0xe8) == 0) goto LAB_00226436;
                  puVar21 = (undefined4 *)0xffffffff;
                  uVar36 = 0;
                  pcStack_c0 = (char *)0xffffffff;
                  pcStack_120 = (char *)0x0;
                  UIImage::SetTexture(*(int *)(iStack_d4 + 0xe8),iStack_d0,9,iStack_c8 + 5);
                  if (*(int *)(iStack_d4 + 0xec) == 0) goto LAB_00226440;
                  pcStack_c0 = (char *)0xffffffff;
                  pcStack_120 = (char *)0x0;
                  UIImage::SetTexture(*(int *)(iStack_d4 + 0xec),iStack_d0,9,iStack_cc);
                  if (*(int *)(iStack_d4 + 0xe8) == 0) goto LAB_00226436;
                  puVar21 = (undefined4 *)0xffffffff;
                  uVar36 = 0;
                  unaff_r8 = *(char **)(iStack_d4 + 0xfc);
                  pcStack_c0 = (char *)0xffffffff;
                  uStack_11c = 0;
                  pcStack_120 = unaff_r8;
                  UIImage::set_Rect(*(int *)(iStack_d4 + 0xe8),*(undefined4 *)(iStack_d4 + 0xf0),
                                    *(undefined4 *)(iStack_d4 + 0xf4),
                                    *(undefined4 *)(iStack_d4 + 0xf8));
                  if (*(int *)(iStack_d4 + 0xec) == 0) goto LAB_00226440;
                  pcStack_120 = *(char **)(iStack_d4 + 0x10c);
                  pcStack_c0 = (char *)0xffffffff;
                  uStack_11c = 0;
                  UIImage::set_Rect(*(int *)(iStack_d4 + 0xec),*(undefined4 *)(iStack_d4 + 0x100),
                                    *(undefined4 *)(iStack_d4 + 0x104),
                                    *(undefined4 *)(iStack_d4 + 0x108));
                  unaff_r8 = PTR_DAT_0127ccd8;
                  puVar21 = *(undefined4 **)(iStack_d4 + 0xe8);
                  iVar10 = *(int *)PTR_DAT_0127ccd8;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    pcStack_c0 = (char *)0xffffffff;
                    func_0x00e97f1c();
                    iVar10 = *(int *)unaff_r8;
                  }
                  unaff_r6 = *(char **)(*(int *)(iVar10 + 0x50) + 600);
                  if (unaff_r6 == (char *)0x0) goto LAB_00226436;
                  uVar36 = *(uint *)(iStack_d4 + 0x118);
                  if (*(uint *)(unaff_r6 + 0xc) <= uVar36) {
                    param_1 = (char *)0xffffffff;
                    pcStack_c0 = (char *)0xffffffff;
                    func_0x00e89b48();
                    pcStack_c0 = (char *)0xffffffff;
                    func_0x00e89944();
                  }
                  if (puVar21 == (undefined4 *)0x0) goto LAB_00226436;
                  pcVar28 = (char *)0xffffffff;
                  pcStack_120 = *(char **)(unaff_r6 + uVar36 * 0x10 + 0x1c);
                  pcStack_c0 = (char *)0xffffffff;
                  uStack_11c = 0;
                  UIImage::SetColor(puVar21,*(undefined4 *)(unaff_r6 + uVar36 * 0x10 + 0x10),
                                    *(undefined4 *)(unaff_r6 + uVar36 * 0x10 + 0x14),
                                    *(undefined4 *)(unaff_r6 + uVar36 * 0x10 + 0x18));
                  puVar21 = *(undefined4 **)(iStack_d4 + 0xec);
                  uVar36 = *(uint *)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                  if (uVar36 == 0) goto LAB_00226446;
                  unaff_r6 = *(char **)(iStack_d4 + 0x11c);
                  if (*(char **)(uVar36 + 0xc) <= unaff_r6) {
                    unaff_r8 = (char *)0xffffffff;
                    pcStack_c0 = (char *)0xffffffff;
                    func_0x00e89b48();
                    pcStack_c0 = (char *)0xffffffff;
                    func_0x00e89944();
                  }
                  if (puVar21 == (undefined4 *)0x0) goto LAB_00226436;
                  iVar10 = uVar36 + (int)unaff_r6 * 0x10;
                  pcStack_120 = *(char **)(iVar10 + 0x1c);
                  pcStack_c0 = (char *)0xffffffff;
                  uStack_11c = 0;
                  UIImage::SetColor(puVar21,*(undefined4 *)(iVar10 + 0x10),
                                    *(undefined4 *)(iVar10 + 0x14),*(undefined4 *)(iVar10 + 0x18));
                  goto LAB_0022641a;
                }
                pcStack_c0 = (char *)0x4;
                iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStack_ec,*puStack_114);
              } while (iVar10 == 0);
              uVar41 = CONCAT44(iVar10,*(int *)(iStack_d4 + 0xc));
              if (*(int *)(iStack_d4 + 0xc) == 0) {
                pcStack_c0 = (char *)0x1;
                uVar41 = func_0x00e899f0();
              }
              pcStack_c0 = (char *)0x2;
              iVar20 = Player::IsSameTeam((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),0);
              iVar10 = iStack_c8 + 1;
            } while (iVar20 != 0);
            iStack_cc = iStack_cc + 1;
          } while( true );
        }
      }
    }
  }
LAB_00226440:
  pcStack_c0 = (char *)puVar21;
  func_0x00e899f0();
LAB_00226446:
  pcStack_c0 = pcVar28;
  func_0x00e899f0();
  pcStack_c0 = (char *)0xffffffff;
  func_0x001c50f0(unaff_r8);
  pcStack_c0 = (char *)0xffffffff;
  uVar41 = __Unwind_SjLj_Resume();
  *(char *)((int)puVar21 + (int)((ulonglong)uVar41 >> 0x20)) = (char)uVar41;
  pcVar11 = (char *)((int)uVar41 * 0x100);
  uStack_124 = 0x226463;
  pcVar22 = &cRam0141e7a8;
  pcStack_140 = unaff_r8;
  pcStack_13c = param_1;
  ppppppuStack_128 = &pppppuStack_30;
  if (cRam0141e7a8 == '\0') {
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    cRam0141e7a8 = '\x01';
  }
  iVar10 = Res2DManager::GetInstance(0,0);
  if (iVar10 != 0) {
    uVar36 = *(uint *)(iVar10 + 0x1c);
  }
  if (iVar10 != 0 && uVar36 != 0) {
    if (*(int *)(uVar36 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar36 = *(uint *)(uVar36 + 0x10);
    iVar10 = Res2DManager::GetInstance(0,0);
    if (iVar10 != 0) {
      pcVar28 = *(char **)(iVar10 + 0x1c);
    }
    if (iVar10 != 0 && pcVar28 != (char *)0x0) {
      uVar37 = extraout_s0_05;
      if (*(uint *)(pcVar28 + 0xc) < 0x1c) {
        func_0x00e89b48();
        uVar37 = func_0x00e89944();
      }
      bVar34 = uVar36 == 0;
      if (!bVar34) {
        uVar36 = *(uint *)(pcVar28 + 0x7c);
      }
      if (bVar34 || uVar36 == 0) {
        return uVar37;
      }
      if (*(int *)(pcVar11 + 0xc) != 0) {
        uVar9 = Player::get_Team(*(int *)(pcVar11 + 0xc),0);
        *(undefined4 *)(pcVar11 + 0x118) = uVar9;
        if (*(int *)(pcVar11 + 0xc) != 0) {
          pcVar28 = *(char **)(pcVar11 + 0xc4);
          pcVar22 = (char *)0x0;
          uVar9 = Player::GetSeatID(*(int *)(pcVar11 + 0xc),0);
          if (pcVar28 != (char *)0x0) {
            pcStack_150 = (char *)0x0;
            UIImage::SetTexture(pcVar28,uVar36,1,uVar9);
            unaff_r8 = PTR_DAT_0127ccd8;
            param_1 = *(char **)(pcVar11 + 0xc4);
            iVar10 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = *(int *)unaff_r8;
            }
            uVar36 = *(uint *)(*(int *)(iVar10 + 0x50) + 600);
            if (uVar36 != 0) {
              pcVar28 = *(char **)(pcVar11 + 0x118);
              if (*(char **)(uVar36 + 0xc) <= pcVar28) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (param_1 != (char *)0x0) {
                iVar10 = uVar36 + (int)pcVar28 * 0x10;
                uVar36 = 0;
                pcStack_150 = *(char **)(iVar10 + 0x1c);
                uStack_14c = 0;
                UIImage::SetColor(param_1,*(undefined4 *)(iVar10 + 0x10),
                                  *(undefined4 *)(iVar10 + 0x14),*(undefined4 *)(iVar10 + 0x18));
                if (*(int *)(pcVar11 + 0xc4) != 0) {
                  pcVar22 = *(char **)(pcVar11 + 0xc0);
                  uStack_14c = 0;
                  pcStack_150 = pcVar22;
                  UIImage::set_Rect(*(int *)(pcVar11 + 0xc4),*(undefined4 *)(pcVar11 + 0xb4),
                                    *(undefined4 *)(pcVar11 + 0xb8),*(undefined4 *)(pcVar11 + 0xbc))
                  ;
                  pcVar28 = *(char **)(pcVar11 + 0x118);
                  *(uint *)(pcVar11 + 0x11c) = (uint)(pcVar28 == (char *)0x0);
                  iVar10 = *(int *)unaff_r8;
                  param_1 = *(char **)(pcVar11 + 0x110);
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    pcVar28 = *(char **)(pcVar11 + 0x118);
                    iVar10 = *(int *)unaff_r8;
                  }
                  uVar36 = *(uint *)(*(int *)(iVar10 + 0x50) + 600);
                  if (uVar36 != 0) {
                    if (*(char **)(uVar36 + 0xc) <= pcVar28) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (param_1 != (char *)0x0) {
                      iVar10 = uVar36 + (int)pcVar28 * 0x10;
                      pcStack_150 = *(char **)(iVar10 + 0x1c);
                      uStack_14c = 0;
                      UINumeric::SetColor(param_1,*(undefined4 *)(iVar10 + 0x10),
                                          *(undefined4 *)(iVar10 + 0x14),
                                          *(undefined4 *)(iVar10 + 0x18));
                      pcVar28 = *(char **)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                      if (pcVar28 != (char *)0x0) {
                        iVar10 = *(int *)(pcVar11 + 0x114);
                        pcVar22 = *(char **)(pcVar11 + 0x11c);
                        if (*(char **)(pcVar28 + 0xc) <= pcVar22) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        uVar36 = 0;
                        if (iVar10 != 0) {
                          pcStack_150 = *(char **)(pcVar28 + (int)pcVar22 * 0x10 + 0x1c);
                          uStack_14c = 0;
                          UINumeric::SetColor(iVar10,*(undefined4 *)
                                                      (pcVar28 + (int)pcVar22 * 0x10 + 0x10),
                                              *(undefined4 *)(pcVar28 + (int)pcVar22 * 0x10 + 0x14),
                                              *(undefined4 *)(pcVar28 + (int)pcVar22 * 0x10 + 0x18))
                          ;
                          func_0x00e97d5c(&uStack_148,0x16,pcVar11);
                          uVar36 = (*(code *)*puStack_144)(uStack_148);
                          if (*(int *)(pcVar11 + 0x98) == 0) {
                            return uVar36;
                          }
                          *(undefined1 *)(*(int *)(pcVar11 + 0x98) + 0x6d) = 1;
                          return uVar36;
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
  uVar41 = func_0x00e899f0();
  pcStack_154 = VersusBattleHUD::HandleEvent + 1;
  pppppppuVar2 = &pppppppuStack_158;
  ppcVar32 = apcStack_168;
  pcStack_160 = pcVar22;
  uStack_15c = uVar36;
  pppppppuStack_158 = &ppppppuStack_128;
  uVar36 = BattleHUD::HandleEvent();
  pcVar22 = *(char **)((int)uVar41 + 0x98);
  if ((char *)((ulonglong)uVar41 >> 0x20) != pcVar22) {
    return uVar36;
  }
  if (pcVar22 == (char *)0x0) {
    pcVar17 = WaitVSRebirthHUD::DoRebirth + 1;
    pcVar22 = (char *)func_0x00e899f0();
  }
  else {
    ppcVar32 = &pcStack_150;
    pcVar17 = pcStack_154;
    pppppppuVar2 = pppppppuStack_158;
    uVar41 = CONCAT44(pcStack_160,uStack_15c);
  }
  ppcVar32[-1] = (char *)pcVar17;
  ppcVar32[-2] = (char *)pppppppuVar2;
  ppcVar32[-3] = (char *)uVar41;
  ppcVar32[-4] = (char *)((ulonglong)uVar41 >> 0x20);
  if (cRam0141e7c8 == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar10 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar10;
    cRam0141e7c8 = '\x01';
  }
  pcVar22[0x6c] = '\x01';
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar41 = GameApp::GetInstance(0,0);
  uVar9 = (undefined4)((ulonglong)uVar41 >> 0x20);
  if ((int)uVar41 == 0) {
LAB_0022672a:
    iVar10 = func_0x00e899f0(0,uVar9);
    ppcVar32[-5] = (char *)0x22672f;
    ppcVar32[-6] = (char *)(ppcVar32 + -2);
    ppcVar32[-7] = pcVar22;
    uVar36 = BattleHUD::HideUI();
    pcVar22 = *(char **)(iVar10 + 0x98);
    if (pcVar22 == (char *)0x0) {
      return uVar36;
    }
    ppcVar32[-5] = ppcVar32[-5];
    ppcVar32[-6] = ppcVar32[-6];
    ppcVar32[-7] = ppcVar32[-7];
    pcVar22[0x6d] = '\0';
    if (*(int *)(pcVar22 + 0x3c) != 0) {
      uVar36 = UIControl::set_Visible(*(int *)(pcVar22 + 0x3c),0,0);
    }
    if (*(int *)(pcVar22 + 0x40) != 0) {
      uVar36 = UIControl::set_Visible(*(int *)(pcVar22 + 0x40),0,0);
    }
    if (*(int *)(pcVar22 + 0x44) != 0) {
      uVar36 = UIControl::set_Visible(*(int *)(pcVar22 + 0x44),0,0);
    }
    if (*(int *)(pcVar22 + 0x58) != 0) {
      uVar36 = UIControl::set_Visible(*(int *)(pcVar22 + 0x58),0,0);
    }
    if (*(int *)(pcVar22 + 0x48) != 0) {
      uVar36 = UIControl::set_Visible(*(int *)(pcVar22 + 0x48),0,0);
    }
    if (*(int *)(pcVar22 + 0x4c) != 0) {
      uVar36 = UIControl::set_Visible(*(int *)(pcVar22 + 0x4c),0,0);
    }
    if (*(int *)(pcVar22 + 0x50) != 0) {
      uVar36 = UIControl::set_Visible(*(int *)(pcVar22 + 0x50),0,0);
    }
    if (*(int *)(pcVar22 + 0x54) != 0) {
      UIControl::set_Visible(*(int *)(pcVar22 + 0x54),0,0);
      if (*(int *)(pcVar22 + 0x54) == 0) {
        pcVar24 = (char *)func_0x00e899f0();
        ppcVar32[-8] = (char *)(VersusBattleHUD::HideUIWhenWaitingRebirth + 1);
        ppcVar32[-9] = (char *)(ppcVar32 + -6);
        ppcVar32[-10] = pcVar22;
        BattleHUD::HideUIWhenWaitingRebirth();
        if (*(int *)(pcVar24 + 0x40) != 0) {
          func_0x00e97d5c(ppcVar32 + -0xc,0xd);
          uVar36 = (**(code **)ppcVar32[-0xb])(ppcVar32[-0xc]);
          return uVar36;
        }
        iVar10 = func_0x00e899f0();
        uVar38 = (ulonglong)extraout_s0_06;
        iVar10 = *(int *)(iVar10 + 0x94);
        if (iVar10 == 0) {
          return extraout_s0_06;
        }
        ppcVar32[-0xd] = (char *)(VersusBattleHUD::UpdateKillInfo + 1);
        ppcVar32[-0xe] = (char *)(ppcVar32 + -9);
        ppcVar32[-0xf] = pcVar28;
        ppcVar32[-0x10] = &cRam0141e7c8;
        ppcVar32[-0x11] = pcVar24;
        ppcVar32[-0x12] = pcVar11;
        ppcVar32[-0x13] = param_1;
        ppcVar32[-0x14] = unaff_r8;
        *(undefined8 *)(ppcVar32 + -0x16) = unaff_d14;
        puVar19 = (undefined8 *)((uint)(ppcVar32 + -0x20) & 0xfffffff0);
        *puVar19 = in_q4._0_8_;
        puVar19[1] = in_q4._8_8_;
        puVar19[2] = unaff_d10;
        puVar19[3] = unaff_d11;
        puVar19[4] = unaff_d12;
        uVar36 = extraout_s0_06;
        if (0 < *(int *)(iVar10 + 0x4c)) {
          uVar9 = 0;
          uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          iVar20 = 4;
          do {
            iVar25 = *(int *)(iVar10 + 0x3c);
            if (iVar25 == 0) goto LAB_00227bdc;
            uVar36 = iVar20 - 4;
            if (*(uint *)(iVar25 + 0xc) <= uVar36) {
              func_0x00e89b48();
              uVar37 = func_0x00e89944();
              uVar38 = (ulonglong)uVar37;
            }
            if (*(int *)(iVar25 + iVar20 * 4) != 0) {
              iVar25 = *(int *)(iVar10 + 0x3c);
              if (iVar25 == 0) {
LAB_00227bdc:
                uVar36 = func_0x00e899f0();
                return uVar36;
              }
              if (*(uint *)(iVar25 + 0xc) <= uVar36) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar12 = *(int *)(iVar25 + iVar20 * 4);
              if (iVar12 != 0) {
                pcVar28 = *(char **)(iVar10 + 0x3c);
              }
              if (iVar12 == 0 || pcVar28 == (char *)0x0) goto LAB_00227bdc;
              if (*(float *)(iVar12 + 0x48) <= 0.0) {
                if (*(uint *)(pcVar28 + 0xc) <= uVar36) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(int *)(pcVar28 + iVar20 * 4) == 0) goto LAB_00227bdc;
                uVar37 = KillInfoLineHUD::Destroy();
                iVar25 = *(int *)(iVar10 + 0x3c);
                if (iVar25 == 0) goto LAB_00227bdc;
                if (*(uint *)(iVar25 + 0xc) <= uVar36) {
                  func_0x00e89b48();
                  uVar37 = func_0x00e89944();
                }
                uVar38 = (ulonglong)uVar37;
                *(undefined4 *)(iVar25 + iVar20 * 4) = 0;
              }
              else {
                if (*(uint *)(pcVar28 + 0xc) <= uVar36) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar12 = *(int *)(pcVar28 + iVar20 * 4);
                if (iVar12 != 0) {
                  iVar25 = *(int *)(iVar10 + 0x3c);
                }
                if (iVar12 == 0 || iVar25 == 0) goto LAB_00227bdc;
                iVar12 = *(int *)(iVar12 + 0x3c);
                if (*(uint *)(iVar25 + 0xc) <= uVar36) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar13 = *(int *)(iVar25 + iVar20 * 4);
                if (iVar13 != 0) {
                  iVar25 = *(int *)(iVar10 + 0x3c);
                }
                if (iVar13 == 0 || iVar25 == 0) goto LAB_00227bdc;
                uVar23 = *(undefined4 *)(iVar13 + 0x4c);
                if (*(uint *)(iVar25 + 0xc) <= uVar36) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar13 = *(int *)(iVar25 + iVar20 * 4);
                if (iVar13 != 0) {
                  iVar25 = *(int *)(iVar10 + 0x3c);
                }
                if (iVar13 == 0 || iVar25 == 0) goto LAB_00227bdc;
                uVar27 = *(undefined4 *)(iVar13 + 0x50);
                if (*(uint *)(iVar25 + 0xc) <= uVar36) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar13 = *(int *)(iVar25 + iVar20 * 4);
                if (iVar13 != 0) {
                  iVar25 = *(int *)(iVar10 + 0x3c);
                }
                if (iVar13 == 0 || iVar25 == 0) goto LAB_00227bdc;
                uVar33 = *(undefined4 *)(iVar13 + 0x54);
                if (*(uint *)(iVar25 + 0xc) <= uVar36) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar25 = *(int *)(iVar25 + iVar20 * 4);
                if (iVar25 == 0) goto LAB_00227bdc;
                uVar15 = *(undefined4 *)(iVar25 + 0x48);
                *(undefined4 *)((int)puVar19 - 0x4c) = 0;
                *(undefined4 *)(puVar19 + -2) = uVar9;
                *(undefined4 *)((int)puVar19 - 0xc) = uVar14;
                *(undefined4 *)(puVar19 + -1) = uVar16;
                *(undefined4 *)((int)puVar19 - 4) = uVar18;
                *(undefined4 *)(puVar19 + -10) = uVar15;
                UnityEngine.Color::_ctor(uVar15,puVar19 + -2,uVar23,uVar27,uVar33);
                if (iVar12 == 0) goto LAB_00227bdc;
                uVar23 = *(undefined4 *)(puVar19 + -2);
                uVar27 = *(undefined4 *)((int)puVar19 - 0xc);
                uVar33 = *(undefined4 *)(puVar19 + -1);
                *(undefined4 *)(puVar19 + -10) = *(undefined4 *)((int)puVar19 - 4);
                *(undefined4 *)((int)puVar19 - 0x4c) = 0;
                UIImage::SetColor(iVar12,uVar23,uVar27,uVar33);
                iVar25 = *(int *)(iVar10 + 0x3c);
                if (iVar25 == 0) goto LAB_00227bdc;
                if (*(uint *)(iVar25 + 0xc) <= uVar36) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar12 = *(int *)(iVar25 + iVar20 * 4);
                if (iVar12 != 0) {
                  iVar25 = *(int *)(iVar10 + 0x3c);
                }
                if (iVar12 == 0 || iVar25 == 0) goto LAB_00227bdc;
                iVar12 = *(int *)(iVar12 + 0x40);
                if (*(uint *)(iVar25 + 0xc) <= uVar36) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar13 = *(int *)(iVar25 + iVar20 * 4);
                if (iVar13 != 0) {
                  iVar25 = *(int *)(iVar10 + 0x3c);
                }
                if (iVar13 == 0 || iVar25 == 0) goto LAB_00227bdc;
                uVar23 = *(undefined4 *)(iVar13 + 0x5c);
                if (*(uint *)(iVar25 + 0xc) <= uVar36) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar13 = *(int *)(iVar25 + iVar20 * 4);
                if (iVar13 != 0) {
                  iVar25 = *(int *)(iVar10 + 0x3c);
                }
                if (iVar13 == 0 || iVar25 == 0) goto LAB_00227bdc;
                uVar27 = *(undefined4 *)(iVar13 + 0x60);
                if (*(uint *)(iVar25 + 0xc) <= uVar36) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar13 = *(int *)(iVar25 + iVar20 * 4);
                if (iVar13 != 0) {
                  iVar25 = *(int *)(iVar10 + 0x3c);
                }
                if (iVar13 == 0 || iVar25 == 0) goto LAB_00227bdc;
                uVar33 = *(undefined4 *)(iVar13 + 100);
                if (*(uint *)(iVar25 + 0xc) <= uVar36) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar25 = *(int *)(iVar25 + iVar20 * 4);
                if (iVar25 == 0) goto LAB_00227bdc;
                uVar15 = *(undefined4 *)(iVar25 + 0x48);
                *(undefined4 *)((int)puVar19 - 0x4c) = 0;
                *(undefined4 *)(puVar19 + -4) = uVar9;
                *(undefined4 *)((int)puVar19 - 0x1c) = uVar14;
                *(undefined4 *)(puVar19 + -3) = uVar16;
                *(undefined4 *)((int)puVar19 - 0x14) = uVar18;
                *(undefined4 *)(puVar19 + -10) = uVar15;
                UnityEngine.Color::_ctor(uVar15,puVar19 + -4,uVar23,uVar27,uVar33);
                if (iVar12 == 0) goto LAB_00227bdc;
                uVar23 = *(undefined4 *)(puVar19 + -4);
                uVar27 = *(undefined4 *)((int)puVar19 - 0x1c);
                uVar33 = *(undefined4 *)(puVar19 + -3);
                *(undefined4 *)(puVar19 + -10) = *(undefined4 *)((int)puVar19 - 0x14);
                *(undefined4 *)((int)puVar19 - 0x4c) = 0;
                UIImage::SetColor(iVar12,uVar23,uVar27,uVar33);
                iVar25 = *(int *)(iVar10 + 0x3c);
                if (iVar25 == 0) goto LAB_00227bdc;
                if (*(uint *)(iVar25 + 0xc) <= uVar36) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar12 = *(int *)(iVar25 + iVar20 * 4);
                if (iVar12 != 0) {
                  iVar25 = *(int *)(iVar10 + 0x3c);
                }
                if (iVar12 == 0 || iVar25 == 0) goto LAB_00227bdc;
                iVar12 = *(int *)(iVar12 + 0x44);
                if (*(uint *)(iVar25 + 0xc) <= uVar36) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar25 = *(int *)(iVar25 + iVar20 * 4);
                if (iVar25 == 0) goto LAB_00227bdc;
                uVar23 = *(undefined4 *)(iVar25 + 0x48);
                *(undefined4 *)((int)puVar19 - 0x4c) = 0;
                *(undefined4 *)(puVar19 + -6) = uVar9;
                *(undefined4 *)((int)puVar19 - 0x2c) = uVar14;
                *(undefined4 *)(puVar19 + -5) = uVar16;
                *(undefined4 *)((int)puVar19 - 0x24) = uVar18;
                *(undefined4 *)(puVar19 + -10) = uVar23;
                UnityEngine.Color::_ctor(uVar23,puVar19 + -6,0x3f800000,0x3f800000,0x3f800000);
                if (iVar12 == 0) goto LAB_00227bdc;
                uVar23 = *(undefined4 *)(puVar19 + -6);
                uVar27 = *(undefined4 *)((int)puVar19 - 0x2c);
                uVar33 = *(undefined4 *)(puVar19 + -5);
                *(undefined4 *)(puVar19 + -10) = *(undefined4 *)((int)puVar19 - 0x24);
                *(undefined4 *)((int)puVar19 - 0x4c) = 0;
                UIImage::SetColor(iVar12,uVar23,uVar27,uVar33);
                iVar25 = *(int *)(iVar10 + 0x3c);
                if (iVar25 == 0) goto LAB_00227bdc;
                if (*(uint *)(iVar25 + 0xc) <= uVar36) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pcVar28 = *(char **)(iVar25 + iVar20 * 4);
                if (pcVar28 == (char *)0x0) goto LAB_00227bdc;
                unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                     *(undefined4 *)(pcVar28 + 0x48));
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar10 + 0x50));
                uVar23 = UnityEngine.Time::get_deltaTime(0,0);
                uVar41 = FloatVectorMult(unaff_d11,CONCAT44(uVar23,uVar23),2,0x20);
                uVar38 = FloatVectorSub(unaff_d10,uVar41,2,0x20);
                *(int *)(pcVar28 + 0x48) = (int)uVar38;
              }
            }
            uVar36 = (uint)uVar38;
            iVar25 = iVar20 + -3;
            iVar20 = iVar20 + 1;
          } while (iVar25 < *(int *)(iVar10 + 0x4c));
        }
        return uVar36;
      }
      uVar36 = UIControl::set_Enable(*(int *)(pcVar22 + 0x54),0,0);
    }
    if (*(int *)(pcVar22 + 0x5c) == 0) {
      return uVar36;
    }
    *(undefined1 *)(*(int *)(pcVar22 + 0x5c) + 0x20) = 0;
    return uVar36;
  }
  uVar41 = GameApp::GetGameWorld((int)uVar41,0);
  uVar9 = (undefined4)((ulonglong)uVar41 >> 0x20);
  if ((int)uVar41 == 0) goto LAB_0022672a;
  uVar41 = GameWorld::GetPlayer((int)uVar41,0);
  uVar9 = (undefined4)((ulonglong)uVar41 >> 0x20);
  if ((int)uVar41 == 0) goto LAB_0022672a;
  pcVar22 = ppcVar32[-4];
  pcVar24 = ppcVar32[-3];
  ppcVar32[-1] = ppcVar32[-1];
  ppcVar32[-2] = ppcVar32[-2];
  ppcVar32[-3] = pcVar28;
  ppcVar32[-4] = pcVar24;
  ppcVar32[-5] = pcVar22;
  ppcVar32[-6] = pcVar11;
  ppcVar32[-7] = param_1;
  ppcVar32[-8] = unaff_r8;
  puVar19 = (undefined8 *)((uint)(ppcVar32 + -0x18) & 0xfffffff0);
  *puVar19 = in_q4._0_8_;
  puVar19[1] = in_q4._8_8_;
  puVar19[2] = unaff_d10;
  puVar19[3] = unaff_d11;
  puVar19[4] = unaff_d12;
  puVar19[5] = unaff_d13;
  puVar19[6] = unaff_d14;
  puVar19[7] = unaff_d15;
  iVar10 = iRam00074338;
  *(int *)((int)puVar19 - 0x6c) = (int)uVar41;
  cVar5 = cRam0141c4d8;
  uVar36 = _DAT_00074344;
  *(undefined **)((int)puVar19 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar19 + -3) = iVar10 + 0x738b4;
  *(char ***)((int)puVar19 - 0x14) = ppcVar32 + -2;
  *(undefined8 **)((int)puVar19 - 0xc) = puVar19 + -0x3a;
  *(uint *)(puVar19 + -2) = (uVar36 | 1) + 0x738c8;
  func_0x00e0bfbc((int)puVar19 - 0x34);
  if (cVar5 == '\0') {
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar9;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xf9);
    *(undefined4 *)PTR_DAT_0127cbdc = uVar9;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xfa);
    *(undefined4 *)PTR_DAT_0127cc0c = uVar9;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar9;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar9;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xfb);
    *(undefined4 *)PTR_DAT_0127cc4c = uVar9;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000115);
    *(undefined4 *)PTR_DAT_0127cbac = uVar9;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar9;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar9;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar9;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar9;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x143);
    *(undefined4 *)PTR_DAT_0127cfcc = uVar9;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x144);
    cRam0141c4d8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar9;
  }
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar19 + -0x15) = 0;
  *(undefined4 *)((int)puVar19 - 0xa4) = uVar9;
  *(undefined4 *)(puVar19 + -0x14) = uVar14;
  *(undefined4 *)((int)puVar19 - 0x9c) = uVar16;
  *(undefined4 *)(puVar19 + -0x17) = 0;
  *(undefined4 *)((int)puVar19 - 0xb4) = uVar9;
  *(undefined4 *)(puVar19 + -0x16) = uVar14;
  *(undefined4 *)((int)puVar19 - 0xac) = uVar16;
  *(undefined4 *)((int)puVar19 - 0x8c) = 0;
  *(undefined4 *)(puVar19 + -0x12) = 0;
  *(undefined4 *)((int)puVar19 - 0x94) = 0;
  *(undefined4 *)((int)puVar19 - 0xc4) = 0;
  *(undefined4 *)(puVar19 + -0x18) = uVar9;
  *(undefined4 *)((int)puVar19 - 0xbc) = uVar14;
  *(undefined4 *)(puVar19 + -0x17) = uVar16;
  *(undefined4 *)((int)puVar19 - 0xdc) = 0;
  *(undefined4 *)(puVar19 + -0x1c) = 0;
  *(undefined4 *)((int)puVar19 - 0x84) = 0;
  *(undefined4 *)(puVar19 + -0x10) = uVar9;
  *(undefined4 *)((int)puVar19 - 0x7c) = uVar14;
  *(undefined4 *)(puVar19 + -0xf) = uVar16;
  *(undefined4 *)(puVar19 + -0x11) = 0;
  *(undefined4 *)(puVar19 + -0x13) = 0;
  *(undefined4 *)((int)puVar19 - 0xd4) = 0;
  *(undefined4 *)(puVar19 + -0x1a) = uVar9;
  *(undefined4 *)((int)puVar19 - 0xcc) = uVar14;
  *(undefined4 *)(puVar19 + -0x19) = uVar16;
  *(undefined4 *)(puVar19 + -0x1b) = 0;
  puVar4 = PTR_DAT_0127ccac;
  if (*(char *)(*(int *)((int)puVar19 - 0x6c) + 0x140) != '\0') goto LAB_000742f4;
  iVar10 = *(int *)PTR_DAT_0127ccac;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    func_0x00e97f1c();
    iVar10 = *(int *)puVar4;
  }
  puVar21 = (undefined4 *)0xffffffff;
  uVar9 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x14);
  *(undefined4 *)(puVar19 + -6) = 0xffffffff;
  uVar9 = UnityEngine.GameObject::FindGameObjectsWithTag(0,uVar9,0);
  *(undefined4 *)(puVar19 + -0xd) = uVar9;
  puVar4 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  *(undefined4 *)(puVar19 + -6) = 0xffffffff;
  iVar10 = GameApp::GetInstance(0,0);
  if (iVar10 != 0) {
    puVar21 = (undefined4 *)0xffffffff;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    iVar10 = GameApp::GetGameWorld(iVar10,0);
    if (iVar10 == 0) goto LAB_0007431a;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar9 = GameWorld::GetRemotePlayers(iVar10,0);
    *(undefined4 *)((int)puVar19 - 100) = uVar9;
    if (*(int *)(puVar19 + -0xd) != 0) {
      uVar9 = *(undefined4 *)(*(int *)(puVar19 + -0xd) + 0xc);
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      uVar9 = UnityEngine.Random::Range(0,0,uVar9,0);
      *(undefined4 *)(puVar19 + -0xc) = uVar9;
      uVar9 = *(undefined4 *)PTR_DAT_0127cbdc;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      uVar9 = func_0x00e919f4(uVar9);
      *(undefined4 *)((int)puVar19 - 0x5c) = uVar9;
      uVar14 = *(undefined4 *)PTR_DAT_0127cbac;
      uVar9 = *(undefined4 *)((int)puVar19 - 0x5c);
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(uVar9,uVar14);
      for (puVar21 = *(undefined4 **)(puVar19 + -0xc);
          (int)puVar21 < (int)*(undefined4 **)(*(int *)(puVar19 + -0xd) + 0xc);
          puVar21 = (undefined4 *)((int)puVar21 + 1)) {
        if (*(undefined4 **)(*(int *)(puVar19 + -0xd) + 0xc) <= puVar21) {
          *(undefined4 *)(puVar19 + -6) = 0xffffffff;
          func_0x00e89b48();
          *(undefined4 *)(puVar19 + -6) = 0xffffffff;
          func_0x00e89944();
        }
        if (*(int *)((int)puVar19 - 0x5c) == 0) goto LAB_00074310;
        uVar9 = *(undefined4 *)((int)puVar19 - 0x5c);
        uVar14 = *(undefined4 *)(*(int *)(puVar19 + -0xd) + (int)puVar21 * 4 + 0x10);
        *(undefined4 *)(puVar19 + -6) = 0xffffffff;
        func_0x00e97d5c((int)puVar19 - 0x74,0x16,uVar9);
        uVar9 = *(undefined4 *)((int)puVar19 - 0x74);
        pcVar17 = (code *)**(undefined4 **)(puVar19 + -0xe);
        *(undefined4 *)(puVar19 + -6) = 0xffffffff;
        (*pcVar17)(uVar9,uVar14);
      }
      if (*(int *)(puVar19 + -0xc) < 1) {
        *(undefined **)(puVar19 + -0x31) = puVar4;
        if (*(int *)((int)puVar19 - 0x5c) == 0) goto LAB_00074310;
      }
      else {
        *(undefined **)(puVar19 + -0x31) = puVar4;
        iVar10 = *(int *)(puVar19 + -0xd);
        puVar21 = (undefined4 *)0x0;
        do {
          if (*(undefined4 **)(*(int *)(puVar19 + -0xd) + 0xc) <= puVar21) {
            *(undefined4 *)(puVar19 + -6) = 0xffffffff;
            func_0x00e89b48();
            *(undefined4 *)(puVar19 + -6) = 0xffffffff;
            func_0x00e89944();
          }
          if (*(int *)((int)puVar19 - 0x5c) == 0) goto LAB_00074310;
          uVar9 = *(undefined4 *)((int)puVar19 - 0x5c);
          uVar14 = *(undefined4 *)(iVar10 + 0x10 + (int)puVar21 * 4);
          *(undefined4 *)(puVar19 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar19 - 0x74,0x16,uVar9);
          uVar9 = *(undefined4 *)((int)puVar19 - 0x74);
          pcVar17 = (code *)**(undefined4 **)(puVar19 + -0xe);
          *(undefined4 *)(puVar19 + -6) = 0xffffffff;
          (*pcVar17)(uVar9,uVar14);
          puVar21 = (undefined4 *)((int)puVar21 + 1);
        } while ((int)puVar21 < *(int *)(puVar19 + -0xc));
      }
      piVar29 = (int *)PTR_DAT_0127cc0c;
      uVar9 = _UNK_00073f84;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = in_q4._8_8_;
      auVar39 = auVar1 << 0x40;
      uVar14 = 0xffffffff;
      *(undefined **)((int)puVar19 - 0x16c) = PTR_DAT_0127cc0c;
      uVar16 = 0xffffffff;
      fVar35 = 0.0;
      puVar21 = (undefined4 *)0x0;
      *(undefined **)((int)puVar19 - 0x164) = PTR_DAT_0127cb74;
      *(undefined **)(puVar19 + -0x2b) = PTR_DAT_0127cacc;
      *(undefined **)((int)puVar19 - 0x15c) = PTR_DAT_0127cae0;
      *(undefined **)((int)puVar19 - 0x18c) = PTR_DAT_0127cc1c;
      *(undefined **)(puVar19 + -0x2e) = PTR_DAT_0127caf4;
      *(undefined4 *)(puVar19 + -0x2d) = 0;
      *(undefined **)((int)puVar19 - 0x174) = PTR_DAT_0127c314;
      iVar10 = 0;
      while( true ) {
        iVar20 = (int)puVar19 - 0x74;
        *(int *)((int)puVar19 - 0x3c) = iVar10;
        *(undefined4 *)((int)puVar19 - 0x4c) = uVar14;
        *(undefined4 **)(puVar19 + -7) = puVar21;
        *(float *)(puVar19 + -8) = fVar35;
        *(int *)((int)puVar19 - 0x44) = auVar39._0_4_;
        *(undefined4 *)(puVar19 + -9) = uVar16;
        uVar14 = *(undefined4 *)((int)puVar19 - 0x5c);
        *(undefined4 *)(puVar19 + -6) = 0xffffffff;
        func_0x00e97d5c(fVar35,iVar20,0x14,uVar14);
        uVar14 = *(undefined4 *)((int)puVar19 - 0x74);
        pcVar17 = (code *)**(undefined4 **)(puVar19 + -0xe);
        *(undefined4 *)(puVar19 + -6) = 0xffffffff;
        iVar10 = (*pcVar17)(uVar14);
        puVar26 = (undefined4 *)0xffffffff;
        if (iVar10 <= *(int *)((int)puVar19 - 0x3c)) break;
        uVar14 = *(undefined4 *)((int)puVar19 - 0x5c);
        *(undefined4 *)(puVar19 + -6) = 0xffffffff;
        func_0x00e97d5c(iVar20,0x1f,uVar14);
        uVar14 = *(undefined4 *)((int)puVar19 - 0x74);
        pcVar17 = (code *)**(undefined4 **)(puVar19 + -0xe);
        uVar16 = *(undefined4 *)((int)puVar19 - 0x3c);
        *(undefined4 *)(puVar19 + -6) = 0xffffffff;
        iVar10 = (*pcVar17)(uVar14,uVar16);
        if (iVar10 == 0) goto LAB_00074310;
        *(undefined4 *)(puVar19 + -6) = 0xffffffff;
        iVar10 = UnityEngine.Object::get_name(iVar10,0);
        if (((*(byte *)(*piVar29 + 0xad) & 1) != 0) && (*(int *)(*piVar29 + 0x60) == 0)) {
          *(undefined4 *)(puVar19 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        puVar21 = (undefined4 *)0x0;
        if (iVar10 == 0) goto LAB_00074310;
        uVar14 = *(undefined4 *)(*(int *)(*piVar29 + 0x50) + 8);
        *(undefined4 *)(puVar19 + -6) = 0xffffffff;
        iVar10 = System.String::StartsWith(iVar10,uVar14,0);
        uVar14 = *(undefined4 *)((int)puVar19 - 0x4c);
        uVar16 = *(undefined4 *)(puVar19 + -9);
        auVar40._4_12_ = auVar39._4_12_;
        auVar40._0_4_ = *(undefined4 *)((int)puVar19 - 0x44);
        fVar35 = *(float *)(puVar19 + -8);
        puVar21 = *(undefined4 **)(puVar19 + -7);
        auVar39 = auVar40;
        if (iVar10 == 1) {
          uVar14 = *(undefined4 *)((int)puVar19 - 0x5c);
          *(undefined4 *)(puVar19 + -6) = 0xffffffff;
          func_0x00e97d5c(iVar20,0x1f,uVar14);
          uVar14 = *(undefined4 *)((int)puVar19 - 0x74);
          pcVar17 = (code *)**(undefined4 **)(puVar19 + -0xe);
          uVar16 = *(undefined4 *)((int)puVar19 - 0x3c);
          *(undefined4 *)(puVar19 + -6) = 0xffffffff;
          iVar10 = (*pcVar17)(uVar14,uVar16);
          if (iVar10 != 0) {
            *(undefined4 *)(puVar19 + -6) = 0xffffffff;
            iVar10 = UnityEngine.GameObject::get_transform(iVar10,0);
            if (iVar10 != 0) {
              iVar20 = *(int *)((int)puVar19 - 100);
              *(undefined4 *)(puVar19 + -6) = 0xffffffff;
              UnityEngine.Transform::get_position((int)puVar19 - 0xec,iVar10,0);
              puVar21 = (undefined4 *)0x0;
              *(undefined4 *)((int)puVar19 - 0xf4) = 0;
              *(undefined4 *)(puVar19 + -0x1f) = 0;
              *(undefined4 *)(puVar19 + -0x1e) = 0;
              *(undefined4 *)(puVar19 + -6) = 0xffffffff;
              *(undefined4 *)(puVar19 + -0x3a) = 0;
              UnityEngine.Vector3::_ctor(puVar19 + -0x1f,0,0x3f800000,0);
              uVar14 = *(undefined4 *)((int)puVar19 - 0xe4);
              uVar16 = *(undefined4 *)((int)puVar19 - 0xec);
              uVar18 = *(undefined4 *)(puVar19 + -0x1d);
              uVar27 = *(undefined4 *)((int)puVar19 - 0xf4);
              uVar23 = *(undefined4 *)(puVar19 + -0x1e);
              *(undefined4 *)(puVar19 + -6) = 0xffffffff;
              *(undefined4 *)(puVar19 + -0x3a) = uVar14;
              *(undefined4 *)((int)puVar19 - 0x1cc) = *(undefined4 *)(puVar19 + -0x1f);
              *(undefined4 *)(puVar19 + -0x39) = uVar27;
              *(undefined4 *)((int)puVar19 - 0x1c4) = uVar23;
              *(undefined4 *)(puVar19 + -0x38) = 0;
              UnityEngine.Vector3::op_Addition((int)puVar19 - 0x104,0,uVar16,uVar18);
              if (iVar20 != 0) {
                uVar14 = *(undefined4 *)((int)puVar19 - 100);
                puVar21 = (undefined4 *)((int)puVar19 - 0x114);
                *(undefined4 *)(puVar19 + -0x2f) = *(undefined4 *)((int)puVar19 - 0x104);
                *(undefined4 *)((int)puVar19 - 0x17c) = *(undefined4 *)(puVar19 + -0x20);
                *(undefined4 *)(puVar19 + -0x30) = *(undefined4 *)((int)puVar19 - 0xfc);
                uVar16 = **(undefined4 **)((int)puVar19 - 0x164);
                *(undefined4 *)(puVar19 + -6) = 0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator(puVar21,uVar14,uVar16);
                uVar14 = *(undefined4 *)(puVar19 + -0x22);
                uVar16 = *(undefined4 *)((int)puVar19 - 0x10c);
                uVar18 = *(undefined4 *)(puVar19 + -0x21);
                bVar6 = 0;
                *(undefined4 *)((int)puVar19 - 0x84) = *puVar21;
                *(undefined4 *)(puVar19 + -0x10) = uVar14;
                *(undefined4 *)((int)puVar19 - 0x7c) = uVar16;
                *(undefined4 *)(puVar19 + -0xf) = uVar18;
                uVar14 = uVar9;
                do {
                  *(byte *)((int)puVar19 - 0x54) = bVar6 & 1;
                  *(uint *)((int)puVar19 - 0x184) = *(byte *)((int)puVar19 - 0x54) ^ 1;
                  do {
                    *(undefined4 *)(puVar19 + -10) = uVar14;
                    do {
                      do {
                        do {
                          uVar16 = **(undefined4 **)(puVar19 + -0x2b);
                          *(undefined4 *)(puVar19 + -6) = 0xe;
                          iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                   MoveNext(uVar14,(int)puVar19 - 0x84,uVar16);
                          auVar40._0_4_ = *(undefined4 *)(puVar19 + -10);
                          if (iVar10 != 1) {
                            piVar29 = *(int **)((int)puVar19 - 0x16c);
                            uVar14 = *(undefined4 *)(puVar19 + -0x10);
                            uVar16 = *(undefined4 *)((int)puVar19 - 0x7c);
                            uVar18 = *(undefined4 *)(puVar19 + -0xf);
                            uVar23 = **(undefined4 **)(puVar19 + -0x2e);
                            *(undefined4 *)((int)puVar19 - 0x154) =
                                 *(undefined4 *)((int)puVar19 - 0x84);
                            *(undefined4 *)(puVar19 + -0x2a) = uVar14;
                            *(undefined4 *)((int)puVar19 - 0x14c) = uVar16;
                            *(undefined4 *)(puVar19 + -0x29) = uVar18;
                            *(undefined4 *)(puVar19 + -6) = 0xffffffff;
                            iVar10 = func_0x00e91990(uVar23);
                            if (iVar10 == 0) goto LAB_00074310;
                            uVar14 = **(undefined4 **)((int)puVar19 - 0x174);
                            *(undefined4 *)(puVar19 + -6) = 0xffffffff;
                            func_0x00e97d9c((int)puVar19 - 0x74,0,uVar14);
                            uVar14 = *(undefined4 *)((int)puVar19 - 0x74);
                            pcVar17 = (code *)**(undefined4 **)(puVar19 + -0xe);
                            *(undefined4 *)(puVar19 + -6) = 0xffffffff;
                            (*pcVar17)(uVar14);
                            puVar21 = (undefined4 *)0x0;
                            fVar8 = auVar40._0_4_;
                            if (*(char *)((int)puVar19 - 0x54) == '\x01') {
                              uVar14 = *(undefined4 *)((int)puVar19 - 0x4c);
                              uVar16 = *(undefined4 *)(puVar19 + -9);
                              uVar18 = *(undefined4 *)((int)puVar19 - 0x44);
                              fVar35 = *(float *)(puVar19 + -8);
                              if (*(float *)((int)puVar19 - 0x44) < fVar8) {
                                uVar16 = *(undefined4 *)(puVar19 + -9);
                                fVar35 = *(float *)(puVar19 + -8);
                                uVar14 = *(undefined4 *)((int)puVar19 - 0x3c);
                                auVar39 = auVar40;
                                goto LAB_00073cbc;
                              }
                            }
                            else {
                              puVar26 = *(undefined4 **)((int)puVar19 - 0x3c);
                              if (_UNK_00074340 <= fVar8) goto LAB_00074184;
                              uVar14 = *(undefined4 *)((int)puVar19 - 0x4c);
                              uVar16 = *(undefined4 *)(puVar19 + -9);
                              uVar18 = *(undefined4 *)((int)puVar19 - 0x44);
                              fVar35 = *(float *)(puVar19 + -8);
                              if (*(float *)(puVar19 + -8) < fVar8) {
                                uVar14 = *(undefined4 *)((int)puVar19 - 0x4c);
                                uVar18 = *(undefined4 *)((int)puVar19 - 0x44);
                                uVar16 = *(undefined4 *)((int)puVar19 - 0x3c);
                                fVar35 = fVar8;
                              }
                            }
                            auVar39._4_4_ = extraout_s5;
                            auVar39._0_4_ = uVar18;
                            auVar39._8_8_ = auVar40._8_8_;
                            goto LAB_00073cbc;
                          }
                          uVar14 = **(undefined4 **)((int)puVar19 - 0x15c);
                          *(undefined4 *)(puVar19 + -6) = 0xf;
                          iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                   get_Current((int)puVar19 - 0x84,uVar14);
                          uVar14 = extraout_s0;
                        } while (iVar10 == 0);
                        *(undefined4 *)(puVar19 + -6) = 1;
                        *(int *)(puVar19 + -0x2c) = iVar10;
                        iVar10 = Player::InPlayingState(iVar10);
                        uVar14 = extraout_s0_00;
                      } while (iVar10 != 1);
                      uVar14 = *(undefined4 *)((int)puVar19 - 0x6c);
                      *(undefined4 *)(puVar19 + -6) = 2;
                      iVar10 = Player::IsSameTeam(uVar14,*(undefined4 *)(puVar19 + -0x2c));
                      uVar14 = extraout_s0_01;
                    } while (iVar10 != 0);
                    iVar10 = *(int *)(*(int *)(puVar19 + -0x2c) + 0xc);
                    if (iVar10 == 0) {
                      *(undefined4 *)(puVar19 + -6) = 3;
                      func_0x00e899f0();
                      iVar10 = extraout_r1;
                    }
                    *(undefined4 *)(puVar19 + -6) = 4;
                    UnityEngine.Transform::get_position(puVar19 + -0x24,iVar10,0);
                    *(undefined4 *)(puVar19 + -0x25) = 0;
                    *(undefined4 *)((int)puVar19 - 300) = 0;
                    *(undefined4 *)((int)puVar19 - 0x124) = 0;
                    *(undefined4 *)(puVar19 + -6) = 5;
                    *(undefined4 *)(puVar19 + -0x3a) = 0;
                    UnityEngine.Vector3::_ctor((int)puVar19 - 300,0,0x3f800000,0);
                    puVar21 = (undefined4 *)0x6;
                    uVar16 = *(undefined4 *)(puVar19 + -0x24);
                    uVar18 = *(undefined4 *)((int)puVar19 - 0x11c);
                    uVar14 = *(undefined4 *)((int)puVar19 - 300);
                    uVar27 = *(undefined4 *)(puVar19 + -0x25);
                    uVar23 = *(undefined4 *)((int)puVar19 - 0x124);
                    *(undefined4 *)(puVar19 + -6) = 6;
                    *(undefined4 *)(puVar19 + -0x3a) = *(undefined4 *)(puVar19 + -0x23);
                    *(undefined4 *)((int)puVar19 - 0x1cc) = uVar14;
                    *(undefined4 *)(puVar19 + -0x39) = uVar27;
                    *(undefined4 *)((int)puVar19 - 0x1c4) = uVar23;
                    *(undefined4 *)(puVar19 + -0x38) = 0;
                    UnityEngine.Vector3::op_Addition(puVar19 + -0x27,0,uVar16,uVar18);
                    uVar14 = *(undefined4 *)(puVar19 + -0x27);
                    uVar16 = *(undefined4 *)((int)puVar19 - 0x134);
                    *(undefined4 *)(puVar19 + -6) = 7;
                    *(undefined4 *)(puVar19 + -0x3a) = *(undefined4 *)(puVar19 + -0x26);
                    *(undefined4 *)((int)puVar19 - 0x1cc) = *(undefined4 *)(puVar19 + -0x2f);
                    *(undefined4 *)(puVar19 + -0x39) = *(undefined4 *)((int)puVar19 - 0x17c);
                    *(undefined4 *)((int)puVar19 - 0x1c4) = *(undefined4 *)(puVar19 + -0x30);
                    *(undefined4 *)(puVar19 + -0x38) = 0;
                    UnityEngine.Vector3::op_Subtraction((int)puVar19 - 0x144,0,uVar14,uVar16);
                    uVar14 = *(undefined4 *)((int)puVar19 - 0x144);
                    *(undefined4 *)(puVar19 + -0x11) = *(undefined4 *)((int)puVar19 - 0x13c);
                    *(undefined4 *)(puVar19 + -0x12) = uVar14;
                    *(undefined4 *)((int)puVar19 - 0x8c) = *(undefined4 *)(puVar19 + -0x28);
                    *(undefined4 *)(puVar19 + -6) = 8;
                    *(undefined4 *)(puVar19 + -0x3a) = 0;
                    UnityEngine.Vector3::_ctor
                              (puVar19 + -0x1c,*(undefined4 *)(puVar19 + -0x12),0,
                               *(undefined4 *)(puVar19 + -0x11));
                    *(undefined4 *)(puVar19 + -6) = 9;
                    fVar8 = (float)UnityEngine.Vector3::get_sqrMagnitude(puVar19 + -0x1c,0);
                    fVar35 = *(float *)(puVar19 + -10);
                    if (fVar8 < *(float *)(puVar19 + -10)) {
                      fVar35 = fVar8;
                    }
                    *(float *)(puVar19 + -0xb) = fVar35;
                    uVar14 = *(undefined4 *)(puVar19 + -0xb);
                  } while (((uint)(fVar8 < _UNK_00073f88) & *(uint *)((int)puVar19 - 0x184)) == 0);
                  uVar14 = *(undefined4 *)((int)puVar19 - 0x8c);
                  uVar16 = *(undefined4 *)(puVar19 + -0x11);
                  *(undefined4 *)(puVar19 + -6) = 10;
                  *(undefined4 *)(puVar19 + -0x3a) = *(undefined4 *)(puVar19 + -0x12);
                  *(undefined4 *)((int)puVar19 - 0x1cc) = uVar14;
                  *(undefined4 *)(puVar19 + -0x39) = uVar16;
                  uVar14 = *(undefined4 *)(puVar19 + -0x2f);
                  uVar16 = *(undefined4 *)((int)puVar19 - 0x17c);
                  uVar18 = *(undefined4 *)(puVar19 + -0x30);
                  *(undefined4 *)((int)puVar19 - 0x1c4) = 0;
                  UnityEngine.Ray::_ctor(puVar19 + -0x15,uVar14,uVar16,uVar18);
                  *(undefined4 *)(puVar19 + -6) = 0xb;
                  uVar14 = UnityEngine.Vector3::get_magnitude(puVar19 + -0x12,0);
                  *(undefined4 *)(puVar19 + -0x2c) = uVar14;
                  uVar27 = *(undefined4 *)(puVar19 + -0x15);
                  iVar10 = **(int **)((int)puVar19 - 0x18c);
                  uVar14 = *(undefined4 *)((int)puVar19 - 0xa4);
                  uVar16 = *(undefined4 *)(puVar19 + -0x14);
                  uVar33 = *(undefined4 *)((int)puVar19 - 0x9c);
                  uVar18 = *(undefined4 *)((int)puVar19 - 0x94);
                  uVar23 = *(undefined4 *)(puVar19 + -0x13);
                  if ((*(byte *)(iVar10 + 0xad) & 1) != 0) {
                    *(undefined4 *)(puVar19 + -0x34) = uVar18;
                    *(undefined4 *)((int)puVar19 - 0x19c) = uVar23;
                    *(undefined4 *)(puVar19 + -0x33) = uVar33;
                    iVar20 = *(int *)(iVar10 + 0x60);
                    *(undefined4 *)((int)puVar19 - 0x194) = uVar16;
                    *(undefined4 *)(puVar19 + -0x32) = uVar14;
                    *(undefined4 *)((int)puVar19 - 0x184) = uVar27;
                    if (iVar20 == 0) {
                      *(undefined4 *)(puVar19 + -6) = 0xc;
                      func_0x00e97f1c();
                      iVar10 = **(int **)((int)puVar19 - 0x18c);
                    }
                    uVar27 = *(undefined4 *)((int)puVar19 - 0x184);
                    uVar14 = *(undefined4 *)(puVar19 + -0x32);
                    uVar16 = *(undefined4 *)((int)puVar19 - 0x194);
                    uVar18 = *(undefined4 *)(puVar19 + -0x34);
                    uVar23 = *(undefined4 *)((int)puVar19 - 0x19c);
                    uVar33 = *(undefined4 *)(puVar19 + -0x33);
                  }
                  iVar10 = *(int *)(iVar10 + 0x50);
                  uVar15 = *(undefined4 *)(puVar19 + -0x2c);
                  uVar37 = *(uint *)(iVar10 + 4);
                  uVar31 = *(uint *)(iVar10 + 8);
                  uVar36 = *(uint *)(iVar10 + 0x10);
                  *(undefined4 *)(puVar19 + -6) = 0xd;
                  *(undefined4 *)(puVar19 + -0x37) = 0;
                  puVar21 = (undefined4 *)(1 << (uVar31 & 0x1f));
                  *(uint *)((int)puVar19 - 0x1bc) =
                       1 << (uVar36 & 0x1f) | 1 << (uVar37 & 0x1f) | (uint)puVar21;
                  *(undefined4 *)(puVar19 + -0x38) = uVar15;
                  *(uint *)((int)puVar19 - 0x1c4) = (int)puVar19 - 0xd4;
                  *(undefined4 *)(puVar19 + -0x39) = uVar18;
                  *(undefined4 *)((int)puVar19 - 0x1cc) = uVar23;
                  *(undefined4 *)(puVar19 + -0x3a) = uVar33;
                  bVar6 = UnityEngine.Physics::Raycast(uVar15,0,uVar27,uVar14,uVar16);
                  uVar14 = *(undefined4 *)(puVar19 + -0xb);
                  bVar6 = bVar6 ^ 1 | *(byte *)((int)puVar19 - 0x54);
                } while( true );
              }
            }
          }
          goto LAB_00074310;
        }
LAB_00073cbc:
        iVar10 = *(int *)((int)puVar19 - 0x3c) + 1;
      }
LAB_00074184:
      puVar21 = *(undefined4 **)(puVar19 + -9);
      puVar30 = *(undefined4 **)((int)puVar19 - 0x4c);
      iVar10 = *(int *)(puVar19 + -0xc);
      uVar14 = *(undefined4 *)(*(int *)(puVar19 + -0xd) + 0xc);
      uVar9 = *(undefined4 *)PTR_DAT_0127cc4c;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      uVar9 = func_0x00e919f4(uVar9);
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      if (puVar26 != (undefined4 *)0xffffffff) {
        puVar21 = puVar26;
      }
      if (puVar21 == (undefined4 *)0xffffffff) {
        puVar21 = puVar30;
      }
      if (puVar21 != (undefined4 *)0xffffffff) {
        iVar10 = iVar10 + (int)puVar21;
      }
      uVar7 = func_0x00e0c25c(iVar10,uVar14);
      PlayerRebirthRequest::_ctor(uVar9,uVar7,0);
      if (((*(byte *)(**(int **)(puVar19 + -0x31) + 0xad) & 1) != 0) &&
         (*(int *)(**(int **)(puVar19 + -0x31) + 0x60) == 0)) {
        *(undefined4 *)(puVar19 + -6) = 0xffffffff;
        func_0x00e97f1c();
      }
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      iVar10 = GameApp::GetInstance(0,0);
      if (iVar10 != 0) {
        puVar21 = (undefined4 *)0xffffffff;
        *(undefined4 *)(puVar19 + -6) = 0xffffffff;
        iVar10 = GameApp::GetNetworkManager(iVar10,0);
        if (iVar10 == 0) goto LAB_0007431a;
        *(undefined4 *)(puVar19 + -6) = 0xffffffff;
        NetworkManager::SendRequest(iVar10,uVar9,0);
        puVar4 = PTR_DAT_0127c380;
        *(undefined1 *)(*(int *)((int)puVar19 - 0x6c) + 0x140) = 1;
        uVar9 = *(undefined4 *)(*(int *)((int)puVar19 - 0x6c) + 0x118);
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          *(undefined4 *)(puVar19 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        uVar14 = *(undefined4 *)PTR_DAT_0127cfcc;
        *(undefined4 *)(puVar19 + -6) = 0xffffffff;
        uVar9 = System.String::Concat(0,uVar14,uVar9,0);
        *(undefined4 *)(puVar19 + -6) = 0xffffffff;
        UnityEngine.Debug::Log(0,uVar9,0);
        uVar9 = *(undefined4 *)PTR_DAT_0127cfd0;
        *(undefined4 *)(puVar19 + -6) = 0xffffffff;
        iVar10 = UnityEngine.GameObject::Find(0,uVar9,0);
        *(undefined4 *)(puVar19 + -6) = 0xffffffff;
        iVar20 = UnityEngine.Object::op_Inequality(0,iVar10,0,0);
        if (iVar20 != 1) goto LAB_000742f4;
        puVar21 = (undefined4 *)0x0;
        if (iVar10 != 0) {
          uVar9 = *(undefined4 *)PTR_DAT_0127cb30;
          *(undefined4 *)(puVar19 + -6) = 0xffffffff;
          iVar10 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(iVar10,uVar9);
          *(undefined4 *)(puVar19 + -6) = 0xffffffff;
          iVar20 = UnityEngine.Object::op_Inequality(0,iVar10,0,0);
          if (iVar20 != 1) {
LAB_000742f4:
            uVar36 = func_0x00e0bfa4((int)puVar19 - 0x34);
            return uVar36;
          }
          puVar21 = (undefined4 *)0x0;
          if (iVar10 != 0) {
            *(undefined4 *)(puVar19 + -6) = 0xffffffff;
            InGameUIScript::WaitVSRebirthEnd(iVar10,0);
            goto LAB_000742f4;
          }
        }
      }
    }
  }
LAB_00074310:
  *(undefined4 *)(puVar19 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_0007431a:
  *(undefined4 **)(puVar19 + -6) = puVar21;
  func_0x00e899f0();
  *(undefined4 *)(puVar19 + -6) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)(puVar19 + -6) = 0xffffffff;
  func_0x00047c54(*(undefined4 *)(puVar19 + -0x2d));
                    /* WARNING: Could not recover jumptable at 0x00074338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar36 = (*UNRECOVERED_JUMPTABLE)();
  return uVar36;
}



// void VIPVersusBattleHUD__UpdatePopulation (VIPVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x221fb8

/* WARNING: Removing unreachable block (ram,0x000740fc) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint VIPVersusBattleHUD::UpdatePopulation(int param_1)

{
  undefined4 ******ppppppuVar1;
  undefined1 auVar2 [16];
  undefined4 *******pppppppuVar3;
  undefined1 auVar4 [16];
  undefined *puVar5;
  char cVar6;
  byte bVar7;
  undefined1 uVar8;
  float fVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  int extraout_r1;
  undefined4 uVar17;
  undefined4 uVar18;
  code *UNRECOVERED_JUMPTABLE;
  code *pcVar19;
  undefined4 uVar20;
  undefined8 *puVar21;
  undefined4 *puVar22;
  char *pcVar23;
  undefined4 uVar24;
  uint uVar25;
  char *pcVar26;
  int iVar27;
  undefined4 *puVar28;
  undefined4 uVar29;
  char *unaff_r6;
  char *pcVar30;
  int *piVar31;
  undefined4 *puVar32;
  char *unaff_r8;
  uint uVar33;
  char *unaff_r10;
  char **ppcVar34;
  undefined4 uVar35;
  bool bVar36;
  float fVar37;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  uint extraout_s0_02;
  uint uVar38;
  uint extraout_s0_03;
  ulonglong uVar39;
  undefined4 extraout_s5;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 in_q4 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar42;
  char *apcStack_138 [2];
  char *pcStack_130;
  uint uStack_12c;
  undefined4 *******pppppppuStack_128;
  code *pcStack_124;
  char *pcStack_120;
  undefined4 uStack_11c;
  uint uStack_118;
  undefined4 *puStack_114;
  char *pcStack_110;
  char *pcStack_10c;
  undefined4 ******ppppppuStack_f8;
  undefined4 uStack_f4;
  char *pcStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e4;
  undefined4 *puStack_e0;
  undefined8 uStack_dc;
  undefined8 uStack_d4;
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
  char *pcStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined4 ******ppppppuStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  ppppppuVar1 = (undefined4 ******)((int)register0x00000054 + -8);
  uStack_60 = in_q4._0_8_;
  uStack_58 = in_q4._8_8_;
  puStack_6c = (undefined1 *)&pcStack_f0;
  uVar25 = (uint)bRam0141e7a4;
  iStack_78 = iRam00226464 + 0x225ff4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00226468 | 1) + 0x226008;
  iStack_a4 = param_1;
  ppppppuStack_74 = ppppppuVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar25 == 0) {
    uVar25 = 0xffffffff;
    pcStack_90 = (char *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    pcStack_90 = (char *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar10;
    pcStack_90 = (char *)0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    pcStack_90 = (char *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    pcStack_90 = (char *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar10;
    pcStack_90 = (char *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar10;
    pcStack_90 = (char *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar10;
    bRam0141e7a4 = 1;
  }
  puVar22 = (undefined4 *)0xffffffff;
  uStack_bc = 0;
  uStack_b8 = 0;
  uStack_b4 = 0;
  uStack_b0 = 0;
  pcStack_90 = (char *)0xffffffff;
  iVar11 = Res2DManager::GetInstance(0,0);
  pcVar30 = unaff_r6;
  if (iVar11 != 0) {
    iVar11 = *(int *)(iVar11 + 0x1c);
    puVar22 = (undefined4 *)0x0;
    if (iVar11 == 0) {
LAB_00226436:
      pcStack_90 = (char *)0xffffffff;
      func_0x00e899f0();
      pcVar30 = unaff_r6;
    }
    else {
      if (*(int *)(iVar11 + 0xc) == 0) {
        uVar25 = 0xffffffff;
        pcStack_90 = (char *)0xffffffff;
        func_0x00e89b48();
        pcStack_90 = (char *)0xffffffff;
        func_0x00e89944();
      }
      iStack_a0 = *(int *)(iVar11 + 0x10);
      if (iStack_a0 == 0) {
LAB_0022641a:
        uVar25 = __Unwind_SjLj_Unregister(auStack_94);
        return uVar25;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        pcStack_90 = (char *)0xffffffff;
        func_0x00e97f1c();
      }
      puVar22 = (undefined4 *)0xffffffff;
      pcStack_90 = (char *)0xffffffff;
      iVar11 = GameApp::GetInstance(0,0);
      if (iVar11 != 0) {
        pcStack_90 = (char *)0xffffffff;
        iVar11 = GameApp::GetGameWorld(iVar11,0);
        if (iVar11 == 0) goto LAB_00226436;
        puVar22 = (undefined4 *)0xffffffff;
        pcStack_90 = (char *)0xffffffff;
        iVar11 = GameWorld::GetRemotePlayers(iVar11,0);
        if (iVar11 != 0) {
          pcStack_90 = (char *)0xffffffff;
          puVar22 = &uStack_cc;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (puVar22,iVar11,*(undefined4 *)PTR_DAT_0127cb74);
          iStack_98 = 1;
          uStack_bc = uStack_cc;
          uStack_b8 = uStack_c8;
          uStack_b4 = uStack_c4;
          uStack_b0 = uStack_c0;
          iStack_9c = 0;
          puStack_e0 = (undefined4 *)PTR_DAT_0127cacc;
          puStack_e4 = (undefined4 *)PTR_DAT_0127cae0;
          do {
            iVar11 = iStack_98;
            do {
              iStack_98 = iVar11;
              do {
                pcStack_90 = (char *)0x3;
                iVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                   (&uStack_bc,*puStack_e0);
                if (iVar11 != 1) {
                  unaff_r8 = (char *)0x0;
                  uVar25 = 1;
                  uStack_dc = CONCAT44(uStack_b8,uStack_bc);
                  auVar4._8_4_ = uStack_b4;
                  auVar4._0_8_ = uStack_dc;
                  auVar4._12_4_ = uStack_b0;
                  unaff_r6 = (char *)0xffffffff;
                  uStack_d4 = auVar4._8_8_;
                  pcStack_90 = (char *)0xffffffff;
                  iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                  pcVar30 = unaff_r6;
                  if (iVar11 == 0) goto LAB_00226446;
                  pcStack_90 = (char *)0xffffffff;
                  func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
                  pcStack_90 = (char *)0xffffffff;
                  (*(code *)*puStack_a8)(uStack_ac);
                  puVar22 = (undefined4 *)0x1;
                  if (*(int *)(iStack_a4 + 0xe8) == 0) goto LAB_00226436;
                  puVar22 = (undefined4 *)0xffffffff;
                  uVar25 = 0;
                  pcStack_90 = (char *)0xffffffff;
                  pcStack_f0 = (char *)0x0;
                  UIImage::SetTexture(*(int *)(iStack_a4 + 0xe8),iStack_a0,9,iStack_98 + 5);
                  if (*(int *)(iStack_a4 + 0xec) == 0) goto LAB_00226440;
                  pcStack_90 = (char *)0xffffffff;
                  pcStack_f0 = (char *)0x0;
                  UIImage::SetTexture(*(int *)(iStack_a4 + 0xec),iStack_a0,9,iStack_9c);
                  if (*(int *)(iStack_a4 + 0xe8) == 0) goto LAB_00226436;
                  puVar22 = (undefined4 *)0xffffffff;
                  uVar25 = 0;
                  unaff_r8 = *(char **)(iStack_a4 + 0xfc);
                  pcStack_90 = (char *)0xffffffff;
                  uStack_ec = 0;
                  pcStack_f0 = unaff_r8;
                  UIImage::set_Rect(*(int *)(iStack_a4 + 0xe8),*(undefined4 *)(iStack_a4 + 0xf0),
                                    *(undefined4 *)(iStack_a4 + 0xf4),
                                    *(undefined4 *)(iStack_a4 + 0xf8));
                  if (*(int *)(iStack_a4 + 0xec) == 0) goto LAB_00226440;
                  pcStack_f0 = *(char **)(iStack_a4 + 0x10c);
                  pcStack_90 = (char *)0xffffffff;
                  uStack_ec = 0;
                  UIImage::set_Rect(*(int *)(iStack_a4 + 0xec),*(undefined4 *)(iStack_a4 + 0x100),
                                    *(undefined4 *)(iStack_a4 + 0x104),
                                    *(undefined4 *)(iStack_a4 + 0x108));
                  unaff_r8 = PTR_DAT_0127ccd8;
                  puVar22 = *(undefined4 **)(iStack_a4 + 0xe8);
                  iVar11 = *(int *)PTR_DAT_0127ccd8;
                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                    pcStack_90 = (char *)0xffffffff;
                    func_0x00e97f1c();
                    iVar11 = *(int *)unaff_r8;
                  }
                  unaff_r6 = *(char **)(*(int *)(iVar11 + 0x50) + 600);
                  if (unaff_r6 == (char *)0x0) goto LAB_00226436;
                  uVar25 = *(uint *)(iStack_a4 + 0x118);
                  if (*(uint *)(unaff_r6 + 0xc) <= uVar25) {
                    unaff_r10 = (char *)0xffffffff;
                    pcStack_90 = (char *)0xffffffff;
                    func_0x00e89b48();
                    pcStack_90 = (char *)0xffffffff;
                    func_0x00e89944();
                  }
                  if (puVar22 == (undefined4 *)0x0) goto LAB_00226436;
                  pcVar30 = (char *)0xffffffff;
                  pcStack_f0 = *(char **)(unaff_r6 + uVar25 * 0x10 + 0x1c);
                  pcStack_90 = (char *)0xffffffff;
                  uStack_ec = 0;
                  UIImage::SetColor(puVar22,*(undefined4 *)(unaff_r6 + uVar25 * 0x10 + 0x10),
                                    *(undefined4 *)(unaff_r6 + uVar25 * 0x10 + 0x14),
                                    *(undefined4 *)(unaff_r6 + uVar25 * 0x10 + 0x18));
                  puVar22 = *(undefined4 **)(iStack_a4 + 0xec);
                  uVar25 = *(uint *)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                  if (uVar25 == 0) goto LAB_00226446;
                  unaff_r6 = *(char **)(iStack_a4 + 0x11c);
                  if (*(char **)(uVar25 + 0xc) <= unaff_r6) {
                    unaff_r8 = (char *)0xffffffff;
                    pcStack_90 = (char *)0xffffffff;
                    func_0x00e89b48();
                    pcStack_90 = (char *)0xffffffff;
                    func_0x00e89944();
                  }
                  if (puVar22 == (undefined4 *)0x0) goto LAB_00226436;
                  iVar11 = uVar25 + (int)unaff_r6 * 0x10;
                  pcStack_f0 = *(char **)(iVar11 + 0x1c);
                  pcStack_90 = (char *)0xffffffff;
                  uStack_ec = 0;
                  UIImage::SetColor(puVar22,*(undefined4 *)(iVar11 + 0x10),
                                    *(undefined4 *)(iVar11 + 0x14),*(undefined4 *)(iVar11 + 0x18));
                  goto LAB_0022641a;
                }
                pcStack_90 = (char *)0x4;
                iVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStack_bc,*puStack_e4);
              } while (iVar11 == 0);
              uVar42 = CONCAT44(iVar11,*(int *)(iStack_a4 + 0xc));
              if (*(int *)(iStack_a4 + 0xc) == 0) {
                pcStack_90 = (char *)0x1;
                uVar42 = func_0x00e899f0();
              }
              pcStack_90 = (char *)0x2;
              iVar12 = Player::IsSameTeam((int)uVar42,(int)((ulonglong)uVar42 >> 0x20),0);
              iVar11 = iStack_98 + 1;
            } while (iVar12 != 0);
            iStack_9c = iStack_9c + 1;
          } while( true );
        }
      }
    }
  }
LAB_00226440:
  pcStack_90 = (char *)puVar22;
  func_0x00e899f0();
LAB_00226446:
  pcStack_90 = pcVar30;
  func_0x00e899f0();
  pcStack_90 = (char *)0xffffffff;
  func_0x001c50f0(unaff_r8);
  pcStack_90 = (char *)0xffffffff;
  uVar42 = __Unwind_SjLj_Resume();
  *(char *)((int)puVar22 + (int)((ulonglong)uVar42 >> 0x20)) = (char)uVar42;
  pcVar13 = (char *)((int)uVar42 * 0x100);
  uStack_f4 = 0x226463;
  pcVar23 = &cRam0141e7a8;
  pcStack_110 = unaff_r8;
  pcStack_10c = unaff_r10;
  ppppppuStack_f8 = ppppppuVar1;
  if (cRam0141e7a8 == '\0') {
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    cRam0141e7a8 = '\x01';
  }
  iVar11 = Res2DManager::GetInstance(0,0);
  if (iVar11 != 0) {
    uVar25 = *(uint *)(iVar11 + 0x1c);
  }
  if (iVar11 != 0 && uVar25 != 0) {
    if (*(int *)(uVar25 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar25 = *(uint *)(uVar25 + 0x10);
    iVar11 = Res2DManager::GetInstance(0,0);
    if (iVar11 != 0) {
      pcVar30 = *(char **)(iVar11 + 0x1c);
    }
    if (iVar11 != 0 && pcVar30 != (char *)0x0) {
      uVar38 = extraout_s0_02;
      if (*(uint *)(pcVar30 + 0xc) < 0x1c) {
        func_0x00e89b48();
        uVar38 = func_0x00e89944();
      }
      bVar36 = uVar25 == 0;
      if (!bVar36) {
        uVar25 = *(uint *)(pcVar30 + 0x7c);
      }
      if (bVar36 || uVar25 == 0) {
        return uVar38;
      }
      if (*(int *)(pcVar13 + 0xc) != 0) {
        uVar10 = Player::get_Team(*(int *)(pcVar13 + 0xc),0);
        *(undefined4 *)(pcVar13 + 0x118) = uVar10;
        if (*(int *)(pcVar13 + 0xc) != 0) {
          pcVar30 = *(char **)(pcVar13 + 0xc4);
          pcVar23 = (char *)0x0;
          uVar10 = Player::GetSeatID(*(int *)(pcVar13 + 0xc),0);
          if (pcVar30 != (char *)0x0) {
            pcStack_120 = (char *)0x0;
            UIImage::SetTexture(pcVar30,uVar25,1,uVar10);
            unaff_r8 = PTR_DAT_0127ccd8;
            unaff_r10 = *(char **)(pcVar13 + 0xc4);
            iVar11 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar11 = *(int *)unaff_r8;
            }
            uVar25 = *(uint *)(*(int *)(iVar11 + 0x50) + 600);
            if (uVar25 != 0) {
              pcVar30 = *(char **)(pcVar13 + 0x118);
              if (*(char **)(uVar25 + 0xc) <= pcVar30) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (unaff_r10 != (char *)0x0) {
                iVar11 = uVar25 + (int)pcVar30 * 0x10;
                uVar25 = 0;
                pcStack_120 = *(char **)(iVar11 + 0x1c);
                uStack_11c = 0;
                UIImage::SetColor(unaff_r10,*(undefined4 *)(iVar11 + 0x10),
                                  *(undefined4 *)(iVar11 + 0x14),*(undefined4 *)(iVar11 + 0x18));
                if (*(int *)(pcVar13 + 0xc4) != 0) {
                  pcVar23 = *(char **)(pcVar13 + 0xc0);
                  uStack_11c = 0;
                  pcStack_120 = pcVar23;
                  UIImage::set_Rect(*(int *)(pcVar13 + 0xc4),*(undefined4 *)(pcVar13 + 0xb4),
                                    *(undefined4 *)(pcVar13 + 0xb8),*(undefined4 *)(pcVar13 + 0xbc))
                  ;
                  pcVar30 = *(char **)(pcVar13 + 0x118);
                  *(uint *)(pcVar13 + 0x11c) = (uint)(pcVar30 == (char *)0x0);
                  iVar11 = *(int *)unaff_r8;
                  unaff_r10 = *(char **)(pcVar13 + 0x110);
                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    pcVar30 = *(char **)(pcVar13 + 0x118);
                    iVar11 = *(int *)unaff_r8;
                  }
                  uVar25 = *(uint *)(*(int *)(iVar11 + 0x50) + 600);
                  if (uVar25 != 0) {
                    if (*(char **)(uVar25 + 0xc) <= pcVar30) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (unaff_r10 != (char *)0x0) {
                      iVar11 = uVar25 + (int)pcVar30 * 0x10;
                      pcStack_120 = *(char **)(iVar11 + 0x1c);
                      uStack_11c = 0;
                      UINumeric::SetColor(unaff_r10,*(undefined4 *)(iVar11 + 0x10),
                                          *(undefined4 *)(iVar11 + 0x14),
                                          *(undefined4 *)(iVar11 + 0x18));
                      pcVar30 = *(char **)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                      if (pcVar30 != (char *)0x0) {
                        iVar11 = *(int *)(pcVar13 + 0x114);
                        pcVar23 = *(char **)(pcVar13 + 0x11c);
                        if (*(char **)(pcVar30 + 0xc) <= pcVar23) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        uVar25 = 0;
                        if (iVar11 != 0) {
                          pcStack_120 = *(char **)(pcVar30 + (int)pcVar23 * 0x10 + 0x1c);
                          uStack_11c = 0;
                          UINumeric::SetColor(iVar11,*(undefined4 *)
                                                      (pcVar30 + (int)pcVar23 * 0x10 + 0x10),
                                              *(undefined4 *)(pcVar30 + (int)pcVar23 * 0x10 + 0x14),
                                              *(undefined4 *)(pcVar30 + (int)pcVar23 * 0x10 + 0x18))
                          ;
                          func_0x00e97d5c(&uStack_118,0x16,pcVar13);
                          uVar25 = (*(code *)*puStack_114)(uStack_118);
                          if (*(int *)(pcVar13 + 0x98) == 0) {
                            return uVar25;
                          }
                          *(undefined1 *)(*(int *)(pcVar13 + 0x98) + 0x6d) = 1;
                          return uVar25;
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
  uVar42 = func_0x00e899f0();
  pcStack_124 = VersusBattleHUD::HandleEvent + 1;
  pppppppuVar3 = &pppppppuStack_128;
  ppcVar34 = apcStack_138;
  pcStack_130 = pcVar23;
  uStack_12c = uVar25;
  pppppppuStack_128 = &ppppppuStack_f8;
  uVar25 = BattleHUD::HandleEvent();
  pcVar23 = *(char **)((int)uVar42 + 0x98);
  if ((char *)((ulonglong)uVar42 >> 0x20) != pcVar23) {
    return uVar25;
  }
  if (pcVar23 == (char *)0x0) {
    pcVar19 = WaitVSRebirthHUD::DoRebirth + 1;
    pcVar23 = (char *)func_0x00e899f0();
  }
  else {
    ppcVar34 = &pcStack_120;
    pcVar19 = pcStack_124;
    pppppppuVar3 = pppppppuStack_128;
    uVar42 = CONCAT44(pcStack_130,uStack_12c);
  }
  ppcVar34[-1] = (char *)pcVar19;
  ppcVar34[-2] = (char *)pppppppuVar3;
  ppcVar34[-3] = (char *)uVar42;
  ppcVar34[-4] = (char *)((ulonglong)uVar42 >> 0x20);
  if (cRam0141e7c8 == '\x01') {
    iVar11 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar11 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar11;
    cRam0141e7c8 = '\x01';
  }
  pcVar23[0x6c] = '\x01';
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar42 = GameApp::GetInstance(0,0);
  uVar10 = (undefined4)((ulonglong)uVar42 >> 0x20);
  if ((int)uVar42 == 0) {
LAB_0022672a:
    iVar11 = func_0x00e899f0(0,uVar10);
    ppcVar34[-5] = (char *)0x22672f;
    ppcVar34[-6] = (char *)(ppcVar34 + -2);
    ppcVar34[-7] = pcVar23;
    uVar25 = BattleHUD::HideUI();
    pcVar23 = *(char **)(iVar11 + 0x98);
    if (pcVar23 == (char *)0x0) {
      return uVar25;
    }
    ppcVar34[-5] = ppcVar34[-5];
    ppcVar34[-6] = ppcVar34[-6];
    ppcVar34[-7] = ppcVar34[-7];
    pcVar23[0x6d] = '\0';
    if (*(int *)(pcVar23 + 0x3c) != 0) {
      uVar25 = UIControl::set_Visible(*(int *)(pcVar23 + 0x3c),0,0);
    }
    if (*(int *)(pcVar23 + 0x40) != 0) {
      uVar25 = UIControl::set_Visible(*(int *)(pcVar23 + 0x40),0,0);
    }
    if (*(int *)(pcVar23 + 0x44) != 0) {
      uVar25 = UIControl::set_Visible(*(int *)(pcVar23 + 0x44),0,0);
    }
    if (*(int *)(pcVar23 + 0x58) != 0) {
      uVar25 = UIControl::set_Visible(*(int *)(pcVar23 + 0x58),0,0);
    }
    if (*(int *)(pcVar23 + 0x48) != 0) {
      uVar25 = UIControl::set_Visible(*(int *)(pcVar23 + 0x48),0,0);
    }
    if (*(int *)(pcVar23 + 0x4c) != 0) {
      uVar25 = UIControl::set_Visible(*(int *)(pcVar23 + 0x4c),0,0);
    }
    if (*(int *)(pcVar23 + 0x50) != 0) {
      uVar25 = UIControl::set_Visible(*(int *)(pcVar23 + 0x50),0,0);
    }
    if (*(int *)(pcVar23 + 0x54) != 0) {
      UIControl::set_Visible(*(int *)(pcVar23 + 0x54),0,0);
      if (*(int *)(pcVar23 + 0x54) == 0) {
        pcVar26 = (char *)func_0x00e899f0();
        ppcVar34[-8] = (char *)(VersusBattleHUD::HideUIWhenWaitingRebirth + 1);
        ppcVar34[-9] = (char *)(ppcVar34 + -6);
        ppcVar34[-10] = pcVar23;
        BattleHUD::HideUIWhenWaitingRebirth();
        if (*(int *)(pcVar26 + 0x40) != 0) {
          func_0x00e97d5c(ppcVar34 + -0xc,0xd);
          uVar25 = (**(code **)ppcVar34[-0xb])(ppcVar34[-0xc]);
          return uVar25;
        }
        iVar11 = func_0x00e899f0();
        uVar39 = (ulonglong)extraout_s0_03;
        iVar11 = *(int *)(iVar11 + 0x94);
        if (iVar11 == 0) {
          return extraout_s0_03;
        }
        ppcVar34[-0xd] = (char *)(VersusBattleHUD::UpdateKillInfo + 1);
        ppcVar34[-0xe] = (char *)(ppcVar34 + -9);
        ppcVar34[-0xf] = pcVar30;
        ppcVar34[-0x10] = &cRam0141e7c8;
        ppcVar34[-0x11] = pcVar26;
        ppcVar34[-0x12] = pcVar13;
        ppcVar34[-0x13] = unaff_r10;
        ppcVar34[-0x14] = unaff_r8;
        *(undefined8 *)(ppcVar34 + -0x16) = unaff_d14;
        puVar21 = (undefined8 *)((uint)(ppcVar34 + -0x20) & 0xfffffff0);
        *puVar21 = in_q4._0_8_;
        puVar21[1] = in_q4._8_8_;
        puVar21[2] = unaff_d10;
        puVar21[3] = unaff_d11;
        puVar21[4] = unaff_d12;
        uVar25 = extraout_s0_03;
        if (0 < *(int *)(iVar11 + 0x4c)) {
          uVar10 = 0;
          uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          iVar12 = 4;
          do {
            iVar27 = *(int *)(iVar11 + 0x3c);
            if (iVar27 == 0) goto LAB_00227bdc;
            uVar25 = iVar12 - 4;
            if (*(uint *)(iVar27 + 0xc) <= uVar25) {
              func_0x00e89b48();
              uVar38 = func_0x00e89944();
              uVar39 = (ulonglong)uVar38;
            }
            if (*(int *)(iVar27 + iVar12 * 4) != 0) {
              iVar27 = *(int *)(iVar11 + 0x3c);
              if (iVar27 == 0) {
LAB_00227bdc:
                uVar25 = func_0x00e899f0();
                return uVar25;
              }
              if (*(uint *)(iVar27 + 0xc) <= uVar25) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar14 = *(int *)(iVar27 + iVar12 * 4);
              if (iVar14 != 0) {
                pcVar30 = *(char **)(iVar11 + 0x3c);
              }
              if (iVar14 == 0 || pcVar30 == (char *)0x0) goto LAB_00227bdc;
              if (*(float *)(iVar14 + 0x48) <= 0.0) {
                if (*(uint *)(pcVar30 + 0xc) <= uVar25) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(int *)(pcVar30 + iVar12 * 4) == 0) goto LAB_00227bdc;
                uVar38 = KillInfoLineHUD::Destroy();
                iVar27 = *(int *)(iVar11 + 0x3c);
                if (iVar27 == 0) goto LAB_00227bdc;
                if (*(uint *)(iVar27 + 0xc) <= uVar25) {
                  func_0x00e89b48();
                  uVar38 = func_0x00e89944();
                }
                uVar39 = (ulonglong)uVar38;
                *(undefined4 *)(iVar27 + iVar12 * 4) = 0;
              }
              else {
                if (*(uint *)(pcVar30 + 0xc) <= uVar25) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar14 = *(int *)(pcVar30 + iVar12 * 4);
                if (iVar14 != 0) {
                  iVar27 = *(int *)(iVar11 + 0x3c);
                }
                if (iVar14 == 0 || iVar27 == 0) goto LAB_00227bdc;
                iVar14 = *(int *)(iVar14 + 0x3c);
                if (*(uint *)(iVar27 + 0xc) <= uVar25) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar15 = *(int *)(iVar27 + iVar12 * 4);
                if (iVar15 != 0) {
                  iVar27 = *(int *)(iVar11 + 0x3c);
                }
                if (iVar15 == 0 || iVar27 == 0) goto LAB_00227bdc;
                uVar24 = *(undefined4 *)(iVar15 + 0x4c);
                if (*(uint *)(iVar27 + 0xc) <= uVar25) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar15 = *(int *)(iVar27 + iVar12 * 4);
                if (iVar15 != 0) {
                  iVar27 = *(int *)(iVar11 + 0x3c);
                }
                if (iVar15 == 0 || iVar27 == 0) goto LAB_00227bdc;
                uVar29 = *(undefined4 *)(iVar15 + 0x50);
                if (*(uint *)(iVar27 + 0xc) <= uVar25) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar15 = *(int *)(iVar27 + iVar12 * 4);
                if (iVar15 != 0) {
                  iVar27 = *(int *)(iVar11 + 0x3c);
                }
                if (iVar15 == 0 || iVar27 == 0) goto LAB_00227bdc;
                uVar35 = *(undefined4 *)(iVar15 + 0x54);
                if (*(uint *)(iVar27 + 0xc) <= uVar25) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar27 = *(int *)(iVar27 + iVar12 * 4);
                if (iVar27 == 0) goto LAB_00227bdc;
                uVar17 = *(undefined4 *)(iVar27 + 0x48);
                *(undefined4 *)((int)puVar21 - 0x4c) = 0;
                *(undefined4 *)(puVar21 + -2) = uVar10;
                *(undefined4 *)((int)puVar21 - 0xc) = uVar16;
                *(undefined4 *)(puVar21 + -1) = uVar18;
                *(undefined4 *)((int)puVar21 - 4) = uVar20;
                *(undefined4 *)(puVar21 + -10) = uVar17;
                UnityEngine.Color::_ctor(uVar17,puVar21 + -2,uVar24,uVar29,uVar35);
                if (iVar14 == 0) goto LAB_00227bdc;
                uVar24 = *(undefined4 *)(puVar21 + -2);
                uVar29 = *(undefined4 *)((int)puVar21 - 0xc);
                uVar35 = *(undefined4 *)(puVar21 + -1);
                *(undefined4 *)(puVar21 + -10) = *(undefined4 *)((int)puVar21 - 4);
                *(undefined4 *)((int)puVar21 - 0x4c) = 0;
                UIImage::SetColor(iVar14,uVar24,uVar29,uVar35);
                iVar27 = *(int *)(iVar11 + 0x3c);
                if (iVar27 == 0) goto LAB_00227bdc;
                if (*(uint *)(iVar27 + 0xc) <= uVar25) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar14 = *(int *)(iVar27 + iVar12 * 4);
                if (iVar14 != 0) {
                  iVar27 = *(int *)(iVar11 + 0x3c);
                }
                if (iVar14 == 0 || iVar27 == 0) goto LAB_00227bdc;
                iVar14 = *(int *)(iVar14 + 0x40);
                if (*(uint *)(iVar27 + 0xc) <= uVar25) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar15 = *(int *)(iVar27 + iVar12 * 4);
                if (iVar15 != 0) {
                  iVar27 = *(int *)(iVar11 + 0x3c);
                }
                if (iVar15 == 0 || iVar27 == 0) goto LAB_00227bdc;
                uVar24 = *(undefined4 *)(iVar15 + 0x5c);
                if (*(uint *)(iVar27 + 0xc) <= uVar25) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar15 = *(int *)(iVar27 + iVar12 * 4);
                if (iVar15 != 0) {
                  iVar27 = *(int *)(iVar11 + 0x3c);
                }
                if (iVar15 == 0 || iVar27 == 0) goto LAB_00227bdc;
                uVar29 = *(undefined4 *)(iVar15 + 0x60);
                if (*(uint *)(iVar27 + 0xc) <= uVar25) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar15 = *(int *)(iVar27 + iVar12 * 4);
                if (iVar15 != 0) {
                  iVar27 = *(int *)(iVar11 + 0x3c);
                }
                if (iVar15 == 0 || iVar27 == 0) goto LAB_00227bdc;
                uVar35 = *(undefined4 *)(iVar15 + 100);
                if (*(uint *)(iVar27 + 0xc) <= uVar25) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar27 = *(int *)(iVar27 + iVar12 * 4);
                if (iVar27 == 0) goto LAB_00227bdc;
                uVar17 = *(undefined4 *)(iVar27 + 0x48);
                *(undefined4 *)((int)puVar21 - 0x4c) = 0;
                *(undefined4 *)(puVar21 + -4) = uVar10;
                *(undefined4 *)((int)puVar21 - 0x1c) = uVar16;
                *(undefined4 *)(puVar21 + -3) = uVar18;
                *(undefined4 *)((int)puVar21 - 0x14) = uVar20;
                *(undefined4 *)(puVar21 + -10) = uVar17;
                UnityEngine.Color::_ctor(uVar17,puVar21 + -4,uVar24,uVar29,uVar35);
                if (iVar14 == 0) goto LAB_00227bdc;
                uVar24 = *(undefined4 *)(puVar21 + -4);
                uVar29 = *(undefined4 *)((int)puVar21 - 0x1c);
                uVar35 = *(undefined4 *)(puVar21 + -3);
                *(undefined4 *)(puVar21 + -10) = *(undefined4 *)((int)puVar21 - 0x14);
                *(undefined4 *)((int)puVar21 - 0x4c) = 0;
                UIImage::SetColor(iVar14,uVar24,uVar29,uVar35);
                iVar27 = *(int *)(iVar11 + 0x3c);
                if (iVar27 == 0) goto LAB_00227bdc;
                if (*(uint *)(iVar27 + 0xc) <= uVar25) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar14 = *(int *)(iVar27 + iVar12 * 4);
                if (iVar14 != 0) {
                  iVar27 = *(int *)(iVar11 + 0x3c);
                }
                if (iVar14 == 0 || iVar27 == 0) goto LAB_00227bdc;
                iVar14 = *(int *)(iVar14 + 0x44);
                if (*(uint *)(iVar27 + 0xc) <= uVar25) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar27 = *(int *)(iVar27 + iVar12 * 4);
                if (iVar27 == 0) goto LAB_00227bdc;
                uVar24 = *(undefined4 *)(iVar27 + 0x48);
                *(undefined4 *)((int)puVar21 - 0x4c) = 0;
                *(undefined4 *)(puVar21 + -6) = uVar10;
                *(undefined4 *)((int)puVar21 - 0x2c) = uVar16;
                *(undefined4 *)(puVar21 + -5) = uVar18;
                *(undefined4 *)((int)puVar21 - 0x24) = uVar20;
                *(undefined4 *)(puVar21 + -10) = uVar24;
                UnityEngine.Color::_ctor(uVar24,puVar21 + -6,0x3f800000,0x3f800000,0x3f800000);
                if (iVar14 == 0) goto LAB_00227bdc;
                uVar24 = *(undefined4 *)(puVar21 + -6);
                uVar29 = *(undefined4 *)((int)puVar21 - 0x2c);
                uVar35 = *(undefined4 *)(puVar21 + -5);
                *(undefined4 *)(puVar21 + -10) = *(undefined4 *)((int)puVar21 - 0x24);
                *(undefined4 *)((int)puVar21 - 0x4c) = 0;
                UIImage::SetColor(iVar14,uVar24,uVar29,uVar35);
                iVar27 = *(int *)(iVar11 + 0x3c);
                if (iVar27 == 0) goto LAB_00227bdc;
                if (*(uint *)(iVar27 + 0xc) <= uVar25) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pcVar30 = *(char **)(iVar27 + iVar12 * 4);
                if (pcVar30 == (char *)0x0) goto LAB_00227bdc;
                unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                     *(undefined4 *)(pcVar30 + 0x48));
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar11 + 0x50));
                uVar24 = UnityEngine.Time::get_deltaTime(0,0);
                uVar42 = FloatVectorMult(unaff_d11,CONCAT44(uVar24,uVar24),2,0x20);
                uVar39 = FloatVectorSub(unaff_d10,uVar42,2,0x20);
                *(int *)(pcVar30 + 0x48) = (int)uVar39;
              }
            }
            uVar25 = (uint)uVar39;
            iVar27 = iVar12 + -3;
            iVar12 = iVar12 + 1;
          } while (iVar27 < *(int *)(iVar11 + 0x4c));
        }
        return uVar25;
      }
      uVar25 = UIControl::set_Enable(*(int *)(pcVar23 + 0x54),0,0);
    }
    if (*(int *)(pcVar23 + 0x5c) == 0) {
      return uVar25;
    }
    *(undefined1 *)(*(int *)(pcVar23 + 0x5c) + 0x20) = 0;
    return uVar25;
  }
  uVar42 = GameApp::GetGameWorld((int)uVar42,0);
  uVar10 = (undefined4)((ulonglong)uVar42 >> 0x20);
  if ((int)uVar42 == 0) goto LAB_0022672a;
  uVar42 = GameWorld::GetPlayer((int)uVar42,0);
  uVar10 = (undefined4)((ulonglong)uVar42 >> 0x20);
  if ((int)uVar42 == 0) goto LAB_0022672a;
  pcVar23 = ppcVar34[-4];
  pcVar26 = ppcVar34[-3];
  ppcVar34[-1] = ppcVar34[-1];
  ppcVar34[-2] = ppcVar34[-2];
  ppcVar34[-3] = pcVar30;
  ppcVar34[-4] = pcVar26;
  ppcVar34[-5] = pcVar23;
  ppcVar34[-6] = pcVar13;
  ppcVar34[-7] = unaff_r10;
  ppcVar34[-8] = unaff_r8;
  puVar21 = (undefined8 *)((uint)(ppcVar34 + -0x18) & 0xfffffff0);
  *puVar21 = in_q4._0_8_;
  puVar21[1] = in_q4._8_8_;
  puVar21[2] = unaff_d10;
  puVar21[3] = unaff_d11;
  puVar21[4] = unaff_d12;
  puVar21[5] = unaff_d13;
  puVar21[6] = unaff_d14;
  puVar21[7] = unaff_d15;
  iVar11 = iRam00074338;
  *(int *)((int)puVar21 - 0x6c) = (int)uVar42;
  cVar6 = cRam0141c4d8;
  uVar25 = _DAT_00074344;
  *(undefined **)((int)puVar21 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar21 + -3) = iVar11 + 0x738b4;
  *(char ***)((int)puVar21 - 0x14) = ppcVar34 + -2;
  *(undefined8 **)((int)puVar21 - 0xc) = puVar21 + -0x3a;
  *(uint *)(puVar21 + -2) = (uVar25 | 1) + 0x738c8;
  func_0x00e0bfbc((int)puVar21 - 0x34);
  if (cVar6 == '\0') {
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar10;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xf9);
    *(undefined4 *)PTR_DAT_0127cbdc = uVar10;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xfa);
    *(undefined4 *)PTR_DAT_0127cc0c = uVar10;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar10;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xfb);
    *(undefined4 *)PTR_DAT_0127cc4c = uVar10;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000115);
    *(undefined4 *)PTR_DAT_0127cbac = uVar10;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar10;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar10;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar10;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar10;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x143);
    *(undefined4 *)PTR_DAT_0127cfcc = uVar10;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x144);
    cRam0141c4d8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar10;
  }
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar21 + -0x15) = 0;
  *(undefined4 *)((int)puVar21 - 0xa4) = uVar10;
  *(undefined4 *)(puVar21 + -0x14) = uVar16;
  *(undefined4 *)((int)puVar21 - 0x9c) = uVar18;
  *(undefined4 *)(puVar21 + -0x17) = 0;
  *(undefined4 *)((int)puVar21 - 0xb4) = uVar10;
  *(undefined4 *)(puVar21 + -0x16) = uVar16;
  *(undefined4 *)((int)puVar21 - 0xac) = uVar18;
  *(undefined4 *)((int)puVar21 - 0x8c) = 0;
  *(undefined4 *)(puVar21 + -0x12) = 0;
  *(undefined4 *)((int)puVar21 - 0x94) = 0;
  *(undefined4 *)((int)puVar21 - 0xc4) = 0;
  *(undefined4 *)(puVar21 + -0x18) = uVar10;
  *(undefined4 *)((int)puVar21 - 0xbc) = uVar16;
  *(undefined4 *)(puVar21 + -0x17) = uVar18;
  *(undefined4 *)((int)puVar21 - 0xdc) = 0;
  *(undefined4 *)(puVar21 + -0x1c) = 0;
  *(undefined4 *)((int)puVar21 - 0x84) = 0;
  *(undefined4 *)(puVar21 + -0x10) = uVar10;
  *(undefined4 *)((int)puVar21 - 0x7c) = uVar16;
  *(undefined4 *)(puVar21 + -0xf) = uVar18;
  *(undefined4 *)(puVar21 + -0x11) = 0;
  *(undefined4 *)(puVar21 + -0x13) = 0;
  *(undefined4 *)((int)puVar21 - 0xd4) = 0;
  *(undefined4 *)(puVar21 + -0x1a) = uVar10;
  *(undefined4 *)((int)puVar21 - 0xcc) = uVar16;
  *(undefined4 *)(puVar21 + -0x19) = uVar18;
  *(undefined4 *)(puVar21 + -0x1b) = 0;
  puVar5 = PTR_DAT_0127ccac;
  if (*(char *)(*(int *)((int)puVar21 - 0x6c) + 0x140) != '\0') goto LAB_000742f4;
  iVar11 = *(int *)PTR_DAT_0127ccac;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    func_0x00e97f1c();
    iVar11 = *(int *)puVar5;
  }
  puVar22 = (undefined4 *)0xffffffff;
  uVar10 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x14);
  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
  uVar10 = UnityEngine.GameObject::FindGameObjectsWithTag(0,uVar10,0);
  *(undefined4 *)(puVar21 + -0xd) = uVar10;
  puVar5 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
  iVar11 = GameApp::GetInstance(0,0);
  if (iVar11 != 0) {
    puVar22 = (undefined4 *)0xffffffff;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    iVar11 = GameApp::GetGameWorld(iVar11,0);
    if (iVar11 == 0) goto LAB_0007431a;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar10 = GameWorld::GetRemotePlayers(iVar11,0);
    *(undefined4 *)((int)puVar21 - 100) = uVar10;
    if (*(int *)(puVar21 + -0xd) != 0) {
      uVar10 = *(undefined4 *)(*(int *)(puVar21 + -0xd) + 0xc);
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      uVar10 = UnityEngine.Random::Range(0,0,uVar10,0);
      *(undefined4 *)(puVar21 + -0xc) = uVar10;
      uVar10 = *(undefined4 *)PTR_DAT_0127cbdc;
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      uVar10 = func_0x00e919f4(uVar10);
      *(undefined4 *)((int)puVar21 - 0x5c) = uVar10;
      uVar16 = *(undefined4 *)PTR_DAT_0127cbac;
      uVar10 = *(undefined4 *)((int)puVar21 - 0x5c);
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(uVar10,uVar16);
      for (puVar22 = *(undefined4 **)(puVar21 + -0xc);
          (int)puVar22 < (int)*(undefined4 **)(*(int *)(puVar21 + -0xd) + 0xc);
          puVar22 = (undefined4 *)((int)puVar22 + 1)) {
        if (*(undefined4 **)(*(int *)(puVar21 + -0xd) + 0xc) <= puVar22) {
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          func_0x00e89b48();
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          func_0x00e89944();
        }
        if (*(int *)((int)puVar21 - 0x5c) == 0) goto LAB_00074310;
        uVar10 = *(undefined4 *)((int)puVar21 - 0x5c);
        uVar16 = *(undefined4 *)(*(int *)(puVar21 + -0xd) + (int)puVar22 * 4 + 0x10);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        func_0x00e97d5c((int)puVar21 - 0x74,0x16,uVar10);
        uVar10 = *(undefined4 *)((int)puVar21 - 0x74);
        pcVar19 = (code *)**(undefined4 **)(puVar21 + -0xe);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        (*pcVar19)(uVar10,uVar16);
      }
      if (*(int *)(puVar21 + -0xc) < 1) {
        *(undefined **)(puVar21 + -0x31) = puVar5;
        if (*(int *)((int)puVar21 - 0x5c) == 0) goto LAB_00074310;
      }
      else {
        *(undefined **)(puVar21 + -0x31) = puVar5;
        iVar11 = *(int *)(puVar21 + -0xd);
        puVar22 = (undefined4 *)0x0;
        do {
          if (*(undefined4 **)(*(int *)(puVar21 + -0xd) + 0xc) <= puVar22) {
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            func_0x00e89b48();
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            func_0x00e89944();
          }
          if (*(int *)((int)puVar21 - 0x5c) == 0) goto LAB_00074310;
          uVar10 = *(undefined4 *)((int)puVar21 - 0x5c);
          uVar16 = *(undefined4 *)(iVar11 + 0x10 + (int)puVar22 * 4);
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar21 - 0x74,0x16,uVar10);
          uVar10 = *(undefined4 *)((int)puVar21 - 0x74);
          pcVar19 = (code *)**(undefined4 **)(puVar21 + -0xe);
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          (*pcVar19)(uVar10,uVar16);
          puVar22 = (undefined4 *)((int)puVar22 + 1);
        } while ((int)puVar22 < *(int *)(puVar21 + -0xc));
      }
      piVar31 = (int *)PTR_DAT_0127cc0c;
      uVar10 = _UNK_00073f84;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = in_q4._8_8_;
      auVar40 = auVar2 << 0x40;
      uVar16 = 0xffffffff;
      *(undefined **)((int)puVar21 - 0x16c) = PTR_DAT_0127cc0c;
      uVar18 = 0xffffffff;
      fVar37 = 0.0;
      puVar22 = (undefined4 *)0x0;
      *(undefined **)((int)puVar21 - 0x164) = PTR_DAT_0127cb74;
      *(undefined **)(puVar21 + -0x2b) = PTR_DAT_0127cacc;
      *(undefined **)((int)puVar21 - 0x15c) = PTR_DAT_0127cae0;
      *(undefined **)((int)puVar21 - 0x18c) = PTR_DAT_0127cc1c;
      *(undefined **)(puVar21 + -0x2e) = PTR_DAT_0127caf4;
      *(undefined4 *)(puVar21 + -0x2d) = 0;
      *(undefined **)((int)puVar21 - 0x174) = PTR_DAT_0127c314;
      iVar11 = 0;
      while( true ) {
        iVar12 = (int)puVar21 - 0x74;
        *(int *)((int)puVar21 - 0x3c) = iVar11;
        *(undefined4 *)((int)puVar21 - 0x4c) = uVar16;
        *(undefined4 **)(puVar21 + -7) = puVar22;
        *(float *)(puVar21 + -8) = fVar37;
        *(int *)((int)puVar21 - 0x44) = auVar40._0_4_;
        *(undefined4 *)(puVar21 + -9) = uVar18;
        uVar16 = *(undefined4 *)((int)puVar21 - 0x5c);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        func_0x00e97d5c(fVar37,iVar12,0x14,uVar16);
        uVar16 = *(undefined4 *)((int)puVar21 - 0x74);
        pcVar19 = (code *)**(undefined4 **)(puVar21 + -0xe);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        iVar11 = (*pcVar19)(uVar16);
        puVar28 = (undefined4 *)0xffffffff;
        if (iVar11 <= *(int *)((int)puVar21 - 0x3c)) break;
        uVar16 = *(undefined4 *)((int)puVar21 - 0x5c);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        func_0x00e97d5c(iVar12,0x1f,uVar16);
        uVar16 = *(undefined4 *)((int)puVar21 - 0x74);
        pcVar19 = (code *)**(undefined4 **)(puVar21 + -0xe);
        uVar18 = *(undefined4 *)((int)puVar21 - 0x3c);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        iVar11 = (*pcVar19)(uVar16,uVar18);
        if (iVar11 == 0) goto LAB_00074310;
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        iVar11 = UnityEngine.Object::get_name(iVar11,0);
        if (((*(byte *)(*piVar31 + 0xad) & 1) != 0) && (*(int *)(*piVar31 + 0x60) == 0)) {
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        puVar22 = (undefined4 *)0x0;
        if (iVar11 == 0) goto LAB_00074310;
        uVar16 = *(undefined4 *)(*(int *)(*piVar31 + 0x50) + 8);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        iVar11 = System.String::StartsWith(iVar11,uVar16,0);
        uVar16 = *(undefined4 *)((int)puVar21 - 0x4c);
        uVar18 = *(undefined4 *)(puVar21 + -9);
        auVar41._4_12_ = auVar40._4_12_;
        auVar41._0_4_ = *(undefined4 *)((int)puVar21 - 0x44);
        fVar37 = *(float *)(puVar21 + -8);
        puVar22 = *(undefined4 **)(puVar21 + -7);
        auVar40 = auVar41;
        if (iVar11 == 1) {
          uVar16 = *(undefined4 *)((int)puVar21 - 0x5c);
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          func_0x00e97d5c(iVar12,0x1f,uVar16);
          uVar16 = *(undefined4 *)((int)puVar21 - 0x74);
          pcVar19 = (code *)**(undefined4 **)(puVar21 + -0xe);
          uVar18 = *(undefined4 *)((int)puVar21 - 0x3c);
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          iVar11 = (*pcVar19)(uVar16,uVar18);
          if (iVar11 != 0) {
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            iVar11 = UnityEngine.GameObject::get_transform(iVar11,0);
            if (iVar11 != 0) {
              iVar12 = *(int *)((int)puVar21 - 100);
              *(undefined4 *)(puVar21 + -6) = 0xffffffff;
              UnityEngine.Transform::get_position((int)puVar21 - 0xec,iVar11,0);
              puVar22 = (undefined4 *)0x0;
              *(undefined4 *)((int)puVar21 - 0xf4) = 0;
              *(undefined4 *)(puVar21 + -0x1f) = 0;
              *(undefined4 *)(puVar21 + -0x1e) = 0;
              *(undefined4 *)(puVar21 + -6) = 0xffffffff;
              *(undefined4 *)(puVar21 + -0x3a) = 0;
              UnityEngine.Vector3::_ctor(puVar21 + -0x1f,0,0x3f800000,0);
              uVar16 = *(undefined4 *)((int)puVar21 - 0xe4);
              uVar18 = *(undefined4 *)((int)puVar21 - 0xec);
              uVar20 = *(undefined4 *)(puVar21 + -0x1d);
              uVar29 = *(undefined4 *)((int)puVar21 - 0xf4);
              uVar24 = *(undefined4 *)(puVar21 + -0x1e);
              *(undefined4 *)(puVar21 + -6) = 0xffffffff;
              *(undefined4 *)(puVar21 + -0x3a) = uVar16;
              *(undefined4 *)((int)puVar21 - 0x1cc) = *(undefined4 *)(puVar21 + -0x1f);
              *(undefined4 *)(puVar21 + -0x39) = uVar29;
              *(undefined4 *)((int)puVar21 - 0x1c4) = uVar24;
              *(undefined4 *)(puVar21 + -0x38) = 0;
              UnityEngine.Vector3::op_Addition((int)puVar21 - 0x104,0,uVar18,uVar20);
              if (iVar12 != 0) {
                uVar16 = *(undefined4 *)((int)puVar21 - 100);
                puVar22 = (undefined4 *)((int)puVar21 - 0x114);
                *(undefined4 *)(puVar21 + -0x2f) = *(undefined4 *)((int)puVar21 - 0x104);
                *(undefined4 *)((int)puVar21 - 0x17c) = *(undefined4 *)(puVar21 + -0x20);
                *(undefined4 *)(puVar21 + -0x30) = *(undefined4 *)((int)puVar21 - 0xfc);
                uVar18 = **(undefined4 **)((int)puVar21 - 0x164);
                *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator(puVar22,uVar16,uVar18);
                uVar16 = *(undefined4 *)(puVar21 + -0x22);
                uVar18 = *(undefined4 *)((int)puVar21 - 0x10c);
                uVar20 = *(undefined4 *)(puVar21 + -0x21);
                bVar7 = 0;
                *(undefined4 *)((int)puVar21 - 0x84) = *puVar22;
                *(undefined4 *)(puVar21 + -0x10) = uVar16;
                *(undefined4 *)((int)puVar21 - 0x7c) = uVar18;
                *(undefined4 *)(puVar21 + -0xf) = uVar20;
                uVar16 = uVar10;
                do {
                  *(byte *)((int)puVar21 - 0x54) = bVar7 & 1;
                  *(uint *)((int)puVar21 - 0x184) = *(byte *)((int)puVar21 - 0x54) ^ 1;
                  do {
                    *(undefined4 *)(puVar21 + -10) = uVar16;
                    do {
                      do {
                        do {
                          uVar18 = **(undefined4 **)(puVar21 + -0x2b);
                          *(undefined4 *)(puVar21 + -6) = 0xe;
                          iVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                   MoveNext(uVar16,(int)puVar21 - 0x84,uVar18);
                          auVar41._0_4_ = *(undefined4 *)(puVar21 + -10);
                          if (iVar11 != 1) {
                            piVar31 = *(int **)((int)puVar21 - 0x16c);
                            uVar16 = *(undefined4 *)(puVar21 + -0x10);
                            uVar18 = *(undefined4 *)((int)puVar21 - 0x7c);
                            uVar20 = *(undefined4 *)(puVar21 + -0xf);
                            uVar24 = **(undefined4 **)(puVar21 + -0x2e);
                            *(undefined4 *)((int)puVar21 - 0x154) =
                                 *(undefined4 *)((int)puVar21 - 0x84);
                            *(undefined4 *)(puVar21 + -0x2a) = uVar16;
                            *(undefined4 *)((int)puVar21 - 0x14c) = uVar18;
                            *(undefined4 *)(puVar21 + -0x29) = uVar20;
                            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                            iVar11 = func_0x00e91990(uVar24);
                            if (iVar11 == 0) goto LAB_00074310;
                            uVar16 = **(undefined4 **)((int)puVar21 - 0x174);
                            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                            func_0x00e97d9c((int)puVar21 - 0x74,0,uVar16);
                            uVar16 = *(undefined4 *)((int)puVar21 - 0x74);
                            pcVar19 = (code *)**(undefined4 **)(puVar21 + -0xe);
                            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                            (*pcVar19)(uVar16);
                            puVar22 = (undefined4 *)0x0;
                            fVar9 = auVar41._0_4_;
                            if (*(char *)((int)puVar21 - 0x54) == '\x01') {
                              uVar16 = *(undefined4 *)((int)puVar21 - 0x4c);
                              uVar18 = *(undefined4 *)(puVar21 + -9);
                              uVar20 = *(undefined4 *)((int)puVar21 - 0x44);
                              fVar37 = *(float *)(puVar21 + -8);
                              if (*(float *)((int)puVar21 - 0x44) < fVar9) {
                                uVar18 = *(undefined4 *)(puVar21 + -9);
                                fVar37 = *(float *)(puVar21 + -8);
                                uVar16 = *(undefined4 *)((int)puVar21 - 0x3c);
                                auVar40 = auVar41;
                                goto LAB_00073cbc;
                              }
                            }
                            else {
                              puVar28 = *(undefined4 **)((int)puVar21 - 0x3c);
                              if (_UNK_00074340 <= fVar9) goto LAB_00074184;
                              uVar16 = *(undefined4 *)((int)puVar21 - 0x4c);
                              uVar18 = *(undefined4 *)(puVar21 + -9);
                              uVar20 = *(undefined4 *)((int)puVar21 - 0x44);
                              fVar37 = *(float *)(puVar21 + -8);
                              if (*(float *)(puVar21 + -8) < fVar9) {
                                uVar16 = *(undefined4 *)((int)puVar21 - 0x4c);
                                uVar20 = *(undefined4 *)((int)puVar21 - 0x44);
                                uVar18 = *(undefined4 *)((int)puVar21 - 0x3c);
                                fVar37 = fVar9;
                              }
                            }
                            auVar40._4_4_ = extraout_s5;
                            auVar40._0_4_ = uVar20;
                            auVar40._8_8_ = auVar41._8_8_;
                            goto LAB_00073cbc;
                          }
                          uVar16 = **(undefined4 **)((int)puVar21 - 0x15c);
                          *(undefined4 *)(puVar21 + -6) = 0xf;
                          iVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                   get_Current((int)puVar21 - 0x84,uVar16);
                          uVar16 = extraout_s0;
                        } while (iVar11 == 0);
                        *(undefined4 *)(puVar21 + -6) = 1;
                        *(int *)(puVar21 + -0x2c) = iVar11;
                        iVar11 = Player::InPlayingState(iVar11);
                        uVar16 = extraout_s0_00;
                      } while (iVar11 != 1);
                      uVar16 = *(undefined4 *)((int)puVar21 - 0x6c);
                      *(undefined4 *)(puVar21 + -6) = 2;
                      iVar11 = Player::IsSameTeam(uVar16,*(undefined4 *)(puVar21 + -0x2c));
                      uVar16 = extraout_s0_01;
                    } while (iVar11 != 0);
                    iVar11 = *(int *)(*(int *)(puVar21 + -0x2c) + 0xc);
                    if (iVar11 == 0) {
                      *(undefined4 *)(puVar21 + -6) = 3;
                      func_0x00e899f0();
                      iVar11 = extraout_r1;
                    }
                    *(undefined4 *)(puVar21 + -6) = 4;
                    UnityEngine.Transform::get_position(puVar21 + -0x24,iVar11,0);
                    *(undefined4 *)(puVar21 + -0x25) = 0;
                    *(undefined4 *)((int)puVar21 - 300) = 0;
                    *(undefined4 *)((int)puVar21 - 0x124) = 0;
                    *(undefined4 *)(puVar21 + -6) = 5;
                    *(undefined4 *)(puVar21 + -0x3a) = 0;
                    UnityEngine.Vector3::_ctor((int)puVar21 - 300,0,0x3f800000,0);
                    puVar22 = (undefined4 *)0x6;
                    uVar18 = *(undefined4 *)(puVar21 + -0x24);
                    uVar20 = *(undefined4 *)((int)puVar21 - 0x11c);
                    uVar16 = *(undefined4 *)((int)puVar21 - 300);
                    uVar29 = *(undefined4 *)(puVar21 + -0x25);
                    uVar24 = *(undefined4 *)((int)puVar21 - 0x124);
                    *(undefined4 *)(puVar21 + -6) = 6;
                    *(undefined4 *)(puVar21 + -0x3a) = *(undefined4 *)(puVar21 + -0x23);
                    *(undefined4 *)((int)puVar21 - 0x1cc) = uVar16;
                    *(undefined4 *)(puVar21 + -0x39) = uVar29;
                    *(undefined4 *)((int)puVar21 - 0x1c4) = uVar24;
                    *(undefined4 *)(puVar21 + -0x38) = 0;
                    UnityEngine.Vector3::op_Addition(puVar21 + -0x27,0,uVar18,uVar20);
                    uVar16 = *(undefined4 *)(puVar21 + -0x27);
                    uVar18 = *(undefined4 *)((int)puVar21 - 0x134);
                    *(undefined4 *)(puVar21 + -6) = 7;
                    *(undefined4 *)(puVar21 + -0x3a) = *(undefined4 *)(puVar21 + -0x26);
                    *(undefined4 *)((int)puVar21 - 0x1cc) = *(undefined4 *)(puVar21 + -0x2f);
                    *(undefined4 *)(puVar21 + -0x39) = *(undefined4 *)((int)puVar21 - 0x17c);
                    *(undefined4 *)((int)puVar21 - 0x1c4) = *(undefined4 *)(puVar21 + -0x30);
                    *(undefined4 *)(puVar21 + -0x38) = 0;
                    UnityEngine.Vector3::op_Subtraction((int)puVar21 - 0x144,0,uVar16,uVar18);
                    uVar16 = *(undefined4 *)((int)puVar21 - 0x144);
                    *(undefined4 *)(puVar21 + -0x11) = *(undefined4 *)((int)puVar21 - 0x13c);
                    *(undefined4 *)(puVar21 + -0x12) = uVar16;
                    *(undefined4 *)((int)puVar21 - 0x8c) = *(undefined4 *)(puVar21 + -0x28);
                    *(undefined4 *)(puVar21 + -6) = 8;
                    *(undefined4 *)(puVar21 + -0x3a) = 0;
                    UnityEngine.Vector3::_ctor
                              (puVar21 + -0x1c,*(undefined4 *)(puVar21 + -0x12),0,
                               *(undefined4 *)(puVar21 + -0x11));
                    *(undefined4 *)(puVar21 + -6) = 9;
                    fVar9 = (float)UnityEngine.Vector3::get_sqrMagnitude(puVar21 + -0x1c,0);
                    fVar37 = *(float *)(puVar21 + -10);
                    if (fVar9 < *(float *)(puVar21 + -10)) {
                      fVar37 = fVar9;
                    }
                    *(float *)(puVar21 + -0xb) = fVar37;
                    uVar16 = *(undefined4 *)(puVar21 + -0xb);
                  } while (((uint)(fVar9 < _UNK_00073f88) & *(uint *)((int)puVar21 - 0x184)) == 0);
                  uVar16 = *(undefined4 *)((int)puVar21 - 0x8c);
                  uVar18 = *(undefined4 *)(puVar21 + -0x11);
                  *(undefined4 *)(puVar21 + -6) = 10;
                  *(undefined4 *)(puVar21 + -0x3a) = *(undefined4 *)(puVar21 + -0x12);
                  *(undefined4 *)((int)puVar21 - 0x1cc) = uVar16;
                  *(undefined4 *)(puVar21 + -0x39) = uVar18;
                  uVar16 = *(undefined4 *)(puVar21 + -0x2f);
                  uVar18 = *(undefined4 *)((int)puVar21 - 0x17c);
                  uVar20 = *(undefined4 *)(puVar21 + -0x30);
                  *(undefined4 *)((int)puVar21 - 0x1c4) = 0;
                  UnityEngine.Ray::_ctor(puVar21 + -0x15,uVar16,uVar18,uVar20);
                  *(undefined4 *)(puVar21 + -6) = 0xb;
                  uVar16 = UnityEngine.Vector3::get_magnitude(puVar21 + -0x12,0);
                  *(undefined4 *)(puVar21 + -0x2c) = uVar16;
                  uVar29 = *(undefined4 *)(puVar21 + -0x15);
                  iVar11 = **(int **)((int)puVar21 - 0x18c);
                  uVar16 = *(undefined4 *)((int)puVar21 - 0xa4);
                  uVar18 = *(undefined4 *)(puVar21 + -0x14);
                  uVar35 = *(undefined4 *)((int)puVar21 - 0x9c);
                  uVar20 = *(undefined4 *)((int)puVar21 - 0x94);
                  uVar24 = *(undefined4 *)(puVar21 + -0x13);
                  if ((*(byte *)(iVar11 + 0xad) & 1) != 0) {
                    *(undefined4 *)(puVar21 + -0x34) = uVar20;
                    *(undefined4 *)((int)puVar21 - 0x19c) = uVar24;
                    *(undefined4 *)(puVar21 + -0x33) = uVar35;
                    iVar12 = *(int *)(iVar11 + 0x60);
                    *(undefined4 *)((int)puVar21 - 0x194) = uVar18;
                    *(undefined4 *)(puVar21 + -0x32) = uVar16;
                    *(undefined4 *)((int)puVar21 - 0x184) = uVar29;
                    if (iVar12 == 0) {
                      *(undefined4 *)(puVar21 + -6) = 0xc;
                      func_0x00e97f1c();
                      iVar11 = **(int **)((int)puVar21 - 0x18c);
                    }
                    uVar29 = *(undefined4 *)((int)puVar21 - 0x184);
                    uVar16 = *(undefined4 *)(puVar21 + -0x32);
                    uVar18 = *(undefined4 *)((int)puVar21 - 0x194);
                    uVar20 = *(undefined4 *)(puVar21 + -0x34);
                    uVar24 = *(undefined4 *)((int)puVar21 - 0x19c);
                    uVar35 = *(undefined4 *)(puVar21 + -0x33);
                  }
                  iVar11 = *(int *)(iVar11 + 0x50);
                  uVar17 = *(undefined4 *)(puVar21 + -0x2c);
                  uVar38 = *(uint *)(iVar11 + 4);
                  uVar33 = *(uint *)(iVar11 + 8);
                  uVar25 = *(uint *)(iVar11 + 0x10);
                  *(undefined4 *)(puVar21 + -6) = 0xd;
                  *(undefined4 *)(puVar21 + -0x37) = 0;
                  puVar22 = (undefined4 *)(1 << (uVar33 & 0x1f));
                  *(uint *)((int)puVar21 - 0x1bc) =
                       1 << (uVar25 & 0x1f) | 1 << (uVar38 & 0x1f) | (uint)puVar22;
                  *(undefined4 *)(puVar21 + -0x38) = uVar17;
                  *(uint *)((int)puVar21 - 0x1c4) = (int)puVar21 - 0xd4;
                  *(undefined4 *)(puVar21 + -0x39) = uVar20;
                  *(undefined4 *)((int)puVar21 - 0x1cc) = uVar24;
                  *(undefined4 *)(puVar21 + -0x3a) = uVar35;
                  bVar7 = UnityEngine.Physics::Raycast(uVar17,0,uVar29,uVar16,uVar18);
                  uVar16 = *(undefined4 *)(puVar21 + -0xb);
                  bVar7 = bVar7 ^ 1 | *(byte *)((int)puVar21 - 0x54);
                } while( true );
              }
            }
          }
          goto LAB_00074310;
        }
LAB_00073cbc:
        iVar11 = *(int *)((int)puVar21 - 0x3c) + 1;
      }
LAB_00074184:
      puVar22 = *(undefined4 **)(puVar21 + -9);
      puVar32 = *(undefined4 **)((int)puVar21 - 0x4c);
      iVar11 = *(int *)(puVar21 + -0xc);
      uVar16 = *(undefined4 *)(*(int *)(puVar21 + -0xd) + 0xc);
      uVar10 = *(undefined4 *)PTR_DAT_0127cc4c;
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      uVar10 = func_0x00e919f4(uVar10);
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      if (puVar28 != (undefined4 *)0xffffffff) {
        puVar22 = puVar28;
      }
      if (puVar22 == (undefined4 *)0xffffffff) {
        puVar22 = puVar32;
      }
      if (puVar22 != (undefined4 *)0xffffffff) {
        iVar11 = iVar11 + (int)puVar22;
      }
      uVar8 = func_0x00e0c25c(iVar11,uVar16);
      PlayerRebirthRequest::_ctor(uVar10,uVar8,0);
      if (((*(byte *)(**(int **)(puVar21 + -0x31) + 0xad) & 1) != 0) &&
         (*(int *)(**(int **)(puVar21 + -0x31) + 0x60) == 0)) {
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        func_0x00e97f1c();
      }
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      iVar11 = GameApp::GetInstance(0,0);
      if (iVar11 != 0) {
        puVar22 = (undefined4 *)0xffffffff;
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        iVar11 = GameApp::GetNetworkManager(iVar11,0);
        if (iVar11 == 0) goto LAB_0007431a;
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        NetworkManager::SendRequest(iVar11,uVar10,0);
        puVar5 = PTR_DAT_0127c380;
        *(undefined1 *)(*(int *)((int)puVar21 - 0x6c) + 0x140) = 1;
        uVar10 = *(undefined4 *)(*(int *)((int)puVar21 - 0x6c) + 0x118);
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        uVar16 = *(undefined4 *)PTR_DAT_0127cfcc;
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        uVar10 = System.String::Concat(0,uVar16,uVar10,0);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        UnityEngine.Debug::Log(0,uVar10,0);
        uVar10 = *(undefined4 *)PTR_DAT_0127cfd0;
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        iVar11 = UnityEngine.GameObject::Find(0,uVar10,0);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        iVar12 = UnityEngine.Object::op_Inequality(0,iVar11,0,0);
        if (iVar12 != 1) goto LAB_000742f4;
        puVar22 = (undefined4 *)0x0;
        if (iVar11 != 0) {
          uVar10 = *(undefined4 *)PTR_DAT_0127cb30;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          iVar11 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(iVar11,uVar10);
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          iVar12 = UnityEngine.Object::op_Inequality(0,iVar11,0,0);
          if (iVar12 != 1) {
LAB_000742f4:
            uVar25 = func_0x00e0bfa4((int)puVar21 - 0x34);
            return uVar25;
          }
          puVar22 = (undefined4 *)0x0;
          if (iVar11 != 0) {
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            InGameUIScript::WaitVSRebirthEnd(iVar11,0);
            goto LAB_000742f4;
          }
        }
      }
    }
  }
LAB_00074310:
  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_0007431a:
  *(undefined4 **)(puVar21 + -6) = puVar22;
  func_0x00e899f0();
  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
  func_0x00047c54(*(undefined4 *)(puVar21 + -0x2d));
                    /* WARNING: Could not recover jumptable at 0x00074338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar25 = (*UNRECOVERED_JUMPTABLE)();
  return uVar25;
}



// void VIPVersusBattleHUD__DoAutoBalance (VIPVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x22246c

/* WARNING: Removing unreachable block (ram,0x000740fc) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint VIPVersusBattleHUD::DoAutoBalance(char *param_1)

{
  undefined1 auVar1 [16];
  undefined4 *******pppppppuVar2;
  undefined *puVar3;
  char cVar4;
  byte bVar5;
  undefined1 uVar6;
  float fVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int extraout_r1;
  undefined4 uVar13;
  undefined4 uVar14;
  code *UNRECOVERED_JUMPTABLE;
  code *pcVar15;
  undefined4 uVar16;
  undefined8 *puVar17;
  undefined4 *puVar18;
  uint uVar19;
  char *pcVar20;
  undefined4 uVar21;
  int unaff_r5;
  char *pcVar22;
  int iVar23;
  undefined4 *puVar24;
  undefined4 uVar25;
  char *unaff_r6;
  int iVar26;
  int *piVar27;
  undefined4 *puVar28;
  char *unaff_r8;
  uint uVar29;
  char *unaff_r10;
  char **ppcVar30;
  undefined4 uVar31;
  bool bVar32;
  float fVar33;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  uint extraout_s0_02;
  uint uVar34;
  uint extraout_s0_03;
  ulonglong uVar35;
  undefined4 extraout_s5;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 in_q4 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar38;
  char *apcStack_48 [2];
  char *pcStack_40;
  int iStack_3c;
  undefined4 *******pppppppuStack_38;
  code *pcStack_34;
  char *pcStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 ******ppppppuStack_24;
  
  pcVar20 = &cRam0141e7a8;
  if (cRam0141e7a8 == '\0') {
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    cRam0141e7a8 = '\x01';
  }
  iVar9 = Res2DManager::GetInstance(0,0);
  if (iVar9 != 0) {
    unaff_r5 = *(int *)(iVar9 + 0x1c);
  }
  if (iVar9 != 0 && unaff_r5 != 0) {
    if (*(int *)(unaff_r5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r5 = *(int *)(unaff_r5 + 0x10);
    iVar9 = Res2DManager::GetInstance(0,0);
    if (iVar9 != 0) {
      unaff_r6 = *(char **)(iVar9 + 0x1c);
    }
    if (iVar9 != 0 && unaff_r6 != (char *)0x0) {
      uVar34 = extraout_s0_02;
      if (*(uint *)(unaff_r6 + 0xc) < 0x1c) {
        func_0x00e89b48();
        uVar34 = func_0x00e89944();
      }
      bVar32 = unaff_r5 == 0;
      if (!bVar32) {
        unaff_r5 = *(int *)(unaff_r6 + 0x7c);
      }
      if (bVar32 || unaff_r5 == 0) {
        return uVar34;
      }
      if (*(int *)(param_1 + 0xc) != 0) {
        uVar8 = Player::get_Team(*(int *)(param_1 + 0xc),0);
        *(undefined4 *)(param_1 + 0x118) = uVar8;
        if (*(int *)(param_1 + 0xc) != 0) {
          unaff_r6 = *(char **)(param_1 + 0xc4);
          pcVar20 = (char *)0x0;
          uVar8 = Player::GetSeatID(*(int *)(param_1 + 0xc),0);
          if (unaff_r6 != (char *)0x0) {
            pcStack_30 = (char *)0x0;
            UIImage::SetTexture(unaff_r6,unaff_r5,1,uVar8);
            unaff_r8 = PTR_DAT_0127ccd8;
            unaff_r10 = *(char **)(param_1 + 0xc4);
            iVar9 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)unaff_r8;
            }
            unaff_r5 = *(int *)(*(int *)(iVar9 + 0x50) + 600);
            if (unaff_r5 != 0) {
              unaff_r6 = *(char **)(param_1 + 0x118);
              if (*(char **)(unaff_r5 + 0xc) <= unaff_r6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (unaff_r10 != (char *)0x0) {
                iVar9 = unaff_r5 + (int)unaff_r6 * 0x10;
                unaff_r5 = 0;
                pcStack_30 = *(char **)(iVar9 + 0x1c);
                uStack_2c = 0;
                UIImage::SetColor(unaff_r10,*(undefined4 *)(iVar9 + 0x10),
                                  *(undefined4 *)(iVar9 + 0x14),*(undefined4 *)(iVar9 + 0x18));
                if (*(int *)(param_1 + 0xc4) != 0) {
                  pcVar20 = *(char **)(param_1 + 0xc0);
                  uStack_2c = 0;
                  pcStack_30 = pcVar20;
                  UIImage::set_Rect(*(int *)(param_1 + 0xc4),*(undefined4 *)(param_1 + 0xb4),
                                    *(undefined4 *)(param_1 + 0xb8),*(undefined4 *)(param_1 + 0xbc))
                  ;
                  unaff_r6 = *(char **)(param_1 + 0x118);
                  *(uint *)(param_1 + 0x11c) = (uint)(unaff_r6 == (char *)0x0);
                  iVar9 = *(int *)unaff_r8;
                  unaff_r10 = *(char **)(param_1 + 0x110);
                  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    unaff_r6 = *(char **)(param_1 + 0x118);
                    iVar9 = *(int *)unaff_r8;
                  }
                  unaff_r5 = *(int *)(*(int *)(iVar9 + 0x50) + 600);
                  if (unaff_r5 != 0) {
                    if (*(char **)(unaff_r5 + 0xc) <= unaff_r6) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (unaff_r10 != (char *)0x0) {
                      iVar9 = unaff_r5 + (int)unaff_r6 * 0x10;
                      pcStack_30 = *(char **)(iVar9 + 0x1c);
                      uStack_2c = 0;
                      UINumeric::SetColor(unaff_r10,*(undefined4 *)(iVar9 + 0x10),
                                          *(undefined4 *)(iVar9 + 0x14),
                                          *(undefined4 *)(iVar9 + 0x18));
                      unaff_r6 = *(char **)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                      if (unaff_r6 != (char *)0x0) {
                        iVar9 = *(int *)(param_1 + 0x114);
                        pcVar20 = *(char **)(param_1 + 0x11c);
                        if (*(char **)(unaff_r6 + 0xc) <= pcVar20) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        unaff_r5 = 0;
                        if (iVar9 != 0) {
                          pcStack_30 = *(char **)(unaff_r6 + (int)pcVar20 * 0x10 + 0x1c);
                          uStack_2c = 0;
                          UINumeric::SetColor(iVar9,*(undefined4 *)
                                                     (unaff_r6 + (int)pcVar20 * 0x10 + 0x10),
                                              *(undefined4 *)(unaff_r6 + (int)pcVar20 * 0x10 + 0x14)
                                              ,*(undefined4 *)
                                                (unaff_r6 + (int)pcVar20 * 0x10 + 0x18));
                          func_0x00e97d5c(&uStack_28,0x16,param_1);
                          uVar34 = (*(code *)*ppppppuStack_24)(uStack_28);
                          if (*(int *)(param_1 + 0x98) == 0) {
                            return uVar34;
                          }
                          *(undefined1 *)(*(int *)(param_1 + 0x98) + 0x6d) = 1;
                          return uVar34;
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
  uVar38 = func_0x00e899f0();
  pcStack_34 = VersusBattleHUD::HandleEvent + 1;
  pppppppuVar2 = &pppppppuStack_38;
  ppcVar30 = apcStack_48;
  pcStack_40 = pcVar20;
  iStack_3c = unaff_r5;
  pppppppuStack_38 = (undefined4 *******)(apcStack_48 + 0x10);
  uVar34 = BattleHUD::HandleEvent();
  pcVar20 = *(char **)((int)uVar38 + 0x98);
  if ((char *)((ulonglong)uVar38 >> 0x20) != pcVar20) {
    return uVar34;
  }
  if (pcVar20 == (char *)0x0) {
    pcVar15 = WaitVSRebirthHUD::DoRebirth + 1;
    pcVar20 = (char *)func_0x00e899f0();
  }
  else {
    ppcVar30 = &pcStack_30;
    pcVar15 = pcStack_34;
    pppppppuVar2 = pppppppuStack_38;
    uVar38 = CONCAT44(pcStack_40,iStack_3c);
  }
  ppcVar30[-1] = (char *)pcVar15;
  ppcVar30[-2] = (char *)pppppppuVar2;
  ppcVar30[-3] = (char *)uVar38;
  ppcVar30[-4] = (char *)((ulonglong)uVar38 >> 0x20);
  if (cRam0141e7c8 == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar9 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar9;
    cRam0141e7c8 = '\x01';
  }
  pcVar20[0x6c] = '\x01';
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar38 = GameApp::GetInstance(0,0);
  uVar8 = (undefined4)((ulonglong)uVar38 >> 0x20);
  if ((int)uVar38 == 0) {
LAB_0022672a:
    iVar9 = func_0x00e899f0(0,uVar8);
    ppcVar30[-5] = (char *)0x22672f;
    ppcVar30[-6] = (char *)(ppcVar30 + -2);
    ppcVar30[-7] = pcVar20;
    uVar34 = BattleHUD::HideUI();
    pcVar20 = *(char **)(iVar9 + 0x98);
    if (pcVar20 == (char *)0x0) {
      return uVar34;
    }
    ppcVar30[-5] = ppcVar30[-5];
    ppcVar30[-6] = ppcVar30[-6];
    ppcVar30[-7] = ppcVar30[-7];
    pcVar20[0x6d] = '\0';
    if (*(int *)(pcVar20 + 0x3c) != 0) {
      uVar34 = UIControl::set_Visible(*(int *)(pcVar20 + 0x3c),0,0);
    }
    if (*(int *)(pcVar20 + 0x40) != 0) {
      uVar34 = UIControl::set_Visible(*(int *)(pcVar20 + 0x40),0,0);
    }
    if (*(int *)(pcVar20 + 0x44) != 0) {
      uVar34 = UIControl::set_Visible(*(int *)(pcVar20 + 0x44),0,0);
    }
    if (*(int *)(pcVar20 + 0x58) != 0) {
      uVar34 = UIControl::set_Visible(*(int *)(pcVar20 + 0x58),0,0);
    }
    if (*(int *)(pcVar20 + 0x48) != 0) {
      uVar34 = UIControl::set_Visible(*(int *)(pcVar20 + 0x48),0,0);
    }
    if (*(int *)(pcVar20 + 0x4c) != 0) {
      uVar34 = UIControl::set_Visible(*(int *)(pcVar20 + 0x4c),0,0);
    }
    if (*(int *)(pcVar20 + 0x50) != 0) {
      uVar34 = UIControl::set_Visible(*(int *)(pcVar20 + 0x50),0,0);
    }
    if (*(int *)(pcVar20 + 0x54) != 0) {
      UIControl::set_Visible(*(int *)(pcVar20 + 0x54),0,0);
      if (*(int *)(pcVar20 + 0x54) == 0) {
        pcVar22 = (char *)func_0x00e899f0();
        ppcVar30[-8] = (char *)(VersusBattleHUD::HideUIWhenWaitingRebirth + 1);
        ppcVar30[-9] = (char *)(ppcVar30 + -6);
        ppcVar30[-10] = pcVar20;
        BattleHUD::HideUIWhenWaitingRebirth();
        if (*(int *)(pcVar22 + 0x40) != 0) {
          func_0x00e97d5c(ppcVar30 + -0xc,0xd);
          uVar34 = (**(code **)ppcVar30[-0xb])(ppcVar30[-0xc]);
          return uVar34;
        }
        iVar9 = func_0x00e899f0();
        uVar35 = (ulonglong)extraout_s0_03;
        iVar9 = *(int *)(iVar9 + 0x94);
        if (iVar9 == 0) {
          return extraout_s0_03;
        }
        ppcVar30[-0xd] = (char *)(VersusBattleHUD::UpdateKillInfo + 1);
        ppcVar30[-0xe] = (char *)(ppcVar30 + -9);
        ppcVar30[-0xf] = unaff_r6;
        ppcVar30[-0x10] = &cRam0141e7c8;
        ppcVar30[-0x11] = pcVar22;
        ppcVar30[-0x12] = param_1;
        ppcVar30[-0x13] = unaff_r10;
        ppcVar30[-0x14] = unaff_r8;
        *(undefined8 *)(ppcVar30 + -0x16) = unaff_d14;
        puVar17 = (undefined8 *)((uint)(ppcVar30 + -0x20) & 0xfffffff0);
        *puVar17 = in_q4._0_8_;
        puVar17[1] = in_q4._8_8_;
        puVar17[2] = unaff_d10;
        puVar17[3] = unaff_d11;
        puVar17[4] = unaff_d12;
        uVar34 = extraout_s0_03;
        if (0 < *(int *)(iVar9 + 0x4c)) {
          uVar8 = 0;
          uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          iVar26 = 4;
          do {
            iVar23 = *(int *)(iVar9 + 0x3c);
            if (iVar23 == 0) goto LAB_00227bdc;
            uVar34 = iVar26 - 4;
            if (*(uint *)(iVar23 + 0xc) <= uVar34) {
              func_0x00e89b48();
              uVar19 = func_0x00e89944();
              uVar35 = (ulonglong)uVar19;
            }
            if (*(int *)(iVar23 + iVar26 * 4) != 0) {
              iVar23 = *(int *)(iVar9 + 0x3c);
              if (iVar23 == 0) {
LAB_00227bdc:
                uVar34 = func_0x00e899f0();
                return uVar34;
              }
              if (*(uint *)(iVar23 + 0xc) <= uVar34) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar10 = *(int *)(iVar23 + iVar26 * 4);
              if (iVar10 != 0) {
                unaff_r6 = *(char **)(iVar9 + 0x3c);
              }
              if (iVar10 == 0 || unaff_r6 == (char *)0x0) goto LAB_00227bdc;
              if (*(float *)(iVar10 + 0x48) <= 0.0) {
                if (*(uint *)(unaff_r6 + 0xc) <= uVar34) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(int *)(unaff_r6 + iVar26 * 4) == 0) goto LAB_00227bdc;
                uVar19 = KillInfoLineHUD::Destroy();
                iVar23 = *(int *)(iVar9 + 0x3c);
                if (iVar23 == 0) goto LAB_00227bdc;
                if (*(uint *)(iVar23 + 0xc) <= uVar34) {
                  func_0x00e89b48();
                  uVar19 = func_0x00e89944();
                }
                uVar35 = (ulonglong)uVar19;
                *(undefined4 *)(iVar23 + iVar26 * 4) = 0;
              }
              else {
                if (*(uint *)(unaff_r6 + 0xc) <= uVar34) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar10 = *(int *)(unaff_r6 + iVar26 * 4);
                if (iVar10 != 0) {
                  iVar23 = *(int *)(iVar9 + 0x3c);
                }
                if (iVar10 == 0 || iVar23 == 0) goto LAB_00227bdc;
                iVar10 = *(int *)(iVar10 + 0x3c);
                if (*(uint *)(iVar23 + 0xc) <= uVar34) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar11 = *(int *)(iVar23 + iVar26 * 4);
                if (iVar11 != 0) {
                  iVar23 = *(int *)(iVar9 + 0x3c);
                }
                if (iVar11 == 0 || iVar23 == 0) goto LAB_00227bdc;
                uVar21 = *(undefined4 *)(iVar11 + 0x4c);
                if (*(uint *)(iVar23 + 0xc) <= uVar34) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar11 = *(int *)(iVar23 + iVar26 * 4);
                if (iVar11 != 0) {
                  iVar23 = *(int *)(iVar9 + 0x3c);
                }
                if (iVar11 == 0 || iVar23 == 0) goto LAB_00227bdc;
                uVar25 = *(undefined4 *)(iVar11 + 0x50);
                if (*(uint *)(iVar23 + 0xc) <= uVar34) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar11 = *(int *)(iVar23 + iVar26 * 4);
                if (iVar11 != 0) {
                  iVar23 = *(int *)(iVar9 + 0x3c);
                }
                if (iVar11 == 0 || iVar23 == 0) goto LAB_00227bdc;
                uVar31 = *(undefined4 *)(iVar11 + 0x54);
                if (*(uint *)(iVar23 + 0xc) <= uVar34) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar23 = *(int *)(iVar23 + iVar26 * 4);
                if (iVar23 == 0) goto LAB_00227bdc;
                uVar13 = *(undefined4 *)(iVar23 + 0x48);
                *(undefined4 *)((int)puVar17 - 0x4c) = 0;
                *(undefined4 *)(puVar17 + -2) = uVar8;
                *(undefined4 *)((int)puVar17 - 0xc) = uVar12;
                *(undefined4 *)(puVar17 + -1) = uVar14;
                *(undefined4 *)((int)puVar17 - 4) = uVar16;
                *(undefined4 *)(puVar17 + -10) = uVar13;
                UnityEngine.Color::_ctor(uVar13,puVar17 + -2,uVar21,uVar25,uVar31);
                if (iVar10 == 0) goto LAB_00227bdc;
                uVar21 = *(undefined4 *)(puVar17 + -2);
                uVar25 = *(undefined4 *)((int)puVar17 - 0xc);
                uVar31 = *(undefined4 *)(puVar17 + -1);
                *(undefined4 *)(puVar17 + -10) = *(undefined4 *)((int)puVar17 - 4);
                *(undefined4 *)((int)puVar17 - 0x4c) = 0;
                UIImage::SetColor(iVar10,uVar21,uVar25,uVar31);
                iVar23 = *(int *)(iVar9 + 0x3c);
                if (iVar23 == 0) goto LAB_00227bdc;
                if (*(uint *)(iVar23 + 0xc) <= uVar34) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar10 = *(int *)(iVar23 + iVar26 * 4);
                if (iVar10 != 0) {
                  iVar23 = *(int *)(iVar9 + 0x3c);
                }
                if (iVar10 == 0 || iVar23 == 0) goto LAB_00227bdc;
                iVar10 = *(int *)(iVar10 + 0x40);
                if (*(uint *)(iVar23 + 0xc) <= uVar34) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar11 = *(int *)(iVar23 + iVar26 * 4);
                if (iVar11 != 0) {
                  iVar23 = *(int *)(iVar9 + 0x3c);
                }
                if (iVar11 == 0 || iVar23 == 0) goto LAB_00227bdc;
                uVar21 = *(undefined4 *)(iVar11 + 0x5c);
                if (*(uint *)(iVar23 + 0xc) <= uVar34) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar11 = *(int *)(iVar23 + iVar26 * 4);
                if (iVar11 != 0) {
                  iVar23 = *(int *)(iVar9 + 0x3c);
                }
                if (iVar11 == 0 || iVar23 == 0) goto LAB_00227bdc;
                uVar25 = *(undefined4 *)(iVar11 + 0x60);
                if (*(uint *)(iVar23 + 0xc) <= uVar34) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar11 = *(int *)(iVar23 + iVar26 * 4);
                if (iVar11 != 0) {
                  iVar23 = *(int *)(iVar9 + 0x3c);
                }
                if (iVar11 == 0 || iVar23 == 0) goto LAB_00227bdc;
                uVar31 = *(undefined4 *)(iVar11 + 100);
                if (*(uint *)(iVar23 + 0xc) <= uVar34) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar23 = *(int *)(iVar23 + iVar26 * 4);
                if (iVar23 == 0) goto LAB_00227bdc;
                uVar13 = *(undefined4 *)(iVar23 + 0x48);
                *(undefined4 *)((int)puVar17 - 0x4c) = 0;
                *(undefined4 *)(puVar17 + -4) = uVar8;
                *(undefined4 *)((int)puVar17 - 0x1c) = uVar12;
                *(undefined4 *)(puVar17 + -3) = uVar14;
                *(undefined4 *)((int)puVar17 - 0x14) = uVar16;
                *(undefined4 *)(puVar17 + -10) = uVar13;
                UnityEngine.Color::_ctor(uVar13,puVar17 + -4,uVar21,uVar25,uVar31);
                if (iVar10 == 0) goto LAB_00227bdc;
                uVar21 = *(undefined4 *)(puVar17 + -4);
                uVar25 = *(undefined4 *)((int)puVar17 - 0x1c);
                uVar31 = *(undefined4 *)(puVar17 + -3);
                *(undefined4 *)(puVar17 + -10) = *(undefined4 *)((int)puVar17 - 0x14);
                *(undefined4 *)((int)puVar17 - 0x4c) = 0;
                UIImage::SetColor(iVar10,uVar21,uVar25,uVar31);
                iVar23 = *(int *)(iVar9 + 0x3c);
                if (iVar23 == 0) goto LAB_00227bdc;
                if (*(uint *)(iVar23 + 0xc) <= uVar34) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar10 = *(int *)(iVar23 + iVar26 * 4);
                if (iVar10 != 0) {
                  iVar23 = *(int *)(iVar9 + 0x3c);
                }
                if (iVar10 == 0 || iVar23 == 0) goto LAB_00227bdc;
                iVar10 = *(int *)(iVar10 + 0x44);
                if (*(uint *)(iVar23 + 0xc) <= uVar34) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar23 = *(int *)(iVar23 + iVar26 * 4);
                if (iVar23 == 0) goto LAB_00227bdc;
                uVar21 = *(undefined4 *)(iVar23 + 0x48);
                *(undefined4 *)((int)puVar17 - 0x4c) = 0;
                *(undefined4 *)(puVar17 + -6) = uVar8;
                *(undefined4 *)((int)puVar17 - 0x2c) = uVar12;
                *(undefined4 *)(puVar17 + -5) = uVar14;
                *(undefined4 *)((int)puVar17 - 0x24) = uVar16;
                *(undefined4 *)(puVar17 + -10) = uVar21;
                UnityEngine.Color::_ctor(uVar21,puVar17 + -6,0x3f800000,0x3f800000,0x3f800000);
                if (iVar10 == 0) goto LAB_00227bdc;
                uVar21 = *(undefined4 *)(puVar17 + -6);
                uVar25 = *(undefined4 *)((int)puVar17 - 0x2c);
                uVar31 = *(undefined4 *)(puVar17 + -5);
                *(undefined4 *)(puVar17 + -10) = *(undefined4 *)((int)puVar17 - 0x24);
                *(undefined4 *)((int)puVar17 - 0x4c) = 0;
                UIImage::SetColor(iVar10,uVar21,uVar25,uVar31);
                iVar23 = *(int *)(iVar9 + 0x3c);
                if (iVar23 == 0) goto LAB_00227bdc;
                if (*(uint *)(iVar23 + 0xc) <= uVar34) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                unaff_r6 = *(char **)(iVar23 + iVar26 * 4);
                if (unaff_r6 == (char *)0x0) goto LAB_00227bdc;
                unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                     *(undefined4 *)(unaff_r6 + 0x48));
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar9 + 0x50));
                uVar21 = UnityEngine.Time::get_deltaTime(0,0);
                uVar38 = FloatVectorMult(unaff_d11,CONCAT44(uVar21,uVar21),2,0x20);
                uVar35 = FloatVectorSub(unaff_d10,uVar38,2,0x20);
                *(int *)(unaff_r6 + 0x48) = (int)uVar35;
              }
            }
            uVar34 = (uint)uVar35;
            iVar23 = iVar26 + -3;
            iVar26 = iVar26 + 1;
          } while (iVar23 < *(int *)(iVar9 + 0x4c));
        }
        return uVar34;
      }
      uVar34 = UIControl::set_Enable(*(int *)(pcVar20 + 0x54),0,0);
    }
    if (*(int *)(pcVar20 + 0x5c) == 0) {
      return uVar34;
    }
    *(undefined1 *)(*(int *)(pcVar20 + 0x5c) + 0x20) = 0;
    return uVar34;
  }
  uVar38 = GameApp::GetGameWorld((int)uVar38,0);
  uVar8 = (undefined4)((ulonglong)uVar38 >> 0x20);
  if ((int)uVar38 == 0) goto LAB_0022672a;
  uVar38 = GameWorld::GetPlayer((int)uVar38,0);
  uVar8 = (undefined4)((ulonglong)uVar38 >> 0x20);
  if ((int)uVar38 == 0) goto LAB_0022672a;
  pcVar20 = ppcVar30[-4];
  pcVar22 = ppcVar30[-3];
  ppcVar30[-1] = ppcVar30[-1];
  ppcVar30[-2] = ppcVar30[-2];
  ppcVar30[-3] = unaff_r6;
  ppcVar30[-4] = pcVar22;
  ppcVar30[-5] = pcVar20;
  ppcVar30[-6] = param_1;
  ppcVar30[-7] = unaff_r10;
  ppcVar30[-8] = unaff_r8;
  puVar17 = (undefined8 *)((uint)(ppcVar30 + -0x18) & 0xfffffff0);
  *puVar17 = in_q4._0_8_;
  puVar17[1] = in_q4._8_8_;
  puVar17[2] = unaff_d10;
  puVar17[3] = unaff_d11;
  puVar17[4] = unaff_d12;
  puVar17[5] = unaff_d13;
  puVar17[6] = unaff_d14;
  puVar17[7] = unaff_d15;
  iVar9 = iRam00074338;
  *(int *)((int)puVar17 - 0x6c) = (int)uVar38;
  cVar4 = cRam0141c4d8;
  uVar34 = _DAT_00074344;
  *(undefined **)((int)puVar17 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar17 + -3) = iVar9 + 0x738b4;
  *(char ***)((int)puVar17 - 0x14) = ppcVar30 + -2;
  *(undefined8 **)((int)puVar17 - 0xc) = puVar17 + -0x3a;
  *(uint *)(puVar17 + -2) = (uVar34 | 1) + 0x738c8;
  func_0x00e0bfbc((int)puVar17 - 0x34);
  if (cVar4 == '\0') {
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar8;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0xf9);
    *(undefined4 *)PTR_DAT_0127cbdc = uVar8;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0xfa);
    *(undefined4 *)PTR_DAT_0127cc0c = uVar8;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar8;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0xfb);
    *(undefined4 *)PTR_DAT_0127cc4c = uVar8;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000115);
    *(undefined4 *)PTR_DAT_0127cbac = uVar8;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar8;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar8;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar8;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar8;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x143);
    *(undefined4 *)PTR_DAT_0127cfcc = uVar8;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x144);
    cRam0141c4d8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar8;
  }
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar17 + -0x15) = 0;
  *(undefined4 *)((int)puVar17 - 0xa4) = uVar8;
  *(undefined4 *)(puVar17 + -0x14) = uVar12;
  *(undefined4 *)((int)puVar17 - 0x9c) = uVar14;
  *(undefined4 *)(puVar17 + -0x17) = 0;
  *(undefined4 *)((int)puVar17 - 0xb4) = uVar8;
  *(undefined4 *)(puVar17 + -0x16) = uVar12;
  *(undefined4 *)((int)puVar17 - 0xac) = uVar14;
  *(undefined4 *)((int)puVar17 - 0x8c) = 0;
  *(undefined4 *)(puVar17 + -0x12) = 0;
  *(undefined4 *)((int)puVar17 - 0x94) = 0;
  *(undefined4 *)((int)puVar17 - 0xc4) = 0;
  *(undefined4 *)(puVar17 + -0x18) = uVar8;
  *(undefined4 *)((int)puVar17 - 0xbc) = uVar12;
  *(undefined4 *)(puVar17 + -0x17) = uVar14;
  *(undefined4 *)((int)puVar17 - 0xdc) = 0;
  *(undefined4 *)(puVar17 + -0x1c) = 0;
  *(undefined4 *)((int)puVar17 - 0x84) = 0;
  *(undefined4 *)(puVar17 + -0x10) = uVar8;
  *(undefined4 *)((int)puVar17 - 0x7c) = uVar12;
  *(undefined4 *)(puVar17 + -0xf) = uVar14;
  *(undefined4 *)(puVar17 + -0x11) = 0;
  *(undefined4 *)(puVar17 + -0x13) = 0;
  *(undefined4 *)((int)puVar17 - 0xd4) = 0;
  *(undefined4 *)(puVar17 + -0x1a) = uVar8;
  *(undefined4 *)((int)puVar17 - 0xcc) = uVar12;
  *(undefined4 *)(puVar17 + -0x19) = uVar14;
  *(undefined4 *)(puVar17 + -0x1b) = 0;
  puVar3 = PTR_DAT_0127ccac;
  if (*(char *)(*(int *)((int)puVar17 - 0x6c) + 0x140) != '\0') goto LAB_000742f4;
  iVar9 = *(int *)PTR_DAT_0127ccac;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    func_0x00e97f1c();
    iVar9 = *(int *)puVar3;
  }
  puVar18 = (undefined4 *)0xffffffff;
  uVar8 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x14);
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  uVar8 = UnityEngine.GameObject::FindGameObjectsWithTag(0,uVar8,0);
  *(undefined4 *)(puVar17 + -0xd) = uVar8;
  puVar3 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  iVar9 = GameApp::GetInstance(0,0);
  if (iVar9 != 0) {
    puVar18 = (undefined4 *)0xffffffff;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    iVar9 = GameApp::GetGameWorld(iVar9,0);
    if (iVar9 == 0) goto LAB_0007431a;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar8 = GameWorld::GetRemotePlayers(iVar9,0);
    *(undefined4 *)((int)puVar17 - 100) = uVar8;
    if (*(int *)(puVar17 + -0xd) != 0) {
      uVar8 = *(undefined4 *)(*(int *)(puVar17 + -0xd) + 0xc);
      *(undefined4 *)(puVar17 + -6) = 0xffffffff;
      uVar8 = UnityEngine.Random::Range(0,0,uVar8,0);
      *(undefined4 *)(puVar17 + -0xc) = uVar8;
      uVar8 = *(undefined4 *)PTR_DAT_0127cbdc;
      *(undefined4 *)(puVar17 + -6) = 0xffffffff;
      uVar8 = func_0x00e919f4(uVar8);
      *(undefined4 *)((int)puVar17 - 0x5c) = uVar8;
      uVar12 = *(undefined4 *)PTR_DAT_0127cbac;
      uVar8 = *(undefined4 *)((int)puVar17 - 0x5c);
      *(undefined4 *)(puVar17 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(uVar8,uVar12);
      for (puVar18 = *(undefined4 **)(puVar17 + -0xc);
          (int)puVar18 < (int)*(undefined4 **)(*(int *)(puVar17 + -0xd) + 0xc);
          puVar18 = (undefined4 *)((int)puVar18 + 1)) {
        if (*(undefined4 **)(*(int *)(puVar17 + -0xd) + 0xc) <= puVar18) {
          *(undefined4 *)(puVar17 + -6) = 0xffffffff;
          func_0x00e89b48();
          *(undefined4 *)(puVar17 + -6) = 0xffffffff;
          func_0x00e89944();
        }
        if (*(int *)((int)puVar17 - 0x5c) == 0) goto LAB_00074310;
        uVar8 = *(undefined4 *)((int)puVar17 - 0x5c);
        uVar12 = *(undefined4 *)(*(int *)(puVar17 + -0xd) + (int)puVar18 * 4 + 0x10);
        *(undefined4 *)(puVar17 + -6) = 0xffffffff;
        func_0x00e97d5c((int)puVar17 - 0x74,0x16,uVar8);
        uVar8 = *(undefined4 *)((int)puVar17 - 0x74);
        pcVar15 = (code *)**(undefined4 **)(puVar17 + -0xe);
        *(undefined4 *)(puVar17 + -6) = 0xffffffff;
        (*pcVar15)(uVar8,uVar12);
      }
      if (*(int *)(puVar17 + -0xc) < 1) {
        *(undefined **)(puVar17 + -0x31) = puVar3;
        if (*(int *)((int)puVar17 - 0x5c) == 0) goto LAB_00074310;
      }
      else {
        *(undefined **)(puVar17 + -0x31) = puVar3;
        iVar9 = *(int *)(puVar17 + -0xd);
        puVar18 = (undefined4 *)0x0;
        do {
          if (*(undefined4 **)(*(int *)(puVar17 + -0xd) + 0xc) <= puVar18) {
            *(undefined4 *)(puVar17 + -6) = 0xffffffff;
            func_0x00e89b48();
            *(undefined4 *)(puVar17 + -6) = 0xffffffff;
            func_0x00e89944();
          }
          if (*(int *)((int)puVar17 - 0x5c) == 0) goto LAB_00074310;
          uVar8 = *(undefined4 *)((int)puVar17 - 0x5c);
          uVar12 = *(undefined4 *)(iVar9 + 0x10 + (int)puVar18 * 4);
          *(undefined4 *)(puVar17 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar17 - 0x74,0x16,uVar8);
          uVar8 = *(undefined4 *)((int)puVar17 - 0x74);
          pcVar15 = (code *)**(undefined4 **)(puVar17 + -0xe);
          *(undefined4 *)(puVar17 + -6) = 0xffffffff;
          (*pcVar15)(uVar8,uVar12);
          puVar18 = (undefined4 *)((int)puVar18 + 1);
        } while ((int)puVar18 < *(int *)(puVar17 + -0xc));
      }
      piVar27 = (int *)PTR_DAT_0127cc0c;
      uVar8 = _UNK_00073f84;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = in_q4._8_8_;
      auVar36 = auVar1 << 0x40;
      uVar12 = 0xffffffff;
      *(undefined **)((int)puVar17 - 0x16c) = PTR_DAT_0127cc0c;
      uVar14 = 0xffffffff;
      fVar33 = 0.0;
      puVar18 = (undefined4 *)0x0;
      *(undefined **)((int)puVar17 - 0x164) = PTR_DAT_0127cb74;
      *(undefined **)(puVar17 + -0x2b) = PTR_DAT_0127cacc;
      *(undefined **)((int)puVar17 - 0x15c) = PTR_DAT_0127cae0;
      *(undefined **)((int)puVar17 - 0x18c) = PTR_DAT_0127cc1c;
      *(undefined **)(puVar17 + -0x2e) = PTR_DAT_0127caf4;
      *(undefined4 *)(puVar17 + -0x2d) = 0;
      *(undefined **)((int)puVar17 - 0x174) = PTR_DAT_0127c314;
      iVar9 = 0;
      while( true ) {
        iVar26 = (int)puVar17 - 0x74;
        *(int *)((int)puVar17 - 0x3c) = iVar9;
        *(undefined4 *)((int)puVar17 - 0x4c) = uVar12;
        *(undefined4 **)(puVar17 + -7) = puVar18;
        *(float *)(puVar17 + -8) = fVar33;
        *(int *)((int)puVar17 - 0x44) = auVar36._0_4_;
        *(undefined4 *)(puVar17 + -9) = uVar14;
        uVar12 = *(undefined4 *)((int)puVar17 - 0x5c);
        *(undefined4 *)(puVar17 + -6) = 0xffffffff;
        func_0x00e97d5c(fVar33,iVar26,0x14,uVar12);
        uVar12 = *(undefined4 *)((int)puVar17 - 0x74);
        pcVar15 = (code *)**(undefined4 **)(puVar17 + -0xe);
        *(undefined4 *)(puVar17 + -6) = 0xffffffff;
        iVar9 = (*pcVar15)(uVar12);
        puVar24 = (undefined4 *)0xffffffff;
        if (iVar9 <= *(int *)((int)puVar17 - 0x3c)) break;
        uVar12 = *(undefined4 *)((int)puVar17 - 0x5c);
        *(undefined4 *)(puVar17 + -6) = 0xffffffff;
        func_0x00e97d5c(iVar26,0x1f,uVar12);
        uVar12 = *(undefined4 *)((int)puVar17 - 0x74);
        pcVar15 = (code *)**(undefined4 **)(puVar17 + -0xe);
        uVar14 = *(undefined4 *)((int)puVar17 - 0x3c);
        *(undefined4 *)(puVar17 + -6) = 0xffffffff;
        iVar9 = (*pcVar15)(uVar12,uVar14);
        if (iVar9 == 0) goto LAB_00074310;
        *(undefined4 *)(puVar17 + -6) = 0xffffffff;
        iVar9 = UnityEngine.Object::get_name(iVar9,0);
        if (((*(byte *)(*piVar27 + 0xad) & 1) != 0) && (*(int *)(*piVar27 + 0x60) == 0)) {
          *(undefined4 *)(puVar17 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        puVar18 = (undefined4 *)0x0;
        if (iVar9 == 0) goto LAB_00074310;
        uVar12 = *(undefined4 *)(*(int *)(*piVar27 + 0x50) + 8);
        *(undefined4 *)(puVar17 + -6) = 0xffffffff;
        iVar9 = System.String::StartsWith(iVar9,uVar12,0);
        uVar12 = *(undefined4 *)((int)puVar17 - 0x4c);
        uVar14 = *(undefined4 *)(puVar17 + -9);
        auVar37._4_12_ = auVar36._4_12_;
        auVar37._0_4_ = *(undefined4 *)((int)puVar17 - 0x44);
        fVar33 = *(float *)(puVar17 + -8);
        puVar18 = *(undefined4 **)(puVar17 + -7);
        auVar36 = auVar37;
        if (iVar9 == 1) {
          uVar12 = *(undefined4 *)((int)puVar17 - 0x5c);
          *(undefined4 *)(puVar17 + -6) = 0xffffffff;
          func_0x00e97d5c(iVar26,0x1f,uVar12);
          uVar12 = *(undefined4 *)((int)puVar17 - 0x74);
          pcVar15 = (code *)**(undefined4 **)(puVar17 + -0xe);
          uVar14 = *(undefined4 *)((int)puVar17 - 0x3c);
          *(undefined4 *)(puVar17 + -6) = 0xffffffff;
          iVar9 = (*pcVar15)(uVar12,uVar14);
          if (iVar9 != 0) {
            *(undefined4 *)(puVar17 + -6) = 0xffffffff;
            iVar9 = UnityEngine.GameObject::get_transform(iVar9,0);
            if (iVar9 != 0) {
              iVar26 = *(int *)((int)puVar17 - 100);
              *(undefined4 *)(puVar17 + -6) = 0xffffffff;
              UnityEngine.Transform::get_position((int)puVar17 - 0xec,iVar9,0);
              puVar18 = (undefined4 *)0x0;
              *(undefined4 *)((int)puVar17 - 0xf4) = 0;
              *(undefined4 *)(puVar17 + -0x1f) = 0;
              *(undefined4 *)(puVar17 + -0x1e) = 0;
              *(undefined4 *)(puVar17 + -6) = 0xffffffff;
              *(undefined4 *)(puVar17 + -0x3a) = 0;
              UnityEngine.Vector3::_ctor(puVar17 + -0x1f,0,0x3f800000,0);
              uVar12 = *(undefined4 *)((int)puVar17 - 0xe4);
              uVar14 = *(undefined4 *)((int)puVar17 - 0xec);
              uVar16 = *(undefined4 *)(puVar17 + -0x1d);
              uVar25 = *(undefined4 *)((int)puVar17 - 0xf4);
              uVar21 = *(undefined4 *)(puVar17 + -0x1e);
              *(undefined4 *)(puVar17 + -6) = 0xffffffff;
              *(undefined4 *)(puVar17 + -0x3a) = uVar12;
              *(undefined4 *)((int)puVar17 - 0x1cc) = *(undefined4 *)(puVar17 + -0x1f);
              *(undefined4 *)(puVar17 + -0x39) = uVar25;
              *(undefined4 *)((int)puVar17 - 0x1c4) = uVar21;
              *(undefined4 *)(puVar17 + -0x38) = 0;
              UnityEngine.Vector3::op_Addition((int)puVar17 - 0x104,0,uVar14,uVar16);
              if (iVar26 != 0) {
                uVar12 = *(undefined4 *)((int)puVar17 - 100);
                puVar18 = (undefined4 *)((int)puVar17 - 0x114);
                *(undefined4 *)(puVar17 + -0x2f) = *(undefined4 *)((int)puVar17 - 0x104);
                *(undefined4 *)((int)puVar17 - 0x17c) = *(undefined4 *)(puVar17 + -0x20);
                *(undefined4 *)(puVar17 + -0x30) = *(undefined4 *)((int)puVar17 - 0xfc);
                uVar14 = **(undefined4 **)((int)puVar17 - 0x164);
                *(undefined4 *)(puVar17 + -6) = 0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator(puVar18,uVar12,uVar14);
                uVar12 = *(undefined4 *)(puVar17 + -0x22);
                uVar14 = *(undefined4 *)((int)puVar17 - 0x10c);
                uVar16 = *(undefined4 *)(puVar17 + -0x21);
                bVar5 = 0;
                *(undefined4 *)((int)puVar17 - 0x84) = *puVar18;
                *(undefined4 *)(puVar17 + -0x10) = uVar12;
                *(undefined4 *)((int)puVar17 - 0x7c) = uVar14;
                *(undefined4 *)(puVar17 + -0xf) = uVar16;
                uVar12 = uVar8;
                do {
                  *(byte *)((int)puVar17 - 0x54) = bVar5 & 1;
                  *(uint *)((int)puVar17 - 0x184) = *(byte *)((int)puVar17 - 0x54) ^ 1;
                  do {
                    *(undefined4 *)(puVar17 + -10) = uVar12;
                    do {
                      do {
                        do {
                          uVar14 = **(undefined4 **)(puVar17 + -0x2b);
                          *(undefined4 *)(puVar17 + -6) = 0xe;
                          iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                  MoveNext(uVar12,(int)puVar17 - 0x84,uVar14);
                          auVar37._0_4_ = *(undefined4 *)(puVar17 + -10);
                          if (iVar9 != 1) {
                            piVar27 = *(int **)((int)puVar17 - 0x16c);
                            uVar12 = *(undefined4 *)(puVar17 + -0x10);
                            uVar14 = *(undefined4 *)((int)puVar17 - 0x7c);
                            uVar16 = *(undefined4 *)(puVar17 + -0xf);
                            uVar21 = **(undefined4 **)(puVar17 + -0x2e);
                            *(undefined4 *)((int)puVar17 - 0x154) =
                                 *(undefined4 *)((int)puVar17 - 0x84);
                            *(undefined4 *)(puVar17 + -0x2a) = uVar12;
                            *(undefined4 *)((int)puVar17 - 0x14c) = uVar14;
                            *(undefined4 *)(puVar17 + -0x29) = uVar16;
                            *(undefined4 *)(puVar17 + -6) = 0xffffffff;
                            iVar9 = func_0x00e91990(uVar21);
                            if (iVar9 == 0) goto LAB_00074310;
                            uVar12 = **(undefined4 **)((int)puVar17 - 0x174);
                            *(undefined4 *)(puVar17 + -6) = 0xffffffff;
                            func_0x00e97d9c((int)puVar17 - 0x74,0,uVar12);
                            uVar12 = *(undefined4 *)((int)puVar17 - 0x74);
                            pcVar15 = (code *)**(undefined4 **)(puVar17 + -0xe);
                            *(undefined4 *)(puVar17 + -6) = 0xffffffff;
                            (*pcVar15)(uVar12);
                            puVar18 = (undefined4 *)0x0;
                            fVar7 = auVar37._0_4_;
                            if (*(char *)((int)puVar17 - 0x54) == '\x01') {
                              uVar12 = *(undefined4 *)((int)puVar17 - 0x4c);
                              uVar14 = *(undefined4 *)(puVar17 + -9);
                              uVar16 = *(undefined4 *)((int)puVar17 - 0x44);
                              fVar33 = *(float *)(puVar17 + -8);
                              if (*(float *)((int)puVar17 - 0x44) < fVar7) {
                                uVar14 = *(undefined4 *)(puVar17 + -9);
                                fVar33 = *(float *)(puVar17 + -8);
                                uVar12 = *(undefined4 *)((int)puVar17 - 0x3c);
                                auVar36 = auVar37;
                                goto LAB_00073cbc;
                              }
                            }
                            else {
                              puVar24 = *(undefined4 **)((int)puVar17 - 0x3c);
                              if (_UNK_00074340 <= fVar7) goto LAB_00074184;
                              uVar12 = *(undefined4 *)((int)puVar17 - 0x4c);
                              uVar14 = *(undefined4 *)(puVar17 + -9);
                              uVar16 = *(undefined4 *)((int)puVar17 - 0x44);
                              fVar33 = *(float *)(puVar17 + -8);
                              if (*(float *)(puVar17 + -8) < fVar7) {
                                uVar12 = *(undefined4 *)((int)puVar17 - 0x4c);
                                uVar16 = *(undefined4 *)((int)puVar17 - 0x44);
                                uVar14 = *(undefined4 *)((int)puVar17 - 0x3c);
                                fVar33 = fVar7;
                              }
                            }
                            auVar36._4_4_ = extraout_s5;
                            auVar36._0_4_ = uVar16;
                            auVar36._8_8_ = auVar37._8_8_;
                            goto LAB_00073cbc;
                          }
                          uVar12 = **(undefined4 **)((int)puVar17 - 0x15c);
                          *(undefined4 *)(puVar17 + -6) = 0xf;
                          iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                  get_Current((int)puVar17 - 0x84,uVar12);
                          uVar12 = extraout_s0;
                        } while (iVar9 == 0);
                        *(undefined4 *)(puVar17 + -6) = 1;
                        *(int *)(puVar17 + -0x2c) = iVar9;
                        iVar9 = Player::InPlayingState(iVar9);
                        uVar12 = extraout_s0_00;
                      } while (iVar9 != 1);
                      uVar12 = *(undefined4 *)((int)puVar17 - 0x6c);
                      *(undefined4 *)(puVar17 + -6) = 2;
                      iVar9 = Player::IsSameTeam(uVar12,*(undefined4 *)(puVar17 + -0x2c));
                      uVar12 = extraout_s0_01;
                    } while (iVar9 != 0);
                    iVar9 = *(int *)(*(int *)(puVar17 + -0x2c) + 0xc);
                    if (iVar9 == 0) {
                      *(undefined4 *)(puVar17 + -6) = 3;
                      func_0x00e899f0();
                      iVar9 = extraout_r1;
                    }
                    *(undefined4 *)(puVar17 + -6) = 4;
                    UnityEngine.Transform::get_position(puVar17 + -0x24,iVar9,0);
                    *(undefined4 *)(puVar17 + -0x25) = 0;
                    *(undefined4 *)((int)puVar17 - 300) = 0;
                    *(undefined4 *)((int)puVar17 - 0x124) = 0;
                    *(undefined4 *)(puVar17 + -6) = 5;
                    *(undefined4 *)(puVar17 + -0x3a) = 0;
                    UnityEngine.Vector3::_ctor((int)puVar17 - 300,0,0x3f800000,0);
                    puVar18 = (undefined4 *)0x6;
                    uVar14 = *(undefined4 *)(puVar17 + -0x24);
                    uVar16 = *(undefined4 *)((int)puVar17 - 0x11c);
                    uVar12 = *(undefined4 *)((int)puVar17 - 300);
                    uVar25 = *(undefined4 *)(puVar17 + -0x25);
                    uVar21 = *(undefined4 *)((int)puVar17 - 0x124);
                    *(undefined4 *)(puVar17 + -6) = 6;
                    *(undefined4 *)(puVar17 + -0x3a) = *(undefined4 *)(puVar17 + -0x23);
                    *(undefined4 *)((int)puVar17 - 0x1cc) = uVar12;
                    *(undefined4 *)(puVar17 + -0x39) = uVar25;
                    *(undefined4 *)((int)puVar17 - 0x1c4) = uVar21;
                    *(undefined4 *)(puVar17 + -0x38) = 0;
                    UnityEngine.Vector3::op_Addition(puVar17 + -0x27,0,uVar14,uVar16);
                    uVar12 = *(undefined4 *)(puVar17 + -0x27);
                    uVar14 = *(undefined4 *)((int)puVar17 - 0x134);
                    *(undefined4 *)(puVar17 + -6) = 7;
                    *(undefined4 *)(puVar17 + -0x3a) = *(undefined4 *)(puVar17 + -0x26);
                    *(undefined4 *)((int)puVar17 - 0x1cc) = *(undefined4 *)(puVar17 + -0x2f);
                    *(undefined4 *)(puVar17 + -0x39) = *(undefined4 *)((int)puVar17 - 0x17c);
                    *(undefined4 *)((int)puVar17 - 0x1c4) = *(undefined4 *)(puVar17 + -0x30);
                    *(undefined4 *)(puVar17 + -0x38) = 0;
                    UnityEngine.Vector3::op_Subtraction((int)puVar17 - 0x144,0,uVar12,uVar14);
                    uVar12 = *(undefined4 *)((int)puVar17 - 0x144);
                    *(undefined4 *)(puVar17 + -0x11) = *(undefined4 *)((int)puVar17 - 0x13c);
                    *(undefined4 *)(puVar17 + -0x12) = uVar12;
                    *(undefined4 *)((int)puVar17 - 0x8c) = *(undefined4 *)(puVar17 + -0x28);
                    *(undefined4 *)(puVar17 + -6) = 8;
                    *(undefined4 *)(puVar17 + -0x3a) = 0;
                    UnityEngine.Vector3::_ctor
                              (puVar17 + -0x1c,*(undefined4 *)(puVar17 + -0x12),0,
                               *(undefined4 *)(puVar17 + -0x11));
                    *(undefined4 *)(puVar17 + -6) = 9;
                    fVar7 = (float)UnityEngine.Vector3::get_sqrMagnitude(puVar17 + -0x1c,0);
                    fVar33 = *(float *)(puVar17 + -10);
                    if (fVar7 < *(float *)(puVar17 + -10)) {
                      fVar33 = fVar7;
                    }
                    *(float *)(puVar17 + -0xb) = fVar33;
                    uVar12 = *(undefined4 *)(puVar17 + -0xb);
                  } while (((uint)(fVar7 < _UNK_00073f88) & *(uint *)((int)puVar17 - 0x184)) == 0);
                  uVar12 = *(undefined4 *)((int)puVar17 - 0x8c);
                  uVar14 = *(undefined4 *)(puVar17 + -0x11);
                  *(undefined4 *)(puVar17 + -6) = 10;
                  *(undefined4 *)(puVar17 + -0x3a) = *(undefined4 *)(puVar17 + -0x12);
                  *(undefined4 *)((int)puVar17 - 0x1cc) = uVar12;
                  *(undefined4 *)(puVar17 + -0x39) = uVar14;
                  uVar12 = *(undefined4 *)(puVar17 + -0x2f);
                  uVar14 = *(undefined4 *)((int)puVar17 - 0x17c);
                  uVar16 = *(undefined4 *)(puVar17 + -0x30);
                  *(undefined4 *)((int)puVar17 - 0x1c4) = 0;
                  UnityEngine.Ray::_ctor(puVar17 + -0x15,uVar12,uVar14,uVar16);
                  *(undefined4 *)(puVar17 + -6) = 0xb;
                  uVar12 = UnityEngine.Vector3::get_magnitude(puVar17 + -0x12,0);
                  *(undefined4 *)(puVar17 + -0x2c) = uVar12;
                  uVar25 = *(undefined4 *)(puVar17 + -0x15);
                  iVar9 = **(int **)((int)puVar17 - 0x18c);
                  uVar12 = *(undefined4 *)((int)puVar17 - 0xa4);
                  uVar14 = *(undefined4 *)(puVar17 + -0x14);
                  uVar31 = *(undefined4 *)((int)puVar17 - 0x9c);
                  uVar16 = *(undefined4 *)((int)puVar17 - 0x94);
                  uVar21 = *(undefined4 *)(puVar17 + -0x13);
                  if ((*(byte *)(iVar9 + 0xad) & 1) != 0) {
                    *(undefined4 *)(puVar17 + -0x34) = uVar16;
                    *(undefined4 *)((int)puVar17 - 0x19c) = uVar21;
                    *(undefined4 *)(puVar17 + -0x33) = uVar31;
                    iVar26 = *(int *)(iVar9 + 0x60);
                    *(undefined4 *)((int)puVar17 - 0x194) = uVar14;
                    *(undefined4 *)(puVar17 + -0x32) = uVar12;
                    *(undefined4 *)((int)puVar17 - 0x184) = uVar25;
                    if (iVar26 == 0) {
                      *(undefined4 *)(puVar17 + -6) = 0xc;
                      func_0x00e97f1c();
                      iVar9 = **(int **)((int)puVar17 - 0x18c);
                    }
                    uVar25 = *(undefined4 *)((int)puVar17 - 0x184);
                    uVar12 = *(undefined4 *)(puVar17 + -0x32);
                    uVar14 = *(undefined4 *)((int)puVar17 - 0x194);
                    uVar16 = *(undefined4 *)(puVar17 + -0x34);
                    uVar21 = *(undefined4 *)((int)puVar17 - 0x19c);
                    uVar31 = *(undefined4 *)(puVar17 + -0x33);
                  }
                  iVar9 = *(int *)(iVar9 + 0x50);
                  uVar13 = *(undefined4 *)(puVar17 + -0x2c);
                  uVar19 = *(uint *)(iVar9 + 4);
                  uVar29 = *(uint *)(iVar9 + 8);
                  uVar34 = *(uint *)(iVar9 + 0x10);
                  *(undefined4 *)(puVar17 + -6) = 0xd;
                  *(undefined4 *)(puVar17 + -0x37) = 0;
                  puVar18 = (undefined4 *)(1 << (uVar29 & 0x1f));
                  *(uint *)((int)puVar17 - 0x1bc) =
                       1 << (uVar34 & 0x1f) | 1 << (uVar19 & 0x1f) | (uint)puVar18;
                  *(undefined4 *)(puVar17 + -0x38) = uVar13;
                  *(uint *)((int)puVar17 - 0x1c4) = (int)puVar17 - 0xd4;
                  *(undefined4 *)(puVar17 + -0x39) = uVar16;
                  *(undefined4 *)((int)puVar17 - 0x1cc) = uVar21;
                  *(undefined4 *)(puVar17 + -0x3a) = uVar31;
                  bVar5 = UnityEngine.Physics::Raycast(uVar13,0,uVar25,uVar12,uVar14);
                  uVar12 = *(undefined4 *)(puVar17 + -0xb);
                  bVar5 = bVar5 ^ 1 | *(byte *)((int)puVar17 - 0x54);
                } while( true );
              }
            }
          }
          goto LAB_00074310;
        }
LAB_00073cbc:
        iVar9 = *(int *)((int)puVar17 - 0x3c) + 1;
      }
LAB_00074184:
      puVar18 = *(undefined4 **)(puVar17 + -9);
      puVar28 = *(undefined4 **)((int)puVar17 - 0x4c);
      iVar9 = *(int *)(puVar17 + -0xc);
      uVar12 = *(undefined4 *)(*(int *)(puVar17 + -0xd) + 0xc);
      uVar8 = *(undefined4 *)PTR_DAT_0127cc4c;
      *(undefined4 *)(puVar17 + -6) = 0xffffffff;
      uVar8 = func_0x00e919f4(uVar8);
      *(undefined4 *)(puVar17 + -6) = 0xffffffff;
      if (puVar24 != (undefined4 *)0xffffffff) {
        puVar18 = puVar24;
      }
      if (puVar18 == (undefined4 *)0xffffffff) {
        puVar18 = puVar28;
      }
      if (puVar18 != (undefined4 *)0xffffffff) {
        iVar9 = iVar9 + (int)puVar18;
      }
      uVar6 = func_0x00e0c25c(iVar9,uVar12);
      PlayerRebirthRequest::_ctor(uVar8,uVar6,0);
      if (((*(byte *)(**(int **)(puVar17 + -0x31) + 0xad) & 1) != 0) &&
         (*(int *)(**(int **)(puVar17 + -0x31) + 0x60) == 0)) {
        *(undefined4 *)(puVar17 + -6) = 0xffffffff;
        func_0x00e97f1c();
      }
      *(undefined4 *)(puVar17 + -6) = 0xffffffff;
      iVar9 = GameApp::GetInstance(0,0);
      if (iVar9 != 0) {
        puVar18 = (undefined4 *)0xffffffff;
        *(undefined4 *)(puVar17 + -6) = 0xffffffff;
        iVar9 = GameApp::GetNetworkManager(iVar9,0);
        if (iVar9 == 0) goto LAB_0007431a;
        *(undefined4 *)(puVar17 + -6) = 0xffffffff;
        NetworkManager::SendRequest(iVar9,uVar8,0);
        puVar3 = PTR_DAT_0127c380;
        *(undefined1 *)(*(int *)((int)puVar17 - 0x6c) + 0x140) = 1;
        uVar8 = *(undefined4 *)(*(int *)((int)puVar17 - 0x6c) + 0x118);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          *(undefined4 *)(puVar17 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        uVar12 = *(undefined4 *)PTR_DAT_0127cfcc;
        *(undefined4 *)(puVar17 + -6) = 0xffffffff;
        uVar8 = System.String::Concat(0,uVar12,uVar8,0);
        *(undefined4 *)(puVar17 + -6) = 0xffffffff;
        UnityEngine.Debug::Log(0,uVar8,0);
        uVar8 = *(undefined4 *)PTR_DAT_0127cfd0;
        *(undefined4 *)(puVar17 + -6) = 0xffffffff;
        iVar9 = UnityEngine.GameObject::Find(0,uVar8,0);
        *(undefined4 *)(puVar17 + -6) = 0xffffffff;
        iVar26 = UnityEngine.Object::op_Inequality(0,iVar9,0,0);
        if (iVar26 != 1) goto LAB_000742f4;
        puVar18 = (undefined4 *)0x0;
        if (iVar9 != 0) {
          uVar8 = *(undefined4 *)PTR_DAT_0127cb30;
          *(undefined4 *)(puVar17 + -6) = 0xffffffff;
          iVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(iVar9,uVar8);
          *(undefined4 *)(puVar17 + -6) = 0xffffffff;
          iVar26 = UnityEngine.Object::op_Inequality(0,iVar9,0,0);
          if (iVar26 != 1) {
LAB_000742f4:
            uVar34 = func_0x00e0bfa4((int)puVar17 - 0x34);
            return uVar34;
          }
          puVar18 = (undefined4 *)0x0;
          if (iVar9 != 0) {
            *(undefined4 *)(puVar17 + -6) = 0xffffffff;
            InGameUIScript::WaitVSRebirthEnd(iVar9,0);
            goto LAB_000742f4;
          }
        }
      }
    }
  }
LAB_00074310:
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_0007431a:
  *(undefined4 **)(puVar17 + -6) = puVar18;
  func_0x00e899f0();
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  func_0x00047c54(*(undefined4 *)(puVar17 + -0x2d));
                    /* WARNING: Could not recover jumptable at 0x00074338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar34 = (*UNRECOVERED_JUMPTABLE)();
  return uVar34;
}



