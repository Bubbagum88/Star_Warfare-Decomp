// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Matrix4x4_o Util__RelativeMatrix (Il2CppObject* __this, UnityEngine_Transform_o* t, UnityEngine_Transform_o* relativeTo, const MethodInfo* method);
// RVA 0x2c2938

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Matrix4x4 *
Util::RelativeMatrix
          (UnityEngine_Matrix4x4 *__return_storage_ptr__,void *__this,UnityEngine_Transform *t,
          UnityEngine_Transform *relativeTo,void *method)

{
  UnityEngine_Matrix4x4 lhs;
  UnityEngine_Matrix4x4 rhs;
  undefined *puVar1;
  UnityEngine_Matrix4x4 *pUVar2;
  UnityEngine_Matrix4x4 UStack_a8;
  UnityEngine_Matrix4x4 UStack_68;
  
  puVar1 = (undefined *)(uint)bRam00e728be;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x308d);
    puVar1 = &UNK_00b9ff3a;
    __this = (void *)0x1;
    bRam00e728be = 1;
  }
  if (relativeTo == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674(puVar1,__this);
  }
  UnityEngine.Transform::get_worldToLocalMatrix(&UStack_68,relativeTo,(void *)0x0);
  if (t == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localToWorldMatrix(&UStack_a8,t,(void *)0x0);
  if (((*(byte *)(_DAT_00e64438 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64438 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  lhs.m30 = UStack_68.m30;
  lhs.m20 = UStack_68.m20;
  lhs.m01 = UStack_68.m01;
  lhs.m11 = UStack_68.m11;
  lhs.m21 = UStack_68.m21;
  lhs.m31 = UStack_68.m31;
  lhs.m02 = UStack_68.m02;
  lhs.m12 = UStack_68.m12;
  lhs.m22 = UStack_68.m22;
  lhs.m32 = UStack_68.m32;
  lhs.m03 = UStack_68.m03;
  lhs.m13 = UStack_68.m13;
  lhs.m23 = UStack_68.m23;
  lhs.m33 = UStack_68.m33;
  lhs.m10 = UStack_68.m10;
  lhs.m00 = UStack_68.m00;
  rhs.m10 = UStack_a8.m10;
  rhs.m00 = UStack_a8.m00;
  rhs.m20 = UStack_a8.m20;
  rhs.m30 = UStack_a8.m30;
  rhs.m01 = UStack_a8.m01;
  rhs.m11 = UStack_a8.m11;
  rhs.m21 = UStack_a8.m21;
  rhs.m31 = UStack_a8.m31;
  rhs.m02 = UStack_a8.m02;
  rhs.m12 = UStack_a8.m12;
  rhs.m22 = UStack_a8.m22;
  rhs.m32 = UStack_a8.m32;
  rhs.m03 = UStack_a8.m03;
  rhs.m13 = UStack_a8.m13;
  rhs.m23 = UStack_a8.m23;
  rhs.m33 = UStack_a8.m33;
  pUVar2 = UnityEngine.Matrix4x4::op_Multiply
                     (__return_storage_ptr__,(void *)0x0,lhs,rhs,(void *)0x0);
  return pUVar2;
}
