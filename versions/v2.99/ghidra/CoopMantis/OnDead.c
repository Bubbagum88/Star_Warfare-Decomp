// CoopMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantis__OnDead (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x263a04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::OnDead(CoopMantis *__this,void *method)

{
  CoopMantis *pCVar1;
  
  Mantis::OnDead((Mantis *)__this,(void *)0x0);
  pCVar1 = __this->mCoopMantis;
  if (pCVar1 == (CoopMantis *)0x0) {
    func_0x00bbf674();
  }
  pCVar1-><CanDive>k__BackingField = true;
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
  pCVar1 = __this->mCoopMantis;
  if (pCVar1 == (CoopMantis *)0x0) {
    func_0x00bbf674();
  }
  pCVar1-><NeedRageForCoopDead>k__BackingField = true;
  return;
}
