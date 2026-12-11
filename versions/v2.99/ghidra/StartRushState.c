// StartRushState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StartRushState___ctor (StartRushState_o* __this, const MethodInfo* method);
// RVA 0x119528

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartRushState::_ctor(StartRushState *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StartRushState__NextState (StartRushState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x119530

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartRushState::NextState
               (StartRushState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined1 unaff_r4;
  
  *(undefined1 *)&enemy->klass = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StartRushState__OnHit (StartRushState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x119774

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartRushState::OnHit(StartRushState *__this,Enemy *enemy,void *method)

{
  undefined1 *in_r3;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *in_r3 = (char)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



