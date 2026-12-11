// UIOrthoCamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIOrthoCamera___ctor (UIOrthoCamera_o* __this, const MethodInfo* method);
// RVA 0x4170a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIOrthoCamera::_ctor(UIOrthoCamera *__this,void *method)

{
  int in_r2;
  undefined4 in_r3;
  int unaff_r6;
  int iVar1;
  int unaff_r8;
  int unaff_lr;
  
  iVar1 = unaff_r6 + -0x19;
  do {
    *(int **)(in_r2 + -0x67) = (int *)(in_r2 + -0x83);
  } while (iVar1 * 2 == 0 || iVar1 * 2 < 0 != SCARRY4(unaff_lr,unaff_r8 << 8));
  *(int *)(in_r2 + -0x83) = iVar1 * 8;
  *(undefined4 *)(in_r2 + -0x7f) = in_r3;
  *(int *)(in_r2 + -0x7b) = iVar1;
  return;
}



// void UIOrthoCamera__Start (UIOrthoCamera_o* __this, const MethodInfo* method);
// RVA 0x4170ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIOrthoCamera::Start(UIOrthoCamera *__this,void *method)

{
  int *in_r2;
  int in_r3;
  int unaff_r6;
  int unaff_r8;
  int unaff_lr;
  
  *(undefined4 *)(in_r3 + 0x30) = 0;
  do {
    in_r2[7] = (int)in_r2;
  } while (unaff_r6 << 1 == 0 || unaff_r6 << 1 < 0 != SCARRY4(unaff_lr,unaff_r8 << 8));
  *in_r2 = unaff_r6 << 3;
  in_r2[1] = in_r3;
  in_r2[2] = unaff_r6;
  return;
}



// void UIOrthoCamera__Update (UIOrthoCamera_o* __this, const MethodInfo* method);
// RVA 0x417144

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00426e14) */
/* WARNING: Removing unreachable block (ram,0x00427290) */
/* WARNING: Removing unreachable block (ram,0x0042733e) */
/* WARNING: Removing unreachable block (ram,0x00427866) */
/* WARNING: Removing unreachable block (ram,0x00427848) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIOrthoCamera::Update(UIOrthoCamera *__this,void *method)

{
  undefined4 *puVar1;
  int in_r3;
  undefined4 unaff_r5;
  int unaff_r11;
  int in_r12;
  undefined4 in_cr15;
  undefined1 uStack000000c8;
  undefined1 auStack_90 [128];
  
  *(int *)((int)method + unaff_r11) = in_r3 >> 8;
  puVar1 = (undefined4 *)((int)(auStack_90 + (in_r12 >> 2) + 0x80) >> 0x20);
  if (puVar1 == (undefined4 *)0x0) {
    coprocessor_store(0xf,in_cr15,&uStack000000c8);
    pvRam00000000 = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *puVar1 = unaff_r5;
  puVar1[1] = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



