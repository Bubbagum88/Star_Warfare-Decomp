// CoopMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantis__ChangeStateAfterHit (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x263a78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::ChangeStateAfterHit(CoopMantis *__this,void *method)

{
  CoopMantis *pCVar1;
  
  (**(code **)((int)__this->klass + 0x26c))(__this,*(undefined4 *)((int)__this->klass + 0x270));
  __this-><CoopAttackCount>k__BackingField = 0;
  __this-><CoopDiveCount>k__BackingField = 0;
  pCVar1 = __this->mCoopMantis;
  if (pCVar1 == (CoopMantis *)0x0) {
    func_0x00bbf674();
  }
  pCVar1-><CoopAttackCount>k__BackingField = 0;
  pCVar1 = __this->mCoopMantis;
  if (pCVar1 == (CoopMantis *)0x0) {
    func_0x00bbf674();
  }
  pCVar1-><CoopDiveCount>k__BackingField = 0;
  return;
}
