// UIListRoom - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIListRoom__SetSelection (UIListRoom_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x40c798

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0041d366) */
/* WARNING: Removing unreachable block (ram,0x0041d37a) */
/* WARNING: Removing unreachable block (ram,0x0041d37e) */
/* WARNING: Removing unreachable block (ram,0x0041d382) */
/* WARNING: Removing unreachable block (ram,0x0041d386) */
/* WARNING: Removing unreachable block (ram,0x0041bf84) */
/* WARNING: Removing unreachable block (ram,0x0041cec6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::SetSelection(UIListRoom *__this,int index,void *method)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  undefined2 in_r3;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint unaff_r8;
  uint in_r12;
  undefined4 *puVar6;
  int *unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined1 auStack_18 [8];
  
  puVar6 = (undefined4 *)auStack_18;
  *(int *)(unaff_r4 * 2) = unaff_r4;
  puVar2 = (uint *)((int)__this >> 0x20);
  *puVar2 = in_r12;
  puVar5 = (undefined4 *)0xe50b50a4;
  while( true ) {
    *(undefined2 *)(puVar5 + 0xd) = in_r3;
    *(short *)(unaff_r5 + 0x3e) = (short)__this;
    iVar3 = *unaff_lr;
    puVar5 = (undefined4 *)unaff_lr[2];
    *puVar5 = 0;
    *(char *)(iVar3 + 1) = (char)iVar3;
    *(uint *)((int)puVar2 >> 0x20) = in_r12;
    in_r12 = uRam00000000;
    puVar6[-1] = unaff_r5;
    puVar6[-2] = __this;
    puVar6 = puVar6 + -3;
    *puVar6 = 0;
    in_r3 = uRam00000004;
    if (__this != (UIListRoom *)0x0) break;
    *(undefined2 *)((int)puVar5 + 0x26) = 0;
    uVar1 = unaff_r8 >> 0x13;
    iVar3 = 0;
    __this = (UIListRoom *)(unaff_lr + (int)puVar5 * 4);
    while (uVar4 = coprocessor_movefromRt(0,1,6,in_cr12,in_cr4), CARRY4((uint)unaff_lr,uVar1)) {
      uRam00000026 = (undefined2)uVar4;
      uRam0000001c = SUB42(__this,0);
      in_r12 = (int)unaff_lr + (unaff_r8 >> 2);
      coprocessor_function(0,3,4,in_cr5,in_cr11,in_cr0);
      uRam00000028 = 0;
      uVar1 = in_r12 >> 0x18 | in_r12 * 0x100;
      iVar3 = (int)unaff_lr + uVar1;
      __this = (UIListRoom *)0x0;
    }
    *(int *)(iVar3 * 2) = iVar3;
    puVar2 = (uint *)0x0;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
