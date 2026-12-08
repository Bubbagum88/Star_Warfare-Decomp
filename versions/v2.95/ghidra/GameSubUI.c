// GameSubUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GameSubUI___ctor (GameSubUI_o* __this, const MethodInfo* method);
// RVA 0x237af4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameSubUI::_ctor(GameSubUI *__this,void *method)

{
  int iVar1;
  
  if (cRam0141e9e8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127f2a0;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x414);
    *(int *)PTR_DAT_0127f2a0 = iVar1;
    cRam0141e9e8 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127f2a0;
  }
  __this->mGameUIListener = (void *)**(undefined4 **)(iVar1 + 0x50);
  return;
}



// void GameSubUI__Create (GameSubUI_o* __this, GameUI_o* gameUI, const MethodInfo* method);
// RVA 0x237b68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameSubUI::Create(GameSubUI *__this,GameUI *gameUI,void *method)

{
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  __this->GameUI = gameUI;
  func_0x00e97d5c(&uStack_10,4);
  (*(code *)*puStack_c)(uStack_10);
  return;
}



// void GameSubUI__Destroy (GameSubUI_o* __this, const MethodInfo* method);
// RVA 0x237b88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameSubUI::Destroy(GameSubUI *__this,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,5,__this);
  (*(code *)*puStack_10)(uStack_14);
  __this->GameUI = (GameUI *)0x0;
  return;
}



// void GameSubUI__OnDestroy (GameSubUI_o* __this, const MethodInfo* method);
// RVA 0x237bac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameSubUI::OnDestroy(GameSubUI *__this,void *method)

{
  return;
}



// void GameSubUI__Update (GameSubUI_o* __this, const MethodInfo* method);
// RVA 0x237bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameSubUI::Update(GameSubUI *__this,void *method)

{
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  func_0x00e97d5c(&uStack_10,6,__this);
  (*(code *)*puStack_c)(uStack_10);
  return;
}



// void GameSubUI__OnUpdate (GameSubUI_o* __this, const MethodInfo* method);
// RVA 0x237bcc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameSubUI::OnUpdate(GameSubUI *__this,void *method)

{
  return;
}



// GameUI_o* GameSubUI__GetGameUI (GameSubUI_o* __this, const MethodInfo* method);
// RVA 0x237bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GameUI * GameSubUI::GetGameUI(GameSubUI *__this,void *method)

{
  return __this->GameUI;
}



// void GameSubUI__ResumeFromHide (GameSubUI_o* __this, const MethodInfo* method);
// RVA 0x237bd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameSubUI::ResumeFromHide(GameSubUI *__this,void *method)

{
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  func_0x00e97d5c(&uStack_10,7,__this);
  (*(code *)*puStack_c)(uStack_10);
  return;
}



// void GameSubUI__OnResume (GameSubUI_o* __this, const MethodInfo* method);
// RVA 0x237bf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameSubUI::OnResume(GameSubUI *__this,void *method)

{
  return;
}



// void GameSubUI__Hide (GameSubUI_o* __this, const MethodInfo* method);
// RVA 0x237bf4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameSubUI::Hide(GameSubUI *__this,void *method)

{
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  func_0x00e97d5c(&uStack_10,8,__this);
  (*(code *)*puStack_c)(uStack_10);
  return;
}



// void GameSubUI__OnHide (GameSubUI_o* __this, const MethodInfo* method);
// RVA 0x237c10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameSubUI::OnHide(GameSubUI *__this,void *method)

{
  return;
}



// void GameSubUI__SetListener (GameSubUI_o* __this, GameUIListener_o* listener, const MethodInfo* method);
// RVA 0x237c14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameSubUI::SetListener(GameSubUI *__this,void *listener,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141e9ec == '\0') {
    uVar2 = func_0x00e8e7f8(0x414);
    *(undefined4 *)PTR_DAT_0127f2a0 = uVar2;
    cRam0141e9ec = '\x01';
  }
  puVar1 = PTR_DAT_0127f2a0;
  if (listener != (void *)0x0) {
    __this->mGameUIListener = listener;
    return;
  }
  iVar3 = *(int *)PTR_DAT_0127f2a0;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  __this->mGameUIListener = (void *)**(undefined4 **)(iVar3 + 0x50);
  return;
}



// GameUIListener_o* GameSubUI__GetListener (GameSubUI_o* __this, const MethodInfo* method);
// RVA 0x237c78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GameSubUI::GetListener(GameSubUI *__this,void *method)

{
  return __this->mGameUIListener;
}



