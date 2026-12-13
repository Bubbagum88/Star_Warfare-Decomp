// ThirdPersonStandardCameraScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ThirdPersonStandardCameraScript__LateUpdate (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x187fc4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::LateUpdate
               (ThirdPersonStandardCameraScript *__this,void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  UISprite *pUVar2;
  float extraout_r0;
  GameApp *__this_00;
  GameWorld *__this_01;
  LocalPlayer *__this_02;
  InputController *pIVar3;
  int iVar4;
  void *extraout_r0_00;
  void *extraout_r0_01;
  float extraout_r0_02;
  void *pvVar5;
  float extraout_r0_03;
  PlayerSkill *__this_03;
  float extraout_r0_04;
  Weapon *pWVar6;
  uint uVar7;
  PlayerState *pPVar8;
  WeaponAdjuster *pWVar9;
  UnityEngine_Component *__this_04;
  UnityEngine_GameObject *pUVar10;
  WWWBehaviorScript *pWVar11;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  UnityEngine_Transform *pUVar12;
  UnityEngine_Shader *pUVar13;
  UnityEngine_Texture *x;
  int iVar14;
  UnityEngine_Object *pUVar15;
  UnityEngine_Transform *pUVar16;
  InputInfo *pIVar17;
  undefined4 uVar18;
  void *pvVar19;
  int *piVar20;
  UnityEngine_Material *pUVar21;
  uint uVar22;
  float fVar23;
  float extraout_s0;
  undefined1 auVar24 [12];
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s2;
  float fVar38;
  float extraout_s2_00;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar26 [16];
  UnityEngine_Quaternion value_00;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar28 [16];
  UnityEngine_Vector3 UVar25;
  undefined1 extraout_var_07 [12];
  undefined1 auVar29 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar31 [16];
  float d;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_12 [12];
  undefined1 auVar35 [16];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 auVar36 [16];
  UnityEngine_Color UVar37;
  undefined1 extraout_var_16 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s6;
  float extraout_s6_00;
  float fVar39;
  float fVar40;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined4 uVar41;
  UnityEngine_Transform UStack_124;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  UnityEngine_Transform UStack_10c;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  undefined1 auStack_f4 [12];
  UnityEngine_Transform UStack_e8;
  undefined1 auStack_dc [12];
  void *pvStack_d0;
  void *pvStack_cc;
  InputInfo *pIStack_c8;
  UnityEngine_Transform UStack_c0;
  UnityEngine_RaycastHit UStack_b0;
  UnityEngine_Vector3 UStack_80;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  void *pvStack_58;
  void *pvStack_54;
  InputInfo *pIStack_50;
  
  if (cRam00e722f2 == '\0') {
    func_0x00b9583c(0x296e);
    cRam00e722f2 = '\x01';
  }
  pIStack_50 = (InputInfo *)0x0;
  pvStack_54 = (void *)0x0;
  fStack_60 = 0.0;
  fStack_64 = 0.0;
  pvStack_58 = (void *)0x0;
  fStack_68 = 0.0;
  func_0x00112de0(&UStack_80,0x18);
  fVar23 = (float)func_0x00112de0(&UStack_b0,0x2c);
  if (__this->started == false) {
    return;
  }
  pUVar15 = (UnityEngine_Object *)__this->target;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    fVar23 = (float)func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,pUVar15,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    return;
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e681e8);
  if (pUVar2 == (UISprite *)0x0) {
    fVar23 = (float)func_0x00bbf674();
  }
  UnityEngine.Camera::set_nearClipPlane((UnityEngine_Camera *)pUVar2,fVar23,(void *)0x3e99999a);
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  __this->deltaTime = extraout_r0;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (__this_01 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = GameWorld::GetPlayer(__this_01,(void *)0x0);
  if (__this_02 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  pIVar3 = Player::get_InputController((Player *)__this_02,(void *)0x0);
  if (pIVar3 == (InputController *)0x0) {
    func_0x00bbf674();
  }
  InputController::get_CameraRotation((InputController *)&UStack_c0,pIVar3);
  pvVar5 = UStack_c0.klass;
  if (__this_02 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  pIVar3 = Player::get_InputController((Player *)__this_02,(void *)0x0);
  if (pIVar3 == (InputController *)0x0) {
    func_0x00bbf674();
  }
  InputController::get_CameraRotation((InputController *)&pvStack_d0,pIVar3);
  pvVar19 = pvStack_cc;
  iVar4 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if ((iVar4 != 8) &&
     (iVar4 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar4 != 0xb)) {
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Input::GetAxis((void *)0x0,_DAT_00e71d20,(void *)0x0);
    UnityEngine.Input::GetAxis((void *)0x0,_DAT_00e71d24,(void *)0x0);
    pvVar5 = extraout_r0_00;
    pvVar19 = extraout_r0_01;
  }
  UnityEngine.Time::get_timeScale((void *)0x0,(void *)0x0);
  fVar23 = extraout_r0_02;
  fVar38 = extraout_s2;
  if (extraout_r0_02 != 0.0) {
    fVar38 = (float)pvVar19 * __this->cameraSwingSpeed;
    __this->angelH = __this->angelH + (float)pvVar5 * __this->cameraSwingSpeed;
    fVar23 = fVar38 + __this->angelV;
    __this->angelV = fVar23;
  }
  if (__this->isAngelVFixed == false) {
    pvVar5 = (void *)__this->angelV;
  }
  else {
    pvVar5 = (void *)__this->fixedAngelV;
    __this->angelV = (float)pvVar5;
  }
  fVar39 = extraout_s1;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    fVar23 = (float)func_0x00ba83b8();
    fVar39 = extraout_s1_00;
    fVar38 = extraout_s2_00;
  }
  UnityEngine.Mathf::Clamp((void *)0x0,fVar23,fVar39,fVar38,pvVar5);
  fVar23 = extraout_var._0_4_;
  __this->angelV = extraout_r0_03;
  pUVar16 = __this->cameraTransform;
  fVar38 = __this->angelH;
  fVar39 = __this->dry;
  fVar40 = __this->drx;
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
    fVar23 = extraout_var_00._0_4_;
  }
  value = UnityEngine.Quaternion::Euler
                    (&UStack_c0,extraout_r0_03 + fVar40,fVar23,fVar38 + fVar39,(void *)0x0);
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)extraout_var_01._0_4_;
    value.z = (float)extraout_var_01._4_4_;
    value.w = (float)extraout_var_01._8_4_;
  }
  UnityEngine.Transform::set_rotation(pUVar16,value,UStack_c0.klass);
  if (__this_02 == (LocalPlayer *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)extraout_var_02._0_4_;
    value.z = (float)extraout_var_02._4_4_;
    value.w = (float)extraout_var_02._8_4_;
  }
  bVar1 = Player::InPlayingState((Player *)__this_02,(void *)0x0);
  auVar24 = value._0_12_;
  if (!bVar1) goto LAB_001986c8;
  pUVar16 = __this->target;
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar26._0_4_ = func_0x00ba83b8();
    auVar26._4_12_ = extraout_var_03;
    auVar24 = auVar26._0_12_;
  }
  value_00 = UnityEngine.Quaternion::Euler
                       (&UStack_c0,auVar24._0_4_,auVar24._4_4_,auVar24._8_4_,(void *)0x0);
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    value_00.x = (float)func_0x00bbf674();
    value_00.y = (float)extraout_var_04._0_4_;
    value_00.z = (float)extraout_var_04._4_4_;
    value_00.w = (float)extraout_var_04._8_4_;
  }
  UnityEngine.Transform::set_rotation(pUVar16,value_00,UStack_c0.klass);
  if (__this_02 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  __this_03 = Player::GetSkills((Player *)__this_02,(void *)0x0);
  if (__this_03 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(__this_03,0x1b,(void *)0x0);
  if (__this_02 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  pWVar6 = Player::GetWeapon((Player *)__this_02,(void *)0x0);
  if (pWVar6 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  uVar7 = (**(code **)((int)pWVar6->klass + 0xe4))
                    (pWVar6,*(undefined4 *)((int)pWVar6->klass + 0xe8));
  if ((extraout_r0_04 <= 0.0) || ((uVar7 < 0x16 && ((1 << (uVar7 & 0xff) & 0x204908U) != 0)))) {
    if (__this_02 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    pPVar8 = Player::get_State((Player *)__this_02,(void *)0x0);
    if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (pPVar8 == *(PlayerState **)(*(int *)(_DAT_00e65018 + 0x50) + 0xc)) {
      if (__this_02 == (LocalPlayer *)0x0) {
        func_0x00bbf674();
      }
      pWVar6 = Player::GetWeapon((Player *)__this_02,(void *)0x0);
      if (pWVar6 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      pWVar9 = Weapon::get_Adjuster(pWVar6,(void *)0x0);
      if (pWVar9 == (WeaponAdjuster *)0x0) {
        func_0x00bbf674();
      }
      fVar23 = pWVar9->angleOffsetH;
    }
    else {
      fVar23 = 0.0;
    }
  }
  else {
    if (__this_02 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    pIVar3 = Player::get_inputController((Player *)__this_02,(void *)0x0);
    if (pIVar3 == (InputController *)0x0) {
      func_0x00bbf674();
    }
    pIVar17 = pIVar3->inputInfo;
    if (pIVar17 == (InputInfo *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = InputInfo::IsMoving(pIVar17,(void *)0x0);
    if (__this_02 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    pWVar6 = Player::GetWeapon((Player *)__this_02,(void *)0x0);
    if (pWVar6 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    pWVar9 = Weapon::get_Adjuster(pWVar6,(void *)0x0);
    if (pWVar9 == (WeaponAdjuster *)0x0) {
      func_0x00bbf674();
    }
    fVar23 = pWVar9->angleOffsetH + 12.0;
    if (bVar1) {
      fVar23 = pWVar9->angleOffsetH;
    }
  }
  fVar38 = __this->weaponAngleH;
  if (fVar38 <= fVar23) {
    if (fVar38 < fVar23) {
      fVar38 = fVar38 + 1.0;
      __this->weaponAngleH = fVar38;
      if (fVar23 < fVar38) goto LAB_00198674;
    }
  }
  else {
    fVar38 = fVar38 + -1.0;
    __this->weaponAngleH = fVar38;
    if (fVar38 < fVar23) {
LAB_00198674:
      __this->weaponAngleH = fVar23;
      fVar38 = fVar23;
    }
  }
  pUVar16 = __this->target;
  UStack_c0.m_CachedPtr = (InputInfo *)0x0;
  UStack_c0.monitor = (void *)0x0;
  UStack_c0.klass = (void *)0x0;
  auVar27._0_4_ = func_0x00ae7d38(&UStack_c0,0,fVar38,0,0);
  auVar27._4_12_ = extraout_var_05;
  UVar25 = auVar27._0_12_;
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    auVar28._0_4_ = func_0x00bbf674();
    auVar28._4_12_ = extraout_var_06;
    UVar25 = auVar28._0_12_;
  }
  UnityEngine.Transform::Rotate(pUVar16,UVar25,UStack_c0.klass);
LAB_001986c8:
  pUVar16 = __this->cameraTransform;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar25 = UnityEngine.Vector3::get_forward(&UStack_c0,(void *)0x0);
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    auVar29._0_4_ = func_0x00bbf674();
    auVar29._4_12_ = extraout_var_07;
    UVar25 = auVar29._0_12_;
  }
  uVar41 = 0;
  pIVar17 = UStack_c0.m_CachedPtr;
  UnityEngine.Transform::TransformDirection((UnityEngine_Transform *)&pvStack_d0,UVar25,pUVar16);
  pvStack_58 = pvStack_d0;
  pvStack_54 = pvStack_cc;
  pIStack_50 = pIStack_c8;
  auVar30._0_4_ = func_0x00ae8d14(auStack_dc,&pvStack_58,0,pvStack_cc,pIVar17,uVar41);
  auVar30._4_12_ = extraout_var_08;
  UVar25 = auVar30._0_12_;
  pUVar16 = __this->target;
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_09;
    UVar25 = auVar31._0_12_;
  }
  auVar32._0_12_ = UnityEngine.Transform::TransformPoint(&UStack_e8,UVar25,pUVar16);
  auVar32._12_4_ = d;
  auVar33._4_12_ = auVar32._4_12_;
  auVar33._0_4_ = __this->cameraDistance;
  UVar25 = UnityEngine.Vector3::op_Multiply(auStack_f4,auVar33._0_12_,d,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UnityEngine.Vector3::op_Subtraction(&fStack_100,UVar25,b,(void *)0x0);
  (__this->moveTo).x = fStack_100;
  (__this->moveTo).y = fStack_fc;
  (__this->moveTo).z = fStack_f8;
  if (__this_02 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = Player::GetTransform((Player *)__this_02,(void *)0x0);
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar25 = UnityEngine.Transform::get_position(&UStack_10c,pUVar16);
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_00;
  b_00.z = extraout_s5_00;
  UnityEngine.Vector3::op_Subtraction(&fStack_118,UVar25,b_00,(void *)0x0);
  fStack_68 = fStack_118;
  fStack_64 = fStack_114;
  fStack_60 = fStack_110;
  if (__this_02 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = Player::GetTransform((Player *)__this_02,(void *)0x0);
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_124,pUVar16);
  func_0x00ae8cd0(&UStack_80,UStack_124.klass,UStack_124.monitor,UStack_124.m_CachedPtr,fStack_68,
                  fStack_64,fStack_60,0);
  iVar4 = func_0x00af8f10(&fStack_68,0);
  fVar23 = extraout_s0;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    fVar23 = (float)func_0x00ba83b8();
  }
  ray.m_Direction.y = fStack_70;
  ray.m_Direction.x = fStack_74;
  ray.m_Direction.z = fStack_6c;
  ray.m_Origin = UStack_80;
  bVar1 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,&UStack_b0,fVar23,iVar4,
                     (void *)(1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x10) & 0x1f) |
                             1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 4) & 0x1f)));
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e681e8);
  if (pUVar2 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  if (bVar1) {
    UnityEngine.Camera::set_useOcclusionCulling((UnityEngine_Camera *)pUVar2,false,(void *)0x0);
    __this_04 = (UnityEngine_Component *)func_0x00b85d88(&UStack_b0,0);
    if (__this_04 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar10 = UnityEngine.Component::get_gameObject(__this_04,(void *)0x0);
    if (pUVar10 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar11 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar10,_DAT_00e688f4);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pWVar11,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (pUVar10 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar16 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      if (pUVar16 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar16 = UnityEngine.Transform::get_parent(pUVar16,(void *)0x0);
      if (pUVar16 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar10 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar16,(void *)0x0);
    }
    if (pUVar10 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar11 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar10,_DAT_00e688f4);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pWVar11,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar4 = *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x10);
      if (pUVar10 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::set_layer(pUVar10,iVar4,(void *)0x0);
      uVar7 = 0;
      do {
        pvVar5 = __this->lastTransparentObjList;
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar5 + 0xc) <= uVar7) {
          uVar41 = func_0x00bc04b4();
          func_0x00bbf534(uVar41,0);
        }
        iVar4 = *(int *)((int)pvVar5 + uVar7 * 4 + 0x10);
        if (iVar4 == 0) {
          func_0x00bbf674();
        }
        pUVar15 = *(UnityEngine_Object **)(iVar4 + 8);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Equality
                          ((void *)0x0,pUVar15,(UnityEngine_Object *)pUVar10,(void *)0x0);
        if (bVar1) break;
        pvVar5 = __this->lastTransparentObjList;
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar5 + 0xc) <= uVar7) {
          uVar41 = func_0x00bc04b4();
          func_0x00bbf534(uVar41,0);
        }
        iVar4 = *(int *)((int)pvVar5 + uVar7 * 4 + 0x10);
        if (iVar4 == 0) {
          func_0x00bbf674();
        }
        pUVar15 = *(UnityEngine_Object **)(iVar4 + 8);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Equality
                          ((void *)0x0,pUVar15,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          pvVar5 = __this->lastTransparentObjList;
          if (pvVar5 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar5 + 0xc) <= uVar7) {
            uVar41 = func_0x00bc04b4();
            func_0x00bbf534(uVar41,0);
          }
          iVar4 = *(int *)((int)pvVar5 + uVar7 * 4 + 0x10);
          if (iVar4 == 0) {
            func_0x00bbf674();
          }
          *(UnityEngine_GameObject **)(iVar4 + 8) = pUVar10;
          if (uVar7 != 0xffffffff) {
            pvVar5 = __this->lastTransparentObjList;
            if (pvVar5 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar5 + 0xc) <= uVar7) {
              uVar41 = func_0x00bc04b4();
              func_0x00bbf534(uVar41,0);
            }
            iVar4 = *(int *)((int)pvVar5 + uVar7 * 4 + 0x10);
            if (pUVar10 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            pWVar11 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar10,_DAT_00e688f4)
            ;
            if (pWVar11 == (WWWBehaviorScript *)0x0) {
              func_0x00bbf674();
            }
            pvVar5 = UnityEngine.Renderer::get_materials
                               ((UnityEngine_Renderer *)pWVar11,(void *)0x0);
            if (pvVar5 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (iVar4 == 0) {
              func_0x00bbf674();
            }
            uVar41 = _DAT_00e65b9c;
            uVar18 = *(undefined4 *)((int)pvVar5 + 0xc);
            func_0x00b89484(_DAT_00e65b9c);
            uVar41 = func_0x00bd28a4(uVar41,uVar18);
            *(undefined4 *)(iVar4 + 0xc) = uVar41;
            if (pUVar10 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            pWVar11 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar10,_DAT_00e688f4)
            ;
            if (pWVar11 == (WWWBehaviorScript *)0x0) {
              func_0x00bbf674();
            }
            pvVar5 = UnityEngine.Renderer::get_materials
                               ((UnityEngine_Renderer *)pWVar11,(void *)0x0);
            iVar4 = 4;
            while( true ) {
              uVar22 = iVar4 - 4;
              if (pvVar5 == (void *)0x0) {
                func_0x00bbf674();
              }
              if ((int)*(uint *)((int)pvVar5 + 0xc) <= (int)uVar22) break;
              if (*(uint *)((int)pvVar5 + 0xc) <= uVar22) {
                uVar41 = func_0x00bc04b4();
                func_0x00bbf534(uVar41,0);
              }
              pUVar21 = *(UnityEngine_Material **)((int)pvVar5 + iVar4 * 4);
              pvVar19 = __this->lastTransparentObjList;
              if (pvVar19 == (void *)0x0) {
                func_0x00bbf674();
              }
              if (*(uint *)((int)pvVar19 + 0xc) <= uVar7) {
                uVar41 = func_0x00bc04b4();
                func_0x00bbf534(uVar41,0);
              }
              iVar14 = *(int *)((int)pvVar19 + uVar7 * 4 + 0x10);
              if (iVar14 == 0) {
                func_0x00bbf674();
              }
              piVar20 = *(int **)(iVar14 + 0xc);
              if (pUVar21 == (UnityEngine_Material *)0x0) {
                func_0x00bbf674();
              }
              pUVar13 = UnityEngine.Material::get_shader(pUVar21,(void *)0x0);
              if (piVar20 == (int *)0x0) {
                func_0x00bbf674();
              }
              if ((pUVar13 != (UnityEngine_Shader *)0x0) &&
                 (iVar14 = func_0x00bcd4d4(pUVar13,*(undefined4 *)(*piVar20 + 0x18)), iVar14 == 0))
              {
                uVar41 = func_0x00bc061c();
                func_0x00bbf534(uVar41,0);
              }
              if ((uint)piVar20[3] <= uVar22) {
                uVar41 = func_0x00bc04b4();
                func_0x00bbf534(uVar41,0);
              }
              piVar20[iVar4] = (int)pUVar13;
              if (pUVar21 == (UnityEngine_Material *)0x0) {
                func_0x00bbf674();
              }
              x = UnityEngine.Material::get_mainTexture(pUVar21,(void *)0x0);
              if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              bVar1 = UnityEngine.Object::op_Equality
                                ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                                 (void *)0x0);
              if (bVar1) {
                if (pUVar21 == (UnityEngine_Material *)0x0) {
                  func_0x00bbf674();
                }
                x = UnityEngine.Material::GetTexture(pUVar21,_DAT_00e6e9bc,(void *)0x0);
              }
              pUVar13 = __this->transparentShader;
              if (pUVar21 == (UnityEngine_Material *)0x0) {
                func_0x00bbf674();
              }
              UnityEngine.Material::set_shader(pUVar21,pUVar13,(void *)0x0);
              UVar37 = UnityEngine.Color::get_gray(&UStack_c0,(void *)0x0);
              pvVar19 = UStack_c0.klass;
              if (pUVar21 == (UnityEngine_Material *)0x0) {
                UVar37.r = (float)func_0x00bbf674();
                UVar37.g = (float)extraout_var_16._0_4_;
                UVar37.b = (float)extraout_var_16._4_4_;
                UVar37.a = (float)extraout_var_16._8_4_;
                UnityEngine.Material::SetColor
                          ((UnityEngine_Material *)0x0,_DAT_00e70a9c,UVar37,pvVar19);
                func_0x00bbf674();
              }
              else {
                UnityEngine.Material::SetColor(pUVar21,_DAT_00e70a9c,UVar37,UStack_c0.klass);
              }
              UnityEngine.Material::SetTexture(pUVar21,_DAT_00e6e9bc,x,(void *)0x0);
              iVar4 = iVar4 + 1;
            }
          }
          break;
        }
        bVar1 = (int)uVar7 < 4;
        uVar7 = uVar7 + 1;
      } while (bVar1);
    }
  }
  else {
    UnityEngine.Camera::set_useOcclusionCulling((UnityEngine_Camera *)pUVar2,true,(void *)0x0);
    uVar7 = 0;
    do {
      pvVar5 = __this->lastTransparentObjList;
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar7) {
        uVar41 = func_0x00bc04b4();
        func_0x00bbf534(uVar41,0);
      }
      iVar4 = *(int *)((int)pvVar5 + uVar7 * 4 + 0x10);
      if (iVar4 == 0) {
        func_0x00bbf674();
      }
      pUVar15 = *(UnityEngine_Object **)(iVar4 + 8);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar15,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        pvVar5 = __this->lastTransparentObjList;
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar5 + 0xc) <= uVar7) {
          uVar41 = func_0x00bc04b4();
          func_0x00bbf534(uVar41,0);
        }
        iVar4 = *(int *)((int)pvVar5 + uVar7 * 4 + 0x10);
        if (iVar4 == 0) {
          func_0x00bbf674();
        }
        pUVar10 = *(UnityEngine_GameObject **)(iVar4 + 8);
        if (pUVar10 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pWVar11 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar10,_DAT_00e688f4);
        if (pWVar11 == (WWWBehaviorScript *)0x0) {
          func_0x00bbf674();
        }
        pvVar5 = UnityEngine.Renderer::get_materials((UnityEngine_Renderer *)pWVar11,(void *)0x0);
        iVar4 = 4;
        while( true ) {
          uVar22 = iVar4 - 4;
          if (pvVar5 == (void *)0x0) {
            func_0x00bbf674();
          }
          if ((int)*(uint *)((int)pvVar5 + 0xc) <= (int)uVar22) break;
          if (*(uint *)((int)pvVar5 + 0xc) <= uVar22) {
            uVar41 = func_0x00bc04b4();
            func_0x00bbf534(uVar41,0);
          }
          pUVar21 = *(UnityEngine_Material **)((int)pvVar5 + iVar4 * 4);
          pvVar19 = __this->lastTransparentObjList;
          if (pvVar19 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar19 + 0xc) <= uVar7) {
            uVar41 = func_0x00bc04b4();
            func_0x00bbf534(uVar41,0);
          }
          iVar14 = *(int *)((int)pvVar19 + uVar7 * 4 + 0x10);
          if (iVar14 == 0) {
            func_0x00bbf674();
          }
          iVar14 = *(int *)(iVar14 + 0xc);
          if (iVar14 == 0) {
            func_0x00bbf674();
          }
          if (*(uint *)(iVar14 + 0xc) <= uVar22) {
            uVar41 = func_0x00bc04b4();
            func_0x00bbf534(uVar41,0);
          }
          pUVar13 = *(UnityEngine_Shader **)(iVar14 + iVar4 * 4);
          if (pUVar21 == (UnityEngine_Material *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Material::set_shader(pUVar21,pUVar13,(void *)0x0);
          iVar4 = iVar4 + 1;
        }
        pvVar5 = __this->lastTransparentObjList;
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar5 + 0xc) <= uVar7) {
          uVar41 = func_0x00bc04b4();
          func_0x00bbf534(uVar41,0);
        }
        iVar4 = *(int *)((int)pvVar5 + uVar7 * 4 + 0x10);
        if (iVar4 == 0) {
          func_0x00bbf674();
        }
        *(undefined4 *)(iVar4 + 8) = 0;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 != 5);
  }
  pUVar16 = __this->cameraTransform;
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_c0,pUVar16);
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  uVar41 = extraout_s4_01;
  fVar23 = extraout_s5_01;
  fVar38 = extraout_s6;
  auVar24 = extraout_var_10;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
    uVar41 = extraout_s4_02;
    fVar23 = extraout_s5_02;
    fVar38 = extraout_s6_00;
    auVar24 = extraout_var_11;
  }
  auVar34._0_4_ = extraout_r0_05 * 100.0;
  auVar34._4_12_ = auVar24;
  UVar25.x = auVar24._8_4_;
  UVar25.y = (float)uVar41;
  UVar25.z = fVar23;
  UVar25 = UnityEngine.Vector3::Lerp(&pvStack_d0,auVar34._0_12_,UVar25,fVar38,(void *)0x0);
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    auVar35._0_4_ = func_0x00bbf674();
    auVar35._4_12_ = extraout_var_12;
    UVar25 = auVar35._0_12_;
  }
  UnityEngine.Transform::set_position(pUVar16,UVar25,pvStack_d0);
  if (__this_02 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Player::InPlayingState((Player *)__this_02,(void *)0x0);
  if (!bVar1) {
    __this->minAngelV = -70.0;
    __this->maxAngelV = 70.0;
    if (__this->winTime == -1.0) {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->winTime = extraout_r0_06;
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    pUVar16 = __this->cameraTransform;
    fVar23 = __this->winTime;
    if (__this_02 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    pUVar12 = Player::GetTransform((Player *)__this_02,(void *)0x0);
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar38 = ((extraout_r0_07 - fVar23) + -1.7) * 0.3;
    fVar23 = (float)func_0x00112a00(fVar38);
    fVar38 = (float)func_0x00112e58(fVar38);
    fVar39 = extraout_var_13._0_4_;
    if (pUVar12 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
      fVar39 = extraout_var_14._0_4_;
    }
    UVar25 = UnityEngine.Transform::TransformPoint
                       (&UStack_c0,fVar38 * 4.0,fVar39,fVar23 * 4.0,pUVar12);
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      auVar36._0_4_ = func_0x00bbf674();
      auVar36._4_12_ = extraout_var_15;
      UVar25 = auVar36._0_12_;
    }
    UnityEngine.Transform::set_position(pUVar16,UVar25,UStack_c0.klass);
    pUVar16 = __this->cameraTransform;
    if (__this_02 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    pUVar12 = Player::GetTransform((Player *)__this_02,(void *)0x0);
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::LookAt(pUVar16,pUVar12,(void *)0x0);
  }
  iVar4 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar4 == 8) {
    __this->deltaTime = 0.0;
  }
  else {
    iVar4 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if (iVar4 == 0xb) {
      __this->deltaTime = 0.0;
    }
  }
  return;
}
