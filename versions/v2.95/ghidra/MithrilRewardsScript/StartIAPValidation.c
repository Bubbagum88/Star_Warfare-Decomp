// MithrilRewardsScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MithrilRewardsScript__StartIAPValidation (MithrilRewardsScript_o* __this, System_String_o* base64, const MethodInfo* method);
// RVA 0x1973c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MithrilRewardsScript::StartIAPValidation
               (MithrilRewardsScript *__this,System_String *base64,void *method)

{
  void *pvVar1;
  void *method_00;
  
  if (cRam0141dcbc == '\x01') {
    pvVar1 = *(void **)PTR_DAT_0127eae0;
  }
  else {
    pvVar1 = (void *)func_0x00e8f1d0(0x3e6);
    *(void **)PTR_DAT_0127eae0 = pvVar1;
    cRam0141dcbc = '\x01';
  }
  UnityEngine.Debug::Log((void *)0x0,pvVar1,(void *)0x0);
  pvVar1 = GetIAPValidation(__this,base64,method_00);
  if (pcRam01424a00 == (code *)0x0) {
    pcRam01424a00 =
         (code *)func_0x00e8c184(
                                "UnityEngine.MonoBehaviour::StartCoroutine_Auto(System.Collections.IEnumerator)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051b37c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a00)(__this,pvVar1);
  return;
}
