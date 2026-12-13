// TimeScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TimeScript__SetGooglePlayService (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x18b4f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::SetGooglePlayService(TimeScript *__this,void *method)

{
  if (cRam00e722ff == '\0') {
    func_0x00b9583c(0x299a);
    cRam00e722ff = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  *(undefined1 *)(*(int *)(_DAT_00e64fbc + 0x50) + 9) = 0;
  return;
}
