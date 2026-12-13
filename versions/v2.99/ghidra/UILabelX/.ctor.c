// UILabelX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILabelX___ctor (UILabelX_o* __this, const MethodInfo* method);
// RVA 0x40928c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0041d366) */
/* WARNING: Removing unreachable block (ram,0x0041d37a) */
/* WARNING: Removing unreachable block (ram,0x0041d37e) */
/* WARNING: Removing unreachable block (ram,0x0041d382) */
/* WARNING: Removing unreachable block (ram,0x0041d386) */
/* WARNING: Removing unreachable block (ram,0x0041bf84) */
/* WARNING: Removing unreachable block (ram,0x0041cec6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabelX::_ctor(UILabelX *__this,void *method)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint unaff_r8;
  uint in_r12;
  undefined4 *puVar9;
  undefined4 *unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined1 uStack00000010;
  undefined1 uStack000001c4;
  
  puVar8 = *(undefined4 **)(unaff_r5 + 0x24);
  coprocessor_store(8,in_cr3,&uStack000001c4);
  puVar6 = (undefined *)0x0;
  puVar9 = (undefined4 *)&uStack00000010;
  puVar5 = &UNK_004192f8;
  while( true ) {
    puVar5[1] = (char)puVar6;
    uRam00000000 = in_r12;
    puVar9[-1] = unaff_r5;
    puVar9[-2] = unaff_r4;
    puVar9 = puVar9 + -3;
    *puVar9 = 0;
    uVar3 = uRam00000004;
    if (unaff_r4 != (undefined4 *)0x0) break;
    unaff_r4 = unaff_lr + (int)puVar8 * 4;
    *(undefined2 *)((int)puVar8 + 0x26) = 0;
    uVar1 = unaff_r8 >> 0x13;
    iVar4 = 0;
    while( true ) {
      uVar7 = coprocessor_movefromRt(0,1,6,in_cr12,in_cr4);
      uVar2 = SUB42(unaff_r4,0);
      if (!CARRY4((uint)unaff_lr,uVar1)) break;
      uRam00000026 = (undefined2)uVar7;
      unaff_r4 = (undefined4 *)0x0;
      in_r12 = (int)unaff_lr + (unaff_r8 >> 2);
      coprocessor_function(0,3,4,in_cr5,in_cr11,in_cr0);
      uRam00000028 = 0;
      uVar1 = in_r12 >> 0x18 | in_r12 * 0x100;
      iVar4 = (int)unaff_lr + uVar1;
      uRam0000001c = uVar2;
    }
    *(int *)(iVar4 * 2) = iVar4;
    *(undefined2 *)(puVar8 + 0xd) = uVar3;
    *(undefined2 *)(unaff_r5 + 0x3e) = uVar2;
    puVar6 = (undefined *)*unaff_lr;
    puVar8 = (undefined4 *)unaff_lr[2];
    *puVar8 = 0;
    puVar5 = puVar6;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
