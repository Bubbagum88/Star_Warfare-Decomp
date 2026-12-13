// UINumber - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UINumber__Update (UINumber_o* __this, const MethodInfo* method);
// RVA 0x415e68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumber::Update(UINumber *__this,void *method)

{
  undefined1 unaff_r5;
  int unaff_r7;
  
  *(undefined1 *)method = unaff_r5;
  *(void **)(unaff_r7 + 0x18) = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
