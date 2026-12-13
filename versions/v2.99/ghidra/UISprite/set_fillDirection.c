// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISprite__set_fillDirection (UISprite_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x511ce4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::set_fillDirection(UISprite *__this,int value,void *method)

{
  int unaff_r4;
  int unaff_r5;
  undefined1 unaff_r7;
  
  *(undefined1 *)(unaff_r5 + 0x17) = unaff_r7;
  *(char *)(unaff_r4 + 0x1c) = (char)value;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
