// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__Destory (UIDialog_o* __this, const MethodInfo* method);
// RVA 0x4a8fb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::Destory(UIDialog *__this,void *method)

{
  UIDialogButton *pUVar1;
  UIImage *pUVar2;
  FrUIText *pFVar3;
  
  UIPanelX::Destory((UIPanelX *)__this,(void *)0x0);
  pUVar1 = __this->m_ownBtn;
  if (pUVar1 != (UIDialogButton *)0x0) {
    (**(code **)((int)pUVar1->klass + 0xec))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xf0));
  }
  pUVar2 = __this->m_BGFrame;
  if (pUVar2 != (UIImage *)0x0) {
    (**(code **)((int)pUVar2->klass + 0xec))(pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xf0));
  }
  pUVar2 = __this->m_BGImage;
  if (pUVar2 != (UIImage *)0x0) {
    (**(code **)((int)pUVar2->klass + 0xec))(pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xf0));
  }
  pFVar3 = __this->m_text;
  if (pFVar3 != (FrUIText *)0x0) {
    (**(code **)((int)pFVar3->klass + 0xec))(pFVar3,*(undefined4 *)((int)pFVar3->klass + 0xf0));
  }
  pFVar3 = __this->m_tipText;
  if (pFVar3 == (FrUIText *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004b9054. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pFVar3->klass + 0xec))(pFVar3,*(undefined4 *)((int)pFVar3->klass + 0xf0));
  return;
}
