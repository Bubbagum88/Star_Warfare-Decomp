// NetStatisticsUIForTDM - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_List_Player__o* NetStatisticsUIForTDM__GetPlayers (NetStatisticsUIForTDM_o* __this, bool blue, const MethodInfo* method);
// RVA 0x462824

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00472d4e) */
/* WARNING: Removing unreachable block (ram,0x00473272) */
/* WARNING: Removing unreachable block (ram,0x00473366) */
/* WARNING: Removing unreachable block (ram,0x004733d4) */
/* WARNING: Removing unreachable block (ram,0x00473822) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * NetStatisticsUIForTDM::GetPlayers(NetStatisticsUIForTDM *__this,bool blue,void *method)

{
  undefined4 in_r3;
  undefined4 unaff_r4;
  undefined4 in_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x47282a;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x14) = in_r3;
    *(void **)((int)register0x00000054 + -0x18) = method;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
  } while( true );
}
