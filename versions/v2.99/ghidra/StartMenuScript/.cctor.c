// StartMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StartMenuScript___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1194a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartMenuScript::_cctor(void *__this,void *method)

{
  if (cRam00e62f58 == '\0') {
    func_0x00b9583c(0x2752);
    cRam00e62f58 = '\x01';
  }
  *(undefined1 *)(*(int *)(_DAT_00e656b0 + 0x50) + 1) = 1;
  *(undefined1 *)(*(int *)(_DAT_00e656b0 + 0x50) + 2) = 2;
  *(undefined1 *)(*(int *)(_DAT_00e656b0 + 0x50) + 3) = 1;
  return;
}
