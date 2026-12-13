// UISliderIAP - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderIAP__SetClipRect (UISliderIAP_o* __this, UnityEngine_Rect_o clip, const MethodInfo* method);
// RVA 0x4fb5f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::SetClipRect(UISliderIAP *__this,UnityEngine_Rect clip,void *method)

{
  int in_r2;
  int unaff_r5;
  int unaff_r6;
  
  *(short *)((int)method + 0x32) = (short)(in_r2 >> 5);
  *(int *)(unaff_r5 + 0x28) = (int)method << 0x19;
  *(undefined2 *)(unaff_r6 + 0x20) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
