// ShotState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ShotState___ctor (ShotState_o* __this, const MethodInfo* method);
// RVA 0x1d57ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotState::_ctor(ShotState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ShotState__NextState (ShotState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x1d57b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotState::NextState
               (ShotState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  player-><Hp>k__BackingField = (int)player;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ShotState__OnHit (ShotState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x1d5e44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotState::OnHit(ShotState *__this,Enemy *enemy,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  return;
}



