// StartScreenDirection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StartScreenDirection___ctor (StartScreenDirection_o* __this, const MethodInfo* method);
// RVA 0x119778

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartScreenDirection::_ctor(StartScreenDirection *__this,void *method)

{
  undefined1 in_r2;
  undefined1 *in_r3;
  
  *in_r3 = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StartScreenDirection__Start (StartScreenDirection_o* __this, const MethodInfo* method);
// RVA 0x119780

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartScreenDirection::Start(StartScreenDirection *__this,void *method)

{
  undefined4 uVar1;
  undefined4 in_r12;
  uint uVar2;
  
  uVar1 = uRamf2cf8124;
  uVar2 = (uint)__this & (uint)__this >> 0x13;
  *(undefined4 *)(uVar2 - 4) = 0x127cd6;
  *(uint *)(uVar2 - 8) = uVar2;
  *(undefined4 *)(uVar2 - 0xc) = in_r12;
  *(undefined4 *)(uVar2 - 0x10) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StartScreenDirection__Update (StartScreenDirection_o* __this, const MethodInfo* method);
// RVA 0x1197a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartScreenDirection::Update(StartScreenDirection *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StartScreenDirection__ResetDirection (StartScreenDirection_o* __this, const MethodInfo* method);
// RVA 0x1197a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartScreenDirection::ResetDirection(StartScreenDirection *__this,void *method)

{
  int in_r2;
  undefined4 in_cr13;
  undefined1 auStack_28 [32];
  
  software_interrupt(0x2d);
  *(undefined2 *)(in_r2 + 0x24) = 0xd1af;
  *(ushort *)(in_r2 * 8 + 0x18) = (ushort)*(byte *)(in_r2 * 8 + 0x1b);
  coprocessor_load(0,in_cr13,auStack_28);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StartScreenDirection__LateUpdate (StartScreenDirection_o* __this, const MethodInfo* method);
// RVA 0x119a34

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartScreenDirection::LateUpdate(StartScreenDirection *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



