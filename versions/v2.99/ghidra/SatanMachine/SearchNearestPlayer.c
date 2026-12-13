// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachine__SearchNearestPlayer (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x1c1eec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::SearchNearestPlayer(SatanMachine *__this,void *method)

{
  if (cRam00e72423 == '\0') {
    func_0x00b9583c(0x2393);
    cRam00e72423 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6537c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6537c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
                    /* WARNING: Could not recover jumptable at 0x001d1f78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this->klass + 0x11c))
            (__this,**(undefined4 **)(_DAT_00e6537c + 0x50),
             *(undefined4 *)((int)__this->klass + 0x120));
  return;
}
