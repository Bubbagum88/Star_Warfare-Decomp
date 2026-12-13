// SnowGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SnowGun__Attack (SnowGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1dcb60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::Attack(SnowGun *__this,float deltaTime,void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  int iVar2;
  WWWBehaviorScript *pWVar3;
  GameApp *__this_00;
  UserState *__this_01;
  float extraout_r0;
  void *method_00;
  void *pvVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_GameObject *pUVar6;
  ThirdPersonStandardCameraScript *pTVar7;
  UnityEngine_Component *pUVar8;
  UnityEngine_Camera *method_01;
  UnityEngine_Transform *pUVar9;
  uint in_fpscr;
  float fVar10;
  float maxDistance;
  UnityEngine_Vector3 UVar11;
  float extraout_s1;
  undefined1 extraout_var [12];
  undefined1 auVar12 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar13 [16];
  undefined4 extraout_s3;
  undefined1 auVar14 [16];
  float extraout_s1_00;
  float extraout_s1_01;
  undefined1 extraout_var_01 [12];
  float extraout_s2;
  float extraout_s2_00;
  float z;
  float extraout_s2_01;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar15 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar16 [16];
  UnityEngine_Quaternion UVar17;
  undefined1 extraout_var_04 [12];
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
  undefined4 uVar18;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  void *pvVar19;
  void *pvVar20;
  void *pvVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  UnityEngine_Transform UStack_110;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined1 auStack_f4 [12];
  UnityEngine_Transform UStack_e8;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  UnityEngine_Transform UStack_c4;
  UnityEngine_Camera UStack_b8;
  undefined1 auStack_a8 [4];
  void *pvStack_a4;
  void *apvStack_a0 [2];
  void *pvStack_98;
  void *pvStack_94;
  void *pvStack_90;
  UnityEngine_RaycastHit UStack_88;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  
  if (cRam00e724b4 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x2597);
    cRam00e724b4 = '\x01';
  }
  fStack_38 = 0.0;
  fStack_3c = 0.0;
  fStack_40 = 0.0;
  func_0x00112de0(deltaTime,&fStack_58,0x18);
  func_0x00112de0(&UStack_88,0x2c);
  pvStack_90 = (void *)0x0;
  pvStack_94 = (void *)0x0;
  pvStack_98 = (void *)0x0;
  EnableChargeEffect(__this,false,method_00);
  pUVar5 = (UnityEngine_Object *)__this->gunfireObj;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar5,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar6 = __this->gunfireObj;
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar6,true,(void *)0x0);
  }
  pTVar7 = __this->gameCamera;
  method_01 = __this->cameraComponent;
  if (pTVar7 == (ThirdPersonStandardCameraScript *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)apvStack_a0,pTVar7);
  iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  pTVar7 = __this->gameCamera;
  if (pTVar7 == (ThirdPersonStandardCameraScript *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)auStack_a8,pTVar7);
  fVar10 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  UStack_110.m_CachedPtr = (void *)0x0;
  UStack_110.monitor = (void *)0x0;
  UStack_110.klass = (void *)0x0;
  auVar12._0_4_ =
       func_0x00ae7d38(&UStack_110,apvStack_a0[0],fVar10 - (float)pvStack_a4,0x42480000,0);
  auVar12._4_12_ = extraout_var;
  UVar11 = auVar12._0_12_;
  if (method_01 == (UnityEngine_Camera *)0x0) {
    auVar13._0_4_ = func_0x00bbf674();
    auVar13._4_12_ = extraout_var_00;
    UVar11 = auVar13._0_12_;
  }
  UnityEngine.Camera::ScreenToWorldPoint(&UStack_b8,UVar11,method_01);
  pvVar4 = UStack_b8.m_CachedPtr;
  pUVar9 = __this->cameraTransform;
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar14._0_12_ = UnityEngine.Transform::get_position(&UStack_c4,pUVar9);
  auVar14._12_4_ = extraout_s3;
  uVar23 = extraout_s4;
  fVar10 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar14._0_4_ = func_0x00ba83b8();
    auVar14._4_12_ = extraout_var_01;
    uVar23 = extraout_s4_00;
    fVar10 = extraout_s5_00;
  }
  uVar22 = 0;
  UVar11.x = auVar14._12_4_;
  UVar11.y = (float)uVar23;
  UVar11.z = fVar10;
  pvVar19 = UStack_c4.klass;
  pvVar20 = UStack_c4.monitor;
  pvVar21 = UStack_c4.m_CachedPtr;
  UnityEngine.Vector3::op_Subtraction(&fStack_d0,auVar14._0_12_,UVar11,(void *)0x0);
  fStack_40 = fStack_d0;
  fStack_3c = fStack_cc;
  fStack_38 = fStack_c8;
  func_0x00ae8d14(&uStack_dc,&fStack_40,0,fStack_cc,pvVar4,pvVar19,pvVar20,pvVar21,uVar22);
  pUVar9 = __this->cameraTransform;
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar11 = UnityEngine.Transform::get_position(&UStack_e8,pUVar9);
  UVar11 = UnityEngine.Vector3::op_Multiply(auStack_f4,UVar11,d,(void *)0x0);
  uVar23 = 0;
  b.y = (float)extraout_s4_01;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5_01;
  UnityEngine.Vector3::op_Addition(&uStack_100,UVar11,b,(void *)0x0);
  maxDistance = (float)func_0x00ae8cd0(&fStack_58,uStack_100,uStack_fc,uStack_f8,uStack_dc,uStack_d8
                                       ,uStack_d4,0,uVar23);
  fVar10 = extraout_s1;
  z = extraout_s2;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    maxDistance = (float)func_0x00ba83b8();
    fVar10 = extraout_s1_00;
    z = extraout_s2_00;
  }
  iVar2 = *(int *)(_DAT_00e64ff4 + 0x50);
  ray.m_Direction.y = fStack_48;
  ray.m_Direction.x = fStack_4c;
  ray.m_Direction.z = fStack_44;
  ray.m_Origin.y = fStack_54;
  ray.m_Origin.x = fStack_58;
  ray.m_Origin.z = fStack_50;
  bVar1 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,&UStack_88,maxDistance,0x41200000,
                     (void *)(1 << (*(uint *)(iVar2 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar2 + 0xc) & 0x1f) |
                              1 << (*(uint *)(iVar2 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar2 + 8) & 0x1f) |
                              1 << (*(uint *)(iVar2 + 0x24) & 0x1f) |
                             1 << (*(uint *)(iVar2 + 0x40) & 0x1f)));
  if (bVar1) {
    func_0x00b85d28(&UStack_110,&UStack_88,0);
  }
  else {
    pUVar9 = __this->cameraTransform;
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      maxDistance = (float)func_0x00bbf674();
      fVar10 = extraout_s1_01;
      z = extraout_s2_01;
    }
    UnityEngine.Transform::TransformPoint(&UStack_110,maxDistance,fVar10,z,pUVar9);
  }
  pvVar4 = UStack_110.m_CachedPtr;
  (__this->aimTarget).x = (float)UStack_110.klass;
  (__this->aimTarget).y = (float)UStack_110.monitor;
  (__this->aimTarget).z = (float)UStack_110.m_CachedPtr;
  pUVar8 = (UnityEngine_Component *)__this->gunfire;
  if (pUVar8 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar15._0_12_ = UnityEngine.Transform::get_position(&UStack_110,pUVar9);
  auVar15._12_4_ = extraout_s3_01;
  uVar23 = extraout_s4_02;
  fVar10 = extraout_s5_02;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar15._0_4_ = func_0x00ba83b8();
    auVar15._4_12_ = extraout_var_02;
    uVar23 = extraout_s4_03;
    fVar10 = extraout_s5_03;
  }
  uVar22 = 0;
  b_00.x = auVar15._12_4_;
  b_00.y = (float)uVar23;
  b_00.z = fVar10;
  pvVar19 = UStack_110.klass;
  pvVar20 = UStack_110.monitor;
  pvVar21 = UStack_110.m_CachedPtr;
  UnityEngine.Vector3::op_Subtraction(&UStack_b8,auVar15._0_12_,b_00,(void *)0x0);
  pvStack_98 = UStack_b8.klass;
  pvStack_94 = UStack_b8.monitor;
  pvStack_90 = UStack_b8.m_CachedPtr;
  func_0x00ae8d14(&UStack_c4,&pvStack_98,0,UStack_b8.monitor,pvVar4,pvVar19,pvVar20,pvVar21,uVar22);
  pUVar5 = (UnityEngine_Object *)__this->laserObj;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,pUVar5,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71b74,(void *)0x0);
    pUVar6 = (UnityEngine_GameObject *)0x0;
    if (pUVar5 != (UnityEngine_Object *)0x0) {
      if (pUVar5->klass != _DAT_00e64608) {
        pUVar5 = (UnityEngine_Object *)0x0;
      }
      pUVar6 = (UnityEngine_GameObject *)pUVar5;
    }
    pUVar8 = (UnityEngine_Component *)__this->gunfire;
    if (pUVar8 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar11 = UnityEngine.Transform::get_position((UnityEngine_Transform *)&UStack_b8,pUVar9);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      auVar16._0_4_ = func_0x00ba83b8();
      auVar16._4_12_ = extraout_var_03;
      UVar11 = auVar16._0_12_;
    }
    UVar17 = UnityEngine.Quaternion::LookRotation(&UStack_110,UVar11,(void *)0x0);
    uVar23 = extraout_s4_04;
    uVar22 = extraout_s5_04;
    uVar18 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar17.x = (float)func_0x00ba83b8();
      UVar17.y = (float)extraout_var_04._0_4_;
      UVar17.z = (float)extraout_var_04._4_4_;
      UVar17.w = (float)extraout_var_04._8_4_;
      uVar23 = extraout_s4_05;
      uVar22 = extraout_s5_05;
      uVar18 = extraout_s6_00;
    }
    rotation.x = UVar17.w;
    rotation.y = (float)uVar23;
    rotation.w = (float)uVar18;
    rotation.z = (float)uVar22;
    pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar6,UVar17._0_12_,rotation,UStack_b8.klass);
    __this->laserObj = pUVar6;
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e692f4);
    if (pWVar3 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar3[3].klass = UStack_c4.klass;
    pWVar3[3].monitor = UStack_c4.monitor;
    pWVar3[3].m_CachedPtr = UStack_c4.m_CachedPtr;
    pvVar4 = (void *)__this->flySpeed;
    if (pWVar3 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
      pvRam00000044 = pvVar4;
      func_0x00bbf674();
      uRam00000040 = 0;
      fVar10 = __this->hitForce;
      func_0x00bbf674();
      fRam0000003c = fVar10;
      func_0x00bbf674();
      uRam00000054 = 0x41000000;
      fVar10 = __this->damage;
      func_0x00bbf674();
      uRam00000058 = VectorSignedToFloat((int)fVar10,(byte)(in_fpscr >> 0x16) & 3);
      func_0x00bbf674();
    }
    else {
      pWVar3[4].monitor = pvVar4;
      pWVar3[4].klass = (void *)0x0;
      pWVar3[3].mWWWManager = (WWWManager *)__this->hitForce;
      pWVar3[5].monitor = (void *)0x41000000;
      pvVar4 = (void *)VectorSignedToFloat((int)__this->damage,(byte)(in_fpscr >> 0x16) & 3);
      pWVar3[5].m_CachedPtr = pvVar4;
    }
    pWVar3[2].m_CachedPtr = (void *)0x8;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = GameApp::GetUserState(__this_00,(void *)0x0);
    if (__this_01 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = UserState::GetWeaponBagIndex(__this_01,(Weapon *)__this,(void *)0x0);
    if (pWVar3 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    *(char *)&pWVar3[2].mWWWManager = (char)iVar2;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->lastAttackTime = extraout_r0;
    Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
  }
  return;
}
