// UIDialogButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialogButton__HandleEvent (UIDialogButton_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x277eb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::HandleEvent
               (UIDialogButton *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 uVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 in_stack_00000000;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141ee3c == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ee3c = '\x01';
  }
  if (0 < __this->mButtonNum) {
    uVar2 = 0;
    do {
      pvVar3 = __this->mButtons;
      if (pvVar3 == (void *)0x0) {
LAB_0027bf62:
        func_0x00e899f0();
        return;
      }
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (control == *(UIControl **)((int)pvVar3 + uVar2 * 4 + 0x10)) {
        if (__this->m_Parent != (void *)0x0) {
          uVar1 = func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_28)
                    (uVar1,uStack_2c,__this,uVar2 + 9,method,in_stack_00000000,puStack_28);
          return;
        }
        goto LAB_0027bf62;
      }
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < __this->mButtonNum);
  }
  return;
}
