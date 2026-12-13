// ThirdPersonStandardCameraScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ThirdPersonStandardCameraScript__ZoomToRPG (ThirdPersonStandardCameraScript_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x657d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::ZoomToRPG
               (ThirdPersonStandardCameraScript *__this,float deltaTime,void *method)

{
  UnityEngine_Vector3 from;
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 from_00;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 from_01;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined4 uVar3;
  UnityEngine_Camera *pUVar4;
  UnityEngine_Camera *pUVar5;
  undefined *method_00;
  int iVar6;
  void *method_01;
  float extraout_r0;
  undefined4 uVar7;
  void *method_02;
  void *method_03;
  void *extraout_r0_00;
  UnityEngine_Component *__this_01;
  void *method_04;
  void *method_05;
  void *extraout_r0_01;
  void *method_06;
  void *method_07;
  void *extraout_r0_02;
  UnityEngine_Transform *pUVar8;
  UnityEngine_Component *pUVar9;
  UnityEngine_Shader *pUVar10;
  undefined *unaff_r10;
  undefined4 unaff_r11;
  float fVar11;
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
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  float extraout_s2;
  float extraout_s2_00;
  float t;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float t_00;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float t_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 uVar12;
  undefined4 extraout_s3_03;
  float x;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  undefined4 extraout_s5_00;
  float z;
  float extraout_s5_01;
  float extraout_s5_02;
  float t_02;
  float t_03;
  float t_04;
  undefined8 unaff_d8;
  void *pvVar13;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar14;
  undefined8 uVar15;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 to;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 to_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 to_01;
  undefined4 in_stack_00000178;
  undefined8 uStack_138;
  int iStack_130;
  undefined1 auStack_12c [12];
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined4 uStack_110;
  undefined *puStack_10c;
  undefined4 uStack_108;
  void **ppvStack_104;
  void **ppvStack_100;
  void *pvStack_fc;
  void *pvStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  void *pvStack_ec;
  int iStack_e8;
  void *pvStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  void *pvStack_cc;
  void *pvStack_c8;
  undefined8 uStack_c4;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_48;
  float fStack_40;
  undefined1 auStack_3c [12];
  
  if (cRam0141c48c == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141c48c = '\x01';
  }
  pUVar4 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
  pUVar5 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar5 != (UnityEngine_Camera *)0x0) {
    unaff_r11 = 0;
    UnityEngine.Camera::get_fov(pUVar5,(void *)0x0);
    puVar2 = PTR_DAT_0127cb44;
    unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),__this->CAMERA_RPG_FOV);
    iVar6 = *(int *)PTR_DAT_0127cb44;
    uVar3 = extraout_s1;
    fVar11 = extraout_s2;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar2;
      uVar3 = extraout_s1_00;
      fVar11 = extraout_s2_00;
    }
    unaff_d8 = CONCAT44(method,method);
    uVar14 = FixedToFP(CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x48)),0,0,0,0x20);
    uVar14 = FloatVectorMult(uVar14,unaff_d8,2,0x20);
    fVar11 = UnityEngine.Mathf::Lerp
                       ((void *)0x0,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),fVar11,
                        method_00);
    unaff_r10 = method_00;
    if (pUVar4 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::set_fov(pUVar4,fVar11,method_01);
      uVar14 = FixedToFP(CONCAT44(extraout_s1_01,
                                  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48)),0,0,0,
                         0x20);
      uVar14 = FloatVectorMult(uVar14,unaff_d8,2,0x20);
      fVar11 = UnityEngine.Mathf::Lerp
                         ((void *)0x0,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),t,
                          (void *)__this->cameraDistance);
      __this->cameraDistance = extraout_r0;
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      a_00.y = (float)extraout_s1_02;
      a_00.x = fVar11;
      a_00.z = extraout_s2_01;
      UVar1 = UnityEngine.Vector3::op_Addition(auStack_3c,a_00,b,(void *)0x0);
      uVar14 = FixedToFP(CONCAT44(UVar1.y,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48)),0
                         ,0,0,0x20);
      uVar14 = FloatVectorMult(uVar14,unaff_d8,2,0x20);
      to.y = (float)b.y;
      to.x = (float)extraout_s3_00;
      to.z = b.z;
      from_01.z = UVar1.z;
      from_01.x = (float)(int)uVar14;
      from_01.y = (float)(int)((ulonglong)uVar14 >> 0x20);
      UnityEngine.Vector3::Lerp(&uStack_48,from_01,to,t_02,(void *)0x0);
      (__this->pivotPosition).z = fStack_40;
      (__this->pivotPosition).x = (float)(undefined4)uStack_48;
      (__this->pivotPosition).y = (float)uStack_48._4_4_;
      return;
    }
  }
  uVar14 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
  pUVar9 = (UnityEngine_Component *)uVar14;
  uStack_a0 = unaff_d8;
  if (cRam0141c490 == '\0') {
    uVar7 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    cRam0141c490 = '\x01';
  }
  pUVar4 = UnityEngine.Component::get_camera(pUVar9,(void *)0x0);
  pUVar5 = UnityEngine.Component::get_camera(pUVar9,(void *)0x0);
  if (pUVar5 != (UnityEngine_Camera *)0x0) {
    unaff_r11 = 0;
    UnityEngine.Camera::get_fov(pUVar5,(void *)0x0);
    unaff_r10 = PTR_DAT_0127cb44;
    pvVar13 = pUVar9[9].klass;
    iVar6 = *(int *)PTR_DAT_0127cb44;
    uVar7 = extraout_s1_03;
    uVar12 = extraout_s3_01;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)unaff_r10;
      uVar7 = extraout_s1_04;
      uVar12 = extraout_s3_02;
    }
    unaff_d8 = CONCAT44(uVar3,uVar3);
    iStack_f0 = 0;
    uVar15 = FixedToFP(CONCAT44(uVar7,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x48)),0,0,0,0x20);
    uVar14 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pvVar13),
                             CONCAT44(uVar12,0x3f19999a),2,0x20);
    uVar15 = FloatVectorMult(uVar15,unaff_d8,2,0x20);
    fVar11 = UnityEngine.Mathf::Lerp
                       ((void *)0x0,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),(float)uVar15,
                        method_02);
    if (pUVar4 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::set_fov(pUVar4,fVar11,method_03);
      uVar14 = FloatVectorMult(CONCAT44(extraout_s5_00,
                                        pUVar9[5].m_UnityRuntimeReferenceData.instanceID),
                               CONCAT44(extraout_s1_05,0x3d4ccccd),2,0x20);
      iStack_f0 = 0;
      uVar15 = FixedToFP(CONCAT44(extraout_s3_03,
                                  *(undefined4 *)(*(int *)(*(int *)unaff_r10 + 0x50) + 0x48)),0,0,0,
                         0x20);
      uVar15 = FloatVectorMult(uVar15,unaff_d8,2,0x20);
      fVar11 = UnityEngine.Mathf::Lerp
                         ((void *)0x0,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),(float)uVar15
                          ,pUVar9[6].klass);
      pUVar9[6].klass = extraout_r0_00;
      pvStack_c8 = pUVar9[2].klass;
      pvStack_cc = pUVar9[2].monitor;
      iVar6 = pUVar9[2].m_UnityRuntimeReferenceData.instanceID;
      uStack_a8 = 0;
      uStack_ac = 0;
      uStack_a4 = 0;
      iStack_f0 = 0;
      __this_00.y = (float)extraout_s1_06;
      __this_00.x = fVar11;
      __this_00.z = extraout_s2_02;
      UnityEngine.Vector3::_ctor(__this_00,x,y,z,&uStack_ac);
      pvStack_ec = pUVar9[4].monitor;
      iStack_e8 = pUVar9[4].m_UnityRuntimeReferenceData.instanceID;
      pvStack_e4 = pUVar9[4].m_UnityRuntimeReferenceData.cachedPtr;
      iStack_f0 = uStack_a4;
      uStack_e0 = 0;
      b_00.y = (float)extraout_s4_00;
      b_00.x = (float)extraout_s3_04;
      b_00.z = extraout_s5_01;
      a.y = (float)extraout_s1_07;
      a.x = (float)extraout_s0;
      a.z = extraout_s2_03;
      UVar1 = UnityEngine.Vector3::op_Addition(&uStack_b8,a,b_00,(void *)0x0);
      uVar14 = FixedToFP(CONCAT44(UVar1.y,*(undefined4 *)(*(int *)(*(int *)unaff_r10 + 0x50) + 0x48)
                                 ),0,0,0,0x20);
      uStack_dc = 0;
      uVar14 = FloatVectorMult(uVar14,unaff_d8,2,0x20);
      uStack_e0 = (undefined4)uVar14;
      pvStack_ec = (void *)uStack_b8;
      iStack_e8 = uStack_b4;
      pvStack_e4 = (void *)uStack_b0;
      to_00.y = (float)b_00.y;
      to_00.x = (float)extraout_s3_05;
      to_00.z = b_00.z;
      from_00.z = UVar1.z;
      from_00.x = (float)(int)uVar14;
      from_00.y = (float)(int)((ulonglong)uVar14 >> 0x20);
      iStack_f0 = iVar6;
      UnityEngine.Vector3::Lerp(&uStack_c4,from_00,to_00,t_03,(void *)0x0);
      pUVar9[2].m_UnityRuntimeReferenceData.instanceID = iStack_bc;
      pUVar9[2].klass = (void *)(undefined4)uStack_c4;
      pUVar9[2].monitor = (void *)uStack_c4._4_4_;
      return;
    }
  }
  func_0x00e899f0();
  __this_01 = pUVar9->klass;
  pvStack_fc = (pUVar9->m_UnityRuntimeReferenceData).cachedPtr;
  pvStack_f8 = pUVar9[1].klass;
  ppvStack_104 = &pUVar9[1].monitor;
  ppvStack_100 = &pUVar4[-5].monitor;
  uStack_f4 = 0x69aed;
  uStack_120 = unaff_d8;
  uStack_118 = unaff_d10;
  uStack_110 = uVar3;
  puStack_10c = unaff_r10;
  uStack_108 = unaff_r11;
  if (cRam0141c494 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6,in_stack_00000178,pUVar9->monitor,
                            (pUVar9->m_UnityRuntimeReferenceData).instanceID);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141c494 = '\x01';
  }
  pUVar4 = UnityEngine.Component::get_camera(__this_01,(void *)0x0);
  pUVar5 = UnityEngine.Component::get_camera(__this_01,(void *)0x0);
  if (pUVar5 != (UnityEngine_Camera *)0x0) {
    UnityEngine.Camera::get_fov(pUVar5,(void *)0x0);
    puVar2 = PTR_DAT_0127cb44;
    iVar6 = *(int *)PTR_DAT_0127cb44;
    uVar3 = extraout_s1_08;
    fVar11 = extraout_s2_04;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar2;
      uVar3 = extraout_s1_09;
      fVar11 = extraout_s2_05;
    }
    uVar15 = CONCAT44(in_stack_00000178,in_stack_00000178);
    uVar14 = FixedToFP(CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x48)),0,0,0,0x20);
    uVar14 = FloatVectorMult(uVar14,uVar15,2,0x20);
    fVar11 = UnityEngine.Mathf::Lerp
                       ((void *)0x0,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),fVar11,
                        method_04);
    if (pUVar4 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::set_fov(pUVar4,fVar11,method_05);
      uVar14 = FixedToFP(CONCAT44(extraout_s1_10,
                                  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48)),0,0,0,
                         0x20);
      uVar14 = FloatVectorMult(uVar14,uVar15,2,0x20);
      fVar11 = UnityEngine.Mathf::Lerp
                         ((void *)0x0,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),t_00,
                          __this_01[6].klass);
      __this_01[6].klass = extraout_r0_01;
      b_01.y = (float)extraout_s4_01;
      b_01.x = (float)extraout_s3_06;
      b_01.z = extraout_s5_02;
      UVar1.y = (float)extraout_s1_11;
      UVar1.x = fVar11;
      UVar1.z = extraout_s2_06;
      UVar1 = UnityEngine.Vector3::op_Addition(auStack_12c,UVar1,b_01,(void *)0x0);
      uVar14 = FixedToFP(CONCAT44(UVar1.y,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48)),0
                         ,0,0,0x20);
      uVar14 = FloatVectorMult(uVar14,uVar15,2,0x20);
      to_01.y = (float)b_01.y;
      to_01.x = (float)extraout_s3_07;
      to_01.z = b_01.z;
      from.z = UVar1.z;
      from.x = (float)(int)uVar14;
      from.y = (float)(int)((ulonglong)uVar14 >> 0x20);
      UnityEngine.Vector3::Lerp(&uStack_138,from,to_01,t_04,(void *)0x0);
      __this_01[2].m_UnityRuntimeReferenceData.instanceID = iStack_130;
      __this_01[2].klass = (void *)(undefined4)uStack_138;
      __this_01[2].monitor = (void *)uStack_138._4_4_;
      return;
    }
  }
  uVar14 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
  pUVar9 = (UnityEngine_Component *)uVar14;
  if (cRam0141c498 == '\0') {
    uVar7 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    cRam0141c498 = '\x01';
  }
  pUVar4 = UnityEngine.Component::get_camera(pUVar9,(void *)0x0);
  pUVar5 = UnityEngine.Component::get_camera(pUVar9,(void *)0x0);
  if (pUVar5 != (UnityEngine_Camera *)0x0) {
    UnityEngine.Camera::get_fov(pUVar5,(void *)0x0);
    puVar2 = PTR_DAT_0127cb44;
    iVar6 = *(int *)PTR_DAT_0127cb44;
    uVar7 = extraout_s1_12;
    fVar11 = extraout_s2_07;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar2;
      uVar7 = extraout_s1_13;
      fVar11 = extraout_s2_08;
    }
    uVar15 = CONCAT44(uVar3,uVar3);
    uVar14 = FixedToFP(CONCAT44(uVar7,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x48)),0,0,0,0x20);
    uVar14 = FloatVectorMult(uVar14,uVar15,2,0x20);
    fVar11 = UnityEngine.Mathf::Lerp
                       ((void *)0x0,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),fVar11,
                        method_06);
    if (pUVar4 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::set_fov(pUVar4,fVar11,method_07);
      uVar14 = FixedToFP(CONCAT44(extraout_s1_14,
                                  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48)),0,0,0,
                         0x20);
      uVar14 = FloatVectorMult(uVar14,uVar15,2,0x20);
      UnityEngine.Mathf::Lerp
                ((void *)0x0,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),t_01,pUVar9[6].klass);
      pUVar9[6].klass = extraout_r0_02;
      return;
    }
  }
  iVar6 = func_0x00e899f0();
  pUVar4 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (pUVar4 != (UnityEngine_Camera *)0x0) {
    pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar4,(void *)0x0);
    *(UnityEngine_Transform **)(iVar6 + 0xd4) = pUVar8;
    return;
  }
  pUVar9 = (UnityEngine_Component *)func_0x00e899f0();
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
  pUVar9[0xb].m_UnityRuntimeReferenceData.instanceID = (int)pUVar10;
  pUVar10 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf70,(void *)0x0);
  pUVar9[0xb].monitor = pUVar10;
  pUVar10 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf7c,(void *)0x0);
  pUVar9[0xb].m_UnityRuntimeReferenceData.cachedPtr = pUVar10;
  pUVar4 = UnityEngine.Component::get_camera(pUVar9,(void *)0x0);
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
