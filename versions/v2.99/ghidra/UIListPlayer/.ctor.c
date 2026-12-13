// UIListPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIListPlayer___ctor (UIListPlayer_o* __this, const MethodInfo* method);
// RVA 0x409d74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::_ctor(UIListPlayer *__this,void *method)

{
  undefined1 uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint *in_r3;
  uint unaff_r4;
  uint unaff_r5;
  uint uVar6;
  int unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  int unaff_r11;
  int in_r12;
  undefined1 *puVar7;
  int unaff_lr;
  undefined4 in_cr0;
  undefined1 auStack_20 [24];
  
  uVar5 = (unaff_r7 & 0xfffffff) >> 4;
  coprocessor_load(0,in_cr0,unaff_r11 + 0x10);
  uVar6 = unaff_r5 + 0x55;
  iVar2 = (int)(((uVar5 + ((int)(unaff_r7 << 4) >> 3)) - unaff_r4) - (uint)(unaff_r5 < 0xffffffab))
          >> (unaff_r4 & 0xff);
  *(char *)(uVar5 + 0x17) = (char)iVar2;
  uVar1 = (undefined1)unaff_r4;
  *(undefined1 *)(unaff_r4 + 0x15) = uVar1;
  *(undefined1 *)(unaff_r4 + 0x14) = uVar1;
  *(undefined1 *)(unaff_r5 + 0x67) = uVar1;
  *(undefined1 *)(unaff_r6 + 0x10) = uVar1;
  iVar4 = unaff_r4 << 2;
  puVar7 = auStack_20;
  do {
    *(uint *)(iVar4 + iVar2) = uVar6;
    iVar2 = (int)*(char *)(uVar5 + (int)in_r3);
    *(uint *)(in_r12 + -4) = unaff_r7;
    *(uint *)(in_r12 + -8) = uVar6;
    puVar3 = (uint *)(0xa1 - unaff_r8);
    in_r12 = in_r12 + -8;
    *(int *)(iVar2 + -0x280) = (int)puVar3;
    *(uint **)(iVar2 + -0x27c) = puVar3;
    *(undefined4 *)(puVar7 + -4) = 0x41ba1e;
    *(undefined1 **)(puVar7 + -8) = puVar7;
    *(int *)(puVar7 + -0xc) = in_r12;
    *(int **)(puVar7 + -0x10) = (int *)(iVar2 + -0x280);
    *(uint **)(puVar7 + -0x14) = in_r3;
    *(int *)(puVar7 + -0x18) = iVar2 << 2;
    *(char *)(iVar4 + 5) = (char)unaff_r6;
    unaff_r6 = *(int *)(puVar7 + 0x98);
    *(undefined4 *)(puVar7 + -0x1c) = 0x41bd1a;
    *(undefined1 **)(puVar7 + -0x20) = puVar7 + -0x18;
    *(int *)(puVar7 + -0x24) = in_r12;
    *(uint **)(puVar7 + -0x28) = in_r3;
    puVar7 = puVar7 + -0x28;
    uVar5 = *in_r3;
    uVar6 = in_r3[1];
    unaff_r7 = (uint)uRame5900030;
    *(int *)(unaff_lr + (int)puVar3) = unaff_lr + (int)puVar3;
    iVar2 = 0;
    iVar4 = unaff_lr + (unaff_r8 >> 1);
    in_r3 = puVar3;
  } while( true );
}
