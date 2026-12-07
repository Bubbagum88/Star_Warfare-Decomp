// CTFVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void CTFVersusBattleHUD___ctor (CTFVersusBattleHUD_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x21b578

void CTFVersusBattleHUD::_ctor(int param_1,undefined4 param_2)

{
  VersusBattleHUD::_ctor();
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// void CTFVersusBattleHUD__Close (CTFVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21b588

void CTFVersusBattleHUD::Close(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  undefined1 *puVar3;
  undefined4 unaff_lr;
  undefined4 *puVar4;
  ulonglong uVar5;
  
  if (cRam0141e704 == '\0') {
    uVar1 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar1;
    cRam0141e704 = '\x01';
  }
  BattleHUD::Close(param_1);
  if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = GameUIManager::GetInstance(0,0);
  if (uVar2 == 0) {
    uVar2 = func_0x00e899f0();
  }
  uVar5 = (ulonglong)uVar2;
  puVar3 = (undefined1 *)register0x00000054;
  while( true ) {
    *(undefined4 *)(puVar3 + -4) = unaff_lr;
    *(undefined4 **)(puVar3 + -8) = unaff_r7;
    puVar4 = (undefined4 *)(puVar3 + -0xc);
    *puVar4 = unaff_r5;
    *(undefined4 *)(puVar3 + -0x10) = unaff_r4;
    if (cRam0141ea2c == '\x01') {
      uVar1 = *(undefined4 *)PTR_DAT_0127f640;
    }
    else {
      uVar1 = func_0x00e8f1d0(0x542,(int)(uVar5 >> 0x20));
      *(undefined4 *)PTR_DAT_0127f640 = uVar1;
      cRam0141ea2c = '\x01';
    }
    UnityEngine.Debug::Log(0,uVar1,0);
    GameUIManager::RemoveUI((int)uVar5,1);
    unaff_r4 = 2;
    unaff_r5 = *puVar4;
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(puVar3 + -4);
    unaff_r7 = (undefined4 *)(puVar3 + -8);
    *unaff_r7 = *(undefined4 *)(puVar3 + -8);
    *puVar4 = *(undefined4 *)(puVar3 + -0x10);
    if (*(int *)((int)uVar5 + 0x18) != 0) break;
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

uint CTFVersusBattleHUD::Create(int param_1)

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
  
  if (cRam0141e708 == '\0') {
    uVar1 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar1;
    cRam0141e708 = '\x01';
  }
  VersusBattleHUD::CreateForCTF(param_1);
  if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameUIManager::GetInstance(0,0);
  if (iVar2 != 0) {
    uStack_1c = 0;
    GameUIManager::LoadHUD(iVar2,2,*(undefined4 *)(param_1 + 8),param_1);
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
  uStack_20 = 0x21f699;
  iStack_28 = param_1;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  BattleHUD::Create();
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    param_1 = *(int *)(iVar2 + 0x1c);
  }
  if (iVar2 == 0 || param_1 == 0) {
    uVar1 = func_0x00e899f0();
    uStack_2c = 0x21f6cd;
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



// void CTFVersusBattleHUD__UpdateAllHUD (CTFVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21b6cc

void CTFVersusBattleHUD::UpdateAllHUD(undefined4 param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,0x13,param_1);
  (*(code *)*puStack_10)(uStack_14);
  BattleHUD::UpdateJoyStick(param_1);
  return;
}



// void CTFVersusBattleHUD__UpdateAllHUDWhenWaitingRebirth (CTFVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21b6f0

void CTFVersusBattleHUD::UpdateAllHUDWhenWaitingRebirth(int param_1)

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
    puVar7 = (undefined *)0x141e714;
    if (cRam0141e714 == '\0') {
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
      cRam0141e714 = '\x01';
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
LAB_0021f972:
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
                    goto LAB_0021f972;
                  }
                }
              }
            }
          }
        }
      }
    }
    param_1 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0x21fa75;
    *(int *)((int)register0x00000054 + -0x38) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x3c) = (int)puVar8;
    VersusBattleHUD::UpdateAllHUDWhenFinish();
    unaff_r4 = *(int *)((int)register0x00000054 + -0x3c);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x38);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x34);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
  } while( true );
}



// void CTFVersusBattleHUD__UpdateTeamScores (CTFVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21b704

void CTFVersusBattleHUD::UpdateTeamScores(int param_1)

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
    puVar7 = (undefined *)0x141e714;
    if (cRam0141e714 == '\0') {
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
      cRam0141e714 = '\x01';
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
LAB_0021f972:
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
                    goto LAB_0021f972;
                  }
                }
              }
            }
          }
        }
      }
    }
    param_1 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0x21fa75;
    *(int *)((int)register0x00000054 + -0x38) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x3c) = (int)puVar8;
    VersusBattleHUD::UpdateAllHUDWhenFinish();
    unaff_r4 = *(int *)((int)register0x00000054 + -0x3c);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x38);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x34);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
  } while( true );
}



// void CTFVersusBattleHUD__UpdateAllHUDWhenFinish (CTFVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ba74

void CTFVersusBattleHUD::UpdateAllHUDWhenFinish(int param_1)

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
    puVar6 = (undefined *)0x141e714;
    if (cRam0141e714 == '\0') {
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
      cRam0141e714 = '\x01';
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
LAB_0021f972:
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
    param_1 = func_0x00e899f0();
    unaff_r7 = puVar9;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
  } while( true );
}



// void CTFVersusBattleHUD__AddWhoKillsWho (CTFVersusBattleHUD_o* __this, int32_t killerID, int32_t action, int32_t killedID, const MethodInfo* method);
// RVA 0x21ba88

void CTFVersusBattleHUD::AddWhoKillsWho(int param_1)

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
    puVar7 = (undefined *)0x141e714;
    if (cRam0141e714 == '\0') {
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
      cRam0141e714 = '\x01';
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
LAB_0021f972:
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
                    goto LAB_0021f972;
                  }
                }
              }
            }
          }
        }
      }
    }
    param_1 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0x21fa75;
    *(int *)((int)register0x00000054 + -0x38) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x3c) = (int)puVar8;
    VersusBattleHUD::UpdateAllHUDWhenFinish();
    unaff_r4 = *(int *)((int)register0x00000054 + -0x3c);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x38);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x34);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
  } while( true );
}



// void CTFVersusBattleHUD__UpdateWinValue (CTFVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21baa8

