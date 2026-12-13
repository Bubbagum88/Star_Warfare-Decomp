// UIDialogButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialogButton__SetTextAlignment (UIDialogButton_o* __this, int32_t buttonId, int32_t type, const MethodInfo* method);
// RVA 0x4a8894

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetTextAlignment(UIDialogButton *__this,int buttonId,int type,void *method)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  
  if (__this->mButtonNum <= buttonId) {
    return;
  }
  pvVar4 = __this->mButtons;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar4 + 0xc) <= (uint)buttonId) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  iVar2 = *(int *)((int)pvVar4 + buttonId * 4 + 0x10);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  iVar3 = *(int *)(iVar2 + 0x4c);
  if (iVar3 == 0) {
    func_0x00bbf674(iVar2,type,0);
  }
  *(int *)(iVar3 + 100) = type;
  return;
}
