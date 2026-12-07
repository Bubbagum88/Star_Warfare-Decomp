// LLVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void LLVersusBattleHUD___ctor (LLVersusBattleHUD_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x21f678

void LLVersusBattleHUD::_ctor(int param_1,undefined4 param_2)

{
  VersusBattleHUD::_ctor();
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// bool LLVersusBattleHUD__Create (LLVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21f688

undefined4 LLVersusBattleHUD::Create(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int extraout_r2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141e760 == '\0') {
    uVar1 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar1;
    cRam0141e760 = '\x01';
  }
  VersusBattleHUD::CreateForCTF(param_1);
  if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameUIManager::GetInstance(0,0);
  if (iVar2 != 0) {
    GameUIManager::LoadHUD(iVar2,4,*(undefined4 *)(param_1 + 8),param_1,0);
    iVar3 = *(int *)(param_1 + 8);
    iVar2 = extraout_r2;
    if (iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 0x28);
    }
    if (iVar3 != 0 && iVar2 != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x90);
      func_0x00e97d5c(&uStack_18,6);
      (*(code *)*puStack_14)(uStack_18,uVar1);
      return 1;
    }
  }
  iVar2 = func_0x00e899f0();
  BattleHUD::Close();
  if (*(int *)(iVar2 + 0xb4) != 0) {
    VersusPlayerScoreHUD::Destroy();
  }
  iVar2 = *(int *)(iVar2 + 0xb8);
  if (iVar2 == 0) {
    return 0;
  }
  if (*(int *)(iVar2 + 0x3c) != 0) {
    UIImage::Free(*(int *)(iVar2 + 0x3c),0);
    *(undefined4 *)(iVar2 + 0x3c) = 0;
  }
  if (*(int *)(iVar2 + 0x40) != 0) {
    UIImage::Free(*(int *)(iVar2 + 0x40),0);
    *(undefined4 *)(iVar2 + 0x40) = 0;
  }
  if (*(int *)(iVar2 + 0x44) == 0) {
    return 0;
  }
  uVar1 = UIImage::Free(*(int *)(iVar2 + 0x44),0);
  *(undefined4 *)(iVar2 + 0x44) = 0;
  return uVar1;
}



// void LLVersusBattleHUD__Close (LLVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21f724

void LLVersusBattleHUD::Close(int param_1)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 uVar2;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 uVar3;
  undefined4 unaff_r4;
  
  BattleHUD::Close();
  uVar2 = extraout_r2;
  uVar3 = extraout_r3;
  if (*(int *)(param_1 + 0xb4) != 0) {
    VersusPlayerScoreHUD::Destroy();
    uVar2 = extraout_r2_00;
    uVar3 = extraout_r3_00;
  }
  iVar1 = *(int *)(param_1 + 0xb8);
  if (iVar1 == 0) {
    return;
  }
  if (*(int *)(iVar1 + 0x3c) != 0) {
    UIImage::Free(*(int *)(iVar1 + 0x3c),0,uVar2,uVar3,unaff_r4);
    *(undefined4 *)(iVar1 + 0x3c) = 0;
    uVar2 = extraout_r2_01;
    uVar3 = extraout_r3_01;
  }
  if (*(int *)(iVar1 + 0x40) != 0) {
    UIImage::Free(*(int *)(iVar1 + 0x40),0,uVar2,uVar3,unaff_r4);
    *(undefined4 *)(iVar1 + 0x40) = 0;
    uVar2 = extraout_r2_02;
    uVar3 = extraout_r3_02;
  }
  if (*(int *)(iVar1 + 0x44) == 0) {
    return;
  }
  UIImage::Free(*(int *)(iVar1 + 0x44),0,uVar2,uVar3,unaff_r4);
  *(undefined4 *)(iVar1 + 0x44) = 0;
  return;
}



// void LLVersusBattleHUD__UpdateAllHUD (LLVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21f784

void LLVersusBattleHUD::UpdateAllHUD(undefined4 param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,0x13,param_1);
  (*(code *)*puStack_10)(uStack_14);
  BattleHUD::UpdateJoyStick(param_1);
  return;
}



// void LLVersusBattleHUD__UpdateAllHUDWhenWaitingRebirth (LLVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21f7a8

void LLVersusBattleHUD::UpdateAllHUDWhenWaitingRebirth(undefined4 param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  VersusBattleHUD::UpdateAllHUDWhenWaitingRebirth();
  func_0x00e97d5c(&uStack_14,0x15,param_1);
  (*(code *)*puStack_10)(uStack_14);
  UpdateTopScore(param_1);
  return;
}



// void LLVersusBattleHUD__UpdateTopScore (LLVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21f7d0

