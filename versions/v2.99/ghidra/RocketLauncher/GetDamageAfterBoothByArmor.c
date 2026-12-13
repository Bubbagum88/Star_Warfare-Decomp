// RocketLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float RocketLauncher__GetDamageAfterBoothByArmor (RocketLauncher_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0x1b6768

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float RocketLauncher::GetDamageAfterBoothByArmor
                (RocketLauncher *__this,PlayerSkill *skill,void *method)

{
  undefined2 *unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined1 auStack_128 [288];
  
  *unaff_r5 = 0xa00;
  coprocessor_store(0xf,in_cr13,auStack_128);
  coprocessor_function(0,0,1,in_cr0,in_cr1,in_cr8);
  *(int *)(((int)skill >> 2) << 5) = (int)skill >> 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
