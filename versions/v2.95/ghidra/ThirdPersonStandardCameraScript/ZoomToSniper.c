// ThirdPersonStandardCameraScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ThirdPersonStandardCameraScript__ZoomToSniper (ThirdPersonStandardCameraScript_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x6593c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::ZoomToSniper
               (ThirdPersonStandardCameraScript *__this,float deltaTime,void *method)

{
  UnityEngine_Vector3 from;
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 from_00;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined4 uVar3;
  UnityEngine_Camera *pUVar4;
  UnityEngine_Camera *pUVar5;
  void *method_00;
  int iVar6;
  void *method_01;
  float extraout_r0;
  UnityEngine_Component *pUVar7;
  void *method_02;
  void *method_03;
  void *extraout_r0_00;
  undefined4 uVar8;
  void *method_04;
  void *method_05;
  void *extraout_r0_01;
  UnityEngine_Transform *pUVar9;
  UnityEngine_Shader *pUVar10;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float t;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float t_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float x;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  float z;
  float extraout_s5_00;
  float extraout_s5_01;
  float t_01;
  float t_02;
  undefined8 unaff_d8;
  float fVar11;
  undefined8 unaff_d9;
  undefined8 uVar12;
  undefined8 uVar13;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 to;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 to_00;
  undefined4 in_stack_000001e8;
  undefined8 uStack_c8;
  int iStack_c0;
  undefined1 auStack_bc [12];
  undefined8 uStack_b0;
  undefined8 uStack_54;
  float fStack_4c;
  undefined1 auStack_48 [12];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam0141c490 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141c490 = '\x01';
  }
  pUVar4 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
  pUVar5 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar5 != (UnityEngine_Camera *)0x0) {
    UnityEngine.Camera::get_fov(pUVar5,(void *)0x0);
    puVar2 = PTR_DAT_0127cb44;
    fVar11 = __this->CAMERA_AIM_FOV;
    iVar6 = *(int *)PTR_DAT_0127cb44;
    uVar3 = extraout_s1;
    uVar8 = extraout_s3;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar2;
      uVar3 = extraout_s1_00;
      uVar8 = extraout_s3_00;
    }
    unaff_d8 = CONCAT44(method,method);
    uVar12 = FixedToFP(CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x48)),0,0,0,0x20);
    uVar13 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar11),
                             CONCAT44(uVar8,0x3f19999a),2,0x20);
    uVar12 = FloatVectorMult(uVar12,unaff_d8,2,0x20);
    fVar11 = UnityEngine.Mathf::Lerp
                       ((void *)0x0,(float)uVar13,(float)((ulonglong)uVar13 >> 0x20),(float)uVar12,
                        method_00);
    if (pUVar4 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::set_fov(pUVar4,fVar11,method_01);
      uVar13 = FloatVectorMult(CONCAT44(extraout_s5,__this->cameraDistanceWhenAimed),
                               CONCAT44(extraout_s1_01,0x3d4ccccd),2,0x20);
      uVar12 = FixedToFP(CONCAT44(extraout_s3_01,
                                  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48)),0,0,0,
                         0x20);
      uVar12 = FloatVectorMult(uVar12,unaff_d8,2,0x20);
      fVar11 = UnityEngine.Mathf::Lerp
                         ((void *)0x0,(float)uVar13,(float)((ulonglong)uVar13 >> 0x20),(float)uVar12
                          ,(void *)__this->cameraDistance);
      __this->cameraDistance = extraout_r0;
      uStack_38 = 0;
      uStack_3c = 0;
      uStack_34 = 0;
      __this_00.y = (float)extraout_s1_02;
      __this_00.x = fVar11;
      __this_00.z = extraout_s2;
      UnityEngine.Vector3::_ctor(__this_00,x,y,z,&uStack_3c);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3_02;
      b.z = extraout_s5_00;
      a.y = (float)extraout_s1_03;
      a.x = (float)extraout_s0;
      a.z = extraout_s2_00;
      UVar1 = UnityEngine.Vector3::op_Addition(auStack_48,a,b,(void *)0x0);
      uVar13 = FixedToFP(CONCAT44(UVar1.y,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48)),0
                         ,0,0,0x20);
      uVar13 = FloatVectorMult(uVar13,unaff_d8,2,0x20);
      to.y = (float)b.y;
      to.x = (float)extraout_s3_03;
      to.z = b.z;
      from_00.z = UVar1.z;
      from_00.x = (float)(int)uVar13;
      from_00.y = (float)(int)((ulonglong)uVar13 >> 0x20);
      UnityEngine.Vector3::Lerp(&uStack_54,from_00,to,t_01,(void *)0x0);
      (__this->pivotPosition).z = fStack_4c;
      (__this->pivotPosition).x = (float)(undefined4)uStack_54;
      (__this->pivotPosition).y = (float)uStack_54._4_4_;
      return;
    }
  }
  func_0x00e899f0();
  pUVar7 = __this->klass;
  uStack_b0 = unaff_d8;
  if (cRam0141c494 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6,in_stack_000001e8,__this->monitor,
                            (__this->m_UnityRuntimeReferenceData).instanceID);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141c494 = '\x01';
  }
  pUVar4 = UnityEngine.Component::get_camera(pUVar7,(void *)0x0);
  pUVar5 = UnityEngine.Component::get_camera(pUVar7,(void *)0x0);
  if (pUVar5 != (UnityEngine_Camera *)0x0) {
    UnityEngine.Camera::get_fov(pUVar5,(void *)0x0);
    puVar2 = PTR_DAT_0127cb44;
    iVar6 = *(int *)PTR_DAT_0127cb44;
    uVar3 = extraout_s1_04;
    fVar11 = extraout_s2_01;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar2;
      uVar3 = extraout_s1_05;
      fVar11 = extraout_s2_02;
    }
    uVar12 = CONCAT44(in_stack_000001e8,in_stack_000001e8);
    uVar13 = FixedToFP(CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x48)),0,0,0,0x20);
    uVar13 = FloatVectorMult(uVar13,uVar12,2,0x20);
    fVar11 = UnityEngine.Mathf::Lerp
                       ((void *)0x0,(float)uVar13,(float)((ulonglong)uVar13 >> 0x20),fVar11,
                        method_02);
    if (pUVar4 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::set_fov(pUVar4,fVar11,method_03);
      uVar13 = FixedToFP(CONCAT44(extraout_s1_06,
                                  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48)),0,0,0,
                         0x20);
      uVar13 = FloatVectorMult(uVar13,uVar12,2,0x20);
      fVar11 = UnityEngine.Mathf::Lerp
                         ((void *)0x0,(float)uVar13,(float)((ulonglong)uVar13 >> 0x20),t,
                          pUVar7[6].klass);
      pUVar7[6].klass = extraout_r0_00;
      b_00.y = (float)extraout_s4_00;
      b_00.x = (float)extraout_s3_04;
      b_00.z = extraout_s5_01;
      UVar1.y = (float)extraout_s1_07;
      UVar1.x = fVar11;
      UVar1.z = extraout_s2_03;
      UVar1 = UnityEngine.Vector3::op_Addition(auStack_bc,UVar1,b_00,(void *)0x0);
      uVar13 = FixedToFP(CONCAT44(UVar1.y,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48)),0
                         ,0,0,0x20);
      uVar13 = FloatVectorMult(uVar13,uVar12,2,0x20);
      to_00.y = (float)b_00.y;
      to_00.x = (float)extraout_s3_05;
      to_00.z = b_00.z;
      from.z = UVar1.z;
      from.x = (float)(int)uVar13;
      from.y = (float)(int)((ulonglong)uVar13 >> 0x20);
      UnityEngine.Vector3::Lerp(&uStack_c8,from,to_00,t_02,(void *)0x0);
      pUVar7[2].m_UnityRuntimeReferenceData.instanceID = iStack_c0;
      pUVar7[2].klass = (void *)(undefined4)uStack_c8;
      pUVar7[2].monitor = (void *)uStack_c8._4_4_;
      return;
    }
  }
  uVar13 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar13 >> 0x20);
  pUVar7 = (UnityEngine_Component *)uVar13;
  if (cRam0141c498 == '\0') {
    uVar8 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    cRam0141c498 = '\x01';
  }
  pUVar4 = UnityEngine.Component::get_camera(pUVar7,(void *)0x0);
  pUVar5 = UnityEngine.Component::get_camera(pUVar7,(void *)0x0);
  if (pUVar5 != (UnityEngine_Camera *)0x0) {
    UnityEngine.Camera::get_fov(pUVar5,(void *)0x0);
    puVar2 = PTR_DAT_0127cb44;
    iVar6 = *(int *)PTR_DAT_0127cb44;
    uVar8 = extraout_s1_08;
    fVar11 = extraout_s2_04;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar2;
      uVar8 = extraout_s1_09;
      fVar11 = extraout_s2_05;
    }
    uVar12 = CONCAT44(uVar3,uVar3);
    uVar13 = FixedToFP(CONCAT44(uVar8,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x48)),0,0,0,0x20);
    uVar13 = FloatVectorMult(uVar13,uVar12,2,0x20);
    fVar11 = UnityEngine.Mathf::Lerp
                       ((void *)0x0,(float)uVar13,(float)((ulonglong)uVar13 >> 0x20),fVar11,
                        method_04);
    if (pUVar4 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::set_fov(pUVar4,fVar11,method_05);
      uVar13 = FixedToFP(CONCAT44(extraout_s1_10,
                                  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48)),0,0,0,
                         0x20);
      uVar13 = FloatVectorMult(uVar13,uVar12,2,0x20);
      UnityEngine.Mathf::Lerp
                ((void *)0x0,(float)uVar13,(float)((ulonglong)uVar13 >> 0x20),t_00,pUVar7[6].klass);
      pUVar7[6].klass = extraout_r0_01;
      return;
    }
  }
  iVar6 = func_0x00e899f0();
  pUVar4 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (pUVar4 != (UnityEngine_Camera *)0x0) {
    pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar4,(void *)0x0);
    *(UnityEngine_Transform **)(iVar6 + 0xd4) = pUVar9;
    return;
  }
  pUVar7 = (UnityEngine_Component *)func_0x00e899f0();
  if (cRam0141c49c == '\0') {
    uVar3 = func_0x00e8f1d0(299);
    *(undefined4 *)PTR_DAT_0127cf6c = uVar3;
    uVar3 = func_0x00e8f1d0(300);
    *(undefined4 *)PTR_DAT_0127cf70 = uVar3;
    uVar3 = func_0x00e8f1d0(0x12f);
    *(undefined4 *)PTR_DAT_0127cf7c = uVar3;
    cRam0141c49c = '\x01';
  }
  pUVar10 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf6c,(void *)0x0);
  pUVar7[0xb].m_UnityRuntimeReferenceData.instanceID = (int)pUVar10;
  pUVar10 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf70,(void *)0x0);
  pUVar7[0xb].monitor = pUVar10;
  pUVar10 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf7c,(void *)0x0);
  pUVar7[0xb].m_UnityRuntimeReferenceData.cachedPtr = pUVar10;
  pUVar4 = UnityEngine.Component::get_camera(pUVar7,(void *)0x0);
  if (pUVar4 == (UnityEngine_Camera *)0x0) {
    pUVar4 = (UnityEngine_Camera *)func_0x00e899f0();
  }
  if (pcRam01424948 == (code *)0x0) {
    pcRam01424948 = (code *)func_0x00e8c184("UnityEngine.Camera::set_nearClipPlane(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x005199b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424948)(pUVar4,0x461c4000);
  return;
}
