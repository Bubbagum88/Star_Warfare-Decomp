// Sword - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* Sword__GetAnimationSuffixAlter (Sword_o* __this, const MethodInfo* method);
// RVA 0xd5b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Sword::GetAnimationSuffixAlter(Sword *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141cbd0 == '\x01') {
    return *(System_String **)PTR_DAT_0127d078;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x16e);
  *(System_String **)PTR_DAT_0127d078 = pSVar1;
  cRam0141cbd0 = 1;
  return pSVar1;
}
