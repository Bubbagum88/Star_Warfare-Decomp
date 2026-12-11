// SpiderRushingState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SpiderRushingState___ctor (SpiderRushingState_o* __this, const MethodInfo* method);
// RVA 0x105adc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderRushingState::_ctor(SpiderRushingState *__this,void *method)

{
  return;
}



// void SpiderRushingState__NextState (SpiderRushingState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x105ae4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderRushingState::NextState
               (SpiderRushingState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SpiderRushingState__OnHit (SpiderRushingState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x10608c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderRushingState::OnHit(SpiderRushingState *__this,Enemy *enemy,void *method)

{
  int in_r3;
  undefined4 in_cr0;
  undefined4 in_cr9;
  undefined4 in_cr13;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  coprocessor_function(0,0,0,in_cr0,in_cr9,in_cr0);
  *(int *)(in_r3 + 0x1c) = (int)method << 4;
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(10,0,6,in_cr0,in_cr13);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



