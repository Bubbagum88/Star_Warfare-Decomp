// EnemyState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyState__OnHit (EnemyState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x2316fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyState::OnHit(EnemyState *__this,Enemy *enemy,void *method)

{
  undefined4 uVar1;
  
  if (cRam00e7261c == '\0') {
    func_0x00b9583c(0xfc5);
    cRam00e7261c = '\x01';
  }
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar1 = *(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0xc);
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x00241798. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)enemy->klass + 0x11c))(enemy,uVar1,*(undefined4 *)((int)enemy->klass + 0x120));
  return;
}
