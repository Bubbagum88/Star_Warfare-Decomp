// SnowGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* SnowGun__GetAnimationSuffix (SnowGun_o* __this, const MethodInfo* method);
// RVA 0xd2500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * SnowGun::GetAnimationSuffix(SnowGun *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141cb8c == '\x01') {
    return *(System_String **)PTR_DAT_0127d064;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x169);
  *(System_String **)PTR_DAT_0127d064 = pSVar1;
  cRam0141cb8c = 1;
  return pSVar1;
}
