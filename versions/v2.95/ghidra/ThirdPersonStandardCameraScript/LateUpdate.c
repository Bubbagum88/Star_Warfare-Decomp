// ThirdPersonStandardCameraScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ThirdPersonStandardCameraScript__LateUpdate (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x65f14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::LateUpdate
               (ThirdPersonStandardCameraScript *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  byte bVar3;
  undefined *puVar4;
  undefined *puVar5;
  UnityEngine_Vector2 UVar6;
  UnityEngine_Vector2 UVar7;
  LocalPlayer *pLVar8;
  bool bVar9;
  undefined4 uVar10;
  UnityEngine_Camera *pUVar11;
  float extraout_r0;
  GameApp *__this_02;
  GameWorld *__this_03;
  LocalPlayer *__this_04;
  int iVar12;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  uint uVar13;
  InputInfo *__this_05;
  WeaponAdjuster *pWVar14;
  float distance;
  void *pvVar15;
  UnityEngine_Collider *__this_06;
  UnityEngine_GameObject *pUVar16;
  UnityEngine_Renderer *pUVar17;
  void *pvVar18;
  undefined4 extraout_r0_05;
  float extraout_r0_06;
  undefined4 extraout_r0_07;
  int iVar19;
  InputController *extraout_r1;
  InputController *pIVar20;
  void *method_00;
  int extraout_r1_00;
  void *method_01;
  int iVar21;
  void *method_02;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  PlayerState *pPVar22;
  UnityEngine_Transform *pUVar23;
  RemotePlayer **ppRVar24;
  UnityEngine_Material *__this_07;
  int iVar25;
  LocalPlayer *unaff_r6;
  LocalPlayer *__this_08;
  ThirdPersonStandardCameraScript *pTVar26;
  UnityEngine_Transform *__this_09;
  undefined4 uVar27;
  int *piVar28;
  char cVar29;
  float in_s0;
  float extraout_s0;
  float fVar30;
  undefined1 auVar31 [12];
  undefined1 extraout_var [12];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  UnityEngine_Quaternion UVar44;
  undefined1 extraout_var_01 [12];
  undefined1 auVar45 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  UnityEngine_Vector3 UVar32;
  float d;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar52 [16];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 extraout_var_05 [12];
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float fVar57;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float fVar58;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  undefined4 extraout_s5_08;
  float t;
  undefined8 unaff_d8;
  undefined8 uVar59;
  undefined8 unaff_d9;
  undefined8 uVar60;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 to;
  undefined4 in_stack_000000b8;
  float fVar61;
  UnityEngine_RaycastHit *hitInfo;
  void *in_stack_fffffe6c;
  UnityEngine_Transform *pUStack_178;
  uint uStack_174;
  UnityEngine_Transform UStack_170;
  UnityEngine_Transform UStack_158;
  undefined1 auStack_13c [12];
  UnityEngine_Vector2 UStack_130;
  void *pvStack_128;
  undefined1 auStack_124 [12];
  undefined8 uStack_118;
  float fStack_110;
  undefined1 auStack_10c [4];
  LocalPlayer *pLStack_108;
  UnityEngine_Transform UStack_100;
  UnityEngine_Transform UStack_e8;
  void *pvStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  void *apvStack_c4 [4];
  void *apvStack_b4 [4];
  undefined1 auStack_a4 [4];
  void *pvStack_a0;
  InputInfo *apIStack_9c [2];
  undefined1 auStack_94 [12];
  UnityEngine_RaycastHit UStack_88;
  UnityEngine_Vector2 UStack_5c;
  UnityEngine_Vector2 UStack_54;
  float fStack_4c;
  float fStack_48;
  UnityEngine_Vector2 UStack_44;
  void *pvStack_3c;
  float fStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141c4a0 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    uVar10 = func_0x00e8e7f8(0xd8);
    *(undefined4 *)PTR_DAT_0127cc90 = uVar10;
    uVar10 = func_0x00e8f1d0(0x12d);
    *(undefined4 *)PTR_DAT_0127cf74 = uVar10;
    uVar10 = func_0x00e8f1d0(0x12e);
    *(undefined4 *)PTR_DAT_0127cf78 = uVar10;
    uVar10 = func_0x00e8f1d0(0x130);
    *(undefined4 *)PTR_DAT_0127cf80 = uVar10;
    uVar10 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar10;
    cRam0141c4a0 = '\x01';
    in_s0 = extraout_s0;
  }
  UStack_5c.x = 0.0;
  UStack_5c.y = 0.0;
  UStack_54.x = 0.0;
  UStack_54.y = 0.0;
  UStack_88.m_UV.x = 0.0;
  UStack_88.m_UV.y = 0.0;
  UStack_88.m_Collider = (UnityEngine_Collider *)0x0;
  UStack_44.x = 0.0;
  UStack_44.y = 0.0;
  fStack_48 = 0.0;
  UStack_88.m_Normal.y = 0.0;
  UStack_88.m_Normal.z = 0.0;
  UStack_88.m_FaceID = 0;
  UStack_88.m_Distance = 0.0;
  auStack_94._0_4_ = (void *)0x0;
  auStack_94._4_4_ = (void *)0x0;
  pvStack_3c = (void *)0x0;
  fStack_4c = 0.0;
  UStack_88.m_Point.x = 0.0;
  UStack_88.m_Point.y = 0.0;
  UStack_88.m_Point.z = 0.0;
  UStack_88.m_Normal.x = 0.0;
  auStack_94._8_4_ = 0.0;
  if (__this->started == false) {
    return;
  }
  bVar9 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->target,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar9) {
    return;
  }
  pUVar11 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar11 == (UnityEngine_Camera *)0x0) goto LAB_0006ab14;
  UnityEngine.Camera::set_nearClipPlane(pUVar11,in_s0,(void *)0x3e99999a);
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  __this->deltaTime = extraout_r0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_02 == (GameApp *)0x0) ||
     (__this_03 = GameApp::GetGameWorld(__this_02,(void *)0x0), __this_03 == (GameWorld *)0x0))
  goto LAB_0006ab14;
  __this_04 = GameWorld::GetPlayer(__this_03,(void *)0x0);
  pIVar20 = extraout_r1;
  if (__this_04 != (LocalPlayer *)0x0) {
    pIVar20 = __this_04-><inputController>k__BackingField;
  }
  unaff_r6 = __this_04;
  if (__this_04 == (LocalPlayer *)0x0 || pIVar20 == (InputController *)0x0) goto LAB_0006ab14;
  InputController::get_CameraRotation((InputController *)apIStack_9c,pIVar20);
  if (__this_04-><inputController>k__BackingField == (InputController *)0x0) goto LAB_0006ab14;
  uVar59 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),apIStack_9c[0]);
  InputController::get_CameraRotation
            ((InputController *)auStack_a4,__this_04-><inputController>k__BackingField);
  uVar60 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pvStack_a0);
  iVar12 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if ((iVar12 != 8) &&
     (iVar12 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar12 != 0xb)) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UnityEngine.Input::GetAxis((void *)0x0,*(System_String **)PTR_DAT_0127cf74,(void *)0x0);
    uVar59 = CONCAT44(extraout_r0_00,extraout_r0_00);
    UnityEngine.Input::GetAxis((void *)0x0,*(System_String **)PTR_DAT_0127cf78,(void *)0x0);
    uVar60 = CONCAT44(extraout_r0_01,extraout_r0_01);
  }
  UnityEngine.Time::get_timeScale((void *)0x0,(void *)0x0);
  auVar33._8_8_ = extraout_var._4_8_;
  auVar33._0_8_ = CONCAT44(extraout_r0_02,extraout_r0_02);
  auVar31 = auVar33._4_12_;
  if (extraout_r0_02 != 0.0) {
    auVar34._12_4_ = extraout_var._8_4_;
    auVar34._8_4_ = __this->cameraSwingSpeed;
    auVar34._0_8_ = auVar33._0_8_;
    auVar35._4_12_ = auVar34._4_12_;
    auVar35._0_4_ = __this->angelH;
    auVar36._8_8_ = auVar34._8_8_;
    uVar59 = FloatVectorMult(uVar59,auVar36._8_8_,2,0x20);
    auVar36._0_8_ = FloatVectorAdd(auVar35._0_8_,uVar59,2);
    uVar59 = FloatVectorMult(uVar60,auVar36._8_8_,2,0x20);
    __this->angelH = (float)auVar36._0_8_;
    auVar37._4_12_ = auVar36._4_12_;
    auVar37._0_4_ = __this->angelV;
    auVar38._0_8_ = FloatVectorAdd(auVar37._0_8_,uVar59,2);
    __this->angelV = (float)auVar38._0_8_;
    auVar38._8_8_ = auVar36._8_8_;
    auVar31 = auVar38._4_12_;
  }
  if (__this->isAngelVFixed == false) {
    auVar41._0_4_ = __this->angelV;
    auVar41._4_12_ = auVar31;
    auVar31 = auVar41._0_12_;
  }
  else {
    auVar39._0_4_ = __this->fixedAngelV;
    auVar39._4_12_ = auVar31;
    __this->angelV = auVar39._0_4_;
    auVar40._0_8_ = auVar39._0_8_;
    auVar40._8_8_ = auVar31._4_8_;
    auVar31 = auVar40._0_12_;
  }
  UnityEngine.Mathf::Clamp
            ((void *)0x0,auVar31._0_4_,auVar31._4_4_,auVar31._8_4_,(void *)auVar31._0_4_);
  auVar42._0_8_ = extraout_var_00._0_8_ << 0x20;
  __this->angelV = extraout_r0_03;
  auVar42._12_4_ = extraout_var_00._8_4_;
  auVar42._8_4_ = __this->drx;
  auVar43._4_12_ = auVar42._4_12_;
  auVar43._0_4_ = __this->angelH;
  uVar60 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),auVar42._8_8_,2);
  pUVar23 = __this->cameraTransform;
  uVar59 = FloatVectorAdd(auVar43._0_8_,CONCAT44(extraout_s5,__this->dry),2);
  UVar44 = UnityEngine.Quaternion::Euler
                     (apvStack_b4,(float)uVar59,(float)((ulonglong)uVar59 >> 0x20),(float)uVar60,
                      (void *)0x0);
  if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_0006ab14;
  UnityEngine.Transform::set_rotation(pUVar23,UVar44,apvStack_b4[0]);
  bVar9 = Player::InPlayingState((Player *)__this_04,method_00);
  if (bVar9) {
    pUVar23 = __this->target;
    UVar44 = UnityEngine.Quaternion::Euler(apvStack_c4,UVar44.x,UVar44.y,UVar44.z,(void *)0x0);
    if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_0006ab14;
    UnityEngine.Transform::set_rotation(pUVar23,UVar44,apvStack_c4[0]);
    if ((__this_04->playerSkill == (PlayerSkill *)0x0) ||
       (PlayerSkill::GetSkill(__this_04->playerSkill,0x1b,method_02),
       __this_04->weapon == (Weapon *)0x0)) goto LAB_0006ab14;
    func_0x00e97d5c(&fStack_38,6);
    uVar13 = (*(code *)*puStack_34)(fStack_38);
    puVar4 = PTR_DAT_0127cc68;
    auVar45._12_4_ = 0;
    auVar45._0_12_ = extraout_var_01;
    auVar45 = auVar45 << 0x20;
    if ((extraout_r0_04 <= 0.0) || ((uVar13 < 0x16 && ((1 << (uVar13 & 0xff) & 0x204908U) != 0)))) {
      pPVar22 = __this_04-><State>k__BackingField;
      iVar12 = *(int *)PTR_DAT_0127cc68;
      fVar57 = extraout_s4;
      fVar58 = extraout_s5_00;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
        auVar1._12_4_ = 0;
        auVar1._0_12_ = extraout_var_02;
        auVar45 = auVar1 << 0x20;
        iVar12 = *(int *)puVar4;
        fVar57 = extraout_s4_00;
        fVar58 = extraout_s5_01;
      }
      if (pPVar22 == *(PlayerState **)(*(int *)(iVar12 + 0x50) + 0xc)) {
        if ((__this_04->weapon == (Weapon *)0x0) ||
           (pWVar14 = Weapon::get_Adjuster(__this_04->weapon,(void *)0x0),
           pWVar14 == (WeaponAdjuster *)0x0)) goto LAB_0006ab14;
        auVar47._4_12_ = auVar45._4_12_;
        auVar47._0_4_ = pWVar14->angleOffsetH;
        fVar57 = extraout_s4_02;
        fVar58 = extraout_s5_03;
      }
      else {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = auVar45._8_8_;
        auVar47 = auVar2 << 0x40;
      }
    }
    else {
      pIVar20 = __this_04-><inputController>k__BackingField;
      __this_05 = (InputInfo *)0x0;
      if (pIVar20 != (InputController *)0x0) {
        __this_05 = pIVar20->inputInfo;
      }
      if (pIVar20 == (InputController *)0x0 || __this_05 == (InputInfo *)0x0) goto LAB_0006ab14;
      InputInfo::IsMoving(__this_05,(void *)0x0);
      if ((__this_04->weapon == (Weapon *)0x0) ||
         (pWVar14 = Weapon::get_Adjuster(__this_04->weapon,(void *)0x0),
         pWVar14 == (WeaponAdjuster *)0x0)) goto LAB_0006ab14;
      auVar46._4_12_ = auVar45._4_12_;
      auVar46._0_4_ = pWVar14->angleOffsetH;
      auVar47._8_8_ = auVar45._8_8_;
      auVar47._0_8_ = FloatVectorAdd(auVar46._0_8_,0x4140000041400000,2);
      fVar57 = extraout_s4_01;
      fVar58 = extraout_s5_02;
    }
    auVar48._12_4_ = auVar47._12_4_;
    auVar48._0_8_ = auVar47._0_8_;
    auVar48._8_4_ = __this->weaponAngleH;
    fVar30 = auVar47._0_4_;
    bVar3 = (byte)(((uint)(auVar48._8_4_ == fVar30) << 0x1e) >> 0x18);
    cVar29 = -((char)((byte)(((uint)(auVar48._8_4_ < fVar30) << 0x1f) >> 0x18) | bVar3) >> 7);
    if ((bool)(bVar3 >> 6) || (bool)cVar29 != (NAN(auVar48._8_4_) || NAN(fVar30))) {
      if (cVar29 != '\0') {
        auVar48._8_8_ = FloatVectorAdd(auVar48._8_8_,0x3f8000003f800000,2);
        __this->weaponAngleH = (float)auVar48._8_8_;
        if (fVar30 < (float)auVar48._8_8_) goto LAB_0006a36c;
      }
    }
    else {
      auVar48._8_8_ = FloatVectorAdd(auVar48._8_8_,0xbf800000bf800000,2);
      __this->weaponAngleH = (float)auVar48._8_8_;
      if ((float)auVar48._8_8_ < fVar30) {
LAB_0006a36c:
        __this->weaponAngleH = fVar30;
        auVar48._8_8_ = auVar48._0_8_;
      }
    }
    pUVar23 = __this->target;
    uStack_cc = 0;
    pvStack_d0 = (void *)0x0;
    uStack_c8 = 0;
    UnityEngine.Vector3::_ctor(auVar48._0_12_,auVar48._12_4_,fVar57,fVar58,&pvStack_d0);
    if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_0006ab14;
    UnityEngine.Transform::Rotate(pUVar23,auVar48._0_12_,pvStack_d0);
  }
  pUVar23 = __this->cameraTransform;
  UVar32 = UnityEngine.Vector3::get_forward
                     (&UStack_e8.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
  if (pUVar23 != (UnityEngine_Transform *)0x0) {
    UVar32 = UnityEngine.Transform::TransformDirection(&UStack_e8,UVar32,pUVar23);
    auStack_94._8_4_ = UStack_e8.m_UnityRuntimeReferenceData.instanceID;
    auStack_94._0_4_ = UStack_e8.klass;
    auStack_94._4_4_ = UStack_e8.monitor;
    UVar32 = UnityEngine.Vector3::get_normalized
                       (UVar32,&UStack_100.m_UnityRuntimeReferenceData.cachedPtr);
    if (__this->target != (UnityEngine_Transform *)0x0) {
      auVar49._0_12_ = UnityEngine.Transform::TransformPoint(&UStack_100,UVar32,__this->target);
      auVar49._12_4_ = d;
      auVar50._4_12_ = auVar49._4_12_;
      auVar50._0_4_ = __this->cameraDistance;
      auVar51._0_8_ = auVar50._0_8_;
      auVar51._8_8_ = auVar49._8_8_;
      UVar32 = UnityEngine.Vector3::op_Multiply(auStack_10c,auVar51._0_12_,d,(void *)0x0);
      b.y = (float)extraout_s4_03;
      b.x = (float)extraout_s3;
      b.z = extraout_s5_04;
      UnityEngine.Vector3::op_Subtraction(&uStack_118,UVar32,b,(void *)0x0);
      (__this->moveTo).z = fStack_110;
      (__this->moveTo).x = (float)(undefined4)uStack_118;
      (__this->moveTo).y = (float)uStack_118._4_4_;
      unaff_r6 = pLStack_108;
      if (__this_04->playerTransform != (UnityEngine_Transform *)0x0) {
        unaff_r6 = (LocalPlayer *)(__this->moveTo).y;
        UVar32 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)auStack_124,__this_04->playerTransform);
        b_00.y = (float)extraout_s4_04;
        b_00.x = (float)extraout_s3_00;
        b_00.z = extraout_s5_05;
        UnityEngine.Vector3::op_Subtraction(&UStack_130,UVar32,b_00,(void *)0x0);
        pvStack_3c = pvStack_128;
        UStack_44 = UStack_130;
        if (__this_04->playerTransform != (UnityEngine_Transform *)0x0) {
          auVar52._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_13c,__this_04->playerTransform);
          __this_00.m_Origin.y = (float)auStack_13c._0_4_;
          __this_00.m_Origin.x = (float)&UStack_5c;
          __this_00.m_Origin.z = (float)auStack_13c._4_4_;
          __this_00.m_Direction.x = (float)auStack_13c._8_4_;
          __this_00.m_Direction.y = UStack_44.x;
          __this_00.m_Direction.z = UStack_44.y;
          UVar32.y = (float)extraout_s4_05;
          UVar32.x = (float)extraout_s3_01;
          UVar32.z = extraout_s5_06;
          auVar52._12_4_ = extraout_s3_01;
          UnityEngine.Ray::_ctor(__this_00,auVar52._0_12_,UVar32,pvStack_3c);
          UnityEngine.Vector3::get_magnitude(auVar52._0_12_,&UStack_44);
          fVar61 = fStack_48;
          fVar30 = fStack_4c;
          UVar6 = UStack_5c;
          puVar4 = PTR_DAT_0127cc1c;
          iVar12 = *(int *)PTR_DAT_0127cc1c;
          fVar57 = UStack_54.x;
          fVar58 = UStack_54.y;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
             (pUStack_178 = (UnityEngine_Transform *)UStack_5c.x, *(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *(int *)puVar4;
          }
          UVar7 = UStack_5c;
          uVar10 = 0;
          hitInfo = &UStack_88;
          unaff_r6 = (LocalPlayer *)(1 << (*(uint *)(*(int *)(iVar12 + 0x50) + 4) & 0x1f));
          pvVar15 = (void *)(1 << (*(uint *)(*(int *)(iVar12 + 0x50) + 0x10) & 0x1f) |
                            (uint)unaff_r6);
          ray.m_Direction.y = fVar30;
          ray.m_Direction.x = fVar58;
          ray.m_Direction.z = fVar61;
          ray.m_Origin.z = fVar57;
          UStack_5c.x = UVar6.x;
          UStack_5c.y = UVar6.y;
          ray.m_Origin.x = UStack_5c.x;
          ray.m_Origin.y = UStack_5c.y;
          fVar57 = distance;
          UStack_5c = UVar7;
          bVar9 = UnityEngine.Physics::Raycast
                            ((void *)0x0,ray,hitInfo,distance,(int)distance,pvVar15);
          pUVar11 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
          if (pUVar11 != (UnityEngine_Camera *)0x0) {
            if (bVar9) {
              UnityEngine.Camera::set_useOcclusionCulling(pUVar11,false,(void *)0x0);
              __this_01.m_Normal.z = fVar30;
              __this_01.m_Normal.y = fVar58;
              __this_01.m_FaceID = (int)fVar61;
              __this_01.m_Distance = (float)hitInfo;
              __this_01.m_UV.x = fVar57;
              __this_01.m_UV.y = (float)pvVar15;
              __this_01.m_Collider = (UnityEngine_Collider *)uVar10;
              __this_01.m_Point.y = 0.0;
              __this_01.m_Point.x = (float)&UStack_88;
              __this_01.m_Normal.x = (float)extraout_r3;
              __this_01.m_Point.z = (float)extraout_r2;
              __this_06 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffe6c);
              if ((__this_06 == (UnityEngine_Collider *)0x0) ||
                 (pUVar16 = UnityEngine.Component::get_gameObject
                                      ((UnityEngine_Component *)__this_06,(void *)0x0),
                 pUVar16 == (UnityEngine_GameObject *)0x0)) goto LAB_0006ab14;
              pUVar17 = UnityEngine.GameObject::get_renderer(pUVar16,(void *)0x0);
              bVar9 = UnityEngine.Object::op_Equality
                                ((void *)0x0,(UnityEngine_Object *)pUVar17,(UnityEngine_Object *)0x0
                                 ,(void *)0x0);
              if ((bVar9) &&
                 (((pUVar23 = UnityEngine.GameObject::get_transform(pUVar16,(void *)0x0),
                   pUVar23 == (UnityEngine_Transform *)0x0 ||
                   (pUVar23 = UnityEngine.Transform::get_parent(pUVar23,(void *)0x0),
                   pUVar23 == (UnityEngine_Transform *)0x0)) ||
                  (pUVar16 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)pUVar23,(void *)0x0),
                  pUVar16 == (UnityEngine_GameObject *)0x0)))) goto LAB_0006ab14;
              pUVar17 = UnityEngine.GameObject::get_renderer(pUVar16,(void *)0x0);
              bVar9 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)pUVar17,(UnityEngine_Object *)0x0
                                 ,(void *)0x0);
              if (bVar9) {
                if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                UnityEngine.GameObject::set_layer
                          (pUVar16,*(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x10),(void *)0x0);
                pLVar8 = (LocalPlayer *)0x4;
                do {
                  __this_08 = pLVar8;
                  pvVar15 = __this->lastTransparentObjList;
                  if (pvVar15 == (void *)0x0) goto LAB_0006ab14;
                  ppRVar24 = &__this_08[-1].mAimPlayer;
                  if (*(undefined1 **)((int)pvVar15 + 0xc) <= ppRVar24) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar12 = *(int *)((int)pvVar15 + (int)__this_08 * 4);
                  unaff_r6 = __this_08;
                  if (iVar12 == 0) goto LAB_0006ab14;
                  bVar9 = UnityEngine.Object::op_Equality
                                    ((void *)0x0,*(UnityEngine_Object **)(iVar12 + 8),
                                     (UnityEngine_Object *)pUVar16,(void *)0x0);
                  if (bVar9) break;
                  pvVar15 = __this->lastTransparentObjList;
                  if (pvVar15 == (void *)0x0) goto LAB_0006ab14;
                  if (*(undefined1 **)((int)pvVar15 + 0xc) <= ppRVar24) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar12 = *(int *)((int)pvVar15 + (int)__this_08 * 4);
                  if (iVar12 == 0) goto LAB_0006ab14;
                  bVar9 = UnityEngine.Object::op_Equality
                                    ((void *)0x0,*(UnityEngine_Object **)(iVar12 + 8),
                                     (UnityEngine_Object *)0x0,(void *)0x0);
                  if (bVar9) {
                    pvVar15 = __this->lastTransparentObjList;
                    if (pvVar15 == (void *)0x0) goto LAB_0006ab14;
                    if (*(undefined1 **)((int)pvVar15 + 0xc) <= ppRVar24) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar12 = *(int *)((int)pvVar15 + (int)__this_08 * 4);
                    if (iVar12 == 0) goto LAB_0006ab20;
                    *(UnityEngine_GameObject **)(iVar12 + 8) = pUVar16;
                    if (__this_08 != (LocalPlayer *)0x3) {
                      pvVar15 = __this->lastTransparentObjList;
                      if (pvVar15 == (void *)0x0) goto LAB_0006ab14;
                      if (*(undefined1 **)((int)pvVar15 + 0xc) <= ppRVar24) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      pUVar17 = UnityEngine.GameObject::get_renderer(pUVar16,(void *)0x0);
                      if (pUVar17 == (UnityEngine_Renderer *)0x0) goto LAB_0006ab14;
                      pvVar18 = UnityEngine.Renderer::get_materials(pUVar17,(void *)0x0);
                      iVar12 = extraout_r1_00;
                      if (pvVar18 != (void *)0x0) {
                        iVar12 = *(int *)((int)pvVar15 + (int)__this_08 * 4);
                        pUStack_178 = (UnityEngine_Transform *)ppRVar24;
                      }
                      if (pvVar18 == (void *)0x0 || iVar12 == 0) goto LAB_0006ab14;
                      uVar27 = *(undefined4 *)((int)pvVar18 + 0xc);
                      uVar10 = *(undefined4 *)PTR_DAT_0127cc90;
                      func_0x00e87108(uVar10);
                      uVar10 = func_0x00e860a0(uVar10,uVar27);
                      *(undefined4 *)(*(int *)((int)pvVar15 + (int)__this_08 * 4) + 0xc) = uVar10;
                      pUVar17 = UnityEngine.GameObject::get_renderer(pUVar16,(void *)0x0);
                      if (pUVar17 == (UnityEngine_Renderer *)0x0) goto LAB_0006ab14;
                      pvVar15 = UnityEngine.Renderer::get_materials(pUVar17,(void *)0x0);
                      puVar5 = PTR_DAT_0127cf80;
                      puVar4 = PTR_DAT_0127c8a4;
                      if (pvVar15 == (void *)0x0) goto LAB_0006ab10;
                      iVar12 = 4;
                      goto LAB_0006a8ec;
                    }
                    break;
                  }
                  pLVar8 = (LocalPlayer *)((int)&__this_08->klass + 1);
                } while ((int)((int)&__this_08[-1].mAimPlayer + 1) < 5);
              }
            }
            else {
              UnityEngine.Camera::set_useOcclusionCulling(pUVar11,true,(void *)0x0);
              uStack_174 = 0;
              do {
                pvVar15 = __this->lastTransparentObjList;
                __this_08 = unaff_r6;
                if (pvVar15 == (void *)0x0) goto LAB_0006ab10;
                if (*(uint *)((int)pvVar15 + 0xc) <= uStack_174) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar12 = *(int *)((int)pvVar15 + uStack_174 * 4 + 0x10);
                if (iVar12 == 0) goto LAB_0006ab10;
                bVar9 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,*(UnityEngine_Object **)(iVar12 + 8),
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar9) {
                  pvVar15 = __this->lastTransparentObjList;
                  if (pvVar15 == (void *)0x0) goto LAB_0006ab10;
                  if (*(uint *)((int)pvVar15 + 0xc) <= uStack_174) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar12 = *(int *)((int)pvVar15 + uStack_174 * 4 + 0x10);
                  pUVar16 = (UnityEngine_GameObject *)0x0;
                  if (iVar12 != 0) {
                    pUVar16 = *(UnityEngine_GameObject **)(iVar12 + 8);
                  }
                  if (((iVar12 == 0 || pUVar16 == (UnityEngine_GameObject *)0x0) ||
                      (pUVar17 = UnityEngine.GameObject::get_renderer(pUVar16,(void *)0x0),
                      pUVar17 == (UnityEngine_Renderer *)0x0)) ||
                     (unaff_r6 = UnityEngine.Renderer::get_materials(pUVar17,(void *)0x0),
                     __this_08 = unaff_r6, unaff_r6 == (LocalPlayer *)0x0)) goto LAB_0006ab10;
                  iVar12 = 4;
                  while( true ) {
                    pUVar23 = (UnityEngine_Transform *)(iVar12 + -4);
                    if ((int)unaff_r6->playerTransform <= (int)pUVar23) break;
                    if (unaff_r6->playerTransform <= pUVar23) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pvVar15 = __this->lastTransparentObjList;
                    __this_08 = unaff_r6;
                    if (pvVar15 == (void *)0x0) goto LAB_0006ab10;
                    __this_08 = (&unaff_r6->klass)[iVar12];
                    if (*(uint *)((int)pvVar15 + 0xc) <= uStack_174) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar19 = *(int *)((int)pvVar15 + uStack_174 * 4 + 0x10);
                    pTVar26 = __this;
                    if (iVar19 != 0) {
                      pTVar26 = *(ThirdPersonStandardCameraScript **)(iVar19 + 0xc);
                    }
                    if (iVar19 == 0 || pTVar26 == (ThirdPersonStandardCameraScript *)0x0)
                    goto LAB_0006ab10;
                    if ((pTVar26->m_UnityRuntimeReferenceData).cachedPtr <= pUVar23) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (__this_08 == (LocalPlayer *)0x0) goto LAB_0006ab10;
                    UnityEngine.Material::set_shader
                              ((UnityEngine_Material *)__this_08,(&pTVar26->klass)[iVar12],
                               (void *)0x0);
                    iVar12 = iVar12 + 1;
                  }
                  pvVar15 = __this->lastTransparentObjList;
                  __this_08 = unaff_r6;
                  if (pvVar15 == (void *)0x0) goto LAB_0006ab10;
                  if (*(uint *)((int)pvVar15 + 0xc) <= uStack_174) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar12 = *(int *)((int)pvVar15 + uStack_174 * 4 + 0x10);
                  if (iVar12 == 0) goto LAB_0006ab10;
                  *(undefined4 *)(iVar12 + 8) = 0;
                }
                uStack_174 = uStack_174 + 1;
              } while ((int)uStack_174 < 5);
            }