void LLVersusBattleHUD::UpdateTopScore(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 extraout_r2;
  undefined4 uVar7;
  code *pcVar8;
  undefined4 uVar9;
  int extraout_r3;
  undefined *unaff_r4;
  undefined8 *puVar10;
  undefined *unaff_r5;
  undefined *puVar11;
  int iVar12;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar13;
  int unaff_r10;
  undefined4 uVar14;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar15;
  
  do {
    iVar12 = param_1;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined **)((int)register0x00000054 + -0x14) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r8;
    unaff_r5 = (undefined *)0x141e76c;
    if (cRam0141e76c == '\0') {
      uVar2 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
      uVar2 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
      uVar2 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
      cRam0141e76c = '\x01';
    }
    iVar3 = Res2DManager::GetInstance(0,0);
    if (iVar3 != 0) {
      unaff_r5 = *(undefined **)(iVar3 + 0x1c);
    }
    if (iVar3 != 0 && unaff_r5 != (undefined *)0x0) {
      if (*(int *)(unaff_r5 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar11 = *(undefined **)(unaff_r5 + 0x10);
      iVar3 = Res2DManager::GetInstance(0,0);
      if (iVar3 != 0) {
        unaff_r6 = *(int *)(iVar3 + 0x1c);
      }
      unaff_r5 = puVar11;
      if (iVar3 != 0 && unaff_r6 != 0) {
        uVar4 = *(uint *)(unaff_r6 + 0xc);
        if (uVar4 < 0x1c) {
          func_0x00e89b48();
          uVar4 = func_0x00e89944();
        }
        unaff_r5 = PTR_DAT_0127cb14;
        if (puVar11 != (undefined *)0x0) {
          uVar4 = *(uint *)(unaff_r6 + 0x7c);
        }
        if (puVar11 == (undefined *)0x0 || uVar4 == 0) {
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
          if (((*(byte *)(*(int *)unaff_r5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = GameApp::GetInstance(0,0);
          if ((iVar3 != 0) && (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 != 0)) {
            unaff_r5 = (undefined *)GameWorld::get_BattleInfo(iVar3,0);
            if (unaff_r5 != (undefined *)0x0) {
              unaff_r6 = *(int *)(iVar12 + 0xb8);
            }
            if (unaff_r5 == (undefined *)0x0 || unaff_r6 == 0) {
              return;
            }
            iVar3 = VSBattleInformation::get_TopScore(unaff_r5,0);
            if (iVar3 != 0) {
              VersusPlayerScoreHUD::SetIconID(unaff_r6,*(undefined4 *)(iVar3 + 8));
              unaff_r4 = PTR_DAT_0127ccd8;
              unaff_r8 = *(int *)(iVar12 + 0xb8);
              iVar3 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar3 = *(int *)unaff_r4;
              }
              unaff_r6 = *(int *)(*(int *)(iVar3 + 0x50) + 0x254);
              iVar3 = VSBattleInformation::get_TopScore(unaff_r5,0);
              if (iVar3 != 0 && unaff_r6 != 0) {
                unaff_r4 = *(undefined **)(iVar3 + 8);
                if (*(undefined **)(unaff_r6 + 0xc) <= unaff_r4) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (unaff_r8 != 0) {
                  iVar3 = unaff_r6 + (int)unaff_r4 * 0x10;
                  uVar2 = *(undefined4 *)(iVar3 + 0x10);
                  uVar7 = *(undefined4 *)(iVar3 + 0x14);
                  uVar9 = *(undefined4 *)(iVar3 + 0x18);
                  *(undefined4 *)((int)register0x00000054 + -0x24) = *(undefined4 *)(iVar3 + 0x1c);
                  VersusPlayerScoreHUD::SetIconColor(unaff_r8,uVar2,uVar7,uVar9);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar3 = Lobby::GetInstance(0,0);
                  if (iVar3 != 0) {
                    unaff_r6 = Lobby::get_WinValue(iVar3,0);
                    unaff_r4 = *(undefined **)(iVar12 + 0xb8);
                    iVar3 = VSBattleInformation::get_TopScore(unaff_r5,0);
                    if (iVar3 != 0 && unaff_r4 != (undefined *)0x0) break;
                  }
                }
              }
            }
          }
        }
      }
    }
    param_1 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x2239df;
    *(int *)((int)register0x00000054 + -0x2c) = (int)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x30) = unaff_r4;
    VersusBattleHUD::UpdateAllHUDWhenFinish();
    UpdatePlayerScore(param_1);
    unaff_r4 = *(undefined **)((int)register0x00000054 + -0x30);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x2c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x28);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    unaff_r10 = iVar12;
  } while( true );
  uVar7 = *(undefined4 *)(iVar3 + 0xc);
  iVar13 = *(int *)((int)register0x00000054 + -0x1c);
  uVar2 = *(undefined4 *)((int)register0x00000054 + -0x18);
  iVar3 = *(int *)((int)register0x00000054 + -0xc);
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
  *(int *)((int)register0x00000054 + -0xc) = iVar3;
  *(undefined4 *)((int)register0x00000054 + -0x10) =
       *(undefined4 *)((int)register0x00000054 + -0x10);
  *(undefined4 *)((int)register0x00000054 + -0x14) =
       *(undefined4 *)((int)register0x00000054 + -0x14);
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = uVar2;
  *(int *)((int)register0x00000054 + -0x20) = iVar13;
  *(undefined4 *)((int)register0x00000054 + -0x24) = uVar7;
  iVar12 = 0x141e7bc;
  *(int *)((int)register0x00000054 + -0x28) = unaff_r6;
  if (cRam0141e7bc == '\0') {
    iVar3 = 1;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8f1d0(0x8f);
    cRam0141e7bc = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar7;
  }
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 != 0) {
    iVar12 = *(int *)(iVar5 + 0x1c);
  }
  if (iVar5 != 0 && iVar12 != 0) {
    if (*(int *)(iVar12 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar12 = *(int *)(iVar12 + 0x10);
    if (iVar12 != 0) {
      iVar3 = *(int *)(unaff_r4 + 0x44);
    }
    if (iVar12 == 0 || iVar3 == 0) {
      return;
    }
    unaff_r11 = 0;
    iVar13 = System.Int32::ToString((undefined1 *)((int)register0x00000054 + -0x24),0);
    uVar2 = System.Int32::ToString((undefined1 *)((int)register0x00000054 + -0x28),0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
    uVar7 = System.String::Concat(0,iVar13,*(undefined4 *)PTR_DAT_0127c93c,uVar2);
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
    UINumeric::SetNumeric(iVar3,iVar12,4,uVar7);
    iVar5 = *(int *)(unaff_r4 + 0x44);
    if (iVar5 != 0) {
      uVar2 = *(undefined4 *)(unaff_r4 + 0x5c);
      uVar7 = *(undefined4 *)(unaff_r4 + 0x60);
      uVar9 = *(undefined4 *)(unaff_r4 + 100);
      *(undefined4 *)((int)register0x00000054 + -0x30) = *(undefined4 *)(unaff_r4 + 0x68);
      *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
      UINumeric::SetColor(iVar5,uVar2,uVar7,uVar9);
      return;
    }
  }
  uVar7 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x34) = 0x22411d;
  *(undefined1 **)((int)register0x00000054 + -0x38) = (undefined1 *)((int)register0x00000054 + -8);
  *(int *)((int)register0x00000054 + -0x3c) = iVar3;
  *(int *)((int)register0x00000054 + -0x40) = iVar12;
  *(undefined **)((int)register0x00000054 + -0x44) = unaff_r4;
  *(undefined4 *)((int)register0x00000054 + -0x48) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0x4c) = uVar2;
  *(int *)((int)register0x00000054 + -0x50) = iVar13;
  puVar10 = (undefined8 *)((uint)((int)register0x00000054 + -0x90) & 0xfffffff0);
  *puVar10 = unaff_d8;
  puVar10[1] = unaff_d9;
  puVar10[2] = unaff_d10;
  puVar10[3] = unaff_d11;
  puVar10[4] = unaff_d12;
  puVar10[5] = unaff_d13;
  puVar10[6] = unaff_d14;
  puVar10[7] = unaff_d15;
  iVar12 = iRam002244a4;
  *(undefined4 *)(puVar10 + -8) = uVar7;
  uVar4 = uRam002244a8;
  puVar11 = (undefined *)(uint)bRam0141e770;
  *(undefined **)((int)puVar10 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar10 + -3) = iVar12 + 0x224156;
  *(undefined1 **)((int)puVar10 - 0x14) = (undefined1 *)((int)register0x00000054 + -0x38);
  *(undefined8 **)((int)puVar10 - 0xc) = puVar10 + -0x10;
  *(uint *)(puVar10 + -2) = (uVar4 | 1) + 0x224168;
  __Unwind_SjLj_Register((int)puVar10 - 0x34);
  if (puVar11 == (undefined *)0x0) {
    puVar11 = (undefined *)0xffffffff;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    bRam0141e770 = 1;
  }
  iVar12 = -1;
  *(undefined4 *)(puVar10 + -0xb) = 0;
  *(undefined4 *)((int)puVar10 - 0x54) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar10 + -10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar10 - 0x4c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar10 + -6) = 0xffffffff;
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 == 0) goto LAB_0022447c;
  iVar5 = *(int *)(iVar5 + 0x1c);
  iVar12 = 0;
  if (iVar5 == 0) goto LAB_00224472;
  if (*(int *)(iVar5 + 0xc) == 0) {
    puVar11 = (undefined *)0xffffffff;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    func_0x00e89b48();
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    func_0x00e89944();
  }
  *(undefined4 *)((int)puVar10 - 0x3c) = *(undefined4 *)(iVar5 + 0x10);
  if (*(int *)((int)puVar10 - 0x3c) == 0) {
LAB_00224456:
    __Unwind_SjLj_Unregister((int)puVar10 - 0x34);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  iVar12 = -1;
  *(undefined4 *)(puVar10 + -6) = 0xffffffff;
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) {
LAB_0022447c:
    *(int *)(puVar10 + -6) = iVar12;
    func_0x00e899f0();
  }
  else {
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    iVar5 = GameApp::GetGameWorld(iVar5,0);
    if (iVar5 == 0) {
LAB_00224472:
      *(undefined4 *)(puVar10 + -6) = 0xffffffff;
      func_0x00e899f0();
      goto LAB_0022447c;
    }
    iVar12 = -1;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    iVar5 = GameWorld::GetRemotePlayers(iVar5,0);
    if (iVar5 == 0) goto LAB_0022447c;
    uVar2 = *(undefined4 *)PTR_DAT_0127cb74;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar10 + -0xb,iVar5,uVar2);
    iVar3 = 0;
    *(undefined **)((int)puVar10 - 0x6c) = PTR_DAT_0127cacc;
    *(undefined **)(puVar10 + -0xe) = PTR_DAT_0127cae0;
    while( true ) {
      puVar6 = *(undefined4 **)((int)puVar10 - 0x6c);
      *(int *)(puVar10 + -7) = iVar3;
      uVar2 = *puVar6;
      *(undefined4 *)(puVar10 + -6) = 1;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (puVar10 + -0xb,uVar2);
      puVar1 = PTR_DAT_0127caf4;
      if (iVar3 != 1) break;
      uVar2 = **(undefined4 **)(puVar10 + -0xe);
      *(undefined4 *)(puVar10 + -6) = 2;
      iVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (puVar10 + -0xb,uVar2);
      iVar3 = *(int *)(puVar10 + -7);
      if (iVar13 != 0) {
        iVar3 = iVar3 + 1;
      }
    }
    iVar13 = 0;
    puVar11 = (undefined *)0x1;
    uVar2 = *(undefined4 *)((int)puVar10 - 0x54);
    uVar7 = *(undefined4 *)(puVar10 + -10);
    uVar9 = *(undefined4 *)((int)puVar10 - 0x4c);
    iVar3 = -1;
    *(undefined4 *)(puVar10 + -0xd) = *(undefined4 *)(puVar10 + -0xb);
    *(undefined4 *)((int)puVar10 - 100) = uVar2;
    *(undefined4 *)(puVar10 + -0xc) = uVar7;
    *(undefined4 *)((int)puVar10 - 0x5c) = uVar9;
    uVar2 = *(undefined4 *)puVar1;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    iVar5 = func_0x00e91990(uVar2);
    if (iVar5 != 0) {
      uVar2 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar10 + -6) = 0xffffffff;
      func_0x00e97d9c(puVar10 + -9,0,uVar2);
      pcVar8 = (code *)**(undefined4 **)((int)puVar10 - 0x44);
      *(undefined4 *)(puVar10 + -6) = 0xffffffff;
      (*pcVar8)(*(undefined4 *)(puVar10 + -9));
      iVar12 = 1;
      iVar5 = *(int *)(*(int *)(puVar10 + -8) + 0xc0);
      if (iVar5 != 0) {
        uVar2 = *(undefined4 *)((int)puVar10 - 0x3c);
        *(undefined4 *)(puVar10 + -6) = 0xffffffff;
        *(undefined4 *)(puVar10 + -0x10) = 0;
        UIImage::SetTexture(iVar5,uVar2,8,*(undefined4 *)(puVar10 + -7));
        puVar11 = PTR_DAT_0127ccd8;
        iVar12 = *(int *)(*(int *)(puVar10 + -8) + 0xc0);
        iVar5 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          *(undefined4 *)(puVar10 + -6) = 0xffffffff;
          func_0x00e97f1c();
          iVar5 = *(int *)puVar11;
        }
        if (iVar12 != 0) {
          iVar3 = *(int *)(iVar5 + 0x50);
          puVar11 = (undefined *)0xffffffff;
          uVar2 = *(undefined4 *)(iVar3 + 0x280);
          uVar7 = *(undefined4 *)(iVar3 + 0x284);
          uVar9 = *(undefined4 *)(iVar3 + 0x288);
          uVar14 = *(undefined4 *)(iVar3 + 0x28c);
          *(undefined4 *)(puVar10 + -6) = 0xffffffff;
          *(undefined4 *)(puVar10 + -0x10) = uVar14;
          *(undefined4 *)((int)puVar10 - 0x7c) = 0;
          UIImage::SetColor(iVar12,uVar2,uVar7,uVar9);
          iVar3 = *(int *)(*(int *)(puVar10 + -8) + 0xc0);
          if (iVar3 != 0) {
            uVar14 = *(undefined4 *)(*(int *)(puVar10 + -8) + 0xd0);
            uVar9 = *(undefined4 *)(*(int *)(puVar10 + -8) + 0xcc);
            uVar7 = *(undefined4 *)(*(int *)(puVar10 + -8) + 200);
            uVar2 = *(undefined4 *)(*(int *)(puVar10 + -8) + 0xc4);
            *(undefined4 *)(puVar10 + -6) = 0xffffffff;
            *(undefined4 *)(puVar10 + -0x10) = uVar14;
            *(undefined4 *)((int)puVar10 - 0x7c) = 0;
            UIImage::set_Rect(iVar3,uVar2,uVar7,uVar9);
            goto LAB_00224456;
          }
          goto LAB_00224494;
        }
      }
      goto LAB_00224472;
    }
  }
  *(int *)(puVar10 + -6) = iVar3;
  func_0x00e899f0();
  *(undefined4 *)(puVar10 + -6) = 0xffffffff;
  func_0x001c50f0(iVar13);
