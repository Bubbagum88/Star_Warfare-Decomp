// UIManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIManager__SendEvent (UIManager_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0xfe24c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::SendEvent
               (UIManager *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 uVar1;
  float extraout_s0;
  undefined4 in_stack_00000000;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141ce74 == '\0') {
    uVar1 = func_0x00e8e7f8(0x174);
    *(undefined4 *)PTR_DAT_0127d39c = uVar1;
    cRam0141ce74 = '\x01';
    wparam = extraout_s0;
  }
  if (__this->m_UIHandler != (void *)0x0) {
    uVar1 = func_0x00e97d9c(wparam,&uStack_2c,0,*(undefined4 *)PTR_DAT_0127d39c);
    (*(code *)*puStack_28)(uVar1,uStack_2c,control,command,method,in_stack_00000000,puStack_28);
  }
  return;
}
