// LandingState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void LandingState___ctor (LandingState_o* __this, const MethodInfo* method);
// RVA 0x1fcd38

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LandingState::_ctor(LandingState *__this,void *method)

{
  uint uVar1;
  uint uVar2;
  uint *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int in_r12;
  
  uVar1 = (uint)*(byte *)((int)method + 0x12);
  *(uint *)(unaff_r5 + 4) = uVar1;
  *unaff_r4 = uVar1;
  uVar2 = unaff_r7 >> 0x18;
  if ((uVar2 & 0x1fffffff) == 0) {
    *(int *)(uVar2 * 8 + 0x14) = (int)*(short *)(unaff_r7 + uVar1 * 8);
    *(short *)(*(int *)(unaff_r7 + 0x70) + 6) =
         (short)unaff_r5 + (short)*(int *)(unaff_r7 + 0x70) * 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(uint *)(*(int *)(uVar1 * 8 + 8) + (in_r12 + (uint)*(ushort *)(uVar2 + 0x10) * 0x10000000) * 4) =
       uVar2 << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LandingState__NextState (LandingState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x1fcd40

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LandingState::NextState
               (LandingState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  uint uVar1;
  uint uVar2;
  uint *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int in_r12;
  
  uVar1 = (uint)*(byte *)((int)&enemy->animation + 2);
  *(uint *)(unaff_r5 + 4) = uVar1;
  *unaff_r4 = uVar1;
  uVar2 = unaff_r7 >> 0x18;
  if ((uVar2 & 0x1fffffff) == 0) {
    *(int *)(uVar2 * 8 + 0x14) = (int)*(short *)(unaff_r7 + uVar1 * 8);
    *(short *)(*(int *)(unaff_r7 + 0x70) + 6) =
         (short)unaff_r5 + (short)*(int *)(unaff_r7 + 0x70) * 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(uint *)(*(int *)(uVar1 * 8 + 8) + (in_r12 + (uint)*(ushort *)(uVar2 + 0x10) * 0x10000000) * 4) =
       uVar2 << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LandingState__OnHit (LandingState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x1fd024

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LandingState::OnHit(LandingState *__this,Enemy *enemy,void *method)

{
  uint uVar1;
  uint uVar2;
  uint *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int in_r12;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uVar1 = (uint)*(byte *)((int)&enemy->animation + 2);
  *(uint *)(unaff_r5 + 4) = uVar1;
  *unaff_r4 = uVar1;
  uVar2 = unaff_r7 >> 0x18;
  if ((uVar2 & 0x1fffffff) == 0) {
    *(int *)(uVar2 * 8 + 0x14) = (int)*(short *)(unaff_r7 + uVar1 * 8);
    *(short *)(*(int *)(unaff_r7 + 0x70) + 6) =
         (short)unaff_r5 + (short)*(int *)(unaff_r7 + 0x70) * 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(uint *)(*(int *)(uVar1 * 8 + 8) + (in_r12 + (uint)*(ushort *)(uVar2 + 0x10) * 0x10000000) * 4) =
       uVar2 << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



