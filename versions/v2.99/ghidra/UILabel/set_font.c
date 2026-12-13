// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILabel__set_font (UILabel_o* __this, UIFont_o* value, const MethodInfo* method);
// RVA 0x406bc4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0041d366) */
/* WARNING: Removing unreachable block (ram,0x0041d37a) */
/* WARNING: Removing unreachable block (ram,0x0041d37e) */
/* WARNING: Removing unreachable block (ram,0x0041d382) */
/* WARNING: Removing unreachable block (ram,0x0041d386) */
/* WARNING: Removing unreachable block (ram,0x0041bf84) */
/* WARNING: Removing unreachable block (ram,0x0041cec6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_font(UILabel *__this,UIFont *value,void *method)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  int unaff_r6;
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
  undefined4 in_cr8;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined1 uStack0000018c;
  undefined1 auStack_28 [16];
  
  puVar6 = (undefined4 *)0xe5c02034;
  coprocessor_movefromRt(10,1,0,in_cr10,in_cr0);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr8);
  uRame5c02040 = 0xe5c02034;
  *(undefined2 *)(unaff_r6 + 0x2a) = 0x9574;
  coprocessor_store(8,in_cr3,&uStack0000018c);
  puVar5 = (undefined *)0x0;
  puVar9 = (undefined4 *)auStack_28;
  puVar4 = &UNK_004192f8;
  puVar8 = puRam970080f4;
  while( true ) {
    puVar4[1] = (char)puVar5;
    uRam00000000 = in_r12;
    puVar9[-1] = 0x970080d0;
    puVar9[-2] = puVar6;
    puVar9 = puVar9 + -3;
    *puVar9 = 0;
    uVar2 = uRam00000004;
    if (puVar6 != (undefined4 *)0x0) break;
    puVar6 = unaff_lr + (int)puVar8 * 4;
    *(undefined2 *)((int)puVar8 + 0x26) = 0;
    uVar1 = unaff_r8 >> 0x13;
    iVar3 = 0;
    while( true ) {
      uVar7 = coprocessor_movefromRt(0,1,6,in_cr12,in_cr4);
      uRam9700810e = SUB42(puVar6,0);
      if (!CARRY4((uint)unaff_lr,uVar1)) break;
      uRam00000026 = (undefined2)uVar7;
      puVar6 = (undefined4 *)0x0;
      in_r12 = (int)unaff_lr + (unaff_r8 >> 2);
      coprocessor_function(0,3,4,in_cr5,in_cr11,in_cr0);
      uRam00000028 = 0;
      uVar1 = in_r12 >> 0x18 | in_r12 * 0x100;
      iVar3 = (int)unaff_lr + uVar1;
      uRam0000001c = uRam9700810e;
    }
    *(int *)(iVar3 * 2) = iVar3;
    *(undefined2 *)(puVar8 + 0xd) = uVar2;
    puVar5 = (undefined *)*unaff_lr;
    puVar8 = (undefined4 *)unaff_lr[2];
    *puVar8 = 0;
    puVar4 = puVar5;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
