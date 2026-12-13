// UIScroller - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIScroller__set_MinX (UIScroller_o* __this, float value, const MethodInfo* method);
// RVA 0x4273b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004385a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::set_MinX(UIScroller *__this,float value,void *method)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int in_r2;
  int iVar4;
  uint uVar5;
  int *unaff_r5;
  undefined4 *unaff_r6;
  uint unaff_r7;
  undefined4 in_cr3;
  undefined4 in_cr12;
  undefined1 auStack_7ffffffe [2147483646];
  
  uVar5 = (int)__this >> 1;
  *unaff_r5 = in_r2;
  unaff_r5[1] = uVar5;
  unaff_r5[2] = unaff_r7;
  iVar4 = uVar5 * 4;
  if ((uVar5 & 0x3fffffff) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_r6 = 0;
  unaff_r6[1] = method;
  unaff_r6[2] = iVar4;
  unaff_r6[3] = unaff_r7 << 10;
  unaff_r6[4] = unaff_r7 + in_r2;
  coprocessor_load(0,in_cr12,(int)register0x00000054 + 0x2cc);
  iVar2 = coprocessor_movefromRt(0,1,3,in_cr3,in_cr12);
  *(short *)(iVar2 + 0x12) = (short)(unaff_r7 << 10);
  if ((unaff_r7 & 0x100000) == 0) {
    *(short *)(iVar4 + 0xe) = (short)(unaff_r7 << 0xc);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Read-only address (ram,0x0086eba0) is written */
  _UNK_0086eba0 = &UNK_004375d0;
                    /* WARNING: Read-only address (ram,0x004375d0) is written */
  _UNK_004375d0 = 0x75d0;
  uVar1 = *(ushort *)(iVar4 + 4);
  *(char *)(in_r2 + 2) = (char)uVar1 << 2;
  piVar3 = (int *)((uint)uVar1 * 4);
  *piVar3 = iVar4;
  piVar3[1] = (uint)uVar1;
  piVar3[2] = (int)(unaff_r6 + 5);
  piVar3[3] = uVar5 << 4;
  *(ushort *)(in_r2 + 0x3c) = uVar1 << 2;
                    /* WARNING: Read-only address (ram,0x00437608) is written */
  _UNK_00437608 = uVar1;
  *(ushort *)(unaff_r6 + 0x12) = uVar1 << 2;
  *(ushort *)(in_r2 + 0x2c) = uVar1;
  *(char *)((int)unaff_r6 + 0x15) = (char)in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
