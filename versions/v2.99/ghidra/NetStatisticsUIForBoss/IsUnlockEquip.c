// NetStatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool NetStatisticsUIForBoss__IsUnlockEquip (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x444318

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForBoss::IsUnlockEquip(NetStatisticsUIForBoss *__this,void *method)

{
  int in_r2;
  int in_r3;
  int unaff_r7;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr8;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x45431e;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = in_r3;
    *(undefined4 *)(in_r2 + -0x14eb05fd) = 0xeb14fa03;
    coprocessor_function(0,0xb,0,in_cr7,in_cr8,in_cr0);
    *(undefined4 *)((int)register0x00000054 + 0xd0) = 0xeb14fa03;
    *(uint *)((int)method + 0x58) = (uint)((int)register0x00000054 + 0x17c) | ~((int)method >> 2);
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0x4544d6;
    *(undefined1 **)((int)register0x00000054 + -0x18) =
         (undefined1 *)((int)register0x00000054 + -0x10);
    *(undefined4 *)((int)register0x00000054 + -0x1c) = in_r12;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r7 << 0xe;
    *(int *)((int)register0x00000054 + -0x24) = in_r3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    in_r2 = (in_r3 << 2) >> 2;
    coprocessor_function(0,0xb,0,in_cr7,in_cr8,in_cr0);
  } while( true );
}
