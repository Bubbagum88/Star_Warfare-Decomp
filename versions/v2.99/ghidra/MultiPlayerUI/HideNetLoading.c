// MultiPlayerUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MultiPlayerUI__HideNetLoading (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x2a6900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::HideNetLoading(MultiPlayerUI *__this,void *method)

{
  NetLoadingUI *pNVar1;
  
  pNVar1 = __this->netLoadingUI;
  if (pNVar1 == (NetLoadingUI *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x002b692c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pNVar1->klass + 0x11c))(pNVar1,*(undefined4 *)((int)pNVar1->klass + 0x120));
  return;
}
