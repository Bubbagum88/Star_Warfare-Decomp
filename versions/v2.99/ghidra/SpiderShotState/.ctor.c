// SpiderShotState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpiderShotState___ctor (SpiderShotState_o* __this, const MethodInfo* method);
// RVA 0x106090

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderShotState::_ctor(SpiderShotState *__this,void *method)

{
  int in_r2;
  int in_r3;
  undefined4 in_cr0;
  undefined4 in_cr9;
  undefined4 in_cr13;
  
  coprocessor_function(0,0,0,in_cr0,in_cr9,in_cr0);
  *(int *)(in_r3 + 0x1c) = in_r2 << 4;
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(10,0,6,in_cr0,in_cr13);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
