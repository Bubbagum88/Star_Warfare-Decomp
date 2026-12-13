// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int16_t UserState__GetSuccBossStage (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bd350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short UserState::GetSuccBossStage(UserState *__this,void *method)

{
  short sVar1;
  code *UNRECOVERED_JUMPTABLE;
  int in_stack_00000004;
  int in_stack_00000010;
  
  *(int *)(in_stack_00000004 + 0x14) = in_stack_00000004;
                    /* WARNING: Could not recover jumptable at 0x002cd1dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*UNRECOVERED_JUMPTABLE)
                    ((int)*(char *)(in_stack_00000010 * 5),method,in_stack_00000010 << 2);
  return sVar1;
}
