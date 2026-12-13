// NetStatisticsUIForCTFTDM - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_List_Player__o* NetStatisticsUIForCTFTDM__GetPlayers (NetStatisticsUIForCTFTDM_o* __this, bool blue, const MethodInfo* method);
// RVA 0x452438

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * NetStatisticsUIForCTFTDM::GetPlayers(NetStatisticsUIForCTFTDM *__this,bool blue,void *method)

{
  int in_r3;
  undefined1 *unaff_r4;
  int unaff_r9;
  undefined4 in_cr0;
  undefined1 auStack_18 [8];
  
  *(char *)(blue + 0xf) = (char)*(undefined4 *)(in_r3 + 4);
  coprocessor_moveto2(0,0,auStack_18 + unaff_r9,(uint)blue,in_cr0);
  *unaff_r4 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
