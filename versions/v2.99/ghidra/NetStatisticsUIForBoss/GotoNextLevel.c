// NetStatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForBoss__GotoNextLevel (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x4447a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::GotoNextLevel(NetStatisticsUIForBoss *__this,void *method)

{
  int iVar1;
  int in_r2;
  int in_r3;
  int unaff_r7;
  undefined4 in_r12;
  undefined1 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined1 auStack_10 [8];
  
  puVar2 = auStack_10;
  iVar1 = (int)method << 9;
  do {
    *(int *)(in_r2 + iVar1) = iVar1;
    coprocessor_function(0,0xb,0,in_cr7,in_cr8,in_cr0);
    *(int *)(puVar2 + 0xe0) = iVar1;
    *(uint *)((int)method + 0x58) = (uint)(puVar2 + 0x18c) | ~((int)method >> 2);
    *(undefined4 *)(puVar2 + -4) = 0x4544d6;
    *(undefined1 **)(puVar2 + -8) = puVar2;
    *(undefined4 *)(puVar2 + -0xc) = in_r12;
    *(int *)(puVar2 + -0x10) = unaff_r7 << 0xe;
    *(int *)(puVar2 + -0x14) = in_r3;
    in_r2 = (in_r3 << 2) >> 2;
    coprocessor_function(0,0xb,0,in_cr7,in_cr8,in_cr0);
    *(undefined4 *)(puVar2 + -0x18) = 0x45431e;
    *(undefined1 **)(puVar2 + -0x1c) = puVar2 + -0x14;
    *(undefined4 *)(puVar2 + -0x20) = in_r12;
    *(int *)(puVar2 + -0x24) = in_r3;
    puVar2 = puVar2 + -0x24;
    iVar1 = -0x14eb05fd;
  } while( true );
}
