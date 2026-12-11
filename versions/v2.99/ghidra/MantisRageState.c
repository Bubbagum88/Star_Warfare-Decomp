// MantisRageState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MantisRageState___ctor (MantisRageState_o* __this, const MethodInfo* method);
// RVA 0x292784

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisRageState::_ctor(MantisRageState *__this,void *method)

{
  int unaff_r7;
  undefined4 in_cr7;
  
  coprocessor_store(0,in_cr7,unaff_r7 + 0x30);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MantisRageState__NextState (MantisRageState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x297498

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisRageState::NextState
               (MantisRageState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MantisRageState__OnHit (MantisRageState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x2976e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisRageState::OnHit(MantisRageState *__this,Enemy *enemy,void *method)

{
  int in_r3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  char in_CY;
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uRam0000000e = 0xe;
  if (in_CY == '\0') {
    _UNK_002aa6c4 = (undefined *)0xe28a0010;
    _UNK_002aa6c8 = (void *)0xe88000b0;
    uRam002b96a7 = 0xa01001e5;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Read-only address (ram,0x002aa6c4) is written */
                    /* WARNING: Read-only address (ram,0x002aa6c8) is written */
  _UNK_002aa6c4 = &UNK_002aa6c4;
  _UNK_002aa6c8 = method;
  *(short *)(unaff_r5 + -0x1e5f7000) = (short)unaff_r4;
  *unaff_r4 = method;
  unaff_r4[1] = unaff_r6;
  puVar1 = unaff_r4 + 2;
  *(undefined4 **)(in_r3 + -0x1e5f7000) = puVar1;
  coprocessor_loadlong(0,in_cr0,0x86824000);
  *(undefined4 **)(unaff_r6 + -0x797dc2dc) = puVar1;
  *unaff_r5 = method;
  unaff_r5[1] = in_r3;
  unaff_r5[2] = puVar1;
  unaff_r5[3] = unaff_r5;
  unaff_r5[4] = 0xe1a09000;
                    /* WARNING: Read-only address (ram,0x002b96a7) is written */
  uRam002b96a7 = 0x86824000;
  iRam86824000 = in_r3 << 0x19;
  *(short *)(in_r3 * 2) = (short)in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



