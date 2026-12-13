// NavigationBarUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NavigationBarUI__HandleEvent (NavigationBarUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x43335c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationBarUI::HandleEvent
               (NavigationBarUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  AudioManager *__this_00;
  GameApp *__this_01;
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  ushort uVar4;
  System_String *name;
  
  if (cRam00e72e5e == '\0') {
    func_0x00b9583c(0x1c5a);
    cRam00e72e5e = '\x01';
  }
  if ((UITextButton *)control == __this->backTxtBtn) {
    __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    name = *(System_String **)(*(int *)(_DAT_00e650a4 + 0x50) + 4);
    if (__this_00 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    AudioManager::PlaySound(__this_00,name,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (__this_01 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    GameApp::Save(__this_01,(void *)0x0);
    piVar3 = __this->m_Parent;
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = *piVar3;
    if (*(ushort *)(iVar1 + 0xaa) != 0) {
      uVar4 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar4 * 8) == _DAT_00e64fec) {
          puVar2 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar4 * 8 + 4) * 8 + 0xbc);
          goto LAB_004434d8;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(iVar1 + 0xaa));
    }
    puVar2 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e64fec,1);
LAB_004434d8:
    (*(code *)*puVar2)(piVar3,__this,0,0,0,puVar2[1]);
  }
  return;
}
