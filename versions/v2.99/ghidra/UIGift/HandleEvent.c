// UIGift - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIGift__HandleEvent (UIGift_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x4c3760

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGift::HandleEvent(UIGift *__this,UIControl *control,int command,float wparam,float lparam,
                        void *method)

{
  undefined1 unaff_r6;
  int unaff_r8;
  int unaff_r11;
  
  uRameb1bb280 = unaff_r6;
  func_0x00134a94((int)&control->klass + unaff_r8 + unaff_r11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
