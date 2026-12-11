// MantisFlyAttackState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MantisFlyAttackState___ctor (MantisFlyAttackState_o* __this, const MethodInfo* method);
// RVA 0x292744

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisFlyAttackState::_ctor(MantisFlyAttackState *__this,void *method)

{
  int in_r2;
  
  *(char *)(in_r2 + 8) = (char)((int)__this >> 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MantisFlyAttackState__NextState (MantisFlyAttackState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x29376c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisFlyAttackState::NextState
               (MantisFlyAttackState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  *(char *)&player->klass = (char)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



