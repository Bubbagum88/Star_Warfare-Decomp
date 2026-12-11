// AssistMantisInitLandingState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AssistMantisInitLandingState___ctor (AssistMantisInitLandingState_o* __this, const MethodInfo* method);
// RVA 0x3f2f2c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantisInitLandingState::_ctor(AssistMantisInitLandingState *__this,void *method)

{
  int iVar1;
  int iVar2;
  int unaff_r6;
  int iVar3;
  int unaff_lr;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  iVar3 = *(int *)(unaff_r6 + 8);
  iVar1 = *(int *)(iVar3 + 0x10);
  iVar2 = *(int *)(iVar3 + 0x14);
  *(int *)(*(int *)(iVar3 + 0xc) + 0xc) = iVar2;
  *(int *)(iVar1 + 0xc) = iVar2;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  func_0x00554768(0,unaff_lr + (iVar2 >> 0x20),iVar1,iVar2 << 2,iVar2 << 2);
  func_0x00016c5c(0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AssistMantisInitLandingState__NextState (AssistMantisInitLandingState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x3f3638

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantisInitLandingState::NextState
               (AssistMantisInitLandingState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  int unaff_r4;
  int unaff_lr;
  
  func_0x00554768(0,unaff_lr + (unaff_r4 >> 0x20),player,method,method);
  func_0x00016c5c(0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AssistMantisInitLandingState__OnHit (AssistMantisInitLandingState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x3f38ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantisInitLandingState::OnHit
               (AssistMantisInitLandingState *__this,Enemy *enemy,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



