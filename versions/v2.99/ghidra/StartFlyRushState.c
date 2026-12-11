// StartFlyRushState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StartFlyRushState___ctor (StartFlyRushState_o* __this, const MethodInfo* method);
// RVA 0x115f64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartFlyRushState::_ctor(StartFlyRushState *__this,void *method)

{
  int in_r2;
  
  *(int *)(in_r2 + (int)method) = (int)__this >> 0x20;
  *(int *)((int)method + 0x3c) = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StartFlyRushState__NextState (StartFlyRushState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x115f6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartFlyRushState::NextState
               (StartFlyRushState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  int iVar1;
  uint unaff_r10;
  
  iVar1 = (unaff_r10 >> 2 | unaff_r10 << 0x1e) + 0xe5901088;
  *(int *)(iVar1 * 2) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StartFlyRushState__OnHit (StartFlyRushState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x116210

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartFlyRushState::OnHit(StartFlyRushState *__this,Enemy *enemy,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



