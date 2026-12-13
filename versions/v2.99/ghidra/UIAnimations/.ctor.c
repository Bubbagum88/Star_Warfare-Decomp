// UIAnimations - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAnimations___ctor (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0x1a0a94

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimations::_ctor(UIAnimations *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (cRam00e7236d == '\0') {
    func_0x00b9583c(0x2b9f);
    cRam00e7236d = '\x01';
  }
  System.Object::_ctor(__this,(void *)0x0);
  __this->animation_id = 0;
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->control_data = __this_00;
  __this->translate_have = false;
  fStack_1c = 0.0;
  fStack_20 = 0.0;
  func_0x00ae916c(&fStack_20,0,0,0);
  (__this->translate_start).x = fStack_20;
  (__this->translate_start).y = fStack_1c;
  __this->translate_time = 0.0;
  fStack_24 = 0.0;
  fStack_28 = 0.0;
  func_0x00ae916c(&fStack_28,0,0,0);
  (__this->translate_offset).x = fStack_28;
  (__this->translate_offset).y = fStack_24;
  __this->translate_restore = false;
  __this->translate_loop = false;
  __this->translate_reverse = false;
  __this->rotate_have = false;
  __this->alpha_have = false;
  __this->alpha_time = 0.0;
  func_0x0011270c(&__this->rotate_start,0xf);
  __this->alpha_factor = 1.0;
  __this->alpha_restore = false;
  __this->alpha_loop = false;
  return;
}
