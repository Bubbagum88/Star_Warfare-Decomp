// NetStatisticsUIBase.<PostFacebook>c__Iterator1 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool NetStatisticsUIBase__PostFacebook_c__Iterator1__MoveNext (NetStatisticsUIBase__PostFacebook_c__Iterator1_o* __this, const MethodInfo* method);
// RVA 0x43db9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIBase.<PostFacebook>c__Iterator1::MoveNext(void *__this,void *method)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *in_r2;
  int in_r3;
  undefined4 *unaff_r4;
  undefined4 unaff_r6;
  int iVar4;
  undefined4 unaff_r7;
  uint unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr8;
  int iStack_14;
  
  *(char *)__this = (char)__this;
  *unaff_r4 = 0;
  unaff_r4[1] = method;
  unaff_r4[2] = in_r2;
  unaff_r4[3] = unaff_r4;
  unaff_r4[4] = __this;
  unaff_r4[5] = unaff_r6;
  unaff_r4[6] = unaff_r7;
  iVar4 = in_r3 * 4;
  *in_r2 = 0;
  in_r2[1] = method;
  in_r2[2] = in_r3;
  in_r2[3] = __this;
  in_r2[4] = iVar4;
  in_r2[5] = in_r3 << 2;
  puVar2 = (undefined4 *)((int)&iStack_14 + (unaff_r8 >> 0xe));
  coprocessor_moveto(0,0,3,puVar2,in_cr0,in_cr8);
  *puVar2 = *(undefined4 *)(iVar4 + 8);
  iVar1 = in_r3 * 0x40000;
  piVar3 = &iStack_14 + in_r3 * 0x10000;
  *piVar3 = (int)piVar3;
  *(int **)((int)register0x00000054 + iVar1 + -0x10) = piVar3;
  *(void **)(&stack0xfffffff4 + iVar1) = __this;
  *(int *)((int)register0x00000054 + iVar1 + -8) = iVar4;
  *(int *)(&stack0xfffffffc + iVar1) = in_r3 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
