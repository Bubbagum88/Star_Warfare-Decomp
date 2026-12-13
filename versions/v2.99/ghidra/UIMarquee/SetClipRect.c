// UIMarquee - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIMarquee__SetClipRect (UIMarquee_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x414634

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::SetClipRect(UIMarquee *__this,float x,float y,float width,float height,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  software_bkpt(0xb0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr8);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  software_bkpt(0xb0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,4,in_cr0,in_cr1,in_cr5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
