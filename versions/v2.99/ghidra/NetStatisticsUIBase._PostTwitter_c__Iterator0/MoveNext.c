// NetStatisticsUIBase.<PostTwitter>c__Iterator0 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool NetStatisticsUIBase__PostTwitter_c__Iterator0__MoveNext (NetStatisticsUIBase__PostTwitter_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0x43de70

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIBase.<PostTwitter>c__Iterator0::MoveNext(void *__this,void *method)

{
  byte bVar1;
  byte *pbVar2;
  int *piVar3;
  undefined4 *in_r2;
  int in_r3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *unaff_r4;
  int unaff_r5;
  int iVar6;
  int unaff_r6;
  undefined4 unaff_r7;
  uint unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr8;
  int aiStack_24 [5];
  
  *unaff_r4 = method;
  unaff_r4[1] = in_r2;
  unaff_r4[2] = unaff_r4;
  unaff_r4[3] = unaff_r5;
  unaff_r4[4] = unaff_r7;
  bVar1 = *(byte *)(unaff_r6 + 0x14);
  *(int *)(unaff_r5 + 0x6c) = unaff_r6 << 1;
  uVar4 = (uint)*(byte *)(unaff_r5 + 0x12);
  *(uint *)(unaff_r5 + 100) = (uint)bVar1;
  bVar1 = *(byte *)(unaff_r5 + 0x10);
  pbVar2 = (byte *)(uint)bVar1;
  *(uint *)(uVar4 + 0x5c) = uVar4;
  puVar5 = (undefined4 *)(uint)*(byte *)(uVar4 + 0xe);
  puVar5[0x15] = pbVar2;
  *pbVar2 = bVar1;
  *puVar5 = 0;
  puVar5[1] = method;
  puVar5[2] = in_r2;
  puVar5[3] = puVar5;
  puVar5[4] = pbVar2;
  puVar5[5] = in_r3 << 2;
  puVar5[6] = in_r3 << 2;
  iVar6 = in_r3 * 4;
  *in_r2 = 0;
  in_r2[1] = method;
  in_r2[2] = in_r3;
  in_r2[3] = pbVar2;
  in_r2[4] = iVar6;
  in_r2[5] = in_r3 << 2;
  puVar5 = (undefined4 *)((int)aiStack_24 + (unaff_r8 >> 0xe));
  coprocessor_moveto(0,0,3,puVar5,in_cr0,in_cr8);
  *puVar5 = *(undefined4 *)(iVar6 + 8);
  piVar3 = aiStack_24 + in_r3 * 0x10000;
  *piVar3 = (int)piVar3;
  aiStack_24[in_r3 * 0x10000 + 1] = (int)piVar3;
  aiStack_24[in_r3 * 0x10000 + 2] = (int)pbVar2;
  aiStack_24[in_r3 * 0x10000 + 3] = iVar6;
  aiStack_24[in_r3 * 0x10000 + 4] = in_r3 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
