// UIListPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIListPlayer__SetClipRect (UIListPlayer_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x40aeb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::SetClipRect
               (UIListPlayer *__this,float x,float y,float width,float height,void *method)

{
  int *piVar1;
  int in_r2;
  int *in_r3;
  int iVar2;
  int unaff_r5;
  undefined4 unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  int in_r12;
  undefined1 *puVar3;
  int unaff_lr;
  undefined1 auStack_10 [8];
  
  puVar3 = auStack_10;
  do {
    *(int *)((int)method + (int)__this) = unaff_r5;
    iVar2 = (int)*(char *)(in_r2 + (int)in_r3);
    *(uint *)(in_r12 + -4) = unaff_r7;
    *(int *)(in_r12 + -8) = unaff_r5;
    piVar1 = (int *)(0xa1 - unaff_r8);
    in_r12 = in_r12 + -8;
    *(int *)(iVar2 + -0x280) = (int)piVar1;
    *(int **)(iVar2 + -0x27c) = piVar1;
    *(undefined4 *)(puVar3 + -4) = 0x41ba1e;
    *(undefined1 **)(puVar3 + -8) = puVar3;
    *(int *)(puVar3 + -0xc) = in_r12;
    *(int **)(puVar3 + -0x10) = (int *)(iVar2 + -0x280);
    *(int **)(puVar3 + -0x14) = in_r3;
    *(int *)(puVar3 + -0x18) = iVar2 << 2;
    *(char *)((int)method + 5) = (char)unaff_r6;
    unaff_r6 = *(undefined4 *)(puVar3 + 0x98);
    *(undefined4 *)(puVar3 + -0x1c) = 0x41bd1a;
    *(undefined1 **)(puVar3 + -0x20) = puVar3 + -0x18;
    *(int *)(puVar3 + -0x24) = in_r12;
    *(int **)(puVar3 + -0x28) = in_r3;
    puVar3 = puVar3 + -0x28;
    in_r2 = *in_r3;
    unaff_r5 = in_r3[1];
    unaff_r7 = (uint)uRame5900030;
    *(int *)(unaff_lr + (int)piVar1) = unaff_lr + (int)piVar1;
    __this = (UIListPlayer *)0x0;
    method = (void *)(unaff_lr + (unaff_r8 >> 1));
    in_r3 = piVar1;
  } while( true );
}
