// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel__LateUpdate (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x41b6b0

/* WARNING: Removing unreachable block (ram,0x0042b796) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::LateUpdate(UIPanel *__this,void *method)

{
  undefined2 uVar1;
  int in_r2;
  int in_r3;
  int unaff_r4;
  uint uVar2;
  int iVar3;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_r12;
  undefined1 *puVar4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined1 auStack_14 [4];
  
  iVar3 = -0x1a6fffb0;
  puVar4 = auStack_14;
  do {
    uVar1 = (undefined2)unaff_r4;
    *(undefined2 *)(in_r3 * 2) = uVar1;
    *(undefined2 *)(unaff_r6 + in_r2) = uVar1;
    *(undefined2 *)(unaff_r4 + in_r2) = uVar1;
    *(ushort *)(unaff_r7 + unaff_r4 * 4) = (ushort)((uint)unaff_r4 >> 0x17);
    unaff_r6 = unaff_r6 + 0xc4;
    uVar2 = (uint)*(byte *)(in_r2 + 0x1a);
    *(undefined4 *)(puVar4 + -4) = 0x42bb9a;
    *(undefined1 **)(puVar4 + -8) = puVar4;
    *(undefined4 *)(puVar4 + -0xc) = in_r12;
    *(uint *)(puVar4 + -0x10) = uVar2;
    *(int *)(puVar4 + -0x14) = in_r3;
    *(int *)(puVar4 + -0x18) = in_r2;
    coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
    coprocessor_movefromRt(0,7,4,in_cr1,in_cr7);
    *(undefined1 *)(in_r2 + 0x1c) = 0;
    *(undefined1 *)(iVar3 + 0x1b) = 0;
    unaff_r4 = uVar2 * 0x400000;
    *(int *)(unaff_r4 + 0x18) = unaff_r4;
    iVar3 = iVar3 + 0xfc;
    *(undefined1 *)(uVar2 * 0x1400000) = 0;
    *(undefined2 *)(in_r3 + iVar3) = 0;
    *(undefined2 *)(unaff_r6 + unaff_r4) = 0;
    unaff_r7 = *(int *)(puVar4 + 0x1d8);
    puVar4 = puVar4 + -0x18;
  } while( true );
}
