// TweenOrthoSize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Camera_o* TweenOrthoSize__get_cachedCamera (TweenOrthoSize_o* __this, const MethodInfo* method);
// RVA 0x19b90c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Camera * TweenOrthoSize::get_cachedCamera(TweenOrthoSize *__this,void *method)

{
  int in_r3;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  
  *(int *)(in_r3 + 0x28) = in_r3;
  *(undefined1 *)method = 2;
  coprocessor_function(0,0,0,in_cr4,in_cr1,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
