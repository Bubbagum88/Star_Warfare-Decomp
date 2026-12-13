// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// IBattleState_array* UserState__GetBattleStates (UserState_o* __this, const MethodInfo* method);
// RVA 0x2be1d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetBattleStates(UserState *__this,void *method)

{
  undefined4 unaff_r4;
  uint unaff_r6;
  
  *(char *)(unaff_r6 * 4) = (char)((int)method << 2);
  if ((unaff_r6 & 0x3fffffff) == 0) {
    *(undefined4 *)((int)method + 0x78) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
