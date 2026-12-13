// LightBow - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* LightBow__GetAnimationSuffix (LightBow_o* __this, const MethodInfo* method);
// RVA 0xbbb18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * LightBow::GetAnimationSuffix(LightBow *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141ca28 == '\x01') {
    return *(System_String **)PTR_DAT_0127d068;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x16a);
  *(System_String **)PTR_DAT_0127d068 = pSVar1;
  cRam0141ca28 = 1;
  return pSVar1;
}
