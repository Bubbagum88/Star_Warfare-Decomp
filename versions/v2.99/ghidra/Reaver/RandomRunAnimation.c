// Reaver - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Reaver__RandomRunAnimation (Reaver_o* __this, const MethodInfo* method);
// RVA 0x32bfbc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Reaver::RandomRunAnimation(Reaver *__this,void *method)

{
  if (cRam00e72a8e == '\0') {
    func_0x00b9583c(0x21a7);
    cRam00e72a8e = '\x01';
  }
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->runAnimationName = *(void **)(*(int *)(_DAT_00e65040 + 0x50) + 0x5c);
  return;
}
