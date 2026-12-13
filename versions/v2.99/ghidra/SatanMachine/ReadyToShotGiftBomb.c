// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachine__ReadyToShotGiftBomb (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x1c181c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ReadyToShotGiftBomb(SatanMachine *__this,void *method)

{
  if (cRam00e7241e == '\0') {
    func_0x00b9583c(0x238d);
    cRam00e7241e = '\x01';
  }
  (**(code **)((int)__this->klass + 0x174))(__this,*(undefined4 *)((int)__this->klass + 0x178));
  if (((*(byte *)(_DAT_00e6537c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6537c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  (**(code **)((int)__this->klass + 0x11c))
            (__this,*(undefined4 *)(*(int *)(_DAT_00e6537c + 0x50) + 0xc),
             *(undefined4 *)((int)__this->klass + 0x120));
  __this-><IsDoGiftBomb>k__BackingField = false;
  return;
}
