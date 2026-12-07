// PauseUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PauseUI___ctor (PauseUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1f9fc0

void PauseUI::_ctor(int param_1,undefined4 param_2)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined1 *)(param_1 + 0x10) = 0;
  return;
}



// void PauseUI__Init (PauseUI_o* __this, const MethodInfo* method);
// RVA 0x1f9fd8

undefined4 PauseUI::Init(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r2;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 unaff_lr;
  undefined4 *puVar7;
  undefined1 auStack_8c [128];
  
  puVar5 = auStack_8c + 0x84;
  puVar6 = auStack_8c + 0x80;
  *(undefined1 *)(param_1 + 0x10) = 0;
  UnityEngine.Time::set_timeScale(0,0,0);
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x24);
  }
  if (iVar1 != 0 && iVar2 != 0) {
    UIManager::SetEnable(iVar2,1,0);
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 0x24);
    }
    if (iVar1 != 0 && iVar2 != 0) {
      UIManager::SetUIHandler(iVar2,param_1,0);
      iVar1 = *(int *)(param_1 + 8);
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 0x28);
      }
      if (iVar1 != 0 && iVar2 != 0) {
        UIManager::SetUIHandler(iVar2,param_1,0);
        iVar2 = param_1;
        param_1 = unaff_r4;
        puVar5 = unaff_r7;
        puVar6 = (undefined1 *)register0x00000054;
        goto PauseUI_Create;
      }
    }
  }
  unaff_lr = 0x1fe037;
  iVar2 = func_0x00e899f0();
