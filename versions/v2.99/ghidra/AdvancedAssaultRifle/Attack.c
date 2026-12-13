// AdvancedAssaultRifle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedAssaultRifle__Attack (AdvancedAssaultRifle_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x3d2b44

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedAssaultRifle::Attack(AdvancedAssaultRifle *__this,float deltaTime,void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  byte bVar2;
  GameApp *pGVar3;
  UserState *__this_00;
  WWWBehaviorScript *pWVar4;
  UnityEngine_Camera *__this_01;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Camera *__this_02;
  UISprite *method_00;
  void *pvVar6;
  GameMode *pGVar7;
  UnityEngine_Component *pUVar8;
  System_String *pSVar9;
  RemotePlayer *__this_03;
  UnityEngine_Transform *method_01;
  float fVar10;
  UnityEngine_Collider *c;
  Enemy *__this_04;
  EnemyState *pEVar11;
  DamageProperty *__this_05;
  PlayerHitPlayerRequest *__this_06;
  NetworkManager *__this_07;
  float extraout_r0;
  UnityEngine_Vector3 *extraout_r3;
  UnityEngine_Vector3 *pUVar12;
  UnityEngine_Object *pUVar13;
  UnityEngine_GameObject *pUVar14;
  GameWorld *pGVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  ObjectPool *pOVar19;
  uint in_fpscr;
  float fVar20;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar21;
  undefined1 extraout_var [12];
  undefined1 auVar23 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar24 [16];
  undefined4 extraout_s3;
  undefined1 auVar25 [16];
  undefined1 extraout_var_01 [12];
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 extraout_var_02 [12];
  undefined1 auVar26 [16];
  undefined4 extraout_s3_02;
  undefined1 extraout_var_03 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar28 [16];
  undefined4 extraout_s3_03;
  undefined1 auVar29 [16];
  undefined1 extraout_var_05 [12];
  undefined4 extraout_s3_04;
  undefined1 auVar30 [16];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 auVar32 [16];
  UnityEngine_Quaternion UVar33;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_12 [12];
  undefined4 extraout_s3_05;
  undefined1 auVar35 [16];
  undefined1 extraout_var_13 [12];
  undefined4 extraout_s3_06;
  UnityEngine_Quaternion UVar36;
  undefined1 auVar22 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 auVar37 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s7_01;
  undefined4 extraout_s7_02;
  undefined4 uVar38;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 extraout_s8_01;
  undefined4 extraout_s8_02;
  undefined4 uVar39;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 extraout_s9_01;
  undefined4 extraout_s9_02;
  undefined4 uVar40;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 lookAtRotation_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  void *pvVar41;
  void *pvVar42;
  void *pvVar43;
  WWWManager *pWVar44;
  void *pvVar45;
  undefined4 uVar46;
  undefined4 uVar47;
  float *pfStack_19c;
  UnityEngine_Transform UStack_198;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined1 auStack_16c [12];
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  UnityEngine_Transform UStack_150;
  UnityEngine_Transform UStack_144;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined1 auStack_12c [12];
  UnityEngine_Transform UStack_120;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  void *pvStack_108;
  UnityEngine_Transform *pUStack_104;
  void *pvStack_100;
  UnityEngine_Transform UStack_f8;
  UnityEngine_Camera UStack_ec;
  undefined1 auStack_e0 [4];
  void *pvStack_dc;
  void *apvStack_d8 [2];
  void *pvStack_d0;
  void *pvStack_cc;
  void *pvStack_c8;
  void *pvStack_c0;
  void *pvStack_bc;
  void *pvStack_b8;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  void *pvStack_70;
  UnityEngine_Transform *pUStack_6c;
  void *pvStack_68;
  void *pvStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  
  if (cRam00e72c95 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x5d);
    cRam00e72c95 = '\x01';
  }
  func_0x00112de0(deltaTime,&pvStack_60,0x18);
  pvStack_68 = (void *)0x0;
  pUStack_6c = (UnityEngine_Transform *)0x0;
  pvStack_70 = (void *)0x0;
  func_0x00112de0(&fStack_a0,0x2c);
  fStack_a8 = 0.0;
  fStack_ac = 0.0;
  pvStack_b8 = (void *)0x0;
  pvStack_bc = (void *)0x0;
  pvStack_c8 = (void *)0x0;
  pvStack_cc = (void *)0x0;
  fStack_b0 = 0.0;
  pvStack_c0 = (void *)0x0;
  pvStack_d0 = (void *)0x0;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetUserState(pGVar3,(void *)0x0);
  iVar16 = __this->enegyConsume;
  if (__this_00 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::UseEnegy(__this_00,iVar16,(void *)0x0);
  pUVar13 = (UnityEngine_Object *)__this->gunfire;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar13,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar14 = __this->gunfireObj;
    if (pUVar14 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar14,_DAT_00e688f4);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)pWVar4,true,(void *)0x0);
  }
  __this_01 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (__this_01 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_01,(void *)0x0);
  __this_02 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (__this_02 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  method_00 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)__this_02,_DAT_00e688fc);
  func_0x00112de0(&pvStack_60,0x18);
  if (method_00 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)apvStack_d8,method_00);
  iVar16 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  if (method_00 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)auStack_e0,method_00);
  fVar20 = (float)VectorSignedToFloat(iVar16,(byte)(in_fpscr >> 0x16) & 3);
  UStack_198.m_CachedPtr = (void *)0x0;
  UStack_198.monitor = (void *)0x0;
  UStack_198.klass = (WWWManager *)0x0;
  auVar23._0_4_ =
       func_0x00ae7d38(&UStack_198,apvStack_d8[0],fVar20 - (float)pvStack_dc,0x3dcccccd,0);
  auVar23._4_12_ = extraout_var;
  UVar21 = auVar23._0_12_;
  if (__this_01 == (UnityEngine_Camera *)0x0) {
    auVar24._0_4_ = func_0x00bbf674();
    auVar24._4_12_ = extraout_var_00;
    UVar21 = auVar24._0_12_;
  }
  UnityEngine.Camera::ScreenToWorldPoint(&UStack_ec,UVar21,__this_01);
  pvVar6 = UStack_ec.m_CachedPtr;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar25._0_12_ = UnityEngine.Transform::get_position(&UStack_f8,pUVar5);
  auVar25._12_4_ = extraout_s3;
  uVar47 = extraout_s4;
  fVar20 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar25._0_4_ = func_0x00ba83b8();
    auVar25._4_12_ = extraout_var_01;
    uVar47 = extraout_s4_00;
    fVar20 = extraout_s5_00;
  }
  uVar46 = 0;
  UVar21.x = auVar25._12_4_;
  UVar21.y = (float)uVar47;
  UVar21.z = fVar20;
  pvVar41 = pvVar6;
  pvVar42 = UStack_f8.klass;
  pvVar43 = UStack_f8.monitor;
  pvVar45 = UStack_f8.m_CachedPtr;
  UnityEngine.Vector3::op_Subtraction(&pvStack_108,auVar25._0_12_,UVar21,(void *)0x0);
  pvStack_70 = pvStack_108;
  pUStack_6c = pUStack_104;
  pvStack_68 = pvStack_100;
  func_0x00ae8d14(&uStack_114,&pvStack_70,0,pUStack_104,pvVar41,pvVar42,pvVar43,pvVar45,uVar46);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar21 = UnityEngine.Transform::get_position(&UStack_120,pUVar5);
  UVar21 = UnityEngine.Vector3::op_Multiply(auStack_12c,UVar21,d,(void *)0x0);
  uVar47 = 0;
  b.y = (float)extraout_s4_01;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5_01;
  UnityEngine.Vector3::op_Addition(&uStack_138,UVar21,b,(void *)0x0);
  func_0x00ae8cd0(&pvStack_60,uStack_138,uStack_134,uStack_130,uStack_114,uStack_110,uStack_10c,0,
                  uVar47);
  func_0x00112de0(&fStack_a0,0x2c);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
    UnityEngine.Transform::get_position(&UStack_144,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    UnityEngine.Transform::get_position(&UStack_144,pUVar5);
  }
  UVar21 = UnityEngine.Transform::get_position(&UStack_150,pUVar5);
  uVar47 = 0;
  b_00.y = (float)extraout_s4_02;
  b_00.x = (float)extraout_s3_01;
  b_00.z = extraout_s5_02;
  UnityEngine.Vector3::op_Subtraction(&fStack_160,UVar21,b_00,(void *)0x0);
  fStack_b0 = fStack_160;
  fStack_ac = fStack_15c;
  fStack_a8 = fStack_158;
  auVar26._0_4_ =
       func_0x00ae8d14(auStack_16c,&fStack_b0,0,fStack_15c,pvVar6,UStack_150.klass,
                       UStack_150.monitor,UStack_150.m_CachedPtr,uVar47);
  auVar26._4_12_ = extraout_var_02;
  UVar21 = UnityEngine.Vector3::op_Multiply
                     (&uStack_178,auVar26._0_12_,extraout_var_02._8_4_,(void *)0x0);
  uVar47 = 0;
  b_01.y = (float)extraout_s4_03;
  b_01.x = (float)extraout_s3_02;
  b_01.z = extraout_s5_03;
  UnityEngine.Vector3::op_Addition(&uStack_184,UVar21,b_01,(void *)0x0);
  fVar20 = (float)func_0x00b85d44(&fStack_a0,uStack_184,uStack_180,uStack_17c,0,uStack_178,
                                  uStack_174,uStack_170,uVar47);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    fVar20 = (float)func_0x00ba83b8();
  }
  ray.m_Origin.y = fStack_5c;
  ray.m_Origin.x = (float)pvStack_60;
  ray.m_Origin.z = fStack_58;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    fVar20 = (float)func_0x00ba83b8();
  }
  iVar16 = *(int *)(_DAT_00e64ff4 + 0x50);
  ray.m_Direction.y = fStack_50;
  ray.m_Direction.x = fStack_54;
  ray.m_Direction.z = fStack_4c;
  pvVar6 = UnityEngine.Physics::RaycastAll
                     ((void *)0x0,ray,fVar20,0x447a0000,
                      (void *)(1 << (*(uint *)(iVar16 + 4) & 0x1f) |
                               1 << (*(uint *)(iVar16 + 0xc) & 0x1f) |
                               1 << (*(uint *)(iVar16 + 0x10) & 0x1f) |
                               1 << (*(uint *)(iVar16 + 8) & 0x1f) |
                               1 << (*(uint *)(iVar16 + 0x24) & 0x1f) |
                              1 << (*(uint *)(iVar16 + 0x40) & 0x1f)));
  pfStack_19c = (float *)((int)pvVar6 + 0x10);
  uVar18 = 0;
  fVar20 = 1e+06;
  while( true ) {
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar6 + 0xc) <= (int)uVar18) break;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar7 = GameApp::GetGameMode(pGVar3,(void *)0x0);
    if (pGVar7 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsVSMode(pGVar7,(void *)0x0);
    if (bVar1) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar7 = GameApp::GetGameMode(pGVar3,(void *)0x0);
      if (pGVar7 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = GameMode::IsTeamMode(pGVar7,(void *)0x0);
      if (!bVar1) goto LAB_003e3428;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar6 + 0xc) <= uVar18) {
        uVar47 = func_0x00bc04b4();
        func_0x00bbf534(uVar47,0);
      }
      pUVar8 = (UnityEngine_Component *)func_0x00b85d88(pfStack_19c,0);
      if (pUVar8 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar14 = UnityEngine.Component::get_gameObject(pUVar8,(void *)0x0);
      if (pUVar14 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar16 = UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar16 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) goto LAB_003e3428;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar6 + 0xc) <= uVar18) {
        uVar47 = func_0x00bc04b4();
        func_0x00bbf534(uVar47,0);
      }
      pUVar8 = (UnityEngine_Component *)func_0x00b85d88(pfStack_19c,0);
      if (pUVar8 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar14 = UnityEngine.Component::get_gameObject(pUVar8,(void *)0x0);
      if (pUVar14 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar14,(void *)0x0);
      iVar16 = System.Int32::Parse((void *)0x0,pSVar9,(void *)0x0);
      pGVar15 = __this->gameWorld;
      if (pGVar15 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      __this_03 = GameWorld::GetRemotePlayerByUserID(pGVar15,iVar16,(void *)0x0);
      if ((__this_03 != (RemotePlayer *)0x0) &&
         (bVar1 = Player::IsSameTeam((Player *)__this_03,__this->player,(void *)0x0), !bVar1))
      goto LAB_003e3428;
    }
    else {
LAB_003e3428:
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Vector3::get_zero(&UStack_198,(void *)0x0);
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar6 + 0xc) <= uVar18) {
        uVar47 = func_0x00bc04b4();
        func_0x00bbf534(uVar47,0);
      }
      pUVar8 = (UnityEngine_Component *)func_0x00b85d88(pfStack_19c,0);
      if (pUVar8 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar14 = UnityEngine.Component::get_gameObject(pUVar8,(void *)0x0);
      if (pUVar14 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar16 = UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pUVar8 = (UnityEngine_Component *)__this->gunfire;
      iVar17 = *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0xc);
      if (pUVar8 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (iVar16 == iVar17) {
        if (*(uint *)((int)pvVar6 + 0xc) <= uVar18) {
          uVar47 = func_0x00bc04b4();
          func_0x00bbf534(uVar47,0);
        }
        pUVar8 = (UnityEngine_Component *)func_0x00b85d88(pfStack_19c,0);
        if (pUVar8 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        method_01 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
        if (method_01 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UVar21 = UnityEngine.Transform::get_position(&UStack_198,method_01);
      }
      else {
        if (*(uint *)((int)pvVar6 + 0xc) <= uVar18) {
          uVar47 = func_0x00bc04b4();
          func_0x00bbf534(uVar47,0);
        }
        auVar27._0_4_ = func_0x00b85d28(&UStack_198,pfStack_19c,0);
        auVar27._4_12_ = extraout_var_03;
        UVar21 = auVar27._0_12_;
      }
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        auVar28._0_4_ = func_0x00bbf674();
        auVar28._4_12_ = extraout_var_04;
        UVar21 = auVar28._0_12_;
      }
      UnityEngine.Transform::InverseTransformPoint
                ((UnityEngine_Transform *)&UStack_ec,UVar21,pUVar5);
      if ((float)UStack_ec.klass < 2.0) {
        if (pvVar6 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar6 + 0xc) <= uVar18) {
          uVar47 = func_0x00bc04b4();
          func_0x00bbf534(uVar47,0);
        }
        func_0x00b85d28(&UStack_198,pfStack_19c,0);
        pUVar8 = (UnityEngine_Component *)__this->gunfire;
        if (pUVar8 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        pUVar5 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
        if (pUVar5 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        auVar29._0_12_ =
             UnityEngine.Transform::get_position((UnityEngine_Transform *)&UStack_ec,pUVar5);
        auVar29._12_4_ = extraout_s3_03;
        uVar47 = extraout_s4_04;
        fVar10 = extraout_s5_04;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          auVar29._0_4_ = func_0x00ba83b8();
          auVar29._4_12_ = extraout_var_05;
          uVar47 = extraout_s4_05;
          fVar10 = extraout_s5_05;
        }
        uVar46 = 0;
        b_02.x = auVar29._12_4_;
        b_02.y = (float)uVar47;
        b_02.z = fVar10;
        pvVar41 = UStack_198.m_CachedPtr;
        pvVar42 = UStack_ec.klass;
        pWVar44 = UStack_ec.monitor;
        pvVar43 = UStack_ec.m_CachedPtr;
        UnityEngine.Vector3::op_Subtraction(&UStack_f8,auVar29._0_12_,b_02,(void *)0x0);
        pvStack_c0 = UStack_f8.klass;
        pvStack_bc = UStack_f8.monitor;
        pvStack_b8 = UStack_f8.m_CachedPtr;
        fVar10 = (float)func_0x00af9000(&pvStack_c0,0,UStack_f8.klass,UStack_f8.monitor,pvVar41,
                                        pvVar42,pWVar44,pvVar43,uVar46);
        if (fVar10 < fVar20) {
          if (pvVar6 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar6 + 0xc) <= uVar18) {
            uVar47 = func_0x00bc04b4();
            func_0x00bbf534(uVar47,0);
          }
          fStack_a0 = *pfStack_19c;
          fStack_9c = pfStack_19c[1];
          fStack_98 = pfStack_19c[2];
          fStack_94 = pfStack_19c[3];
          fStack_90 = pfStack_19c[4];
          fStack_8c = pfStack_19c[5];
          fStack_88 = pfStack_19c[6];
          fStack_84 = pfStack_19c[7];
          fStack_80 = pfStack_19c[8];
          fStack_7c = pfStack_19c[9];
          fStack_78 = pfStack_19c[10];
          fVar20 = fVar10;
        }
      }
    }
    uVar18 = uVar18 + 1;
    pfStack_19c = pfStack_19c + 0xb;
  }
  func_0x00b85d28(&UStack_198,&fStack_a0,0);
  pvVar6 = UStack_198.m_CachedPtr;
  (__this->aimTarget).x = (float)UStack_198.klass;
  (__this->aimTarget).y = (float)UStack_198.monitor;
  (__this->aimTarget).z = (float)UStack_198.m_CachedPtr;
  pUVar5 = __this->gunfire;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar30._0_12_ = UnityEngine.Transform::get_position((UnityEngine_Transform *)&UStack_ec,pUVar5);
  auVar30._12_4_ = extraout_s3_04;
  uVar47 = extraout_s4_06;
  fVar20 = extraout_s5_06;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar30._0_4_ = func_0x00ba83b8();
    auVar30._4_12_ = extraout_var_06;
    uVar47 = extraout_s4_07;
    fVar20 = extraout_s5_07;
  }
  uVar46 = 0;
  b_03.x = auVar30._12_4_;
  b_03.y = (float)uVar47;
  b_03.z = fVar20;
  pvVar41 = UStack_ec.klass;
  pWVar44 = UStack_ec.monitor;
  pvVar42 = UStack_ec.m_CachedPtr;
  UnityEngine.Vector3::op_Subtraction(&UStack_f8,auVar30._0_12_,b_03,(void *)0x0);
  pvStack_d0 = UStack_f8.klass;
  pvStack_cc = UStack_f8.monitor;
  pvStack_c8 = UStack_f8.m_CachedPtr;
  func_0x00ae8d14(&pvStack_108,&pvStack_d0,0,UStack_f8.monitor,pvVar6,pvVar41,pWVar44,pvVar42,uVar46
                 );
  pUVar13 = (UnityEngine_Object *)func_0x00b85d88(&fStack_a0,0);
  auVar31._4_12_ = extraout_var_07;
  auVar31._0_4_ = extraout_s0;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    auVar31._0_4_ = func_0x00ba83b8();
    auVar31._4_12_ = extraout_var_08;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar13,(UnityEngine_Object *)0x0,(void *)0x0);
  UVar21 = auVar31._0_12_;
  if (bVar1) {
    pUVar5 = __this->gunfire;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      auVar32._0_4_ = func_0x00bbf674();
      auVar32._4_12_ = extraout_var_09;
      UVar21 = auVar32._0_12_;
    }
    UnityEngine.Transform::InverseTransformPoint((UnityEngine_Transform *)&UStack_ec,UVar21,pUVar5);
    pOVar19 = __this->sparksObjectPool;
    func_0x00b85d28(&UStack_f8,&fStack_a0,0);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_one(&pvStack_108,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar33 = UnityEngine.Quaternion::get_identity(&UStack_198,(void *)0x0);
    uVar47 = extraout_s4_08;
    fVar20 = extraout_s5_08;
    uVar46 = extraout_s6;
    uVar38 = extraout_s7;
    uVar39 = extraout_s8;
    uVar40 = extraout_s9;
    if (pOVar19 == (ObjectPool *)0x0) {
      UVar33.x = (float)func_0x00bbf674();
      UVar33.y = (float)extraout_var_10._0_4_;
      UVar33.z = (float)extraout_var_10._4_4_;
      UVar33.w = (float)extraout_var_10._8_4_;
      uVar47 = extraout_s4_09;
      fVar20 = extraout_s5_09;
      uVar46 = extraout_s6_00;
      uVar38 = extraout_s7_00;
      uVar39 = extraout_s8_00;
      uVar40 = extraout_s9_00;
    }
    lookAtRotation.x = UVar33.w;
    lookAtRotation.y = (float)uVar47;
    lookAtRotation.z = fVar20;
    rotation.y = (float)uVar38;
    rotation.x = (float)uVar46;
    rotation.w = (float)uVar40;
    rotation.z = (float)uVar39;
    ObjectPool::CreateObject(pOVar19,UVar33._0_12_,lookAtRotation,rotation,UStack_f8.klass);
    c = (UnityEngine_Collider *)func_0x00b85d88(&fStack_a0,0);
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pUVar14 = Enemy::GetEnemyByCollider((void *)0x0,c,(void *)0x0);
    if (pUVar14 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar14,(void *)0x0);
    if (pSVar9 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::StartsWith(pSVar9,_DAT_00e70a18,(void *)0x0);
    if (bVar1) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar15 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
      if (pUVar14 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar14,(void *)0x0);
      if (pGVar15 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      __this_04 = GameWorld::GetEnemyByID(pGVar15,pSVar9,(void *)0x0);
      if (__this_04 == (Enemy *)0x0) {
        func_0x00bbf674();
      }
      pEVar11 = Enemy::GetState(__this_04,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (pEVar11 != *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14)) {
        iVar16 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        __this_05 = (DamageProperty *)func_0x00bcd2dc(_DAT_00e64ffc);
        DamageProperty::_ctor(__this_05,(void *)0x0);
        auVar34._0_4_ = func_0x00ae5b14(&UStack_198,&pvStack_60,0);
        auVar34._4_12_ = extraout_var_11;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          auVar34._0_4_ = func_0x00ba83b8();
          auVar34._4_12_ = extraout_var_12;
        }
        uVar47 = 0x40000000;
        uVar46 = 0;
        pvVar6 = UStack_198.m_CachedPtr;
        UnityEngine.Vector3::op_Multiply(&UStack_ec,auVar34._0_12_,auVar34._12_4_,(void *)0x0);
        if (__this_05 == (DamageProperty *)0x0) {
          func_0x00bbf674();
        }
        pUVar12 = &__this_05->hitForce;
        pUVar12->x = (float)UStack_ec.klass;
        (__this_05->hitForce).y = (float)UStack_ec.monitor;
        (__this_05->hitForce).z = (float)UStack_ec.m_CachedPtr;
        fVar20 = __this->damage;
        if (__this_05 == (DamageProperty *)0x0) {
          func_0x00bbf674();
          iRam00000014 = (int)fVar20;
          func_0x00bbf674();
          pUVar12 = extraout_r3;
        }
        else {
          __this_05->damage = (int)fVar20;
        }
        __this_05->criticalAttack = iVar16 < 0x28;
        func_0x00b85d28(&UStack_f8,&fStack_a0,0,pUVar12,pvVar6,uVar47,uVar46);
        if (__this_05 == (DamageProperty *)0x0) {
          func_0x00bbf674();
        }
        (__this_05->hitpoint).x = (float)UStack_f8.klass;
        (__this_05->hitpoint).y = (float)UStack_f8.monitor;
        (__this_05->hitpoint).z = (float)UStack_f8.m_CachedPtr;
        if (__this_05 == (DamageProperty *)0x0) {
          func_0x00bbf674();
          uRam00000029 = 1;
          func_0x00bbf674();
        }
        else {
          __this_05->isLocal = true;
        }
        __this_05->wType = 0x17;
        if (__this_04 == (Enemy *)0x0) {
          func_0x00bbf674();
        }
        Enemy::HitEnemy(__this_04,__this_05,(void *)0x0);
      }
    }
    else {
      if (pUVar14 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar16 = UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar16 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar3 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar7 = GameApp::GetGameMode(pGVar3,(void *)0x0);
        if (pGVar7 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = GameMode::IsVSMode(pGVar7,(void *)0x0);
        if (!bVar1) goto LAB_003e3ffc;
        fVar20 = __this->damage;
        if (pUVar14 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar14,(void *)0x0);
        iVar16 = System.Int32::Parse((void *)0x0,pSVar9,(void *)0x0);
        bVar2 = (**(code **)((int)__this->klass + 0xe4))
                          (__this,*(undefined4 *)((int)__this->klass + 0xe8));
        __this_06 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65000);
        PlayerHitPlayerRequest::_ctor(__this_06,(short)(int)fVar20,iVar16,false,bVar2,(void *)0x0);
      }
      else {
        if (pUVar14 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        iVar16 = UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0);
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (iVar16 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) goto LAB_003e3ffc;
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar3 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar7 = GameApp::GetGameMode(pGVar3,(void *)0x0);
        if (pGVar7 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        iVar16 = GameMode::get_ModePlay(pGVar7,(void *)0x0);
        if (iVar16 != 9) goto LAB_003e3ffc;
        if (pUVar14 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar14,(void *)0x0);
        iVar16 = CMIGift::GetIdByName((void *)0x0,pSVar9,(void *)0x0);
        fVar20 = __this->damage;
        bVar2 = (**(code **)((int)__this->klass + 0xe4))
                          (__this,*(undefined4 *)((int)__this->klass + 0xe8));
        __this_06 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65004);
        PlayerHitItemRequest::_ctor
                  ((PlayerHitItemRequest *)__this_06,(short)(int)fVar20,iVar16,false,bVar2,
                   (void *)0x0);
      }
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_07 = GameApp::GetNetworkManager(pGVar3,(void *)0x0);
      if (__this_07 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      NetworkManager::SendRequest(__this_07,__this_06,(void *)0x0);
    }
  }
LAB_003e3ffc:
  pUVar8 = (UnityEngine_Component *)__this->gunfire;
  pOVar19 = __this->firelineObjectPool;
  if (pUVar8 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar35._0_12_ = UnityEngine.Transform::get_position((UnityEngine_Transform *)&UStack_ec,pUVar5);
  auVar35._12_4_ = extraout_s3_05;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar35._0_4_ = func_0x00ba83b8();
    auVar35._4_12_ = extraout_var_13;
  }
  UVar21 = UnityEngine.Vector3::op_Multiply(&UStack_f8,auVar35._0_12_,auVar35._12_4_,(void *)0x0);
  b_04.y = (float)extraout_s4_10;
  b_04.x = (float)extraout_s3_06;
  b_04.z = extraout_s5_10;
  UnityEngine.Vector3::op_Addition(&pvStack_108,UVar21,b_04,(void *)0x0);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar36 = UnityEngine.Quaternion::get_identity(&UStack_198,(void *)0x0);
  uVar47 = extraout_s4_11;
  fVar20 = extraout_s5_11;
  uVar46 = extraout_s6_01;
  uVar38 = extraout_s7_01;
  uVar39 = extraout_s8_01;
  uVar40 = extraout_s9_01;
  if (pOVar19 == (ObjectPool *)0x0) {
    UVar36.x = (float)func_0x00bbf674();
    UVar36.y = (float)extraout_var_14._0_4_;
    UVar36.z = (float)extraout_var_14._4_4_;
    UVar36.w = (float)extraout_var_14._8_4_;
    uVar47 = extraout_s4_12;
    fVar20 = extraout_s5_12;
    uVar46 = extraout_s6_02;
    uVar38 = extraout_s7_02;
    uVar39 = extraout_s8_02;
    uVar40 = extraout_s9_02;
  }
  lookAtRotation_00.x = UVar36.w;
  lookAtRotation_00.y = (float)uVar47;
  lookAtRotation_00.z = fVar20;
  rotation_00.y = (float)uVar38;
  rotation_00.x = (float)uVar46;
  rotation_00.w = (float)uVar40;
  rotation_00.z = (float)uVar39;
  pUVar14 = ObjectPool::CreateObject
                      (pOVar19,UVar36._0_12_,lookAtRotation_00,rotation_00,pvStack_108);
  if (pUVar14 == (UnityEngine_GameObject *)0x0) {
    UVar36.x = (float)func_0x00bbf674();
    UVar36.y = (float)extraout_var_15._0_4_;
    UVar36.z = (float)extraout_var_15._4_4_;
    UVar36.w = (float)extraout_var_15._8_4_;
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    UVar36.x = (float)func_0x00bbf674();
    UVar36.y = (float)extraout_var_16._0_4_;
    UVar36.z = (float)extraout_var_16._4_4_;
    UVar36.w = (float)extraout_var_16._8_4_;
  }
  UnityEngine.Transform::Rotate(pUVar5,UVar36.x,UVar36.y,UVar36.z,(void *)0x43340000);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar36.x = (float)func_0x00ba83b8();
    UVar36.y = (float)extraout_var_17._0_4_;
    UVar36.z = (float)extraout_var_17._4_4_;
    UVar36.w = (float)extraout_var_17._8_4_;
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (!bVar1) {
    if (pUVar14 == (UnityEngine_GameObject *)0x0) {
      UVar36.x = (float)func_0x00bbf674();
      UVar36.y = (float)extraout_var_18._0_4_;
      UVar36.z = (float)extraout_var_18._4_4_;
      UVar36.w = (float)extraout_var_18._8_4_;
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar14,_DAT_00e688f8);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      UVar36.x = (float)func_0x00bbf674();
      UVar36.y = (float)extraout_var_19._0_4_;
      UVar36.z = (float)extraout_var_19._4_4_;
      UVar36.w = (float)extraout_var_19._8_4_;
    }
    pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)pWVar4,(void *)0x0);
    auVar22 = UVar36._0_12_;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      auVar37._0_4_ = func_0x00bbf674();
      auVar37._4_12_ = extraout_var_20;
      auVar22 = auVar37._0_12_;
    }
    uVar47 = 0;
    UnityEngine.Transform::Rotate
              (pUVar5,auVar22._0_4_,auVar22._4_4_,auVar22._8_4_,(void *)0x42b40000);
    pUVar5 = __this->gunfire;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_198,pUVar5);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar4->mWWWManager = UStack_198.klass;
    pWVar4[1].klass = UStack_198.monitor;
    pWVar4[1].monitor = UStack_198.m_CachedPtr;
    func_0x00b85d28(&UStack_ec,&fStack_a0,0,&pWVar4->mWWWManager,uVar47);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar4[1].m_CachedPtr = UStack_ec.klass;
    pWVar4[1].mWWWManager = UStack_ec.monitor;
    pWVar4[2].klass = UStack_ec.m_CachedPtr;
  }
  __this->attacked = false;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
  return;
}
