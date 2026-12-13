// EnemySpawnInfo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemySpawnInfo__set_EType (EnemySpawnInfo_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x22cd5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemySpawnInfo::set_EType(EnemySpawnInfo *__this,int value,void *method)

{
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr14;
  undefined4 in_s4;
  undefined4 in_s6;
  
  VectorSignedToFloat(in_s4,(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(in_s6,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function(0,0xb,0,in_cr6,in_cr8,in_cr0);
  coprocessor_movefromRt(0,0,5,in_cr1,in_cr14);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
