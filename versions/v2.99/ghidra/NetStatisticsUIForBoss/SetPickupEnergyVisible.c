// NetStatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForBoss__SetPickupEnergyVisible (NetStatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x442a7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::SetPickupEnergyVisible
               (NetStatisticsUIForBoss *__this,bool visible,void *method)

{
  int unaff_r4;
  int unaff_r5;
  undefined1 *unaff_r6;
  int unaff_r7;
  undefined4 in_r12;
  undefined1 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined1 auStack_20 [4];
  
  puVar1 = auStack_20;
  do {
    *(uint *)(unaff_r5 * 4 + 0x58) = (uint)unaff_r6 | ~(unaff_r5 * 4 >> 2);
    *(undefined4 *)(puVar1 + -4) = 0x4544d6;
    *(undefined1 **)(puVar1 + -8) = puVar1;
    *(undefined4 *)(puVar1 + -0xc) = in_r12;
    *(int *)(puVar1 + -0x10) = unaff_r4;
    *(undefined4 *)(puVar1 + -0x14) = 0xe50b0040;
    coprocessor_function(0,0xb,0,in_cr7,in_cr8,in_cr0);
    *(undefined4 *)(puVar1 + -0x18) = 0x45431e;
    *(undefined1 **)(puVar1 + -0x1c) = puVar1 + -0x14;
    *(undefined4 *)(puVar1 + -0x20) = in_r12;
    *(undefined4 *)(puVar1 + -0x24) = 0xe50b0040;
    coprocessor_function(0,0xb,0,in_cr7,in_cr8,in_cr0);
    unaff_r4 = unaff_r7 << 0xe;
    *(undefined4 *)(puVar1 + 0xbc) = 0xeb14fa03;
    unaff_r6 = puVar1 + 0x168;
    puVar1 = puVar1 + -0x24;
  } while( true );
}
