// DeviceConsole - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DeviceConsole___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x358708

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::_cctor(void *__this,void *method)

{
  if (cRam00e72afc == '\0') {
    func_0x00b9583c(0xc97);
    cRam00e72afc = '\x01';
  }
  **(undefined4 **)(_DAT_00e65248 + 0x50) = 15000;
  return;
}
