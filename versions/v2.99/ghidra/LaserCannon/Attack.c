// LaserCannon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LaserCannon__Attack (LaserCannon_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x2002dc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserCannon::Attack(LaserCannon *__this,float deltaTime,void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  float extraout_r0;
  AudioManager *__this_00;
  UnityEngine_Transform *pUVar2;
  int iVar3;
  WWWBehaviorScript *pWVar4;
  GameApp *__this_01;
  UserState *__this_02;
  float extraout_r0_00;
  void *method_00;
  void *method_01;
  void *pvVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_GameObject *pUVar7;
  ThirdPersonStandardCameraScript *pTVar8;
  Player *pPVar9;
  UnityEngine_Component *pUVar10;
  UnityEngine_Camera *method_02;
  uint in_fpscr;
  float fVar11;
  float maxDistance;
  UnityEngine_Vector3 UVar12;
  float extraout_s1;
  undefined1 extraout_var [12];
  undefined1 auVar13 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar14 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar15 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar16 [16];
  undefined4 extraout_s3;
  undefined1 auVar17 [16];
  float extraout_s1_00;
  float extraout_s1_01;
  undefined1 extraout_var_03 [12];
  float extraout_s2;
  float extraout_s2_00;
  float z;
  float extraout_s2_01;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar18 [16];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar19 [16];
  UnityEngine_Quaternion UVar20;
  undefined1 extraout_var_06 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar21;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  void *pvVar22;
  void *pvVar23;
  void *pvVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  UnityEngine_Transform UStack_118;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined1 auStack_fc [12];
  UnityEngine_Transform UStack_f0;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  UnityEngine_Transform UStack_cc;
  UnityEngine_Camera UStack_c0;
  undefined1 auStack_b0 [4];
  void *pvStack_ac;
  void *apvStack_a8 [2];
  void *pvStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  UnityEngine_RaycastHit UStack_90;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  void *apvStack_38 [2];
  
  if (cRam00e72563 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x17cc);
    cRam00e72563 = '\x01';
  }
  fStack_40 = 0.0;
  fStack_44 = 0.0;
  apvStack_38[0] = (void *)0x0;
  fStack_48 = 0.0;
  func_0x00112de0(deltaTime,&fStack_60,0x18);
  func_0x00112de0(&UStack_90,0x2c);
  pvStack_98 = (void *)0x0;
  pvStack_9c = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  in_fpscr = in_fpscr & 0xfffffff;
  if (1.0 <= extraout_r0 - __this->startFireTime) {
    EnableChargeEffect(__this,false,method_01);
    pUVar6 = (UnityEngine_Object *)__this->gunfireObj;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar6,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar7 = __this->gunfireObj;
      if (pUVar7 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActiveRecursively(pUVar7,true,(void *)0x0);
    }
    pTVar8 = __this->gameCamera;
    method_02 = __this->cameraComponent;
    if (pTVar8 == (ThirdPersonStandardCameraScript *)0x0) {
      func_0x00bbf674();
    }
    ThirdPersonStandardCameraScript::get_ReticlePosition
              ((ThirdPersonStandardCameraScript *)apvStack_a8,pTVar8);
    iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    pTVar8 = __this->gameCamera;
    if (pTVar8 == (ThirdPersonStandardCameraScript *)0x0) {
      func_0x00bbf674();
    }
    ThirdPersonStandardCameraScript::get_ReticlePosition
              ((ThirdPersonStandardCameraScript *)auStack_b0,pTVar8);
    fVar11 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    UStack_118.m_CachedPtr = (void *)0x0;
    UStack_118.monitor = (void *)0x0;
    UStack_118.klass = (void *)0x0;
    auVar15._0_4_ =
         func_0x00ae7d38(&UStack_118,apvStack_a8[0],fVar11 - (float)pvStack_ac,0x42480000,0);
    auVar15._4_12_ = extraout_var_01;
    UVar12 = auVar15._0_12_;
    if (method_02 == (UnityEngine_Camera *)0x0) {
      auVar16._0_4_ = func_0x00bbf674();
      auVar16._4_12_ = extraout_var_02;
      UVar12 = auVar16._0_12_;
    }
    UnityEngine.Camera::ScreenToWorldPoint(&UStack_c0,UVar12,method_02);
    pvVar5 = UStack_c0.m_CachedPtr;
    pUVar2 = __this->cameraTransform;
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    auVar17._0_12_ = UnityEngine.Transform::get_position(&UStack_cc,pUVar2);
    auVar17._12_4_ = extraout_s3;
    uVar26 = extraout_s4;
    fVar11 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar17._0_4_ = func_0x00ba83b8();
      auVar17._4_12_ = extraout_var_03;
      uVar26 = extraout_s4_00;
      fVar11 = extraout_s5_00;
    }
    uVar25 = 0;
    UVar12.x = auVar17._12_4_;
    UVar12.y = (float)uVar26;
    UVar12.z = fVar11;
    pvVar22 = UStack_cc.klass;
    pvVar23 = UStack_cc.monitor;
    pvVar24 = UStack_cc.m_CachedPtr;
    UnityEngine.Vector3::op_Subtraction(&fStack_d8,auVar17._0_12_,UVar12,(void *)0x0);
    fStack_48 = fStack_d8;
    fStack_44 = fStack_d4;
    fStack_40 = fStack_d0;
    func_0x00ae8d14(&uStack_e4,&fStack_48,0,fStack_d4,pvVar5,pvVar22,pvVar23,pvVar24,uVar25);
    pUVar2 = __this->cameraTransform;
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar12 = UnityEngine.Transform::get_position(&UStack_f0,pUVar2);
    UVar12 = UnityEngine.Vector3::op_Multiply(auStack_fc,UVar12,d,(void *)0x0);
    uVar26 = 0;
    b.y = (float)extraout_s4_01;
    b.x = (float)extraout_s3_00;
    b.z = extraout_s5_01;
    UnityEngine.Vector3::op_Addition(&uStack_108,UVar12,b,(void *)0x0);
    maxDistance = (float)func_0x00ae8cd0(&fStack_60,uStack_108,uStack_104,uStack_100,uStack_e4,
                                         uStack_e0,uStack_dc,0,uVar26);
    fVar11 = extraout_s1;
    z = extraout_s2;
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      maxDistance = (float)func_0x00ba83b8();
      fVar11 = extraout_s1_00;
      z = extraout_s2_00;
    }
    iVar3 = *(int *)(_DAT_00e64ff4 + 0x50);
    ray.m_Direction.y = fStack_50;
    ray.m_Direction.x = fStack_54;
    ray.m_Direction.z = fStack_4c;
    ray.m_Origin.y = fStack_5c;
    ray.m_Origin.x = fStack_60;
    ray.m_Origin.z = fStack_58;
    bVar1 = UnityEngine.Physics::Raycast
                      ((void *)0x0,ray,&UStack_90,maxDistance,0x447a0000,
                       (void *)(1 << (*(uint *)(iVar3 + 4) & 0x1f) |
                                1 << (*(uint *)(iVar3 + 0xc) & 0x1f) |
                                1 << (*(uint *)(iVar3 + 0x10) & 0x1f) |
                                1 << (*(uint *)(iVar3 + 8) & 0x1f) |
                                1 << (*(uint *)(iVar3 + 0x24) & 0x1f) |
                               1 << (*(uint *)(iVar3 + 0x40) & 0x1f)));
    if (bVar1) {
      func_0x00b85d28(&UStack_118,&UStack_90,0);
    }
    else {
      pUVar2 = __this->cameraTransform;
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        maxDistance = (float)func_0x00bbf674();
        fVar11 = extraout_s1_01;
        z = extraout_s2_01;
      }
      UnityEngine.Transform::TransformPoint(&UStack_118,maxDistance,fVar11,z,pUVar2);
    }
    pvVar5 = UStack_118.m_CachedPtr;
    (__this->aimTarget).x = (float)UStack_118.klass;
    (__this->aimTarget).y = (float)UStack_118.monitor;
    (__this->aimTarget).z = (float)UStack_118.m_CachedPtr;
    pUVar10 = (UnityEngine_Component *)__this->gunfire;
    if (pUVar10 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Component::get_transform(pUVar10,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    auVar18._0_12_ = UnityEngine.Transform::get_position(&UStack_118,pUVar2);
    auVar18._12_4_ = extraout_s3_01;
    uVar26 = extraout_s4_02;
    fVar11 = extraout_s5_02;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar18._0_4_ = func_0x00ba83b8();
      auVar18._4_12_ = extraout_var_04;
      uVar26 = extraout_s4_03;
      fVar11 = extraout_s5_03;
    }
    uVar25 = 0;
    b_00.x = auVar18._12_4_;
    b_00.y = (float)uVar26;
    b_00.z = fVar11;
    pvVar22 = UStack_118.klass;
    pvVar23 = UStack_118.monitor;
    pvVar24 = UStack_118.m_CachedPtr;
    UnityEngine.Vector3::op_Subtraction(&UStack_c0,auVar18._0_12_,b_00,(void *)0x0);
    pvStack_a0 = UStack_c0.klass;
    pvStack_9c = UStack_c0.monitor;
    pvStack_98 = UStack_c0.m_CachedPtr;
    func_0x00ae8d14(&UStack_cc,&pvStack_a0,0,UStack_c0.monitor,pvVar5,pvVar22,pvVar23,pvVar24,uVar25
                   );
    pvVar23 = UStack_cc.m_CachedPtr;
    pvVar22 = UStack_cc.monitor;
    pvVar5 = UStack_cc.klass;
    pUVar6 = (UnityEngine_Object *)__this->laserObj;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,pUVar6,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar6 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e715c0,(void *)0x0);
      pUVar7 = (UnityEngine_GameObject *)0x0;
      if (pUVar6 != (UnityEngine_Object *)0x0) {
        if (pUVar6->klass != _DAT_00e64608) {
          pUVar6 = (UnityEngine_Object *)0x0;
        }
        pUVar7 = (UnityEngine_GameObject *)pUVar6;
      }
      pUVar10 = (UnityEngine_Component *)__this->gunfire;
      if (pUVar10 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::get_transform(pUVar10,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar12 = UnityEngine.Transform::get_position((UnityEngine_Transform *)&UStack_c0,pUVar2);
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        auVar19._0_4_ = func_0x00ba83b8();
        auVar19._4_12_ = extraout_var_05;
        UVar12 = auVar19._0_12_;
      }
      UVar20 = UnityEngine.Quaternion::LookRotation(&UStack_118,UVar12,(void *)0x0);
      uVar26 = extraout_s4_04;
      uVar25 = extraout_s5_04;
      uVar21 = extraout_s6;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        UVar20.x = (float)func_0x00ba83b8();
        UVar20.y = (float)extraout_var_06._0_4_;
        UVar20.z = (float)extraout_var_06._4_4_;
        UVar20.w = (float)extraout_var_06._8_4_;
        uVar26 = extraout_s4_05;
        uVar25 = extraout_s5_05;
        uVar21 = extraout_s6_00;
      }
      rotation.x = UVar20.w;
      rotation.y = (float)uVar26;
      rotation.w = (float)uVar21;
      rotation.z = (float)uVar25;
      pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                         ((void *)0x0,pUVar7,UVar20._0_12_,rotation,UStack_c0.klass);
      __this->laserObj = pUVar7;
      if (pUVar7 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localScale(&UStack_cc,pUVar2);
      (__this->laserStartScale).x = (float)UStack_cc.klass;
      (__this->laserStartScale).y = (float)UStack_cc.monitor;
      (__this->laserStartScale).z = (float)UStack_cc.m_CachedPtr;
      pUVar7 = __this->laserObj;
      if (pUVar7 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e68f84);
      if (pWVar4 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
      }
      pWVar4[3].klass = pvVar5;
      pWVar4[3].monitor = pvVar22;
      pWVar4[3].m_CachedPtr = pvVar23;
      pvVar5 = (void *)__this->flySpeed;
      if (pWVar4 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
        pvRam00000044 = pvVar5;
        func_0x00bbf674();
        uRam00000040 = 0;
        fVar11 = __this->hitForce;
        func_0x00bbf674();
        fRam0000003c = fVar11;
        func_0x00bbf674();
        uRam00000054 = 0x41000000;
        fVar11 = __this->damage;
        func_0x00bbf674();
        uRam00000058 = VectorSignedToFloat((int)fVar11,(byte)(in_fpscr >> 0x16) & 3);
        func_0x00bbf674();
      }
      else {
        pWVar4[4].monitor = pvVar5;
        pWVar4[4].klass = (void *)0x0;
        pWVar4[3].mWWWManager = (WWWManager *)__this->hitForce;
        pWVar4[5].monitor = (void *)0x41000000;
        pvVar5 = (void *)VectorSignedToFloat((int)__this->damage,(byte)(in_fpscr >> 0x16) & 3);
        pWVar4[5].m_CachedPtr = pvVar5;
      }
      pWVar4[2].m_CachedPtr = (void *)0x8;
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (__this_01 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_02 = GameApp::GetUserState(__this_01,(void *)0x0);
      if (__this_02 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = UserState::GetWeaponBagIndex(__this_02,(Weapon *)__this,(void *)0x0);
      if (pWVar4 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
      }
      *(char *)&pWVar4[2].mWWWManager = (char)iVar3;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->lastAttackTime = extraout_r0_00;
      Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
    }
  }
  else {
    EnableChargeEffect(__this,true,method_01);
    __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pPVar9 = __this->player;
    if (pPVar9 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = Player::GetTransform(pPVar9,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_118,pUVar2);
    pPVar9 = __this->player;
    if (pPVar9 == (Player *)0x0) {
      func_0x00bbf674();
    }
    apvStack_38[0] = (void *)Player::GetUserID(pPVar9,(void *)0x0);
    auVar13._0_4_ = func_0x00891a7c(apvStack_38,0);
    auVar13._4_12_ = extraout_var;
    UVar12 = auVar13._0_12_;
    if (__this_00 == (AudioManager *)0x0) {
      auVar14._0_4_ = func_0x00bbf674();
      auVar14._4_12_ = extraout_var_00;
      UVar12 = auVar14._0_12_;
    }
    AudioManager::PlaySoundSingleAt
              (__this_00,_DAT_00e715bc,UVar12,UStack_118.klass,UStack_118.monitor);
    Charge(__this,method_00);
  }
  return;
}
