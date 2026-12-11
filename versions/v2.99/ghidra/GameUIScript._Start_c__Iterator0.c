// GameUIScript.<Start>c__Iterator0 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GameUIScript__Start_c__Iterator0___ctor (GameUIScript__Start_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0x158598

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIScript.<Start>c__Iterator0::_ctor(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool GameUIScript__Start_c__Iterator0__MoveNext (GameUIScript__Start_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0x158c8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameUIScript.<Start>c__Iterator0::MoveNext(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// Il2CppObject* GameUIScript__Start_c__Iterator0__System_Collections_Generic_IEnumerator_object__get_Current (GameUIScript__Start_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0x158e10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GameUIScript.<Start>c__Iterator0::System_Collections_Generic_IEnumerator<object>_get_Current
                 (void *__this,void *method)

{
  undefined4 *puVar1;
  undefined4 in_r3;
  undefined4 unaff_r7;
  undefined4 in_cr0;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  puVar1 = (undefined4 *)((int)__this >> 0x1f);
  coprocessor_load(0,in_cr0,puVar1 + -0xcc);
  puRame1500027 = puVar1;
  *puVar1 = in_r3;
  puVar1[1] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// Il2CppObject* GameUIScript__Start_c__Iterator0__System_Collections_IEnumerator_get_Current (GameUIScript__Start_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0x158e18

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GameUIScript.<Start>c__Iterator0::System_Collections_IEnumerator_get_Current
                 (void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameUIScript__Start_c__Iterator0__Dispose (GameUIScript__Start_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0x158e20

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIScript.<Start>c__Iterator0::Dispose(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameUIScript__Start_c__Iterator0__Reset (GameUIScript__Start_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0x158e34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIScript.<Start>c__Iterator0::Reset(void *__this,void *method)

{
  int in_r2;
  undefined4 in_r12;
  undefined1 *puVar1;
  undefined8 unaff_d14;
  undefined8 in_d31;
  undefined1 auStack_28 [32];
  
  puVar1 = auStack_28;
  *(undefined4 *)method = in_r12;
  do {
    unaff_d14 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
    *(undefined4 *)(puVar1 + -4) = 0x169bd6;
    *(undefined1 **)(puVar1 + -8) = puVar1;
    *(undefined4 *)(puVar1 + -0xc) = in_r12;
    *(int *)(puVar1 + -0x10) = (int)method << 3;
    *(undefined4 *)(puVar1 + -0x14) = 0xe79f0000;
    puVar1 = puVar1 + -0x14;
    *(int *)method = in_r2 + 0x1a000000;
  } while( true );
}



