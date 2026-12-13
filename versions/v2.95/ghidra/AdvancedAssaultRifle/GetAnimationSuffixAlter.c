// AdvancedAssaultRifle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* AdvancedAssaultRifle__GetAnimationSuffixAlter (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x9f954

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
AdvancedAssaultRifle::GetAnimationSuffixAlter(AdvancedAssaultRifle *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141c880 == '\x01') {
    return *(System_String **)PTR_DAT_0127cdb8;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0xbe);
  *(System_String **)PTR_DAT_0127cdb8 = pSVar1;
  cRam0141c880 = 1;
  return pSVar1;
}
