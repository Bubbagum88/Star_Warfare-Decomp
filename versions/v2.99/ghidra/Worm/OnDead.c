// Worm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Worm__OnDead (Worm_o* __this, const MethodInfo* method);
// RVA 0xb30d60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::OnDead(Worm *__this,void *method)

{
  if (cRam00e761d5 == '\0') {
    func_0x00b9583c(0x3206);
    cRam00e761d5 = '\x01';
  }
  Enemy::OnDead((Enemy *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
                    /* WARNING: Could not recover jumptable at 0x00b40dfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this->klass + 0xe4))
            (__this,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x70),8,
             *(undefined4 *)((int)__this->klass + 0xe8));
  return;
}
