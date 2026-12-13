// MainMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool MainMantis__AreBothDead (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x2762b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainMantis::AreBothDead(MainMantis *__this,void *method)

{
  bool bVar1;
  CoopMantis *__this_00;
  EnemyState *pEVar2;
  
  if (cRam00e72758 == '\0') {
    func_0x00b9583c(0x19e8);
    cRam00e72758 = '\x01';
  }
  bVar1 = false;
  if (__this->mCoopMantis != (CoopMantis *)0x0) {
    pEVar2 = __this->state;
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (pEVar2 == *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14)) {
      __this_00 = __this->mCoopMantis;
      if (__this_00 == (CoopMantis *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = false;
      pEVar2 = Enemy::GetState((Enemy *)__this_00,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (pEVar2 == *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14)) {
        bVar1 = true;
      }
    }
  }
  return bVar1;
}
