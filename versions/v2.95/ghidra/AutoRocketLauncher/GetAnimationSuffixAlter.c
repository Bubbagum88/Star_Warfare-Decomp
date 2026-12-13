// AutoRocketLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* AutoRocketLauncher__GetAnimationSuffixAlter (AutoRocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xada14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AutoRocketLauncher::GetAnimationSuffixAlter(AutoRocketLauncher *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141c950 == '\x01') {
    return *(System_String **)PTR_DAT_0127d058;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x166);
  *(System_String **)PTR_DAT_0127d058 = pSVar1;
  cRam0141c950 = 1;
  return pSVar1;
}
