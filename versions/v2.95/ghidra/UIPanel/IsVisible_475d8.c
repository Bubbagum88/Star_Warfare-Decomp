// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIPanel__IsVisible (UIPanel_o* __this, UnityEngine_Vector3_o worldPos, const MethodInfo* method);
// RVA 0x475d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPanel::IsVisible(UIPanel *__this,UnityEngine_Vector3 worldPos,void *method)

{
  UnityEngine_Matrix4x4 __this_00;
  undefined4 in_r2;
  uint in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_lr;
  UnityEngine_Vector3 v;
  void *in_stack_00000000;
  undefined1 auStack_b0 [128];
  float in_stack_ffffffd8;
  float in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  
  v._4_8_ = worldPos._4_8_;
  v.x = 0.001;
  if (0.001 <= __this->mAlpha) {
    if (__this->mClipping == 0) {
      return true;
    }
    UpdateTransformMatrix(__this,method);
    __this_00.m11 = 0.0;
    __this_00.m01 = (float)in_r3;
    __this_00.m21 = in_stack_ffffffd8;
    __this_00.m31 = in_stack_ffffffdc;
    __this_00.m02 = (float)in_stack_ffffffe0;
    __this_00.m12 = (float)unaff_r8;
    __this_00.m22 = (float)unaff_r10;
    __this_00.m32 = (float)unaff_r4;
    __this_00.m03 = (float)unaff_r5;
    __this_00.m13 = (float)unaff_r6;
    __this_00.m23 = (float)unaff_r7;
    __this_00.m33 = (float)unaff_lr;
    __this_00.m10 = (float)&__this->mWorldToLocal;
    __this_00.m00 = (float)(auStack_b0 + 0x88);
    __this_00.m30 = (float)in_r2;
    __this_00.m20 = (float)method;
    UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_00,v,in_stack_00000000);
    if (in_stack_ffffffd8 < (__this->mMin).x) {
      return false;
    }
    if ((__this->mMin).y <= in_stack_ffffffdc) {
      if ((__this->mMax).x < in_stack_ffffffd8) {
        return false;
      }
      if ((__this->mMax).y < in_stack_ffffffdc) {
        return false;
      }
      return true;
    }
  }
  return false;
}
