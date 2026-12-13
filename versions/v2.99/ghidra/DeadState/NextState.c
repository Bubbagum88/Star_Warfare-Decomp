// DeadState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DeadState__NextState (DeadState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x353b20

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeadState::NextState
               (DeadState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  *(uint *)((int)&__this->klass + (int)method) = (uint)enemy & 0xe08f0000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
