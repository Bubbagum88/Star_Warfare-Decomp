// ThirdPersonCameraScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ThirdPersonCameraScript___ctor (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x64b68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonCameraScript::_ctor(ThirdPersonCameraScript *__this,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if (cRam0141c470 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127c6d4;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x7a);
    method = (void *)((ulonglong)uVar3 >> 0x20);
    uVar2 = (undefined4)uVar3;
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar2;
    cRam0141c470 = '\x01';
  }
  func_0x00e87108(uVar2,method);
  pvVar1 = (void *)func_0x00e860a0(uVar2,5);
  __this->lastTransparentObjList = pvVar1;
  __this->winTime = -1.0;
  __this->CAMERA_AIM_FOV = 22.0;
  __this->CAMERA_NORMAL_FOV = 38.0;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// UnityEngine_Transform_o* ThirdPersonCameraScript__get_CameraTransform (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x64be0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform *
ThirdPersonCameraScript::get_CameraTransform(ThirdPersonCameraScript *__this,void *method)

{
  return __this->cameraTransform;
}



// UnityEngine_Vector2_o ThirdPersonCameraScript__get_ReticlePosition (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x64be8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
ThirdPersonCameraScript::get_ReticlePosition(ThirdPersonCameraScript *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector2 in_d0;
  
  pvVar1 = *(void **)((int)method + 0xa8);
  __this->klass = *(void **)((int)method + 0xa4);
  __this->monitor = pvVar1;
  return in_d0;
}



// void ThirdPersonCameraScript__set_ReticlePosition (ThirdPersonCameraScript_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x64bf4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonCameraScript::set_ReticlePosition
               (ThirdPersonCameraScript *__this,UnityEngine_Vector2 value,void *method)

{
  float in_r2;
  
  (__this->reticlePosition).x = (float)method;
  (__this->reticlePosition).y = in_r2;
  return;
}



// void ThirdPersonCameraScript__Init (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x64c00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonCameraScript::Init(ThirdPersonCameraScript *__this,void *method)

