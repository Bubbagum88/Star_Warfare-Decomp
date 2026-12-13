// Scorpion - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Scorpion__OnAttack (Scorpion_o* __this, const MethodInfo* method);
// RVA 0x1cb574

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scorpion::OnAttack(Scorpion *__this,void *method)

{
  float extraout_r0;
  
  if (cRam00e72450 == '\0') {
    func_0x00b9583c(0x23dc);
    cRam00e72450 = '\x01';
  }
  Enemy::OnAttack((Enemy *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  (**(code **)((int)__this->klass + 0xe4))
            (__this,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x58),8,
             *(undefined4 *)((int)__this->klass + 0xe8));
  __this->attacked = false;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  return;
}
