// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILabel__set_effectColor (UILabel_o* __this, UnityEngine_Color_o value, const MethodInfo* method);
// RVA 0x406ea0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0041d366) */
/* WARNING: Removing unreachable block (ram,0x0041d37a) */
/* WARNING: Removing unreachable block (ram,0x0041d37e) */
/* WARNING: Removing unreachable block (ram,0x0041d382) */
/* WARNING: Removing unreachable block (ram,0x0041d386) */
/* WARNING: Removing unreachable block (ram,0x0041bf84) */
/* WARNING: Removing unreachable block (ram,0x0041cec6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_effectColor(UILabel *__this,UnityEngine_Color value,void *method)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 unaff_r4;
  int iVar7;
  int unaff_r6;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint unaff_r8;
  uint in_r12;
  undefined4 *puVar10;
  undefined4 *unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined1 uStack00000188;
  undefined4 *in_stack_000001cc;
  undefined1 auStack_2c [16];
  
  *(char *)&__this->klass = (char)method;
  coprocessor_function(0xf,3,5,in_cr0,in_cr9,in_cr5);
  coprocessor_movefromRt(10,1,0,in_cr10,in_cr0);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr8);
  iVar7 = (int)in_stack_000001cc * 4;
  uRame3110005 = unaff_r4;
  in_stack_000001cc[3] = in_stack_000001cc;
  *(undefined2 *)(unaff_r6 + 0x2a) = 0x9574;
  puVar9 = *(undefined4 **)(iVar7 + 0x24);
  coprocessor_store(8,in_cr3,&uStack00000188);
  puVar6 = (undefined *)0x0;
  puVar10 = (undefined4 *)auStack_2c;
  puVar5 = &UNK_004192f8;
  while( true ) {
    puVar5[1] = (char)puVar6;
    uRam00000000 = in_r12;
    puVar10[-1] = iVar7;
    puVar10[-2] = in_stack_000001cc;
    puVar10 = puVar10 + -3;
    *puVar10 = 0;
    uVar3 = uRam00000004;
    if (in_stack_000001cc != (undefined4 *)0x0) break;
    in_stack_000001cc = unaff_lr + (int)puVar9 * 4;
    *(undefined2 *)((int)puVar9 + 0x26) = 0;
    uVar1 = unaff_r8 >> 0x13;
    iVar4 = 0;
    while( true ) {
      uVar8 = coprocessor_movefromRt(0,1,6,in_cr12,in_cr4);
      uVar2 = SUB42(in_stack_000001cc,0);
      if (!CARRY4((uint)unaff_lr,uVar1)) break;
      uRam00000026 = (undefined2)uVar8;
      in_stack_000001cc = (undefined4 *)0x0;
      in_r12 = (int)unaff_lr + (unaff_r8 >> 2);
      coprocessor_function(0,3,4,in_cr5,in_cr11,in_cr0);
      uRam00000028 = 0;
      uVar1 = in_r12 >> 0x18 | in_r12 * 0x100;
      iVar4 = (int)unaff_lr + uVar1;
      uRam0000001c = uVar2;
    }
    *(int *)(iVar4 * 2) = iVar4;
    *(undefined2 *)(puVar9 + 0xd) = uVar3;
    *(undefined2 *)(iVar7 + 0x3e) = uVar2;
    puVar6 = (undefined *)*unaff_lr;
    puVar9 = (undefined4 *)unaff_lr[2];
    *puVar9 = 0;
    puVar5 = puVar6;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
