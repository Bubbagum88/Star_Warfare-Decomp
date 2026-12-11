// EnemyState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EnemyState___ctor (EnemyState_o* __this, const MethodInfo* method);
// RVA 0x2176e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyState::_ctor(EnemyState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void EnemyState__NextState (EnemyState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x2316f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyState::NextState
               (EnemyState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  do {
    deltaTime = (float)func_0xffef0a00(deltaTime,0,0x60,0x98,0xb0,method);
  } while( true );
}



// void EnemyState__OnHit (EnemyState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x2316fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyState::OnHit(EnemyState *__this,Enemy *enemy,void *method)

{
  do {
    func_0xffef0a00(0,0x60,0x98,0xb0);
  } while( true );
}



