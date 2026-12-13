// ThirdPersonStandardCameraScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ThirdPersonStandardCameraScript__Update (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x65e38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::Update(ThirdPersonStandardCameraScript *__this,void *method)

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
  UnityEngine_Transform *pUVar10;
  UnityEngine_Component *__this_02;
  undefined4 uVar11;
  UnityEngine_Camera *pUVar12;
  void *extraout_r0;
  GameApp *__this_03;
  GameWorld *__this_04;
  LocalPlayer *__this_05;
  int iVar13;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  void *extraout_r0_03;
  float extraout_r0_04;
  uint uVar14;
  InputInfo *__this_06;
  WeaponAdjuster *pWVar15;
  float distance;
  UnityEngine_Collider *__this_07;
  UnityEngine_GameObject *pUVar16;
  UnityEngine_Renderer *pUVar17;
  void *pvVar18;
  undefined4 extraout_r0_05;
  int extraout_r0_06;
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
  void *pvVar23;
  RemotePlayer **ppRVar24;
  UnityEngine_Material *__this_08;
  int iVar25;
  LocalPlayer *unaff_r6;
  LocalPlayer *__this_09;
  UnityEngine_Component *pUVar26;
  UnityEngine_Transform *__this_10;
  undefined4 uVar27;
  int *piVar28;
  char cVar29;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Vector3 UVar30;
  undefined1 in_q0 [16];
  UnityEngine_Quaternion UVar32;
  float d;
  undefined1 extraout_var [12];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar31 [12];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar44 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  float d_00;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar51 [16];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 extraout_var_05 [12];
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float fVar56;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float fVar57;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  undefined4 extraout_s5_08;
  float t;
  undefined8 unaff_d8;
  undefined8 uVar58;
  undefined8 unaff_d9;
  undefined8 uVar59;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 to;
  undefined4 in_stack_00000058;
  float fVar60;
  float fVar61;
  UnityEngine_RaycastHit *hitInfo;
  void *in_stack_fffffe0c;
  UnityEngine_Transform *pUStack_1d8;
  uint uStack_1d4;
  UnityEngine_Transform UStack_1d0;
  UnityEngine_Transform UStack_1b8;
  undefined1 auStack_19c [12];
  UnityEngine_Vector2 UStack_190;
  void *pvStack_188;
  undefined1 auStack_184 [12];
  undefined8 uStack_178;
  int iStack_170;
  undefined1 auStack_16c [4];
  LocalPlayer *pLStack_168;
  UnityEngine_Transform UStack_160;
  UnityEngine_Transform UStack_148;
  void *pvStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  void *apvStack_124 [4];
  void *apvStack_114 [4];
  undefined1 auStack_104 [4];
  void *pvStack_100;
  InputInfo *apIStack_fc [2];
  undefined1 auStack_f4 [12];
  UnityEngine_RaycastHit UStack_e8;
  UnityEngine_Vector2 UStack_bc;
  UnityEngine_Vector2 UStack_b4;
  float fStack_ac;
  float fStack_a8;
  UnityEngine_Vector2 UStack_a4;
  void *pvStack_9c;
  float fStack_98;
  undefined4 *puStack_94;
  void *apvStack_4c [3];
  undefined1 auStack_40 [12];
  void *apvStack_34 [4];
  void *apvStack_24 [3];
  
  bVar9 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->pivot,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar9) {
    return;
  }
  if (__this->pivot != (UnityEngine_GameObject *)0x0) {
    pUVar10 = UnityEngine.GameObject::get_transform(__this->pivot,(void *)0x0);
    if ((__this->target != (UnityEngine_Transform *)0x0) &&
       (UVar30 = UnityEngine.Transform::TransformPoint
                           ((UnityEngine_Transform *)apvStack_24,in_q0._0_12_,__this->target),
       pUVar10 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::set_position(pUVar10,UVar30,apvStack_24[0]);
      if (__this->pivot != (UnityEngine_GameObject *)0x0) {
        pUVar10 = UnityEngine.GameObject::get_transform(__this->pivot,(void *)0x0);
        UVar32 = UnityEngine.Quaternion::get_identity(apvStack_34,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_rotation(pUVar10,UVar32,apvStack_34[0]);
          if (__this->pivot != (UnityEngine_GameObject *)0x0) {
            pUVar10 = UnityEngine.GameObject::get_transform(__this->pivot,(void *)0x0);
            UVar30 = UnityEngine.Vector3::get_one(auStack_40,(void *)0x0);
            UVar30 = UnityEngine.Vector3::op_Multiply(apvStack_4c,UVar30,d,(void *)0x0);
            if (pUVar10 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::set_localScale(pUVar10,UVar30,apvStack_4c[0]);
              return;
            }
          }
        }
      }
    }
  }
  __this_02 = (UnityEngine_Component *)func_0x00e899f0();
  fVar56 = extraout_s0;
  if (cRam0141c4a0 == '\0') {
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar11;
    uVar11 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar11;
    uVar11 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar11;
    uVar11 = func_0x00e8e7f8(0xd8);
    *(undefined4 *)PTR_DAT_0127cc90 = uVar11;
    uVar11 = func_0x00e8f1d0(0x12d);
    *(undefined4 *)PTR_DAT_0127cf74 = uVar11;
    uVar11 = func_0x00e8f1d0(0x12e);
    *(undefined4 *)PTR_DAT_0127cf78 = uVar11;
    uVar11 = func_0x00e8f1d0(0x130);
    *(undefined4 *)PTR_DAT_0127cf80 = uVar11;
    uVar11 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar11;
    cRam0141c4a0 = '\x01';
    fVar56 = extraout_s0_00;
  }
  UStack_bc.x = 0.0;
  UStack_bc.y = 0.0;
  UStack_b4.x = 0.0;
  UStack_b4.y = 0.0;
  UStack_e8.m_UV.x = 0.0;
  UStack_e8.m_UV.y = 0.0;
  UStack_e8.m_Collider = (UnityEngine_Collider *)0x0;
  UStack_a4.x = 0.0;
  UStack_a4.y = 0.0;
  fStack_a8 = 0.0;
  UStack_e8.m_Normal.y = 0.0;
  UStack_e8.m_Normal.z = 0.0;
  UStack_e8.m_FaceID = 0;
  UStack_e8.m_Distance = 0.0;
  auStack_f4._0_4_ = (void *)0x0;
  auStack_f4._4_4_ = (void *)0x0;
  pvStack_9c = (void *)0x0;
  fStack_ac = 0.0;
  UStack_e8.m_Point.x = 0.0;
  UStack_e8.m_Point.y = 0.0;
  UStack_e8.m_Point.z = 0.0;
  UStack_e8.m_Normal.x = 0.0;
  auStack_f4._8_4_ = 0.0;
  if (*(char *)((int)&__this_02[8].m_UnityRuntimeReferenceData.cachedPtr + 2) == '\0') {
    return;
  }
  bVar9 = UnityEngine.Object::op_Equality
                    ((void *)0x0,
                     (UnityEngine_Object *)__this_02[7].m_UnityRuntimeReferenceData.instanceID,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar9) {
    return;
  }
  pUVar12 = UnityEngine.Component::get_camera(__this_02,(void *)0x0);
  if (pUVar12 == (UnityEngine_Camera *)0x0) goto LAB_0006ab14;
  UnityEngine.Camera::set_nearClipPlane(pUVar12,fVar56,(void *)0x3e99999a);
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  __this_02[1].m_UnityRuntimeReferenceData.cachedPtr = extraout_r0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_03 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_03 == (GameApp *)0x0) ||
     (__this_04 = GameApp::GetGameWorld(__this_03,(void *)0x0), __this_04 == (GameWorld *)0x0))
  goto LAB_0006ab14;
  __this_05 = GameWorld::GetPlayer(__this_04,(void *)0x0);
  pIVar20 = extraout_r1;
  if (__this_05 != (LocalPlayer *)0x0) {
    pIVar20 = __this_05-><inputController>k__BackingField;
  }
  unaff_r6 = __this_05;
  if (__this_05 == (LocalPlayer *)0x0 || pIVar20 == (InputController *)0x0) goto LAB_0006ab14;
  InputController::get_CameraRotation((InputController *)apIStack_fc,pIVar20);
  if (__this_05-><inputController>k__BackingField == (InputController *)0x0) goto LAB_0006ab14;
  uVar58 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),apIStack_fc[0]);
  InputController::get_CameraRotation
            ((InputController *)auStack_104,__this_05-><inputController>k__BackingField);
  uVar59 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pvStack_100);
  iVar13 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if ((iVar13 != 8) &&
     (iVar13 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar13 != 0xb)) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UnityEngine.Input::GetAxis((void *)0x0,*(System_String **)PTR_DAT_0127cf74,(void *)0x0);
    uVar58 = CONCAT44(extraout_r0_00,extraout_r0_00);
    UnityEngine.Input::GetAxis((void *)0x0,*(System_String **)PTR_DAT_0127cf78,(void *)0x0);
    uVar59 = CONCAT44(extraout_r0_01,extraout_r0_01);
  }
  UnityEngine.Time::get_timeScale((void *)0x0,(void *)0x0);
  auVar33._8_8_ = extraout_var._4_8_;
  auVar33._0_8_ = CONCAT44(extraout_r0_02,extraout_r0_02);
  auVar31 = auVar33._4_12_;
  if (extraout_r0_02 != 0.0) {
    auVar34._12_4_ = extraout_var._8_4_;
    auVar34._8_4_ = __this_02[6].monitor;
    auVar34._0_8_ = auVar33._0_8_;
    auVar35._4_12_ = auVar34._4_12_;
    auVar35._0_4_ = __this_02[1].klass;
    auVar36._8_8_ = auVar34._8_8_;
    uVar58 = FloatVectorMult(uVar58,auVar36._8_8_,2,0x20);
    auVar36._0_8_ = FloatVectorAdd(auVar35._0_8_,uVar58,2);
    uVar58 = FloatVectorMult(uVar59,auVar36._8_8_,2,0x20);
    __this_02[1].klass = (void *)auVar36._0_8_;
    auVar37._4_12_ = auVar36._4_12_;
    auVar37._0_4_ = __this_02[1].monitor;
    auVar38._0_8_ = FloatVectorAdd(auVar37._0_8_,uVar58,2);
    __this_02[1].monitor = (void *)auVar38._0_8_;
    auVar38._8_8_ = auVar36._8_8_;
    auVar31 = auVar38._4_12_;
  }
  if (*(char *)&__this_02[7].monitor == '\0') {
    auVar41._0_4_ = __this_02[1].monitor;
    auVar41._4_12_ = auVar31;
    auVar31 = auVar41._0_12_;
  }
  else {
    auVar39._0_4_ = __this_02[7].klass;
    auVar39._4_12_ = auVar31;
    __this_02[1].monitor = auVar39._0_4_;
    auVar40._0_8_ = auVar39._0_8_;
    auVar40._8_8_ = auVar31._4_8_;
    auVar31 = auVar40._0_12_;
  }
  UnityEngine.Mathf::Clamp
            ((void *)0x0,auVar31._0_4_,auVar31._4_4_,auVar31._8_4_,(void *)auVar31._0_4_);
  auVar42._0_8_ = extraout_var_00._0_8_ << 0x20;
  __this_02[1].monitor = extraout_r0_03;
  auVar42._12_4_ = extraout_var_00._8_4_;
  auVar42._8_4_ = __this_02[0xc].klass;
  auVar43._4_12_ = auVar42._4_12_;
  auVar43._0_4_ = __this_02[1].klass;
  uVar59 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),auVar42._8_8_,2);
  pUVar10 = __this_02[0xd].monitor;
  uVar58 = FloatVectorAdd(auVar43._0_8_,CONCAT44(extraout_s5,__this_02[0xc].monitor),2);
  UVar32 = UnityEngine.Quaternion::Euler
                     (apvStack_114,(float)uVar58,(float)((ulonglong)uVar58 >> 0x20),(float)uVar59,
                      (void *)0x0);
  if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_0006ab14;
  UnityEngine.Transform::set_rotation(pUVar10,UVar32,apvStack_114[0]);
  bVar9 = Player::InPlayingState((Player *)__this_05,method_00);
  if (bVar9) {
    pUVar10 = (UnityEngine_Transform *)__this_02[7].m_UnityRuntimeReferenceData.instanceID;
    UVar32 = UnityEngine.Quaternion::Euler(apvStack_124,UVar32.x,UVar32.y,UVar32.z,(void *)0x0);
    if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_0006ab14;
    UnityEngine.Transform::set_rotation(pUVar10,UVar32,apvStack_124[0]);
    if ((__this_05->playerSkill == (PlayerSkill *)0x0) ||
       (PlayerSkill::GetSkill(__this_05->playerSkill,0x1b,method_02),
       __this_05->weapon == (Weapon *)0x0)) goto LAB_0006ab14;
    func_0x00e97d5c(&fStack_98,6);
    uVar14 = (*(code *)*puStack_94)(fStack_98);
    puVar4 = PTR_DAT_0127cc68;
    auVar44._12_4_ = 0;
    auVar44._0_12_ = extraout_var_01;
    auVar44 = auVar44 << 0x20;
    if ((extraout_r0_04 <= 0.0) || ((uVar14 < 0x16 && ((1 << (uVar14 & 0xff) & 0x204908U) != 0)))) {
      pPVar22 = __this_05-><State>k__BackingField;
      iVar13 = *(int *)PTR_DAT_0127cc68;
      fVar56 = extraout_s4;
      fVar57 = extraout_s5_00;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        auVar1._12_4_ = 0;
        auVar1._0_12_ = extraout_var_02;
        auVar44 = auVar1 << 0x20;
        iVar13 = *(int *)puVar4;
        fVar56 = extraout_s4_00;
        fVar57 = extraout_s5_01;
      }
      if (pPVar22 == *(PlayerState **)(*(int *)(iVar13 + 0x50) + 0xc)) {
        if ((__this_05->weapon == (Weapon *)0x0) ||
           (pWVar15 = Weapon::get_Adjuster(__this_05->weapon,(void *)0x0),
           pWVar15 == (WeaponAdjuster *)0x0)) goto LAB_0006ab14;
        auVar46._4_12_ = auVar44._4_12_;
        auVar46._0_4_ = pWVar15->angleOffsetH;
        fVar56 = extraout_s4_02;
        fVar57 = extraout_s5_03;
      }
      else {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = auVar44._8_8_;
        auVar46 = auVar2 << 0x40;
      }
    }
    else {
      pIVar20 = __this_05-><inputController>k__BackingField;
      __this_06 = (InputInfo *)0x0;
      if (pIVar20 != (InputController *)0x0) {
        __this_06 = pIVar20->inputInfo;
      }
      if (pIVar20 == (InputController *)0x0 || __this_06 == (InputInfo *)0x0) goto LAB_0006ab14;
      InputInfo::IsMoving(__this_06,(void *)0x0);
      if ((__this_05->weapon == (Weapon *)0x0) ||
         (pWVar15 = Weapon::get_Adjuster(__this_05->weapon,(void *)0x0),
         pWVar15 == (WeaponAdjuster *)0x0)) goto LAB_0006ab14;
      auVar45._4_12_ = auVar44._4_12_;
      auVar45._0_4_ = pWVar15->angleOffsetH;
      auVar46._8_8_ = auVar44._8_8_;
      auVar46._0_8_ = FloatVectorAdd(auVar45._0_8_,0x4140000041400000,2);
      fVar56 = extraout_s4_01;
      fVar57 = extraout_s5_02;
    }
    auVar47._12_4_ = auVar46._12_4_;
    auVar47._0_8_ = auVar46._0_8_;
    auVar47._8_4_ = __this_02[0xe].klass;
    pvVar23 = auVar46._0_4_;
    bVar3 = (byte)(((uint)((float)auVar47._8_4_ == (float)pvVar23) << 0x1e) >> 0x18);
    cVar29 = -((char)((byte)(((uint)((float)auVar47._8_4_ < (float)pvVar23) << 0x1f) >> 0x18) |
                     bVar3) >> 7);
    if ((bool)(bVar3 >> 6) || (bool)cVar29 != (NAN((float)auVar47._8_4_) || NAN((float)pvVar23))) {
      if (cVar29 != '\0') {
        auVar47._8_8_ = FloatVectorAdd(auVar47._8_8_,0x3f8000003f800000,2);
        __this_02[0xe].klass = (void *)auVar47._8_8_;
        if ((float)pvVar23 < (float)(void *)auVar47._8_8_) goto LAB_0006a36c;
      }
    }
    else {
      auVar47._8_8_ = FloatVectorAdd(auVar47._8_8_,0xbf800000bf800000,2);
      __this_02[0xe].klass = (void *)auVar47._8_8_;
      if ((float)(void *)auVar47._8_8_ < (float)pvVar23) {
LAB_0006a36c:
        __this_02[0xe].klass = pvVar23;
        auVar47._8_8_ = auVar47._0_8_;
      }
    }
    pUVar10 = (UnityEngine_Transform *)__this_02[7].m_UnityRuntimeReferenceData.instanceID;
    uStack_12c = 0;
    pvStack_130 = (void *)0x0;
    uStack_128 = 0;
    UnityEngine.Vector3::_ctor(auVar47._0_12_,auVar47._12_4_,fVar56,fVar57,&pvStack_130);
    if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_0006ab14;
    UnityEngine.Transform::Rotate(pUVar10,auVar47._0_12_,pvStack_130);
  }
  pvVar23 = __this_02[0xd].monitor;
  UVar30 = UnityEngine.Vector3::get_forward
                     (&UStack_148.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
  if (pvVar23 != (void *)0x0) {
    UVar30 = UnityEngine.Transform::TransformDirection(&UStack_148,UVar30,pvVar23);
    auStack_f4._8_4_ = UStack_148.m_UnityRuntimeReferenceData.instanceID;
    auStack_f4._0_4_ = UStack_148.klass;
    auStack_f4._4_4_ = UStack_148.monitor;
    UVar30 = UnityEngine.Vector3::get_normalized
                       (UVar30,&UStack_160.m_UnityRuntimeReferenceData.cachedPtr);
    pvVar23 = (void *)__this_02[7].m_UnityRuntimeReferenceData.instanceID;
    if (pvVar23 != (void *)0x0) {
      auVar48._0_12_ = UnityEngine.Transform::TransformPoint(&UStack_160,UVar30,pvVar23);
      auVar48._12_4_ = d_00;
      auVar49._4_12_ = auVar48._4_12_;
      auVar49._0_4_ = __this_02[6].klass;
      auVar50._0_8_ = auVar49._0_8_;
      auVar50._8_8_ = auVar48._8_8_;
      UVar30 = UnityEngine.Vector3::op_Multiply(auStack_16c,auVar50._0_12_,d_00,(void *)0x0);
      b.y = (float)extraout_s4_03;
      b.x = (float)extraout_s3;
      b.z = extraout_s5_04;
      UnityEngine.Vector3::op_Subtraction(&uStack_178,UVar30,b,(void *)0x0);
      __this_02[8].m_UnityRuntimeReferenceData.instanceID = iStack_170;
      __this_02[8].klass = (void *)(undefined4)uStack_178;
      __this_02[8].monitor = (void *)uStack_178._4_4_;
      unaff_r6 = pLStack_168;
      if (__this_05->playerTransform != (UnityEngine_Transform *)0x0) {
        unaff_r6 = __this_02[8].monitor;
        UVar30 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)auStack_184,__this_05->playerTransform);
        b_00.y = (float)extraout_s4_04;
        b_00.x = (float)extraout_s3_00;
        b_00.z = extraout_s5_05;
        UnityEngine.Vector3::op_Subtraction(&UStack_190,UVar30,b_00,(void *)0x0);
        pvStack_9c = pvStack_188;
        UStack_a4 = UStack_190;
        if (__this_05->playerTransform != (UnityEngine_Transform *)0x0) {
          auVar51._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_19c,__this_05->playerTransform);
          __this_00.m_Origin.y = (float)auStack_19c._0_4_;
          __this_00.m_Origin.x = (float)&UStack_bc;
          __this_00.m_Origin.z = (float)auStack_19c._4_4_;
          __this_00.m_Direction.x = (float)auStack_19c._8_4_;
          __this_00.m_Direction.y = UStack_a4.x;
          __this_00.m_Direction.z = UStack_a4.y;
          UVar30.y = (float)extraout_s4_05;
          UVar30.x = (float)extraout_s3_01;
          UVar30.z = extraout_s5_06;
          auVar51._12_4_ = extraout_s3_01;
          UnityEngine.Ray::_ctor(__this_00,auVar51._0_12_,UVar30,pvStack_9c);
          UnityEngine.Vector3::get_magnitude(auVar51._0_12_,&UStack_a4);
          fVar61 = fStack_a8;
          fVar60 = fStack_ac;
          UVar6 = UStack_bc;
          puVar4 = PTR_DAT_0127cc1c;
          iVar13 = *(int *)PTR_DAT_0127cc1c;
          fVar56 = UStack_b4.x;
          fVar57 = UStack_b4.y;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
             (pUStack_1d8 = (UnityEngine_Transform *)UStack_bc.x, *(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar4;
          }
          UVar7 = UStack_bc;
          uVar11 = 0;
          hitInfo = &UStack_e8;
          unaff_r6 = (LocalPlayer *)(1 << (*(uint *)(*(int *)(iVar13 + 0x50) + 4) & 0x1f));
          pvVar23 = (void *)(1 << (*(uint *)(*(int *)(iVar13 + 0x50) + 0x10) & 0x1f) |
                            (uint)unaff_r6);
          ray.m_Direction.y = fVar60;
          ray.m_Direction.x = fVar57;
          ray.m_Direction.z = fVar61;
          ray.m_Origin.z = fVar56;
          UStack_bc.x = UVar6.x;
          UStack_bc.y = UVar6.y;
          ray.m_Origin.x = UStack_bc.x;
          ray.m_Origin.y = UStack_bc.y;
          fVar56 = distance;
          UStack_bc = UVar7;
          bVar9 = UnityEngine.Physics::Raycast
                            ((void *)0x0,ray,hitInfo,distance,(int)distance,pvVar23);
          pUVar12 = UnityEngine.Component::get_camera(__this_02,(void *)0x0);
          if (pUVar12 != (UnityEngine_Camera *)0x0) {
            if (bVar9) {
              UnityEngine.Camera::set_useOcclusionCulling(pUVar12,false,(void *)0x0);
              __this_01.m_Normal.z = fVar60;
              __this_01.m_Normal.y = fVar57;
              __this_01.m_FaceID = (int)fVar61;
              __this_01.m_Distance = (float)hitInfo;
              __this_01.m_UV.x = fVar56;
              __this_01.m_UV.y = (float)pvVar23;
              __this_01.m_Collider = (UnityEngine_Collider *)uVar11;
              __this_01.m_Point.y = 0.0;
              __this_01.m_Point.x = (float)&UStack_e8;
              __this_01.m_Normal.x = (float)extraout_r3;
              __this_01.m_Point.z = (float)extraout_r2;
              __this_07 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffe0c);
              if ((__this_07 == (UnityEngine_Collider *)0x0) ||
                 (pUVar16 = UnityEngine.Component::get_gameObject
                                      ((UnityEngine_Component *)__this_07,(void *)0x0),
                 pUVar16 == (UnityEngine_GameObject *)0x0)) goto LAB_0006ab14;
              pUVar17 = UnityEngine.GameObject::get_renderer(pUVar16,(void *)0x0);
              bVar9 = UnityEngine.Object::op_Equality
                                ((void *)0x0,(UnityEngine_Object *)pUVar17,(UnityEngine_Object *)0x0
                                 ,(void *)0x0);
              if ((bVar9) &&
                 (((pUVar10 = UnityEngine.GameObject::get_transform(pUVar16,(void *)0x0),
                   pUVar10 == (UnityEngine_Transform *)0x0 ||
                   (pUVar10 = UnityEngine.Transform::get_parent(pUVar10,(void *)0x0),
                   pUVar10 == (UnityEngine_Transform *)0x0)) ||
                  (pUVar16 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)pUVar10,(void *)0x0),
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
                  __this_09 = pLVar8;
                  pvVar23 = __this_02[7].m_UnityRuntimeReferenceData.cachedPtr;
                  if (pvVar23 == (void *)0x0) goto LAB_0006ab14;
                  ppRVar24 = &__this_09[-1].mAimPlayer;
                  if (*(undefined1 **)((int)pvVar23 + 0xc) <= ppRVar24) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar13 = *(int *)((int)pvVar23 + (int)__this_09 * 4);
                  unaff_r6 = __this_09;
                  if (iVar13 == 0) goto LAB_0006ab14;
                  bVar9 = UnityEngine.Object::op_Equality
                                    ((void *)0x0,*(UnityEngine_Object **)(iVar13 + 8),
                                     (UnityEngine_Object *)pUVar16,(void *)0x0);
                  if (bVar9) break;
                  pvVar23 = __this_02[7].m_UnityRuntimeReferenceData.cachedPtr;
                  if (pvVar23 == (void *)0x0) goto LAB_0006ab14;
                  if (*(undefined1 **)((int)pvVar23 + 0xc) <= ppRVar24) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar13 = *(int *)((int)pvVar23 + (int)__this_09 * 4);
                  if (iVar13 == 0) goto LAB_0006ab14;
                  bVar9 = UnityEngine.Object::op_Equality
                                    ((void *)0x0,*(UnityEngine_Object **)(iVar13 + 8),
                                     (UnityEngine_Object *)0x0,(void *)0x0);
                  if (bVar9) {
                    pvVar23 = __this_02[7].m_UnityRuntimeReferenceData.cachedPtr;
                    if (pvVar23 == (void *)0x0) goto LAB_0006ab14;
                    if (*(undefined1 **)((int)pvVar23 + 0xc) <= ppRVar24) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar13 = *(int *)((int)pvVar23 + (int)__this_09 * 4);
                    if (iVar13 == 0) goto LAB_0006ab20;
                    *(UnityEngine_GameObject **)(iVar13 + 8) = pUVar16;
                    if (__this_09 != (LocalPlayer *)0x3) {
                      pvVar23 = __this_02[7].m_UnityRuntimeReferenceData.cachedPtr;
                      if (pvVar23 == (void *)0x0) goto LAB_0006ab14;
                      if (*(undefined1 **)((int)pvVar23 + 0xc) <= ppRVar24) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      pUVar17 = UnityEngine.GameObject::get_renderer(pUVar16,(void *)0x0);
                      if (pUVar17 == (UnityEngine_Renderer *)0x0) goto LAB_0006ab14;
                      pvVar18 = UnityEngine.Renderer::get_materials(pUVar17,(void *)0x0);
                      iVar13 = extraout_r1_00;
                      if (pvVar18 != (void *)0x0) {
                        iVar13 = *(int *)((int)pvVar23 + (int)__this_09 * 4);
                        pUStack_1d8 = (UnityEngine_Transform *)ppRVar24;
                      }
                      if (pvVar18 == (void *)0x0 || iVar13 == 0) goto LAB_0006ab14;
                      uVar27 = *(undefined4 *)((int)pvVar18 + 0xc);
                      uVar11 = *(undefined4 *)PTR_DAT_0127cc90;
                      func_0x00e87108(uVar11);
                      uVar11 = func_0x00e860a0(uVar11,uVar27);
                      *(undefined4 *)(*(int *)((int)pvVar23 + (int)__this_09 * 4) + 0xc) = uVar11;
                      pUVar17 = UnityEngine.GameObject::get_renderer(pUVar16,(void *)0x0);
                      if (pUVar17 == (UnityEngine_Renderer *)0x0) goto LAB_0006ab14;
                      pvVar23 = UnityEngine.Renderer::get_materials(pUVar17,(void *)0x0);
                      puVar5 = PTR_DAT_0127cf80;
                      puVar4 = PTR_DAT_0127c8a4;
                      if (pvVar23 == (void *)0x0) goto LAB_0006ab10;
                      iVar13 = 4;
                      goto LAB_0006a8ec;
                    }
                    break;
                  }
                  pLVar8 = (LocalPlayer *)((int)&__this_09->klass + 1);
                } while ((int)((int)&__this_09[-1].mAimPlayer + 1) < 5);
              }
            }
            else {
              UnityEngine.Camera::set_useOcclusionCulling(pUVar12,true,(void *)0x0);
              uStack_1d4 = 0;
              do {
                pvVar23 = __this_02[7].m_UnityRuntimeReferenceData.cachedPtr;
                __this_09 = unaff_r6;
                if (pvVar23 == (void *)0x0) goto LAB_0006ab10;
                if (*(uint *)((int)pvVar23 + 0xc) <= uStack_1d4) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar13 = *(int *)((int)pvVar23 + uStack_1d4 * 4 + 0x10);
                if (iVar13 == 0) goto LAB_0006ab10;
                bVar9 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,*(UnityEngine_Object **)(iVar13 + 8),
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar9) {
                  pvVar23 = __this_02[7].m_UnityRuntimeReferenceData.cachedPtr;
                  if (pvVar23 == (void *)0x0) goto LAB_0006ab10;
                  if (*(uint *)((int)pvVar23 + 0xc) <= uStack_1d4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar13 = *(int *)((int)pvVar23 + uStack_1d4 * 4 + 0x10);
                  pUVar16 = (UnityEngine_GameObject *)0x0;
                  if (iVar13 != 0) {
                    pUVar16 = *(UnityEngine_GameObject **)(iVar13 + 8);
                  }
                  if (((iVar13 == 0 || pUVar16 == (UnityEngine_GameObject *)0x0) ||
                      (pUVar17 = UnityEngine.GameObject::get_renderer(pUVar16,(void *)0x0),
                      pUVar17 == (UnityEngine_Renderer *)0x0)) ||
                     (unaff_r6 = UnityEngine.Renderer::get_materials(pUVar17,(void *)0x0),
                     __this_09 = unaff_r6, unaff_r6 == (LocalPlayer *)0x0)) goto LAB_0006ab10;
                  iVar13 = 4;
                  while( true ) {
                    pUVar10 = (UnityEngine_Transform *)(iVar13 + -4);
                    if ((int)unaff_r6->playerTransform <= (int)pUVar10) break;
                    if (unaff_r6->playerTransform <= pUVar10) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pvVar23 = __this_02[7].m_UnityRuntimeReferenceData.cachedPtr;
                    __this_09 = unaff_r6;
                    if (pvVar23 == (void *)0x0) goto LAB_0006ab10;
                    __this_09 = (&unaff_r6->klass)[iVar13];
                    if (*(uint *)((int)pvVar23 + 0xc) <= uStack_1d4) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar19 = *(int *)((int)pvVar23 + uStack_1d4 * 4 + 0x10);
                    pUVar26 = __this_02;
                    if (iVar19 != 0) {
                      pUVar26 = *(UnityEngine_Component **)(iVar19 + 0xc);
                    }
                    if (iVar19 == 0 || pUVar26 == (UnityEngine_Component *)0x0) goto LAB_0006ab10;
                    if ((pUVar26->m_UnityRuntimeReferenceData).cachedPtr <= pUVar10) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (__this_09 == (LocalPlayer *)0x0) goto LAB_0006ab10;
                    UnityEngine.Material::set_shader
                              ((UnityEngine_Material *)__this_09,(&pUVar26->klass)[iVar13],
                               (void *)0x0);
                    iVar13 = iVar13 + 1;
                  }
                  pvVar23 = __this_02[7].m_UnityRuntimeReferenceData.cachedPtr;
                  __this_09 = unaff_r6;
                  if (pvVar23 == (void *)0x0) goto LAB_0006ab10;
                  if (*(uint *)((int)pvVar23 + 0xc) <= uStack_1d4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar13 = *(int *)((int)pvVar23 + uStack_1d4 * 4 + 0x10);
                  if (iVar13 == 0) goto LAB_0006ab10;
                  *(undefined4 *)(iVar13 + 8) = 0;
                }
                uStack_1d4 = uStack_1d4 + 1;
              } while ((int)uStack_1d4 < 5);
            }
LAB_0006a998:
            pUVar10 = __this_02[0xd].monitor;
            __this_09 = unaff_r6;
            if (pUVar10 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_1b8,pUVar10);
              __this_09 = (LocalPlayer *)__this_02[8].m_UnityRuntimeReferenceData.instanceID;
              UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
              auVar52._4_12_ = extraout_var_03;
              auVar52._0_4_ = 0x42c80000;
              auVar53._8_8_ = extraout_var_03._4_8_;
              auVar53._0_8_ =
                   FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),auVar52._0_8_,2,0x20);
              to.x = extraout_var_03._8_4_;
              to.y = (float)extraout_s4_06;
              to.z = extraout_s5_07;
              UVar30 = UnityEngine.Vector3::Lerp
                                 (&UStack_1d0.m_UnityRuntimeReferenceData.cachedPtr,auVar53._0_12_,
                                  to,t,(void *)0x0);
              UnityEngine.Transform::set_position
                        (pUVar10,UVar30,UStack_1d0.m_UnityRuntimeReferenceData.cachedPtr);
              bVar9 = Player::InPlayingState((Player *)__this_05,method_01);
              if (bVar9) {
LAB_0006aada:
                iVar13 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
                if (iVar13 == 8) {
                  __this_02[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                }
                else {
                  iVar13 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
                  if (iVar13 == 0xb) {
                    __this_02[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                  }
                }
                return;
              }
              __this_02[6].m_UnityRuntimeReferenceData.instanceID = -0x3d740000;
              __this_02[6].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x428c0000;
              if ((float)__this_02[0xc].m_UnityRuntimeReferenceData.instanceID == -1.0) {
                UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                __this_02[0xc].m_UnityRuntimeReferenceData.instanceID = extraout_r0_06;
              }
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              auVar54._0_8_ = extraout_var_04._0_8_ << 0x20;
              auVar54._12_4_ = extraout_var_04._8_4_;
              auVar54._8_4_ = 0xbfd9999a;
              uVar58 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),
                                      CONCAT44(extraout_s5_08,
                                               __this_02[0xc].m_UnityRuntimeReferenceData.instanceID
                                              ),2,0x20);
              pUVar10 = __this_05->playerTransform;
              auVar55._4_12_ = auVar54._4_12_;
              auVar55._0_4_ = 0x3e99999a;
              uVar58 = FloatVectorAdd(uVar58,auVar54._8_8_,2);
              if (pUVar10 != (UnityEngine_Transform *)0x0) {
                uVar58 = FloatVectorMult(uVar58,auVar55._0_8_,2,0x20);
                __this_10 = __this_02[0xd].monitor;
                uVar11 = func_0x00e0c250((int)uVar58);
                uVar59 = FloatVectorMult(CONCAT44(uVar11,uVar11),0x4080000040800000,2,0x20);
                uVar11 = func_0x00e0c258((int)uVar58);
                uVar58 = FloatVectorMult(CONCAT44(uVar11,uVar11),0x4080000040800000,2,0x20);
                UVar30 = UnityEngine.Transform::TransformPoint
                                   (&UStack_1d0,(float)uVar58,(float)((ulonglong)uVar58 >> 0x20),
                                    extraout_var_05._4_4_,pUVar10);
                __this_09 = (LocalPlayer *)uVar59;
                if (__this_10 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::set_position(__this_10,UVar30,UStack_1d0.klass);
                  if (__this_02[0xd].monitor != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::LookAt
                              (__this_02[0xd].monitor,__this_05->playerTransform,(void *)0x0);
                    goto LAB_0006aada;
                  }
                }
              }
            }
LAB_0006ab10:
            func_0x00e899f0();
            unaff_r6 = __this_09;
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
  __this_09 = unaff_r6;
LAB_0006ab20:
  iVar13 = func_0x00e899f0();
  if ((int)__this_09 < 0x9a) {
    return;
  }
  if (cRam0141c500 == '\x01') {
    iVar19 = *(int *)PTR_DAT_0127cc68;
  }
  else {
    iVar19 = func_0x00e8e7f8(0xd7,in_stack_00000058);
    *(int *)PTR_DAT_0127cc68 = iVar19;
    cRam0141c500 = '\x01';
  }
  iVar25 = *(int *)(iVar13 + 0x118);
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar19 = *(int *)PTR_DAT_0127cc68;
  }
  iVar21 = *(int *)(iVar19 + 0x50);
  if (iVar25 != *(int *)(iVar21 + 0x10)) {
    iVar25 = *(int *)(iVar13 + 0x118);
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar19 = *(int *)PTR_DAT_0127cc68;
      iVar21 = *(int *)(iVar19 + 0x50);
    }
    if (iVar25 != *(int *)(iVar21 + 0x24)) {
      iVar25 = *(int *)(iVar13 + 0x118);
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar19 = *(int *)PTR_DAT_0127cc68;
        iVar21 = *(int *)(iVar19 + 0x50);
      }
      if (iVar25 != *(int *)(iVar21 + 0x28)) {
        iVar13 = *(int *)(iVar13 + 0x118);
        if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar19 = *(int *)PTR_DAT_0127cc68;
          iVar21 = *(int *)(iVar19 + 0x50);
        }
        if (iVar13 != *(int *)(iVar21 + 0x1c)) {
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
  uVar14 = iVar13 - 4;
  if ((int)*(uint *)((int)pvVar23 + 0xc) <= (int)uVar14) goto LAB_0006a998;
  if (*(uint *)((int)pvVar23 + 0xc) <= uVar14) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  unaff_r6 = __this_02[7].m_UnityRuntimeReferenceData.cachedPtr;
  if (unaff_r6 == (LocalPlayer *)0x0) goto LAB_0006ab14;
  __this_08 = *(UnityEngine_Material **)((int)pvVar23 + iVar13 * 4);
  if (unaff_r6->playerTransform <= pUStack_1d8) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((&unaff_r6->klass)[(int)__this_09] == (void *)0x0 || __this_08 == (UnityEngine_Material *)0x0)
  goto LAB_0006ab14;
  piVar28 = *(int **)((int)(&unaff_r6->klass)[(int)__this_09] + 0xc);
  unaff_r6 = (LocalPlayer *)UnityEngine.Material::get_shader(__this_08,(void *)0x0);
  if (piVar28 == (int *)0x0) goto LAB_0006ab14;
  if ((uint)piVar28[3] <= uVar14) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((unaff_r6 != (LocalPlayer *)0x0) &&
     (iVar19 = func_0x00e87760(*(undefined4 *)(*piVar28 + 0x18),unaff_r6->klass), iVar19 == 0))
  goto LAB_0006ab18;
  piVar28[iVar13] = (int)unaff_r6;
  unaff_r6 = (LocalPlayer *)UnityEngine.Material::get_mainTexture(__this_08,(void *)0x0);
  bVar9 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)unaff_r6,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar9) {
    unaff_r6 = (LocalPlayer *)
               UnityEngine.Material::GetTexture(__this_08,*(System_String **)puVar5,(void *)0x0);
  }
  UnityEngine.Material::set_shader(__this_08,__this_02[0xb].monitor,(void *)0x0);
  color = UnityEngine.Color::get_gray(&UStack_1b8.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0)
  ;
  UnityEngine.Material::SetColor
            (__this_08,*(System_String **)puVar4,color,
             UStack_1b8.m_UnityRuntimeReferenceData.cachedPtr);
  UnityEngine.Material::SetTexture
            (__this_08,*(System_String **)puVar5,(UnityEngine_Texture *)unaff_r6,(void *)0x0);
  iVar13 = iVar13 + 1;
  goto LAB_0006a8ec;
}
