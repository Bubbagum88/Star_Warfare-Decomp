// InGameUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void InGameUIScript___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1f09cc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::_cctor(void *__this,void *method)

{
  if (cRam00e72502 == '\0') {
    func_0x00b9583c(0x1583);
    cRam00e72502 = '\x01';
  }
  *(undefined1 *)(*(int *)(_DAT_00e65348 + 0x50) + 2) = 1;
  *(undefined1 *)(*(int *)(_DAT_00e65348 + 0x50) + 3) = 2;
  return;
}