{
  float fVar1;
  undefined4 uVar2;
  GameApp *__this_00;
  GameWorld *__this_01;
  LocalPlayer *pLVar3;
  int iVar4;
  int iVar5;
  void *value;
  UnityEngine_Camera *pUVar6;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *pUVar7;
  uint uVar8;
  undefined4 *puVar9;
  float extraout_s0;
  float fVar10;
  undefined8 uVar11;
  UnityEngine_Quaternion UVar12;
  undefined4 extraout_s3;
  undefined1 auVar13 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined8 extraout_d1;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  float y;
  float z;
  float fStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  void *apvStack_68 [4];
  UnityEngine_Transform UStack_58;
  float fStack_48;
  UnityEngine_Transform UStack_40;
  void *pvStack_30;
  void *pvStack_2c;
  int iStack_28;
  void *pvStack_24;
  
  if (cRam0141c474 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar2;
    cRam0141c474 = '\x01';
  }
  pvStack_2c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_28 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_24 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_30 = (void *)0x0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_00 == (GameApp *)0x0) ||
     (__this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0), __this_01 == (GameWorld *)0x0))
  goto LAB_00068e8c;
  pLVar3 = GameWorld::GetPlayer(__this_01,(void *)0x0);
  pUVar7 = extraout_r1;
  if (pLVar3 != (LocalPlayer *)0x0) {
    pUVar7 = pLVar3->playerTransform;
    __this->target = pUVar7;
  }
  if (pLVar3 == (LocalPlayer *)0x0 || pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_00068e8c;
  UVar12 = UnityEngine.Transform::get_rotation(&UStack_40,pUVar7);
  pvStack_30 = UStack_40.klass;
  pvStack_2c = UStack_40.monitor;
  iStack_28 = UStack_40.m_UnityRuntimeReferenceData.instanceID;
  pvStack_24 = UStack_40.m_UnityRuntimeReferenceData.cachedPtr;
  auVar13._0_12_ =
       UnityEngine.Quaternion::get_eulerAngles
                 (UVar12,&UStack_58.m_UnityRuntimeReferenceData.cachedPtr);
  auVar13._12_4_ = extraout_s3;
  __this->angelH = fStack_48;
  fVar10 = (__this->cameraDistanceFromPlayerWhenIdle).x;
  fVar1 = (__this->cameraDistanceFromPlayerWhenIdle).y;
  (__this->cameraDistanceFromPlayer).z = (__this->cameraDistanceFromPlayerWhenIdle).z;
  (__this->cameraDistanceFromPlayer).x = fVar10;
  (__this->cameraDistanceFromPlayer).y = fVar1;
  pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (__this->target == (UnityEngine_Transform *)0x0) goto LAB_00068e8c;
  auVar14._0_12_ = UnityEngine.Transform::TransformPoint(&UStack_58,auVar13._0_12_,__this->target);
  auVar14._12_4_ = extraout_s3_00;
  if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_00068e8c;
  UnityEngine.Transform::set_position(pUVar7,auVar14._0_12_,UStack_58.klass);
  pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  UVar12 = UnityEngine.Quaternion::Euler
                     (apvStack_68,auVar14._0_4_,auVar14._4_4_,auVar14._8_4_,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_00068e8c;
  UnityEngine.Transform::set_rotation(pUVar7,UVar12,apvStack_68[0]);
  UnityEngine.Screen::set_lockCursor((void *)0x0,true,(void *)0x0);
  UnityEngine.Screen::set_showCursor((void *)0x0,true,(void *)0x0);
  iVar4 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uStack_70 = 0;
  uStack_74 = 0;
  auVar15._0_8_ = FixedToFP(CONCAT44(iVar4 / 2,iVar4 / 2),0,0,0,0x20);
  uStack_6c = 0;
  auVar15._8_8_ = FixedToFP(CONCAT44(iVar5 / 2,iVar5 / 2),0,0,0,0x20);
  UnityEngine.Vector3::_ctor
            (auVar15._0_12_,(float)((ulonglong)auVar15._8_8_ >> 0x20),y,z,&uStack_74);
  auVar16._0_8_ = UnityEngine.Vector2::op_Implicit(&fStack_7c,auVar15._0_12_,(void *)0x0);
  auVar16._8_8_ = extraout_d1;
  (__this->reticlePosition).x = fStack_7c;
  (__this->reticlePosition).y = fStack_78;
  iVar4 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar4 == 2) {
    auVar17._4_12_ = auVar16._4_12_;
    auVar17._0_4_ = __this->cameraSwingSpeed;
    uVar11 = FloatVectorMult(auVar17._0_8_,0x41a0000041a00000,2,0x20);
    fVar10 = (float)uVar11;
LAB_00068e08:
    __this->cameraSwingSpeed = fVar10;
  }
  else {
    iVar4 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    if (iVar4 == 0x3c0) {
      auVar18._4_12_ = auVar16._4_12_;
      auVar18._0_4_ = 0x3ecccccd;
      auVar19._12_4_ = auVar16._12_4_;
      auVar19._0_8_ = auVar18._0_8_;
      auVar19._8_4_ = __this->cameraSwingSpeed;
      uVar11 = FloatVectorMult(auVar19._8_8_,auVar19._0_8_,2,0x20);
      fVar10 = (float)uVar11;
      goto LAB_00068e08;
    }
  }
  uVar2 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar2);
  value = (void *)func_0x00e860a0(uVar2,0x20);
  if (value != (void *)0x0) {
    puVar9 = (undefined4 *)((int)value + 0x10);
    fVar10 = extraout_s0;
    for (uVar8 = 0; (int)uVar8 < (int)*(uint *)((int)value + 0xc); uVar8 = uVar8 + 1) {
      if (*(uint *)((int)value + 0xc) <= uVar8) {
        func_0x00e89b48();
        fVar10 = (float)func_0x00e89944();
      }
      *puVar9 = 0x42c80000;
      puVar9 = puVar9 + 1;
    }
    pUVar6 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar6 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::set_layerCullDistances(pUVar6,value,(void *)0x0);
      __this->started = true;
      pUVar6 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar6 != (UnityEngine_Camera *)0x0) {
        UnityEngine.Camera::set_fov(pUVar6,fVar10,(void *)__this->CAMERA_NORMAL_FOV);
        return;
      }
    }
  }
LAB_00068e8c:
  func_0x00e899f0();
  return;
}



// void ThirdPersonCameraScript__CreateScreenBlood (ThirdPersonCameraScript_o* __this, float damage, const MethodInfo* method);
// RVA 0x64e98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonCameraScript::CreateScreenBlood
               (ThirdPersonCameraScript *__this,float damage,void *method)

{
  return;
}



// void ThirdPersonCameraScript__ZoomIn (ThirdPersonCameraScript_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x64e9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonCameraScript::ZoomIn(ThirdPersonCameraScript *__this,float deltaTime,void *method)

{
  return;
}



// void ThirdPersonCameraScript__ZoomOut (ThirdPersonCameraScript_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x64ea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonCameraScript::ZoomOut(ThirdPersonCameraScript *__this,float deltaTime,void *method)

{
  return;
}



// void ThirdPersonCameraScript__Awake (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x64ea4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonCameraScript::Awake(ThirdPersonCameraScript *__this,void *method)

