// ArmorRewardsVerify - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ArmorRewardsVerify__LoadConfig (ArmorRewardsVerify_o* __this, const MethodInfo* method);
// RVA 0x3ebf74

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArmorRewardsVerify::LoadConfig(ArmorRewardsVerify *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined4 in_cr14;
  
  coprocessor_function(0,1,1,in_cr13,in_cr8,in_cr0);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr4);
  coprocessor_movefromRt(5,0,2,in_cr0,in_cr14);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
