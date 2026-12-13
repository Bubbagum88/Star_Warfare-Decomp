// RobotEnemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotEnemy__set_EnemyID (RobotEnemy_o* __this, int16_t value, const MethodInfo* method);
// RVA 0x39e588

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotEnemy::set_EnemyID(RobotEnemy *__this,short value,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
