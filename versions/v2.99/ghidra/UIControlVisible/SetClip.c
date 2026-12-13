// UIControlVisible - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIControlVisible__SetClip (UIControlVisible_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x49c9d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetClip(UIControlVisible *__this,UnityEngine_Rect clip_rect,void *method)

{
  undefined4 in_r2;
  int in_r3;
  int unaff_r6;
  
  *(undefined4 *)(unaff_r6 + 4) = 0xe59030d8;
  *(undefined4 *)((int)method + 0x50) = in_r2;
  *(undefined4 *)(in_r3 * 4 + 0x4c) = in_r2;
  uRame5950000 = 0;
  uRam00000000 = 0xeb1c4a27;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
