// ReflectionSniper - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* ReflectionSniper__GetAnimationSuffixAlter (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0xc92b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * ReflectionSniper::GetAnimationSuffixAlter(ReflectionSniper *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141cb04 == '\x01') {
    return *(System_String **)PTR_DAT_0127d070;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x16c);
  *(System_String **)PTR_DAT_0127d070 = pSVar1;
  cRam0141cb04 = 1;
  return pSVar1;
}
