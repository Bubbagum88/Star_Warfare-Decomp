// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachine__TouchPlayer (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x1c54dc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::TouchPlayer(SatanMachine *__this,void *method)

{
  bool bVar1;
  PlayerState *pPVar2;
  EnemyState *pEVar3;
  Player *__this_00;
  Timer *pTVar4;
  float knockSpeed;
  
  if (cRam00e72428 == '\0') {
    func_0x00b9583c(0x2399);
    cRam00e72428 = '\x01';
  }
  pEVar3 = __this->state;
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (pEVar3 != *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14)) {
    __this_00 = __this->player;
    if (__this_00 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pPVar2 = Player::get_State(__this_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (pPVar2 != *(PlayerState **)(*(int *)(_DAT_00e65018 + 0x50) + 0x14)) {
      pTVar4 = __this->mPlayerHitTimer;
      if (pTVar4 == (Timer *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = Timer::Ready(pTVar4,(void *)0x0);
      if (bVar1) {
        pTVar4 = __this->mPlayerHitTimer;
        if (pTVar4 == (Timer *)0x0) {
          func_0x00bbf674();
        }
        Timer::Do(pTVar4,(void *)0x0);
        CheckHit(__this,__this->bodyCollider,__this->touchDamage,knockSpeed,
                 (void *)__this->touchKnockSpeed);
      }
    }
  }
  return;
}
