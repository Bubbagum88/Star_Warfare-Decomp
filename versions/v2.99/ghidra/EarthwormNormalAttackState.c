// EarthwormNormalAttackState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EarthwormNormalAttackState___ctor (EarthwormNormalAttackState_o* __this, const MethodInfo* method);
// RVA 0x2176dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormNormalAttackState::_ctor(EarthwormNormalAttackState *__this,void *method)

{
  undefined4 in_r2;
  undefined4 *in_r3;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  
  *in_r3 = in_r2;
  in_r3[1] = (int)in_r3 >> 4;
  in_r3[2] = unaff_r5;
  in_r3[3] = unaff_r6;
  in_r3[4] = (int)__this >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void EarthwormNormalAttackState__NextState (EarthwormNormalAttackState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x2176ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormNormalAttackState::NextState
               (EarthwormNormalAttackState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  *(EarthwormNormalAttackState **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void EarthwormNormalAttackState__OnHit (EarthwormNormalAttackState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x217a80

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormNormalAttackState::OnHit(EarthwormNormalAttackState *__this,Enemy *enemy,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



