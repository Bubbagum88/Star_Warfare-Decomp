// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Dragon__DisableAllEffect (Dragon_o* __this, const MethodInfo* method);
// RVA 0x10c70c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::DisableAllEffect(Dragon *__this,void *method)

{
  void *method_00;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,0x31,__this);
  (*(code *)*puStack_10)(uStack_14,0);
  EnableMouthFire(__this,false,method_00);
  EnemyBoss::EnableLeftArmTrail((EnemyBoss *)__this,false,(void *)0x0);
  EnemyBoss::EnableRightArmTrail((EnemyBoss *)__this,false,(void *)0x0);
  return;
}
