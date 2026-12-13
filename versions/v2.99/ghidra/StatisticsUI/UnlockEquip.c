// StatisticsUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StatisticsUI__UnlockEquip (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x12c784

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::UnlockEquip(StatisticsUI *__this,void *method)

{
  int in_r3;
  undefined4 unaff_r4;
  int unaff_r5;
  
  *(undefined4 *)((int)&__this->klass + in_r3) = unaff_r4;
  *(int *)(in_r3 + unaff_r5) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
