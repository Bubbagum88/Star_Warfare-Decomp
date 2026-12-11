// CoopMantisFlyDiveState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CoopMantisFlyDiveState___ctor (CoopMantisFlyDiveState_o* __this, const MethodInfo* method);
// RVA 0x268074

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisFlyDiveState::_ctor(CoopMantisFlyDiveState *__this,void *method)

{
  int in_r2;
  int unaff_r6;
  uint unaff_r7;
  char in_OV;
  undefined8 unaff_d14;
  undefined8 uVar1;
  undefined8 in_d26;
  undefined8 in_d28;
  undefined8 in_d31;
  undefined1 uStack0000011c;
  
  while( true ) {
    if ((unaff_r7 & 0x40000000) != 0) {
      return;
    }
    if ((unaff_r7 & 0x40000000) != 0) break;
    if (in_OV != '\0') {
      if (in_OV == '\0') {
        *(void **)method = method;
        *(void **)(in_r2 + 0x30) = method;
        *(void **)(&uStack0000011c + unaff_r6) = method;
        uVar1 = VectorAdd(in_d28,in_d26,2,1);
        SatQ(uVar1,2,1);
        uRamebffa5e4 = (short)in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CoopMantisFlyDiveState__NextState (CoopMantisFlyDiveState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x2682d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisFlyDiveState::NextState
               (CoopMantisFlyDiveState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int unaff_r7;
  uint uVar4;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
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
    VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
    *(undefined2 *)(uVar4 * 4 + 0x36) = 0xffff;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((uVar4 & 0x3fffffff) == 0) {
    VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}



// void CoopMantisFlyDiveState__OnHit (CoopMantisFlyDiveState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x2685b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisFlyDiveState::OnHit(CoopMantisFlyDiveState *__this,Enemy *enemy,void *method)

{
  undefined8 in_d3;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  VectorRoundHalvingAdd(in_d3,in_d31,2,1);
  return;
}



