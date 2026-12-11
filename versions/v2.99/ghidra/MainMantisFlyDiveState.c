// MainMantisFlyDiveState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MainMantisFlyDiveState___ctor (MainMantisFlyDiveState_o* __this, const MethodInfo* method);
// RVA 0x2780e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantisFlyDiveState::_ctor(MainMantisFlyDiveState *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,1,in_cr1,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MainMantisFlyDiveState__NextState (MainMantisFlyDiveState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x2780ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantisFlyDiveState::NextState
               (MainMantisFlyDiveState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr7;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr7);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MainMantisFlyDiveState__OnHit (MainMantisFlyDiveState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x2787e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantisFlyDiveState::OnHit(MainMantisFlyDiveState *__this,Enemy *enemy,void *method)

{
  undefined1 *unaff_r5;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *unaff_r5 = 0x30;
  return;
}



