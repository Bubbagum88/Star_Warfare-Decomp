// AssistMantisLaserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AssistMantisLaserState___ctor (AssistMantisLaserState_o* __this, const MethodInfo* method);
// RVA 0x3f2f54

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantisLaserState::_ctor(AssistMantisLaserState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AssistMantisLaserState__NextState (AssistMantisLaserState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x3f3dd0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantisLaserState::NextState
               (AssistMantisLaserState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AssistMantisLaserState__OnHit (AssistMantisLaserState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x3f4180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantisLaserState::OnHit(AssistMantisLaserState *__this,Enemy *enemy,void *method)

{
  int unaff_r8;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(undefined2 *)(*(int *)(unaff_r8 + -0x10) + 0x1a000000) = 0;
  software_bkpt(0xe4);
  software_bkpt(0xbc);
  software_bkpt(0x68);
  software_bkpt(0x40);
  return;
}



