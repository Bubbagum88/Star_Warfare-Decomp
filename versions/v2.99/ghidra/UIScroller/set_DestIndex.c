// UIScroller - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIScroller__set_DestIndex (UIScroller_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x42724c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00438a3c) overlaps instruction at (ram,0x00438a3a)
    */
/* WARNING: Removing unreachable block (ram,0x004385a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::set_DestIndex(UIScroller *__this,int value,void *method)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  undefined4 in_r3;
  uint uVar4;
  int iVar5;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined4 unaff_r7;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr10;
  
  iVar5 = (int)method >> 2;
  bVar6 = SCARRY4((int)method,(int)__this << 0x18);
  if (iVar5 << 2 != 0 && iVar5 << 2 < 0 == bVar6) {
    *(int *)method = value;
    *(undefined4 *)((int)method + 4) = in_r3;
    *(undefined4 *)((int)method + 8) = unaff_r5;
    *(int *)((int)method + 0xc) = unaff_r6;
    *(undefined4 *)((int)method + 0x10) = unaff_r7;
    uVar4 = *(uint *)(unaff_r6 + 0x20);
    *(int *)((int)method + 0x14) = value;
    *(int *)((int)method + 0x18) = unaff_r6;
    *(undefined4 *)((int)method + 0x1c) = unaff_r7;
    iVar5 = uVar4 * 4;
    *(short *)(uVar4 * 4 + 0x12) = (short)uVar4;
    if ((uVar4 & 0x40000000) == 0) {
      *(short *)(iVar5 + 0xe) = (short)(uVar4 << 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Read-only address (ram,0x0086eba0) is written */
    _UNK_0086eba0 = &UNK_004375d0;
                    /* WARNING: Read-only address (ram,0x004375d0) is written */
    _UNK_004375d0 = 0x75d0;
    uVar1 = *(ushort *)(iVar5 + 4);
    *(char *)((int)method + 0x22) = (char)uVar1 << 2;
    piVar3 = (int *)((uint)uVar1 * 4);
    *piVar3 = iVar5;
    piVar3[1] = (uint)uVar1;
    piVar3[2] = unaff_r6;
    piVar3[3] = uVar4 << 4;
    *(ushort *)((int)method + 0x5c) = uVar1 << 2;
                    /* WARNING: Read-only address (ram,0x00437608) is written */
    _UNK_00437608 = uVar1;
    *(ushort *)(unaff_r6 + 0x34) = uVar1 << 2;
    *(ushort *)((int)method + 0x4c) = uVar1;
    *(char *)(unaff_r6 + 1) = (char)method + ' ';
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (iVar5 << 2 == 0 || iVar5 << 2 < 0 != bVar6) {
    _UNK_004375d0 = 0x1a10;
    _UNK_00437608 = 0x3000;
    _UNK_0086eba0 = (undefined *)0xe5912000;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar2 = coprocessor_movefromRt(10,1,0,in_cr0,in_cr6);
  coprocessor_store(0,in_cr0,iVar5 + 0x10);
  coprocessor_function(0,1,0,in_cr0,in_cr10,in_cr0);
  coprocessor_moveto(10,4,0,(uint)*(ushort *)((int)method + (0x10 - iVar2)),in_cr8,in_cr0);
  coprocessor_movefromRt(0,0,0,in_cr8,in_cr8);
  _UNK_004375d0 = 0x1a10;
  _UNK_00437608 = 0x3000;
  _UNK_0086eba0 = (undefined *)0xe5912000;
  return;
}
