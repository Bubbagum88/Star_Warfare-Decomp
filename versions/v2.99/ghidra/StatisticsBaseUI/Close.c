// StatisticsBaseUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StatisticsBaseUI__Close (StatisticsBaseUI_o* __this, const MethodInfo* method);
// RVA 0x124734

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsBaseUI::Close(StatisticsBaseUI *__this,void *method)

{
  int *piVar1;
  int in_r2;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr12;
  
  *(int *)in_r3 = in_r3;
  *(int *)in_r2 = in_r2;
  *(int *)(in_r2 + 4) = unaff_r5;
  *(int *)method = in_r2;
  *(int *)((int)method + 4) = in_r3;
  *(int *)((int)method + 8) = unaff_r6;
  *(int *)((int)method + 0xc) = unaff_r7;
  piVar1 = (int *)coprocessor_movefromRt(0,3,6,in_cr12,in_cr0);
  *piVar1 = in_r3;
  piVar1[1] = unaff_r4;
  piVar1[2] = unaff_r5;
  piVar1[3] = unaff_r7;
  piVar1 = (int *)(in_r2 * 8);
  *piVar1 = in_r2;
  piVar1[1] = in_r3;
  piVar1[2] = unaff_r5;
  piVar1[3] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
