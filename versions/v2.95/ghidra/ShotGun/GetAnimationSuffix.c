// ShotGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* ShotGun__GetAnimationSuffix (ShotGun_o* __this, const MethodInfo* method);
// RVA 0xcd5d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * ShotGun::GetAnimationSuffix(ShotGun *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141cb4c == '\x01') {
    return *(System_String **)PTR_DAT_0127d054;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x165);
  *(System_String **)PTR_DAT_0127d054 = pSVar1;
  cRam0141cb4c = 1;
  return pSVar1;
}
