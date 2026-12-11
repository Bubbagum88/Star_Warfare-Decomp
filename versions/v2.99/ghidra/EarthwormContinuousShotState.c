// EarthwormContinuousShotState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EarthwormContinuousShotState___ctor (EarthwormContinuousShotState_o* __this, const MethodInfo* method);
// RVA 0x36f958

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormContinuousShotState::_ctor(EarthwormContinuousShotState *__this,void *method)

{
  undefined4 in_cr8;
  undefined1 uStack00000000;
  
  coprocessor_load(8,in_cr8,&uStack00000000);
  return;
}



// void EarthwormContinuousShotState__NextState (EarthwormContinuousShotState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x36f980

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormContinuousShotState::NextState
               (EarthwormContinuousShotState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void EarthwormContinuousShotState__OnHit (EarthwormContinuousShotState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x36fd28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormContinuousShotState::OnHit
               (EarthwormContinuousShotState *__this,Enemy *enemy,void *method)

{
  undefined8 unaff_d14;
  undefined8 uVar1;
  undefined8 in_d31;
  
  uVar1 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  VectorRoundHalvingAdd(uVar1,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



