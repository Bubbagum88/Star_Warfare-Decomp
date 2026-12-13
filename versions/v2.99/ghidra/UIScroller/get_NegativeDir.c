// UIScroller - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIScroller__get_NegativeDir (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x427234

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004385a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIScroller::get_NegativeDir(UIScroller *__this,void *method)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int in_r2;
  int in_r3;
  undefined4 *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr12;
  undefined1 uStack00000008;
  
  *unaff_r5 = 0;
  unaff_r5[1] = in_r2;
  unaff_r5[2] = unaff_r7 << 1;
  unaff_r5[3] = unaff_r5;
  unaff_r5[4] = unaff_r6;
  coprocessor_load(0,in_cr0,unaff_r6 * 2);
  coprocessor_load(0,in_cr12,&uStack00000008);
  iVar2 = coprocessor_movefromRt(0,1,3,in_cr3,in_cr12);
  *(short *)(iVar2 + 0x12) = (short)(unaff_r6 * 2);
  if ((unaff_r6 & 0x20000000) == 0) {
    *(short *)(in_r3 + 0xe) = (short)(unaff_r6 << 3);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Read-only address (ram,0x0086eba0) is written */
  _UNK_0086eba0 = &UNK_004375d0;
                    /* WARNING: Read-only address (ram,0x004375d0) is written */
  _UNK_004375d0 = 0x75d0;
  uVar1 = *(ushort *)(in_r3 + 4);
  *(char *)(in_r2 + 2) = (char)uVar1 << 2;
  piVar3 = (int *)((uint)uVar1 * 4);
  *piVar3 = in_r3;
  piVar3[1] = (uint)uVar1;
  piVar3[2] = unaff_r6;
  piVar3[3] = in_r3 << 2;
  *(ushort *)(in_r2 + 0x3c) = uVar1 << 2;
                    /* WARNING: Read-only address (ram,0x00437608) is written */
  _UNK_00437608 = uVar1;
  *(ushort *)(unaff_r6 + 0x34) = uVar1 << 2;
  *(ushort *)(in_r2 + 0x2c) = uVar1;
  *(char *)(unaff_r6 + 1) = (char)in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
