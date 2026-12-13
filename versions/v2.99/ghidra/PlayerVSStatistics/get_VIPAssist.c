// PlayerVSStatistics - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t PlayerVSStatistics__get_VIPAssist (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x313a9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PlayerVSStatistics::get_VIPAssist(PlayerVSStatistics *__this,void *method)

{
  int *piVar1;
  undefined1 unaff_r5;
  int unaff_pc;
  undefined8 uVar2;
  
  uVar2 = func_0x006f58f8(__this);
  piVar1 = (int *)((ulonglong)uVar2 >> 0x20);
  *(int **)((int)uVar2 * 2) = piVar1;
  *piVar1 = unaff_pc + (int)piVar1 >> 0x20;
  *(undefined1 *)(((unaff_pc + (int)piVar1 & 0x7fffffffU) >> 7) + 7) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