void CTFVersusBattleHUD::UpdateWinValue(int *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int *unaff_r5;
  int *piVar11;
  uint uVar12;
  int *unaff_r6;
  int *unaff_r8;
  undefined *unaff_r10;
  int *piVar13;
  bool bVar14;
  undefined4 extraout_s1;
  undefined8 uVar15;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uStack_1f8;
  undefined4 *puStack_1f4;
  int *piStack_1f0;
  int iStack_1ec;
  int *piStack_1e8;
  undefined4 *puStack_1e4;
  uint uStack_1e0;
  int *piStack_1dc;
  int **ppiStack_1d8;
  undefined4 uStack_1d4;
  int *piStack_1d0;
  undefined4 uStack_1cc;
  undefined4 *puStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  int iStack_184;
  int iStack_180;
  int iStack_17c;
  int iStack_178;
  undefined1 auStack_174 [4];
  int *piStack_170;
  undefined *puStack_15c;
  int iStack_158;
  int **ppiStack_154;
  int iStack_150;
  undefined1 *puStack_14c;
  undefined8 uStack_140;
  int *piStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
  undefined2 auStack_cc [2];
  int *piStack_c8;
  undefined *puStack_c4;
  int *piStack_c0;
  int *piStack_bc;
  int *piStack_b8;
  int aiStack_b4 [4];
  int *piStack_a4;
  int *piStack_a0;
  undefined *puStack_9c;
  int *piStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  piVar8 = (int *)0x141e70c;
  if (cRam0141e70c == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    unaff_r5 = (int *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x2d9);
    *(undefined4 *)PTR_DAT_0127e138 = uVar3;
    uVar3 = func_0x00e8f1d0(0x508);
    *(undefined4 *)PTR_DAT_0127f1f8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4ed);
    *(undefined4 *)PTR_DAT_0127f190 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1d);
    cRam0141e70c = '\x01';
    *(undefined4 *)PTR_DAT_0127c47c = uVar3;
  }
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    piVar8 = *(int **)(iVar4 + 0x1c);
  }
  piVar6 = piVar8;
  piVar13 = param_1;
  if (iVar4 != 0 && piVar8 != (int *)0x0) {
    if (piVar8[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar6 = (int *)PTR_DAT_0127cb14;
    unaff_r6 = (int *)piVar8[4];
    if (unaff_r6 == (int *)0x0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if (iVar4 != 0) {
      iVar4 = GameApp::GetGameWorld(iVar4,0);
      if (iVar4 != 0) {
        iVar4 = GameWorld::get_FlagClock(iVar4,0);
        if (iVar4 != 0) {
          iVar4 = VSClock::GetCurrentTimeSeconds(iVar4,0);
          unaff_r8 = (int *)(0x28 - iVar4);
          if ((int)unaff_r8 < 0) {
            unaff_r8 = (int *)0x0;
          }
          if (((*(byte *)(*piVar6 + 0xad) & 1) != 0) && (*(int *)(*piVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = GameApp::GetInstance(0,0);
          if (iVar4 != 0) {
            unaff_r10 = (undefined *)GameApp::GetGameWorld(iVar4,0);
            if (unaff_r10 == (undefined *)0x0) {
              return;
            }
            uVar3 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127e138,0);
            iVar4 = UnityEngine.Object::op_Equality(0,uVar3,0,0);
            if ((iVar4 == 1) && (iVar4 = GameWorld::get_FlagInPlayerID(unaff_r10,0), iVar4 == -1)) {
              unaff_r5 = param_1;
              if (param_1[0x29] != 0) {
                aiStack_b4[2] = 0;
                UINumeric::SetNumeric(param_1[0x29],unaff_r6,5,*(undefined4 *)PTR_DAT_0127f1f8);
                piVar8 = param_1;
                goto LAB_0021fd64;
              }
            }
            else {
              puVar1 = PTR_DAT_0127c318;
              piStack_a0 = piVar6;
              iVar4 = (int)((longlong)(int)unaff_r8 * -0x77777777 + (ZEXT48(unaff_r8) << 0x20) >>
                           0x20);
              piVar13 = (int *)((iVar4 >> 5) - (iVar4 >> 0x1f));
              iStack_94 = param_1[0x29];
              piStack_a4 = unaff_r6;
              puStack_9c = unaff_r10;
              piStack_98 = param_1;
              piStack_34 = piVar13;
              uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&piStack_34);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              piVar6 = (int *)PTR_DAT_0127f190;
              unaff_r6 = unaff_r8 + (int)piVar13 * -0xf;
              unaff_r8 = (int *)0x0;
              param_1 = (int *)System.String::Format(0,*(undefined4 *)PTR_DAT_0127f190,uVar3,0);
              piStack_38 = unaff_r6;
              uVar3 = func_0x00e91990(*(undefined4 *)puVar1,&piStack_38);
              uVar3 = System.String::Format(0,*piVar6,uVar3,0);
              aiStack_b4[2] = 0;
              uVar3 = System.String::Concat(0,param_1,*(undefined4 *)PTR_DAT_0127c47c,uVar3);
              unaff_r5 = param_1;
              unaff_r10 = puVar1;
              if (iStack_94 != 0) {
                aiStack_b4[2] = 0;
                UINumeric::SetNumeric(iStack_94,piStack_a4,5,uVar3);
                piVar6 = piStack_a0;
                unaff_r10 = puStack_9c;
                piVar8 = piStack_98;
LAB_0021fd64:
                if (((*(byte *)(*piVar6 + 0xad) & 1) != 0) && (*(int *)(*piVar6 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar4 = GameApp::GetInstance(0,0);
                unaff_r5 = param_1;
                piVar13 = piVar8;
                if (iVar4 != 0) {
                  iVar4 = GameApp::GetGameWorld(iVar4,0);
                  if (iVar4 != 0) {
                    iVar4 = GameWorld::get_FlagClock(iVar4,0);
                    if (iVar4 != 0) {
                      unaff_r8 = (int *)0x0;
                      uVar5 = VSClock::GetCurrentTime(iVar4,0);
                      unaff_d8 = CONCAT44(uVar5,uVar5);
                      uVar15 = FloatVectorSub(CONCAT44(extraout_s1,uRam00220098),unaff_d8,2,0x20);
                      uVar3 = 0x41200000;
                      uVar16 = 0x3f8000003f800000;
                      if (((float)uVar15 < 10.0) && (0.0 < (float)uVar15)) {
                        uVar3 = UnityEngine.Mathf::FloorToInt(0,uVar5,0);
                        uVar15 = CONCAT44(extraout_s1_00,uRam0022009c);
                        uVar16 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
                        uVar16 = FloatVectorSub(unaff_d8,uVar16,2,0x20);
                        uVar16 = FloatVectorMult(uVar16,0x3f0000003f000000,2,0x20);
                        uVar16 = FloatVectorAdd(uVar16,uVar15,2);
                        uVar3 = extraout_s3;
                      }
                      uVar15 = FloatVectorMult(uVar16,CONCAT44((int)((ulonglong)uVar15 >> 0x20),
                                                               piVar8[0x2a]),2,0x20);
                      iVar4 = piVar8[0x29];
                      uVar16 = FloatVectorMult(uVar16,CONCAT44(uVar3,piVar8[0x2b]),2,0x20);
                      uStack_3c = 0;
                      uStack_40 = 0;
                      uVar17 = FPToFixed(uVar15,0,0,3,0x20);
                      uVar15 = FPToFixed(uVar16,0,0,3,0x20);
                      uVar16 = FixedToFP(uVar17,0,0,0,0x20);
                      uVar15 = FixedToFP(uVar15,0,0,0,0x20);
                      UnityEngine.Vector2::_ctor(&uStack_40,(int)uVar16,(int)uVar15,0);
                      piVar6 = (int *)0x0;
                      if (iVar4 != 0) {
                        UINumeric::SetSize(iVar4,uStack_40,uStack_3c,0);
                        iVar4 = GameWorld::get_FlagInPlayerID(unaff_r10,0);
                        if (iVar4 == -1) {
                          iVar4 = piVar8[0x29];
                          piVar13 = (int *)0x0;
                          UnityEngine.Color::get_white(&uStack_50,0,0);
                          piVar6 = (int *)0x0;
                          unaff_r6 = piVar8;
                          if (iVar4 != 0) {
                            aiStack_b4[2] = iStack_44;
                            aiStack_b4[3] = 0;
                            UINumeric::SetColor(iVar4,uStack_50,uStack_4c,uStack_48);
                            iVar4 = GameWorld::get_LastFlagInPlayerID(unaff_r10,0);
                            if (iVar4 == -1) {
                              piVar11 = (int *)piVar8[0x27];
                              UnityEngine.Color::get_white(&iStack_60,0,0);
                              piVar6 = (int *)0x0;
                              unaff_r5 = (int *)0x0;
                              piVar13 = piVar8;
                              if (piVar11 != (int *)0x0) {
                                aiStack_b4[2] = iStack_54;
                                iStack_90 = iStack_60;
                                iStack_8c = iStack_5c;
                                iStack_88 = iStack_58;
                                goto LAB_0022004a;
                              }
                            }
                            else {
                              uVar3 = GameWorld::get_LastFlagInPlayerID(unaff_r10,0);
                              iVar4 = GameWorld::GetPlayerByUserID(unaff_r10,uVar3,0);
                              puVar1 = PTR_DAT_0127ccd8;
                              unaff_r5 = (int *)piVar8[0x27];
                              if (iVar4 == 0) {
                                UnityEngine.Color::get_white(&uStack_70,0,0);
                                piVar6 = piVar8;
                                piVar13 = (int *)0x0;
                                if (unaff_r5 != (int *)0x0) {
                                  aiStack_b4[2] = iStack_64;
                                  aiStack_b4[3] = 0;
                                  UIImage::SetColor(unaff_r5,uStack_70,uStack_6c,uStack_68);
                                  goto LAB_0022004e;
                                }
                              }
                              else {
                                iVar7 = *(int *)PTR_DAT_0127ccd8;
                                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar7 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar7 = *(int *)puVar1;
                                }
                                unaff_r6 = *(int **)(*(int *)(iVar7 + 0x50) + 600);
                                piVar6 = (int *)Player::get_Team(iVar4,0);
                                unaff_r8 = piVar8;
                                if (unaff_r6 != (int *)0x0) {
                                  if ((int *)unaff_r6[3] <= piVar6) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  if (unaff_r5 != (int *)0x0) {
                                    aiStack_b4[2] = unaff_r6[(int)piVar6 * 4 + 7];
                                    aiStack_b4[3] = 0;
                                    UIImage::SetColor(unaff_r5,unaff_r6[(int)piVar6 * 4 + 4],
                                                      unaff_r6[(int)piVar6 * 4 + 5],
                                                      unaff_r6[(int)piVar6 * 4 + 6]);
                                    goto LAB_0022004e;
                                  }
                                }
                              }
                            }
                          }
                        }
                        else {
                          uVar3 = GameWorld::get_FlagInPlayerID(unaff_r10,0);
                          piVar6 = (int *)GameWorld::GetPlayerByUserID(unaff_r10,uVar3,0);
                          puVar1 = PTR_DAT_0127ccd8;
                          unaff_r10 = (undefined *)piVar8[0x29];
                          if (piVar6 == (int *)0x0) {
                            UnityEngine.Color::get_white(&uStack_80,0,0);
                            unaff_r5 = (int *)0x0;
                            if (unaff_r10 != (undefined *)0x0) {
                              aiStack_b4[2] = iStack_74;
                              aiStack_b4[3] = 0;
                              UINumeric::SetColor(unaff_r10,uStack_80,uStack_7c,uStack_78);
                              piVar11 = (int *)piVar8[0x27];
                              UnityEngine.Color::get_white(&iStack_90,0,0);
                              piVar6 = (int *)0x0;
                              if (piVar11 != (int *)0x0) {
                                aiStack_b4[2] = iStack_84;
LAB_0022004a:
                                aiStack_b4[3] = 0;
                                UIImage::SetColor(piVar11,iStack_90,iStack_8c,iStack_88);
LAB_0022004e:
                                func_0x00e97d5c(&uStack_30,0x15,piVar8);
                                (*(code *)*puStack_2c)(uStack_30);
                                return;
                              }
                            }
                          }
                          else {
                            iVar4 = *(int *)PTR_DAT_0127ccd8;
                            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar4 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar4 = *(int *)puVar1;
                            }
                            unaff_r5 = *(int **)(*(int *)(iVar4 + 0x50) + 600);
                            unaff_r6 = (int *)Player::get_Team(piVar6,0);
                            unaff_r8 = (int *)puVar1;
                            if (unaff_r5 != (int *)0x0) {
                              if ((int *)unaff_r5[3] <= unaff_r6) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              if (unaff_r10 != (undefined *)0x0) {
                                aiStack_b4[2] = unaff_r5[(int)unaff_r6 * 4 + 7];
                                aiStack_b4[3] = 0;
                                UINumeric::SetColor(unaff_r10,unaff_r5[(int)unaff_r6 * 4 + 4],
                                                    unaff_r5[(int)unaff_r6 * 4 + 5],
                                                    unaff_r5[(int)unaff_r6 * 4 + 6]);
                                piVar11 = (int *)piVar8[0x27];
                                unaff_r6 = *(int **)(*(int *)(*(int *)puVar1 + 0x50) + 600);
                                piVar6 = (int *)Player::get_Team(piVar6,0);
                                unaff_r5 = piVar11;
                                if (unaff_r6 != (int *)0x0) {
                                  if ((int *)unaff_r6[3] <= piVar6) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  if (piVar11 != (int *)0x0) {
                                    iStack_90 = unaff_r6[(int)piVar6 * 4 + 4];
                                    iStack_8c = unaff_r6[(int)piVar6 * 4 + 5];
                                    iStack_88 = unaff_r6[(int)piVar6 * 4 + 6];
                                    aiStack_b4[2] = unaff_r6[(int)piVar6 * 4 + 7];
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
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  aiStack_b4[0] = (int)&uStack_3c + 1;
  aiStack_b4[1] = 0x220099;
  piStack_c8 = unaff_r8;
  puStack_c4 = unaff_r10;
  piStack_c0 = piVar6;
  piStack_bc = unaff_r5;
  piStack_b8 = unaff_r6;
  if (cRam0141e710 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    piVar6 = (int *)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x8f);
    cRam0141e710 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar3;
  }
  auStack_cc[0] = 0;
  iStack_d0 = 0;
  iVar7 = Res2DManager::GetInstance(0,0);
  if (iVar7 != 0) {
    piVar6 = *(int **)(iVar7 + 0x1c);
  }
  if (iVar7 != 0 && piVar6 != (int *)0x0) {
    if (piVar6[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127cb14;
    unaff_r8 = (int *)piVar6[4];
    if (unaff_r8 == (int *)0x0) {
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
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = GameApp::GetInstance(0,0);
      if ((iVar7 != 0) && (iVar7 = GameApp::GetGameWorld(iVar7,0), iVar7 != 0)) {
        unaff_r6 = (int *)GameWorld::get_BattleInfo(iVar7,0);
        if (unaff_r6 == (int *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar7 = Lobby::GetInstance(0,0);
        if (iVar7 != 0) {
          auStack_cc[0] = Lobby::get_WinValue(iVar7,0);
          iVar7 = VSBattleInformation::get_TeamScores(unaff_r6,0);
          if (iVar7 != 0) {
            if (*(int *)(iVar7 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar9 = *(int *)(iVar7 + 0x10);
            iStack_d0 = iVar9;
            iVar7 = VSBattleInformation::get_TeamScores(unaff_r6,0);
            if (iVar7 != 0) {
              if (*(uint *)(iVar7 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar9 < *(int *)(iVar7 + 0x14)) {
                iVar7 = VSBattleInformation::get_TeamScores(unaff_r6,0);
                if (iVar7 == 0) goto LAB_002202c8;
                if (*(uint *)(iVar7 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iStack_d0 = *(int *)(iVar7 + 0x14);
              }
              iVar7 = *(int *)(iVar4 + 0xa0);
              iVar4 = 0;
              unaff_r6 = (int *)System.Int32::ToString(&iStack_d0,0);
              uVar3 = System.Int16::ToString(auStack_cc,0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uStack_d4 = 0;
              uVar3 = System.String::Concat(0,unaff_r6,*(undefined4 *)PTR_DAT_0127c93c,uVar3);
              if (iVar7 != 0) {
                uStack_d4 = 0;
                UINumeric::SetNumeric(iVar7,unaff_r8,5,uVar3);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_002202c8:
  iStack_184 = func_0x00e899f0();
  uStack_d8 = 0x2202cd;
  puStack_14c = (undefined1 *)&piStack_1d0;
  uVar12 = (uint)bRam0141e718;
  iStack_158 = iRam00220778 + 0x220308;
  puStack_15c = PTR____gxx_personality_sj0_0127c070;
  iStack_150 = (uRam0022077c | 1) + 0x22031c;
  ppiStack_154 = &piStack_dc;
  uStack_140 = unaff_d8;
  piStack_dc = aiStack_b4;
  __Unwind_SjLj_Register(auStack_174);
  if (uVar12 == 0) {
    uVar12 = 0xffffffff;
    piStack_170 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    piStack_170 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    piStack_170 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    piStack_170 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    piStack_170 = (int *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    piStack_170 = (int *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    piStack_170 = (int *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    bRam0141e718 = 1;
  }
  uStack_198 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_194 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_190 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar10 = (undefined4 *)0xffffffff;
  uStack_19c = 0;
  piStack_170 = (int *)0xffffffff;
  iVar7 = Res2DManager::GetInstance(0,0);
  piVar8 = unaff_r6;
  if (iVar7 == 0) goto LAB_00220754;
  iVar7 = *(int *)(iVar7 + 0x1c);
  puVar10 = (undefined4 *)0x0;
  if (iVar7 != 0) {
    if (*(int *)(iVar7 + 0xc) == 0) {
      uVar12 = 0xffffffff;
      piStack_170 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_170 = (int *)0xffffffff;
      func_0x00e89944();
    }
    iStack_180 = *(int *)(iVar7 + 0x10);
    if (iStack_180 == 0) {
LAB_0022072e:
      __Unwind_SjLj_Unregister(auStack_174);
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      piStack_170 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar10 = (undefined4 *)0xffffffff;
    piStack_170 = (int *)0xffffffff;
    iVar7 = GameApp::GetInstance(0,0);
    if (iVar7 == 0) goto LAB_00220754;
    piStack_170 = (int *)0xffffffff;
    iVar7 = GameApp::GetGameWorld(iVar7,0);
    if (iVar7 != 0) {
      puVar10 = (undefined4 *)0xffffffff;
      piStack_170 = (int *)0xffffffff;
      iVar7 = GameWorld::GetRemotePlayers(iVar7,0);
      if (iVar7 != 0) {
        piStack_170 = (int *)0xffffffff;
        puVar10 = &uStack_1ac;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (puVar10,iVar7,*(undefined4 *)PTR_DAT_0127cb74);
        iStack_178 = 1;
        uStack_19c = uStack_1ac;
        uStack_198 = uStack_1a8;
        uStack_194 = uStack_1a4;
        uStack_190 = uStack_1a0;
        iStack_17c = 0;
        puStack_1c0 = (undefined4 *)PTR_DAT_0127cacc;
        puStack_1c4 = (undefined4 *)PTR_DAT_0127cae0;
        do {
          iVar7 = iStack_178;
          do {
            iStack_178 = iVar7;
            do {
              piStack_170 = (int *)0x3;
              iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_19c,*puStack_1c0);
              if (iVar7 != 1) {
                unaff_r8 = (int *)0x0;
                uVar12 = 1;
                unaff_r6 = (int *)0xffffffff;
                uStack_1bc = uStack_19c;
                uStack_1b8 = uStack_198;
                uStack_1b4 = uStack_194;
                uStack_1b0 = uStack_190;
                piStack_170 = (int *)0xffffffff;
                iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                piVar8 = unaff_r6;
                if (iVar7 == 0) goto LAB_0022075a;
                piStack_170 = (int *)0xffffffff;
                func_0x00e97d9c(&uStack_18c,0,*(undefined4 *)PTR_DAT_0127c314);
                piStack_170 = (int *)0xffffffff;
                (*(code *)*puStack_188)(uStack_18c);
                puVar10 = (undefined4 *)0x1;
                if (*(int *)(iStack_184 + 0xe8) == 0) goto LAB_0022074a;
                puVar10 = (undefined4 *)0xffffffff;
                uVar12 = 0;
                piStack_170 = (int *)0xffffffff;
                piStack_1d0 = (int *)0x0;
                UIImage::SetTexture(*(int *)(iStack_184 + 0xe8),iStack_180,9,iStack_178 + 5);
                if (*(int *)(iStack_184 + 0xec) == 0) goto LAB_00220754;
                piStack_170 = (int *)0xffffffff;
                piStack_1d0 = (int *)0x0;
                UIImage::SetTexture(*(int *)(iStack_184 + 0xec),iStack_180,9,iStack_17c);
                if (*(int *)(iStack_184 + 0xe8) == 0) goto LAB_0022074a;
                puVar10 = (undefined4 *)0xffffffff;
                uVar12 = 0;
                unaff_r8 = *(int **)(iStack_184 + 0xfc);
                piStack_170 = (int *)0xffffffff;
                uStack_1cc = 0;
                piStack_1d0 = unaff_r8;
                UIImage::set_Rect(*(int *)(iStack_184 + 0xe8),*(undefined4 *)(iStack_184 + 0xf0),
                                  *(undefined4 *)(iStack_184 + 0xf4),
                                  *(undefined4 *)(iStack_184 + 0xf8));
                if (*(int *)(iStack_184 + 0xec) == 0) goto LAB_00220754;
                piStack_1d0 = *(int **)(iStack_184 + 0x10c);
                piStack_170 = (int *)0xffffffff;
                uStack_1cc = 0;
                UIImage::set_Rect(*(int *)(iStack_184 + 0xec),*(undefined4 *)(iStack_184 + 0x100),
                                  *(undefined4 *)(iStack_184 + 0x104),
                                  *(undefined4 *)(iStack_184 + 0x108));
                unaff_r8 = (int *)PTR_DAT_0127ccd8;
                puVar10 = *(undefined4 **)(iStack_184 + 0xe8);
                iVar7 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  piStack_170 = (int *)0xffffffff;
                  func_0x00e97f1c();
                  iVar7 = *unaff_r8;
                }
                unaff_r6 = *(int **)(*(int *)(iVar7 + 0x50) + 600);
                if (unaff_r6 == (int *)0x0) goto LAB_0022074a;
                uVar12 = *(uint *)(iStack_184 + 0x118);
                if ((uint)unaff_r6[3] <= uVar12) {
                  iVar4 = -1;
                  piStack_170 = (int *)0xffffffff;
                  func_0x00e89b48();
                  piStack_170 = (int *)0xffffffff;
                  func_0x00e89944();
                }
                if (puVar10 == (undefined4 *)0x0) goto LAB_0022074a;
                piVar8 = (int *)0xffffffff;
                piStack_1d0 = (int *)unaff_r6[uVar12 * 4 + 7];
                piStack_170 = (int *)0xffffffff;
                uStack_1cc = 0;
                UIImage::SetColor(puVar10,unaff_r6[uVar12 * 4 + 4],unaff_r6[uVar12 * 4 + 5],
                                  unaff_r6[uVar12 * 4 + 6]);
                puVar10 = *(undefined4 **)(iStack_184 + 0xec);
                uVar12 = *(uint *)(*(int *)(*unaff_r8 + 0x50) + 600);
                if (uVar12 == 0) goto LAB_0022075a;
                unaff_r6 = *(int **)(iStack_184 + 0x11c);
                if (*(int **)(uVar12 + 0xc) <= unaff_r6) {
                  unaff_r8 = (int *)0xffffffff;
                  piStack_170 = (int *)0xffffffff;
                  func_0x00e89b48();
                  piStack_170 = (int *)0xffffffff;
                  func_0x00e89944();
                }
                if (puVar10 == (undefined4 *)0x0) goto LAB_0022074a;
                iVar4 = uVar12 + (int)unaff_r6 * 0x10;
                piStack_1d0 = *(int **)(iVar4 + 0x1c);
                piStack_170 = (int *)0xffffffff;
                uStack_1cc = 0;
                UIImage::SetColor(puVar10,*(undefined4 *)(iVar4 + 0x10),
                                  *(undefined4 *)(iVar4 + 0x14),*(undefined4 *)(iVar4 + 0x18));
                goto LAB_0022072e;
              }
              piStack_170 = (int *)0x4;
              iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_19c,*puStack_1c4);
            } while (iVar7 == 0);
            uVar16 = CONCAT44(iVar7,*(int *)(iStack_184 + 0xc));
            if (*(int *)(iStack_184 + 0xc) == 0) {
              piStack_170 = (int *)0x1;
              uVar16 = func_0x00e899f0();
            }
            piStack_170 = (int *)0x2;
            iVar9 = Player::IsSameTeam((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0);
            iVar7 = iStack_178 + 1;
          } while (iVar9 != 0);
          iStack_17c = iStack_17c + 1;
        } while( true );
      }
      goto LAB_00220754;
    }
  }
LAB_0022074a:
  piStack_170 = (int *)0xffffffff;
  func_0x00e899f0();
  piVar8 = unaff_r6;
LAB_00220754:
  piStack_170 = puVar10;
  func_0x00e899f0();
LAB_0022075a:
  piStack_170 = piVar8;
  func_0x00e899f0();
  piStack_170 = (int *)0xffffffff;
  func_0x001c50f0(unaff_r8);
  piStack_170 = (int *)0xffffffff;
  iVar7 = __Unwind_SjLj_Resume();
  iVar7 = iVar7 * 0x100;
  uStack_1d4 = 0x220777;
  piStack_1f0 = unaff_r8;
  iStack_1ec = iVar4;
  piStack_1e8 = piVar13;
  puStack_1e4 = puVar10;
  uStack_1e0 = uVar12;
  piStack_1dc = piVar8;
  ppiStack_1d8 = &piStack_dc;
  if (cRam0141e71c == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141e71c = '\x01';
  }
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    uVar12 = *(uint *)(iVar4 + 0x1c);
  }
  if (iVar4 != 0 && uVar12 != 0) {
    if (*(int *)(uVar12 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar9 = *(int *)(uVar12 + 0x10);
    iVar4 = Res2DManager::GetInstance(0,0);
    if (iVar4 != 0) {
      piVar8 = *(int **)(iVar4 + 0x1c);
    }
    if (iVar4 != 0 && piVar8 != (int *)0x0) {
      if ((uint)piVar8[3] < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      bVar14 = iVar9 == 0;
      iVar4 = 0;
      if (!bVar14) {
        iVar4 = piVar8[0x1f];
      }
      if (bVar14 || iVar4 == 0) {
        return;
      }
      if (*(int *)(iVar7 + 0xc) != 0) {
        uVar3 = Player::get_Team(*(int *)(iVar7 + 0xc),0);
        *(undefined4 *)(iVar7 + 0x118) = uVar3;
        if (*(int *)(iVar7 + 0xc) != 0) {
          iVar9 = *(int *)(iVar7 + 0xc4);
          uVar3 = Player::GetSeatID(*(int *)(iVar7 + 0xc),0);
          if (iVar9 != 0) {
            UIImage::SetTexture(iVar9,iVar4,1,uVar3,0);
            puVar1 = PTR_DAT_0127ccd8;
            iVar9 = *(int *)(iVar7 + 0xc4);
            iVar4 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar1;
            }
            iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 600);
            if (iVar4 != 0) {
              uVar12 = *(uint *)(iVar7 + 0x118);
              if (*(uint *)(iVar4 + 0xc) <= uVar12) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar9 != 0) {
                iVar4 = iVar4 + uVar12 * 0x10;
                UIImage::SetColor(iVar9,*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14),
                                  *(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x1c),0);
                if (*(int *)(iVar7 + 0xc4) != 0) {
                  UIImage::set_Rect(*(int *)(iVar7 + 0xc4),*(undefined4 *)(iVar7 + 0xb4),
                                    *(undefined4 *)(iVar7 + 0xb8),*(undefined4 *)(iVar7 + 0xbc),
                                    *(undefined4 *)(iVar7 + 0xc0),0);
                  uVar12 = *(uint *)(iVar7 + 0x118);
                  *(uint *)(iVar7 + 0x11c) = (uint)(uVar12 == 0);
                  iVar4 = *(int *)puVar1;
                  iVar9 = *(int *)(iVar7 + 0x110);
                  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar12 = *(uint *)(iVar7 + 0x118);
                    iVar4 = *(int *)puVar1;
                  }
                  iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 600);
                  if (iVar4 != 0) {
                    if (*(uint *)(iVar4 + 0xc) <= uVar12) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (iVar9 != 0) {
                      iVar4 = iVar4 + uVar12 * 0x10;
                      UINumeric::SetColor(iVar9,*(undefined4 *)(iVar4 + 0x10),
                                          *(undefined4 *)(iVar4 + 0x14),
                                          *(undefined4 *)(iVar4 + 0x18),
                                          *(undefined4 *)(iVar4 + 0x1c),0);
                      iVar4 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 600);
                      if (iVar4 != 0) {
                        iVar9 = *(int *)(iVar7 + 0x114);
                        uVar12 = *(uint *)(iVar7 + 0x11c);
                        if (*(uint *)(iVar4 + 0xc) <= uVar12) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (iVar9 != 0) {
                          iVar4 = iVar4 + uVar12 * 0x10;
                          UINumeric::SetColor(iVar9,*(undefined4 *)(iVar4 + 0x10),
                                              *(undefined4 *)(iVar4 + 0x14),
                                              *(undefined4 *)(iVar4 + 0x18),
                                              *(undefined4 *)(iVar4 + 0x1c),0);
                          func_0x00e97d5c(&uStack_1f8,0x16,iVar7);
                          (*(code *)*puStack_1f4)(uStack_1f8);
                          if (*(int *)(iVar7 + 0x98) == 0) {
                            return;
                          }
                          *(undefined1 *)(*(int *)(iVar7 + 0x98) + 0x6d) = 1;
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
  iVar4 = (int)uVar16;
  if (cRam0141e720 == '\0') {
    uVar3 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3d0);
    *(undefined4 *)PTR_DAT_0127ecf0 = uVar3;
    uVar3 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar3;
    cRam0141e720 = '\x01';
  }
  puVar2 = PTR_DAT_0127d324;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d324);
  puVar1 = PTR_DAT_0127d2e4;
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127d2e4);
  *(undefined4 *)(iVar4 + 0x94) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)puVar1);
  *(undefined4 *)(iVar4 + 0x98) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)puVar1);
  *(undefined4 *)(iVar4 + 0x9c) = uVar3;
  *(undefined1 *)(iVar4 + 0x148) = 1;
  if (((*(byte *)(*(int *)PTR_DAT_0127ecf0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ecf0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  BattleHUD::_ctor(iVar4);
  *(int *)(iVar4 + 8) = (int)((ulonglong)uVar16 >> 0x20);
  return;
}



// void CTFVersusBattleHUD__UpdateWinScore (CTFVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21c0a0

void CTFVersusBattleHUD::UpdateWinScore(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint unaff_r6;
  undefined *unaff_r8;
  bool bVar8;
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
  uint uStack_c0;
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
  
  if (cRam0141e710 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    unaff_r4 = 1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x8f);
    cRam0141e710 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar3;
  }
  auStack_20[0] = 0;
  iStack_24 = 0;
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    unaff_r4 = *(int *)(iVar4 + 0x1c);
  }
  if (iVar4 != 0 && unaff_r4 != 0) {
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
          auStack_20[0] = Lobby::get_WinValue(iVar4,0);
          iVar4 = VSBattleInformation::get_TeamScores(unaff_r6,0);
          if (iVar4 != 0) {
            if (*(int *)(iVar4 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar5 = *(int *)(iVar4 + 0x10);
            iStack_24 = iVar5;
            iVar4 = VSBattleInformation::get_TeamScores(unaff_r6,0);
            if (iVar4 != 0) {
              if (*(uint *)(iVar4 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar5 < *(int *)(iVar4 + 0x14)) {
                iVar4 = VSBattleInformation::get_TeamScores(unaff_r6,0);
                if (iVar4 == 0) goto LAB_002202c8;
                if (*(uint *)(iVar4 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iStack_24 = *(int *)(iVar4 + 0x14);
              }
              iVar4 = *(int *)(param_1 + 0xa0);
              param_1 = 0;
              unaff_r6 = System.Int32::ToString(&iStack_24,0);
              uVar3 = System.Int16::ToString(auStack_20,0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uStack_28 = 0;
              uVar3 = System.String::Concat(0,unaff_r6,*(undefined4 *)PTR_DAT_0127c93c,uVar3);
              if (iVar4 != 0) {
                uStack_28 = 0;
                UINumeric::SetNumeric(iVar4,unaff_r8,5,uVar3);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_002202c8:
  iStack_d4 = func_0x00e899f0();
  uStack_2c = 0x2202cd;
  ppuStack_a4 = &puStack_30;
  puStack_9c = (undefined1 *)&puStack_120;
  uVar6 = (uint)bRam0141e718;
  iStack_a8 = iRam00220778 + 0x220308;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam0022077c | 1) + 0x22031c;
  puStack_30 = auStack_20 + 0xc;
  __Unwind_SjLj_Register(auStack_c4);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    bRam0141e718 = 1;
  }
  uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar4 = -1;
  uStack_ec = 0;
  uStack_c0 = 0xffffffff;
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 == 0) goto LAB_00220754;
  iVar5 = *(int *)(iVar5 + 0x1c);
  iVar4 = 0;
  if (iVar5 != 0) {
    if (*(int *)(iVar5 + 0xc) == 0) {
      uVar6 = 0xffffffff;
      uStack_c0 = 0xffffffff;
      func_0x00e89b48();
      uStack_c0 = 0xffffffff;
      func_0x00e89944();
    }
    iStack_d0 = *(int *)(iVar5 + 0x10);
    if (iStack_d0 == 0) {
LAB_0022072e:
      __Unwind_SjLj_Unregister(auStack_c4);
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      uStack_c0 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar4 = -1;
    uStack_c0 = 0xffffffff;
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_00220754;
    uStack_c0 = 0xffffffff;
    iVar5 = GameApp::GetGameWorld(iVar5,0);
    if (iVar5 != 0) {
      iVar4 = -1;
      uStack_c0 = 0xffffffff;
      iVar5 = GameWorld::GetRemotePlayers(iVar5,0);
      if (iVar5 != 0) {
        uStack_c0 = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_fc,iVar5,*(undefined4 *)PTR_DAT_0127cb74);
        iStack_c8 = 1;
        uStack_ec = uStack_fc;
        uStack_e8 = uStack_f8;
        uStack_e4 = uStack_f4;
        uStack_e0 = uStack_f0;
        iStack_cc = 0;
        puStack_110 = (undefined4 *)PTR_DAT_0127cacc;
        puStack_114 = (undefined4 *)PTR_DAT_0127cae0;
        do {
          iVar4 = iStack_c8;
          do {
            iStack_c8 = iVar4;
            do {
              uStack_c0 = 3;
              iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_ec,*puStack_110);
              if (iVar4 != 1) {
                unaff_r8 = (undefined *)0x0;
                uVar6 = 1;
                unaff_r6 = 0xffffffff;
                uStack_10c = uStack_ec;
                uStack_108 = uStack_e8;
                uStack_104 = uStack_e4;
                uStack_100 = uStack_e0;
                uStack_c0 = 0xffffffff;
                iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar4 == 0) goto LAB_0022075a;
                uStack_c0 = 0xffffffff;
                func_0x00e97d9c(&uStack_dc,0,*(undefined4 *)PTR_DAT_0127c314);
                uStack_c0 = 0xffffffff;
                (*(code *)*puStack_d8)(uStack_dc);
                iVar4 = 1;
                if (*(int *)(iStack_d4 + 0xe8) == 0) goto LAB_0022074a;
                iVar4 = -1;
                uVar6 = 0;
                uStack_c0 = 0xffffffff;
                puStack_120 = (undefined *)0x0;
                UIImage::SetTexture(*(int *)(iStack_d4 + 0xe8),iStack_d0,9,iStack_c8 + 5);
                if (*(int *)(iStack_d4 + 0xec) == 0) goto LAB_00220754;
                uStack_c0 = 0xffffffff;
                puStack_120 = (undefined *)0x0;
                UIImage::SetTexture(*(int *)(iStack_d4 + 0xec),iStack_d0,9,iStack_cc);
                if (*(int *)(iStack_d4 + 0xe8) == 0) goto LAB_0022074a;
                iVar4 = -1;
                uVar6 = 0;
                unaff_r8 = *(undefined **)(iStack_d4 + 0xfc);
                uStack_c0 = 0xffffffff;
                uStack_11c = 0;
                puStack_120 = unaff_r8;
                UIImage::set_Rect(*(int *)(iStack_d4 + 0xe8),*(undefined4 *)(iStack_d4 + 0xf0),
                                  *(undefined4 *)(iStack_d4 + 0xf4),
                                  *(undefined4 *)(iStack_d4 + 0xf8));
                if (*(int *)(iStack_d4 + 0xec) == 0) goto LAB_00220754;
                puStack_120 = *(undefined **)(iStack_d4 + 0x10c);
                uStack_c0 = 0xffffffff;
                uStack_11c = 0;
                UIImage::set_Rect(*(int *)(iStack_d4 + 0xec),*(undefined4 *)(iStack_d4 + 0x100),
                                  *(undefined4 *)(iStack_d4 + 0x104),
                                  *(undefined4 *)(iStack_d4 + 0x108));
                unaff_r8 = PTR_DAT_0127ccd8;
                iVar4 = *(int *)(iStack_d4 + 0xe8);
                iVar5 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  uStack_c0 = 0xffffffff;
                  func_0x00e97f1c();
                  iVar5 = *(int *)unaff_r8;
                }
                unaff_r6 = *(uint *)(*(int *)(iVar5 + 0x50) + 600);
                if (unaff_r6 == 0) goto LAB_0022074a;
                uVar6 = *(uint *)(iStack_d4 + 0x118);
                if (*(uint *)(unaff_r6 + 0xc) <= uVar6) {
                  param_1 = -1;
                  uStack_c0 = 0xffffffff;
                  func_0x00e89b48();
                  uStack_c0 = 0xffffffff;
                  func_0x00e89944();
                }
                if (iVar4 == 0) goto LAB_0022074a;
                iVar5 = unaff_r6 + uVar6 * 0x10;
                unaff_r6 = 0xffffffff;
                puStack_120 = *(undefined **)(iVar5 + 0x1c);
                uStack_c0 = 0xffffffff;
                uStack_11c = 0;
                UIImage::SetColor(iVar4,*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14),
                                  *(undefined4 *)(iVar5 + 0x18));
                iVar5 = *(int *)(iStack_d4 + 0xec);
                uVar6 = *(uint *)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                if (uVar6 == 0) goto LAB_0022075a;
                unaff_r6 = *(uint *)(iStack_d4 + 0x11c);
                if (*(uint *)(uVar6 + 0xc) <= unaff_r6) {
                  unaff_r8 = (undefined *)0xffffffff;
                  uStack_c0 = 0xffffffff;
                  func_0x00e89b48();
                  uStack_c0 = 0xffffffff;
                  func_0x00e89944();
                }
                iVar4 = 0;
                if (iVar5 == 0) goto LAB_0022074a;
                iVar4 = uVar6 + unaff_r6 * 0x10;
                puStack_120 = *(undefined **)(iVar4 + 0x1c);
                uStack_c0 = 0xffffffff;
                uStack_11c = 0;
                UIImage::SetColor(iVar5,*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14),
                                  *(undefined4 *)(iVar4 + 0x18));
                goto LAB_0022072e;
              }
              uStack_c0 = 4;
              iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_ec,*puStack_114);
            } while (iVar4 == 0);
            uVar9 = CONCAT44(iVar4,*(int *)(iStack_d4 + 0xc));
            if (*(int *)(iStack_d4 + 0xc) == 0) {
              uStack_c0 = 1;
              uVar9 = func_0x00e899f0();
            }
            uStack_c0 = 2;
            iVar5 = Player::IsSameTeam((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0);
            iVar4 = iStack_c8 + 1;
          } while (iVar5 != 0);
          iStack_cc = iStack_cc + 1;
        } while( true );
      }
      goto LAB_00220754;
    }
  }
LAB_0022074a:
  uStack_c0 = 0xffffffff;
  func_0x00e899f0();
LAB_00220754:
  uStack_c0 = iVar4;
  func_0x00e899f0();
LAB_0022075a:
  uStack_c0 = unaff_r6;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x001c50f0(unaff_r8);
  uStack_c0 = 0xffffffff;
  iVar4 = __Unwind_SjLj_Resume();
  iVar4 = iVar4 * 0x100;
  puStack_140 = unaff_r8;
  iStack_13c = param_1;
  if (cRam0141e71c == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141e71c = '\x01';
  }
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 != 0) {
    uVar6 = *(uint *)(iVar5 + 0x1c);
  }
  if (iVar5 != 0 && uVar6 != 0) {
    if (*(int *)(uVar6 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar7 = *(int *)(uVar6 + 0x10);
    iVar5 = Res2DManager::GetInstance(0,0);
    if (iVar5 != 0) {
      unaff_r6 = *(uint *)(iVar5 + 0x1c);
    }
    if (iVar5 != 0 && unaff_r6 != 0) {
      if (*(uint *)(unaff_r6 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      bVar8 = iVar7 == 0;
      iVar5 = 0;
      if (!bVar8) {
        iVar5 = *(int *)(unaff_r6 + 0x7c);
      }
      if (bVar8 || iVar5 == 0) {
        return;
      }
      if (*(int *)(iVar4 + 0xc) != 0) {
        uVar3 = Player::get_Team(*(int *)(iVar4 + 0xc),0);
        *(undefined4 *)(iVar4 + 0x118) = uVar3;
        if (*(int *)(iVar4 + 0xc) != 0) {
          iVar7 = *(int *)(iVar4 + 0xc4);
          uVar3 = Player::GetSeatID(*(int *)(iVar4 + 0xc),0);
          if (iVar7 != 0) {
            UIImage::SetTexture(iVar7,iVar5,1,uVar3,0);
            puVar1 = PTR_DAT_0127ccd8;
            iVar7 = *(int *)(iVar4 + 0xc4);
            iVar5 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar1;
            }
            iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 600);
            if (iVar5 != 0) {
              uVar6 = *(uint *)(iVar4 + 0x118);
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar7 != 0) {
                iVar5 = iVar5 + uVar6 * 0x10;
                UIImage::SetColor(iVar7,*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14),
                                  *(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c),0);
                if (*(int *)(iVar4 + 0xc4) != 0) {
                  UIImage::set_Rect(*(int *)(iVar4 + 0xc4),*(undefined4 *)(iVar4 + 0xb4),
                                    *(undefined4 *)(iVar4 + 0xb8),*(undefined4 *)(iVar4 + 0xbc),
                                    *(undefined4 *)(iVar4 + 0xc0),0);
                  uVar6 = *(uint *)(iVar4 + 0x118);
                  *(uint *)(iVar4 + 0x11c) = (uint)(uVar6 == 0);
                  iVar5 = *(int *)puVar1;
                  iVar7 = *(int *)(iVar4 + 0x110);
                  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar6 = *(uint *)(iVar4 + 0x118);
                    iVar5 = *(int *)puVar1;
                  }
                  iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 600);
                  if (iVar5 != 0) {
                    if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (iVar7 != 0) {
                      iVar5 = iVar5 + uVar6 * 0x10;
                      UINumeric::SetColor(iVar7,*(undefined4 *)(iVar5 + 0x10),
                                          *(undefined4 *)(iVar5 + 0x14),
                                          *(undefined4 *)(iVar5 + 0x18),
                                          *(undefined4 *)(iVar5 + 0x1c),0);
                      iVar5 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 600);
                      if (iVar5 != 0) {
                        iVar7 = *(int *)(iVar4 + 0x114);
                        uVar6 = *(uint *)(iVar4 + 0x11c);
                        if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (iVar7 != 0) {
                          iVar5 = iVar5 + uVar6 * 0x10;
                          UINumeric::SetColor(iVar7,*(undefined4 *)(iVar5 + 0x10),
                                              *(undefined4 *)(iVar5 + 0x14),
                                              *(undefined4 *)(iVar5 + 0x18),
                                              *(undefined4 *)(iVar5 + 0x1c),0);
                          func_0x00e97d5c(&uStack_148,0x16,iVar4);
                          (*(code *)*puStack_144)(uStack_148);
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
  uVar9 = func_0x00e899f0();
  iVar4 = (int)uVar9;
  if (cRam0141e720 == '\0') {
    uVar3 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3d0);
    *(undefined4 *)PTR_DAT_0127ecf0 = uVar3;
    uVar3 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar3;
    cRam0141e720 = '\x01';
  }
  puVar2 = PTR_DAT_0127d324;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d324);
  puVar1 = PTR_DAT_0127d2e4;
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127d2e4);
  *(undefined4 *)(iVar4 + 0x94) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)puVar1);
  *(undefined4 *)(iVar4 + 0x98) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)puVar1);
  *(undefined4 *)(iVar4 + 0x9c) = uVar3;
  *(undefined1 *)(iVar4 + 0x148) = 1;
  if (((*(byte *)(*(int *)PTR_DAT_0127ecf0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ecf0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  BattleHUD::_ctor(iVar4);
  *(int *)(iVar4 + 8) = (int)((ulonglong)uVar9 >> 0x20);
  return;
}



// void CTFVersusBattleHUD__UpdatePopulation (CTFVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21c2cc

void CTFVersusBattleHUD::UpdatePopulation(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint unaff_r6;
  undefined *unaff_r8;
  undefined4 unaff_r10;
  bool bVar8;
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
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_f0;
  uVar6 = (uint)bRam0141e718;
  iStack_78 = iRam00220778 + 0x220308;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0022077c | 1) + 0x22031c;
  iStack_a4 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    bRam0141e718 = 1;
  }
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar5 = -1;
  uStack_bc = 0;
  uStack_90 = 0xffffffff;
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 == 0) goto LAB_00220754;
  iVar4 = *(int *)(iVar4 + 0x1c);
  iVar5 = 0;
  if (iVar4 != 0) {
    if (*(int *)(iVar4 + 0xc) == 0) {
      uVar6 = 0xffffffff;
      uStack_90 = 0xffffffff;
      func_0x00e89b48();
      uStack_90 = 0xffffffff;
      func_0x00e89944();
    }
    iStack_a0 = *(int *)(iVar4 + 0x10);
    if (iStack_a0 == 0) {
LAB_0022072e:
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      uStack_90 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar5 = -1;
    uStack_90 = 0xffffffff;
    iVar4 = GameApp::GetInstance(0,0);
    if (iVar4 == 0) goto LAB_00220754;
    uStack_90 = 0xffffffff;
    iVar4 = GameApp::GetGameWorld(iVar4,0);
    if (iVar4 != 0) {
      iVar5 = -1;
      uStack_90 = 0xffffffff;
      iVar4 = GameWorld::GetRemotePlayers(iVar4,0);
      if (iVar4 != 0) {
        uStack_90 = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_cc,iVar4,*(undefined4 *)PTR_DAT_0127cb74);
        iStack_98 = 1;
        uStack_bc = uStack_cc;
        uStack_b8 = uStack_c8;
        uStack_b4 = uStack_c4;
        uStack_b0 = uStack_c0;
        iStack_9c = 0;
        puStack_e0 = (undefined4 *)PTR_DAT_0127cacc;
        puStack_e4 = (undefined4 *)PTR_DAT_0127cae0;
        do {
          iVar5 = iStack_98;
          do {
            iStack_98 = iVar5;
            do {
              uStack_90 = 3;
              iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_bc,*puStack_e0);
              if (iVar5 != 1) {
                unaff_r8 = (undefined *)0x0;
                uVar6 = 1;
                unaff_r6 = 0xffffffff;
                uStack_dc = uStack_bc;
                uStack_d8 = uStack_b8;
                uStack_d4 = uStack_b4;
                uStack_d0 = uStack_b0;
                uStack_90 = 0xffffffff;
                iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar5 == 0) goto LAB_0022075a;
                uStack_90 = 0xffffffff;
                func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
                uStack_90 = 0xffffffff;
                (*(code *)*puStack_a8)(uStack_ac);
                iVar5 = 1;
                if (*(int *)(iStack_a4 + 0xe8) == 0) goto LAB_0022074a;
                iVar5 = -1;
                uVar6 = 0;
                uStack_90 = 0xffffffff;
                puStack_f0 = (undefined *)0x0;
                UIImage::SetTexture(*(int *)(iStack_a4 + 0xe8),iStack_a0,9,iStack_98 + 5);
                if (*(int *)(iStack_a4 + 0xec) == 0) goto LAB_00220754;
                uStack_90 = 0xffffffff;
                puStack_f0 = (undefined *)0x0;
                UIImage::SetTexture(*(int *)(iStack_a4 + 0xec),iStack_a0,9,iStack_9c);
                if (*(int *)(iStack_a4 + 0xe8) == 0) goto LAB_0022074a;
                iVar5 = -1;
                uVar6 = 0;
                unaff_r8 = *(undefined **)(iStack_a4 + 0xfc);
                uStack_90 = 0xffffffff;
                uStack_ec = 0;
                puStack_f0 = unaff_r8;
                UIImage::set_Rect(*(int *)(iStack_a4 + 0xe8),*(undefined4 *)(iStack_a4 + 0xf0),
                                  *(undefined4 *)(iStack_a4 + 0xf4),
                                  *(undefined4 *)(iStack_a4 + 0xf8));
                if (*(int *)(iStack_a4 + 0xec) == 0) goto LAB_00220754;
                puStack_f0 = *(undefined **)(iStack_a4 + 0x10c);
                uStack_90 = 0xffffffff;
                uStack_ec = 0;
                UIImage::set_Rect(*(int *)(iStack_a4 + 0xec),*(undefined4 *)(iStack_a4 + 0x100),
                                  *(undefined4 *)(iStack_a4 + 0x104),
                                  *(undefined4 *)(iStack_a4 + 0x108));
                unaff_r8 = PTR_DAT_0127ccd8;
                iVar5 = *(int *)(iStack_a4 + 0xe8);
                iVar4 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  uStack_90 = 0xffffffff;
                  func_0x00e97f1c();
                  iVar4 = *(int *)unaff_r8;
                }
                unaff_r6 = *(uint *)(*(int *)(iVar4 + 0x50) + 600);
                if (unaff_r6 == 0) goto LAB_0022074a;
                uVar6 = *(uint *)(iStack_a4 + 0x118);
                if (*(uint *)(unaff_r6 + 0xc) <= uVar6) {
                  unaff_r10 = 0xffffffff;
                  uStack_90 = 0xffffffff;
                  func_0x00e89b48();
                  uStack_90 = 0xffffffff;
                  func_0x00e89944();
                }
                if (iVar5 == 0) goto LAB_0022074a;
                iVar4 = unaff_r6 + uVar6 * 0x10;
                unaff_r6 = 0xffffffff;
                puStack_f0 = *(undefined **)(iVar4 + 0x1c);
                uStack_90 = 0xffffffff;
                uStack_ec = 0;
                UIImage::SetColor(iVar5,*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14),
                                  *(undefined4 *)(iVar4 + 0x18));
                iVar4 = *(int *)(iStack_a4 + 0xec);
                uVar6 = *(uint *)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                if (uVar6 == 0) goto LAB_0022075a;
                unaff_r6 = *(uint *)(iStack_a4 + 0x11c);
                if (*(uint *)(uVar6 + 0xc) <= unaff_r6) {
                  unaff_r8 = (undefined *)0xffffffff;
                  uStack_90 = 0xffffffff;
                  func_0x00e89b48();
                  uStack_90 = 0xffffffff;
                  func_0x00e89944();
                }
                iVar5 = 0;
                if (iVar4 == 0) goto LAB_0022074a;
                iVar5 = uVar6 + unaff_r6 * 0x10;
                puStack_f0 = *(undefined **)(iVar5 + 0x1c);
                uStack_90 = 0xffffffff;
                uStack_ec = 0;
                UIImage::SetColor(iVar4,*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14),
                                  *(undefined4 *)(iVar5 + 0x18));
                goto LAB_0022072e;
              }
              uStack_90 = 4;
              iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_bc,*puStack_e4);
            } while (iVar5 == 0);
            uVar9 = CONCAT44(iVar5,*(int *)(iStack_a4 + 0xc));
            if (*(int *)(iStack_a4 + 0xc) == 0) {
              uStack_90 = 1;
              uVar9 = func_0x00e899f0();
            }
            uStack_90 = 2;
            iVar4 = Player::IsSameTeam((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0);
            iVar5 = iStack_98 + 1;
          } while (iVar4 != 0);
          iStack_9c = iStack_9c + 1;
        } while( true );
      }
      goto LAB_00220754;
    }
  }
LAB_0022074a:
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_00220754:
  uStack_90 = iVar5;
  func_0x00e899f0();
LAB_0022075a:
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x001c50f0(unaff_r8);
  uStack_90 = 0xffffffff;
  iVar5 = __Unwind_SjLj_Resume();
  iVar5 = iVar5 * 0x100;
  puStack_110 = unaff_r8;
  uStack_10c = unaff_r10;
  if (cRam0141e71c == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141e71c = '\x01';
  }
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    uVar6 = *(uint *)(iVar4 + 0x1c);
  }
  if (iVar4 != 0 && uVar6 != 0) {
    if (*(int *)(uVar6 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar7 = *(int *)(uVar6 + 0x10);
    iVar4 = Res2DManager::GetInstance(0,0);
    if (iVar4 != 0) {
      unaff_r6 = *(uint *)(iVar4 + 0x1c);
    }
    if (iVar4 != 0 && unaff_r6 != 0) {
      if (*(uint *)(unaff_r6 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      bVar8 = iVar7 == 0;
      iVar4 = 0;
      if (!bVar8) {
        iVar4 = *(int *)(unaff_r6 + 0x7c);
      }
      if (bVar8 || iVar4 == 0) {
        return;
      }
      if (*(int *)(iVar5 + 0xc) != 0) {
        uVar3 = Player::get_Team(*(int *)(iVar5 + 0xc),0);
        *(undefined4 *)(iVar5 + 0x118) = uVar3;
        if (*(int *)(iVar5 + 0xc) != 0) {
          iVar7 = *(int *)(iVar5 + 0xc4);
          uVar3 = Player::GetSeatID(*(int *)(iVar5 + 0xc),0);
          if (iVar7 != 0) {
            UIImage::SetTexture(iVar7,iVar4,1,uVar3,0);
            puVar1 = PTR_DAT_0127ccd8;
            iVar7 = *(int *)(iVar5 + 0xc4);
            iVar4 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar1;
            }
            iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 600);
            if (iVar4 != 0) {
              uVar6 = *(uint *)(iVar5 + 0x118);
              if (*(uint *)(iVar4 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar7 != 0) {
                iVar4 = iVar4 + uVar6 * 0x10;
                UIImage::SetColor(iVar7,*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14),
                                  *(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x1c),0);
                if (*(int *)(iVar5 + 0xc4) != 0) {
                  UIImage::set_Rect(*(int *)(iVar5 + 0xc4),*(undefined4 *)(iVar5 + 0xb4),
                                    *(undefined4 *)(iVar5 + 0xb8),*(undefined4 *)(iVar5 + 0xbc),
                                    *(undefined4 *)(iVar5 + 0xc0),0);
                  uVar6 = *(uint *)(iVar5 + 0x118);
                  *(uint *)(iVar5 + 0x11c) = (uint)(uVar6 == 0);
                  iVar4 = *(int *)puVar1;
                  iVar7 = *(int *)(iVar5 + 0x110);
                  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar6 = *(uint *)(iVar5 + 0x118);
                    iVar4 = *(int *)puVar1;
                  }
                  iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 600);
                  if (iVar4 != 0) {
                    if (*(uint *)(iVar4 + 0xc) <= uVar6) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (iVar7 != 0) {
                      iVar4 = iVar4 + uVar6 * 0x10;
                      UINumeric::SetColor(iVar7,*(undefined4 *)(iVar4 + 0x10),
                                          *(undefined4 *)(iVar4 + 0x14),
                                          *(undefined4 *)(iVar4 + 0x18),
                                          *(undefined4 *)(iVar4 + 0x1c),0);
                      iVar4 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 600);
                      if (iVar4 != 0) {
                        iVar7 = *(int *)(iVar5 + 0x114);
                        uVar6 = *(uint *)(iVar5 + 0x11c);
                        if (*(uint *)(iVar4 + 0xc) <= uVar6) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (iVar7 != 0) {
                          iVar4 = iVar4 + uVar6 * 0x10;
                          UINumeric::SetColor(iVar7,*(undefined4 *)(iVar4 + 0x10),
                                              *(undefined4 *)(iVar4 + 0x14),
                                              *(undefined4 *)(iVar4 + 0x18),
                                              *(undefined4 *)(iVar4 + 0x1c),0);
                          func_0x00e97d5c(&uStack_118,0x16,iVar5);
                          (*(code *)*puStack_114)(uStack_118);
                          if (*(int *)(iVar5 + 0x98) == 0) {
                            return;
                          }
                          *(undefined1 *)(*(int *)(iVar5 + 0x98) + 0x6d) = 1;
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
  uVar9 = func_0x00e899f0();
  iVar5 = (int)uVar9;
  if (cRam0141e720 == '\0') {
    uVar3 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3d0);
    *(undefined4 *)PTR_DAT_0127ecf0 = uVar3;
    uVar3 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar3;
    cRam0141e720 = '\x01';
  }
  puVar2 = PTR_DAT_0127d324;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d324);
  puVar1 = PTR_DAT_0127d2e4;
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127d2e4);
  *(undefined4 *)(iVar5 + 0x94) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)puVar1);
  *(undefined4 *)(iVar5 + 0x98) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)puVar1);
  *(undefined4 *)(iVar5 + 0x9c) = uVar3;
  *(undefined1 *)(iVar5 + 0x148) = 1;
  if (((*(byte *)(*(int *)PTR_DAT_0127ecf0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ecf0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  BattleHUD::_ctor(iVar5);
  *(int *)(iVar5 + 8) = (int)((ulonglong)uVar9 >> 0x20);
  return;
}



// void CTFVersusBattleHUD__DoAutoBalance (CTFVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21c780

void CTFVersusBattleHUD::DoAutoBalance(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r5;
  int iVar5;
  int unaff_r6;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141e71c == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141e71c = '\x01';
  }
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    unaff_r5 = *(int *)(iVar4 + 0x1c);
  }
  if (iVar4 != 0 && unaff_r5 != 0) {
    if (*(int *)(unaff_r5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = *(int *)(unaff_r5 + 0x10);
    iVar4 = Res2DManager::GetInstance(0,0);
    if (iVar4 != 0) {
      unaff_r6 = *(int *)(iVar4 + 0x1c);
    }
    if (iVar4 != 0 && unaff_r6 != 0) {
      if (*(uint *)(unaff_r6 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      bVar7 = iVar5 == 0;
      iVar4 = 0;
      if (!bVar7) {
        iVar4 = *(int *)(unaff_r6 + 0x7c);
      }
      if (bVar7 || iVar4 == 0) {
        return;
      }
      if (*(int *)(param_1 + 0xc) != 0) {
        uVar3 = Player::get_Team(*(int *)(param_1 + 0xc),0);
        *(undefined4 *)(param_1 + 0x118) = uVar3;
        if (*(int *)(param_1 + 0xc) != 0) {
          iVar5 = *(int *)(param_1 + 0xc4);
          uVar3 = Player::GetSeatID(*(int *)(param_1 + 0xc),0);
          if (iVar5 != 0) {
            UIImage::SetTexture(iVar5,iVar4,1,uVar3,0);
            puVar1 = PTR_DAT_0127ccd8;
            iVar5 = *(int *)(param_1 + 0xc4);
            iVar4 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar1;
            }
            iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 600);
            if (iVar4 != 0) {
              uVar6 = *(uint *)(param_1 + 0x118);
              if (*(uint *)(iVar4 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar5 != 0) {
                iVar4 = iVar4 + uVar6 * 0x10;
                UIImage::SetColor(iVar5,*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14),
                                  *(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x1c),0);
                if (*(int *)(param_1 + 0xc4) != 0) {
                  UIImage::set_Rect(*(int *)(param_1 + 0xc4),*(undefined4 *)(param_1 + 0xb4),
                                    *(undefined4 *)(param_1 + 0xb8),*(undefined4 *)(param_1 + 0xbc),
                                    *(undefined4 *)(param_1 + 0xc0),0);
                  uVar6 = *(uint *)(param_1 + 0x118);
                  *(uint *)(param_1 + 0x11c) = (uint)(uVar6 == 0);
                  iVar4 = *(int *)puVar1;
                  iVar5 = *(int *)(param_1 + 0x110);
                  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar6 = *(uint *)(param_1 + 0x118);
                    iVar4 = *(int *)puVar1;
                  }
                  iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 600);
                  if (iVar4 != 0) {
                    if (*(uint *)(iVar4 + 0xc) <= uVar6) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (iVar5 != 0) {
                      iVar4 = iVar4 + uVar6 * 0x10;
                      UINumeric::SetColor(iVar5,*(undefined4 *)(iVar4 + 0x10),
                                          *(undefined4 *)(iVar4 + 0x14),
                                          *(undefined4 *)(iVar4 + 0x18),
                                          *(undefined4 *)(iVar4 + 0x1c),0);
                      iVar4 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 600);
                      if (iVar4 != 0) {
                        iVar5 = *(int *)(param_1 + 0x114);
                        uVar6 = *(uint *)(param_1 + 0x11c);
                        if (*(uint *)(iVar4 + 0xc) <= uVar6) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (iVar5 != 0) {
                          iVar4 = iVar4 + uVar6 * 0x10;
                          UINumeric::SetColor(iVar5,*(undefined4 *)(iVar4 + 0x10),
                                              *(undefined4 *)(iVar4 + 0x14),
                                              *(undefined4 *)(iVar4 + 0x18),
                                              *(undefined4 *)(iVar4 + 0x1c),0);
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
  uVar8 = func_0x00e899f0();
  iVar4 = (int)uVar8;
  if (cRam0141e720 == '\0') {
    uVar3 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3d0);
    *(undefined4 *)PTR_DAT_0127ecf0 = uVar3;
    uVar3 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar3;
    cRam0141e720 = '\x01';
  }
  puVar2 = PTR_DAT_0127d324;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d324);
  puVar1 = PTR_DAT_0127d2e4;
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127d2e4);
  *(undefined4 *)(iVar4 + 0x94) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)puVar1);
  *(undefined4 *)(iVar4 + 0x98) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)puVar1);
  *(undefined4 *)(iVar4 + 0x9c) = uVar3;
  *(undefined1 *)(iVar4 + 0x148) = 1;
  if (((*(byte *)(*(int *)PTR_DAT_0127ecf0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ecf0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  BattleHUD::_ctor(iVar4);
  *(int *)(iVar4 + 8) = (int)((ulonglong)uVar8 >> 0x20);
  return;
}



