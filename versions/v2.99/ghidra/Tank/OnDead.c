// Tank - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Tank__OnDead (Tank_o* __this, const MethodInfo* method);
// RVA 0x18163c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::OnDead(Tank *__this,void *method)

{
  if (cRam00e722c6 == '\0') {
    func_0x00b9583c(0x2906);
    cRam00e722c6 = '\x01';
  }
  Enemy::OnDead((Enemy *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
                    /* WARNING: Could not recover jumptable at 0x001916d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this->klass + 0xe4))
            (__this,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x70),8,
             *(undefined4 *)((int)__this->klass + 0xe8));
  return;
}
