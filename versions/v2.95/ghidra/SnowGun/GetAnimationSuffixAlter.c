// SnowGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* SnowGun__GetAnimationSuffixAlter (SnowGun_o* __this, const MethodInfo* method);
// RVA 0xd2540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * SnowGun::GetAnimationSuffixAlter(SnowGun *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141cb90 == '\x01') {
    return *(System_String **)PTR_DAT_0127cdb8;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0xbe);
  *(System_String **)PTR_DAT_0127cdb8 = pSVar1;
  cRam0141cb90 = 1;
  return pSVar1;
}
