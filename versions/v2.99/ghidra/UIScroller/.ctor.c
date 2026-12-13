// UIScroller - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIScroller___ctor (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x427158

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00437062) */
/* WARNING: Removing unreachable block (ram,0x004385a2) */
/* WARNING: Removing unreachable block (ram,0x00436a0c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::_ctor(UIScroller *__this,void *method)

{
  ushort uVar1;
  undefined1 *puVar2;
  int iVar3;
  int *piVar4;
  int in_r2;
  int in_r3;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r10;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr12;
  undefined4 in_cr15;
  undefined1 auStack_10 [8];
  
  *unaff_r7 = in_r2;
  unaff_r7[1] = -0x34e00000;
  unaff_r7[2] = unaff_r5;
  unaff_r7[3] = unaff_r6;
  unaff_r7[4] = (int)unaff_r7;
  if (SCARRY4(unaff_r10,unaff_r8)) {
    *(short *)(in_r3 + 0x10) = (short)(unaff_r10 + unaff_r8);
    puVar2 = (undefined1 *)(in_r2 + (unaff_r10 + unaff_r8) * 0x1000000);
  }
  else {
    coprocessor_movefromRt(0xb,7,7,in_cr0,in_cr15);
    *(int **)(unaff_r6 + 4) = unaff_r7;
    puVar2 = auStack_10 + (unaff_r8 >> 1);
  }
  *(undefined1 **)(puVar2 + in_r2) = puVar2;
  coprocessor_load(0,in_cr12,auStack_10 + 8);
  iVar3 = coprocessor_movefromRt(0,1,3,in_cr3,in_cr12);
  *(undefined2 *)(iVar3 + 0x12) = 0;
                    /* WARNING: Read-only address (ram,0x0086eba0) is written */
  _UNK_0086eba0 = &UNK_004375d0;
                    /* WARNING: Read-only address (ram,0x004375d0) is written */
  _UNK_004375d0 = 0x75d0;
  uVar1 = *(ushort *)(in_r3 + 4);
  *(char *)(in_r2 + 2) = (char)uVar1 << 2;
  piVar4 = (int *)((uint)uVar1 * 4);
  *piVar4 = in_r3;
  piVar4[1] = (uint)uVar1;
  piVar4[2] = unaff_r6;
  piVar4[3] = in_r3 << 2;
  *(ushort *)(in_r2 + 0x3c) = uVar1 << 2;
                    /* WARNING: Read-only address (ram,0x00437608) is written */
  _UNK_00437608 = uVar1;
  *(ushort *)(unaff_r6 + 0x34) = uVar1 << 2;
  *(ushort *)(in_r2 + 0x2c) = uVar1;
  *(char *)(unaff_r6 + 1) = (char)in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
