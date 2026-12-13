// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReadyGameMasterUI__HideNetLoading (ReadyGameMasterUI_o* __this, const MethodInfo* method);
// RVA 0x32a7fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReadyGameMasterUI::HideNetLoading(ReadyGameMasterUI *__this,void *method)

{
  NetLoadingUI *pNVar1;
  
  pNVar1 = __this->netLoadingUI;
  if (pNVar1 == (NetLoadingUI *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x0033a828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pNVar1->klass + 0x11c))(pNVar1,*(undefined4 *)((int)pNVar1->klass + 0x120));
  return;
}
