// UIButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButton___ctor (UIButton_o* __this, const MethodInfo* method);
// RVA 0x1a5db8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButton::_ctor(UIButton *__this,void *method)

{
  undefined4 in_cr13;
  undefined1 auStack_50 [72];
  
  coprocessor_store(0,in_cr13,auStack_50);
  *(char *)((int)&__this->klass + 1) = (char)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
