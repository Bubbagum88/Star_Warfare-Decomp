// StatisticsUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StatisticsUI__CalcCash (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x12a51c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::CalcCash(StatisticsUI *__this,void *method)

{
  undefined2 in_r2;
  int unaff_r7;
  undefined4 unaff_pc;
  undefined4 in_cr1;
  
  *(undefined2 *)((int)method + 0x3a) = in_r2;
  if (SBORROW4(unaff_r7,4)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr1,unaff_pc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
