// UIAnimations.ControlData - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAnimations_ControlData___ctor (UIAnimations_ControlData_o* __this, const MethodInfo* method);
// RVA 0x1a1108

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimations.ControlData::_ctor(UIAnimations_ControlData *__this,void *method)

{
  float fStack_18;
  float fStack_14;
  
  System.Object::_ctor(__this,(void *)0x0);
  __this->control_id = -1;
  fStack_14 = 0.0;
  fStack_18 = 0.0;
  func_0x00ae916c(&fStack_18,0,0,0);
  (__this->pos).x = fStack_18;
  (__this->pos).y = fStack_14;
  __this->angle = 0.0;
  return;
}
