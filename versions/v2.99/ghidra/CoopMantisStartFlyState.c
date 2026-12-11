// CoopMantisStartFlyState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CoopMantisStartFlyState___ctor (CoopMantisStartFlyState_o* __this, const MethodInfo* method);
// RVA 0x268044

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisStartFlyState::_ctor(CoopMantisStartFlyState *__this,void *method)

{
  return;
}



// void CoopMantisStartFlyState__NextState (CoopMantisStartFlyState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x2695e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisStartFlyState::NextState
               (CoopMantisStartFlyState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  int unaff_r7;
  
  *(short *)(unaff_r7 * 4 + 0x36) = (short)enemy;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CoopMantisStartFlyState__OnHit (CoopMantisStartFlyState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x26982c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisStartFlyState::OnHit(CoopMantisStartFlyState *__this,Enemy *enemy,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(short *)&enemy->klass = (short)((int)__this >> 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



