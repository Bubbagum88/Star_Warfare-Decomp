// DrawArea - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DrawArea___ctor (DrawArea_o* __this, UnityEngine_Vector3_o min, UnityEngine_Vector3_o max, const MethodInfo* method);
// RVA 0x362c1c

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00372c5c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DrawArea::_ctor(DrawArea *__this,UnityEngine_Vector3 min,UnityEngine_Vector3 max,void *method)

{
  float in_r2;
  float in_r3;
  float in_stack_00000000;
  float in_stack_00000004;
  float in_stack_00000008;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  
  fStack_28 = 0.0;
  fStack_2c = 0.0;
  fStack_30 = 0.0;
  func_0x00ae7d38(min.x,min.y,min.z,max.x,max.y,max.z,&fStack_30,0,0,0);
  (__this->canvasMin).x = fStack_30;
  (__this->canvasMin).y = fStack_2c;
  (__this->canvasMin).z = fStack_28;
  fStack_38 = 0.0;
  fStack_3c = 0.0;
  fStack_40 = 0.0;
  func_0x00ae7d38(&fStack_40,0x3f800000,0x3f800000,0x3f800000);
  (__this->canvasMax).x = fStack_40;
  (__this->canvasMax).y = fStack_3c;
  (__this->canvasMax).z = fStack_38;
  System.Object::_ctor(__this,(void *)0x0);
  (__this->min).x = (float)method;
  (__this->min).y = in_r2;
  (__this->min).z = in_r3;
  (__this->max).x = in_stack_00000000;
  (__this->max).y = in_stack_00000004;
  (__this->max).z = in_stack_00000008;
  return;
}
