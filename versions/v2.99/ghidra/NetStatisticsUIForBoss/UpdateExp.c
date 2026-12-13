// NetStatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool NetStatisticsUIForBoss__UpdateExp (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x44390c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForBoss::UpdateExp(NetStatisticsUIForBoss *__this,void *method)

{
  int iVar1;
  int in_r3;
  int iVar2;
  int unaff_r5;
  undefined1 *unaff_r6;
  int unaff_r7;
  undefined4 in_r12;
  undefined1 *puVar3;
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined1 auStack_10 [8];
  
  iVar2 = -0x1a729000;
  iVar1 = unaff_r5 * 4;
  puVar3 = auStack_10;
  if (iVar1 < 0 != (bool)in_OV) {
    *(undefined4 *)(in_r3 + 8) = 0xe58d7000;
    puVar3 = auStack_10;
  }
  do {
    *(uint *)(iVar1 + 0x58) = (uint)unaff_r6 | ~(iVar1 >> 2);
    *(undefined4 *)(puVar3 + -4) = 0x4544d6;
    *(undefined1 **)(puVar3 + -8) = puVar3;
    *(undefined4 *)(puVar3 + -0xc) = in_r12;
    *(int *)(puVar3 + -0x10) = iVar2;
    *(int *)(puVar3 + -0x14) = in_r3;
    coprocessor_function(0,0xb,0,in_cr7,in_cr8,in_cr0);
    *(undefined4 *)(puVar3 + -0x18) = 0x45431e;
    *(undefined1 **)(puVar3 + -0x1c) = puVar3 + -0x14;
    *(undefined4 *)(puVar3 + -0x20) = in_r12;
    *(int *)(puVar3 + -0x24) = in_r3;
    *(undefined4 *)(((in_r3 << 2) >> 2) + -0x14eb05fd) = 0xeb14fa03;
    coprocessor_function(0,0xb,0,in_cr7,in_cr8,in_cr0);
    iVar2 = unaff_r7 << 0xe;
    *(undefined4 *)(puVar3 + 0xbc) = 0xeb14fa03;
    unaff_r6 = puVar3 + 0x168;
    puVar3 = puVar3 + -0x24;
  } while( true );
}
