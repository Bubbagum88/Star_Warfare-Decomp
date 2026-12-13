// UIAnimations - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAnimations___ctor (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0x1a0a94

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimations::_ctor(UIAnimations *__this,void *method)

{
  *(void **)((int)__this * 2) = method;
  *(UIAnimations **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
