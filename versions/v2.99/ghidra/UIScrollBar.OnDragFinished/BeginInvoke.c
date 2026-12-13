// UIScrollBar.OnDragFinished - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_IAsyncResult_o* UIScrollBar_OnDragFinished__BeginInvoke (UIScrollBar_OnDragFinished_o* __this, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x4270d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004385a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIScrollBar.OnDragFinished::BeginInvoke
                 (UIScrollBar_OnDragFinished *__this,System_AsyncCallback *callback,void *object,
                 void *method)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *unaff_r6;
  uint unaff_r7;
  undefined4 in_cr3;
  undefined4 in_cr12;
  undefined1 uStack000000f4;
  
  if (((int)unaff_r6 >> 4 & 0x3fffffffU) == 0) {
    _UNK_004375d0 = 0x1a10;
    _UNK_00437608 = 0x3000;
    _UNK_0086eba0 = (undefined *)0xe5912000;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_r6 = 0;
  unaff_r6[1] = callback;
  unaff_r6[2] = method;
  unaff_r6[3] = unaff_r7 << 10;
  unaff_r6[4] = unaff_r7 + (int)object;
  coprocessor_load(0,in_cr12,&uStack000000f4);
  iVar2 = coprocessor_movefromRt(0,1,3,in_cr3,in_cr12);
  *(short *)(iVar2 + 0x12) = (short)(unaff_r7 << 10);
  if ((unaff_r7 & 0x100000) == 0) {
    *(short *)((int)method + 0xe) = (short)(unaff_r7 << 0xc);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Read-only address (ram,0x0086eba0) is written */
  _UNK_0086eba0 = &UNK_004375d0;
                    /* WARNING: Read-only address (ram,0x004375d0) is written */
  _UNK_004375d0 = 0x75d0;
  uVar1 = *(ushort *)((int)method + 4);
  *(char *)((int)object + 2) = (char)uVar1 << 2;
  puVar3 = (undefined4 *)((uint)uVar1 * 4);
  *puVar3 = method;
  puVar3[1] = (uint)uVar1;
  puVar3[2] = unaff_r6 + 5;
  puVar3[3] = (int)method << 2;
  *(ushort *)((int)object + 0x3c) = uVar1 << 2;
                    /* WARNING: Read-only address (ram,0x00437608) is written */
  _UNK_00437608 = uVar1;
  *(ushort *)(unaff_r6 + 0x12) = uVar1 << 2;
  *(ushort *)((int)object + 0x2c) = uVar1;
  *(char *)((int)unaff_r6 + 0x15) = (char)object;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
