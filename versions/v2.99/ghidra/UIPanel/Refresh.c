// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel__Refresh (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x41bd24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::Refresh(UIPanel *__this,void *method)

{
  byte bVar1;
  int in_r2;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  int iVar3;
  undefined4 in_r12;
  undefined1 *puVar4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined1 auStack_14 [4];
  
  puVar4 = auStack_14;
  while( true ) {
    coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
    coprocessor_movefromRt(0,7,4,in_cr1,in_cr7);
    *(undefined1 *)(in_r2 + 0x1c) = 0;
    *(undefined1 *)(unaff_r5 + 0x1b) = 0;
    iVar2 = (int)method * 0x100000;
    *(int *)(iVar2 + 0x18) = iVar2;
    *(undefined1 *)((int)method * 0x500000) = 0;
    *(undefined2 *)((int)&__this[1].mClipRange.w + unaff_r5 + 3) = 0;
    *(undefined2 *)(unaff_r6 + iVar2) = 0;
    if (((uint)method & 0x400) != 0 && ((uint)method & 0x3ff) != 0) break;
    iVar3 = *(int *)(puVar4 + 0x1f0);
    *(undefined2 *)((int)__this * 2) = 0;
    *(undefined2 *)(unaff_r6 + in_r2) = 0;
    *(undefined2 *)(iVar2 + in_r2) = 0;
    *(short *)(iVar3 + (int)method * 0x400000) = (short)(((uint)method & 0xfff) >> 3);
    unaff_r6 = unaff_r6 + 0xc4;
    bVar1 = *(byte *)(in_r2 + 0x1a);
    method = (void *)((uint)bVar1 << 2);
    *(undefined4 *)(puVar4 + -4) = 0x42bb9a;
    *(undefined1 **)(puVar4 + -8) = puVar4;
    *(undefined4 *)(puVar4 + -0xc) = in_r12;
    *(uint *)(puVar4 + -0x10) = (uint)bVar1;
    *(UIPanel **)(puVar4 + -0x14) = __this;
    *(int *)(puVar4 + -0x18) = in_r2;
    puVar4 = puVar4 + -0x18;
    unaff_r5 = unaff_r5 + 0xfc;
  }
  coprocessor_load(0,in_cr0,unaff_r5 + 0x19c);
  iVar3 = *(int *)(iVar2 + 8);
  iVar2 = *(int *)(iVar2 + 0xc);
  *(int *)(puVar4 + (int)method * 0x400000) = iVar3;
  *(short *)(iVar3 + iVar2) = (short)(puVar4 + (int)method * 0x400000);
  *(undefined4 *)(puVar4 + -4) = 0x42c77a;
  *(undefined1 **)(puVar4 + -8) = puVar4;
  *(undefined4 *)(puVar4 + -0xc) = in_r12;
  *(int *)(puVar4 + -0x10) = iVar3;
  return;
}
