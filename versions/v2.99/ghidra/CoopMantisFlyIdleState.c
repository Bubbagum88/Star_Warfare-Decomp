// CoopMantisFlyIdleState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CoopMantisFlyIdleState___ctor (CoopMantisFlyIdleState_o* __this, const MethodInfo* method);
// RVA 0x268054

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisFlyIdleState::_ctor(CoopMantisFlyIdleState *__this,void *method)

{
  if ((int)__this >> 0x20 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}



// void CoopMantisFlyIdleState__NextState (CoopMantisFlyIdleState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x2685b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisFlyIdleState::NextState
               (CoopMantisFlyIdleState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  undefined8 in_d3;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(in_d3,in_d31,2,1);
  return;
}



// void CoopMantisFlyIdleState__OnHit (CoopMantisFlyIdleState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x268774

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisFlyIdleState::OnHit(CoopMantisFlyIdleState *__this,Enemy *enemy,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  return;
}



