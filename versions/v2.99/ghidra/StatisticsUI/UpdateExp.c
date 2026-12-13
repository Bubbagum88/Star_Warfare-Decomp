// StatisticsUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool StatisticsUI__UpdateExp (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x12a810

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatisticsUI::UpdateExp(StatisticsUI *__this,void *method)

{
  int in_r2;
  int in_r3;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  
  *(char *)(unaff_r4 + unaff_r6) = (char)unaff_r4;
  *(uint *)(unaff_r5 + 0x48) = unaff_r5 >> 0x13;
  *(uint *)(in_r2 * 8 + 0x48) = unaff_r5 >> 0x13;
  *(uint *)((int)method + 0x68) = (uint)*(ushort *)(in_r3 + 0x12);
  *(int *)(*(ushort *)((int)method + 0x12) + 100) = in_r2 << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