PauseUI_Create:
  *(undefined4 *)(puVar6 + -4) = unaff_lr;
  *(undefined1 **)(puVar6 + -8) = puVar5;
  *(undefined4 *)(puVar6 + -0xc) = unaff_r6;
  *(undefined4 *)(puVar6 + -0x10) = unaff_r5;
  *(int *)(puVar6 + -0x14) = param_1;
  if (cRam0141e50c == '\0') {
    uVar3 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    cRam0141e50c = '\x01';
  }
  iVar4 = *(int *)(iVar2 + 8);
  iVar1 = 0;
  if (iVar4 != 0) {
    iVar1 = *(int *)(iVar4 + 0x28);
  }
  if (iVar4 != 0 && iVar1 != 0) {
    UIManager::RemoveAll(iVar1,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar1 = GameUIManager::GetInstance(0,0);
    if (iVar1 != 0) {
      GameUIManager::LoadHUDPause(iVar1,*(undefined4 *)(iVar2 + 8),iVar2,0);
      uVar3 = *(undefined4 *)(iVar2 + 8);
      iVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
      UIPanelX::_ctor(iVar1,0);
      *(undefined4 *)(iVar1 + 0x3c) = uVar3;
      *(int *)(iVar2 + 0x14) = iVar1;
      if ((iVar1 != 0) && (MessageBoxUI::Create(iVar1), *(int *)(iVar2 + 0x14) != 0)) {
        func_0x00e97d5c(puVar6 + -0x1c,0xd);
        (*(code *)**(undefined4 **)(puVar6 + -0x18))(*(undefined4 *)(puVar6 + -0x1c));
        iVar4 = *(int *)(iVar2 + 8);
        iVar1 = extraout_r2;
        if (iVar4 != 0) {
          iVar1 = *(int *)(iVar4 + 0x28);
        }
        if (iVar4 != 0 && iVar1 != 0) {
          uVar3 = *(undefined4 *)(iVar2 + 0x14);
          func_0x00e97d5c(puVar6 + -0x1c,6);
          uVar3 = (*(code *)**(undefined4 **)(puVar6 + -0x18))
                            (*(undefined4 *)(puVar6 + -0x1c),uVar3);
          return uVar3;
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  puVar7 = (undefined4 *)(puVar6 + -0x20);
  *puVar7 = 0x1fe12d;
  *(undefined1 **)(puVar6 + -0x24) = puVar6 + -8;
  iVar4 = *(int *)(iVar1 + 8);
  iVar1 = 0;
  if (iVar4 != 0) {
    iVar1 = *(int *)(iVar4 + 0x28);
  }
  if (iVar4 == 0 || iVar1 == 0) {
    func_0x00e899f0();
    return 0;
  }
  *puVar7 = *puVar7;
  *(int *)(puVar6 + -0x24) = *(int *)(puVar6 + -0x24);
  if (*(int *)(iVar1 + 0x28) != 0) {
    func_0x00e97d5c(puVar6 + -0x2c,0x1f);
    uVar3 = (*(code *)**(undefined4 **)(puVar6 + -0x28))(*(undefined4 *)(puVar6 + -0x2c));
    return uVar3;
  }
  iVar1 = func_0x00e899f0(iVar1,0);
  *(undefined4 *)(puVar6 + -0x30) = 0x100e4f;
  *(undefined1 **)(puVar6 + -0x34) = puVar6 + -0x24;
  iVar1 = *(int *)(iVar1 + 0x1c);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  *(undefined4 *)(puVar6 + -0x30) = *(undefined4 *)(puVar6 + -0x30);
  *(undefined4 *)(puVar6 + -0x34) = *(undefined4 *)(puVar6 + -0x34);
  *(int *)(puVar6 + -0x38) = iVar2;
  if (*(int *)(iVar1 + 0x1c) != 0) {
    func_0x00e97d5c(puVar6 + -0x40,0x1f);
    (*(code *)**(undefined4 **)(puVar6 + -0x3c))(*(undefined4 *)(puVar6 + -0x40));
    if ((*(int *)(iVar1 + 0x14) != 0) &&
       (iVar2 = UnityEngine.MeshFilter::get_mesh(*(int *)(iVar1 + 0x14),0), iVar2 != 0)) {
      uVar3 = UnityEngine.Mesh::Clear(iVar2,0);
      return uVar3;
    }
  }
  iVar2 = func_0x00e899f0();
  return *(undefined4 *)(iVar2 + 0x28);
}



// void PauseUI__Create (PauseUI_o* __this, const MethodInfo* method);
// RVA 0x1fa038

undefined4 PauseUI::Create(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int extraout_r2;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  iVar1 = (int)register0x00000054 + -8;
  if (cRam0141e50c == '\0') {
    uVar2 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    cRam0141e50c = '\x01';
  }
  iVar3 = *(int *)(param_1 + 8);
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0x28);
  }
  if (iVar3 != 0 && iVar4 != 0) {
    UIManager::RemoveAll(iVar4,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameUIManager::GetInstance(0,0);
    if (iVar4 != 0) {
      GameUIManager::LoadHUDPause(iVar4,*(undefined4 *)(param_1 + 8),param_1,0);
      uVar2 = *(undefined4 *)(param_1 + 8);
      iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
      UIPanelX::_ctor(iVar4,0);
      *(undefined4 *)(iVar4 + 0x3c) = uVar2;
      *(int *)(param_1 + 0x14) = iVar4;
      if ((iVar4 != 0) && (MessageBoxUI::Create(iVar4), *(int *)(param_1 + 0x14) != 0)) {
        func_0x00e97d5c(&uStack_1c,0xd);
        (*(code *)*uStack_18)(uStack_1c);
        iVar3 = *(int *)(param_1 + 8);
        iVar4 = extraout_r2;
        if (iVar3 != 0) {
          iVar4 = *(int *)(iVar3 + 0x28);
        }
        if (iVar3 != 0 && iVar4 != 0) {
          uVar2 = *(undefined4 *)(param_1 + 0x14);
          func_0x00e97d5c(&uStack_1c,6);
          uVar2 = (*(code *)*uStack_18)(uStack_1c,uVar2);
          return uVar2;
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_20 = 0x1fe12d;
  iVar3 = *(int *)(iVar4 + 8);
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0x28);
  }
  iStack_24 = iVar1;
  if (iVar3 == 0 || iVar4 == 0) {
    func_0x00e899f0();
    return 0;
  }
  uStack_20 = 0x1fe12d;
  if (*(int *)(iVar4 + 0x28) != 0) {
    func_0x00e97d5c(&uStack_2c,0x1f);
    uVar2 = (*(code *)*puStack_28)(uStack_2c);
    return uVar2;
  }
  iVar1 = func_0x00e899f0(iVar4,0);
  uStack_30 = 0x100e4f;
  iVar1 = *(int *)(iVar1 + 0x1c);
  piStack_34 = &iStack_24;
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  iStack_38 = param_1;
  if (*(int *)(iVar1 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_40,0x1f);
    (*(code *)*puStack_3c)(uStack_40);
    if ((*(int *)(iVar1 + 0x14) != 0) &&
       (iVar1 = UnityEngine.MeshFilter::get_mesh(*(int *)(iVar1 + 0x14),0), iVar1 != 0)) {
      uVar2 = UnityEngine.Mesh::Clear(iVar1,0);
      return uVar2;
    }
  }
  iVar1 = func_0x00e899f0();
  return *(undefined4 *)(iVar1 + 0x28);
}



// void PauseUI__Close (PauseUI_o* __this, const MethodInfo* method);
// RVA 0x1fa12c

undefined4 PauseUI::Close(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  iVar2 = *(int *)(param_1 + 8);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0x28);
  }
  if (iVar2 == 0 || iVar3 == 0) {
    func_0x00e899f0();
    return 0;
  }
  if (*(int *)(iVar3 + 0x28) != 0) {
    func_0x00e97d5c(&uStack_10,0x1f);
    uVar1 = (*(code *)*puStack_c)(uStack_10);
    return uVar1;
  }
  iVar3 = func_0x00e899f0(iVar3,0);
  iVar3 = *(int *)(iVar3 + 0x1c);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
  }
  if (*(int *)(iVar3 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_24,0x1f);
    (*(code *)*puStack_20)(uStack_24);
    if ((*(int *)(iVar3 + 0x14) != 0) &&
       (iVar3 = UnityEngine.MeshFilter::get_mesh(*(int *)(iVar3 + 0x14),0), iVar3 != 0)) {
      uVar1 = UnityEngine.Mesh::Clear(iVar3,0);
      return uVar1;
    }
  }
  iVar3 = func_0x00e899f0();
  return *(undefined4 *)(iVar3 + 0x28);
}



// bool PauseUI__Update (PauseUI_o* __this, const MethodInfo* method);
// RVA 0x1fa14c

undefined4 PauseUI::Update(void)

{
  return 0;
}



// void PauseUI__HandleEvent (PauseUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1fa150

void PauseUI::HandleEvent(int param_1,undefined *param_2,int param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  undefined *puStack_3c;
  int iStack_38;
  undefined *puStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar6 = (undefined *)0x141e510;
  if (cRam0141e510 == '\0') {
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar2;
    cRam0141e510 = '\x01';
  }
  puVar1 = PTR_DAT_0127e7f0;
  puVar5 = *(undefined **)(param_1 + 0x14);
  if (param_2 != puVar5) {
    return;
  }
  if (puVar5 != (undefined *)0x0) {
    puVar6 = (undefined *)(uint)(byte)puVar5[0x4c];
    iVar3 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    if (puVar6 != (undefined *)(uint)*(byte *)(*(int *)(iVar3 + 0x50) + 4)) {
      return;
    }
    param_2 = puVar1;
    if (param_3 == 9) {
      if (*(int *)(param_1 + 0x14) != 0) {
        func_0x00e97d5c(&uStack_20,0xd);
        (*(code *)*uStack_1c)(uStack_20);
        param_3 = AudioManager::GetInstance(0,0);
        puVar6 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (param_3 != 0) {
          AudioManager::PlaySound(param_3,*(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 0x10),0)
          ;
          if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = GameUIManager::GetInstance(0,0);
          if (iVar3 != 0) {
            GameUIManager::LoadHUDPause(iVar3,*(undefined4 *)(param_1 + 8),param_1,0);
            return;
          }
        }
      }
    }
    else {
      if (param_3 != 10) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameUIManager::GetInstance(0,0);
      if ((iVar3 != 0) && (GameUIManager::RemoveAll(iVar3,0), *(int *)(param_1 + 0x14) != 0)) {
        func_0x00e97d5c(&uStack_20,0xd);
        (*(code *)*uStack_1c)(uStack_20);
        puVar6 = (undefined *)0x0;
        UnityEngine.Time::set_timeScale(0,0x3f800000,0);
        if (*(int *)(param_1 + 8) != 0) {
          uStack_28 = 0;
          uStack_24 = 0;
          UIStateManager::FrGoToPhase(*(int *)(param_1 + 8),7,0,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = GameApp::GetInstance(0,0);
          if ((iVar3 != 0) && (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 != 0)) {
            GameWorld::SubmitBattleScores(iVar3,0);
            return;
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_2c = 0x1fe35b;
  iStack_40 = param_1;
  puStack_3c = puVar6;
  iStack_38 = param_3;
  puStack_34 = param_2;
  iStack_30 = (int)register0x00000054 + -8;
  if (cRam0141e514 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    cRam0141e514 = '\x01';
  }
  iVar7 = *(int *)(iVar3 + 0x14);
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = UIConstant::GetMessage(0,0,0);
  puVar6 = PTR_DAT_0127e7f0;
  iVar4 = *(int *)PTR_DAT_0127e7f0;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar6;
  }
  if ((iVar7 != 0) &&
     (MessageBoxUI::CreateQuery
                (iVar7,uVar2,*(undefined1 *)(*(int *)(iVar4 + 0x50) + 0x2d),
                 *(undefined1 *)(*(int *)(iVar4 + 0x50) + 4)), *(int *)(iVar3 + 0x14) != 0)) {
    func_0x00e97d5c(&uStack_48,0xe);
    (*(code *)*puStack_44)(uStack_48);
    return;
  }
  uVar8 = func_0x00e899f0();
  iVar3 = (int)uVar8;
  if (cRam0141e518 == '\0') {
    uVar2 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar2;
    uVar2 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar2;
    cRam0141e518 = '\x01';
  }
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
  System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127ee08);
  *(undefined4 *)(iVar3 + 0x28) = uVar2;
  System.Object::_ctor(iVar3,0);
  *(int *)(iVar3 + 8) = (int)((ulonglong)uVar8 >> 0x20);
  *(undefined1 *)(iVar3 + 0x10) = 0;
  return;
}



// void PauseUI__QuitGame (PauseUI_o* __this, const MethodInfo* method);
// RVA 0x1fa35c

void PauseUI::QuitGame(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e514 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    cRam0141e514 = '\x01';
  }
  iVar4 = *(int *)(param_1 + 0x14);
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = UIConstant::GetMessage(0,0,0);
  puVar1 = PTR_DAT_0127e7f0;
  iVar3 = *(int *)PTR_DAT_0127e7f0;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  if (iVar4 != 0) {
    MessageBoxUI::CreateQuery
              (iVar4,uVar2,*(undefined1 *)(*(int *)(iVar3 + 0x50) + 0x2d),
               *(undefined1 *)(*(int *)(iVar3 + 0x50) + 4));
    if (*(int *)(param_1 + 0x14) != 0) {
      func_0x00e97d5c(&uStack_20,0xe);
      (*(code *)*puStack_1c)(uStack_20);
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  iVar4 = (int)uVar5;
  if (cRam0141e518 == '\0') {
    uVar2 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar2;
    uVar2 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar2;
    cRam0141e518 = '\x01';
  }
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
  System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127ee08);
  *(undefined4 *)(iVar4 + 0x28) = uVar2;
  System.Object::_ctor(iVar4,0);
  *(int *)(iVar4 + 8) = (int)((ulonglong)uVar5 >> 0x20);
  *(undefined1 *)(iVar4 + 0x10) = 0;
  return;
}



