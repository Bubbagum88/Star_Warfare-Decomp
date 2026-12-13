// AdvancedGrenadeLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* AdvancedGrenadeLauncher__GetAnimationSuffix (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x9e7f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
AdvancedGrenadeLauncher::GetAnimationSuffix(AdvancedGrenadeLauncher *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141c85c == '\x01') {
    return *(System_String **)PTR_DAT_0127d05c;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x167);
  *(System_String **)PTR_DAT_0127d05c = pSVar1;
  cRam0141c85c = 1;
  return pSVar1;
}
