// UIDialogButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialogButton__SetVisible (UIDialogButton_o* __this, int32_t buttonId, bool bVisible, const MethodInfo* method);
// RVA 0x4a95b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetVisible(UIDialogButton *__this,int buttonId,bool bVisible,void *method)

{
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  
  if (__this->mButtonNum <= buttonId) {
    return;
  }
  pvVar3 = __this->mButtons;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) <= (uint)buttonId) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  iVar2 = *(int *)((int)pvVar3 + buttonId * 4 + 0x10);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  *(bool *)(iVar2 + 0x20) = bVisible;
  return;
}
