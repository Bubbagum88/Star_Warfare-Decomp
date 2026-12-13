// ReflectionSniper - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReflectionSniper__Loop (ReflectionSniper_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x390d7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionSniper::Loop(ReflectionSniper *__this,float deltaTime,void *method)

{
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  coprocessor_function(0,0xf,5,in_cr0,in_cr4,in_cr8);
  coprocessor_load(0,in_cr0,*(undefined4 *)(unaff_r6 << 0x13));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
