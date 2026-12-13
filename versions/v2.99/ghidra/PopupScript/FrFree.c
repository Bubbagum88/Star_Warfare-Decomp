// PopupScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PopupScript__FrFree (PopupScript_o* __this, const MethodInfo* method);
// RVA 0x31b970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PopupScript::FrFree(PopupScript *__this,void *method)

{
  UIManager *pUVar1;
  System_Collections_ArrayList *pSVar2;
  
  pUVar1 = __this->m_UIManager;
  if (pUVar1 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  pSVar2 = pUVar1->m_Controls;
  if (pSVar2 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674(pUVar1,0);
  }
                    /* WARNING: Could not recover jumptable at 0x00421110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar2->klass + 0x1ac))(pSVar2,*(undefined4 *)((int)pSVar2->klass + 0x1b0));
  return;
}
