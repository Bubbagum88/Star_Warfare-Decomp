// UIScroller - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIScroller__LoopScrollerPos (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x427ae4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00438a3c) overlaps instruction at (ram,0x00438a3a)
    */
/* WARNING: Removing unreachable block (ram,0x004385a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::LoopScrollerPos(UIScroller *__this,void *method)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *in_r2;
  void *in_r3;
  uint uVar5;
  int iVar6;
  void *unaff_r5;
  int unaff_r6;
  float unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr12;
  
  __this->klass = method;
  __this->monitor = in_r3;
  __this->m_Parent = unaff_r5;
  __this->m_Id = unaff_r6;
  (__this->m_Rect).m_XMin = unaff_r7;
  uVar4 = coprocessor_movefromRt(10,1,3,in_cr12,in_cr9);
  uVar5 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  iVar2 = coprocessor_movefromRt(0,7,1,in_cr1,in_cr4);
  if ((int)uVar5 < 0 != ((uVar5 >> 0x1c & 1) != 0)) {
    iVar2 = (int)in_r3 << 7;
  }
  iVar6 = (int)unaff_r7 >> 0x20;
  *(undefined4 *)uVar4 = uVar4;
  if (iVar6 << 2 == 0 || iVar6 << 2 < 0 != SBORROW4(iVar2,iVar2)) {
    if (iVar6 << 2 == 0 || iVar6 << 2 < 0 != SBORROW4(iVar2,iVar2)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iVar2 = coprocessor_movefromRt(10,1,0,in_cr0,in_cr6);
    coprocessor_store(0,in_cr0,iVar6 + 0x10);
    coprocessor_function(0,1,0,in_cr0,in_cr10,in_cr0);
    coprocessor_moveto(10,4,0,(uint)*(ushort *)((int)in_r2 + (0x10 - iVar2)),in_cr8,in_cr0);
    coprocessor_movefromRt(0,0,0,in_cr8,in_cr8);
    return;
  }
  *in_r2 = uVar4;
  in_r2[1] = in_r3;
  in_r2[2] = unaff_r5;
  in_r2[3] = iVar2;
  in_r2[4] = unaff_r7;
  uVar5 = *(uint *)(iVar2 + 0x20);
  in_r2[5] = uVar4;
  in_r2[6] = iVar2;
  in_r2[7] = unaff_r7;
  iVar6 = uVar5 * 4;
  *(short *)(uVar5 * 4 + 0x12) = (short)uVar5;
  if ((uVar5 & 0x40000000) == 0) {
    *(short *)(iVar6 + 0xe) = (short)(uVar5 << 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Read-only address (ram,0x0086eba0) is written */
  _UNK_0086eba0 = &UNK_004375d0;
                    /* WARNING: Read-only address (ram,0x004375d0) is written */
  _UNK_004375d0 = 0x75d0;
  uVar1 = *(ushort *)(iVar6 + 4);
  *(char *)((int)in_r2 + 0x22) = (char)uVar1 << 2;
  piVar3 = (int *)((uint)uVar1 * 4);
  *piVar3 = iVar6;
  piVar3[1] = (uint)uVar1;
  piVar3[2] = iVar2;
  piVar3[3] = uVar5 << 4;
  *(ushort *)(in_r2 + 0x17) = uVar1 << 2;
                    /* WARNING: Read-only address (ram,0x00437608) is written */
  _UNK_00437608 = uVar1;
  *(ushort *)(iVar2 + 0x34) = uVar1 << 2;
  *(ushort *)(in_r2 + 0x13) = uVar1;
  *(char *)(iVar2 + 1) = (char)in_r2 + ' ';
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
