// EarthwormNormalAttackState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EarthwormNormalAttackState__NextState (EarthwormNormalAttackState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x2176ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormNormalAttackState::NextState
               (EarthwormNormalAttackState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  *(EarthwormNormalAttackState **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
