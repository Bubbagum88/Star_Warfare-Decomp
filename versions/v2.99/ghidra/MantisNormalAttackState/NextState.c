// MantisNormalAttackState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MantisNormalAttackState__NextState (MantisNormalAttackState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x297258

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisNormalAttackState::NextState
               (MantisNormalAttackState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  *(MantisNormalAttackState **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
