// AdvancedMachineGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* AdvancedMachineGun__GetAnimationSuffix (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0xa29d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AdvancedMachineGun::GetAnimationSuffix(AdvancedMachineGun *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141c8a0 == '\x01') {
    return *(System_String **)PTR_DAT_0127d074;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x16d);
  *(System_String **)PTR_DAT_0127d074 = pSVar1;
  cRam0141c8a0 = 1;
  return pSVar1;
}
