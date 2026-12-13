// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool NetStatisticsUIForSurvival__Sort (NetStatisticsUIForSurvival_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x45b988

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForSurvival::Sort(NetStatisticsUIForSurvival *__this,Player *pl,void *method)

{
  int in_r3;
  uint uVar1;
  Player *unaff_r5;
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr14;
  
  uVar1 = in_r3 + 0xcc;
  if ((uVar1 & 0x3fffffff) == 0) {
    if ((uVar1 & 0x3fffffff) == 0) {
      coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr14);
      coprocessor_movefromRt(10,1,1,in_cr8,in_cr4);
      coprocessor_store(0,in_cr4,unaff_r6 + 0x250);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    __this->player = unaff_r5;
  }
  iRame1a0000a = uVar1 * 4;
  *(NetStatisticsUIForSurvival **)(((uint)__this >> 8) + iRame1a0000a) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
