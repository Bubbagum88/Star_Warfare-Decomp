// AdvancedShotGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* AdvancedShotGun__GetAnimationSuffixAlter (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0xa5eac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AdvancedShotGun::GetAnimationSuffixAlter(AdvancedShotGun *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141c8c8 == '\x01') {
    return *(System_String **)PTR_DAT_0127d054;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x165);
  *(System_String **)PTR_DAT_0127d054 = pSVar1;
  cRam0141c8c8 = 1;
  return pSVar1;
}
