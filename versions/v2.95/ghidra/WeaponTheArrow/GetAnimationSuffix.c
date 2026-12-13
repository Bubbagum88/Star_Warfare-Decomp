// WeaponTheArrow - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* WeaponTheArrow__GetAnimationSuffix (WeaponTheArrow_o* __this, const MethodInfo* method);
// RVA 0xdffcc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * WeaponTheArrow::GetAnimationSuffix(WeaponTheArrow *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141cc8c == '\x01') {
    return *(System_String **)PTR_DAT_0127d068;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x16a);
  *(System_String **)PTR_DAT_0127d068 = pSVar1;
  cRam0141cc8c = 1;
  return pSVar1;
}
