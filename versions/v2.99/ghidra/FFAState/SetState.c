// FFAState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FFAState__SetState (FFAState_o* __this, IBattleState_o* state, const MethodInfo* method);
// RVA 0x23890c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002497d6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAState::SetState(FFAState *__this,void *state,void *method)

{
  int unaff_r4;
  
  *(short *)((int)state + 0x34) = (short)unaff_r4;
  *(short *)(unaff_r4 + 0x32) = (short)unaff_r4;
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
