// AssistMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AssistMantis___ctor (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x3f1a7c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::_ctor(AssistMantis *__this,void *method)

{
  EnemyState *__this_00;
  
  if (cRam00e72d02 == '\0') {
    func_0x00b9583c(0x594);
    cRam00e72d02 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65054 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65054 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  CoopMantis::_ctor((CoopMantis *)__this,(void *)0x0);
  __this_00 = (EnemyState *)func_0x00bcd2dc(_DAT_00e65058);
  EnemyState::_ctor(__this_00,(void *)0x0);
  if (((*(byte *)(_DAT_00e6505c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6505c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  **(undefined4 **)(_DAT_00e6505c + 0x50) = __this_00;
  return;
}
