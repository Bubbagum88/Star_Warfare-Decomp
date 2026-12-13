// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISprite__set_spriteName (UISprite_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x5115a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::set_spriteName(UISprite *__this,System_String *value,void *method)

{
  int unaff_r4;
  uint unaff_r7;
  int unaff_r10;
  int in_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x5215aa;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(int *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
    in_r12 = unaff_r10 + in_r12 * 0x40;
    unaff_r4 = (unaff_r7 >> 0x19) + 1;
  } while( true );
}
