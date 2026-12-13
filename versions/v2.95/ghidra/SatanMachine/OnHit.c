// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SatanMachine__OnHit (SatanMachine_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x12ff88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::OnHit(SatanMachine *__this,DamageProperty *dp,void *method)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  EnemyState *pEVar4;
  
  if (cRam0141d38c == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar2;
    cRam0141d38c = '\x01';
  }
  pEVar4 = __this->state;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127cac4;
  }
  puVar3 = *(undefined4 **)(iVar2 + 0x50);
  if (pEVar4 != (EnemyState *)*puVar3) {
    pEVar4 = __this->state;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      puVar3 = *(undefined4 **)(*(int *)PTR_DAT_0127cac4 + 0x50);
    }
    if (pEVar4 == (EnemyState *)puVar3[5]) {
      return;
    }
    __this->beWokeUp = true;
    if (dp == (DamageProperty *)0x0) {
      iVar2 = func_0x00e899f0();
      *(undefined1 *)(iVar2 + 0x78) = 1;
      return;
    }
    __this->hp = __this->hp - dp->damage;
    bVar1 = Enemy::get_IsElite((Enemy *)__this,(void *)0x0);
    if (bVar1) {
      __this->criticalAttacked = false;
      return;
    }
    __this->criticalAttacked = dp->criticalAttack;
  }
  return;
}
