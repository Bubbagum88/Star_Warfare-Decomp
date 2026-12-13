// UILabelX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o UILabelX__get_Rect (UILabelX_o* __this, const MethodInfo* method);
// RVA 0x4099c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UILabelX::get_Rect(UILabelX *__this,void *method)

{
  undefined1 unaff_r4;
  undefined1 *unaff_r6;
  int unaff_r8;
  int unaff_lr;
  
  *unaff_r6 = unaff_r4;
  *(short *)(unaff_lr + unaff_r8 * 0x10000000 + 2) = (short)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
