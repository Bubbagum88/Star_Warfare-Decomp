// StartFlyState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StartFlyState__NextState (StartFlyState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x11621c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartFlyState::NextState
               (StartFlyState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  enemy->collider = (UnityEngine_Collider *)player;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
