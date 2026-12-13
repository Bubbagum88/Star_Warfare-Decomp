// AssaultRifle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AssaultRifle__Attack (AssaultRifle_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x3efe44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssaultRifle::Attack(AssaultRifle *__this,float deltaTime,void *method)

{
  undefined4 in_r2;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr13;
  
  *(undefined4 *)method = in_r2;
  coprocessor_function(0,0xb,0,in_cr4,in_cr13,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
