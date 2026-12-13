// UITextButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextButton__DrawSprite (UITextButton_o* __this, UISpriteX_o* sprite, const MethodInfo* method);
// RVA 0x521ea4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::DrawSprite(UITextButton *__this,UISpriteX *sprite,void *method)

{
  int in_r3;
  int unaff_r6;
  
  *(char *)(in_r3 + 0x1c) = (char)((int)method << 2);
                    /* WARNING: Could not recover jumptable at 0x00532902. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_r6 + 0x10))(0xe79f1001);
  return;
}
