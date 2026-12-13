// UIWheelButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIWheelButton__set_Direction (UIWheelButton_o* __this, float value, const MethodInfo* method);
// RVA 0x2ace20

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWheelButton::set_Direction(UIWheelButton *__this,float value,void *method)

{
  undefined4 in_cr0;
  
  coprocessor_store(0xb,in_cr0,(int)__this >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
