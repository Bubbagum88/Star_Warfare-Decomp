// UIListRoom - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIListRoom__Clear (UIListRoom_o* __this, const MethodInfo* method);
// RVA 0x40c71c

/* WARNING: Instruction at (ram,0x0041c768) overlaps instruction at (ram,0x0041c766)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0041d366) */
/* WARNING: Removing unreachable block (ram,0x0041d37a) */
/* WARNING: Removing unreachable block (ram,0x0041d37e) */
/* WARNING: Removing unreachable block (ram,0x0041d382) */
/* WARNING: Removing unreachable block (ram,0x0041d386) */
/* WARNING: Removing unreachable block (ram,0x0041bf84) */
/* WARNING: Removing unreachable block (ram,0x0041cec6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::Clear(UIListRoom *__this,void *method)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar5;
  undefined4 *unaff_r7;
  uint unaff_r8;
  uint in_r12;
  undefined4 *puVar6;
  uint unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined1 auStack_10 [8];
  
  puVar6 = (undefined4 *)auStack_10;
  *(int *)((int)method + (int)unaff_r7) = unaff_r4;
  while( true ) {
    *(char *)(uRam0000001e + 1) = (char)uRam0000001e;
    *(uint *)((int)method >> 0x20) = in_r12;
    in_r12 = uRam00000000;
    puVar6[-1] = unaff_r5;
    puVar6[-2] = unaff_r4;
    puVar6 = puVar6 + -3;
    *puVar6 = 0;
    uVar3 = uRam00000004;
    if (unaff_r4 != 0) break;
    unaff_r4 = unaff_lr + (int)unaff_r7 * 0x10;
    *(undefined2 *)((int)unaff_r7 + 0x26) = 0;
    uVar1 = unaff_r8 >> 0x13;
    iVar4 = 0;
    while( true ) {
      uVar5 = coprocessor_movefromRt(0,1,6,in_cr12,in_cr4);
      uVar2 = (undefined2)unaff_r4;
      if (!CARRY4(unaff_lr,uVar1)) break;
      uRam00000026 = (undefined2)uVar5;
      unaff_r4 = 0;
      in_r12 = unaff_lr + (unaff_r8 >> 2);
      coprocessor_function(0,3,4,in_cr5,in_cr11,in_cr0);
      uRam00000028 = 0;
      uVar1 = in_r12 >> 0x18 | in_r12 * 0x100;
      iVar4 = unaff_lr + uVar1;
      uRam0000001c = uVar2;
    }
    *(int *)(iVar4 * 2) = iVar4;
    *(undefined2 *)(unaff_r7 + 0xd) = uVar3;
    *(undefined2 *)(unaff_r5 + 0x3e) = uVar2;
    unaff_r7 = *(undefined4 **)(unaff_lr + 8);
    *unaff_r7 = 0;
    method = (void *)0x0;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