{
  UnityEngine_Camera *__this_00;
  UnityEngine_Transform *pUVar1;
  int iVar2;
  undefined4 uVar3;
  UnityEngine_Shader *pUVar4;
  
  __this_00 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_00 != (UnityEngine_Camera *)0x0) {
    pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
    __this->cameraTransform = pUVar1;
    return;
  }
  iVar2 = func_0x00e899f0();
  if (cRam0141c478 == '\0') {
    uVar3 = func_0x00e8f1d0(299);
    *(undefined4 *)PTR_DAT_0127cf6c = uVar3;
    uVar3 = func_0x00e8f1d0(300);
    *(undefined4 *)PTR_DAT_0127cf70 = uVar3;
    cRam0141c478 = '\x01';
  }
  pUVar4 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf6c,(void *)0x0);
  *(UnityEngine_Shader **)(iVar2 + 0x94) = pUVar4;
  pUVar4 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf70,(void *)0x0);
  *(UnityEngine_Shader **)(iVar2 + 0x90) = pUVar4;
  return;
}



// void ThirdPersonCameraScript__Start (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x64ec4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonCameraScript::Start(ThirdPersonCameraScript *__this,void *method)

{
  undefined4 uVar1;
  UnityEngine_Shader *pUVar2;
  
  if (cRam0141c478 == '\0') {
    uVar1 = func_0x00e8f1d0(299);
    *(undefined4 *)PTR_DAT_0127cf6c = uVar1;
    uVar1 = func_0x00e8f1d0(300);
    *(undefined4 *)PTR_DAT_0127cf70 = uVar1;
    cRam0141c478 = '\x01';
  }
  pUVar2 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf6c,(void *)0x0);
  __this->solidShader = pUVar2;
  pUVar2 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf70,(void *)0x0);
  __this->transparentShader = pUVar2;
  return;
}



// void ThirdPersonCameraScript__Update (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x64f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonCameraScript::Update(ThirdPersonCameraScript *__this,void *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (__this->cameraDistanceFromPlayerWhenIdle).x;
  fVar2 = (__this->cameraDistanceFromPlayerWhenIdle).y;
  (__this->cameraDistanceFromPlayer).z = (__this->cameraDistanceFromPlayerWhenIdle).z;
  (__this->cameraDistanceFromPlayer).x = fVar1;
  (__this->cameraDistanceFromPlayer).y = fVar2;
  return;
}



