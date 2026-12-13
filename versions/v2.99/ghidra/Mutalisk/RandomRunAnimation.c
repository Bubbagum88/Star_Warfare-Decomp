// Mutalisk - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mutalisk__RandomRunAnimation (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x42f810

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::RandomRunAnimation(Mutalisk *__this,void *method)

{
  if (cRam00e72e51 == '\0') {
    func_0x00b9583c(0x1c31);
    cRam00e72e51 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->runAnimationName = *(void **)(*(int *)(_DAT_00e65040 + 0x50) + 0x5c);
  return;
}
