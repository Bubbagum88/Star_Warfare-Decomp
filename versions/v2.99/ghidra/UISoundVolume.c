// UISoundVolume - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISoundVolume___ctor (UISoundVolume_o* __this, const MethodInfo* method);
// RVA 0x510f04

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISoundVolume::_ctor(UISoundVolume *__this,void *method)

{
  undefined4 in_r3;
  int unaff_r4;
  undefined4 *puVar1;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  
  puVar1 = (undefined4 *)(unaff_r4 * 2);
  *puVar1 = method;
  puVar1[1] = in_r3;
  puVar1[2] = unaff_r5;
  puVar1[3] = unaff_r7;
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISoundVolume__Awake (UISoundVolume_o* __this, const MethodInfo* method);
// RVA 0x510f0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISoundVolume::Awake(UISoundVolume *__this,void *method)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int in_r12;
  undefined1 *puVar4;
  undefined4 in_cr0;
  int aiStack_58 [4];
  undefined1 auStack_48 [64];
  
  iVar2 = unaff_r7[2];
  puRam00000000 = (ushort *)unaff_r7[4];
  *(undefined4 *)*unaff_r7 = *unaff_r7;
  *(int *)(unaff_r8 + 0x244) = iVar2 << 2;
  *(int *)(unaff_r8 + 0x248) = iVar2 << 2;
  iRam00952867 = ((int)puRam00000000 << 1) >> 0x16;
  uRam000004d8 = (uint)*puRam00000000;
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
  puVar1 = (undefined4 *)((uint)(((int)puRam00000000 << 1) >> 0x17) >> 8);
  *puVar1 = &UNK_0095295f;
  puRam000003e0 = &UNK_0095295f;
  uRam000003e4 = 0x952867;
  *(undefined1 *)puVar1 = 0x5f;
  if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Read-only address (ram,0x00952867) is written */
                    /* WARNING: Read-only address (ram,0x0095286b) is written */
    _UNK_0095286b = &UNK_0095295f;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr0,iRam00952867);
  uVar3 = 0xe3a01001;
  puVar4 = auStack_48;
  do {
    *(undefined4 *)(puVar4 + -4) = 0x5215aa;
    *(undefined1 **)(puVar4 + -8) = puVar4;
    *(int *)(puVar4 + -0xc) = in_r12;
    *(undefined4 *)(puVar4 + -0x10) = uVar3;
    puVar4 = puVar4 + -0x10;
    in_r12 = unaff_r10 + in_r12 * 0x40;
    uVar3 = 1;
  } while( true );
}



// void UISoundVolume__OnSliderChange (UISoundVolume_o* __this, float val, const MethodInfo* method);
// RVA 0x510ff4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0051f032) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISoundVolume::OnSliderChange(UISoundVolume *__this,float val,void *method)

{
  int in_r2;
  int iVar1;
  undefined4 unaff_r5;
  uint unaff_r7;
  int unaff_r10;
  int in_r12;
  undefined1 *puVar2;
  undefined4 in_cr0;
  int aiStack_30 [4];
  undefined1 auStack_20 [24];
  
  *(UISoundVolume **)((int)method + in_r2) = __this;
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
  *(undefined4 *)method = unaff_r5;
  *(uint *)((int)method + 4) = unaff_r7;
  coprocessor_load(0,in_cr0,0xe5900000);
  iVar1 = -0x1c5fefff;
  puVar2 = auStack_20;
  do {
    *(undefined4 *)(puVar2 + -4) = 0x5215aa;
    *(undefined1 **)(puVar2 + -8) = puVar2;
    *(int *)(puVar2 + -0xc) = in_r12;
    *(int *)(puVar2 + -0x10) = iVar1;
    puVar2 = puVar2 + -0x10;
    in_r12 = unaff_r10 + in_r12 * 0x40;
    iVar1 = (unaff_r7 >> 0x19) + 1;
  } while( true );
}