// void ThirdPersonCameraScript__LateUpdate (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x64f50

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonCameraScript::LateUpdate(ThirdPersonCameraScript *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  float extraout_r0;
  int iVar4;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined8 *extraout_r2;
  undefined4 extraout_r3;
  UnityEngine_Transform *pUVar5;
  undefined1 auVar6 [12];
  UnityEngine_Vector3 UVar7;
  undefined1 extraout_var [12];
  undefined1 auVar8 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  UnityEngine_Quaternion UVar20;
  undefined1 extraout_var_02 [12];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float t;
  undefined8 uVar23;
  undefined8 uVar24;
  void *apvStack_84 [3];
  undefined1 auStack_78 [20];
  float fStack_64;
  void *apvStack_60 [4];
  void *apvStack_50 [4];
  
  if (cRam0141c47c == '\0') {
    uVar3 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar3;
    uVar3 = func_0x00e8f1d0(0x12d);
    *(undefined4 *)PTR_DAT_0127cf74 = uVar3;
    uVar3 = func_0x00e8f1d0(0x12e);
    *(undefined4 *)PTR_DAT_0127cf78 = uVar3;
    cRam0141c47c = '\x01';
  }
  if ((__this->started == false) ||
     (bVar2 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)__this->target,(UnityEngine_Object *)0x0,
                         (void *)0x0), bVar2)) {
    return;
  }
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  __this->deltaTime = extraout_r0;
  iVar4 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if ((iVar4 == 8) ||
     (iVar4 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar4 == 0xb)) {
    uVar23 = 0;
    uVar24 = 0;
  }
  else {
    if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UnityEngine.Input::GetAxis((void *)0x0,*(System_String **)PTR_DAT_0127cf74,(void *)0x0);
    puVar1 = PTR_DAT_0127cf78;
    uVar23 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x41f0000041f00000,2,0x20);
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    uVar24 = FloatVectorMult(uVar23,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
    UnityEngine.Input::GetAxis((void *)0x0,*(System_String **)puVar1,(void *)0x0);
    uVar23 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x41f0000041f00000,2,0x20);
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    auVar8._4_12_ = extraout_var;
    auVar8._0_4_ = 0x3cf5c28f;
    uVar23 = FloatVectorMult(uVar23,CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
    uVar24 = FloatVectorMult(uVar24,auVar8._0_8_,2,0x20);
    uVar23 = FloatVectorMult(uVar23,auVar8._0_8_,2,0x20);
  }
  UnityEngine.Time::get_timeScale((void *)0x0,(void *)0x0);
  auVar9._8_8_ = extraout_var_00._4_8_;
  auVar9._0_8_ = CONCAT44(extraout_r0_04,extraout_r0_04);
  auVar6 = auVar9._4_12_;
  if (extraout_r0_04 != 0.0) {
    auVar10._12_4_ = extraout_var_00._8_4_;
    auVar10._8_4_ = __this->cameraSwingSpeed;
    auVar10._0_8_ = auVar9._0_8_;
    auVar11._4_12_ = auVar10._4_12_;
    auVar11._0_4_ = __this->angelH;
    auVar12._8_8_ = auVar10._8_8_;
    uVar24 = FloatVectorMult(uVar24,auVar12._8_8_,2,0x20);
    auVar12._0_8_ = FloatVectorAdd(auVar11._0_8_,uVar24,2);
    uVar23 = FloatVectorMult(uVar23,auVar12._8_8_,2,0x20);
    __this->angelH = (float)auVar12._0_8_;
    auVar13._4_12_ = auVar12._4_12_;
    auVar13._0_4_ = __this->angelV;
    auVar14._0_8_ = FloatVectorAdd(auVar13._0_8_,uVar23,2);
    __this->angelV = (float)auVar14._0_8_;
    auVar14._8_8_ = auVar12._8_8_;
    auVar6 = auVar14._4_12_;
  }
  if (__this->isAngelVFixed == false) {
    auVar17._0_4_ = __this->angelV;
    auVar17._4_12_ = auVar6;
    auVar6 = auVar17._0_12_;
  }
  else {
    auVar15._0_4_ = __this->fixedAngelV;
    auVar15._4_12_ = auVar6;
    __this->angelV = auVar15._0_4_;
    auVar16._0_8_ = auVar15._0_8_;
    auVar16._8_8_ = auVar6._4_8_;
    auVar6 = auVar16._0_12_;
  }
  UnityEngine.Mathf::Clamp((void *)0x0,auVar6._0_4_,auVar6._4_4_,auVar6._8_4_,(void *)auVar6._0_4_);
  auVar18._0_8_ = extraout_var_01._0_8_ << 0x20;
  __this->angelV = extraout_r0_05;
  auVar18._12_4_ = extraout_var_01._8_4_;
  auVar18._8_4_ = __this->drx;
  auVar19._4_12_ = auVar18._4_12_;
  auVar19._0_4_ = __this->angelH;
  uVar24 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),auVar18._8_8_,2);
  pUVar5 = __this->cameraTransform;
  uVar23 = FloatVectorAdd(auVar19._0_8_,CONCAT44(extraout_s5,__this->dry),2);
  UVar20 = UnityEngine.Quaternion::Euler
                     (apvStack_50,(float)uVar23,(float)((ulonglong)uVar23 >> 0x20),(float)uVar24,
                      (void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::set_rotation(pUVar5,UVar20,apvStack_50[0]);
    pUVar5 = __this->target;
    UVar20 = UnityEngine.Quaternion::Euler(apvStack_60,UVar20.x,UVar20.y,UVar20.z,(void *)0x0);
    if (pUVar5 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::set_rotation(pUVar5,UVar20,apvStack_60[0]);
      if (__this->target != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::TransformPoint
                  ((UnityEngine_Transform *)(auStack_78 + 0xc),UVar20._0_12_,__this->target);
        (__this->moveTo).z = fStack_64;
        (__this->moveTo).x = (float)auStack_78._12_4_;
        (__this->moveTo).y = (float)auStack_78._16_4_;
        pUVar5 = __this->cameraTransform;
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_78,pUVar5);
          UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
          auVar21._4_12_ = extraout_var_02;
          auVar21._0_4_ = 0x42c80000;
          auVar22._8_8_ = extraout_var_02._4_8_;
          auVar22._0_8_ =
               FloatVectorMult(CONCAT44(extraout_r0_06,extraout_r0_06),auVar21._0_8_,2,0x20);
          UVar7.x = extraout_var_02._8_4_;
          UVar7.y = (float)extraout_s4;
          UVar7.z = extraout_s5_00;
          UVar7 = UnityEngine.Vector3::Lerp(apvStack_84,auVar22._0_12_,UVar7,t,(void *)0x0);
          UnityEngine.Transform::set_position(pUVar5,UVar7,apvStack_84[0]);
          iVar4 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
          if (iVar4 == 8) {
            __this->deltaTime = 0.0;
            return;
          }
          iVar4 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
          if (iVar4 == 0xb) {
            __this->deltaTime = 0.0;
            return;
          }
          return;
        }
      }
    }
  }
  uVar23 = func_0x00e899f0();
  *extraout_r2 = uVar23;
  *(undefined8 **)(extraout_r2 + 1) = extraout_r2;
  *(undefined4 *)((int)extraout_r2 + 0xc) = extraout_r3;
  *(void ***)(extraout_r2 + 2) = apvStack_50 + 0x12;
  return;
}



