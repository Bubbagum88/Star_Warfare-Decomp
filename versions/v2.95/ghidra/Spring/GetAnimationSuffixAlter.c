// Spring - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* Spring__GetAnimationSuffixAlter (Spring_o* __this, const MethodInfo* method);
// RVA 0xd4424

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Spring::GetAnimationSuffixAlter(Spring *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141cbb0 == '\x01') {
    return *(System_String **)PTR_DAT_0127d06c;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x16b);
  *(System_String **)PTR_DAT_0127d06c = pSVar1;
  cRam0141cbb0 = 1;
  return pSVar1;
}
