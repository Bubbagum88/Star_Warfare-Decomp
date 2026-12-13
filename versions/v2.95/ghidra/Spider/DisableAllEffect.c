// Spider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Spider__DisableAllEffect (Spider_o* __this, const MethodInfo* method);
// RVA 0x1321b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::DisableAllEffect(Spider *__this,void *method)

{
  void *method_00;
  void *method_01;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,0x31,__this);
  (*(code *)*puStack_10)(uStack_14,0);
  EnemyBoss::EnableLeftArmTrail((EnemyBoss *)__this,false,method_00);
  EnemyBoss::EnableRightArmTrail((EnemyBoss *)__this,false,method_01);
  return;
}
