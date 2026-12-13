// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachine__OnHit (SatanMachine_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x1c5640

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::OnHit(SatanMachine *__this,DamageProperty *dp,void *method)

{
  bool bVar1;
  undefined4 *puVar2;
  EnemyState *pEVar3;
  int iVar4;
  
  if (cRam00e72429 == '\0') {
    func_0x00b9583c(0x2387);
    cRam00e72429 = '\x01';
  }
  pEVar3 = __this->state;
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  puVar2 = *(undefined4 **)(_DAT_00e64ff8 + 0x50);
  if (pEVar3 != (EnemyState *)*puVar2) {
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
    bVar1 = Enemy::get_IsElite((Enemy *)__this,(void *)0x0);
    if (bVar1) {
      __this->criticalAttacked = false;
      return;
    }
    __this->criticalAttacked = dp->criticalAttack;
  }
  return;
}
