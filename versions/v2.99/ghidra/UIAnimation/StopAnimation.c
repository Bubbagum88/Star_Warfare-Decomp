// UIAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAnimation__StopAnimation (UIAnimation_o* __this, const MethodInfo* method);
// RVA 0x1a0308

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimation::StopAnimation(UIAnimation *__this,void *method)

{
  int iVar1;
  
  iVar1 = (int)__this >> 0x20;
  *(int *)(iVar1 * 2) = iVar1;
  *(void **)(iVar1 * 2) = method;
  *(int *)(iVar1 * 2) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
