// UITextImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextImage__SendEvent (UITextImage_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x522e30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::SendEvent
               (UITextImage *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  int unaff_r4;
  int unaff_r6;
  undefined4 unaff_r10;
  undefined4 in_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x532e36;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(void **)((int)register0x00000054 + -0x14) = method;
    *(int *)((int)register0x00000054 + -0x18) = command;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r10;
    *(char *)command = (char)method;
    unaff_r4 = unaff_r6 << 2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
  } while( true );
}
