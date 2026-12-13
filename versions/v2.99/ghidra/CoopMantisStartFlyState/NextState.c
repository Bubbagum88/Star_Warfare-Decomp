// CoopMantisStartFlyState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantisStartFlyState__NextState (CoopMantisStartFlyState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x2695e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisStartFlyState::NextState
               (CoopMantisStartFlyState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  int unaff_r7;
  
  *(short *)(unaff_r7 * 4 + 0x36) = (short)enemy;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
