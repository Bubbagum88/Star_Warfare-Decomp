// UINumericButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UINumericButton__SendEvent (UINumericButton_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x8642c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::SendEvent
               (UINumericButton *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 uVar1;
  float extraout_s0;
  undefined4 in_stack_00000000;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141c688 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c688 = '\x01';
    wparam = extraout_s0;
  }
  if (__this->m_Parent == (void *)0x0) {
    func_0x00e899f0();
    return;
  }
  uVar1 = func_0x00e97d9c(wparam,&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
  (*(code *)*puStack_28)(uVar1,uStack_2c,control,command,method,in_stack_00000000,puStack_28);
  return;
}
