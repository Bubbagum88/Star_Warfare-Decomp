// AutoRocketLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* AutoRocketLauncher__GetAnimationSuffix (AutoRocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xad9d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AutoRocketLauncher::GetAnimationSuffix(AutoRocketLauncher *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141c94c == '\x01') {
    return *(System_String **)PTR_DAT_0127d060;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x168);
  *(System_String **)PTR_DAT_0127d060 = pSVar1;
  cRam0141c94c = 1;
  return pSVar1;
}
