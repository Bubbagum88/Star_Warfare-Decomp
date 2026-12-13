// UISelectButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISelectButton__Reset (UISelectButton_o* __this, const MethodInfo* method);
// RVA 0x428240

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00438a3c) overlaps instruction at (ram,0x00438a3a)
    */
/* WARNING: Removing unreachable block (ram,0x004385a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISelectButton::Reset(UISelectButton *__this,void *method)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint *puVar6;
  uint in_r3;
  int iVar7;
  uint unaff_r5;
  uint unaff_r7;
  undefined4 unaff_r9;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr10;
  undefined4 in_cr12;
  undefined1 uStack00000000;
  
  uVar1 = uRame5887058;
  coprocessor_moveto(10,1,0,unaff_r9,in_cr8,in_cr0);
  coprocessor_function(0,1,0,in_cr0,in_cr0,in_cr3);
  coprocessor_moveto(10,1,0,(uint)((int)__this >> 0x20) >> 8,in_cr8,in_cr0);
  coprocessor_function(0,1,0,in_cr0,in_cr0,in_cr4);
  coprocessor_moveto(0,4,4,&uStack00000000 + unaff_pc,in_cr12,in_cr4);
  uVar5 = (uint)((int)method >> 3) >> 9;
  puVar6 = (uint *)(uint)uRame5887058;
  iVar7 = (int)unaff_r7 >> 0x20;
  *(uint *)uVar5 = uVar5;
  if (0 < iVar7 << 2) {
    *puVar6 = uVar5;
    puVar6[1] = in_r3;
    puVar6[2] = unaff_r5;
    puVar6[3] = 0xe5887048;
    puVar6[4] = unaff_r7;
    uVar2 = uRame5887068;
    iVar7 = uRame5887068 * 4;
    puVar6[5] = uVar5;
    puVar6[6] = 0xe5887048;
    puVar6[7] = unaff_r7;
    iVar3 = uVar2 * 4;
    *(short *)(iVar7 + 0x12) = (short)uVar2;
    if ((uVar2 & 0x40000000) == 0) {
      *(short *)(iVar3 + 0xe) = (short)(uVar2 << 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Read-only address (ram,0x0086eba0) is written */
    _UNK_0086eba0 = &UNK_004375d0;
                    /* WARNING: Read-only address (ram,0x004375d0) is written */
    _UNK_004375d0 = 0x75d0;
    _UNK_00437608 = *(ushort *)(iVar3 + 4);
    *(char *)((int)puVar6 + 0x22) = (char)_UNK_00437608 << 2;
    piVar4 = (int *)((uint)_UNK_00437608 * 4);
    *piVar4 = iVar3;
    piVar4[1] = (uint)_UNK_00437608;
    piVar4[2] = -0x1a778fb8;
    piVar4[3] = uVar2 << 4;
    *(ushort *)(puVar6 + 0x17) = _UNK_00437608 << 2;
                    /* WARNING: Read-only address (ram,0x00437608) is written */
    sRame588707c = _UNK_00437608 << 2;
    *(ushort *)(puVar6 + 0x13) = _UNK_00437608;
    cRame5887049 = (char)uVar1 + ' ';
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (iVar7 << 2 < 1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar3 = coprocessor_movefromRt(10,1,0,in_cr0,in_cr6);
  coprocessor_store(0,in_cr0,iVar7 + 0x10);
  coprocessor_function(0,1,0,in_cr0,in_cr10,in_cr0);
  coprocessor_moveto(10,4,0,(uint)*(ushort *)((int)puVar6 + (0x10 - iVar3)),in_cr8,in_cr0);
  coprocessor_movefromRt(0,0,0,in_cr8,in_cr8);
  return;
}
