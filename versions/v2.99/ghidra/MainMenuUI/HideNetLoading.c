// MainMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMenuUI__HideNetLoading (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x2807c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::HideNetLoading(MainMenuUI *__this,void *method)

{
  NetLoadingUI *pNVar1;
  
  pNVar1 = __this->netLoadingUI;
  if (pNVar1 == (NetLoadingUI *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x002907ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pNVar1->klass + 0x11c))(pNVar1,*(undefined4 *)((int)pNVar1->klass + 0x120));
  return;
}
