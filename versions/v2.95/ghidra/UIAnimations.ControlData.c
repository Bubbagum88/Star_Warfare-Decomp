// UIAnimations.ControlData - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIAnimations_ControlData___ctor (UIAnimations_ControlData_o* __this, const MethodInfo* method);
// RVA 0xeab08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimations.ControlData::_ctor(UIAnimations_ControlData *__this,void *method)

{
  UnityEngine_Vector2 __this_00;
  float x;
  float y;
  float fStack_18;
  float fStack_14;
  
  System.Object::_ctor(__this,(void *)0x0);
  __this->control_id = -1;
  fStack_14 = 0.0;
  fStack_18 = 0.0;
  UnityEngine.Vector2::_ctor(__this_00,x,y,&fStack_18);
  (__this->pos).x = fStack_18;
  (__this->pos).y = fStack_14;
  __this->angle = 0.0;
  return;
}



