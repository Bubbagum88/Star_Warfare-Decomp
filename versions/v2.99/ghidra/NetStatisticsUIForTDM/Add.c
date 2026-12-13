// NetStatisticsUIForTDM - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForTDM__Add (NetStatisticsUIForTDM_o* __this, NetStatisticsUIForTDM_UIPlayerScoreIcon_o* playerIcon, const MethodInfo* method);
// RVA 0x462b64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00474306) */
/* WARNING: Removing unreachable block (ram,0x00474bde) */
/* WARNING: Removing unreachable block (ram,0x00474bf0) */
/* WARNING: Removing unreachable block (ram,0x0047692a) */
/* WARNING: Removing unreachable block (ram,0x00477648) */
/* WARNING: Removing unreachable block (ram,0x00477636) */
/* WARNING: Removing unreachable block (ram,0x00477b2a) */
/* WARNING: Removing unreachable block (ram,0x00477ff2) */
/* WARNING: Removing unreachable block (ram,0x0047693c) */
/* WARNING: Removing unreachable block (ram,0x00478492) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForTDM::Add
               (NetStatisticsUIForTDM *__this,NetStatisticsUIForTDM_UIPlayerScoreIcon *playerIcon,
               void *method)

{
  int unaff_r6;
  undefined4 in_r12;
  undefined1 uStack_11;
  uint uStack_10;
  
  if (unaff_r6 << 0x1b < 0 != SCARRY4((int)&uStack_10,-1)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uStack_10 = (uint)&uStack_11 & ((uint)&uStack_11 >> 0xe | (int)&uStack_11 * 0x40000);
  *(short *)(uStack_10 + unaff_r6) = (short)method + 0xa9;
                    /* WARNING: Could not recover jumptable at 0x00474626. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(uStack_10 + 4))(in_r12);
  return;
}
