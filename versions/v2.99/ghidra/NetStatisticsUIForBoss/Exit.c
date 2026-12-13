// NetStatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForBoss__Exit (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x4444d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::Exit(NetStatisticsUIForBoss *__this,void *method)

{
  int in_r3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr8;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x4544d6;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x14) = in_r3;
    coprocessor_function(0,0xb,0,in_cr7,in_cr8,in_cr0);
    *(undefined4 *)((int)register0x00000054 + -0x18) = 0x45431e;
    *(undefined1 **)((int)register0x00000054 + -0x1c) =
         (undefined1 *)((int)register0x00000054 + -0x14);
    *(undefined4 *)((int)register0x00000054 + -0x20) = in_r12;
    *(int *)((int)register0x00000054 + -0x24) = in_r3;
    *(undefined4 *)((unaff_r6 >> 2) + -0x14eb05fd) = 0xeb14fa03;
    coprocessor_function(0,0xb,0,in_cr7,in_cr8,in_cr0);
    unaff_r4 = unaff_r7 << 0xe;
    *(undefined4 *)((int)register0x00000054 + 0xbc) = 0xeb14fa03;
    *(uint *)((int)method + 0x58) = (uint)((int)register0x00000054 + 0x168) | ~((int)method >> 2);
    unaff_r6 = in_r3 << 2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
  } while( true );
}
