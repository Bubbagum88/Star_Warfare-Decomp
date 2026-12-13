// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mantis__DisableAllEffect (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28cc9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::DisableAllEffect(Mantis *__this,void *method)

{
  void *method_00;
  
  FlyLaserStop(__this,method);
  LaserFireStop(__this,method_00);
  EnemyBoss::EnableLeftArmTrail((EnemyBoss *)__this,false,(void *)0x0);
  EnemyBoss::EnableRightArmTrail((EnemyBoss *)__this,false,(void *)0x0);
                    /* WARNING: Could not recover jumptable at 0x0029ccec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this->klass + 0x23c))(__this,0,*(undefined4 *)((int)__this->klass + 0x240));
  return;
}
