// UIButtonTween - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonTween__Update (UIButtonTween_o* __this, const MethodInfo* method);
// RVA 0x1ab9a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonTween::Update(UIButtonTween *__this,void *method)

{
  int in_r2;
  int unaff_r6;
  undefined4 in_cr13;
  undefined1 auStack_324 [788];
  
  *(char *)(unaff_r6 + in_r2) = (char)((int)method << 3);
  coprocessor_store(0,in_cr13,auStack_324);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
