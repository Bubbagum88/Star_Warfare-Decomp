// UIScroller - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UIScroller__get_BeginOffsetPos (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x42725c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004385a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIScroller::get_BeginOffsetPos(UIScroller *__this,void *method)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  int *piVar4;
  int in_r2;
  int in_r3;
  uint unaff_r4;
  int unaff_r6;
  uint unaff_r8;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr12;
  undefined1 uStack00000000;
  
  if ((int)unaff_r4 >> 1 == 0) {
    coprocessor_load(0,in_cr12,&uStack00000000);
    iVar2 = coprocessor_movefromRt(0,1,3,in_cr3,in_cr12);
    *(short *)(iVar2 + 0x12) = (short)unaff_r4;
    if ((unaff_r4 & 0x40000000) == 0) {
      *(short *)(in_r3 + 0xe) = (short)(unaff_r4 << 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar3 = (undefined2 *)&UNK_004375d0;
                    /* WARNING: Read-only address (ram,0x0086eba0) is written */
    _UNK_0086eba0 = &UNK_004375d0;
  }
  else {
    coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr1);
    puVar3 = (undefined2 *)(unaff_lr + (unaff_r8 >> 7));
  }
  *puVar3 = (short)puVar3;
  uVar1 = *(ushort *)(in_r3 + 4);
  *(char *)(in_r2 + 2) = (char)uVar1 << 2;
  piVar4 = (int *)((uint)uVar1 * 4);
  *piVar4 = in_r3;
  piVar4[1] = (uint)uVar1;
  piVar4[2] = unaff_r6;
  piVar4[3] = in_r3 << 2;
  *(ushort *)(in_r2 + 0x3c) = uVar1 << 2;
  puVar3[0x1c] = uVar1;
  *(ushort *)(unaff_r6 + 0x34) = uVar1 << 2;
  *(ushort *)(in_r2 + 0x2c) = uVar1;
  *(char *)(unaff_r6 + 1) = (char)in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
