// NavigationBarUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NavigationBarUI__HandleEvent (NavigationBarUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1f39b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationBarUI::HandleEvent
               (NavigationBarUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  AudioManager *__this_00;
  GameApp *__this_01;
  int iVar3;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e480 == '\0') {
    uVar2 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141e480 = '\x01';
  }
  if ((UITextButton *)control != __this->backTxtBtn) {
    return;
  }
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127e1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (__this_00 != (AudioManager *)0x0) {
    AudioManager::PlaySound
              (__this_00,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 4),(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((__this_01 != (GameApp *)0x0) &&
       (GameApp::Save(__this_01,(void *)0x0), __this->m_Parent != (void *)0x0)) {
      func_0x00e97d9c(&uStack_20,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_1c)(uStack_20,__this,0,0,0,puStack_1c);
      return;
    }
  }
  func_0x00e899f0();
  if (cRam0141e484 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127ee64;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x394);
    *(int *)PTR_DAT_0127ee64 = iVar3;
    cRam0141e484 = '\x01';
  }
  iVar3 = *(int *)(iVar3 + 0x50);
  *(undefined1 *)(iVar3 + 1) = 3;
  *(undefined4 *)(iVar3 + 4) = 0x5d;
  return;
}
