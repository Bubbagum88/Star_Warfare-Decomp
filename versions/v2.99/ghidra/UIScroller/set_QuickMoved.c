// UIScroller - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIScroller__set_QuickMoved (UIScroller_o* __this, bool value, const MethodInfo* method);
// RVA 0x42722c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004385a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::set_QuickMoved(UIScroller *__this,bool value,void *method)

{
  ushort uVar1;
  int iVar2;
  uint *puVar3;
  uint in_r3;
  uint unaff_r4;
  uint unaff_r5;
  uint *unaff_r6;
  uint unaff_r7;
  undefined4 in_cr3;
  undefined4 in_cr12;
  undefined1 uStack00000000;
  
  *unaff_r6 = (uint)value;
  unaff_r6[1] = in_r3;
  unaff_r6[2] = unaff_r4;
  unaff_r6[3] = unaff_r5;
  unaff_r6[4] = unaff_r7;
  coprocessor_load(0,in_cr12,&uStack00000000);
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
  puVar3 = (uint *)((uint)uVar1 * 4);
  *puVar3 = in_r3;
  puVar3[1] = (uint)uVar1;
  puVar3[2] = (uint)(unaff_r6 + 5);
  puVar3[3] = in_r3 << 2;
  *(ushort *)((int)method + 0x3c) = uVar1 << 2;
                    /* WARNING: Read-only address (ram,0x00437608) is written */
  _UNK_00437608 = uVar1;
  *(ushort *)(unaff_r6 + 0x12) = uVar1 << 2;
  *(ushort *)((int)method + 0x2c) = uVar1;
  *(char *)((int)unaff_r6 + 0x15) = (char)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
