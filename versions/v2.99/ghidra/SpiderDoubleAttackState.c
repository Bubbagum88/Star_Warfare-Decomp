// SpiderDoubleAttackState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SpiderDoubleAttackState___ctor (SpiderDoubleAttackState_o* __this, const MethodInfo* method);
// RVA 0x104844

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderDoubleAttackState::_ctor(SpiderDoubleAttackState *__this,void *method)

{
  int unaff_r4;
  undefined4 unaff_r8;
  int in_r12;
  undefined4 in_cr0;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  coprocessor_load(0,in_cr0,in_r12 + 0x344);
  coprocessor_storelong(0,in_cr0,unaff_r8);
  coprocessor_storelong(0,in_cr0,unaff_r4 >> 1);
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SpiderDoubleAttackState__NextState (SpiderDoubleAttackState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x10484c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderDoubleAttackState::NextState
               (SpiderDoubleAttackState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  int iVar1;
  int unaff_r6;
  char in_OV;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  iVar1 = (unaff_r6 >> 2) << 3;
  if (iVar1 == 0 || iVar1 < 0 != (bool)in_OV) {
    VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SpiderDoubleAttackState__OnHit (SpiderDoubleAttackState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x104a90

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderDoubleAttackState::OnHit(SpiderDoubleAttackState *__this,Enemy *enemy,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



