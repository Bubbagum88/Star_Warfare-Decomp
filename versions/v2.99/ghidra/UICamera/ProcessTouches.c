// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICamera__ProcessTouches (UICamera_o* __this, const MethodInfo* method);
// RVA 0x1b01b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::ProcessTouches(UICamera *__this,void *method)

{
  *(void **)((int)__this * 2) = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