LAB_0006a998:
            pUVar23 = __this->cameraTransform;
            __this_08 = unaff_r6;
            if (pUVar23 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_158,pUVar23);
              __this_08 = (LocalPlayer *)(__this->moveTo).z;
              UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
              auVar53._4_12_ = extraout_var_03;
              auVar53._0_4_ = 0x42c80000;
              auVar54._8_8_ = extraout_var_03._4_8_;
              auVar54._0_8_ =
                   FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),auVar53._0_8_,2,0x20);
              to.x = extraout_var_03._8_4_;
              to.y = (float)extraout_s4_06;
              to.z = extraout_s5_07;
              UVar32 = UnityEngine.Vector3::Lerp
                                 (&UStack_170.m_UnityRuntimeReferenceData.cachedPtr,auVar54._0_12_,
                                  to,t,(void *)0x0);
              UnityEngine.Transform::set_position
                        (pUVar23,UVar32,UStack_170.m_UnityRuntimeReferenceData.cachedPtr);
              bVar9 = Player::InPlayingState((Player *)__this_04,method_01);
              if (bVar9) {
LAB_0006aada:
                iVar12 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
                if (iVar12 == 8) {
                  __this->deltaTime = 0.0;
                }
                else {
                  iVar12 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
                  if (iVar12 == 0xb) {
                    __this->deltaTime = 0.0;
                  }
                }
                return;
              }
              __this->minAngelV = -70.0;
              __this->maxAngelV = 70.0;
              if (__this->winTime == -1.0) {
                UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                __this->winTime = extraout_r0_06;
              }
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              auVar55._0_8_ = extraout_var_04._0_8_ << 0x20;
              auVar55._12_4_ = extraout_var_04._8_4_;
              auVar55._8_4_ = 0xbfd9999a;
              uVar59 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),
                                      CONCAT44(extraout_s5_08,__this->winTime),2,0x20);
              pUVar23 = __this_04->playerTransform;
              auVar56._4_12_ = auVar55._4_12_;
              auVar56._0_4_ = 0x3e99999a;
              uVar59 = FloatVectorAdd(uVar59,auVar55._8_8_,2);
              if (pUVar23 != (UnityEngine_Transform *)0x0) {
                uVar59 = FloatVectorMult(uVar59,auVar56._0_8_,2,0x20);
                __this_09 = __this->cameraTransform;
                uVar10 = func_0x00e0c250((int)uVar59);
                uVar60 = FloatVectorMult(CONCAT44(uVar10,uVar10),0x4080000040800000,2,0x20);
                uVar10 = func_0x00e0c258((int)uVar59);
                uVar59 = FloatVectorMult(CONCAT44(uVar10,uVar10),0x4080000040800000,2,0x20);
                UVar32 = UnityEngine.Transform::TransformPoint
                                   (&UStack_170,(float)uVar59,(float)((ulonglong)uVar59 >> 0x20),
                                    extraout_var_05._4_4_,pUVar23);
                __this_08 = (LocalPlayer *)uVar60;
                if (__this_09 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::set_position(__this_09,UVar32,UStack_170.klass);
                  if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::LookAt
                              (__this->cameraTransform,__this_04->playerTransform,(void *)0x0);
                    goto LAB_0006aada;
                  }
                }
              }
            }
