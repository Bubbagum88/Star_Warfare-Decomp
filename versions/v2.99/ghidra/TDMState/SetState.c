// TDMState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TDMState__SetState (TDMState_o* __this, IBattleState_o* state, const MethodInfo* method);
// RVA 0x183a98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMState::SetState(TDMState *__this,void *state,void *method)

{
  int in_r3;
  int unaff_r5;
  int unaff_r6;
  undefined4 unaff_r7;
  
  *(int *)(in_r3 + 0x24) = unaff_r5 << 0xd;
  *(undefined4 *)(in_r3 + unaff_r6) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
