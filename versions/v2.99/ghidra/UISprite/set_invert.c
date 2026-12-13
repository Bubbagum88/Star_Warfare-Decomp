// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISprite__set_invert (UISprite_o* __this, bool value, const MethodInfo* method);
// RVA 0x511db4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::set_invert(UISprite *__this,bool value,void *method)

{
  uint unaff_r7;
  int unaff_r10;
  int in_r12;
  
  do {
    in_r12 = unaff_r10 + in_r12 * 0x40;
    *(undefined4 *)((int)register0x00000054 + -4) = 0x5215aa;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(int *)((int)register0x00000054 + -0xc) = in_r12;
    *(uint *)((int)register0x00000054 + -0x10) = (unaff_r7 >> 0x19) + 1;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
  } while( true );
}
