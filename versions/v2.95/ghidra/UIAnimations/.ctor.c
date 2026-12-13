// UIAnimations - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIAnimations___ctor (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0xeaa48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimations::_ctor(UIAnimations *__this,void *method)

{
  undefined4 uVar1;
  System_Collections_ArrayList *__this_00;
  UnityEngine_Vector2 __this_01;
  UnityEngine_Vector2 __this_02;
  float x;
  float x_00;
  float y;
  float y_00;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  if (cRam0141cd30 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    cRam0141cd30 = '\x01';
  }
  System.Object::_ctor(__this,(void *)0x0);
  __this->animation_id = 0;
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->control_data = __this_00;
  __this->translate_have = false;
  fStack_18 = 0.0;
  fStack_1c = 0.0;
  UnityEngine.Vector2::_ctor(__this_01,x,y,&fStack_1c);
  (__this->translate_start).x = fStack_1c;
  (__this->translate_start).y = fStack_18;
  __this->translate_time = 0.0;
  fStack_20 = 0.0;
  fStack_24 = 0.0;
  UnityEngine.Vector2::_ctor(__this_02,x_00,y_00,&fStack_24);
  (__this->translate_offset).y = fStack_20;
  (__this->translate_offset).x = fStack_24;
  __this->translate_restore = false;
  __this->translate_loop = false;
  __this->translate_reverse = false;
  __this->rotate_have = false;
  __this->alpha_have = false;
  __this->alpha_time = 0.0;
  __this->rotate_time = 0.0;
  __this->rotate_start = 0.0;
  *(undefined4 *)((int)&__this->rotate_angle + 3) = 0;
  *(undefined4 *)((int)&__this->rotate_time + 3) = 0;
  __this->alpha_factor = 1.0;
  __this->alpha_restore = false;
  __this->alpha_loop = false;
  return;
}
