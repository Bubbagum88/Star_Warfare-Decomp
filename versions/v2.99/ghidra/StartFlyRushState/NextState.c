// StartFlyRushState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StartFlyRushState__NextState (StartFlyRushState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x115f6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartFlyRushState::NextState
               (StartFlyRushState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  int iVar1;
  uint unaff_r10;
  
  iVar1 = (unaff_r10 >> 2 | unaff_r10 << 0x1e) + 0xe5901088;
  *(int *)(iVar1 * 2) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
