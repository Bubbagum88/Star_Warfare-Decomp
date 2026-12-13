// NetStatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForBoss__SetBossCashVisible (NetStatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x44270c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::SetBossCashVisible
               (NetStatisticsUIForBoss *__this,bool visible,void *method)

{
  uint uVar1;
  char unaff_r4;
  int unaff_r7;
  uint in_r12;
  undefined1 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined1 auStack_14 [4];
  
  puVar2 = auStack_14;
  *(char *)(uint)visible = (char)auStack_14 + unaff_r4;
  uVar1 = coprocessor_movefromRt(10,1,0,in_cr9,in_cr0);
  coprocessor_function(0,3,0,in_cr0,in_cr0,in_cr7);
  uVar1 = uVar1 & in_r12 >> 0x1e;
  do {
    coprocessor_function(0,0xb,0,in_cr7,in_cr8,in_cr0);
    *(uint *)(puVar2 + 0xe0) = uVar1;
    *(undefined4 *)(visible + 0x58) = 0xffffffff;
    *(undefined4 *)(puVar2 + -4) = 0x4544d6;
    *(undefined1 **)(puVar2 + -8) = puVar2;
    *(uint *)(puVar2 + -0xc) = in_r12;
    *(int *)(puVar2 + -0x10) = unaff_r7 << 0xe;
    *(undefined4 *)(puVar2 + -0x14) = 0xeb1db677;
    coprocessor_function(0,0xb,0,in_cr7,in_cr8,in_cr0);
    *(undefined4 *)(puVar2 + -0x18) = 0x45431e;
    *(undefined1 **)(puVar2 + -0x1c) = puVar2 + -0x14;
    *(uint *)(puVar2 + -0x20) = in_r12;
    *(undefined4 *)(puVar2 + -0x24) = 0xeb1db677;
    puVar2 = puVar2 + -0x24;
    uVar1 = 0xeb14fa03;
  } while( true );
}
