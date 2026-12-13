// UITweener - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITweener__Toggle (UITweener_o* __this, const MethodInfo* method);
// RVA 0x5273dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweener::Toggle(UITweener *__this,void *method)

{
  char in_ZR;
  
  if (in_ZR != '\0') {
    *(void **)((int)__this * 2) = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uRam00000000 = 0;
  return;
}
