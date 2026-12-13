// UIDialogButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialogButton___ctor (UIDialogButton_o* __this, int32_t buttonNum, const MethodInfo* method);
// RVA 0x276aa4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::_ctor(UIDialogButton *__this,int buttonNum,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam0141ee34 == '\0') {
    uVar1 = func_0x00e8e7f8(0x3ba);
    *(undefined4 *)PTR_DAT_0127eff0 = uVar1;
    cRam0141ee34 = '\x01';
  }
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this->mButtonNum = buttonNum;
  uVar1 = *(undefined4 *)PTR_DAT_0127eff0;
  func_0x00e87108(uVar1);
  pvVar2 = (void *)func_0x00e860a0(uVar1,buttonNum);
  __this->mButtons = pvVar2;
  return;
}
