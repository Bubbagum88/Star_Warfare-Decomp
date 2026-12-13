// SpiderRushingState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpiderRushingState__OnHit (SpiderRushingState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x10608c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderRushingState::OnHit(SpiderRushingState *__this,Enemy *enemy,void *method)

{
  int in_r3;
  undefined4 in_cr0;
  undefined4 in_cr9;
  undefined4 in_cr13;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  coprocessor_function(0,0,0,in_cr0,in_cr9,in_cr0);
  *(int *)(in_r3 + 0x1c) = (int)method << 4;
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(10,0,6,in_cr0,in_cr13);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
