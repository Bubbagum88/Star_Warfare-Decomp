// UIScrollBar.OnDragFinished - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIScrollBar_OnDragFinished___ctor (UIScrollBar_OnDragFinished_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// RVA 0x4270c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004385a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar.OnDragFinished::_ctor
               (UIScrollBar_OnDragFinished *__this,void *object,void *method,void *method_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  uint in_r12;
  undefined4 in_cr3;
  undefined4 in_cr12;
  undefined1 uStack00000000;
  
  uVar4 = (uint)&uStack00000000 & (in_r12 >> 2 | in_r12 << 0x1e);
  *(BADSPACEBASE **)unaff_r6 = register0x00000054;
  *(void **)(unaff_r6 + 4) = object;
  *(void **)(unaff_r6 + 8) = method_3;
  *(uint *)(unaff_r6 + 0xc) = unaff_r4;
  *(undefined4 *)(unaff_r6 + 0x10) = unaff_r5;
  coprocessor_load(0,in_cr12,&uStack00000000);
  iVar2 = coprocessor_movefromRt(0,1,3,in_cr3,in_cr12);
  *(short *)(iVar2 + 0x12) = (short)unaff_r4;
  if ((unaff_r4 & 0x40000000) == 0) {
    *(short *)((int)method_3 + 0xe) = (short)(unaff_r4 << 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Read-only address (ram,0x0086eba0) is written */
  _UNK_0086eba0 = &UNK_004375d0;
                    /* WARNING: Read-only address (ram,0x004375d0) is written */
  _UNK_004375d0 = 0x75d0;
  uVar1 = *(ushort *)((int)method_3 + 4);
  *(char *)(uVar4 + 2) = (char)uVar1 << 2;
  puVar3 = (undefined4 *)((uint)uVar1 * 4);
  *puVar3 = method_3;
  puVar3[1] = (uint)uVar1;
  puVar3[2] = unaff_r6 + 0x14;
  puVar3[3] = (int)method_3 << 2;
  *(ushort *)(uVar4 + 0x3c) = uVar1 << 2;
                    /* WARNING: Read-only address (ram,0x00437608) is written */
  _UNK_00437608 = uVar1;
  *(ushort *)(unaff_r6 + 0x48) = uVar1 << 2;
  *(ushort *)(uVar4 + 0x2c) = uVar1;
  *(undefined1 *)(unaff_r6 + 0x15) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
