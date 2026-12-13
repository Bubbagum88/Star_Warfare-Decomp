// NetStatisticsUIBase.<PostTwitter>c__Iterator0 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIBase__PostTwitter_c__Iterator0__Reset (NetStatisticsUIBase__PostTwitter_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0x43dfd4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIBase.<PostTwitter>c__Iterator0::Reset(void *__this,void *method)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *in_r2;
  undefined4 in_r3;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined1 uStack00000000;
  int aiStack_10 [2];
  
  *in_r2 = 0;
  in_r2[1] = method;
  in_r2[2] = in_r3;
  in_r2[3] = __this;
  in_r2[4] = unaff_r6;
  in_r2[5] = unaff_r7;
  puVar1 = (undefined4 *)((int)aiStack_10 + (unaff_r8 >> 0xe));
  coprocessor_moveto(0,0,3,puVar1,in_cr0,in_cr8);
  *puVar1 = *(undefined4 *)(unaff_r6 + 8);
  piVar2 = aiStack_10 + unaff_r7 * 0x4000;
  *piVar2 = (int)piVar2;
  aiStack_10[unaff_r7 * 0x4000 + 1] = (int)piVar2;
  aiStack_10[unaff_r7 * 0x4000 + 2] = (int)__this;
  aiStack_10[unaff_r7 * 0x4000 + 3] = unaff_r6;
  *(int *)(&uStack00000000 + unaff_r7 * 0x10000) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
