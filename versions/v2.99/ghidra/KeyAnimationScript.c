// KeyAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void KeyAnimationScript___ctor (KeyAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x1fc270

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KeyAnimationScript::_ctor(KeyAnimationScript *__this,void *method)

{
  uint uVar1;
  int unaff_r5;
  int unaff_r7;
  int in_r12;
  
  uRame3431ca3 = (uint)*(byte *)((int)method + 0x12);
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



// void KeyAnimationScript__Start (KeyAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x1fc2e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KeyAnimationScript::Start(KeyAnimationScript *__this,void *method)

{
  short sVar1;
  uint uVar2;
  uint in_r2;
  int unaff_r4;
  uint uVar3;
  uint uVar4;
  uint unaff_r7;
  int iVar5;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined8 unaff_d14;
  undefined8 uVar6;
  undefined8 in_d31;
  int in_stack_000000a0;
  undefined1 auStack_a0 [128];
  
  uVar6 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uVar3 = LagPosition::OnEnable >> 1;
  if (in_r12 + (unaff_r4 >> 1) * 0x100000 != 0) {
    coprocessor_moveto(10,1,0,in_r2 >> 8,in_cr8,in_cr0);
    coprocessor_load(0xc,in_cr8,auStack_a0 + 0x80);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  sVar1 = *(short *)((int)method + (LagPosition::OnEnable >> 2));
  uVar4 = (uint)sVar1;
  *(uint *)(uVar3 + 0x5c) = uVar3;
  iVar5 = (unaff_r7 ^ uVar3) + 0x90;
  VectorRoundHalvingAdd(uVar6,in_d31,2,1);
  uVar2 = (uint)*(byte *)(in_stack_000000a0 + 0x12);
  *(uint *)(uVar4 + 0x244) = uVar2;
  *(uint *)(*(byte *)(uVar4 + 0xe) ^ uVar4) = uVar2;
  uVar4 = iVar5 >> 0x18;
  if ((uVar4 & 0x1fffffff) == 0) {
    *(int *)(uVar4 * 8 + 0x14) = (int)*(short *)(iVar5 + uVar2 * 8);
    iVar5 = *(int *)((unaff_r7 ^ uVar3) + 0x100);
    *(short *)(iVar5 + 6) = sVar1 + 0x240 + (short)iVar5 * 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(uint *)(*(int *)(uVar2 * 8 + 8) + (in_r12 + (uint)*(ushort *)(uVar4 + 0x10) * 0x10000000) * 4) =
       uVar4 << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void KeyAnimationScript__Update (KeyAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x1fc2ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KeyAnimationScript::Update(KeyAnimationScript *__this,void *method)

{
  short sVar1;
  uint uVar2;
  uint in_r2;
  int unaff_r4;
  uint uVar3;
  uint uVar4;
  uint unaff_r7;
  int iVar5;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined8 unaff_d14;
  undefined8 in_d31;
  int in_stack_000000a0;
  undefined1 auStack_a0 [128];
  
  uVar3 = LagPosition::OnEnable >> 1;
  if (in_r12 + (unaff_r4 >> 1) * 0x100000 != 0) {
    coprocessor_moveto(10,1,0,in_r2 >> 8,in_cr8,in_cr0);
    coprocessor_load(0xc,in_cr8,auStack_a0 + 0x80);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  sVar1 = *(short *)((int)method + (LagPosition::OnEnable >> 2));
  uVar4 = (uint)sVar1;
  *(uint *)(uVar3 + 0x5c) = uVar3;
  iVar5 = (unaff_r7 ^ uVar3) + 0x90;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uVar2 = (uint)*(byte *)(in_stack_000000a0 + 0x12);
  *(uint *)(uVar4 + 0x244) = uVar2;
  *(uint *)(*(byte *)(uVar4 + 0xe) ^ uVar4) = uVar2;
  uVar4 = iVar5 >> 0x18;
  if ((uVar4 & 0x1fffffff) == 0) {
    *(int *)(uVar4 * 8 + 0x14) = (int)*(short *)(iVar5 + uVar2 * 8);
    iVar5 = *(int *)((unaff_r7 ^ uVar3) + 0x100);
    *(short *)(iVar5 + 6) = sVar1 + 0x240 + (short)iVar5 * 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(uint *)(*(int *)(uVar2 * 8 + 8) + (in_r12 + (uint)*(ushort *)(uVar4 + 0x10) * 0x10000000) * 4) =
       uVar4 << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



