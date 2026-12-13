// AssistMantisInitLandingState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AssistMantisInitLandingState__NextState (AssistMantisInitLandingState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x3f3638

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantisInitLandingState::NextState
               (AssistMantisInitLandingState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  int unaff_r4;
  int unaff_lr;
  
  func_0x00554768(0,unaff_lr + (unaff_r4 >> 0x20),player,method,method);
  func_0x00016c5c(0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