LAB_0006ab10:
            func_0x00e899f0();
            unaff_r6 = __this_08;
          }
        }
      }
    }
  }
LAB_0006ab14:
  func_0x00e899f0();
LAB_0006ab18:
  func_0x00e89c8c();
  func_0x00047c54();
  __this_08 = unaff_r6;
LAB_0006ab20:
  iVar12 = func_0x00e899f0();
  if ((int)__this_08 < 0x9a) {
    return;
  }
  if (cRam0141c500 == '\x01') {
    iVar19 = *(int *)PTR_DAT_0127cc68;
  }
  else {
    iVar19 = func_0x00e8e7f8(0xd7,in_stack_000000b8);
    *(int *)PTR_DAT_0127cc68 = iVar19;
    cRam0141c500 = '\x01';
  }
  iVar25 = *(int *)(iVar12 + 0x118);
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar19 = *(int *)PTR_DAT_0127cc68;
  }
  iVar21 = *(int *)(iVar19 + 0x50);
  if (iVar25 != *(int *)(iVar21 + 0x10)) {
    iVar25 = *(int *)(iVar12 + 0x118);
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar19 = *(int *)PTR_DAT_0127cc68;
      iVar21 = *(int *)(iVar19 + 0x50);
    }
    if (iVar25 != *(int *)(iVar21 + 0x24)) {
      iVar25 = *(int *)(iVar12 + 0x118);
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar19 = *(int *)PTR_DAT_0127cc68;
        iVar21 = *(int *)(iVar19 + 0x50);
      }
      if (iVar25 != *(int *)(iVar21 + 0x28)) {
        iVar12 = *(int *)(iVar12 + 0x118);
        if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar19 = *(int *)PTR_DAT_0127cc68;
          iVar21 = *(int *)(iVar19 + 0x50);
        }
        if (iVar12 != *(int *)(iVar21 + 0x1c)) {
          if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          return;
        }
      }
    }
  }
  return;
