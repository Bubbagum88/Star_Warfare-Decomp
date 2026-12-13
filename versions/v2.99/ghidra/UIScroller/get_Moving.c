// UIScroller - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIScroller__get_Moving (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x4272dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00438a3c) overlaps instruction at (ram,0x00438a3a)
    */
/* WARNING: Removing unreachable block (ram,0x004385a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIScroller::get_Moving(UIScroller *__this,void *method)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int *in_r2;
  int in_r3;
  uint uVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 uVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr10;
  
  bVar6 = SCARRY4(in_r3,(int)__this << 4);
  if (unaff_r4 << 2 != 0 && unaff_r4 << 2 < 0 == bVar6) {
    *in_r2 = (int)__this << 1;
    in_r2[1] = in_r3;
    in_r2[2] = unaff_r5;
    in_r2[3] = unaff_r6;
    in_r2[4] = unaff_r7;
    uVar4 = *(uint *)(unaff_r6 + 0x20);
    in_r2[5] = (int)__this << 1;
    in_r2[6] = unaff_r6;
    in_r2[7] = unaff_r7;
    iVar2 = uVar4 * 4;
    *(short *)(uVar4 * 4 + 0x12) = (short)uVar4;
    if ((uVar4 & 0x40000000) == 0) {
      *(short *)(iVar2 + 0xe) = (short)(uVar4 << 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Read-only address (ram,0x0086eba0) is written */
    _UNK_0086eba0 = &UNK_004375d0;
                    /* WARNING: Read-only address (ram,0x004375d0) is written */
    _UNK_004375d0 = 0x75d0;
    uVar1 = *(ushort *)(iVar2 + 4);
    *(char *)((int)in_r2 + 0x22) = (char)uVar1 << 2;
    piVar3 = (int *)((uint)uVar1 * 4);
    *piVar3 = iVar2;
    piVar3[1] = (uint)uVar1;
    piVar3[2] = unaff_r6;
    piVar3[3] = uVar4 << 4;
    *(ushort *)(in_r2 + 0x17) = uVar1 << 2;
                    /* WARNING: Read-only address (ram,0x00437608) is written */
    _UNK_00437608 = uVar1;
    *(ushort *)(unaff_r6 + 0x34) = uVar1 << 2;
    *(ushort *)(in_r2 + 0x13) = uVar1;
    *(char *)(unaff_r6 + 1) = (char)in_r2 + ' ';
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (unaff_r4 << 2 == 0 || unaff_r4 << 2 < 0 != bVar6) {
    _UNK_004375d0 = 0x1a10;
    _UNK_00437608 = 0x3000;
    _UNK_0086eba0 = (undefined *)0xe5912000;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar2 = coprocessor_movefromRt(10,1,0,in_cr0,in_cr6);
  coprocessor_store(0,in_cr0,unaff_r4 + 0x10);
  coprocessor_function(0,1,0,in_cr0,in_cr10,in_cr0);
  coprocessor_moveto(10,4,0,(uint)*(ushort *)((int)in_r2 + (0x10 - iVar2)),in_cr8,in_cr0);
  uVar5 = coprocessor_movefromRt(0,0,0,in_cr8,in_cr8);
  _UNK_004375d0 = 0x1a10;
  _UNK_00437608 = 0x3000;
  _UNK_0086eba0 = (undefined *)0xe5912000;
  return (bool)(((char)uVar5 + -0x70) * '\x04');
}
