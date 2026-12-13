// NetStatisticsUIForTDM - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool NetStatisticsUIForTDM__Sort (NetStatisticsUIForTDM_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x460140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForTDM::Sort(NetStatisticsUIForTDM *__this,Player *pl,void *method)

{
  int in_r3;
  int unaff_r4;
  int unaff_r6;
  undefined4 in_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x470146;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x14) = in_r3;
    *(void **)((int)register0x00000054 + -0x18) = method;
    in_r3 = in_r3 + 0x88;
    unaff_r6 = unaff_r6 + 0xa4;
    *(int *)((int)register0x00000054 + 0x1d8) = unaff_r6;
    unaff_r4 = in_r3 * 4;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
  } while( true );
}
