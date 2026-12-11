// CoopMantisFlyState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CoopMantisFlyState___ctor (CoopMantisFlyState_o* __this, const MethodInfo* method);
// RVA 0x26804c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisFlyState::_ctor(CoopMantisFlyState *__this,void *method)

{
  int in_r2;
  int unaff_r5;
  int unaff_r7;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *(char *)((int)method + 0x1e) = (char)(unaff_r7 << 2);
  *(char *)(unaff_r7 * 4 + 0x1d) = (char)(unaff_r7 * 4);
  *(char *)(in_r2 + 0x1c) = (char)(unaff_r7 << 2);
  *(char *)(unaff_r5 + 0x1b) = (char)(unaff_r7 << 2);
  do {
    if ((unaff_r7 + 0x10) * 4 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  } while (((unaff_r7 + 0x10) * 2 & 0x80000000U) == 0);
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CoopMantisFlyState__NextState (CoopMantisFlyState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x2690e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisFlyState::NextState
               (CoopMantisFlyState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CoopMantisFlyState__OnHit (CoopMantisFlyState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x269340

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisFlyState::OnHit(CoopMantisFlyState *__this,Enemy *enemy,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



