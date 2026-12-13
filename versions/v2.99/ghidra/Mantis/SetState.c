// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mantis__SetState (Mantis_o* __this, EnemyState_o* newState, const MethodInfo* method);
// RVA 0x28dc84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::SetState(Mantis *__this,EnemyState *newState,void *method)

{
  void *method_00;
  void *method_01;
  void *extraout_r1;
  void *extraout_r1_00;
  
  if (cRam00e7278d == '\0') {
    func_0x00b9583c(0x1a3c);
    cRam00e7278d = '\x01';
  }
  Enemy::SetState((Enemy *)__this,newState,(void *)0x0);
  method_01 = (void *)(uint)*(byte *)(_DAT_00e64ff8 + 0xb2);
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) &&
     (method_01 = *(void **)(_DAT_00e64ff8 + 0x60), method_01 == (void *)0x0)) {
    func_0x00ba83b8();
    method_01 = extraout_r1;
  }
  if (*(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 4) != newState) {
    method_01 = (void *)(uint)*(byte *)(_DAT_00e65068 + 0xb2);
    if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) &&
       (method_01 = *(void **)(_DAT_00e65068 + 0x60), method_01 == (void *)0x0)) {
      func_0x00ba83b8();
      method_01 = extraout_r1_00;
    }
    if (*(EnemyState **)(*(int *)(_DAT_00e65068 + 0x50) + 4) != newState) {
      return;
    }
  }
  FlyLaserStop(__this,method_01);
  LaserFireStop(__this,method_00);
  EnemyBoss::EnableLeftArmTrail((EnemyBoss *)__this,false,(void *)0x0);
  EnemyBoss::EnableRightArmTrail((EnemyBoss *)__this,false,(void *)0x0);
                    /* WARNING: Could not recover jumptable at 0x0029ccec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this->klass + 0x23c))(__this,0,*(undefined4 *)((int)__this->klass + 0x240));
  return;
}
