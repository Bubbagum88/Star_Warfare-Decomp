// UIScroller - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIScroller__OnMove (UIScroller_o* __this, float dx, float dy, const MethodInfo* method);
// RVA 0x427a50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::OnMove(UIScroller *__this,float dx,float dy,void *method)

{
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr9;
  undefined4 in_cr11;
  undefined4 in_cr13;
  undefined4 in_cr15;
  
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr1);
  coprocessor_movefromRt(0xb,0xc,in_cr0);
  coprocessor_movefromRt2(0xb,0xc,in_cr0);
  coprocessor_function(10,0xb,1,in_cr0,in_cr7,in_cr11);
  coprocessor_load(0,in_cr0,unaff_pc + 0x1c);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr13);
  coprocessor_movefromRt(0xb,0xc,in_cr0);
  coprocessor_movefromRt2(0xb,0xc,in_cr0);
  coprocessor_function(10,0xb,1,in_cr0,in_cr7,in_cr0);
  coprocessor_function(7,3,5,in_cr6,in_cr9,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
