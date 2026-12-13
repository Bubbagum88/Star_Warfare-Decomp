// NetStatisticsUIForTDM - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForTDM__InitBluePlayers (NetStatisticsUIForTDM_o* __this, const MethodInfo* method);
// RVA 0x4603cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForTDM::InitBluePlayers(NetStatisticsUIForTDM *__this,void *method)

{
  uint unaff_r4;
  undefined4 in_cr1;
  undefined4 in_cr8;
  undefined4 in_cr11;
  undefined1 auStack_18 [8];
  
  *(short *)&__this->klass = (short)__this;
  coprocessor_loadlong(10,in_cr1,auStack_18);
  if (__this == (NetStatisticsUIForTDM *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(0,3,4,in_cr8,in_cr11);
  *(undefined2 *)((unaff_r4 & 0x1a000006) + 0x1a000000) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
