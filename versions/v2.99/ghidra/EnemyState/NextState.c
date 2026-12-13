// EnemyState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
