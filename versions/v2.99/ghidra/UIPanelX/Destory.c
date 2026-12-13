// UIPanelX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanelX__Destory (UIPanelX_o* __this, const MethodInfo* method);
// RVA 0x40b4e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::Destory(UIPanelX *__this,void *method)

{
  int *piVar1;
  int in_r2;
  int iVar2;
  int *in_r3;
  int unaff_r4;
  int iVar3;
  undefined4 unaff_r6;
  uint uVar4;
  int unaff_r8;
  int in_r12;
  int iVar5;
  undefined1 *puVar6;
  int unaff_lr;
  undefined1 auStack_18 [8];
  
  puVar6 = auStack_18;
  do {
    piVar1 = (int *)(0xa1 - unaff_r8);
    iVar5 = in_r12 + -8;
    *(int *)(unaff_r4 + -0x280) = (int)piVar1;
    *(int **)(unaff_r4 + -0x27c) = piVar1;
    *(undefined4 *)(puVar6 + -4) = 0x41ba1e;
    *(undefined1 **)(puVar6 + -8) = puVar6;
    *(int *)(puVar6 + -0xc) = iVar5;
    *(int **)(puVar6 + -0x10) = (int *)(unaff_r4 + -0x280);
    *(int **)(puVar6 + -0x14) = in_r3;
    *(int *)(puVar6 + -0x18) = in_r2;
    *(char *)((int)method + 5) = (char)unaff_r6;
    unaff_r6 = *(undefined4 *)(puVar6 + 0x98);
    *(undefined4 *)(puVar6 + -0x1c) = 0x41bd1a;
    *(undefined1 **)(puVar6 + -0x20) = puVar6 + -0x18;
    *(int *)(puVar6 + -0x24) = iVar5;
    *(int **)(puVar6 + -0x28) = in_r3;
    puVar6 = puVar6 + -0x28;
    iVar2 = *in_r3;
    iVar3 = in_r3[1];
    uVar4 = (uint)uRame5900030;
    *(int *)(unaff_lr + (int)piVar1) = unaff_lr + (int)piVar1;
    method = (void *)(unaff_lr + (unaff_r8 >> 1));
    *(int *)method = iVar3;
    unaff_r4 = (int)*(char *)(iVar2 + (int)piVar1);
    in_r2 = unaff_r4 << 2;
    *(uint *)(in_r12 + -0xc) = uVar4;
    *(int *)(in_r12 + -0x10) = iVar3;
    in_r3 = piVar1;
    in_r12 = iVar5;
  } while( true );
}
