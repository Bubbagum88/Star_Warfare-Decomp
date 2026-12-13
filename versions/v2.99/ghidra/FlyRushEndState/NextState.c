// FlyRushEndState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyRushEndState__NextState (FlyRushEndState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x241fd4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyRushEndState::NextState
               (FlyRushEndState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr10;
  undefined8 unaff_d14;
  undefined8 uVar1;
  undefined8 in_d31;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr10);
  uVar1 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  coprocessor_load(0,in_cr1,unaff_pc + 0xc0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
