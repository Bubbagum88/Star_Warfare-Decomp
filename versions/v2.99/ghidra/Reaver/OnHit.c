// Reaver - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Reaver__OnHit (Reaver_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x32cba8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Reaver::OnHit(Reaver *__this,DamageProperty *dp,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  EnemyState *pEVar1;
  int iVar2;
  
  if (cRam00e72a92 == '\0') {
    func_0x00b9583c(0x21a5);
    cRam00e72a92 = '\x01';
  }
  pEVar1 = __this->state;
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (pEVar1 == (EnemyState *)**(undefined4 **)(_DAT_00e64ff8 + 0x50)) {
    return;
  }
  __this->beWokeUp = true;
  iVar2 = __this->hp;
  if (dp == (DamageProperty *)0x0) {
    func_0x00bbf674();
  }
  __this->hp = iVar2 - dp->damage;
  __this->criticalAttacked = false;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (extraout_r0 - __this->lastGotHitStateTime <= 11.0) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->gotHitTime = extraout_r0_00;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastGotHitStateTime = extraout_r0_01;
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
                    /* WARNING: Could not recover jumptable at 0x0033ccf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this->klass + 0x11c))
            (__this,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0xc),
             *(undefined4 *)((int)__this->klass + 0x120));
  return;
}
