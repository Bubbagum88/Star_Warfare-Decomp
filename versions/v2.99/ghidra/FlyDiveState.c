// FlyDiveState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FlyDiveState___ctor (FlyDiveState_o* __this, const MethodInfo* method);
// RVA 0x23a9f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyDiveState::_ctor(FlyDiveState *__this,void *method)

{
  undefined1 unaff_r4;
  int unaff_r7;
  
  *(char *)((int)method + 2) = (char)((int)__this >> 0x1f);
  *(undefined1 *)(unaff_r7 * 4 + 0x1a) = unaff_r4;
  uRamcb3e0398 = 0xe59f01cc;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FlyDiveState__NextState (FlyDiveState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x23aa00

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyDiveState::NextState
               (FlyDiveState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr13;
  
  coprocessor_function(0,0xb,0,in_cr7,in_cr13,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FlyDiveState__OnHit (FlyDiveState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x23ace0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyDiveState::OnHit(FlyDiveState *__this,Enemy *enemy,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



