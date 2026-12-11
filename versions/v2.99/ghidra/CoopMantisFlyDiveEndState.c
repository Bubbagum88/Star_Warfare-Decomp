// CoopMantisFlyDiveEndState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CoopMantisFlyDiveEndState___ctor (CoopMantisFlyDiveEndState_o* __this, const MethodInfo* method);
// RVA 0x26807c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisFlyDiveEndState::_ctor(CoopMantisFlyDiveEndState *__this,void *method)

{
  int unaff_r7;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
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



// void CoopMantisFlyDiveEndState__NextState (CoopMantisFlyDiveEndState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x268084

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisFlyDiveEndState::NextState
               (CoopMantisFlyDiveEndState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  int unaff_r7;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined8 in_d3;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  if (!in_ZR && in_NG == in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (unaff_r7 << 2 != 0 && unaff_r7 << 2 < 0 == (bool)in_OV) {
    software_bkpt(0xdc);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  VectorRoundHalvingAdd(in_d3,in_d31,2,1);
  return;
}



// void CoopMantisFlyDiveEndState__OnHit (CoopMantisFlyDiveEndState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x2682d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisFlyDiveEndState::OnHit(CoopMantisFlyDiveEndState *__this,Enemy *enemy,void *method)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int unaff_r7;
  uint uVar4;
  undefined8 unaff_d14;
  undefined8 uVar5;
  undefined8 in_d31;
  
  uVar5 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uRamfff38010 = 0xff;
  puVar2 = *(undefined4 **)(unaff_r7 * 4 + 4);
  uVar4 = *(uint *)(unaff_r7 * 4 + 8);
  uVar1 = *puVar2;
  uVar3 = puVar2[2];
  puVar2 = (undefined4 *)puVar2[3];
  if (uVar4 << 2 != 0) {
    *puVar2 = uVar1;
    puVar2[1] = uVar4 << 2;
    puVar2[2] = uVar4 << 2;
    puVar2[3] = uVar3;
    puVar2[4] = puVar2;
    puVar2[5] = uVar4;
    *puVar2 = uVar1;
    puVar2[1] = uVar4 << 2;
    puVar2[2] = puVar2;
    puVar2[3] = uVar4;
    VectorRoundHalvingAdd(uVar5,in_d31,2,1);
    *(undefined2 *)(uVar4 * 4 + 0x36) = 0xffff;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((uVar4 & 0x3fffffff) == 0) {
    VectorRoundHalvingAdd(uVar5,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}



