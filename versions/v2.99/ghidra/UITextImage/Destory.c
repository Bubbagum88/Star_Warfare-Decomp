// UITextImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextImage__Destory (UITextImage_o* __this, const MethodInfo* method);
// RVA 0x522d18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::Destory(UITextImage *__this,void *method)

{
  undefined1 *in_r2;
  undefined4 in_r3;
  int unaff_r6;
  undefined4 unaff_r10;
  undefined4 in_r12;
  undefined1 *puVar1;
  undefined1 auStack_10 [8];
  
  puVar1 = auStack_10;
  do {
    *in_r2 = (char)in_r3;
    *(undefined4 *)(puVar1 + -4) = 0x532e36;
    *(undefined1 **)(puVar1 + -8) = puVar1;
    *(undefined4 *)(puVar1 + -0xc) = in_r12;
    *(int *)(puVar1 + -0x10) = unaff_r6 << 2;
    *(undefined4 *)(puVar1 + -0x14) = in_r3;
    *(undefined1 **)(puVar1 + -0x18) = in_r2;
    *(undefined4 *)(puVar1 + -0xc) = unaff_r10;
    puVar1 = puVar1 + -0x18;
  } while( true );
}
