// StateWinTime - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* StateWinTime__GetSpriteName (StateWinTime_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x124310

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * StateWinTime::GetSpriteName(StateWinTime *__this,int type,void *method)

{
  undefined4 *puVar1;
  
  if (cRam00e62f8d == '\0') {
    func_0x00b9583c(0x2797);
    cRam00e62f8d = '\x01';
  }
  if (type - 1U < 3) {
    puVar1 = *(undefined4 **)((type - 1U) * 4 + 0xdd0bf4);
  }
  else {
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    puVar1 = *(undefined4 **)(_DAT_00e6359c + 0x50);
  }
  return (System_String *)*puVar1;
}
