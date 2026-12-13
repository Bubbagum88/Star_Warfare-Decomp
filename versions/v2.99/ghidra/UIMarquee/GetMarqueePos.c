// UIMarquee - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UIMarquee__GetMarqueePos (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x414694

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIMarquee::GetMarqueePos(UIMarquee *__this,void *method)

{
  int in_r2;
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr7;
  
  do {
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr1);
    coprocessor_movefromRt(10,5,0,in_cr0,in_cr7);
    coprocessor_store(0,in_cr0,unaff_r6 + 0x160);
    *(undefined1 *)(in_r2 * 3) = (char)(undefined1 *)(in_r2 * 3);
  } while( true );
}
