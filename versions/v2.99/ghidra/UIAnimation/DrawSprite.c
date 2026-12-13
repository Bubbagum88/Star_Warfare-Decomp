// UIAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAnimation__DrawSprite (UIAnimation_o* __this, UISpriteX_o* sprite, const MethodInfo* method);
// RVA 0x1a0748

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimation::DrawSprite(UIAnimation *__this,UISpriteX *sprite,void *method)

{
  undefined4 unaff_r4;
  
  *(undefined4 *)((int)sprite * 2) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
