// Boomer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Boomer__RandomRunAnimation (Boomer_o* __this, const MethodInfo* method);
// RVA 0x251f30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Boomer::RandomRunAnimation(Boomer *__this,void *method)

{
  if (cRam00e726b9 == '\0') {
    func_0x00b9583c(0x719);
    cRam00e726b9 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->runAnimationName = *(void **)(*(int *)(_DAT_00e65040 + 0x50) + 0x5c);
  return;
}
