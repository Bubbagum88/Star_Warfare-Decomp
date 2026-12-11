// MantisInitState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MantisInitState___ctor (MantisInitState_o* __this, const MethodInfo* method);
// RVA 0x28c3f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisInitState::_ctor(MantisInitState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MantisInitState__NextState (MantisInitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x296380

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisInitState::NextState
               (MantisInitState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined8 in_d3;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(in_d3,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MantisInitState__OnHit (MantisInitState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x296664

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisInitState::OnHit(MantisInitState *__this,Enemy *enemy,void *method)

{
  void *in_r3;
  UnityEngine_GameObject *unaff_r4;
  UnityEngine_Transform *unaff_r5;
  UnityEngine_Animation *unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  enemy->klass = method;
  enemy->monitor = in_r3;
  enemy->enemyObject = unaff_r4;
  enemy->enemyTransform = unaff_r5;
  enemy->animation = unaff_r6;
  coprocessor_movefromRt(0,2,5,in_cr8,in_cr8);
  coprocessor_movefromRt(0,1,5,in_cr0,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



