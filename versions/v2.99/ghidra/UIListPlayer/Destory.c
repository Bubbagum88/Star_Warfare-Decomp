// UIListPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIListPlayer__Destory (UIListPlayer_o* __this, const MethodInfo* method);
// RVA 0x40b368

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::Destory(UIListPlayer *__this,void *method)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int in_r2;
  int *in_r3;
  int iVar4;
  int unaff_r5;
  undefined4 unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  int in_r12;
  undefined1 *puVar5;
  int unaff_lr;
  undefined1 auStack_90 [128];
  
  puVar5 = auStack_90 + 0x80;
  uVar1 = (uint)*(ushort *)(unaff_r7 + 0x3a);
  do {
    iVar3 = unaff_lr + (unaff_r8 >> 1);
    *(int *)(iVar3 + uVar1) = unaff_r5;
    iVar4 = (int)*(char *)(in_r2 + (int)in_r3);
    *(uint *)(in_r12 + -4) = unaff_r7;
    *(int *)(in_r12 + -8) = unaff_r5;
    piVar2 = (int *)(0xa1 - unaff_r8);
    in_r12 = in_r12 + -8;
    *(int *)(iVar4 + -0x280) = (int)piVar2;
    *(int **)(iVar4 + -0x27c) = piVar2;
    *(undefined4 *)(puVar5 + -4) = 0x41ba1e;
    *(undefined1 **)(puVar5 + -8) = puVar5;
    *(int *)(puVar5 + -0xc) = in_r12;
    *(int **)(puVar5 + -0x10) = (int *)(iVar4 + -0x280);
    *(int **)(puVar5 + -0x14) = in_r3;
    *(int *)(puVar5 + -0x18) = iVar4 << 2;
    *(char *)(iVar3 + 5) = (char)unaff_r6;
    unaff_r6 = *(undefined4 *)(puVar5 + 0x98);
    *(undefined4 *)(puVar5 + -0x1c) = 0x41bd1a;
    *(undefined1 **)(puVar5 + -0x20) = puVar5 + -0x18;
    *(int *)(puVar5 + -0x24) = in_r12;
    *(int **)(puVar5 + -0x28) = in_r3;
    puVar5 = puVar5 + -0x28;
    in_r2 = *in_r3;
    unaff_r5 = in_r3[1];
    unaff_r7 = (uint)uRame5900030;
    *(int *)(unaff_lr + (int)piVar2) = unaff_lr + (int)piVar2;
    uVar1 = 0;
    in_r3 = piVar2;
  } while( true );
}
