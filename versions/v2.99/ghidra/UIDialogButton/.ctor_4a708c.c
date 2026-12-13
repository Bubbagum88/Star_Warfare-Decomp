// UIDialogButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialogButton___ctor (UIDialogButton_o* __this, int32_t buttonNum, const MethodInfo* method);
// RVA 0x4a708c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::_ctor(UIDialogButton *__this,int buttonNum,void *method)

{
  int in_r12;
  
  *(char *)&__this->klass = (char)buttonNum;
  *(undefined4 *)(in_r12 * 2) = method;
  *(undefined4 **)((int)method + 0x40) = (undefined4 *)(in_r12 * 2) + 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
