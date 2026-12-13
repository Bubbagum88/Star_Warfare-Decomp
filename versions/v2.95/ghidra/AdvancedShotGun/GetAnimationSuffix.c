// AdvancedShotGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* AdvancedShotGun__GetAnimationSuffix (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0xa5e6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AdvancedShotGun::GetAnimationSuffix(AdvancedShotGun *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141c8c4 == '\x01') {
    return *(System_String **)PTR_DAT_0127d05c;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x167);
  *(System_String **)PTR_DAT_0127d05c = pSVar1;
  cRam0141c8c4 = 1;
  return pSVar1;
}
