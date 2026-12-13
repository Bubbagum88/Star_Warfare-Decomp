// MachineGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* MachineGun__GetAnimationSuffix (MachineGun_o* __this, const MethodInfo* method);
// RVA 0xbde8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * MachineGun::GetAnimationSuffix(MachineGun *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141ca68 == '\x01') {
    return *(System_String **)PTR_DAT_0127d074;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x16d);
  *(System_String **)PTR_DAT_0127d074 = pSVar1;
  cRam0141ca68 = 1;
  return pSVar1;
}
