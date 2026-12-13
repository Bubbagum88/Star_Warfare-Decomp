// UIScroller - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIScroller__HandleInput (UIScroller_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x4273e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIScroller::HandleInput(UIScroller *__this,UITouchInner touch,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr8;
  
  coprocessor_function(0,0xb,0,in_cr4,in_cr8,in_cr0);
  __this->klass = __this;
  return SUB41(touch.position.x,0);
}
