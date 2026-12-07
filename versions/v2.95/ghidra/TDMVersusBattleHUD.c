// TDMVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void TDMVersusBattleHUD___ctor (TDMVersusBattleHUD_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x2204ac

void TDMVersusBattleHUD::_ctor(int param_1,undefined4 param_2)

{
  VersusBattleHUD::_ctor();
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// void TDMVersusBattleHUD__Close (TDMVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2204bc

void TDMVersusBattleHUD::Close(undefined4 param_1)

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
  
  if (cRam0141e774 == '\0') {
    uVar1 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar1;
    cRam0141e774 = '\x01';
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



// bool TDMVersusBattleHUD__Create (TDMVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x22052c

undefined4 TDMVersusBattleHUD::Create(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int extraout_r2;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam0141e778 == '\0') {
    uVar1 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar1;
    cRam0141e778 = '\x01';
  }
  BattleHUD::Create(param_1);
  if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameUIManager::GetInstance(0,0);
  if (iVar2 != 0) {
    uStack_1c = 0;
    GameUIManager::LoadHUD(iVar2,1,*(undefined4 *)(param_1 + 8),param_1);
    iVar3 = *(int *)(param_1 + 8);
    iVar2 = extraout_r2;
    if (iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 0x28);
    }
    if (iVar3 != 0 && iVar2 != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x90);
      func_0x00e97d5c(&uStack_18,6);
      (*(code *)*uStack_14)(uStack_18,uVar1);
      return 1;
    }
  }
  uVar1 = func_0x00e899f0();
  uStack_20 = 0x2245c9;
  iStack_28 = param_1;
  iStack_24 = (int)register0x00000054 + -8;
  func_0x00e97d5c(&uStack_30,0x13,uVar1);
  (*(code *)*puStack_2c)(uStack_30);
  uVar1 = BattleHUD::UpdateJoyStick(uVar1);
  return uVar1;
}



// void TDMVersusBattleHUD__UpdateAllHUD (TDMVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2205c8

void TDMVersusBattleHUD::UpdateAllHUD(undefined4 param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,0x13,param_1);
  (*(code *)*puStack_10)(uStack_14);
  BattleHUD::UpdateJoyStick(param_1);
  return;
}



// void TDMVersusBattleHUD__UpdateAllHUDWhenWaitingRebirth (TDMVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2205ec

void TDMVersusBattleHUD::UpdateAllHUDWhenWaitingRebirth(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r4;
  undefined *puVar6;
  undefined *puVar7;
  int unaff_r5;
  uint uVar8;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined4 unaff_lr;
  
  VersusBattleHUD::UpdateAllHUDWhenWaitingRebirth();
  do {
    iVar1 = param_1;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
    puVar6 = (undefined *)0x141e780;
    if (cRam0141e780 == '\0') {
      uVar2 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
      uVar2 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
      cRam0141e780 = '\x01';
    }
    iVar3 = Res2DManager::GetInstance(0,0);
    if (iVar3 != 0) {
      puVar6 = *(undefined **)(iVar3 + 0x1c);
    }
    puVar7 = puVar6;
    if (iVar3 != 0 && puVar6 != (undefined *)0x0) {
      if (*(int *)(puVar6 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar7 = PTR_DAT_0127cb14;
      unaff_r8 = *(int *)(puVar6 + 0x10);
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
        if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar3 = GameApp::GetInstance(0,0);
        if ((iVar3 != 0) && (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 != 0)) {
          unaff_r11 = GameWorld::get_BattleInfo(iVar3,0);
          if (unaff_r11 == 0) {
            return;
          }
          puVar7 = *(undefined **)(iVar1 + 0x110);
          if (puVar7 == (undefined *)0x0) {
LAB_00224796:
            puVar7 = *(undefined **)(iVar1 + 0x114);
            if (puVar7 == (undefined *)0x0) {
              return;
            }
            unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r11,0);
            if (unaff_r6 != 0) {
              uVar8 = *(uint *)(iVar1 + 0x11c);
              if (*(uint *)(unaff_r6 + 0xc) <= uVar8) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar2 = System.Int32::ToString(unaff_r6 + uVar8 * 4 + 0x10,0);
              *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
              UINumeric::SetNumeric(puVar7,unaff_r8,4,uVar2);
              puVar6 = PTR_DAT_0127ccd8;
              unaff_r5 = *(int *)(iVar1 + 0x114);
              iVar3 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar3 = *(int *)puVar6;
              }
              puVar7 = *(undefined **)(*(int *)(iVar3 + 0x50) + 600);
              if (puVar7 != (undefined *)0x0) {
                unaff_r6 = *(uint *)(iVar1 + 0x11c);
                if (*(uint *)(puVar7 + 0xc) <= unaff_r6) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (unaff_r5 != 0) {
                  uVar2 = *(undefined4 *)(puVar7 + unaff_r6 * 0x10 + 0x10);
                  uVar4 = *(undefined4 *)(puVar7 + unaff_r6 * 0x10 + 0x14);
                  uVar5 = *(undefined4 *)(puVar7 + unaff_r6 * 0x10 + 0x18);
                  *(undefined4 *)((int)register0x00000054 + -0x28) =
                       *(undefined4 *)(puVar7 + unaff_r6 * 0x10 + 0x1c);
                  *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
                  UINumeric::SetColor(unaff_r5,uVar2,uVar4,uVar5);
                  return;
                }
              }
            }
          }
          else {
            unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r11,0);
            if (unaff_r6 != 0) {
              uVar8 = *(uint *)(iVar1 + 0x118);
              if (*(uint *)(unaff_r6 + 0xc) <= uVar8) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar2 = System.Int32::ToString(unaff_r6 + uVar8 * 4 + 0x10,0);
              *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
              UINumeric::SetNumeric(puVar7,unaff_r8,4,uVar2);
              puVar6 = PTR_DAT_0127ccd8;
              unaff_r5 = *(int *)(iVar1 + 0x110);
              iVar3 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar3 = *(int *)puVar6;
              }
              puVar7 = *(undefined **)(*(int *)(iVar3 + 0x50) + 600);
              if (puVar7 != (undefined *)0x0) {
                unaff_r6 = *(uint *)(iVar1 + 0x118);
                if (*(uint *)(puVar7 + 0xc) <= unaff_r6) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (unaff_r5 != 0) {
                  uVar2 = *(undefined4 *)(puVar7 + unaff_r6 * 0x10 + 0x10);
                  uVar4 = *(undefined4 *)(puVar7 + unaff_r6 * 0x10 + 0x14);
                  uVar5 = *(undefined4 *)(puVar7 + unaff_r6 * 0x10 + 0x18);
                  *(undefined4 *)((int)register0x00000054 + -0x28) =
                       *(undefined4 *)(puVar7 + unaff_r6 * 0x10 + 0x1c);
                  *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
                  UINumeric::SetColor(unaff_r5,uVar2,uVar4,uVar5);
                  goto LAB_00224796;
                }
              }
            }
          }
        }
      }
    }
    param_1 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x224843;
    *(int *)((int)register0x00000054 + -0x30) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x34) = (int)puVar7;
    VersusBattleHUD::UpdateAllHUDWhenFinish();
    unaff_r4 = *(int *)((int)register0x00000054 + -0x34);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x30);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x2c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x28);
    unaff_r10 = iVar1;
  } while( true );
}



