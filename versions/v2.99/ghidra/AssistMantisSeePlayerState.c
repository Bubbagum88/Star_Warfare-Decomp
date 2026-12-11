// AssistMantisSeePlayerState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AssistMantisSeePlayerState___ctor (AssistMantisSeePlayerState_o* __this, const MethodInfo* method);
// RVA 0x3f2f1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantisSeePlayerState::_ctor(AssistMantisSeePlayerState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AssistMantisSeePlayerState__NextState (AssistMantisSeePlayerState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x3f4184

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantisSeePlayerState::NextState
               (AssistMantisSeePlayerState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  int unaff_r8;
  
  *(undefined2 *)(*(int *)(unaff_r8 + -0x10) + 0x1a000000) = 0;
  software_bkpt(0xe4);
  software_bkpt(0xbc);
  software_bkpt(0x68);
  software_bkpt(0x40);
  return;
}



// void AssistMantisSeePlayerState__OnHit (AssistMantisSeePlayerState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x3f43b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantisSeePlayerState::OnHit(AssistMantisSeePlayerState *__this,Enemy *enemy,void *method)

{
  undefined4 in_cr4;
  undefined8 unaff_d14;
  undefined8 in_d31;
  undefined1 auStack_10 [8];
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  coprocessor_load(0xc,in_cr4,auStack_10);
  return;
}



