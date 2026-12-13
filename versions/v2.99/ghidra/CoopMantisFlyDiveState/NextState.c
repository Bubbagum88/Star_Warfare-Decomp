// CoopMantisFlyDiveState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
