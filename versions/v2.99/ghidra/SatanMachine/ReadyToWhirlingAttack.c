// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachine__ReadyToWhirlingAttack (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x1c20c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ReadyToWhirlingAttack(SatanMachine *__this,void *method)

{
  if (cRam00e72413 == '\0') {
    func_0x00b9583c(0x2392);
    cRam00e72413 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6537c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6537c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  (**(code **)((int)__this->klass + 0x11c))
            (__this,*(undefined4 *)(*(int *)(_DAT_00e6537c + 0x50) + 0x28),
             *(undefined4 *)((int)__this->klass + 0x120));
  __this-><IsDoWhirlingAttackBegin>k__BackingField = false;
  __this-><IsDoWhirlingAttackProcess>k__BackingField = false;
  __this-><IsDoWhirlingAttackEnd>k__BackingField = false;
  return;
}
