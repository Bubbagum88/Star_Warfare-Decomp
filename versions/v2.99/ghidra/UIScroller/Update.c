// UIScroller - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIScroller__Update (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x427b44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::Update(UIScroller *__this,void *method)

{
  int *in_r2;
  int unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr6;
  undefined4 in_cr9;
  
  coprocessor_movefromRt(10,1,0,in_cr9,in_cr6);
  coprocessor_store(0,in_cr0,unaff_r4 + 0x130);
  *in_r2 = unaff_r4;
  in_r2[1] = -0x11cff5ff;
  in_r2[2] = unaff_r4 - (int)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
