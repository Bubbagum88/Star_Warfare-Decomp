// UIButtonMessage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonMessage__OnDoubleClick (UIButtonMessage_o* __this, const MethodInfo* method);
// RVA 0x1a9100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonMessage::OnDoubleClick(UIButtonMessage *__this,void *method)

{
  ushort uVar1;
  int iVar2;
  int *in_r2;
  int in_r3;
  undefined4 uVar3;
  undefined4 in_r12;
  int *piVar4;
  undefined1 *puVar5;
  undefined4 in_cr8;
  undefined1 auStack_10 [8];
  
  puVar5 = auStack_10;
  iVar2 = 0;
  do {
    *(undefined4 *)(puVar5 + -4) = 0x1baff2;
    *(undefined1 **)(puVar5 + -8) = puVar5;
    *(undefined4 *)(puVar5 + -0xc) = in_r12;
    *(int *)(puVar5 + -0x10) = in_r3;
    *in_r2 = iVar2;
    uVar1 = *(ushort *)((iVar2 >> 0x20) + 0x18);
    piVar4 = (int *)(puVar5 + 0xb0);
    coprocessor_load(8,in_cr8,puVar5 + -0x10);
    iVar2 = *(int *)(puVar5 + 0xb4);
    in_r2 = *(int **)(puVar5 + 0xb8);
    uVar3 = *(undefined4 *)(puVar5 + 0xbc);
    in_r12 = *(undefined4 *)(puVar5 + 0xc4);
    puVar5 = puVar5 + 0xd0;
    *(ushort *)(*piVar4 + 0x2c) = uVar1;
    *(char *)(iVar2 * 8 + 0x11) = (char)uVar3;
    in_r3 = iVar2 << 3;
    *(uint *)(iVar2 + 0x38) = (uint)uVar1;
    iVar2 = -0x1e5feffc;
  } while( true );
}
