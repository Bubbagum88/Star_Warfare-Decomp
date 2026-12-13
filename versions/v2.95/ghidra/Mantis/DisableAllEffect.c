// Mantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Mantis__DisableAllEffect (Mantis_o* __this, const MethodInfo* method);
// RVA 0x12525c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::DisableAllEffect(Mantis *__this,void *method)

{
  void *method_00;
  void *method_01;
  void *method_02;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  FlyLaserStop(__this,method);
  LaserFireStop(__this,method_00);
  EnemyBoss::EnableLeftArmTrail((EnemyBoss *)__this,false,method_01);
  EnemyBoss::EnableRightArmTrail((EnemyBoss *)__this,false,method_02);
  func_0x00e97d5c(&uStack_14,0x31,__this);
  (*(code *)*puStack_10)(uStack_14,0);
  return;
}