// void TDMVersusBattleHUD__UpdateTeamScores (TDMVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x220600

void TDMVersusBattleHUD::UpdateTeamScores(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r4;
  undefined *puVar6;
  undefined *puVar7;
  int unaff_r5;
  uint uVar8;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined4 unaff_lr;
  
  do {
    iVar1 = param_1;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
    puVar6 = (undefined *)0x141e780;
    if (cRam0141e780 == '\0') {
      uVar2 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
      uVar2 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
      cRam0141e780 = '\x01';
    }
    iVar3 = Res2DManager::GetInstance(0,0);
    if (iVar3 != 0) {
      puVar6 = *(undefined **)(iVar3 + 0x1c);
    }
    puVar7 = puVar6;
    if (iVar3 != 0 && puVar6 != (undefined *)0x0) {
      if (*(int *)(puVar6 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar7 = PTR_DAT_0127cb14;
      unaff_r8 = *(int *)(puVar6 + 0x10);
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
        if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar3 = GameApp::GetInstance(0,0);
        if ((iVar3 != 0) && (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 != 0)) {
          unaff_r11 = GameWorld::get_BattleInfo(iVar3,0);
          if (unaff_r11 == 0) {
            return;
          }
          puVar7 = *(undefined **)(iVar1 + 0x110);
          if (puVar7 == (undefined *)0x0) {
LAB_00224796:
            puVar7 = *(undefined **)(iVar1 + 0x114);
            if (puVar7 == (undefined *)0x0) {
              return;
            }
            unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r11,0);
            if (unaff_r6 != 0) {
              uVar8 = *(uint *)(iVar1 + 0x11c);
              if (*(uint *)(unaff_r6 + 0xc) <= uVar8) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar2 = System.Int32::ToString(unaff_r6 + uVar8 * 4 + 0x10,0);
              *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
              UINumeric::SetNumeric(puVar7,unaff_r8,4,uVar2);
              puVar6 = PTR_DAT_0127ccd8;
              unaff_r5 = *(int *)(iVar1 + 0x114);
              iVar3 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar3 = *(int *)puVar6;
              }
              puVar7 = *(undefined **)(*(int *)(iVar3 + 0x50) + 600);
              if (puVar7 != (undefined *)0x0) {
                unaff_r6 = *(uint *)(iVar1 + 0x11c);
                if (*(uint *)(puVar7 + 0xc) <= unaff_r6) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (unaff_r5 != 0) {
                  uVar2 = *(undefined4 *)(puVar7 + unaff_r6 * 0x10 + 0x10);
                  uVar4 = *(undefined4 *)(puVar7 + unaff_r6 * 0x10 + 0x14);
                  uVar5 = *(undefined4 *)(puVar7 + unaff_r6 * 0x10 + 0x18);
                  *(undefined4 *)((int)register0x00000054 + -0x28) =
                       *(undefined4 *)(puVar7 + unaff_r6 * 0x10 + 0x1c);
                  *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
                  UINumeric::SetColor(unaff_r5,uVar2,uVar4,uVar5);
                  return;
                }
              }
            }
          }
          else {
            unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r11,0);
            if (unaff_r6 != 0) {
              uVar8 = *(uint *)(iVar1 + 0x118);
              if (*(uint *)(unaff_r6 + 0xc) <= uVar8) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar2 = System.Int32::ToString(unaff_r6 + uVar8 * 4 + 0x10,0);
              *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
              UINumeric::SetNumeric(puVar7,unaff_r8,4,uVar2);
              puVar6 = PTR_DAT_0127ccd8;
              unaff_r5 = *(int *)(iVar1 + 0x110);
              iVar3 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar3 = *(int *)puVar6;
              }
              puVar7 = *(undefined **)(*(int *)(iVar3 + 0x50) + 600);
              if (puVar7 != (undefined *)0x0) {
                unaff_r6 = *(uint *)(iVar1 + 0x118);
                if (*(uint *)(puVar7 + 0xc) <= unaff_r6) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (unaff_r5 != 0) {
                  uVar2 = *(undefined4 *)(puVar7 + unaff_r6 * 0x10 + 0x10);
                  uVar4 = *(undefined4 *)(puVar7 + unaff_r6 * 0x10 + 0x14);
                  uVar5 = *(undefined4 *)(puVar7 + unaff_r6 * 0x10 + 0x18);
                  *(undefined4 *)((int)register0x00000054 + -0x28) =
                       *(undefined4 *)(puVar7 + unaff_r6 * 0x10 + 0x1c);
                  *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
                  UINumeric::SetColor(unaff_r5,uVar2,uVar4,uVar5);
                  goto LAB_00224796;
                }
              }
            }
          }
        }
      }
    }
    param_1 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x224843;
    *(int *)((int)register0x00000054 + -0x30) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x34) = (int)puVar7;
    VersusBattleHUD::UpdateAllHUDWhenFinish();
    unaff_r4 = *(int *)((int)register0x00000054 + -0x34);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x30);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x2c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x28);
    unaff_r10 = iVar1;
  } while( true );
}



// void TDMVersusBattleHUD__UpdateAllHUDWhenFinish (TDMVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x220844

