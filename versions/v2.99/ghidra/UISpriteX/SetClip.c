// UISpriteX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteX__SetClip (UISpriteX_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x51b9dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::SetClip(UISpriteX *__this,UnityEngine_Rect clip_rect,void *method)

{
  undefined1 in_r2;
  undefined1 unaff_r4;
  int unaff_r6;
  uint unaff_r8;
  int unaff_r9;
  
  *(undefined1 *)(unaff_r9 + (unaff_r8 >> 1 | unaff_r8 << 0x1f) + 0x1a) = unaff_r4;
  *(undefined1 *)(unaff_r6 + 0x18) = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
