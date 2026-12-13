// NetStatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool NetStatisticsUIForBoss__Update (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x442b58

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForBoss::Update(NetStatisticsUIForBoss *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr11;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr11);
  coprocessor_function(0,0xf,7,in_cr0,in_cr1,in_cr7);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
