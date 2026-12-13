// StartRushState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StartRushState__NextState (StartRushState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x119530

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartRushState::NextState
               (StartRushState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined1 unaff_r4;
  
  *(undefined1 *)&enemy->klass = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
