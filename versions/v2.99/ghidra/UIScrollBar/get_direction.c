// UIScrollBar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UIScrollBar__get_direction (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x424ca4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIScrollBar::get_direction(UIScrollBar *__this,void *method)

{
  int in_r2;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr12;
  int in_stack_00000040;
  
  coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
  coprocessor_moveto(10,4,1,unaff_lr + in_r2 >> 0x20,in_cr1,in_cr1);
  coprocessor_movefromRt(0,1,0,in_cr1,in_cr12);
  return in_stack_00000040;
}
