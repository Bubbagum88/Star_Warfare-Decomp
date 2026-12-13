// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UIPanel__get_alpha (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x408c60

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0041d366) */
/* WARNING: Removing unreachable block (ram,0x0041d37a) */
/* WARNING: Removing unreachable block (ram,0x0041d37e) */
/* WARNING: Removing unreachable block (ram,0x0041d382) */
/* WARNING: Removing unreachable block (ram,0x0041d386) */
/* WARNING: Removing unreachable block (ram,0x0041bf84) */
/* WARNING: Removing unreachable block (ram,0x0041cec6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIPanel::get_alpha(UIPanel *__this,void *method)

{
  uint uVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  uint in_r2;
  undefined *puVar6;
  undefined *puVar7;
  undefined4 *unaff_r4;
  int iVar8;
  int unaff_r6;
  undefined4 uVar9;
  undefined4 *puVar10;
  uint unaff_r8;
  uint in_r12;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  undefined4 *unaff_lr;
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined1 uStack0000019c;
  int aiStack_7ffffffc [536870899];
  uint auStack_30 [5];
  undefined1 auStack_18 [8];
  
  if ((int)(in_r2 << (in_r2 & 0xff)) < 0 != (bool)in_OV) {
    puVar12 = auStack_18;
    do {
      *(int *)(puVar12 + 0x3a0) = unaff_r6;
      uVar2 = *(ushort *)((int)unaff_r4 * 4 + 0x12);
      coprocessor_function(0,2,0,in_cr9,in_cr9,in_cr4);
      *(undefined4 *)(puVar12 + -4) = 0x418c6e;
      *(undefined1 **)(puVar12 + -8) = puVar12;
      *(uint *)(puVar12 + -0xc) = in_r12;
      *(undefined4 **)(puVar12 + -0x10) = unaff_r4;
      *(uint *)(puVar12 + -0x14) = (uint)uVar2;
      *(uint *)(puVar12 + -0x18) = in_r2;
      puVar11 = puVar12 + -0x18;
      coprocessor_function(0,0,0,in_cr1,in_cr12,in_cr0);
      puVar12 = puVar12 + -8;
      coprocessor_load(0,in_cr13,puVar11);
    } while( true );
  }
  coprocessor_movefromRt(10,1,0,in_cr10,in_cr0);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr8);
  iVar8 = (int)unaff_r4 * 4;
  unaff_r4[3] = unaff_r4;
  *(undefined2 *)(unaff_r6 + 0x2a) = 0x9574;
  puVar10 = *(undefined4 **)(iVar8 + 0x24);
  coprocessor_store(8,in_cr3,&uStack0000019c);
  puVar7 = (undefined *)0x0;
  puVar13 = (undefined4 *)auStack_18;
  puVar6 = &UNK_004192f8;
  while( true ) {
    puVar6[1] = (char)puVar7;
    uRam00000000 = in_r12;
    puVar13[-1] = iVar8;
    puVar13[-2] = unaff_r4;
    puVar13 = puVar13 + -3;
    *puVar13 = 0;
    uVar4 = uRam00000004;
    if (unaff_r4 != (undefined4 *)0x0) break;
    unaff_r4 = unaff_lr + (int)puVar10 * 4;
    *(undefined2 *)((int)puVar10 + 0x26) = 0;
    uVar1 = unaff_r8 >> 0x13;
    iVar5 = 0;
    while( true ) {
      uVar9 = coprocessor_movefromRt(0,1,6,in_cr12,in_cr4);
      uVar3 = SUB42(unaff_r4,0);
      if (!CARRY4((uint)unaff_lr,uVar1)) break;
      uRam00000026 = (undefined2)uVar9;
      unaff_r4 = (undefined4 *)0x0;
      in_r12 = (int)unaff_lr + (unaff_r8 >> 2);
      coprocessor_function(0,3,4,in_cr5,in_cr11,in_cr0);
      uRam00000028 = 0;
      uVar1 = in_r12 >> 0x18 | in_r12 * 0x100;
      iVar5 = (int)unaff_lr + uVar1;
      uRam0000001c = uVar3;
    }
    *(int *)(iVar5 * 2) = iVar5;
    *(undefined2 *)(puVar10 + 0xd) = uVar4;
    *(undefined2 *)(iVar8 + 0x3e) = uVar3;
    puVar7 = (undefined *)*unaff_lr;
    puVar10 = (undefined4 *)unaff_lr[2];
    *puVar10 = 0;
    puVar6 = puVar7;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
