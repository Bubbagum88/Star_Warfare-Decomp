// NetStatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t NetStatisticsUIForBoss__GetValue (NetStatisticsUIForBoss_o* __this, int32_t val, int32_t index, const MethodInfo* method);
// RVA 0x444408

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NetStatisticsUIForBoss::GetValue(NetStatisticsUIForBoss *__this,int val,int index,void *method)

{
  int in_r12;
  char in_OV;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr11;
  undefined4 in_cr14;
  float in_s0;
  float in_s1;
  undefined1 auStack_28 [8];
  
  if (in_OV == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  VectorSignedToFloat(in_s0 - in_s1 * in_s0,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr14);
  *(int *)((int)(auStack_28 + in_r12 * 0x10000) >> 0x20) =
       (int)(auStack_28 + in_r12 * 0x10000) >> 0x20;
  coprocessor_function(0,3,0,in_cr7,in_cr11,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
