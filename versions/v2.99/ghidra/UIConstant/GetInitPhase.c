// UIConstant - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t UIConstant__GetInitPhase (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x49d12c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UIConstant::GetInitPhase(void *__this,void *method)

{
  if (cRam00e72f05 == '\0') {
    func_0x00b9583c(0x2c24);
    cRam00e72f05 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return *(byte *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x2b4);
}
