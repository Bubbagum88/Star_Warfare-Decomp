// JumpState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void JumpState___ctor (JumpState_o* __this, const MethodInfo* method);
// RVA 0x1fbfbc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JumpState::_ctor(JumpState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void JumpState__NextState (JumpState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x1fbfc4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JumpState::NextState
               (JumpState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void JumpState__OnHit (JumpState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x1fc26c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JumpState::OnHit(JumpState *__this,Enemy *enemy,void *method)

{
  uint uVar1;
  int unaff_r5;
  int unaff_r7;
  int in_r12;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uRame3431ca3 = (uint)*(byte *)((int)&enemy->animation + 2);
  *(uint *)(unaff_r5 + 4) = uRame3431ca3;
  uVar1 = unaff_r7 >> 0x18;
  if ((uVar1 & 0x1fffffff) == 0) {
    *(int *)(uVar1 * 8 + 0x14) = (int)*(short *)(unaff_r7 + uRame3431ca3 * 8);
    *(short *)(*(int *)(unaff_r7 + 0x70) + 6) =
         (short)unaff_r5 + (short)*(int *)(unaff_r7 + 0x70) * 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(uint *)(*(int *)(uRame3431ca3 * 8 + 8) +
           (in_r12 + (uint)*(ushort *)(uVar1 + 0x10) * 0x10000000) * 4) = uVar1 << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



