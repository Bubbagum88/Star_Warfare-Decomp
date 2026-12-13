// FlyGrenadeLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* FlyGrenadeLauncher__GetAnimationSuffix (FlyGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xae8f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * FlyGrenadeLauncher::GetAnimationSuffix(FlyGrenadeLauncher *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141c970 == '\x01') {
    return *(System_String **)PTR_DAT_0127d05c;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x167);
  *(System_String **)PTR_DAT_0127d05c = pSVar1;
  cRam0141c970 = 1;
  return pSVar1;
}
