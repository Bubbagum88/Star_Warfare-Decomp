// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UserState__GetShowNotify (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bdb70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetShowNotify(UserState *__this,void *method)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  int in_stack_00000004;
  int in_stack_00000010;
  
  *(int *)(in_stack_00000004 + 0x14) = in_stack_00000004;
                    /* WARNING: Could not recover jumptable at 0x002cd1dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*UNRECOVERED_JUMPTABLE)
                    ((int)*(char *)(in_stack_00000010 * 5),method,in_stack_00000010 << 2);
  return iVar1;
}
