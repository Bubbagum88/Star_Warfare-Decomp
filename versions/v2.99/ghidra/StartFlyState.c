// StartFlyState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StartFlyState___ctor (StartFlyState_o* __this, const MethodInfo* method);
// RVA 0x116214

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartFlyState::_ctor(StartFlyState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StartFlyState__NextState (StartFlyState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x11621c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartFlyState::NextState
               (StartFlyState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  enemy->collider = (UnityEngine_Collider *)player;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StartFlyState__OnHit (StartFlyState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x1164e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartFlyState::OnHit(StartFlyState *__this,Enemy *enemy,void *method)

{
  int unaff_r4;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(int *)(unaff_r4 + ((int)__this >> 0x20)) = unaff_r4;
  return;
}



