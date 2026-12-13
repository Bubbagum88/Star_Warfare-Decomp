// Worm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Worm__OnHit (Worm_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0xb3166c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::OnHit(Worm *__this,DamageProperty *dp,void *method)

{
  float extraout_r0;
  EnemyState *pEVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (cRam00e761d9 == '\0') {
    func_0x00b9583c(0x3207);
    cRam00e761d9 = '\x01';
  }
  pEVar1 = __this->state;
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (pEVar1 == (EnemyState *)**(undefined4 **)(_DAT_00e64ff8 + 0x50)) {
    return;
  }
  __this->beWokeUp = true;
  if (dp == (DamageProperty *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = dp->damage;
  uVar3 = (**(code **)((int)__this->klass + 0x1ec))
                    (__this,*(undefined4 *)((int)__this->klass + 0x1f0));
  if ((int)uVar3 == 1) {
    ShowDefent(__this,(void *)((ulonglong)uVar3 >> 0x20));
    iVar2 = iVar2 / 10;
  }
  else {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->gotHitTime = extraout_r0;
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    (**(code **)((int)__this->klass + 0x11c))
              (__this,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0xc),
               *(undefined4 *)((int)__this->klass + 0x120));
  }
  __this->hp = __this->hp - iVar2;
  if (dp == (DamageProperty *)0x0) {
    func_0x00bbf674();
  }
  __this->criticalAttacked = dp->criticalAttack;
  return;
}
