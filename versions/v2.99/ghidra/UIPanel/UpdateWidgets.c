// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel__UpdateWidgets (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x41ad24

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::UpdateWidgets(UIPanel *__this,void *method)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar4;
  undefined4 in_r12;
  undefined1 *puVar5;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined1 uStack00000058;
  undefined1 auStack_18 [8];
  
  puVar5 = auStack_18;
  iVar2 = unaff_lr + unaff_r4;
  if (iVar2 == 0) {
    *(int *)method = unaff_r4;
    func_0x005295f8((int)(&uStack00000058 + unaff_r5 * 0x10) >> 0x20,
                    (int)(&uStack00000058 + unaff_r5 * 0x10) >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)((int)method + 1) = (char)unaff_r4;
  iVar3 = (int)__this >> 0x16;
  while( true ) {
    *(char *)(unaff_r5 + 0x1b) = (char)iVar2;
    iVar2 = (int)method * 0x100000;
    *(int *)(iVar2 + 0x18) = iVar2;
    *(undefined1 *)((int)method * 0x500000) = 0;
    *(undefined2 *)((int)&__this[1].mClipRange.w + unaff_r5 + 3) = 0;
    *(undefined2 *)(unaff_r6 + iVar2) = 0;
    if (((uint)method & 0x400) != 0 && ((uint)method & 0x3ff) != 0) break;
    iVar4 = *(int *)(puVar5 + 0x1f0);
    *(undefined2 *)((int)__this * 2) = 0;
    *(undefined2 *)(unaff_r6 + iVar3) = 0;
    *(undefined2 *)(iVar2 + iVar3) = 0;
    *(short *)(iVar4 + (int)method * 0x400000) = (short)(((uint)method & 0xfff) >> 3);
    unaff_r6 = unaff_r6 + 0xc4;
    bVar1 = *(byte *)(iVar3 + 0x1a);
    method = (void *)((uint)bVar1 << 2);
    *(undefined4 *)(puVar5 + -4) = 0x42bb9a;
    *(undefined1 **)(puVar5 + -8) = puVar5;
    *(undefined4 *)(puVar5 + -0xc) = in_r12;
    *(uint *)(puVar5 + -0x10) = (uint)bVar1;
    *(UIPanel **)(puVar5 + -0x14) = __this;
    *(int *)(puVar5 + -0x18) = iVar3;
    puVar5 = puVar5 + -0x18;
    coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
    coprocessor_movefromRt(0,7,4,in_cr1,in_cr7);
    iVar2 = 0;
    *(undefined1 *)(iVar3 + 0x1c) = 0;
    unaff_r5 = unaff_r5 + 0xfc;
  }
  coprocessor_load(0,in_cr0,unaff_r5 + 0x19c);
  iVar3 = *(int *)(iVar2 + 8);
  iVar2 = *(int *)(iVar2 + 0xc);
  *(int *)(puVar5 + (int)method * 0x400000) = iVar3;
  *(short *)(iVar3 + iVar2) = (short)(puVar5 + (int)method * 0x400000);
  *(undefined4 *)(puVar5 + -4) = 0x42c77a;
  *(undefined1 **)(puVar5 + -8) = puVar5;
  *(undefined4 *)(puVar5 + -0xc) = in_r12;
  *(int *)(puVar5 + -0x10) = iVar3;
  return;
}
