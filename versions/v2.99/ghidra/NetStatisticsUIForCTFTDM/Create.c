// NetStatisticsUIForCTFTDM - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForCTFTDM__Create (NetStatisticsUIForCTFTDM_o* __this, const MethodInfo* method);
// RVA 0x44ec58

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM::Create(NetStatisticsUIForCTFTDM *__this,void *method)

{
  int in_r2;
  int unaff_r6;
  int aiStack_717f0014 [476037120];
  undefined2 auStack_14 [2];
  
  *(char *)(in_r2 + 1) = (char)__this;
  *(short *)((int)auStack_14 + unaff_r6 + iRam8e810010) = (short)((int)auStack_14 + unaff_r6);
  *(int *)((int)aiStack_717f0014 + unaff_r6) = iRam8e810010;
  iRam72214000 = iRam8e810010;
  *(int *)(in_r2 + (int)method) = iRam8e810010;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