LAB_0006a8ec:
  uVar13 = iVar12 - 4;
  if ((int)*(uint *)((int)pvVar15 + 0xc) <= (int)uVar13) goto LAB_0006a998;
  if (*(uint *)((int)pvVar15 + 0xc) <= uVar13) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  unaff_r6 = __this->lastTransparentObjList;
  if (unaff_r6 == (LocalPlayer *)0x0) goto LAB_0006ab14;
  __this_07 = *(UnityEngine_Material **)((int)pvVar15 + iVar12 * 4);
  if (unaff_r6->playerTransform <= pUStack_178) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((&unaff_r6->klass)[(int)__this_08] == (void *)0x0 || __this_07 == (UnityEngine_Material *)0x0)
  goto LAB_0006ab14;
  piVar28 = *(int **)((int)(&unaff_r6->klass)[(int)__this_08] + 0xc);
  unaff_r6 = (LocalPlayer *)UnityEngine.Material::get_shader(__this_07,(void *)0x0);
  if (piVar28 == (int *)0x0) goto LAB_0006ab14;
  if ((uint)piVar28[3] <= uVar13) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((unaff_r6 != (LocalPlayer *)0x0) &&
     (iVar19 = func_0x00e87760(*(undefined4 *)(*piVar28 + 0x18),unaff_r6->klass), iVar19 == 0))
  goto LAB_0006ab18;
  piVar28[iVar12] = (int)unaff_r6;
  unaff_r6 = (LocalPlayer *)UnityEngine.Material::get_mainTexture(__this_07,(void *)0x0);
  bVar9 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)unaff_r6,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar9) {
    unaff_r6 = (LocalPlayer *)
               UnityEngine.Material::GetTexture(__this_07,*(System_String **)puVar5,(void *)0x0);
  }
  UnityEngine.Material::set_shader(__this_07,__this->transparentShader,(void *)0x0);
  color = UnityEngine.Color::get_gray(&UStack_158.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0)
  ;
  UnityEngine.Material::SetColor
            (__this_07,*(System_String **)puVar4,color,
             UStack_158.m_UnityRuntimeReferenceData.cachedPtr);
  UnityEngine.Material::SetTexture
            (__this_07,*(System_String **)puVar5,(UnityEngine_Texture *)unaff_r6,(void *)0x0);
  iVar12 = iVar12 + 1;
  goto LAB_0006a8ec;
}
