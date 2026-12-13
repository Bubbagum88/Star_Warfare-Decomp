// Zergling - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Zergling__RandomRunAnimation (Zergling_o* __this, const MethodInfo* method);
// RVA 0xb336bc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::RandomRunAnimation(Zergling *__this,void *method)

{
  if (cRam00e761eb == '\0') {
    func_0x00b9583c(0x3835);
    cRam00e761eb = '\x01';
  }
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->runAnimationName = *(void **)(*(int *)(_DAT_00e65040 + 0x50) + 0x5c);
  return;
}
