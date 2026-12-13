// UINumericButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UINumericButton__Destory (UINumericButton_o* __this, const MethodInfo* method);
// RVA 0x416af8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::Destory(UINumericButton *__this,void *method)

{
  UINumeric *pUVar1;
  
  UIButtonBase::Destory((UIButtonBase *)__this,(void *)0x0);
  pUVar1 = __this->m_num;
  if (pUVar1 == (UINumeric *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00426b28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pUVar1->klass + 0xec))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xf0));
  return;
}
