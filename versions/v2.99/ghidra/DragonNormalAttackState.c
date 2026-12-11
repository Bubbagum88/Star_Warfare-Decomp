// DragonNormalAttackState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void DragonNormalAttackState___ctor (DragonNormalAttackState_o* __this, const MethodInfo* method);
// RVA 0x361ae0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragonNormalAttackState::_ctor(DragonNormalAttackState *__this,void *method)

{
  int in_r2;
  
  *(int *)(in_r2 * 2) = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DragonNormalAttackState__NextState (DragonNormalAttackState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x36273c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragonNormalAttackState::NextState
               (DragonNormalAttackState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  uRam00000030 = 0x18;
  *(Player **)method = player;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



