// CoopMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantis__DecreaseCoopAttackCount (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x262d94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::DecreaseCoopAttackCount(CoopMantis *__this,void *method)

{
  __this-><CoopAttackCount>k__BackingField = __this-><CoopAttackCount>k__BackingField + -1;
  return;
}
