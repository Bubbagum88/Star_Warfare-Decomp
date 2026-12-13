// SwLoginRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* SwLoginRequest__get_OS (SwLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x1a4ddc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * SwLoginRequest::get_OS(SwLoginRequest *__this,void *method)

{
  System_String *pSVar1;
  
  if (pcRam014242dc == (code *)0x0) {
    pcRam014242dc = (code *)func_0x00e8c184("UnityEngine.SystemInfo::get_operatingSystem()",0);
  }
                    /* WARNING: Could not recover jumptable at 0x004f64b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pSVar1 = (System_String *)(*pcRam014242dc)();
  return pSVar1;
}
