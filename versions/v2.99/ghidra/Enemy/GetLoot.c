// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t Enemy__GetLoot (Enemy_o* __this, int32_t lootType, const MethodInfo* method);
// RVA 0x2207bc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Enemy::GetLoot(Enemy *__this,int lootType,void *method)

{
  undefined4 unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr9;
  
  coprocessor_function(0,1,3,in_cr0,in_cr9,in_cr0);
  *(undefined4 *)((int)method + lootType) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