void TDMVersusBattleHUD::UpdateAllHUDWhenFinish(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined *unaff_r4;
  int iVar6;
  uint uVar7;
  int unaff_r5;
  uint unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar8;
  
  do {
    iVar2 = param_1;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    puVar8 = (undefined4 *)((int)register0x00000054 + -8);
    *puVar8 = unaff_r7;
    *(int *)((int)register0x00000054 + -0xc) = (int)unaff_r4;
    VersusBattleHUD::UpdateAllHUDWhenFinish();
    iVar6 = *(int *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *puVar8 = *puVar8;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = iVar6;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
    puVar5 = (undefined *)0x141e780;
    if (cRam0141e780 == '\0') {
      uVar1 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
      uVar1 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
      cRam0141e780 = '\x01';
    }
    iVar6 = Res2DManager::GetInstance(0,0);
    if (iVar6 != 0) {
      puVar5 = *(undefined **)(iVar6 + 0x1c);
    }
    unaff_r4 = puVar5;
    if (iVar6 != 0 && puVar5 != (undefined *)0x0) {
      if (*(int *)(puVar5 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r4 = PTR_DAT_0127cb14;
      unaff_r8 = *(int *)(puVar5 + 0x10);
      if (unaff_r8 == 0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if (iVar6 != 0) {
        iVar6 = GameApp::GetGameWorld(iVar6,0);
        if (iVar6 == 0) {
          return;
        }
        if (((*(byte *)(*(int *)unaff_r4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar6 = GameApp::GetInstance(0,0);
        if ((iVar6 != 0) && (iVar6 = GameApp::GetGameWorld(iVar6,0), iVar6 != 0)) {
          unaff_r11 = GameWorld::get_BattleInfo(iVar6,0);
          if (unaff_r11 == 0) {
            return;
          }
          unaff_r4 = *(undefined **)(iVar2 + 0x110);
          if (unaff_r4 == (undefined *)0x0) {
LAB_00224796:
            unaff_r4 = *(undefined **)(iVar2 + 0x114);
            if (unaff_r4 == (undefined *)0x0) {
              return;
            }
            unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r11,0);
            if (unaff_r6 != 0) {
              uVar7 = *(uint *)(iVar2 + 0x11c);
              if (*(uint *)(unaff_r6 + 0xc) <= uVar7) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar1 = System.Int32::ToString(unaff_r6 + uVar7 * 4 + 0x10,0);
              *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
              UINumeric::SetNumeric(unaff_r4,unaff_r8,4,uVar1);
              puVar5 = PTR_DAT_0127ccd8;
              unaff_r5 = *(int *)(iVar2 + 0x114);
              iVar6 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar6 = *(int *)puVar5;
              }
              unaff_r4 = *(undefined **)(*(int *)(iVar6 + 0x50) + 600);
              if (unaff_r4 != (undefined *)0x0) {
                unaff_r6 = *(uint *)(iVar2 + 0x11c);
                if (*(uint *)(unaff_r4 + 0xc) <= unaff_r6) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (unaff_r5 != 0) {
                  uVar1 = *(undefined4 *)(unaff_r4 + unaff_r6 * 0x10 + 0x10);
                  uVar3 = *(undefined4 *)(unaff_r4 + unaff_r6 * 0x10 + 0x14);
                  uVar4 = *(undefined4 *)(unaff_r4 + unaff_r6 * 0x10 + 0x18);
                  *(undefined4 *)((int)register0x00000054 + -0x28) =
                       *(undefined4 *)(unaff_r4 + unaff_r6 * 0x10 + 0x1c);
                  *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
                  UINumeric::SetColor(unaff_r5,uVar1,uVar3,uVar4);
                  return;
                }
              }
            }
          }
          else {
            unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r11,0);
            if (unaff_r6 != 0) {
              uVar7 = *(uint *)(iVar2 + 0x118);
              if (*(uint *)(unaff_r6 + 0xc) <= uVar7) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar1 = System.Int32::ToString(unaff_r6 + uVar7 * 4 + 0x10,0);
              *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
              UINumeric::SetNumeric(unaff_r4,unaff_r8,4,uVar1);
              puVar5 = PTR_DAT_0127ccd8;
              unaff_r5 = *(int *)(iVar2 + 0x110);
              iVar6 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar6 = *(int *)puVar5;
              }
              unaff_r4 = *(undefined **)(*(int *)(iVar6 + 0x50) + 600);
              if (unaff_r4 != (undefined *)0x0) {
                unaff_r6 = *(uint *)(iVar2 + 0x118);
                if (*(uint *)(unaff_r4 + 0xc) <= unaff_r6) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (unaff_r5 != 0) {
                  uVar1 = *(undefined4 *)(unaff_r4 + unaff_r6 * 0x10 + 0x10);
                  uVar3 = *(undefined4 *)(unaff_r4 + unaff_r6 * 0x10 + 0x14);
                  uVar4 = *(undefined4 *)(unaff_r4 + unaff_r6 * 0x10 + 0x18);
                  *(undefined4 *)((int)register0x00000054 + -0x28) =
                       *(undefined4 *)(unaff_r4 + unaff_r6 * 0x10 + 0x1c);
                  *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
                  UINumeric::SetColor(unaff_r5,uVar1,uVar3,uVar4);
                  goto LAB_00224796;
                }
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x224843;
    param_1 = func_0x00e899f0();
    unaff_r7 = puVar8;
    unaff_r10 = iVar2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x28);
  } while( true );
}



// void TDMVersusBattleHUD__AddWhoKillsWho (TDMVersusBattleHUD_o* __this, int32_t killerID, int32_t action, int32_t killedID, const MethodInfo* method);
// RVA 0x220858

void TDMVersusBattleHUD::AddWhoKillsWho(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined *puVar7;
  int unaff_r4;
  uint uVar8;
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
    iVar1 = param_1;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
    puVar6 = (undefined *)0x141e780;
    if (cRam0141e780 == '\0') {
      uVar2 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
      uVar2 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
      cRam0141e780 = '\x01';
    }
    iVar3 = Res2DManager::GetInstance(0,0);
    if (iVar3 != 0) {
      puVar6 = *(undefined **)(iVar3 + 0x1c);
    }
    puVar7 = puVar6;
    if (iVar3 != 0 && puVar6 != (undefined *)0x0) {
      if (*(int *)(puVar6 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar7 = PTR_DAT_0127cb14;
      unaff_r8 = *(int *)(puVar6 + 0x10);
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
        if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar3 = GameApp::GetInstance(0,0);
        if ((iVar3 != 0) && (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 != 0)) {
          unaff_r11 = GameWorld::get_BattleInfo(iVar3,0);
          if (unaff_r11 == 0) {
            return;
          }
          puVar7 = *(undefined **)(iVar1 + 0x110);
          if (puVar7 == (undefined *)0x0) {
LAB_00224796:
            puVar7 = *(undefined **)(iVar1 + 0x114);
            if (puVar7 == (undefined *)0x0) {
              return;
            }
            unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r11,0);
            if (unaff_r6 != 0) {
              uVar8 = *(uint *)(iVar1 + 0x11c);
              if (*(uint *)(unaff_r6 + 0xc) <= uVar8) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar2 = System.Int32::ToString(unaff_r6 + uVar8 * 4 + 0x10,0);
              *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
              UINumeric::SetNumeric(puVar7,unaff_r8,4,uVar2);
              puVar6 = PTR_DAT_0127ccd8;
              unaff_r5 = *(int *)(iVar1 + 0x114);
              iVar3 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar3 = *(int *)puVar6;
              }
              puVar7 = *(undefined **)(*(int *)(iVar3 + 0x50) + 600);
              if (puVar7 != (undefined *)0x0) {
                unaff_r6 = *(uint *)(iVar1 + 0x11c);
                if (*(uint *)(puVar7 + 0xc) <= unaff_r6) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (unaff_r5 != 0) {
                  uVar2 = *(undefined4 *)(puVar7 + unaff_r6 * 0x10 + 0x10);
                  uVar4 = *(undefined4 *)(puVar7 + unaff_r6 * 0x10 + 0x14);
                  uVar5 = *(undefined4 *)(puVar7 + unaff_r6 * 0x10 + 0x18);
                  *(undefined4 *)((int)register0x00000054 + -0x28) =
                       *(undefined4 *)(puVar7 + unaff_r6 * 0x10 + 0x1c);
                  *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
                  UINumeric::SetColor(unaff_r5,uVar2,uVar4,uVar5);
                  return;
                }
              }
            }
          }
          else {
            unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r11,0);
            if (unaff_r6 != 0) {
              uVar8 = *(uint *)(iVar1 + 0x118);
              if (*(uint *)(unaff_r6 + 0xc) <= uVar8) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar2 = System.Int32::ToString(unaff_r6 + uVar8 * 4 + 0x10,0);
              *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
              UINumeric::SetNumeric(puVar7,unaff_r8,4,uVar2);
              puVar6 = PTR_DAT_0127ccd8;
              unaff_r5 = *(int *)(iVar1 + 0x110);
              iVar3 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar3 = *(int *)puVar6;
              }
              puVar7 = *(undefined **)(*(int *)(iVar3 + 0x50) + 600);
              if (puVar7 != (undefined *)0x0) {
                unaff_r6 = *(uint *)(iVar1 + 0x118);
                if (*(uint *)(puVar7 + 0xc) <= unaff_r6) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (unaff_r5 != 0) {
                  uVar2 = *(undefined4 *)(puVar7 + unaff_r6 * 0x10 + 0x10);
                  uVar4 = *(undefined4 *)(puVar7 + unaff_r6 * 0x10 + 0x14);
                  uVar5 = *(undefined4 *)(puVar7 + unaff_r6 * 0x10 + 0x18);
                  *(undefined4 *)((int)register0x00000054 + -0x28) =
                       *(undefined4 *)(puVar7 + unaff_r6 * 0x10 + 0x1c);
                  *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
                  UINumeric::SetColor(unaff_r5,uVar2,uVar4,uVar5);
                  goto LAB_00224796;
                }
              }
            }
          }
        }
      }
    }
    param_1 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x224843;
    *(int *)((int)register0x00000054 + -0x30) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x34) = (int)puVar7;
    VersusBattleHUD::UpdateAllHUDWhenFinish();
    unaff_r4 = *(int *)((int)register0x00000054 + -0x34);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x30);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x2c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x28);
    unaff_r10 = iVar1;
  } while( true );
}



// void TDMVersusBattleHUD__UpdateWinScore (TDMVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x220878

void TDMVersusBattleHUD::UpdateWinScore(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined *unaff_r6;
  undefined *puVar6;
  undefined *unaff_r8;
  int unaff_r10;
  bool bVar7;
  undefined8 uVar8;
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
  undefined *puStack_c0;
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
  
  iVar3 = 0x141e77c;
  if (cRam0141e77c == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0xdc);
    unaff_r6 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x8f);
    cRam0141e77c = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar1;
  }
  auStack_20[0] = 0;
  iStack_24 = 0;
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0x1c);
  }
  if (iVar2 != 0 && iVar3 != 0) {
    if (*(int *)(iVar3 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = PTR_DAT_0127cb14;
    iVar3 = *(int *)(iVar3 + 0x10);
    if (iVar3 == 0) {
      return;
    }
    if (*(char *)(param_1 + 0xb0) != '\0') {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = GameApp::GetInstance(0,0);
    if (iVar2 != 0) {
      iVar2 = GameApp::GetGameWorld(iVar2,0);
      if (iVar2 == 0) {
        return;
      }
      if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = GameApp::GetInstance(0,0);
      if ((iVar2 != 0) && (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 != 0)) {
        unaff_r8 = (undefined *)GameWorld::get_BattleInfo(iVar2,0);
        if (unaff_r8 == (undefined *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar2 = Lobby::GetInstance(0,0);
        if (iVar2 != 0) {
          auStack_20[0] = Lobby::get_WinValue(iVar2,0);
          iVar2 = VSBattleInformation::get_TeamScores(unaff_r8,0);
          unaff_r6 = (undefined *)0x0;
          if (iVar2 != 0) {
            if (*(int *)(iVar2 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r10 = *(int *)(iVar2 + 0x10);
            iStack_24 = unaff_r10;
            iVar2 = VSBattleInformation::get_TeamScores(unaff_r8,0);
            unaff_r6 = (undefined *)0x0;
            if (iVar2 != 0) {
              if (*(uint *)(iVar2 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (unaff_r10 < *(int *)(iVar2 + 0x14)) {
                iVar2 = VSBattleInformation::get_TeamScores(unaff_r8,0);
                unaff_r6 = (undefined *)0x0;
                if (iVar2 == 0) goto LAB_00224aac;
                if (*(uint *)(iVar2 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iStack_24 = *(int *)(iVar2 + 0x14);
              }
              iVar2 = *(int *)(param_1 + 0xa0);
              unaff_r10 = 0;
              unaff_r8 = (undefined *)System.Int32::ToString(&iStack_24,0);
              unaff_r6 = (undefined *)System.Int16::ToString(auStack_20,0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uStack_28 = 0;
              uVar1 = System.String::Concat(0,unaff_r8,*(undefined4 *)PTR_DAT_0127c93c,unaff_r6);
              if (iVar2 != 0) {
                uStack_28 = 0;
                UINumeric::SetNumeric(iVar2,iVar3,5,uVar1);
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
  ppuStack_a4 = &puStack_30;
  puStack_9c = (undefined1 *)&puStack_120;
  uVar4 = (uint)bRam0141e784;
  iStack_a8 = iRam00224f5c + 0x224aec;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam00224f60 | 1) + 0x224b00;
  puStack_30 = auStack_20 + 0xc;
  __Unwind_SjLj_Register(auStack_c4);
  if (uVar4 == 0) {
    uVar4 = 0xffffffff;
    puStack_c0 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    puStack_c0 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar1;
    puStack_c0 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    puStack_c0 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    puStack_c0 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar1;
    puStack_c0 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar1;
    puStack_c0 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar1;
    bRam0141e784 = 1;
  }
  uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar3 = -1;
  uStack_ec = 0;
  puStack_c0 = (undefined *)0xffffffff;
  iVar2 = Res2DManager::GetInstance(0,0);
  puVar6 = unaff_r6;
  if (iVar2 == 0) goto LAB_00224f38;
  iVar2 = *(int *)(iVar2 + 0x1c);
  iVar3 = 0;
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0xc) == 0) {
      uVar4 = 0xffffffff;
      puStack_c0 = (undefined *)0xffffffff;
      func_0x00e89b48();
      puStack_c0 = (undefined *)0xffffffff;
      func_0x00e89944();
    }
    iStack_d0 = *(int *)(iVar2 + 0x10);
    if (iStack_d0 == 0) {
LAB_00224f12:
      __Unwind_SjLj_Unregister(auStack_c4);
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      puStack_c0 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    iVar3 = -1;
    puStack_c0 = (undefined *)0xffffffff;
    iVar2 = GameApp::GetInstance(0,0);
    if (iVar2 == 0) goto LAB_00224f38;
    puStack_c0 = (undefined *)0xffffffff;
    iVar2 = GameApp::GetGameWorld(iVar2,0);
    if (iVar2 != 0) {
      iVar3 = -1;
      puStack_c0 = (undefined *)0xffffffff;
      iVar2 = GameWorld::GetRemotePlayers(iVar2,0);
      if (iVar2 != 0) {
        puStack_c0 = (undefined *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_fc,iVar2,*(undefined4 *)PTR_DAT_0127cb74);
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
              puStack_c0 = (undefined *)0x3;
              iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_ec,*puStack_110);
              if (iVar3 != 1) {
                unaff_r8 = (undefined *)0x0;
                uVar4 = 1;
                unaff_r6 = (undefined *)0xffffffff;
                uStack_10c = uStack_ec;
                uStack_108 = uStack_e8;
                uStack_104 = uStack_e4;
                uStack_100 = uStack_e0;
                puStack_c0 = (undefined *)0xffffffff;
                iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                puVar6 = unaff_r6;
                if (iVar3 == 0) goto LAB_00224f3e;
                puStack_c0 = (undefined *)0xffffffff;
                func_0x00e97d9c(&uStack_dc,0,*(undefined4 *)PTR_DAT_0127c314);
                puStack_c0 = (undefined *)0xffffffff;
                (*(code *)*puStack_d8)(uStack_dc);
                iVar3 = 1;
                if (*(int *)(iStack_d4 + 0xe8) == 0) goto LAB_00224f2e;
                iVar3 = -1;
                uVar4 = 0;
                puStack_c0 = (undefined *)0xffffffff;
                puStack_120 = (undefined *)0x0;
                UIImage::SetTexture(*(int *)(iStack_d4 + 0xe8),iStack_d0,9,iStack_c8 + 5);
                if (*(int *)(iStack_d4 + 0xec) == 0) goto LAB_00224f38;
                puStack_c0 = (undefined *)0xffffffff;
                puStack_120 = (undefined *)0x0;
                UIImage::SetTexture(*(int *)(iStack_d4 + 0xec),iStack_d0,9,iStack_cc);
                if (*(int *)(iStack_d4 + 0xe8) == 0) goto LAB_00224f2e;
                iVar3 = -1;
                uVar4 = 0;
                unaff_r8 = *(undefined **)(iStack_d4 + 0xfc);
                puStack_c0 = (undefined *)0xffffffff;
                uStack_11c = 0;
                puStack_120 = unaff_r8;
                UIImage::set_Rect(*(int *)(iStack_d4 + 0xe8),*(undefined4 *)(iStack_d4 + 0xf0),
                                  *(undefined4 *)(iStack_d4 + 0xf4),
                                  *(undefined4 *)(iStack_d4 + 0xf8));
                if (*(int *)(iStack_d4 + 0xec) == 0) goto LAB_00224f38;
                puStack_120 = *(undefined **)(iStack_d4 + 0x10c);
                puStack_c0 = (undefined *)0xffffffff;
                uStack_11c = 0;
                UIImage::set_Rect(*(int *)(iStack_d4 + 0xec),*(undefined4 *)(iStack_d4 + 0x100),
                                  *(undefined4 *)(iStack_d4 + 0x104),
                                  *(undefined4 *)(iStack_d4 + 0x108));
                unaff_r8 = PTR_DAT_0127ccd8;
                iVar3 = *(int *)(iStack_d4 + 0xe8);
                iVar2 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
                  puStack_c0 = (undefined *)0xffffffff;
                  func_0x00e97f1c();
                  iVar2 = *(int *)unaff_r8;
                }
                unaff_r6 = *(undefined **)(*(int *)(iVar2 + 0x50) + 600);
                if (unaff_r6 == (undefined *)0x0) goto LAB_00224f2e;
                uVar4 = *(uint *)(iStack_d4 + 0x118);
                if (*(uint *)(unaff_r6 + 0xc) <= uVar4) {
                  unaff_r10 = -1;
                  puStack_c0 = (undefined *)0xffffffff;
                  func_0x00e89b48();
                  puStack_c0 = (undefined *)0xffffffff;
                  func_0x00e89944();
                }
                if (iVar3 == 0) goto LAB_00224f2e;
                puVar6 = (undefined *)0xffffffff;
                puStack_120 = *(undefined **)(unaff_r6 + uVar4 * 0x10 + 0x1c);
                puStack_c0 = (undefined *)0xffffffff;
                uStack_11c = 0;
                UIImage::SetColor(iVar3,*(undefined4 *)(unaff_r6 + uVar4 * 0x10 + 0x10),
                                  *(undefined4 *)(unaff_r6 + uVar4 * 0x10 + 0x14),
                                  *(undefined4 *)(unaff_r6 + uVar4 * 0x10 + 0x18));
                iVar2 = *(int *)(iStack_d4 + 0xec);
                uVar4 = *(uint *)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                if (uVar4 == 0) goto LAB_00224f3e;
                unaff_r6 = *(undefined **)(iStack_d4 + 0x11c);
                if (*(undefined **)(uVar4 + 0xc) <= unaff_r6) {
                  unaff_r8 = (undefined *)0xffffffff;
                  puStack_c0 = (undefined *)0xffffffff;
                  func_0x00e89b48();
                  puStack_c0 = (undefined *)0xffffffff;
                  func_0x00e89944();
                }
                iVar3 = 0;
                if (iVar2 == 0) goto LAB_00224f2e;
                iVar3 = uVar4 + (int)unaff_r6 * 0x10;
                puStack_120 = *(undefined **)(iVar3 + 0x1c);
                puStack_c0 = (undefined *)0xffffffff;
                uStack_11c = 0;
                UIImage::SetColor(iVar2,*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14),
                                  *(undefined4 *)(iVar3 + 0x18));
                goto LAB_00224f12;
              }
              puStack_c0 = (undefined *)0x4;
              iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_ec,*puStack_114);
            } while (iVar3 == 0);
            uVar8 = CONCAT44(iVar3,*(int *)(iStack_d4 + 0xc));
            if (*(int *)(iStack_d4 + 0xc) == 0) {
              puStack_c0 = (undefined *)0x1;
              uVar8 = func_0x00e899f0();
            }
            puStack_c0 = (undefined *)0x2;
            iVar2 = Player::IsSameTeam((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0);
            iVar3 = iStack_c8 + 1;
          } while (iVar2 != 0);
          iStack_cc = iStack_cc + 1;
        } while( true );
      }
      goto LAB_00224f38;
    }
  }
LAB_00224f2e:
  puStack_c0 = (undefined *)0xffffffff;
  func_0x00e899f0();
  puVar6 = unaff_r6;
LAB_00224f38:
  puStack_c0 = (undefined *)iVar3;
  func_0x00e899f0();
LAB_00224f3e:
  puStack_c0 = puVar6;
  func_0x00e899f0();
  puStack_c0 = (undefined *)0xffffffff;
  func_0x001c50f0(unaff_r8);
  puStack_c0 = (undefined *)0xffffffff;
  iVar3 = __Unwind_SjLj_Resume();
  iVar3 = iVar3 * 0x100;
  puStack_140 = unaff_r8;
  iStack_13c = unaff_r10;
  if (cRam0141e788 == '\0') {
    uVar1 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    cRam0141e788 = '\x01';
  }
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    uVar4 = *(uint *)(iVar2 + 0x1c);
  }
  if (iVar2 != 0 && uVar4 != 0) {
    if (*(int *)(uVar4 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = *(int *)(uVar4 + 0x10);
    iVar2 = Res2DManager::GetInstance(0,0);
    if (iVar2 != 0) {
      puVar6 = *(undefined **)(iVar2 + 0x1c);
    }
    if (iVar2 != 0 && puVar6 != (undefined *)0x0) {
      if (*(uint *)(puVar6 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      bVar7 = iVar5 == 0;
      iVar2 = 0;
      if (!bVar7) {
        iVar2 = *(int *)(puVar6 + 0x7c);
      }
      if (bVar7 || iVar2 == 0) {
        return;
      }
      if (*(int *)(iVar3 + 0xc) != 0) {
        uVar1 = Player::get_Team(*(int *)(iVar3 + 0xc),0);
        *(undefined4 *)(iVar3 + 0x118) = uVar1;
        if (*(int *)(iVar3 + 0xc) != 0) {
          iVar5 = *(int *)(iVar3 + 0xc4);
          uVar1 = Player::GetSeatID(*(int *)(iVar3 + 0xc),0);
          if (iVar5 != 0) {
            UIImage::SetTexture(iVar5,iVar2,1,uVar1,0);
            puVar6 = PTR_DAT_0127ccd8;
            iVar5 = *(int *)(iVar3 + 0xc4);
            iVar2 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar2 = *(int *)puVar6;
            }
            iVar2 = *(int *)(*(int *)(iVar2 + 0x50) + 600);
            if (iVar2 != 0) {
              uVar4 = *(uint *)(iVar3 + 0x118);
              if (*(uint *)(iVar2 + 0xc) <= uVar4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar5 != 0) {
                iVar2 = iVar2 + uVar4 * 0x10;
                UIImage::SetColor(iVar5,*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14),
                                  *(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c),0);
                if (*(int *)(iVar3 + 0xc4) != 0) {
                  UIImage::set_Rect(*(int *)(iVar3 + 0xc4),*(undefined4 *)(iVar3 + 0xb4),
                                    *(undefined4 *)(iVar3 + 0xb8),*(undefined4 *)(iVar3 + 0xbc),
                                    *(undefined4 *)(iVar3 + 0xc0),0);
                  uVar4 = *(uint *)(iVar3 + 0x118);
                  *(uint *)(iVar3 + 0x11c) = (uint)(uVar4 == 0);
                  iVar2 = *(int *)puVar6;
                  iVar5 = *(int *)(iVar3 + 0x110);
                  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar4 = *(uint *)(iVar3 + 0x118);
                    iVar2 = *(int *)puVar6;
                  }
                  iVar2 = *(int *)(*(int *)(iVar2 + 0x50) + 600);
                  if (iVar2 != 0) {
                    if (*(uint *)(iVar2 + 0xc) <= uVar4) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (iVar5 != 0) {
                      iVar2 = iVar2 + uVar4 * 0x10;
                      UINumeric::SetColor(iVar5,*(undefined4 *)(iVar2 + 0x10),
                                          *(undefined4 *)(iVar2 + 0x14),
                                          *(undefined4 *)(iVar2 + 0x18),
                                          *(undefined4 *)(iVar2 + 0x1c),0);
                      iVar2 = *(int *)(*(int *)(*(int *)puVar6 + 0x50) + 600);
                      if (iVar2 != 0) {
                        iVar5 = *(int *)(iVar3 + 0x114);
                        uVar4 = *(uint *)(iVar3 + 0x11c);
                        if (*(uint *)(iVar2 + 0xc) <= uVar4) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (iVar5 != 0) {
                          iVar2 = iVar2 + uVar4 * 0x10;
                          UINumeric::SetColor(iVar5,*(undefined4 *)(iVar2 + 0x10),
                                              *(undefined4 *)(iVar2 + 0x14),
                                              *(undefined4 *)(iVar2 + 0x18),
                                              *(undefined4 *)(iVar2 + 0x1c),0);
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
  uVar8 = func_0x00e899f0();
  if (cRam0141e78c == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127ecf0;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x3d0);
    *(int *)PTR_DAT_0127ecf0 = iVar3;
    cRam0141e78c = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  BattleHUD::_ctor((int)uVar8);
  *(int *)((int)uVar8 + 8) = (int)((ulonglong)uVar8 >> 0x20);
  return;
}



// void TDMVersusBattleHUD__UpdatePopulation (TDMVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x220ab0

void TDMVersusBattleHUD::UpdatePopulation(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint unaff_r6;
  undefined *unaff_r8;
  undefined4 unaff_r10;
  bool bVar7;
  undefined8 uVar8;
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
  uVar5 = (uint)bRam0141e784;
  iStack_78 = iRam00224f5c + 0x224aec;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00224f60 | 1) + 0x224b00;
  iStack_a4 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar5 == 0) {
    uVar5 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    bRam0141e784 = 1;
  }
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar4 = -1;
  uStack_bc = 0;
  uStack_90 = 0xffffffff;
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 == 0) goto LAB_00224f38;
  iVar3 = *(int *)(iVar3 + 0x1c);
  iVar4 = 0;
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0xc) == 0) {
      uVar5 = 0xffffffff;
      uStack_90 = 0xffffffff;
      func_0x00e89b48();
      uStack_90 = 0xffffffff;
      func_0x00e89944();
    }
    iStack_a0 = *(int *)(iVar3 + 0x10);
    if (iStack_a0 == 0) {
LAB_00224f12:
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      uStack_90 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar4 = -1;
    uStack_90 = 0xffffffff;
    iVar3 = GameApp::GetInstance(0,0);
    if (iVar3 == 0) goto LAB_00224f38;
    uStack_90 = 0xffffffff;
    iVar3 = GameApp::GetGameWorld(iVar3,0);
    if (iVar3 != 0) {
      iVar4 = -1;
      uStack_90 = 0xffffffff;
      iVar3 = GameWorld::GetRemotePlayers(iVar3,0);
      if (iVar3 != 0) {
        uStack_90 = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_cc,iVar3,*(undefined4 *)PTR_DAT_0127cb74);
        iStack_98 = 1;
        uStack_bc = uStack_cc;
        uStack_b8 = uStack_c8;
        uStack_b4 = uStack_c4;
        uStack_b0 = uStack_c0;
        iStack_9c = 0;
        puStack_e0 = (undefined4 *)PTR_DAT_0127cacc;
        puStack_e4 = (undefined4 *)PTR_DAT_0127cae0;
        do {
          iVar4 = iStack_98;
          do {
            iStack_98 = iVar4;
            do {
              uStack_90 = 3;
              iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_bc,*puStack_e0);
              if (iVar4 != 1) {
                unaff_r8 = (undefined *)0x0;
                uVar5 = 1;
                unaff_r6 = 0xffffffff;
                uStack_dc = uStack_bc;
                uStack_d8 = uStack_b8;
                uStack_d4 = uStack_b4;
                uStack_d0 = uStack_b0;
                uStack_90 = 0xffffffff;
                iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar4 == 0) goto LAB_00224f3e;
                uStack_90 = 0xffffffff;
                func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
                uStack_90 = 0xffffffff;
                (*(code *)*puStack_a8)(uStack_ac);
                iVar4 = 1;
                if (*(int *)(iStack_a4 + 0xe8) == 0) goto LAB_00224f2e;
                iVar4 = -1;
                uVar5 = 0;
                uStack_90 = 0xffffffff;
                puStack_f0 = (undefined *)0x0;
                UIImage::SetTexture(*(int *)(iStack_a4 + 0xe8),iStack_a0,9,iStack_98 + 5);
                if (*(int *)(iStack_a4 + 0xec) == 0) goto LAB_00224f38;
                uStack_90 = 0xffffffff;
                puStack_f0 = (undefined *)0x0;
                UIImage::SetTexture(*(int *)(iStack_a4 + 0xec),iStack_a0,9,iStack_9c);
                if (*(int *)(iStack_a4 + 0xe8) == 0) goto LAB_00224f2e;
                iVar4 = -1;
                uVar5 = 0;
                unaff_r8 = *(undefined **)(iStack_a4 + 0xfc);
                uStack_90 = 0xffffffff;
                uStack_ec = 0;
                puStack_f0 = unaff_r8;
                UIImage::set_Rect(*(int *)(iStack_a4 + 0xe8),*(undefined4 *)(iStack_a4 + 0xf0),
                                  *(undefined4 *)(iStack_a4 + 0xf4),
                                  *(undefined4 *)(iStack_a4 + 0xf8));
                if (*(int *)(iStack_a4 + 0xec) == 0) goto LAB_00224f38;
                puStack_f0 = *(undefined **)(iStack_a4 + 0x10c);
                uStack_90 = 0xffffffff;
                uStack_ec = 0;
                UIImage::set_Rect(*(int *)(iStack_a4 + 0xec),*(undefined4 *)(iStack_a4 + 0x100),
                                  *(undefined4 *)(iStack_a4 + 0x104),
                                  *(undefined4 *)(iStack_a4 + 0x108));
                unaff_r8 = PTR_DAT_0127ccd8;
                iVar4 = *(int *)(iStack_a4 + 0xe8);
                iVar3 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  uStack_90 = 0xffffffff;
                  func_0x00e97f1c();
                  iVar3 = *(int *)unaff_r8;
                }
                unaff_r6 = *(uint *)(*(int *)(iVar3 + 0x50) + 600);
                if (unaff_r6 == 0) goto LAB_00224f2e;
                uVar5 = *(uint *)(iStack_a4 + 0x118);
                if (*(uint *)(unaff_r6 + 0xc) <= uVar5) {
                  unaff_r10 = 0xffffffff;
                  uStack_90 = 0xffffffff;
                  func_0x00e89b48();
                  uStack_90 = 0xffffffff;
                  func_0x00e89944();
                }
                if (iVar4 == 0) goto LAB_00224f2e;
                iVar3 = unaff_r6 + uVar5 * 0x10;
                unaff_r6 = 0xffffffff;
                puStack_f0 = *(undefined **)(iVar3 + 0x1c);
                uStack_90 = 0xffffffff;
                uStack_ec = 0;
                UIImage::SetColor(iVar4,*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14),
                                  *(undefined4 *)(iVar3 + 0x18));
                iVar3 = *(int *)(iStack_a4 + 0xec);
                uVar5 = *(uint *)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                if (uVar5 == 0) goto LAB_00224f3e;
                unaff_r6 = *(uint *)(iStack_a4 + 0x11c);
                if (*(uint *)(uVar5 + 0xc) <= unaff_r6) {
                  unaff_r8 = (undefined *)0xffffffff;
                  uStack_90 = 0xffffffff;
                  func_0x00e89b48();
                  uStack_90 = 0xffffffff;
                  func_0x00e89944();
                }
                iVar4 = 0;
                if (iVar3 == 0) goto LAB_00224f2e;
                iVar4 = uVar5 + unaff_r6 * 0x10;
                puStack_f0 = *(undefined **)(iVar4 + 0x1c);
                uStack_90 = 0xffffffff;
                uStack_ec = 0;
                UIImage::SetColor(iVar3,*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14),
                                  *(undefined4 *)(iVar4 + 0x18));
                goto LAB_00224f12;
              }
              uStack_90 = 4;
              iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_bc,*puStack_e4);
            } while (iVar4 == 0);
            uVar8 = CONCAT44(iVar4,*(int *)(iStack_a4 + 0xc));
            if (*(int *)(iStack_a4 + 0xc) == 0) {
              uStack_90 = 1;
              uVar8 = func_0x00e899f0();
            }
            uStack_90 = 2;
            iVar3 = Player::IsSameTeam((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0);
            iVar4 = iStack_98 + 1;
          } while (iVar3 != 0);
          iStack_9c = iStack_9c + 1;
        } while( true );
      }
      goto LAB_00224f38;
    }
  }
LAB_00224f2e:
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_00224f38:
  uStack_90 = iVar4;
  func_0x00e899f0();
LAB_00224f3e:
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x001c50f0(unaff_r8);
  uStack_90 = 0xffffffff;
  iVar4 = __Unwind_SjLj_Resume();
  iVar4 = iVar4 * 0x100;
  puStack_110 = unaff_r8;
  uStack_10c = unaff_r10;
  if (cRam0141e788 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e788 = '\x01';
  }
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 != 0) {
    uVar5 = *(uint *)(iVar3 + 0x1c);
  }
  if (iVar3 != 0 && uVar5 != 0) {
    if (*(int *)(uVar5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar6 = *(int *)(uVar5 + 0x10);
    iVar3 = Res2DManager::GetInstance(0,0);
    if (iVar3 != 0) {
      unaff_r6 = *(uint *)(iVar3 + 0x1c);
    }
    if (iVar3 != 0 && unaff_r6 != 0) {
      if (*(uint *)(unaff_r6 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      bVar7 = iVar6 == 0;
      iVar3 = 0;
      if (!bVar7) {
        iVar3 = *(int *)(unaff_r6 + 0x7c);
      }
      if (bVar7 || iVar3 == 0) {
        return;
      }
      if (*(int *)(iVar4 + 0xc) != 0) {
        uVar2 = Player::get_Team(*(int *)(iVar4 + 0xc),0);
        *(undefined4 *)(iVar4 + 0x118) = uVar2;
        if (*(int *)(iVar4 + 0xc) != 0) {
          iVar6 = *(int *)(iVar4 + 0xc4);
          uVar2 = Player::GetSeatID(*(int *)(iVar4 + 0xc),0);
          if (iVar6 != 0) {
            UIImage::SetTexture(iVar6,iVar3,1,uVar2,0);
            puVar1 = PTR_DAT_0127ccd8;
            iVar6 = *(int *)(iVar4 + 0xc4);
            iVar3 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar3 = *(int *)puVar1;
            }
            iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 600);
            if (iVar3 != 0) {
              uVar5 = *(uint *)(iVar4 + 0x118);
              if (*(uint *)(iVar3 + 0xc) <= uVar5) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar6 != 0) {
                iVar3 = iVar3 + uVar5 * 0x10;
                UIImage::SetColor(iVar6,*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14),
                                  *(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x1c),0);
                if (*(int *)(iVar4 + 0xc4) != 0) {
                  UIImage::set_Rect(*(int *)(iVar4 + 0xc4),*(undefined4 *)(iVar4 + 0xb4),
                                    *(undefined4 *)(iVar4 + 0xb8),*(undefined4 *)(iVar4 + 0xbc),
                                    *(undefined4 *)(iVar4 + 0xc0),0);
                  uVar5 = *(uint *)(iVar4 + 0x118);
                  *(uint *)(iVar4 + 0x11c) = (uint)(uVar5 == 0);
                  iVar3 = *(int *)puVar1;
                  iVar6 = *(int *)(iVar4 + 0x110);
                  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar5 = *(uint *)(iVar4 + 0x118);
                    iVar3 = *(int *)puVar1;
                  }
                  iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 600);
                  if (iVar3 != 0) {
                    if (*(uint *)(iVar3 + 0xc) <= uVar5) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (iVar6 != 0) {
                      iVar3 = iVar3 + uVar5 * 0x10;
                      UINumeric::SetColor(iVar6,*(undefined4 *)(iVar3 + 0x10),
                                          *(undefined4 *)(iVar3 + 0x14),
                                          *(undefined4 *)(iVar3 + 0x18),
                                          *(undefined4 *)(iVar3 + 0x1c),0);
                      iVar3 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 600);
                      if (iVar3 != 0) {
                        iVar6 = *(int *)(iVar4 + 0x114);
                        uVar5 = *(uint *)(iVar4 + 0x11c);
                        if (*(uint *)(iVar3 + 0xc) <= uVar5) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (iVar6 != 0) {
                          iVar3 = iVar3 + uVar5 * 0x10;
                          UINumeric::SetColor(iVar6,*(undefined4 *)(iVar3 + 0x10),
                                              *(undefined4 *)(iVar3 + 0x14),
                                              *(undefined4 *)(iVar3 + 0x18),
                                              *(undefined4 *)(iVar3 + 0x1c),0);
                          func_0x00e97d5c(&uStack_118,0x16,iVar4);
                          (*(code *)*puStack_114)(uStack_118);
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
  uVar8 = func_0x00e899f0();
  if (cRam0141e78c == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127ecf0;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x3d0);
    *(int *)PTR_DAT_0127ecf0 = iVar4;
    cRam0141e78c = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  BattleHUD::_ctor((int)uVar8);
  *(int *)((int)uVar8 + 8) = (int)((ulonglong)uVar8 >> 0x20);
  return;
}



// void TDMVersusBattleHUD__DoAutoBalance (TDMVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x220f64

void TDMVersusBattleHUD::DoAutoBalance(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r5;
  int iVar4;
  int unaff_r6;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141e788 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e788 = '\x01';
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
  uVar7 = func_0x00e899f0();
  if (cRam0141e78c == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127ecf0;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x3d0);
    *(int *)PTR_DAT_0127ecf0 = iVar3;
    cRam0141e78c = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  BattleHUD::_ctor((int)uVar7);
  *(int *)((int)uVar7 + 8) = (int)((ulonglong)uVar7 >> 0x20);
  return;
}



