// VSBattleInformation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VSBattleInformation__set_TopScore (VSBattleInformation_o* __this, TopScore_o* value, const MethodInfo* method);
// RVA 0x2cac44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSBattleInformation::set_TopScore(VSBattleInformation *__this,TopScore *value,void *method)

{
  undefined4 *unaff_r5;
  undefined4 in_stack_00000004;
  int in_stack_00000008;
  
  *unaff_r5 = in_stack_00000004;
  unaff_r5[1] = (int)value >> 0x20;
  unaff_r5[2] = in_stack_00000008 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
