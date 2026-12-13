// IAPUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t IAPUI__get_IapProcessing (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x179660

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int IAPUI::get_IapProcessing(void *__this,void *method)

{
  if (cRam00e6309f == '\0') {
    func_0x00b9583c(0x153c);
    cRam00e6309f = '\x01';
  }
  if (((*(byte *)(_DAT_00e651fc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e651fc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return *(int *)(*(int *)(_DAT_00e651fc + 0x50) + 0x18);
}
