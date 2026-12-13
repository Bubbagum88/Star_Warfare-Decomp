// Scorpion - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Scorpion__OnDead (Scorpion_o* __this, const MethodInfo* method);
// RVA 0x1ca754

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scorpion::OnDead(Scorpion *__this,void *method)

{
  if (cRam00e7244c == '\0') {
    func_0x00b9583c(0x23dd);
    cRam00e7244c = '\x01';
  }
  Enemy::OnDead((Enemy *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
                    /* WARNING: Could not recover jumptable at 0x001da7f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this->klass + 0xe4))
            (__this,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x70),8,
             *(undefined4 *)((int)__this->klass + 0xe8));
  return;
}
