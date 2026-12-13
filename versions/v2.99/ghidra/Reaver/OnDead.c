// Reaver - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Reaver__OnDead (Reaver_o* __this, const MethodInfo* method);
// RVA 0x32c050

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Reaver::OnDead(Reaver *__this,void *method)

{
  if (cRam00e72a8f == '\0') {
    func_0x00b9583c(0x21a4);
    cRam00e72a8f = '\x01';
  }
  Enemy::OnDead((Enemy *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
                    /* WARNING: Could not recover jumptable at 0x0033c0ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this->klass + 0xe4))
            (__this,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x70),8,
             *(undefined4 *)((int)__this->klass + 0xe8));
  return;
}
