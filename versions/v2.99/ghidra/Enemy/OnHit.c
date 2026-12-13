// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__OnHit (Enemy_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x21d4d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::OnHit(Enemy *__this,DamageProperty *dp,void *method)

{
  bool bVar1;
  float extraout_r0;
  undefined4 *puVar2;
  EnemyState *pEVar3;
  int iVar4;
  
  if (cRam00e725d3 == '\0') {
    func_0x00b9583c(0xf98);
    cRam00e725d3 = '\x01';
  }
  pEVar3 = __this->state;
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  puVar2 = *(undefined4 **)(_DAT_00e64ff8 + 0x50);
  if (pEVar3 == (EnemyState *)*puVar2) {
    return;
  }
  pEVar3 = __this->state;
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
    puVar2 = *(undefined4 **)(_DAT_00e64ff8 + 0x50);
  }
  if (pEVar3 == (EnemyState *)puVar2[5]) {
    return;
  }
  __this->beWokeUp = true;
  iVar4 = __this->hp;
  if (dp == (DamageProperty *)0x0) {
    func_0x00bbf674();
  }
  __this->hp = iVar4 - dp->damage;
  bVar1 = false;
  if (__this-><IsElite>k__BackingField == false) {
    bVar1 = dp->criticalAttack;
  }
  __this->criticalAttacked = bVar1;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->gotHitTime = extraout_r0;
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
                    /* WARNING: Could not recover jumptable at 0x0022d630. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this->klass + 0x11c))
            (__this,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0xc),
             *(undefined4 *)((int)__this->klass + 0x120));
  return;
}
