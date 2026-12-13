// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__FlyOnFlame (Dragon_o* __this, const MethodInfo* method);
// RVA 0x35f39c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::FlyOnFlame(Dragon *__this,void *method)

{
  if (cRam00e72b25 == '\0') {
    func_0x00b9583c(0xe18);
    cRam00e72b25 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
                    /* WARNING: Could not recover jumptable at 0x0036f42c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this->klass + 0xe4))
            (__this,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0xb0),8,
             *(undefined4 *)((int)__this->klass + 0xe8));
  return;
}
