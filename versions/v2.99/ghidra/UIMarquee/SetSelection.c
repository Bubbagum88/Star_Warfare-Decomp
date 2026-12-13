// UIMarquee - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIMarquee__SetSelection (UIMarquee_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x4146a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::SetSelection(UIMarquee *__this,int index,void *method)

{
  int unaff_r4;
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined4 in_cr8;
  
  coprocessor_movefromRt(10,5,0,in_cr8,in_cr2);
  coprocessor_moveto(10,1,0,(int)method - (int)__this,in_cr0,in_cr5);
  coprocessor_store(0,in_cr1,((int)method - (int)__this) + 0x200);
  do {
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr1);
    coprocessor_movefromRt(10,5,0,in_cr0,in_cr7);
    coprocessor_store(0,in_cr0,unaff_r6 + 0x160);
    *(undefined1 *)((int)method + unaff_r4) = (char)(undefined1 *)((int)method + unaff_r4);
  } while( true );
}
