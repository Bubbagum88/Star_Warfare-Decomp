// RocketGeneratorScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void RocketGeneratorScript___ctor (RocketGeneratorScript_o* __this, const MethodInfo* method);
// RVA 0x1b5f14

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketGeneratorScript::_ctor(RocketGeneratorScript *__this,void *method)

{
  undefined4 in_r2;
  undefined4 *puVar1;
  undefined4 uVar2;
  char in_OV;
  undefined4 in_cr2;
  undefined1 auStack_10 [8];
  
  puVar1 = (undefined4 *)&UNK_001c673c;
  uVar2 = 0x285800e0;
  if (in_OV == '\0') {
    uVar2 = 0x285800ec;
    in_r2 = uRam285800e0;
  }
  else {
    puVar1 = (undefined4 *)0xca160038;
  }
  *puVar1 = in_r2;
  puVar1[1] = puVar1;
  puVar1[2] = uVar2;
  coprocessor_store(0,in_cr2,auStack_10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void RocketGeneratorScript__Start (RocketGeneratorScript_o* __this, const MethodInfo* method);
// RVA 0x1b5f90

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketGeneratorScript::Start(RocketGeneratorScript *__this,void *method)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 *unaff_r4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  uRame5996014 = 0xe5996014;
  *unaff_r4 = 0xe5996014;
  unaff_r4[1] = in_r2;
  unaff_r4[2] = in_r3;
  unaff_r4[3] = unaff_r4;
  unaff_r4[4] = unaff_r6;
  unaff_r4[5] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void RocketGeneratorScript__Update (RocketGeneratorScript_o* __this, const MethodInfo* method);
// RVA 0x1b61a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketGeneratorScript::Update(RocketGeneratorScript *__this,void *method)

{
  int iVar1;
  uint in_r2;
  int *piVar2;
  int unaff_r4;
  char in_ZR;
  
  if (in_ZR == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar2 = (int *)((int)method * 8);
  if (((uint)method & 0x20000000) == 0 || piVar2 == (int *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = (int)method << 10;
  *(int *)iVar1 = iVar1;
  *piVar2 = iVar1;
  piVar2[1] = (int)piVar2;
  piVar2[2] = (int)&UNK_00c6d8d8;
  piVar2[3] = (int)piVar2;
  piVar2[4] = ((int)(unaff_r4 >> 1 & in_r2) >> 0x20) << 3;
  piVar2[5] = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