LAB_00224494:
  *(undefined **)(puVar10 + -6) = puVar11;
  func_0x00e899f0();
  *(undefined4 *)(puVar10 + -6) = 0xffffffff;
  uVar15 = __Unwind_SjLj_Resume();
  *(undefined1 *)(extraout_r3 + 0xb) = extraout_r2;
  *(undefined4 *)((int)puVar10 - 0x84) = 0x2244a5;
  *(undefined1 **)(puVar10 + -0x11) = (undefined1 *)((int)register0x00000054 + -0x38);
  *(undefined **)((int)puVar10 - 0x8c) = puVar11;
  *(int *)(puVar10 + -0x12) = iVar12;
  VersusBattleHUD::_ctor();
  *(int *)((int)uVar15 + 8) = (int)((ulonglong)uVar15 >> 0x20);
  return;
}



// void LLVersusBattleHUD__UpdateAllHUDWhenFinish (LLVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21f9e0

void LLVersusBattleHUD::UpdateAllHUDWhenFinish(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 extraout_r2;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 uVar8;
  int extraout_r3;
  undefined *unaff_r4;
  undefined8 *puVar9;
  undefined *puVar10;
  undefined *unaff_r5;
  int iVar11;
  int unaff_r6;
  undefined4 *unaff_r7;
  int iVar12;
  int unaff_r8;
  int unaff_r10;
  undefined4 uVar13;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar14;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar15;
  
  do {
    iVar11 = param_1;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    puVar14 = (undefined4 *)((int)register0x00000054 + -8);
    *puVar14 = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r4;
    VersusBattleHUD::UpdateAllHUDWhenFinish();
    UpdatePlayerScore(iVar11);
    unaff_r4 = *(undefined **)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *puVar14 = *puVar14;
    *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined **)((int)register0x00000054 + -0x14) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r8;
    unaff_r5 = (undefined *)0x141e76c;
    if (cRam0141e76c == '\0') {
      uVar2 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
      uVar2 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
      uVar2 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
      cRam0141e76c = '\x01';
    }
    iVar3 = Res2DManager::GetInstance(0,0);
    if (iVar3 != 0) {
      unaff_r5 = *(undefined **)(iVar3 + 0x1c);
    }
    if (iVar3 != 0 && unaff_r5 != (undefined *)0x0) {
      if (*(int *)(unaff_r5 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar10 = *(undefined **)(unaff_r5 + 0x10);
      iVar3 = Res2DManager::GetInstance(0,0);
      if (iVar3 != 0) {
        unaff_r6 = *(int *)(iVar3 + 0x1c);
      }
      unaff_r5 = puVar10;
      if (iVar3 != 0 && unaff_r6 != 0) {
        uVar4 = *(uint *)(unaff_r6 + 0xc);
        if (uVar4 < 0x1c) {
          func_0x00e89b48();
          uVar4 = func_0x00e89944();
        }
        unaff_r5 = PTR_DAT_0127cb14;
        if (puVar10 != (undefined *)0x0) {
          uVar4 = *(uint *)(unaff_r6 + 0x7c);
        }
        if (puVar10 == (undefined *)0x0 || uVar4 == 0) {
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
          if (((*(byte *)(*(int *)unaff_r5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = GameApp::GetInstance(0,0);
          if ((iVar3 != 0) && (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 != 0)) {
            unaff_r5 = (undefined *)GameWorld::get_BattleInfo(iVar3,0);
            if (unaff_r5 != (undefined *)0x0) {
              unaff_r6 = *(int *)(iVar11 + 0xb8);
            }
            if (unaff_r5 == (undefined *)0x0 || unaff_r6 == 0) {
              return;
            }
            iVar3 = VSBattleInformation::get_TopScore(unaff_r5,0);
            if (iVar3 != 0) {
              VersusPlayerScoreHUD::SetIconID(unaff_r6,*(undefined4 *)(iVar3 + 8));
              unaff_r4 = PTR_DAT_0127ccd8;
              unaff_r8 = *(int *)(iVar11 + 0xb8);
              iVar3 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar3 = *(int *)unaff_r4;
              }
              unaff_r6 = *(int *)(*(int *)(iVar3 + 0x50) + 0x254);
              iVar3 = VSBattleInformation::get_TopScore(unaff_r5,0);
              if (iVar3 != 0 && unaff_r6 != 0) {
                unaff_r4 = *(undefined **)(iVar3 + 8);
                if (*(undefined **)(unaff_r6 + 0xc) <= unaff_r4) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (unaff_r8 != 0) {
                  iVar3 = unaff_r6 + (int)unaff_r4 * 0x10;
                  uVar2 = *(undefined4 *)(iVar3 + 0x10);
                  uVar6 = *(undefined4 *)(iVar3 + 0x14);
                  uVar8 = *(undefined4 *)(iVar3 + 0x18);
                  *(undefined4 *)((int)register0x00000054 + -0x24) = *(undefined4 *)(iVar3 + 0x1c);
                  VersusPlayerScoreHUD::SetIconColor(unaff_r8,uVar2,uVar6,uVar8);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar3 = Lobby::GetInstance(0,0);
                  if (iVar3 != 0) {
                    unaff_r6 = Lobby::get_WinValue(iVar3,0);
                    unaff_r4 = *(undefined **)(iVar11 + 0xb8);
                    iVar3 = VSBattleInformation::get_TopScore(unaff_r5,0);
                    if (iVar3 != 0 && unaff_r4 != (undefined *)0x0) break;
                  }
                }
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x2239df;
    param_1 = func_0x00e899f0();
    unaff_r7 = puVar14;
    unaff_r10 = iVar11;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
  } while( true );
  uVar6 = *(undefined4 *)(iVar3 + 0xc);
  iVar12 = *(int *)((int)register0x00000054 + -0x1c);
  uVar2 = *(undefined4 *)((int)register0x00000054 + -0x18);
  iVar3 = *(int *)((int)register0x00000054 + -0xc);
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *puVar14 = *puVar14;
  *(int *)((int)register0x00000054 + -0xc) = iVar3;
  *(undefined4 *)((int)register0x00000054 + -0x10) =
       *(undefined4 *)((int)register0x00000054 + -0x10);
  *(undefined4 *)((int)register0x00000054 + -0x14) =
       *(undefined4 *)((int)register0x00000054 + -0x14);
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = uVar2;
  *(int *)((int)register0x00000054 + -0x20) = iVar12;
  *(undefined4 *)((int)register0x00000054 + -0x24) = uVar6;
  iVar11 = 0x141e7bc;
  *(int *)((int)register0x00000054 + -0x28) = unaff_r6;
  if (cRam0141e7bc == '\0') {
    iVar3 = 1;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8f1d0(0x8f);
    cRam0141e7bc = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar6;
  }
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 != 0) {
    iVar11 = *(int *)(iVar5 + 0x1c);
  }
  if (iVar5 != 0 && iVar11 != 0) {
    if (*(int *)(iVar11 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar11 = *(int *)(iVar11 + 0x10);
    if (iVar11 != 0) {
      iVar3 = *(int *)(unaff_r4 + 0x44);
    }
    if (iVar11 == 0 || iVar3 == 0) {
      return;
    }
    unaff_r11 = 0;
    iVar12 = System.Int32::ToString((undefined1 *)((int)register0x00000054 + -0x24),0);
    uVar2 = System.Int32::ToString((undefined1 *)((int)register0x00000054 + -0x28),0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
    uVar6 = System.String::Concat(0,iVar12,*(undefined4 *)PTR_DAT_0127c93c,uVar2);
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
    UINumeric::SetNumeric(iVar3,iVar11,4,uVar6);
    iVar5 = *(int *)(unaff_r4 + 0x44);
    if (iVar5 != 0) {
      uVar2 = *(undefined4 *)(unaff_r4 + 0x5c);
      uVar6 = *(undefined4 *)(unaff_r4 + 0x60);
      uVar8 = *(undefined4 *)(unaff_r4 + 100);
      *(undefined4 *)((int)register0x00000054 + -0x30) = *(undefined4 *)(unaff_r4 + 0x68);
      *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
      UINumeric::SetColor(iVar5,uVar2,uVar6,uVar8);
      return;
    }
  }
  uVar6 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x34) = 0x22411d;
  *(undefined4 **)((int)register0x00000054 + -0x38) = puVar14;
  *(int *)((int)register0x00000054 + -0x3c) = iVar3;
  *(int *)((int)register0x00000054 + -0x40) = iVar11;
  *(undefined **)((int)register0x00000054 + -0x44) = unaff_r4;
  *(undefined4 *)((int)register0x00000054 + -0x48) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0x4c) = uVar2;
  *(int *)((int)register0x00000054 + -0x50) = iVar12;
  puVar9 = (undefined8 *)((uint)((int)register0x00000054 + -0x90) & 0xfffffff0);
  *puVar9 = unaff_d8;
  puVar9[1] = unaff_d9;
  puVar9[2] = unaff_d10;
  puVar9[3] = unaff_d11;
  puVar9[4] = unaff_d12;
  puVar9[5] = unaff_d13;
  puVar9[6] = unaff_d14;
  puVar9[7] = unaff_d15;
  iVar11 = iRam002244a4;
  *(undefined4 *)(puVar9 + -8) = uVar6;
  uVar4 = uRam002244a8;
  puVar10 = (undefined *)(uint)bRam0141e770;
  *(undefined **)((int)puVar9 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar9 + -3) = iVar11 + 0x224156;
  *(undefined1 **)((int)puVar9 - 0x14) = (undefined1 *)((int)register0x00000054 + -0x38);
  *(undefined8 **)((int)puVar9 - 0xc) = puVar9 + -0x10;
  *(uint *)(puVar9 + -2) = (uVar4 | 1) + 0x224168;
  __Unwind_SjLj_Register((int)puVar9 - 0x34);
  if (puVar10 == (undefined *)0x0) {
    puVar10 = (undefined *)0xffffffff;
    *(undefined4 *)(puVar9 + -6) = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    *(undefined4 *)(puVar9 + -6) = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    *(undefined4 *)(puVar9 + -6) = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    *(undefined4 *)(puVar9 + -6) = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    *(undefined4 *)(puVar9 + -6) = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    *(undefined4 *)(puVar9 + -6) = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    *(undefined4 *)(puVar9 + -6) = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    bRam0141e770 = 1;
  }
  iVar11 = -1;
  *(undefined4 *)(puVar9 + -0xb) = 0;
  *(undefined4 *)((int)puVar9 - 0x54) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar9 + -10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar9 - 0x4c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar9 + -6) = 0xffffffff;
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 == 0) goto LAB_0022447c;
  iVar5 = *(int *)(iVar5 + 0x1c);
  iVar11 = 0;
  if (iVar5 == 0) goto LAB_00224472;
  if (*(int *)(iVar5 + 0xc) == 0) {
    puVar10 = (undefined *)0xffffffff;
    *(undefined4 *)(puVar9 + -6) = 0xffffffff;
    func_0x00e89b48();
    *(undefined4 *)(puVar9 + -6) = 0xffffffff;
    func_0x00e89944();
  }
  *(undefined4 *)((int)puVar9 - 0x3c) = *(undefined4 *)(iVar5 + 0x10);
  if (*(int *)((int)puVar9 - 0x3c) == 0) {
LAB_00224456:
    __Unwind_SjLj_Unregister((int)puVar9 - 0x34);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    *(undefined4 *)(puVar9 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  iVar11 = -1;
  *(undefined4 *)(puVar9 + -6) = 0xffffffff;
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) {
LAB_0022447c:
    *(int *)(puVar9 + -6) = iVar11;
    func_0x00e899f0();
  }
  else {
    *(undefined4 *)(puVar9 + -6) = 0xffffffff;
    iVar5 = GameApp::GetGameWorld(iVar5,0);
    if (iVar5 == 0) {
LAB_00224472:
      *(undefined4 *)(puVar9 + -6) = 0xffffffff;
      func_0x00e899f0();
      goto LAB_0022447c;
    }
    iVar11 = -1;
    *(undefined4 *)(puVar9 + -6) = 0xffffffff;
    iVar5 = GameWorld::GetRemotePlayers(iVar5,0);
    if (iVar5 == 0) goto LAB_0022447c;
    uVar2 = *(undefined4 *)PTR_DAT_0127cb74;
    *(undefined4 *)(puVar9 + -6) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar9 + -0xb,iVar5,uVar2);
    iVar3 = 0;
    *(undefined **)((int)puVar9 - 0x6c) = PTR_DAT_0127cacc;
    *(undefined **)(puVar9 + -0xe) = PTR_DAT_0127cae0;
    while( true ) {
      puVar14 = *(undefined4 **)((int)puVar9 - 0x6c);
      *(int *)(puVar9 + -7) = iVar3;
      uVar2 = *puVar14;
      *(undefined4 *)(puVar9 + -6) = 1;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (puVar9 + -0xb,uVar2);
      puVar1 = PTR_DAT_0127caf4;
      if (iVar3 != 1) break;
      uVar2 = **(undefined4 **)(puVar9 + -0xe);
      *(undefined4 *)(puVar9 + -6) = 2;
      iVar12 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (puVar9 + -0xb,uVar2);
      iVar3 = *(int *)(puVar9 + -7);
      if (iVar12 != 0) {
        iVar3 = iVar3 + 1;
      }
    }
    iVar12 = 0;
    puVar10 = (undefined *)0x1;
    uVar2 = *(undefined4 *)((int)puVar9 - 0x54);
    uVar6 = *(undefined4 *)(puVar9 + -10);
    uVar8 = *(undefined4 *)((int)puVar9 - 0x4c);
    iVar3 = -1;
    *(undefined4 *)(puVar9 + -0xd) = *(undefined4 *)(puVar9 + -0xb);
    *(undefined4 *)((int)puVar9 - 100) = uVar2;
    *(undefined4 *)(puVar9 + -0xc) = uVar6;
    *(undefined4 *)((int)puVar9 - 0x5c) = uVar8;
    uVar2 = *(undefined4 *)puVar1;
    *(undefined4 *)(puVar9 + -6) = 0xffffffff;
    iVar5 = func_0x00e91990(uVar2);
    if (iVar5 != 0) {
      uVar2 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar9 + -6) = 0xffffffff;
      func_0x00e97d9c(puVar9 + -9,0,uVar2);
      pcVar7 = (code *)**(undefined4 **)((int)puVar9 - 0x44);
      *(undefined4 *)(puVar9 + -6) = 0xffffffff;
      (*pcVar7)(*(undefined4 *)(puVar9 + -9));
      iVar11 = 1;
      iVar5 = *(int *)(*(int *)(puVar9 + -8) + 0xc0);
      if (iVar5 != 0) {
        uVar2 = *(undefined4 *)((int)puVar9 - 0x3c);
        *(undefined4 *)(puVar9 + -6) = 0xffffffff;
        *(undefined4 *)(puVar9 + -0x10) = 0;
        UIImage::SetTexture(iVar5,uVar2,8,*(undefined4 *)(puVar9 + -7));
        puVar10 = PTR_DAT_0127ccd8;
        iVar11 = *(int *)(*(int *)(puVar9 + -8) + 0xc0);
        iVar5 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          *(undefined4 *)(puVar9 + -6) = 0xffffffff;
          func_0x00e97f1c();
          iVar5 = *(int *)puVar10;
        }
        if (iVar11 != 0) {
          iVar3 = *(int *)(iVar5 + 0x50);
          puVar10 = (undefined *)0xffffffff;
          uVar2 = *(undefined4 *)(iVar3 + 0x280);
          uVar6 = *(undefined4 *)(iVar3 + 0x284);
          uVar8 = *(undefined4 *)(iVar3 + 0x288);
          uVar13 = *(undefined4 *)(iVar3 + 0x28c);
          *(undefined4 *)(puVar9 + -6) = 0xffffffff;
          *(undefined4 *)(puVar9 + -0x10) = uVar13;
          *(undefined4 *)((int)puVar9 - 0x7c) = 0;
          UIImage::SetColor(iVar11,uVar2,uVar6,uVar8);
          iVar3 = *(int *)(*(int *)(puVar9 + -8) + 0xc0);
          if (iVar3 != 0) {
            uVar13 = *(undefined4 *)(*(int *)(puVar9 + -8) + 0xd0);
            uVar8 = *(undefined4 *)(*(int *)(puVar9 + -8) + 0xcc);
            uVar6 = *(undefined4 *)(*(int *)(puVar9 + -8) + 200);
            uVar2 = *(undefined4 *)(*(int *)(puVar9 + -8) + 0xc4);
            *(undefined4 *)(puVar9 + -6) = 0xffffffff;
            *(undefined4 *)(puVar9 + -0x10) = uVar13;
            *(undefined4 *)((int)puVar9 - 0x7c) = 0;
            UIImage::set_Rect(iVar3,uVar2,uVar6,uVar8);
            goto LAB_00224456;
          }
          goto LAB_00224494;
        }
      }
      goto LAB_00224472;
    }
  }
  *(int *)(puVar9 + -6) = iVar3;
  func_0x00e899f0();
  *(undefined4 *)(puVar9 + -6) = 0xffffffff;
  func_0x001c50f0(iVar12);
LAB_00224494:
  *(undefined **)(puVar9 + -6) = puVar10;
  func_0x00e899f0();
  *(undefined4 *)(puVar9 + -6) = 0xffffffff;
  uVar15 = __Unwind_SjLj_Resume();
  *(undefined1 *)(extraout_r3 + 0xb) = extraout_r2;
  *(undefined4 *)((int)puVar9 - 0x84) = 0x2244a5;
  *(undefined1 **)(puVar9 + -0x11) = (undefined1 *)((int)register0x00000054 + -0x38);
  *(undefined **)((int)puVar9 - 0x8c) = puVar10;
  *(int *)(puVar9 + -0x12) = iVar11;
  VersusBattleHUD::_ctor();
  *(int *)((int)uVar15 + 8) = (int)((ulonglong)uVar15 >> 0x20);
  return;
}



// void LLVersusBattleHUD__UpdatePlayerScore (LLVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21f9fc

void LLVersusBattleHUD::UpdatePlayerScore(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 extraout_r2;
  int extraout_r3;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  int unaff_r6;
  undefined4 unaff_r8;
  undefined8 uVar6;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  undefined *puStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  int **ppiStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  
  iVar4 = 0x141e768;
  if (cRam0141e768 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar1;
    cRam0141e768 = '\x01';
  }
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    iVar4 = *(int *)(iVar2 + 0x1c);
  }
  if (iVar2 == 0 || iVar4 == 0) {
LAB_00223b06:
    func_0x00e899f0();
    return;
  }
  if (*(int *)(iVar4 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)(iVar4 + 0x10) == 0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 == 0) goto LAB_00223b06;
  iVar4 = GameApp::GetGameWorld(iVar4,0);
  if (iVar4 == 0) {
    return;
  }
  iVar2 = GameWorld::GetPlayer(iVar4,0);
  iVar4 = 0;
  if (iVar2 != 0) {
    iVar4 = *(int *)(param_1 + 0xb4);
  }
  if (iVar2 == 0 || iVar4 == 0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = Lobby::GetInstance(0,0);
  if (iVar4 == 0) goto LAB_00223b06;
  iVar4 = Lobby::get_WinValue(iVar4,0);
  iVar3 = *(int *)(param_1 + 0xb4);
  iVar2 = Player::get_VSStatistics(iVar2,0);
  if ((iVar2 == 0) || (iStack_24 = PlayerVSStatistics::get_Score(iVar2,0), iVar3 == 0))
  goto LAB_00223b06;
  iVar2 = 0x141e7bc;
  iStack_28 = iVar4;
  if (cRam0141e7bc == '\0') {
    unaff_r6 = 1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x8f);
    cRam0141e7bc = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar1;
  }
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    iVar2 = *(int *)(iVar4 + 0x1c);
  }
  if (iVar4 != 0 && iVar2 != 0) {
    if (*(int *)(iVar2 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)(iVar2 + 0x10);
    if (iVar4 != 0) {
      unaff_r6 = *(int *)(iVar3 + 0x44);
    }
    if (iVar4 == 0 || unaff_r6 == 0) {
      return;
    }
    unaff_r8 = System.Int32::ToString(&iStack_24,0);
    uVar1 = System.Int32::ToString(&iStack_28,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_30 = 0;
    uVar1 = System.String::Concat(0,unaff_r8,*(undefined4 *)PTR_DAT_0127c93c,uVar1);
    uStack_30 = 0;
    UINumeric::SetNumeric(unaff_r6,iVar4,4,uVar1);
    if (*(int *)(iVar3 + 0x44) != 0) {
      uStack_30 = *(undefined4 *)(iVar3 + 0x68);
      uStack_2c = 0;
      UINumeric::SetColor(*(int *)(iVar3 + 0x44),*(undefined4 *)(iVar3 + 0x5c),
                          *(undefined4 *)(iVar3 + 0x60),*(undefined4 *)(iVar3 + 100));
      return;
    }
  }
  iStack_d0 = func_0x00e899f0();
  uStack_34 = 0x22411d;
  ppiStack_a4 = &piStack_38;
  puStack_9c = (undefined1 *)&uStack_110;
  puVar5 = (undefined *)(uint)bRam0141e770;
  iStack_a8 = iRam002244a4 + 0x224156;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam002244a8 | 1) + 0x224168;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_c4);
  if (puVar5 == (undefined *)0x0) {
    puVar5 = (undefined *)0xffffffff;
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
    bRam0141e770 = 1;
  }
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar1 = 0xffffffff;
  uStack_e8 = 0;
  puStack_c0 = (undefined *)0xffffffff;
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 == 0) goto LAB_0022447c;
  iVar4 = *(int *)(iVar4 + 0x1c);
  uVar1 = 0;
  if (iVar4 == 0) goto LAB_00224472;
  if (*(int *)(iVar4 + 0xc) == 0) {
    puVar5 = (undefined *)0xffffffff;
    puStack_c0 = (undefined *)0xffffffff;
    func_0x00e89b48();
    puStack_c0 = (undefined *)0xffffffff;
    func_0x00e89944();
  }
  iStack_cc = *(int *)(iVar4 + 0x10);
  if (iStack_cc == 0) {
LAB_00224456:
    __Unwind_SjLj_Unregister(auStack_c4);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_c0 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  uVar1 = 0xffffffff;
  puStack_c0 = (undefined *)0xffffffff;
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 == 0) {
LAB_0022447c:
    puStack_c0 = (undefined *)uVar1;
    func_0x00e899f0();
  }
  else {
    puStack_c0 = (undefined *)0xffffffff;
    iVar4 = GameApp::GetGameWorld(iVar4,0);
    if (iVar4 == 0) {
LAB_00224472:
      puStack_c0 = (undefined *)0xffffffff;
      func_0x00e899f0();
      goto LAB_0022447c;
    }
    uVar1 = 0xffffffff;
    puStack_c0 = (undefined *)0xffffffff;
    iVar4 = GameWorld::GetRemotePlayers(iVar4,0);
    if (iVar4 == 0) goto LAB_0022447c;
    puStack_c0 = (undefined *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_e8,iVar4,*(undefined4 *)PTR_DAT_0127cb74);
    iStack_c8 = 0;
    puStack_fc = (undefined4 *)PTR_DAT_0127cacc;
    puStack_100 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      puStack_c0 = (undefined *)0x1;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_e8,*puStack_fc);
      if (iVar4 != 1) break;
      puStack_c0 = (undefined *)0x2;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_e8,*puStack_100);
      if (iVar4 != 0) {
        iStack_c8 = iStack_c8 + 1;
      }
    }
    unaff_r8 = 0;
    puVar5 = (undefined *)0x1;
    unaff_r6 = -1;
    uStack_f8 = uStack_e8;
    uStack_f4 = uStack_e4;
    uStack_f0 = uStack_e0;
    uStack_ec = uStack_dc;
    puStack_c0 = (undefined *)0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar4 != 0) {
      puStack_c0 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_d8,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_c0 = (undefined *)0xffffffff;
      (*(code *)*puStack_d4)(uStack_d8);
      uVar1 = 1;
      if (*(int *)(iStack_d0 + 0xc0) != 0) {
        puStack_c0 = (undefined *)0xffffffff;
        uStack_110 = 0;
        UIImage::SetTexture(*(int *)(iStack_d0 + 0xc0),iStack_cc,8,iStack_c8);
        puVar5 = PTR_DAT_0127ccd8;
        iVar2 = *(int *)(iStack_d0 + 0xc0);
        iVar4 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          puStack_c0 = (undefined *)0xffffffff;
          func_0x00e97f1c();
          iVar4 = *(int *)puVar5;
        }
        uVar1 = 0;
        if (iVar2 != 0) {
          iVar4 = *(int *)(iVar4 + 0x50);
          puVar5 = (undefined *)0xffffffff;
          uStack_110 = *(undefined4 *)(iVar4 + 0x28c);
          puStack_c0 = (undefined *)0xffffffff;
          uStack_10c = 0;
          UIImage::SetColor(iVar2,*(undefined4 *)(iVar4 + 0x280),*(undefined4 *)(iVar4 + 0x284),
                            *(undefined4 *)(iVar4 + 0x288));
          if (*(int *)(iStack_d0 + 0xc0) != 0) {
            uStack_110 = *(undefined4 *)(iStack_d0 + 0xd0);
            puStack_c0 = (undefined *)0xffffffff;
            uStack_10c = 0;
            UIImage::set_Rect(*(int *)(iStack_d0 + 0xc0),*(undefined4 *)(iStack_d0 + 0xc4),
                              *(undefined4 *)(iStack_d0 + 200),*(undefined4 *)(iStack_d0 + 0xcc));
            goto LAB_00224456;
          }
          goto LAB_00224494;
        }
      }
      goto LAB_00224472;
    }
  }
  puStack_c0 = (undefined *)unaff_r6;
  func_0x00e899f0();
  puStack_c0 = (undefined *)0xffffffff;
  func_0x001c50f0(unaff_r8);
