// UIPanelX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanelX__Remove (UIPanelX_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0x41c8b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::Remove(UIPanelX *__this,UIControl *control,void *method)

{
  System_Collections_ArrayList *pSVar1;
  
  pSVar1 = __this->m_Controls;
  if (pSVar1 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x0042c8ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar1->klass + 0x1e4))
            (pSVar1,control,*(undefined4 *)((int)pSVar1->klass + 0x1e8));
  return;
}
