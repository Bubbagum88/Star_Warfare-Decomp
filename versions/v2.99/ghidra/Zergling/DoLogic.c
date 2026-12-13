// Zergling - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Zergling__DoLogic (Zergling_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xb33e0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::DoLogic(Zergling *__this,float deltaTime,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr13;
  undefined4 in_cr15;
  undefined1 auStack_190 [392];
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(1,0xf,1,in_cr0,in_cr1,in_cr15);
  coprocessor_store(0,in_cr13,auStack_190);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
