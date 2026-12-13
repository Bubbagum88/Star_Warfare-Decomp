// NetStatisticsUIForCTFFFA - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t NetStatisticsUIForCTFFFA__GetTotalScore (NetStatisticsUIForCTFFFA_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x44d54c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NetStatisticsUIForCTFFFA::GetTotalScore
              (NetStatisticsUIForCTFFFA *__this,Player *pl,void *method)

{
  uint in_r3;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *in_r12;
  undefined4 unaff_lr;
  
  *(short *)(unaff_r7 + 0x36) = (short)unaff_r7;
  *(short *)&pl->weaponList = (short)method;
  *(short *)(in_r3 + 0x2e) = (short)unaff_r6;
  *in_r12 = method;
  in_r12[1] = in_r3;
  in_r12[2] = unaff_r5;
  in_r12[3] = in_r12;
  in_r12[4] = unaff_lr;
  *(char *)(unaff_r6 + (in_r3 >> 8)) = (char)(in_r3 >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
