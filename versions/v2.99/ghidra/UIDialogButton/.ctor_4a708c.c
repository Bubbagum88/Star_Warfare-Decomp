// UIDialogButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialogButton___ctor (UIDialogButton_o* __this, int32_t buttonNum, const MethodInfo* method);
// RVA 0x4a708c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::_ctor(UIDialogButton *__this,int buttonNum,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam00e72f1f == '\0') {
    func_0x00b9583c(0x2c3c);
    cRam00e72f1f = '\x01';
  }
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this->mButtonNum = buttonNum;
  uVar1 = _DAT_00e65898;
  func_0x00b89484(_DAT_00e65898);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,buttonNum);
  __this->mButtons = pvVar2;
  return;
}
