// MantisLandingState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MantisLandingState___ctor (MantisLandingState_o* __this, const MethodInfo* method);
// RVA 0x292764

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisLandingState::_ctor(MantisLandingState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MantisLandingState__NextState (MantisLandingState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x296668

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisLandingState::NextState
               (MantisLandingState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  UnityEngine_GameObject *unaff_r4;
  UnityEngine_Transform *unaff_r5;
  UnityEngine_Animation *unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  enemy->klass = player;
  enemy->monitor = method;
  enemy->enemyObject = unaff_r4;
  enemy->enemyTransform = unaff_r5;
  enemy->animation = unaff_r6;
  coprocessor_movefromRt(0,2,5,in_cr8,in_cr8);
  coprocessor_movefromRt(0,1,5,in_cr0,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MantisLandingState__OnHit (MantisLandingState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x296970

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisLandingState::OnHit(MantisLandingState *__this,Enemy *enemy,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



