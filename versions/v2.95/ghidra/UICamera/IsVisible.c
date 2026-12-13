// UICamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UICamera__IsVisible (Il2CppObject* __this, UnityEngine_RaycastHit_o* hit, const MethodInfo* method);
// RVA 0x47510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UICamera::IsVisible(void *__this,UnityEngine_RaycastHit *hit,void *method)

{
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Matrix4x4 __this_02;
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Collider *__this_03;
  UnityEngine_GameObject *go;
  UIPanel *pUVar3;
  void *method_00;
  void *extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 in_r3;
  undefined4 extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  void *unaff_lr;
  UnityEngine_Vector3 UVar5;
  undefined8 extraout_var;
  undefined8 uVar6;
  undefined1 auStackY_d0 [128];
  float in_stack_ffffffb8;
  float in_stack_ffffffbc;
  undefined4 in_stack_ffffffc0;
  undefined1 *puVar7;
  void *in_stack_ffffffe0;
  void *in_stack_ffffffe4;
  undefined8 in_stack_ffffffe8;
  
  puVar7 = auStackY_d0 + 200;
  uVar4 = 0x141c1c0;
  if (cRam0141c1c0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e864(0x80000069);
    *(undefined4 *)PTR_DAT_0127c7c8 = uVar2;
    cRam0141c1c0 = '\x01';
    method = extraout_r2;
    in_r3 = extraout_r3;
  }
  __this_00.m_Normal.z = (float)in_stack_ffffffe4;
  __this_00.m_Normal.y = (float)in_stack_ffffffe0;
  __this_00.m_FaceID = (int)in_stack_ffffffe8;
  __this_00.m_Distance = (float)(int)((ulonglong)in_stack_ffffffe8 >> 0x20);
  __this_00.m_UV.x = (float)unaff_r4;
  __this_00.m_UV.y = (float)unaff_r5;
  __this_00.m_Collider = (UnityEngine_Collider *)unaff_r7;
  __this_00.m_Point.y = 0.0;
  __this_00.m_Point.x = (float)hit;
  __this_00.m_Normal.x = (float)in_r3;
  __this_00.m_Point.z = (float)method;
  __this_03 = UnityEngine.RaycastHit::get_collider(__this_00,unaff_lr);
  if (__this_03 != (UnityEngine_Collider *)0x0) {
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_03,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar3 = (UIPanel *)NGUITools::FindInParents<UIInput>((void *)0x0,go,*(void **)PTR_DAT_0127c7c8)
    ;
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      return true;
    }
    __this_01.m_Normal.z = (float)in_stack_ffffffe4;
    __this_01.m_Normal.y = (float)in_stack_ffffffe0;
    __this_01.m_FaceID = (int)in_stack_ffffffe8;
    __this_01.m_Distance = (float)(int)((ulonglong)in_stack_ffffffe8 >> 0x20);
    __this_01.m_UV.x = (float)unaff_r4;
    __this_01.m_UV.y = (float)unaff_r5;
    __this_01.m_Collider = (UnityEngine_Collider *)unaff_r7;
    __this_01.m_Point.y = (float)hit;
    __this_01.m_Point.x = (float)(auStackY_d0 + 0xb4);
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
    UVar5 = UnityEngine.RaycastHit::get_point(__this_01,unaff_lr);
    uVar4 = 0;
    if (pUVar3 != (UIPanel *)0x0) {
      bVar1 = UIPanel::IsVisible(pUVar3,UVar5,in_stack_ffffffe4);
      return bVar1;
    }
  }
  uVar6 = func_0x00e899f0();
  method_00 = (void *)((ulonglong)uVar6 >> 0x20);
  pUVar3 = (UIPanel *)uVar6;
  uVar2 = 0x4b5d7;
  UVar5.y = (float)(int)extraout_var;
  UVar5.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  UVar5.x = 0.001;
  if (0.001 <= pUVar3->mAlpha) {
    if (pUVar3->mClipping == 0) {
      return true;
    }
    UIPanel::UpdateTransformMatrix(pUVar3,method_00);
    __this_02.m11 = 0.0;
    __this_02.m01 = (float)extraout_r3_01;
    __this_02.m21 = in_stack_ffffffb8;
    __this_02.m31 = in_stack_ffffffbc;
    __this_02.m02 = (float)in_stack_ffffffc0;
    __this_02.m12 = (float)unaff_r8;
    __this_02.m22 = (float)unaff_r10;
    __this_02.m32 = (float)hit;
    __this_02.m03 = (float)uVar4;
    __this_02.m13 = (float)unaff_r6;
    __this_02.m23 = (float)puVar7;
    __this_02.m33 = (float)uVar2;
    __this_02.m10 = (float)&pUVar3->mWorldToLocal;
    __this_02.m00 = (float)(auStackY_d0 + 0x88);
    __this_02.m30 = (float)extraout_r2_00;
    __this_02.m20 = (float)method_00;
    UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_02,UVar5,in_stack_ffffffe0);
    if (in_stack_ffffffb8 < (pUVar3->mMin).x) {
      return false;
    }
    if ((pUVar3->mMin).y <= in_stack_ffffffbc) {
      if ((pUVar3->mMax).x < in_stack_ffffffb8) {
        return false;
      }
      if ((pUVar3->mMax).y < in_stack_ffffffbc) {
        return false;
      }
      return true;
    }
  }
  return false;
}
