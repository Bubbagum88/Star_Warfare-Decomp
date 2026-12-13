// ThirdPersonStandardCameraScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ThirdPersonStandardCameraScript__ZoomOut (ThirdPersonStandardCameraScript_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x65af4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::ZoomOut
               (ThirdPersonStandardCameraScript *__this,float deltaTime,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_Camera *pUVar3;
  UnityEngine_Camera *pUVar4;
  void *method_00;
  int iVar5;
  void *method_01;
  float extraout_r0;
  undefined4 uVar6;
  void *method_02;
  void *method_03;
  void *extraout_r0_00;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Component *pUVar8;
  UnityEngine_Shader *pUVar9;
  float fVar10;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar11 [12];
  undefined8 extraout_var_01;
  undefined1 auVar12 [12];
  undefined8 extraout_var_02;
  UnityEngine_Vector3 UVar13;
  undefined1 auVar14 [12];
  UnityEngine_Vector3 from;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined1 auVar15 [12];
  undefined8 extraout_var_05;
  undefined1 auVar16 [12];
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  float extraout_s5;
  float t;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 to;
  undefined8 uStack_48;
  float fStack_40;
  undefined1 auStack_3c [12];
  
  if (cRam0141c494 == '\0') {
    uVar2 = func_0x00e8e7f8(deltaTime,0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141c494 = '\x01';
  }
  pUVar3 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
  pUVar4 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar4 != (UnityEngine_Camera *)0x0) {
    UnityEngine.Camera::get_fov(pUVar4,(void *)0x0);
    puVar1 = PTR_DAT_0127cb44;
    iVar5 = *(int *)PTR_DAT_0127cb44;
    uVar19 = extraout_var;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
      uVar19 = extraout_var_00;
    }
    uVar17 = CONCAT44(method,method);
    auVar11._0_4_ = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x48);
    auVar11._4_8_ = uVar19;
    uVar18 = FixedToFP(auVar11._0_8_,0,0,0,0x20);
    uVar18 = FloatVectorMult(uVar18,uVar17,2,0x20);
    fVar10 = UnityEngine.Mathf::Lerp
                       ((void *)0x0,(float)uVar18,(float)((ulonglong)uVar18 >> 0x20),
                        (float)((ulonglong)uVar19 >> 0x20),method_00);
    if (pUVar3 != (UnityEngine_Camera *)0x0) {
      uVar19 = extraout_var_01;
      UnityEngine.Camera::set_fov(pUVar3,fVar10,method_01);
      auVar12._0_4_ = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48);
      auVar12._4_8_ = uVar19;
      uVar18 = FixedToFP(auVar12._0_8_,0,0,0,0x20);
      uVar18 = FloatVectorMult(uVar18,uVar17,2,0x20);
      UVar13.x = UnityEngine.Mathf::Lerp
                           ((void *)0x0,(float)uVar18,(float)((ulonglong)uVar18 >> 0x20),
                            (float)((ulonglong)uVar19 >> 0x20),(void *)__this->cameraDistance);
      UVar13.y = (float)(int)extraout_var_02;
      UVar13.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      __this->cameraDistance = extraout_r0;
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar13 = UnityEngine.Vector3::op_Addition(auStack_3c,UVar13,b,(void *)0x0);
      auVar14._4_8_ = UVar13._4_8_;
      auVar14._0_4_ = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48);
      uVar19 = FixedToFP(auVar14._0_8_,0,0,0,0x20);
      from.z = UVar13.z;
      from._0_8_ = FloatVectorMult(uVar19,uVar17,2,0x20);
      to.y = (float)b.y;
      to.x = (float)extraout_s3_00;
      to.z = b.z;
      UnityEngine.Vector3::Lerp(&uStack_48,from,to,t,(void *)0x0);
      (__this->pivotPosition).z = fStack_40;
      (__this->pivotPosition).x = (float)(undefined4)uStack_48;
      (__this->pivotPosition).y = (float)uStack_48._4_4_;
      return;
    }
  }
  uVar19 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar19 >> 0x20);
  pUVar8 = (UnityEngine_Component *)uVar19;
  if (cRam0141c498 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
    cRam0141c498 = '\x01';
  }
  pUVar3 = UnityEngine.Component::get_camera(pUVar8,(void *)0x0);
  pUVar4 = UnityEngine.Component::get_camera(pUVar8,(void *)0x0);
  if (pUVar4 != (UnityEngine_Camera *)0x0) {
    UnityEngine.Camera::get_fov(pUVar4,(void *)0x0);
    puVar1 = PTR_DAT_0127cb44;
    iVar5 = *(int *)PTR_DAT_0127cb44;
    uVar19 = extraout_var_03;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
      uVar19 = extraout_var_04;
    }
    uVar17 = CONCAT44(uVar2,uVar2);
    auVar15._0_4_ = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x48);
    auVar15._4_8_ = uVar19;
    uVar18 = FixedToFP(auVar15._0_8_,0,0,0,0x20);
    uVar18 = FloatVectorMult(uVar18,uVar17,2,0x20);
    fVar10 = UnityEngine.Mathf::Lerp
                       ((void *)0x0,(float)uVar18,(float)((ulonglong)uVar18 >> 0x20),
                        (float)((ulonglong)uVar19 >> 0x20),method_02);
    if (pUVar3 != (UnityEngine_Camera *)0x0) {
      uVar19 = extraout_var_05;
      UnityEngine.Camera::set_fov(pUVar3,fVar10,method_03);
      auVar16._0_4_ = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48);
      auVar16._4_8_ = uVar19;
      uVar18 = FixedToFP(auVar16._0_8_,0,0,0,0x20);
      uVar18 = FloatVectorMult(uVar18,uVar17,2,0x20);
      UnityEngine.Mathf::Lerp
                ((void *)0x0,(float)uVar18,(float)((ulonglong)uVar18 >> 0x20),
                 (float)((ulonglong)uVar19 >> 0x20),pUVar8[6].klass);
      pUVar8[6].klass = extraout_r0_00;
      return;
    }
  }
  iVar5 = func_0x00e899f0();
  pUVar3 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (pUVar3 != (UnityEngine_Camera *)0x0) {
    pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar3,(void *)0x0);
    *(UnityEngine_Transform **)(iVar5 + 0xd4) = pUVar7;
    return;
  }
  pUVar8 = (UnityEngine_Component *)func_0x00e899f0();
  if (cRam0141c49c == '\0') {
    uVar2 = func_0x00e8f1d0(299);
    *(undefined4 *)PTR_DAT_0127cf6c = uVar2;
    uVar2 = func_0x00e8f1d0(300);
    *(undefined4 *)PTR_DAT_0127cf70 = uVar2;
    uVar2 = func_0x00e8f1d0(0x12f);
    *(undefined4 *)PTR_DAT_0127cf7c = uVar2;
    cRam0141c49c = '\x01';
  }
  pUVar9 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf6c,(void *)0x0);
  pUVar8[0xb].m_UnityRuntimeReferenceData.instanceID = (int)pUVar9;
  pUVar9 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf70,(void *)0x0);
  pUVar8[0xb].monitor = pUVar9;
  pUVar9 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf7c,(void *)0x0);
  pUVar8[0xb].m_UnityRuntimeReferenceData.cachedPtr = pUVar9;
  pUVar3 = UnityEngine.Component::get_camera(pUVar8,(void *)0x0);
  if (pUVar3 == (UnityEngine_Camera *)0x0) {
    pUVar3 = (UnityEngine_Camera *)func_0x00e899f0();
  }
  if (pcRam01424948 == (code *)0x0) {
    pcRam01424948 = (code *)func_0x00e8c184("UnityEngine.Camera::set_nearClipPlane(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x005199b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424948)(pUVar3,0x461c4000);
  return;
}
