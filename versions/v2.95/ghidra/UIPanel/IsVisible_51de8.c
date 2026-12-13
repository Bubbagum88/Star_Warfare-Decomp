// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIPanel__IsVisible (UIPanel_o* __this, UnityEngine_Vector3_o a, UnityEngine_Vector3_o b, UnityEngine_Vector3_o c, UnityEngine_Vector3_o d, const MethodInfo* method);
// RVA 0x51de8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPanel::IsVisible(UIPanel *__this,UnityEngine_Vector3 a,UnityEngine_Vector3 b,
                       UnityEngine_Vector3 c,UnityEngine_Vector3 d,void *method)

{
  UnityEngine_Matrix4x4 __this_00;
  UnityEngine_Matrix4x4 __this_01;
  UnityEngine_Matrix4x4 __this_02;
  UnityEngine_Matrix4x4 __this_03;
  undefined4 uVar1;
  int iVar2;
  UIPanel *extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  undefined *puVar3;
  undefined4 in_r2;
  uint in_r3;
  bool bVar4;
  UIPanel *pUVar5;
  UnityEngine_Matrix4x4 *pUVar6;
  UIPanel *pUVar7;
  UIPanel *pUVar8;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 UVar9;
  UIPanel *unaff_s16;
  float unaff_s18;
  void *unaff_s20;
  undefined8 in_stack_00000000;
  uint in_stack_00000008;
  undefined8 in_stack_0000000c;
  uint in_stack_00000014;
  undefined8 in_stack_00000018;
  uint in_stack_00000020;
  undefined4 in_stack_ffffff78;
  undefined4 in_stack_ffffff7c;
  undefined4 in_stack_ffffff80;
  void *pvVar10;
  undefined4 in_stack_ffffff84;
  void *pvVar11;
  undefined4 in_stack_ffffff88;
  UIPanel *in_stack_ffffff90;
  int in_stack_ffffff94;
  undefined4 in_stack_ffffff98;
  UIPanel *in_stack_ffffff9c;
  void *in_stack_ffffffa0;
  undefined1 auStack_5a [2];
  UIPanel *pUStack_58;
  void *pvStack_54;
  UIPanel *pUStack_4c;
  void *pvStack_48;
  
  puVar3 = method;
  if (cRam0141c2c4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x47);
    puVar3 = PTR_DAT_0127c824;
    a.y = (float)(int)extraout_var;
    a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    a.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127c824 = uVar1;
    cRam0141c2c4 = '\x01';
  }
  UpdateTransformMatrix(__this,puVar3);
  pUVar6 = &__this->mWorldToLocal;
  __this_00.m11 = 0.0;
  __this_00.m01 = (float)in_r3;
  __this_00.m21 = (float)in_stack_ffffff78;
  __this_00.m31 = (float)in_stack_ffffff7c;
  __this_00.m02 = (float)in_stack_ffffff80;
  __this_00.m12 = (float)in_stack_ffffff84;
  __this_00.m22 = (float)in_stack_ffffff88;
  __this_00.m32 = (float)__this;
  __this_00.m03 = (float)in_stack_ffffff90;
  __this_00.m13 = (float)in_stack_ffffff94;
  __this_00.m23 = (float)in_stack_ffffff98;
  __this_00.m33 = (float)in_stack_ffffff9c;
  __this_00.m10 = (float)pUVar6;
  __this_00.m00 = (float)&pUStack_4c;
  __this_00.m30 = (float)in_r2;
  __this_00.m20 = (float)method;
  UVar9 = UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_00,a,in_stack_ffffffa0);
  __this_01.m11 = 0.0;
  __this_01.m01 = (float)in_stack_00000008;
  __this_01.m21 = (float)in_stack_ffffff78;
  __this_01.m31 = (float)in_stack_ffffff7c;
  __this_01.m02 = (float)in_stack_ffffff80;
  __this_01.m12 = (float)pvStack_48;
  __this_01.m22 = (float)in_stack_ffffff88;
  __this_01.m32 = (float)__this;
  __this_01.m03 = (float)in_stack_ffffff90;
  __this_01.m13 = (float)in_stack_ffffff94;
  __this_01.m23 = (float)in_stack_ffffff98;
  __this_01.m33 = (float)in_stack_ffffff9c;
  __this_01.m10 = (float)pUVar6;
  __this_01.m00 = (float)&pUStack_58;
  __this_01._8_8_ = in_stack_00000000;
  UVar9 = UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_01,UVar9,in_stack_ffffffa0);
  __this_02.m11 = 0.0;
  __this_02.m01 = (float)in_stack_00000014;
  __this_02.m21 = (float)in_stack_ffffff78;
  __this_02.m31 = (float)in_stack_ffffff7c;
  __this_02.m02 = (float)pvStack_54;
  __this_02.m12 = (float)pvStack_48;
  __this_02.m22 = (float)in_stack_ffffff88;
  __this_02.m32 = (float)__this;
  __this_02.m03 = (float)in_stack_ffffff90;
  __this_02.m13 = (float)in_stack_ffffff94;
  __this_02.m23 = (float)in_stack_ffffff98;
  __this_02.m33 = (float)in_stack_ffffff9c;
  __this_02.m10 = (float)pUVar6;
  __this_02.m00 = (float)(auStack_5a + -10);
  __this_02._8_8_ = in_stack_0000000c;
  UVar9 = UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_02,UVar9,in_stack_ffffffa0);
  __this_03.m11 = 0.0;
  __this_03.m01 = (float)in_stack_00000020;
  __this_03.m21 = (float)in_stack_ffffff78;
  __this_03.m31 = (float)in_stack_ffffffa0;
  __this_03.m02 = (float)pvStack_54;
  __this_03.m12 = (float)pvStack_48;
  __this_03.m22 = (float)in_stack_ffffff9c;
  __this_03.m32 = (float)__this;
  __this_03.m03 = (float)in_stack_ffffff90;
  __this_03.m13 = (float)in_stack_ffffff94;
  __this_03.m23 = (float)in_stack_ffffff98;
  __this_03.m33 = (float)in_stack_ffffff9c;
  __this_03.m10 = (float)pUVar6;
  __this_03.m00 = (float)(auStack_5a + -0x16);
  __this_03._8_8_ = in_stack_00000018;
  UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_03,UVar9,in_stack_ffffffa0);
  puVar3 = PTR_DAT_0127c824;
  iVar2 = *(int *)PTR_DAT_0127c824;
  if (((*(byte *)(iVar2 + 0xad) & 1) == 0) || (*(int *)(iVar2 + 0x60) != 0)) {
    pvVar10 = pvStack_54;
    pvVar11 = pvStack_48;
  }
  else {
    func_0x00e97f1c();
    iVar2 = *(int *)puVar3;
    pvVar10 = pvStack_54;
    pvVar11 = pvStack_48;
  }
  pUVar7 = (UIPanel *)**(undefined4 **)(iVar2 + 0x50);
  pUVar5 = pUStack_4c;
  if (pUVar7 == (UIPanel *)0x0) {
LAB_00056050:
    in_stack_ffffffa0 = unaff_s20;
    func_0x00e899f0();
    __this = pUStack_58;
  }
  else {
    if ((pUVar7->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar8 = (UIPanel *)**(undefined4 **)(*(int *)puVar3 + 0x50);
      *(UIPanel **)&pUVar7->showInPanelTool = pUStack_4c;
      unaff_s16 = pUStack_4c;
      if (pUVar8 == (UIPanel *)0x0) goto LAB_00056050;
    }
    else {
      *(UIPanel **)&pUVar7->showInPanelTool = pUStack_4c;
      pUVar8 = pUVar7;
    }
    pUVar5 = pUVar8;
    if ((pUVar8->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar5 = (UIPanel *)**(undefined4 **)(*(int *)puVar3 + 0x50);
    }
    pUVar8->mAlpha = (float)pUStack_58;
    unaff_s16 = pUStack_58;
    if (pUVar5 == (UIPanel *)0x0) goto LAB_00056050;
    pUStack_58 = __this;
    if ((pUVar5->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar7 = (UIPanel *)**(undefined4 **)(*(int *)puVar3 + 0x50);
      pUVar5->mDebugInfo = (int)in_stack_ffffff9c;
      unaff_s16 = in_stack_ffffff9c;
      if (pUVar7 == (UIPanel *)0x0) goto LAB_00056050;
    }
    else {
      pUVar5->mDebugInfo = (int)in_stack_ffffff9c;
      pUVar7 = pUVar5;
    }
    pUVar5 = pUVar7;
    if ((pUVar7->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x4) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar5 = (UIPanel *)**(undefined4 **)(*(int *)puVar3 + 0x50);
    }
    pUVar7->mClipping = (int)in_stack_ffffff90;
    UnityEngine.Mathf::Min((void *)0x0,pUVar5,(void *)0x0);
    UnityEngine.Mathf::Max((void *)0x0,(void *)**(undefined4 **)(*(int *)puVar3 + 0x50),(void *)0x0)
    ;
    pUVar7 = (UIPanel *)**(undefined4 **)(*(int *)puVar3 + 0x50);
    pUVar5 = extraout_r0;
    unaff_s16 = in_stack_ffffff90;
    if (pUVar7 == (UIPanel *)0x0) goto LAB_00056050;
    unaff_s18 = extraout_r0_00;
    if ((pUVar7->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar8 = (UIPanel *)**(undefined4 **)(*(int *)puVar3 + 0x50);
      *(void **)&pUVar7->showInPanelTool = pvVar11;
      pUVar5 = extraout_r0;
      unaff_s16 = extraout_r0;
      unaff_s20 = pvVar11;
      if (pUVar8 == (UIPanel *)0x0) goto LAB_00056050;
    }
    else {
      *(void **)&pUVar7->showInPanelTool = pvVar11;
      pUVar8 = pUVar7;
    }
    pUVar5 = pUVar8;
    if ((pUVar8->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar5 = (UIPanel *)**(undefined4 **)(*(int *)puVar3 + 0x50);
    }
    pUVar8->mAlpha = (float)pvVar10;
    unaff_s16 = extraout_r0;
    unaff_s20 = pvVar10;
    if (pUVar5 == (UIPanel *)0x0) goto LAB_00056050;
    unaff_s16 = extraout_r0;
    if ((pUVar5->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar7 = (UIPanel *)**(undefined4 **)(*(int *)puVar3 + 0x50);
      pUVar5->mDebugInfo = (int)in_stack_ffffffa0;
      unaff_s20 = in_stack_ffffffa0;
      if (pUVar7 != (UIPanel *)0x0) goto LAB_0005605e;
      goto LAB_00056050;
    }
  }
  pUVar5->mDebugInfo = (int)in_stack_ffffffa0;
  pUVar7 = pUVar5;
LAB_0005605e:
  pUVar5 = pUVar7;
  if ((pUVar7->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x4) {
    func_0x00e89b48();
    func_0x00e89944();
    pUVar5 = (UIPanel *)**(undefined4 **)(*(int *)puVar3 + 0x50);
  }
  pUVar7->mClipping = in_stack_ffffff94;
  bVar4 = false;
  UnityEngine.Mathf::Min((void *)0x0,pUVar5,(void *)0x0);
  UnityEngine.Mathf::Max((void *)0x0,(void *)**(undefined4 **)(*(int *)puVar3 + 0x50),(void *)0x0);
  if ((__this->mMin).x <= unaff_s18) {
    if ((__this->mMin).y <= extraout_r0_02) {
      bVar4 = false;
      if (((float)unaff_s16 <= (__this->mMax).x) && (extraout_r0_01 <= (__this->mMax).y)) {
        bVar4 = true;
      }
    }
    else {
      bVar4 = false;
    }
  }
  return bVar4;
}
