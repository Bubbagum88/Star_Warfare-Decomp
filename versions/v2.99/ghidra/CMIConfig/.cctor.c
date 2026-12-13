// CMIConfig - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CMIConfig___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2572a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIConfig::_cctor(void *__this,void *method)

{
  if (cRam00e726de == '\0') {
    func_0x00b9583c(0x81d);
    cRam00e726de = '\x01';
  }
  **(undefined4 **)(_DAT_00e6510c + 0x50) = 5;
  *(undefined4 *)(*(int *)(_DAT_00e6510c + 0x50) + 4) = 10;
  *(undefined4 *)(*(int *)(_DAT_00e6510c + 0x50) + 8) = 0x14;
  *(undefined4 *)(*(int *)(_DAT_00e6510c + 0x50) + 0xc) = 0x14;
  *(undefined4 *)(*(int *)(_DAT_00e6510c + 0x50) + 0x10) = 5;
  *(undefined4 *)(*(int *)(_DAT_00e6510c + 0x50) + 0x14) = 10;
  *(undefined4 *)(*(int *)(_DAT_00e6510c + 0x50) + 0x18) = 0x19;
  *(undefined4 *)(*(int *)(_DAT_00e6510c + 0x50) + 0x1c) = 0x32;
  return;
}
