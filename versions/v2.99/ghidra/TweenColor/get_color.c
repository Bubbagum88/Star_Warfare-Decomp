// TweenColor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Color_o TweenColor__get_color (TweenColor_o* __this, const MethodInfo* method);
// RVA 0x19b014

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color TweenColor::get_color(TweenColor *__this,void *method)

{
  int in_r3;
  int unaff_r6;
  
  *(undefined4 *)((in_r3 >> 0x20) + 8) = 0xe59f01fc;
  *(int *)(unaff_r6 + (int)method) = in_r3 >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
