// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__SetState (Earthworm_o* __this, EnemyState_o* newState, const MethodInfo* method);
// RVA 0x3669c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::SetState(Earthworm *__this,EnemyState *newState,void *method)

{
  if (cRam00e72b4b == '\0') {
    func_0x00b9583c(0xf13);
    cRam00e72b4b = '\x01';
  }
  Enemy::SetState((Enemy *)__this,newState,(void *)0x0);
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (*(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 4) == newState) {
                    /* WARNING: Could not recover jumptable at 0x00376a70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)__this->klass + 0x23c))(__this,0,*(undefined4 *)((int)__this->klass + 0x240));
    return;
  }
  return;
}
