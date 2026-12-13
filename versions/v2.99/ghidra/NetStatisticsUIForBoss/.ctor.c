// NetStatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForBoss___ctor (NetStatisticsUIForBoss_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x43e058

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::_ctor
               (NetStatisticsUIForBoss *__this,UIStateManager *stateMgr,void *method)

{
  undefined4 *in_r3;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r8;
  undefined1 auStack_10 [8];
  
  *unaff_r4 = 0;
  unaff_r4[1] = stateMgr;
  unaff_r4[2] = in_r3;
  unaff_r4[3] = unaff_r5;
  *(undefined1 **)method = auStack_10 + unaff_r5;
  *(undefined1 **)((int)method + 4) = auStack_10 + unaff_r8;
  *(undefined4 *)((int)method + 8) = unaff_r6;
  *in_r3 = 0;
  in_r3[1] = unaff_r4 + 4;
  in_r3[2] = unaff_r5;
  in_r3[3] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
