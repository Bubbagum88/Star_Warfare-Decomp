// GameUITouchEvent - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameUITouchEvent__set_EventAction (GameUITouchEvent_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x158ec8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUITouchEvent::set_EventAction(GameUITouchEvent *__this,int value,void *method)

{
  int extraout_r1;
  int extraout_r2;
  int unaff_r4;
  code *unaff_r10;
  undefined4 extraout_r12;
  undefined1 auStack_1d0 [464];
  
  (*unaff_r10)(unaff_r4 >> 1);
  if (*(short *)(value * 8 + extraout_r2) != 0) {
    register0x00000054 = (BADSPACEBASE *)auStack_1d0;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = 0x1682ae;
  *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
  *(undefined4 *)((int)register0x00000054 + -0xc) = extraout_r12;
  *(int *)((int)register0x00000054 + -0x10) = extraout_r1 << 3;
  *(undefined4 *)((int)register0x00000054 + -0x14) = 0x1687d2;
  *(undefined1 **)((int)register0x00000054 + -0x18) =
       (undefined1 *)((int)register0x00000054 + -0x10);
  *(undefined4 *)((int)register0x00000054 + -0x1c) = extraout_r12;
  *(int *)((int)register0x00000054 + -0x20) = extraout_r1 << 3;
  *(undefined4 *)((int)register0x00000054 + -0x24) = 0xe58d1014;
  *(undefined4 *)(extraout_r2 + -0xa73c77c) = 0xd630e210;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
