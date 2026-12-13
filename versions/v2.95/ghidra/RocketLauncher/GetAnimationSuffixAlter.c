// RocketLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* RocketLauncher__GetAnimationSuffixAlter (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xcc6e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * RocketLauncher::GetAnimationSuffixAlter(RocketLauncher *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141cb2c == '\x01') {
    return *(System_String **)PTR_DAT_0127d058;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x166);
  *(System_String **)PTR_DAT_0127d058 = pSVar1;
  cRam0141cb2c = 1;
  return pSVar1;
}
