// SoloMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SoloMenuScript___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1dfda8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SoloMenuScript::_cctor(void *__this,void *method)

{
  if (cRam00e724c1 == '\0') {
    func_0x00b9583c(0x2654);
    cRam00e724c1 = '\x01';
  }
  *(undefined1 *)(*(int *)(_DAT_00e65af8 + 0x50) + 1) = 1;
  return;
}
