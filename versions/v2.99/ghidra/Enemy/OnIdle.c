// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__OnIdle (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21d874

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::OnIdle(Enemy *__this,void *method)

{
  if (cRam00e725d5 == '\0') {
    func_0x00b9583c(0xf9a);
    cRam00e725d5 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
                    /* WARNING: Could not recover jumptable at 0x0022d900. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this->klass + 0x11c))
            (__this,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 8),
             *(undefined4 *)((int)__this->klass + 0x120));
  return;
}
