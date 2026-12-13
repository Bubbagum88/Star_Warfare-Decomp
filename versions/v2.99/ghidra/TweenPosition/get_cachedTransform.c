// TweenPosition - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Transform_o* TweenPosition__get_cachedTransform (TweenPosition_o* __this, const MethodInfo* method);
// RVA 0x19bb88

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform * TweenPosition::get_cachedTransform(TweenPosition *__this,void *method)

{
  int unaff_r4;
  uint unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined1 auStack_10 [8];
  
  if ((unaff_r7 & 0x7fffffff) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_store(0,in_cr0,auStack_10);
  coprocessor_load(0xc,in_cr4,auStack_10);
  return (UnityEngine_Transform *)(unaff_r4 >> 1);
}
