// UIScrollBar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIScrollBar__CenterOnPos (UIScrollBar_o* __this, UnityEngine_Vector2_o localPos, const MethodInfo* method);
// RVA 0x425f20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::CenterOnPos(UIScrollBar *__this,UnityEngine_Vector2 localPos,void *method)

{
  int in_r2;
  undefined4 in_r3;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 in_r12;
  undefined4 unaff_lr;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x435f26;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x14) = in_r3;
    *(int *)((int)register0x00000054 + -0x18) = in_r2;
    *(UIScrollBar **)((int)register0x00000054 + 0x268) = __this;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x24) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x28) = in_r2;
    in_r2 = in_r2 + -0x83;
    __this = (UIScrollBar *)(unaff_r4 << 2);
    *(undefined4 *)((int)register0x00000054 + -0x2c) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x30) = unaff_r5;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x34);
    *(undefined4 *)register0x00000054 = in_r3;
  } while( true );
}
