// EnemyAttackState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EnemyAttackState___ctor (EnemyAttackState_o* __this, const MethodInfo* method);
// RVA 0x226044

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyAttackState::_ctor(EnemyAttackState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void EnemyAttackState__NextState (EnemyAttackState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x226524

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyAttackState::NextState
               (EnemyAttackState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr9;
  
  *(EnemyAttackState **)((int)&player->klass + (int)&__this->klass) = __this;
  coprocessor_function(0,0xb,0,in_cr0,in_cr0,in_cr9);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