LAB_00224494:
  puStack_c0 = puVar5;
  func_0x00e899f0();
  puStack_c0 = (undefined *)0xffffffff;
  uVar6 = __Unwind_SjLj_Resume();
  *(undefined1 *)(extraout_r3 + 0xb) = extraout_r2;
  VersusBattleHUD::_ctor();
  *(int *)((int)uVar6 + 8) = (int)((ulonglong)uVar6 >> 0x20);
  return;
}



// void LLVersusBattleHUD__UpdateWinScore (LLVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21fb0c

void LLVersusBattleHUD::UpdateWinScore(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined1 extraout_r2;
  int extraout_r3;
  int *piVar6;
  int unaff_r5;
  undefined *puVar7;
  undefined *unaff_r6;
  undefined *puVar8;
  undefined *unaff_r8;
  undefined *unaff_r10;
  int iVar9;
  undefined4 extraout_s1;
  undefined8 uVar10;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 *puStack_1a0;
  undefined4 *puStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  int iStack_170;
  int iStack_16c;
  int iStack_168;
  undefined1 auStack_164 [4];
  undefined *puStack_160;
  undefined *puStack_14c;
  int iStack_148;
  int **ppiStack_144;
  int iStack_140;
  undefined1 *puStack_13c;
  undefined8 uStack_130;
  int *piStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_bc [4];
  undefined4 uStack_b8;
  undefined *puStack_b4;
  undefined *puStack_b0;
  int iStack_ac;
  int *piStack_a8;
  int iStack_a4;
  undefined *puStack_a0;
  int aiStack_9c [4];
  undefined *puStack_8c;
  int *piStack_88;
  undefined *puStack_84;
  int iStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined *puStack_30;
  int iStack_2c;
  
  piVar6 = (int *)0x141e764;
  if (cRam0141e764 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0xd);
    unaff_r5 = 1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x2d9);
    *(undefined4 *)PTR_DAT_0127e138 = uVar1;
    uVar1 = func_0x00e8f1d0(0x508);
    *(undefined4 *)PTR_DAT_0127f1f8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x4ed);
    *(undefined4 *)PTR_DAT_0127f190 = uVar1;
    uVar1 = func_0x00e8f1d0(0x1d);
    cRam0141e764 = '\x01';
    *(undefined4 *)PTR_DAT_0127c47c = uVar1;
  }
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    piVar6 = *(int **)(iVar2 + 0x1c);
  }
  piVar4 = piVar6;
  iVar9 = param_1;
  if (iVar2 != 0 && piVar6 != (int *)0x0) {
    if (piVar6[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar4 = (int *)PTR_DAT_0127cb14;
    unaff_r6 = (undefined *)piVar6[4];
    if (unaff_r6 == (undefined *)0x0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = GameApp::GetInstance(0,0);
    if (iVar2 != 0) {
      iVar2 = GameApp::GetGameWorld(iVar2,0);
      if (iVar2 != 0) {
        iVar2 = GameWorld::get_FlagClock(iVar2,0);
        if (iVar2 != 0) {
          iVar2 = VSClock::GetCurrentTimeSeconds(iVar2,0);
          unaff_r8 = (undefined *)(0x28 - iVar2);
          if ((int)unaff_r8 < 0) {
            unaff_r8 = (undefined *)0x0;
          }
          if (((*(byte *)(*piVar4 + 0xad) & 1) != 0) && (*(int *)(*piVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar2 = GameApp::GetInstance(0,0);
          if (iVar2 != 0) {
            unaff_r10 = (undefined *)GameApp::GetGameWorld(iVar2,0);
            if (unaff_r10 == (undefined *)0x0) {
              return;
            }
            uVar1 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127e138,0);
            iVar2 = UnityEngine.Object::op_Equality(0,uVar1,0,0);
            if ((iVar2 == 1) && (iVar2 = GameWorld::get_FlagInPlayerID(unaff_r10,0), iVar2 == -1)) {
              unaff_r5 = param_1;
              if (*(int *)(param_1 + 0xa4) != 0) {
                aiStack_9c[2] = 0;
                UINumeric::SetNumeric
                          (*(int *)(param_1 + 0xa4),unaff_r6,5,*(undefined4 *)PTR_DAT_0127f1f8);
                goto LAB_00223dc8;
              }
            }
            else {
              puVar8 = PTR_DAT_0127c318;
              piStack_88 = piVar4;
              iVar2 = (int)((longlong)(int)unaff_r8 * -0x77777777 + (ZEXT48(unaff_r8) << 0x20) >>
                           0x20);
              iVar9 = (iVar2 >> 5) - (iVar2 >> 0x1f);
              iStack_7c = *(int *)(param_1 + 0xa4);
              puStack_8c = unaff_r6;
              puStack_84 = unaff_r10;
              iStack_80 = param_1;
              iStack_2c = iVar9;
              uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_2c);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              piVar4 = (int *)PTR_DAT_0127f190;
              unaff_r6 = unaff_r8 + iVar9 * -0x3c;
              unaff_r8 = (undefined *)0x0;
              param_1 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f190,uVar1,0);
              puStack_30 = unaff_r6;
              uVar1 = func_0x00e91990(*(undefined4 *)puVar8,&puStack_30);
              uVar1 = System.String::Format(0,*piVar4,uVar1,0);
              aiStack_9c[2] = 0;
              uVar1 = System.String::Concat(0,param_1,*(undefined4 *)PTR_DAT_0127c47c,uVar1);
              unaff_r5 = param_1;
              unaff_r10 = puVar8;
              if (iStack_7c != 0) {
                aiStack_9c[2] = 0;
                UINumeric::SetNumeric(iStack_7c,puStack_8c,5,uVar1);
                piVar4 = piStack_88;
                unaff_r10 = puStack_84;
                iVar9 = iStack_80;
LAB_00223dc8:
                if (((*(byte *)(*piVar4 + 0xad) & 1) != 0) && (*(int *)(*piVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar2 = GameApp::GetInstance(0,0);
                unaff_r5 = param_1;
                if (iVar2 != 0) {
                  iVar2 = GameApp::GetGameWorld(iVar2,0);
                  if (iVar2 != 0) {
                    iVar2 = GameWorld::get_FlagClock(iVar2,0);
                    if (iVar2 != 0) {
                      unaff_r8 = (undefined *)0x0;
                      uVar3 = VSClock::GetCurrentTime(iVar2,0);
                      unaff_d8 = CONCAT44(uVar3,uVar3);
                      uVar10 = FloatVectorSub(CONCAT44(extraout_s1,uRam0022401c),unaff_d8,2,0x20);
                      uVar1 = 0x41200000;
                      uVar11 = 0x3f8000003f800000;
                      if (((float)uVar10 < 10.0) && (0.0 < (float)uVar10)) {
                        uVar1 = UnityEngine.Mathf::FloorToInt(0,uVar3,0);
                        uVar10 = CONCAT44(extraout_s1_00,uRam00224020);
                        uVar11 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
                        uVar11 = FloatVectorSub(unaff_d8,uVar11,2,0x20);
                        uVar11 = FloatVectorMult(uVar11,0x3f0000003f000000,2,0x20);
                        uVar11 = FloatVectorAdd(uVar11,uVar10,2);
                        uVar1 = extraout_s3;
                      }
                      uVar10 = FloatVectorMult(uVar11,CONCAT44((int)((ulonglong)uVar10 >> 0x20),
                                                               *(undefined4 *)(iVar9 + 0xa8)),2,0x20
                                              );
                      iVar2 = *(int *)(iVar9 + 0xa4);
                      uVar11 = FloatVectorMult(uVar11,CONCAT44(uVar1,*(undefined4 *)(iVar9 + 0xac)),
                                               2,0x20);
                      uStack_34 = 0;
                      uStack_38 = 0;
                      uVar12 = FPToFixed(uVar10,0,0,3,0x20);
                      uVar10 = FPToFixed(uVar11,0,0,3,0x20);
                      uVar11 = FixedToFP(uVar12,0,0,0,0x20);
                      uVar10 = FixedToFP(uVar10,0,0,0,0x20);
                      UnityEngine.Vector2::_ctor(&uStack_38,(int)uVar11,(int)uVar10,0);
                      piVar4 = (int *)0x0;
                      if (iVar2 != 0) {
                        UINumeric::SetSize(iVar2,uStack_38,uStack_34,0);
                        iVar2 = GameWorld::get_FlagInPlayerID(unaff_r10,0);
                        if (iVar2 == -1) {
                          iVar2 = *(int *)(iVar9 + 0xa4);
                          UnityEngine.Color::get_white(&uStack_48,0,0);
                          piVar4 = (int *)0x0;
                          unaff_r5 = 0;
                          if (iVar2 != 0) {
                            aiStack_9c[2] = uStack_3c;
                            aiStack_9c[3] = 0;
                            UINumeric::SetColor(iVar2,uStack_48,uStack_44,uStack_40);
                            iVar2 = *(int *)(iVar9 + 0x9c);
                            UnityEngine.Color::get_white(&uStack_58,0,0);
                            piVar4 = (int *)0x0;
                            if (iVar2 != 0) {
                              uStack_6c = uStack_4c;
                              uStack_78 = uStack_58;
                              uStack_74 = uStack_54;
                              uStack_70 = uStack_50;
LAB_00223ffc:
                              aiStack_9c[2] = uStack_6c;
LAB_00224006:
                              aiStack_9c[3] = 0;
                              UIImage::SetColor(iVar2,uStack_78,uStack_74,uStack_70);
                              return;
                            }
                          }
                        }
                        else {
                          uVar1 = GameWorld::get_FlagInPlayerID(unaff_r10,0);
                          piVar4 = (int *)GameWorld::GetPlayerByUserID(unaff_r10,uVar1,0);
                          puVar8 = PTR_DAT_0127ccd8;
                          unaff_r10 = *(undefined **)(iVar9 + 0xa4);
                          if (piVar4 == (int *)0x0) {
                            UnityEngine.Color::get_white(&uStack_68,0,0);
                            unaff_r5 = 0;
                            if (unaff_r10 != (undefined *)0x0) {
                              aiStack_9c[2] = uStack_5c;
                              aiStack_9c[3] = 0;
                              UINumeric::SetColor(unaff_r10,uStack_68,uStack_64,uStack_60);
                              iVar2 = *(int *)(iVar9 + 0x9c);
                              UnityEngine.Color::get_white(&uStack_78,0,0);
                              piVar4 = (int *)0x0;
                              if (iVar2 != 0) goto LAB_00223ffc;
                            }
                          }
                          else {
                            iVar2 = *(int *)PTR_DAT_0127ccd8;
                            if (((*(byte *)(iVar2 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar2 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar2 = *(int *)puVar8;
                            }
                            unaff_r5 = *(int *)(*(int *)(iVar2 + 0x50) + 0x254);
                            unaff_r6 = (undefined *)Player::GetSeatID(piVar4,0);
                            unaff_r8 = puVar8;
                            if (unaff_r5 != 0) {
                              if (*(undefined **)(unaff_r5 + 0xc) <= unaff_r6) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              if (unaff_r10 != (undefined *)0x0) {
                                iVar2 = unaff_r5 + (int)unaff_r6 * 0x10;
                                aiStack_9c[2] = *(undefined4 *)(iVar2 + 0x1c);
                                aiStack_9c[3] = 0;
                                UINumeric::SetColor(unaff_r10,*(undefined4 *)(iVar2 + 0x10),
                                                    *(undefined4 *)(iVar2 + 0x14),
                                                    *(undefined4 *)(iVar2 + 0x18));
                                iVar2 = *(int *)(iVar9 + 0x9c);
                                unaff_r6 = *(undefined **)(*(int *)(*(int *)puVar8 + 0x50) + 0x254);
                                piVar4 = (int *)Player::GetSeatID(piVar4,0);
                                unaff_r5 = iVar2;
                                if (unaff_r6 != (undefined *)0x0) {
                                  if (*(int **)(unaff_r6 + 0xc) <= piVar4) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  if (iVar2 != 0) {
                                    uStack_78 = *(undefined4 *)
                                                 (unaff_r6 + (int)piVar4 * 0x10 + 0x10);
                                    uStack_74 = *(undefined4 *)
                                                 (unaff_r6 + (int)piVar4 * 0x10 + 0x14);
                                    uStack_70 = *(undefined4 *)
                                                 (unaff_r6 + (int)piVar4 * 0x10 + 0x18);
                                    aiStack_9c[2] = *(int *)(unaff_r6 + (int)piVar4 * 0x10 + 0x1c);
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
          }
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  uStack_b8 = (undefined4)((ulonglong)uVar11 >> 0x20);
  iVar5 = (int)uVar11;
  aiStack_9c[0] = (int)&uStack_3c + 1;
  aiStack_9c[1] = 0x22401b;
  iVar2 = 0x141e7bc;
  puVar8 = unaff_r6;
  puStack_b4 = unaff_r8;
  puStack_b0 = unaff_r10;
  iStack_ac = iVar9;
  piStack_a8 = piVar4;
  iStack_a4 = unaff_r5;
  puStack_a0 = unaff_r6;
  if (cRam0141e7bc == '\0') {
    puVar8 = (undefined *)0x1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x8f);
    cRam0141e7bc = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar1;
  }
  iVar9 = Res2DManager::GetInstance(0,0);
  if (iVar9 != 0) {
    iVar2 = *(int *)(iVar9 + 0x1c);
  }
  if (iVar9 != 0 && iVar2 != 0) {
    if (*(int *)(iVar2 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)(iVar2 + 0x10);
    if (iVar2 != 0) {
      puVar8 = *(undefined **)(iVar5 + 0x44);
    }
    if (iVar2 == 0 || puVar8 == (undefined *)0x0) {
      return;
    }
    unaff_r8 = (undefined *)System.Int32::ToString(&uStack_b8,0);
    uVar1 = System.Int32::ToString(auStack_bc,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_c4 = 0;
    uVar1 = System.String::Concat(0,unaff_r8,*(undefined4 *)PTR_DAT_0127c93c,uVar1);
    uStack_c4 = 0;
    UINumeric::SetNumeric(puVar8,iVar2,4,uVar1);
    if (*(int *)(iVar5 + 0x44) != 0) {
      uStack_c4 = *(undefined4 *)(iVar5 + 0x68);
      uStack_c0 = 0;
      UINumeric::SetColor(*(int *)(iVar5 + 0x44),*(undefined4 *)(iVar5 + 0x5c),
                          *(undefined4 *)(iVar5 + 0x60),*(undefined4 *)(iVar5 + 100));
      return;
    }
  }
  iStack_170 = func_0x00e899f0();
  uStack_c8 = 0x22411d;
  ppiStack_144 = &piStack_cc;
  puStack_13c = (undefined1 *)&uStack_1b0;
  puVar7 = (undefined *)(uint)bRam0141e770;
  iStack_148 = iRam002244a4 + 0x224156;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  iStack_140 = (uRam002244a8 | 1) + 0x224168;
  uStack_130 = unaff_d8;
  piStack_cc = aiStack_9c;
  __Unwind_SjLj_Register(auStack_164);
  if (puVar7 == (undefined *)0x0) {
    puVar7 = (undefined *)0xffffffff;
    puStack_160 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    puStack_160 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar1;
    puStack_160 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    puStack_160 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    puStack_160 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar1;
    puStack_160 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar1;
    puStack_160 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar1;
    bRam0141e770 = 1;
  }
  uStack_184 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_180 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_17c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar1 = 0xffffffff;
  uStack_188 = 0;
  puStack_160 = (undefined *)0xffffffff;
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 == 0) goto LAB_0022447c;
  iVar2 = *(int *)(iVar2 + 0x1c);
  uVar1 = 0;
  if (iVar2 == 0) goto LAB_00224472;
  if (*(int *)(iVar2 + 0xc) == 0) {
    puVar7 = (undefined *)0xffffffff;
    puStack_160 = (undefined *)0xffffffff;
    func_0x00e89b48();
    puStack_160 = (undefined *)0xffffffff;
    func_0x00e89944();
  }
  iStack_16c = *(int *)(iVar2 + 0x10);
  if (iStack_16c == 0) {
LAB_00224456:
    __Unwind_SjLj_Unregister(auStack_164);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_160 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  uVar1 = 0xffffffff;
  puStack_160 = (undefined *)0xffffffff;
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 == 0) {
LAB_0022447c:
    puStack_160 = (undefined *)uVar1;
    func_0x00e899f0();
  }
  else {
    puStack_160 = (undefined *)0xffffffff;
    iVar2 = GameApp::GetGameWorld(iVar2,0);
    if (iVar2 == 0) {
LAB_00224472:
      puStack_160 = (undefined *)0xffffffff;
      func_0x00e899f0();
      goto LAB_0022447c;
    }
    uVar1 = 0xffffffff;
    puStack_160 = (undefined *)0xffffffff;
    iVar2 = GameWorld::GetRemotePlayers(iVar2,0);
    if (iVar2 == 0) goto LAB_0022447c;
    puStack_160 = (undefined *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_188,iVar2,*(undefined4 *)PTR_DAT_0127cb74);
    iStack_168 = 0;
    puStack_19c = (undefined4 *)PTR_DAT_0127cacc;
    puStack_1a0 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      puStack_160 = (undefined *)0x1;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_188,*puStack_19c);
      if (iVar2 != 1) break;
      puStack_160 = (undefined *)0x2;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_188,*puStack_1a0);
      if (iVar2 != 0) {
        iStack_168 = iStack_168 + 1;
      }
    }
    unaff_r8 = (undefined *)0x0;
    puVar7 = (undefined *)0x1;
    puVar8 = (undefined *)0xffffffff;
    uStack_198 = uStack_188;
    uStack_194 = uStack_184;
    uStack_190 = uStack_180;
    uStack_18c = uStack_17c;
    puStack_160 = (undefined *)0xffffffff;
    iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar2 != 0) {
      puStack_160 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_178,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_160 = (undefined *)0xffffffff;
      (*(code *)*puStack_174)(uStack_178);
      uVar1 = 1;
      if (*(int *)(iStack_170 + 0xc0) != 0) {
        puStack_160 = (undefined *)0xffffffff;
        uStack_1b0 = 0;
        UIImage::SetTexture(*(int *)(iStack_170 + 0xc0),iStack_16c,8,iStack_168);
        puVar7 = PTR_DAT_0127ccd8;
        iVar9 = *(int *)(iStack_170 + 0xc0);
        iVar2 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          puStack_160 = (undefined *)0xffffffff;
          func_0x00e97f1c();
          iVar2 = *(int *)puVar7;
        }
        uVar1 = 0;
        if (iVar9 != 0) {
          iVar2 = *(int *)(iVar2 + 0x50);
          puVar7 = (undefined *)0xffffffff;
          uStack_1b0 = *(undefined4 *)(iVar2 + 0x28c);
          puStack_160 = (undefined *)0xffffffff;
          uStack_1ac = 0;
          UIImage::SetColor(iVar9,*(undefined4 *)(iVar2 + 0x280),*(undefined4 *)(iVar2 + 0x284),
                            *(undefined4 *)(iVar2 + 0x288));
          if (*(int *)(iStack_170 + 0xc0) != 0) {
            uStack_1b0 = *(undefined4 *)(iStack_170 + 0xd0);
            puStack_160 = (undefined *)0xffffffff;
            uStack_1ac = 0;
            UIImage::set_Rect(*(int *)(iStack_170 + 0xc0),*(undefined4 *)(iStack_170 + 0xc4),
                              *(undefined4 *)(iStack_170 + 200),*(undefined4 *)(iStack_170 + 0xcc));
            goto LAB_00224456;
          }
          goto LAB_00224494;
        }
      }
      goto LAB_00224472;
    }
  }
  puStack_160 = puVar8;
  func_0x00e899f0();
  puStack_160 = (undefined *)0xffffffff;
  func_0x001c50f0(unaff_r8);
LAB_00224494:
  puStack_160 = puVar7;
  func_0x00e899f0();
  puStack_160 = (undefined *)0xffffffff;
  uVar11 = __Unwind_SjLj_Resume();
  *(undefined1 *)(extraout_r3 + 0xb) = extraout_r2;
  VersusBattleHUD::_ctor();
  *(int *)((int)uVar11 + 8) = (int)((ulonglong)uVar11 >> 0x20);
  return;
}



// void LLVersusBattleHUD__UpdatePopulation (LLVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x22011c

void LLVersusBattleHUD::UpdatePopulation(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 extraout_r2;
  int extraout_r3;
  int iVar3;
  undefined *puVar4;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined8 uVar5;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_e0;
  puVar4 = (undefined *)(uint)bRam0141e770;
  iStack_78 = iRam002244a4 + 0x224156;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam002244a8 | 1) + 0x224168;
  iStack_a0 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (puVar4 == (undefined *)0x0) {
    puVar4 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar1;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar1;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar1;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar1;
    bRam0141e770 = 1;
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar1 = 0xffffffff;
  uStack_b8 = 0;
  puStack_90 = (undefined *)0xffffffff;
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 == 0) goto LAB_0022447c;
  iVar2 = *(int *)(iVar2 + 0x1c);
  uVar1 = 0;
  if (iVar2 == 0) goto LAB_00224472;
  if (*(int *)(iVar2 + 0xc) == 0) {
    puVar4 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e89b48();
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e89944();
  }
  iStack_9c = *(int *)(iVar2 + 0x10);
  if (iStack_9c == 0) {
LAB_00224456:
    __Unwind_SjLj_Unregister(auStack_94);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  uVar1 = 0xffffffff;
  puStack_90 = (undefined *)0xffffffff;
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 == 0) {
LAB_0022447c:
    puStack_90 = (undefined *)uVar1;
    func_0x00e899f0();
  }
  else {
    puStack_90 = (undefined *)0xffffffff;
    iVar2 = GameApp::GetGameWorld(iVar2,0);
    if (iVar2 == 0) {
LAB_00224472:
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e899f0();
      goto LAB_0022447c;
    }
    uVar1 = 0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    iVar2 = GameWorld::GetRemotePlayers(iVar2,0);
    if (iVar2 == 0) goto LAB_0022447c;
    puStack_90 = (undefined *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_b8,iVar2,*(undefined4 *)PTR_DAT_0127cb74);
    iStack_98 = 0;
    puStack_cc = (undefined4 *)PTR_DAT_0127cacc;
    puStack_d0 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      puStack_90 = (undefined *)0x1;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,*puStack_cc);
      if (iVar2 != 1) break;
      puStack_90 = (undefined *)0x2;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_b8,*puStack_d0);
      if (iVar2 != 0) {
        iStack_98 = iStack_98 + 1;
      }
    }
    unaff_r8 = 0;
    puVar4 = (undefined *)0x1;
    unaff_r6 = 0xffffffff;
    uStack_c8 = uStack_b8;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    puStack_90 = (undefined *)0xffffffff;
    iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar2 != 0) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined *)0xffffffff;
      (*(code *)*puStack_a4)(uStack_a8);
      uVar1 = 1;
      if (*(int *)(iStack_a0 + 0xc0) != 0) {
        puStack_90 = (undefined *)0xffffffff;
        uStack_e0 = 0;
        UIImage::SetTexture(*(int *)(iStack_a0 + 0xc0),iStack_9c,8,iStack_98);
        puVar4 = PTR_DAT_0127ccd8;
        iVar3 = *(int *)(iStack_a0 + 0xc0);
        iVar2 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e97f1c();
          iVar2 = *(int *)puVar4;
        }
        uVar1 = 0;
        if (iVar3 != 0) {
          iVar2 = *(int *)(iVar2 + 0x50);
          puVar4 = (undefined *)0xffffffff;
          uStack_e0 = *(undefined4 *)(iVar2 + 0x28c);
          puStack_90 = (undefined *)0xffffffff;
          uStack_dc = 0;
          UIImage::SetColor(iVar3,*(undefined4 *)(iVar2 + 0x280),*(undefined4 *)(iVar2 + 0x284),
                            *(undefined4 *)(iVar2 + 0x288));
          if (*(int *)(iStack_a0 + 0xc0) != 0) {
            uStack_e0 = *(undefined4 *)(iStack_a0 + 0xd0);
            puStack_90 = (undefined *)0xffffffff;
            uStack_dc = 0;
            UIImage::set_Rect(*(int *)(iStack_a0 + 0xc0),*(undefined4 *)(iStack_a0 + 0xc4),
                              *(undefined4 *)(iStack_a0 + 200),*(undefined4 *)(iStack_a0 + 0xcc));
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
  puStack_90 = puVar4;
  func_0x00e899f0();
  puStack_90 = (undefined *)0xffffffff;
  uVar5 = __Unwind_SjLj_Resume();
  *(undefined1 *)(extraout_r3 + 0xb) = extraout_r2;
  VersusBattleHUD::_ctor();
  *(int *)((int)uVar5 + 8) = (int)((ulonglong)uVar5 >> 0x20);
  return;
}



