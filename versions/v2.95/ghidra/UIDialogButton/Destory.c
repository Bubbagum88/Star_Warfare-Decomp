// UIDialogButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialogButton__Destory (UIDialogButton_o* __this, const MethodInfo* method);
// RVA 0x277d1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::Destory(UIDialogButton *__this,void *method)

{
  uint uVar1;
  void *pvVar2;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  UIPanelX::Destory((UIPanelX *)__this,(void *)0x0);
  pvVar2 = __this->mButtons;
  if (pvVar2 != (void *)0x0) {
    uVar1 = 0;
    while( true ) {
      if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar1) break;
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)((int)pvVar2 + uVar1 * 4 + 0x10) != 0) {
        func_0x00e97d5c(&uStack_20,7);
        (*(code *)*puStack_1c)(uStack_20);
      }
      uVar1 = uVar1 + 1;
    }
  }
  return;
}
