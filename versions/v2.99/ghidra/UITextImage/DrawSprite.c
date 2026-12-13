// UITextImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextImage__DrawSprite (UITextImage_o* __this, UISpriteX_o* sprite, const MethodInfo* method);
// RVA 0x522d54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::DrawSprite(UITextImage *__this,UISpriteX *sprite,void *method)

{
  int in_r3;
  void *in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr13;
  undefined1 uStack0000003c;
  
  sprite->klass = in_r12;
  *(void **)(in_r3 << 4) = method;
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr13);
  coprocessor_load(0,in_cr13,&uStack0000003c);
  return;
}
