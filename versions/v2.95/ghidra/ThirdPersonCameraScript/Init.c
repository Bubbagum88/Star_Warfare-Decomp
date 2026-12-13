// ThirdPersonCameraScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
