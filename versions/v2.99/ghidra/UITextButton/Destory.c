// UITextButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextButton__Destory (UITextButton_o* __this, const MethodInfo* method);
// RVA 0x521e68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::Destory(UITextButton *__this,void *method)

{
  FrUIText *pFVar1;
  
  UIButtonBase::Destory((UIButtonBase *)__this,(void *)0x0);
  pFVar1 = __this->m_Text;
  if (pFVar1 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x00531ea0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pFVar1->klass + 0xec))(pFVar1,*(undefined4 *)((int)pFVar1->klass + 0xf0));
  return;
}
