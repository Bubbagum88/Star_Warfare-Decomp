// FlyGrenadeShotScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyGrenadeShotScript__Start (FlyGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0x23fc90

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeShotScript::Start(FlyGrenadeShotScript *__this,void *method)

{
  int in_r12;
  undefined4 in_cr0;
  undefined8 uVar1;
  undefined8 in_d28;
  undefined8 in_d30;
  
  uVar1 = VectorAdd(in_d28,in_d30,1,0);
  SatQ(uVar1,1,0);
  coprocessor_storelong(0,in_cr0,in_r12 + 0x2f8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
