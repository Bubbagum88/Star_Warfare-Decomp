// SpiderDoubleAttackState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpiderDoubleAttackState___ctor (SpiderDoubleAttackState_o* __this, const MethodInfo* method);
// RVA 0x104844

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderDoubleAttackState::_ctor(SpiderDoubleAttackState *__this,void *method)

{
  int unaff_r4;
  undefined4 unaff_r8;
  int in_r12;
  undefined4 in_cr0;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  coprocessor_load(0,in_cr0,in_r12 + 0x344);
  coprocessor_storelong(0,in_cr0,unaff_r8);
  coprocessor_storelong(0,in_cr0,unaff_r4 >> 1);
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
