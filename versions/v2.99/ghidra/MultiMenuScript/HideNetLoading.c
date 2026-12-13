// MultiMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MultiMenuScript__HideNetLoading (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x2a68c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::HideNetLoading(MultiMenuScript *__this,void *method)

{
  NetLoadingUI *pNVar1;
  
  if (__this->multiPlayerUI == (MultiPlayerUI *)0x0) {
    return;
  }
  pNVar1 = __this->multiPlayerUI->netLoadingUI;
  if (pNVar1 == (NetLoadingUI *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x002b68fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pNVar1->klass + 0x11c))(pNVar1,*(undefined4 *)((int)pNVar1->klass + 0x120));
  return;
}
