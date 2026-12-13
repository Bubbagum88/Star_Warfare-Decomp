// MessageBoxUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MessageBoxUI__HandleEvent (MessageBoxUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1ecd04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::HandleEvent
               (MessageBoxUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *__this_00;
  int iVar3;
  float extraout_s0;
  undefined8 uVar4;
  undefined4 in_stack_00000000;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141e440 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141e440 = '\x01';
    wparam = extraout_s0;
  }
  if ((UIDialog *)control == __this->m_message) {
    if (__this->m_Parent == (void *)0x0) {
      uVar4 = func_0x00e899f0();
      __this_00 = (void *)uVar4;
      if (cRam0141e444 == '\x01') {
        iVar3 = *(int *)PTR_DAT_0127c380;
      }
      else {
        iVar3 = func_0x00e8e7f8(1);
        cRam0141e444 = '\x01';
        *(int *)PTR_DAT_0127c380 = iVar3;
      }
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)PTR_DAT_0127c380;
      }
      puVar1 = PTR_DAT_0127c380;
      *(undefined4 *)((int)__this_00 + 0x5c) = **(undefined4 **)(iVar3 + 0x50);
      *(undefined4 *)((int)__this_00 + 0x70) = **(undefined4 **)(*(int *)puVar1 + 0x50);
      System.Object::_ctor(__this_00,(void *)0x0);
      *(int *)((int)__this_00 + 8) = (int)((ulonglong)uVar4 >> 0x20);
      *(undefined1 *)((int)__this_00 + 0xc) = 0;
      return;
    }
    uVar2 = func_0x00e97d9c(wparam,&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
    (*(code *)*puStack_28)(uVar2,uStack_2c,__this,command,method,in_stack_00000000,puStack_28);
  }
  return;
}
