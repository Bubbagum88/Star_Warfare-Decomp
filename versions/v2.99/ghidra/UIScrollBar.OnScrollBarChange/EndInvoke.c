// UIScrollBar.OnScrollBarChange - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIScrollBar_OnScrollBarChange__EndInvoke (UIScrollBar_OnScrollBarChange_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// RVA 0x42714c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004385a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar.OnScrollBarChange::EndInvoke
               (UIScrollBar_OnScrollBarChange *__this,void *result,void *method)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int in_r3;
  uint unaff_r4;
  int unaff_r6;
  undefined4 in_cr3;
  undefined4 in_cr12;
  
  iVar2 = coprocessor_movefromRt(0,1,3,in_cr3,in_cr12);
  *(short *)(iVar2 + 0x12) = (short)unaff_r4;
  if ((unaff_r4 & 0x40000000) == 0) {
    *(short *)(in_r3 + 0xe) = (short)(unaff_r4 << 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Read-only address (ram,0x0086eba0) is written */
  _UNK_0086eba0 = &UNK_004375d0;
                    /* WARNING: Read-only address (ram,0x004375d0) is written */
  _UNK_004375d0 = 0x75d0;
  uVar1 = *(ushort *)(in_r3 + 4);
  *(char *)((int)method + 2) = (char)uVar1 << 2;
  piVar3 = (int *)((uint)uVar1 * 4);
  *piVar3 = in_r3;
  piVar3[1] = (uint)uVar1;
  piVar3[2] = unaff_r6;
  piVar3[3] = in_r3 << 2;
  *(ushort *)((int)method + 0x3c) = uVar1 << 2;
                    /* WARNING: Read-only address (ram,0x00437608) is written */
  _UNK_00437608 = uVar1;
  *(ushort *)(unaff_r6 + 0x34) = uVar1 << 2;
  *(ushort *)((int)method + 0x2c) = uVar1;
  *(char *)(unaff_r6 + 1) = (char)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
