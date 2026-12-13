// FlameState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlameState__NextState (FlameState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x23a304

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00249e9e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlameState::NextState
               (FlameState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  *(undefined4 *)((int)&enemy->klass + ((uint)__this >> 8)) = 0xeb25d4c9;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
