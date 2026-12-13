// LightFist - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* LightFist__GetAnimationSuffixAlter (LightFist_o* __this, const MethodInfo* method);
// RVA 0xbccec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * LightFist::GetAnimationSuffixAlter(LightFist *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141ca4c == '\x01') {
    return *(System_String **)PTR_DAT_0127d06c;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x16b);
  *(System_String **)PTR_DAT_0127d06c = pSVar1;
  cRam0141ca4c = 1;
  return pSVar1;
}
