// DrawArea3D - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DrawArea3D___ctor (DrawArea3D_o* __this, UnityEngine_Vector3_o min, UnityEngine_Vector3_o max, UnityEngine_Matrix4x4_o matrix, const MethodInfo* method);
// RVA 0x363bb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DrawArea3D::_ctor(DrawArea3D *__this,UnityEngine_Vector3 min,UnityEngine_Vector3 max,
                      UnityEngine_Matrix4x4 matrix,void *method)

{
  float in_stack_00000038;
  float in_stack_0000003c;
  float in_stack_00000040;
  float in_stack_00000044;
  float in_stack_00000048;
  
  DrawArea::_ctor((DrawArea *)__this,min,max,(void *)matrix.m00);
  (__this->matrix).m00 = matrix.m21;
  (__this->matrix).m10 = matrix.m31;
  (__this->matrix).m20 = matrix.m02;
  (__this->matrix).m30 = matrix.m12;
  (__this->matrix).m01 = matrix.m22;
  (__this->matrix).m11 = matrix.m32;
  (__this->matrix).m21 = matrix.m03;
  (__this->matrix).m31 = matrix.m13;
  (__this->matrix).m02 = matrix.m23;
  (__this->matrix).m12 = matrix.m33;
  (__this->matrix).m22 = (float)method;
  (__this->matrix).m32 = in_stack_00000038;
  (__this->matrix).m03 = in_stack_0000003c;
  (__this->matrix).m13 = in_stack_00000040;
  (__this->matrix).m23 = in_stack_00000044;
  (__this->matrix).m33 = in_stack_00000048;
  return;
}
