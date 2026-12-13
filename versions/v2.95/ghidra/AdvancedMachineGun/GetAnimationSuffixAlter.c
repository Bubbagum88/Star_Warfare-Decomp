// AdvancedMachineGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* AdvancedMachineGun__GetAnimationSuffixAlter (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0xa2a10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AdvancedMachineGun::GetAnimationSuffixAlter(AdvancedMachineGun *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141c8a4 == '\x01') {
    return *(System_String **)PTR_DAT_0127d074;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x16d);
  *(System_String **)PTR_DAT_0127d074 = pSVar1;
  cRam0141c8a4 = 1;
  return pSVar1;
}
