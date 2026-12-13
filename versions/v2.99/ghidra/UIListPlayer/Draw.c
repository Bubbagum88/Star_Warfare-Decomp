// UIListPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIListPlayer__Draw (UIListPlayer_o* __this, const MethodInfo* method);
// RVA 0x40af00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::Draw(UIListPlayer *__this,void *method)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int in_r2;
  int *in_r3;
  uint unaff_r4;
  int iVar5;
  int unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  int in_r12;
  undefined1 *puVar6;
  int unaff_lr;
  undefined1 auStack_24 [20];
  
  iVar5 = -0x186c9e7b;
  iVar2 = (int)((-unaff_r4 - (int)method) - (uint)(method != (void *)0x0)) >> (unaff_r4 & 0xff);
  *(char *)(in_r2 + 0x17) = (char)iVar2;
  uVar1 = (undefined1)unaff_r4;
  *(undefined1 *)(unaff_r4 + 0x15) = uVar1;
  *(undefined1 *)(unaff_r4 + 0x14) = uVar1;
  *(undefined1 *)(unaff_r6 + 0x10) = uVar1;
  iVar4 = unaff_r4 << 2;
  puVar6 = auStack_24;
  do {
    *(int *)(iVar4 + iVar2) = iVar5;
    iVar2 = (int)*(char *)(in_r2 + (int)in_r3);
    *(uint *)(in_r12 + -4) = unaff_r7;
    *(int *)(in_r12 + -8) = iVar5;
    piVar3 = (int *)(0xa1 - unaff_r8);
    in_r12 = in_r12 + -8;
    *(int *)(iVar2 + -0x280) = (int)piVar3;
    *(int **)(iVar2 + -0x27c) = piVar3;
    *(undefined4 *)(puVar6 + -4) = 0x41ba1e;
    *(undefined1 **)(puVar6 + -8) = puVar6;
    *(int *)(puVar6 + -0xc) = in_r12;
    *(int **)(puVar6 + -0x10) = (int *)(iVar2 + -0x280);
    *(int **)(puVar6 + -0x14) = in_r3;
    *(int *)(puVar6 + -0x18) = iVar2 << 2;
    *(char *)(iVar4 + 5) = (char)unaff_r6;
    unaff_r6 = *(int *)(puVar6 + 0x98);
    *(undefined4 *)(puVar6 + -0x1c) = 0x41bd1a;
    *(undefined1 **)(puVar6 + -0x20) = puVar6 + -0x18;
    *(int *)(puVar6 + -0x24) = in_r12;
    *(int **)(puVar6 + -0x28) = in_r3;
    puVar6 = puVar6 + -0x28;
    in_r2 = *in_r3;
    iVar5 = in_r3[1];
    unaff_r7 = (uint)uRame5900030;
    *(int *)(unaff_lr + (int)piVar3) = unaff_lr + (int)piVar3;
    iVar2 = 0;
    iVar4 = unaff_lr + (unaff_r8 >> 1);
    in_r3 = piVar3;
  } while( true );
}
