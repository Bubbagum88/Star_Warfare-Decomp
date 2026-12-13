// NetStatisticsUIBase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIBase__ShowMsgTwitterPosted (NetStatisticsUIBase_o* __this, const MethodInfo* method);
// RVA 0x43ca4c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIBase::ShowMsgTwitterPosted(NetStatisticsUIBase *__this,void *method)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r7;
  uint unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined8 unaff_d14;
  undefined8 in_d31;
  undefined1 uStack00000000;
  int iStack_14;
  
  iVar1 = unaff_r4 * 8;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  (&iStack_14)[unaff_r4 * 2] = 0;
  *(undefined4 *)((int)register0x00000054 + iVar1 + -0x10) = 0;
  *(undefined4 *)(&stack0xfffffff4 + iVar1) = in_r3;
  *(undefined4 *)((int)register0x00000054 + iVar1 + -8) = 0xeb1d2289;
  *(undefined4 *)(&stack0xfffffffc + iVar1) = 0;
  *(int *)(&uStack00000000 + iVar1) = unaff_r7;
  puVar2 = (undefined4 *)((int)&iStack_14 + (unaff_r8 >> 0xe));
  coprocessor_moveto(0,0,3,puVar2,in_cr0,in_cr8);
  *puVar2 = uRam00000008;
  iVar1 = unaff_r7 * 0x10000;
  piVar3 = &iStack_14 + unaff_r7 * 0x4000;
  *piVar3 = (int)piVar3;
  *(int **)((int)register0x00000054 + iVar1 + -0x10) = piVar3;
  *(undefined4 *)(&stack0xfffffff4 + iVar1) = 0xeb1d2289;
  *(undefined4 *)((int)register0x00000054 + iVar1 + -8) = 0;
  *(int *)(&stack0xfffffffc + iVar1) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
