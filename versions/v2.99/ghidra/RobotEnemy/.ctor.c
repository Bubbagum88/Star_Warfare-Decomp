// RobotEnemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotEnemy___ctor (RobotEnemy_o* __this, const MethodInfo* method);
// RVA 0x39e36c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotEnemy::_ctor(RobotEnemy *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  
  ppuRam01c74040 = &PTR_DAT_00e3a020;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,2,in_cr1,in_cr3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
