// DrawArea - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void DrawArea___ctor (DrawArea_o* __this, UnityEngine_Vector3_o min, UnityEngine_Vector3_o max, const MethodInfo* method);
// RVA 0x80408

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DrawArea::_ctor(DrawArea *__this,UnityEngine_Vector3 min,UnityEngine_Vector3 max,void *method)

{
  float in_r2;
  float in_r3;
  float x;
  float y;
  float z;
  float in_stack_00000000;
  float in_stack_00000004;
  float in_stack_00000008;
  undefined4 uStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float fStack_20;
  
  uStack_24 = 0;
  uStack_28 = 0;
  fStack_20 = 0.0;
  UnityEngine.Vector3::_ctor(min,max.x,max.y,max.z,&uStack_28);
  (__this->canvasMin).z = fStack_20;
  (__this->canvasMin).x = (float)uStack_28;
  (__this->canvasMin).y = (float)uStack_24;
  uStack_30 = 0;
  uStack_34 = 0;
  fStack_2c = 0.0;
  UnityEngine.Vector3::_ctor(min,x,y,z,&uStack_34);
  (__this->canvasMax).z = fStack_2c;
  (__this->canvasMax).x = (float)uStack_34;
  (__this->canvasMax).y = (float)uStack_30;
  System.Object::_ctor(__this,(void *)0x0);
  (__this->min).x = (float)method;
  (__this->min).y = in_r2;
  (__this->min).z = in_r3;
  (__this->max).x = in_stack_00000000;
  (__this->max).y = in_stack_00000004;
  (__this->max).z = in_stack_00000008;
  return;
}
