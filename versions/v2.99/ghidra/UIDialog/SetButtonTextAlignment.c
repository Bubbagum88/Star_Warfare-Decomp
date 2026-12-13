// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__SetButtonTextAlignment (UIDialog_o* __this, int32_t buttonId, int32_t type, const MethodInfo* method);
// RVA 0x4a8884

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetButtonTextAlignment(UIDialog *__this,int buttonId,int type,void *method)

{
  UIDialogButton *pUVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  
  pUVar1 = __this->m_ownBtn;
  if (pUVar1 == (UIDialogButton *)0x0) {
    return;
  }
  if (pUVar1->mButtonNum <= buttonId) {
    return;
  }
  pvVar5 = pUVar1->mButtons;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar5 + 0xc) <= (uint)buttonId) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  iVar3 = *(int *)((int)pvVar5 + buttonId * 4 + 0x10);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  iVar4 = *(int *)(iVar3 + 0x4c);
  if (iVar4 == 0) {
    func_0x00bbf674(iVar3,type,0);
  }
  *(int *)(iVar4 + 100) = type;
  return;
}
