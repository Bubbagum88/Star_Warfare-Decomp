// PlasmaNeo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlasmaNeo__CreateTrajectory (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0x2f860c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlasmaNeo::CreateTrajectory(PlasmaNeo *__this,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Quaternion rhs;
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Renderer *item;
  void *extraout_r0;
  void *extraout_r0_00;
  undefined4 extraout_r0_01;
  UnityEngine_GameObject *pUVar3;
  WWWBehaviorScript *__this_00;
  Player *pPVar4;
  void *pvVar5;
  UnityEngine_Component *pUVar6;
  ObjectPool *pOVar7;
  UnityEngine_Object *x;
  float *pfVar8;
  void *pvVar9;
  UnityEngine_Transform *pUVar10;
  float *pfVar11;
  void *pvVar12;
  float maxDistance;
  UnityEngine_Vector3 UVar13;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s2;
  float extraout_s2_00;
  float z;
  float extraout_s2_01;
  undefined1 extraout_var [12];
  undefined1 auVar15 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar16 [16];
  UnityEngine_Quaternion UVar17;
  undefined1 extraout_var_02 [12];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_03 [12];
  float extraout_s3;
  UnityEngine_Quaternion value_00;
  undefined1 extraout_var_04 [12];
  float d;
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar18;
  undefined1 auVar14 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 auVar19 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar20 [16];
  undefined1 extraout_var_12 [12];
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 uVar21;
  undefined4 extraout_s4_05;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float fVar22;
  float extraout_s5_05;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 uVar23;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  float extraout_s7_01;
  undefined4 extraout_s7_02;
  undefined4 extraout_s7_03;
  undefined4 uVar24;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 extraout_s8_01;
  undefined4 extraout_s8_02;
  undefined4 uVar25;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 extraout_s9_01;
  undefined4 extraout_s9_02;
  undefined4 uVar26;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 axis;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  WWWManager *pWVar27;
  undefined1 auStack_178 [16];
  void *apvStack_168 [3];
  undefined1 auStack_15c [12];
  UnityEngine_Transform UStack_150;
  undefined1 auStack_144 [12];
  UnityEngine_Transform UStack_138;
  void *apvStack_12c [4];
  UnityEngine_Transform UStack_11c;
  undefined1 auStack_10c [16];
  undefined1 auStack_fc [12];
  UnityEngine_Transform UStack_f0;
  UnityEngine_Transform UStack_e4;
  undefined1 auStack_d4 [12];
  UnityEngine_Transform UStack_c8;
  UnityEngine_Transform UStack_bc;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  void *pvStack_90;
  void *pvStack_8c;
  void *pvStack_88;
  UnityEngine_RaycastHit UStack_80;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  
  if (cRam00e729bf == '\0') {
    func_0x00b9583c(0x1edd);
    cRam00e729bf = '\x01';
  }
  func_0x00112de0(&uStack_50,0x18);
  func_0x00112de0(&UStack_80,0x2c);
  pvStack_88 = (void *)0x0;
  pvStack_8c = (void *)0x0;
  pvStack_98 = (void *)0x0;
  pvStack_9c = (void *)0x0;
  pvStack_90 = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  Weapon::CreateTrajectory((Weapon *)__this,(void *)0x0);
  pUVar6 = (UnityEngine_Component *)__this->gunfire;
  if (pUVar6 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform(pUVar6,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_bc,pUVar2);
  pPVar4 = __this->player;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = pPVar4->playerTransform;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_forward(&UStack_e4,pUVar2);
  maxDistance = (float)func_0x00ae8cd0(&uStack_50,UStack_bc.klass,UStack_bc.monitor,
                                       UStack_bc.m_CachedPtr,UStack_e4.klass,UStack_e4.monitor,
                                       UStack_e4.m_CachedPtr,0);
  fVar22 = extraout_s1;
  z = extraout_s2;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    maxDistance = (float)func_0x00ba83b8();
    fVar22 = extraout_s1_00;
    z = extraout_s2_00;
  }
  ray.m_Direction.y = (float)uStack_40;
  ray.m_Direction.x = (float)uStack_44;
  ray.m_Direction.z = fStack_3c;
  ray.m_Origin.y = (float)uStack_4c;
  ray.m_Origin.x = (float)uStack_50;
  ray.m_Origin.z = fStack_48;
  bVar1 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,&UStack_80,maxDistance,0x447a0000,
                     (void *)(1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 8) & 0x1f) |
                             1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 4) & 0x1f)));
  if (bVar1) {
    func_0x00b85d28(&UStack_bc,&UStack_80,0);
  }
  else {
    pUVar2 = __this->cameraTransform;
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      maxDistance = (float)func_0x00bbf674();
      fVar22 = extraout_s1_01;
      z = extraout_s2_01;
    }
    UnityEngine.Transform::TransformPoint(&UStack_bc,maxDistance,fVar22,z,pUVar2);
  }
  (__this->aimTarget).x = (float)UStack_bc.klass;
  pfVar8 = &(__this->aimTarget).y;
  *pfVar8 = (float)UStack_bc.monitor;
  pfVar11 = &(__this->aimTarget).z;
  *pfVar11 = (float)UStack_bc.m_CachedPtr;
  item = (UnityEngine_Renderer *)func_0x00bcd2dc(_DAT_00e6580c);
  System.Object::_ctor(item,(void *)0x0);
  pvVar12 = (void *)*pfVar11;
  pvVar9 = (void *)*pfVar8;
  pvVar5 = (void *)(__this->aimTarget).x;
  if (item == (UnityEngine_Renderer *)0x0) {
    func_0x00bbf674();
  }
  item->m_CachedPtr = pvVar5;
  item[1].klass = pvVar9;
  item[1].monitor = pvVar12;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (item == (UnityEngine_Renderer *)0x0) {
    func_0x00bbf674();
    pvRam00000014 = extraout_r0;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    func_0x00bbf674();
    uRam00000018 = extraout_r0_01;
    func_0x00bbf674();
    auVar14 = extraout_var_00;
  }
  else {
    item[1].m_CachedPtr = extraout_r0;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    item[2].klass = extraout_r0_00;
    auVar14 = extraout_var;
  }
  item[2].monitor = (void *)0x0;
  pvVar5 = __this->hitPosition;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
    auVar14 = extraout_var_01;
  }
  auVar15._12_4_ = 0;
  auVar15._0_12_ = auVar14;
  auVar15 = auVar15 << 0x20;
  System.Collections.Generic.List<Renderer>::Add(pvVar5,item,_DAT_00e691a4);
  auVar16._4_12_ = auVar15._4_12_;
  auVar16._0_4_ = (int)__this->splashDamage;
  ExplodeAtPoint(__this,auVar16._0_12_,(int)(__this->aimTarget).x,(int)(__this->aimTarget).y,
                 (void *)(__this->aimTarget).z);
  pvVar5 = (void *)(__this->aimTarget).x;
  pOVar7 = __this->sparksObjectPool;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_one(&uStack_ac,(void *)0x0);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar17 = UnityEngine.Quaternion::get_identity(&UStack_bc,(void *)0x0);
  uVar21 = extraout_s4;
  fVar22 = extraout_s5;
  uVar23 = extraout_s6;
  uVar24 = extraout_s7;
  uVar25 = extraout_s8;
  uVar26 = extraout_s9;
  if (pOVar7 == (ObjectPool *)0x0) {
    UVar17.x = (float)func_0x00bbf674();
    UVar17.y = (float)extraout_var_02._0_4_;
    UVar17.z = (float)extraout_var_02._4_4_;
    UVar17.w = (float)extraout_var_02._8_4_;
    uVar21 = extraout_s4_00;
    fVar22 = extraout_s5_00;
    uVar23 = extraout_s6_00;
    uVar24 = extraout_s7_00;
    uVar25 = extraout_s8_00;
    uVar26 = extraout_s9_00;
  }
  UVar13.x = UVar17.w;
  UVar13.y = (float)uVar21;
  UVar13.z = fVar22;
  rotation.y = (float)uVar24;
  rotation.x = (float)uVar23;
  rotation.w = (float)uVar26;
  rotation.z = (float)uVar25;
  pWVar27 = UStack_bc.klass;
  pvVar9 = UStack_bc.monitor;
  pvVar12 = UStack_bc.m_CachedPtr;
  ObjectPool::CreateObject(pOVar7,UVar17._0_12_,UVar13,rotation,pvVar5);
  pPVar4 = __this->player;
  uVar21 = uStack_ac;
  uVar23 = uStack_a8;
  uVar24 = uStack_a4;
  uVar25 = uStack_b0;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674();
    uVar21 = uStack_ac;
    uVar23 = uStack_a8;
    uVar24 = uStack_a4;
    uVar25 = uStack_b0;
  }
  pUVar2 = pPVar4->playerTransform;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_forward(&UStack_c8,pUVar2);
  pvStack_90 = UStack_c8.klass;
  pvStack_8c = UStack_c8.monitor;
  pvStack_88 = UStack_c8.m_CachedPtr;
  func_0x00ae8d14(auStack_d4,&pvStack_90,0,UStack_c8.monitor,uVar21,uVar23,uVar24,pWVar27,pvVar9,
                  pvVar12,uVar25);
  pUVar6 = (UnityEngine_Component *)__this->gunfire;
  if (pUVar6 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform(pUVar6,(void *)0x0);
  pPVar4 = __this->player;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = pPVar4->playerTransform;
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  value = UnityEngine.Transform::get_rotation(&UStack_e4,pUVar10);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)extraout_var_03._0_4_;
    value.z = (float)extraout_var_03._4_4_;
    value.w = (float)extraout_var_03._8_4_;
  }
  UnityEngine.Transform::set_rotation(pUVar2,value,UStack_e4.klass);
  pUVar6 = (UnityEngine_Component *)__this->gunfire;
  if (pUVar6 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform(pUVar6,(void *)0x0);
  if (__this->player == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = (UnityEngine_Component *)__this->gunfire;
  if (pUVar6 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = UnityEngine.Component::get_transform(pUVar6,(void *)0x0);
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar13 = UnityEngine.Transform::get_right(&UStack_f0,pUVar10);
  UVar13 = UnityEngine.Vector3::op_UnaryNegation(auStack_fc,UVar13,(void *)0x0);
  axis.z = extraout_s3;
  axis.x = UVar13.y;
  axis.y = UVar13.z;
  UnityEngine.Quaternion::AngleAxis(auStack_10c,UVar13.x,axis,(void *)0x0);
  pUVar6 = (UnityEngine_Component *)__this->gunfire;
  if (pUVar6 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = UnityEngine.Component::get_transform(pUVar6,(void *)0x0);
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar17 = UnityEngine.Transform::get_rotation(&UStack_11c,pUVar10);
  rhs.y = (float)extraout_s5_01;
  rhs.x = (float)extraout_s4_01;
  rhs.z = (float)extraout_s6_01;
  rhs.w = extraout_s7_01;
  value_00 = UnityEngine.Quaternion::op_Multiply(apvStack_12c,UVar17,rhs,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    value_00.x = (float)func_0x00bbf674();
    value_00.y = (float)extraout_var_04._0_4_;
    value_00.z = (float)extraout_var_04._4_4_;
    value_00.w = (float)extraout_var_04._8_4_;
  }
  UnityEngine.Transform::set_rotation(pUVar2,value_00,apvStack_12c[0]);
  pUVar6 = (UnityEngine_Component *)__this->gunfire;
  if (pUVar6 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform(pUVar6,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_forward(&UStack_138,pUVar2);
  pvStack_a0 = UStack_138.klass;
  pvStack_9c = UStack_138.monitor;
  pvStack_98 = UStack_138.m_CachedPtr;
  func_0x00ae8d14(auStack_144,&pvStack_a0,0);
  pUVar6 = (UnityEngine_Component *)__this->gunfire;
  pOVar7 = __this->firelineObjectPool;
  if (pUVar6 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform(pUVar6,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar13 = UnityEngine.Transform::get_position(&UStack_150,pUVar2);
  UVar13 = UnityEngine.Vector3::op_Multiply(auStack_15c,UVar13,d,(void *)0x0);
  b.y = (float)extraout_s4_02;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5_02;
  UnityEngine.Vector3::op_Addition(apvStack_168,UVar13,b,(void *)0x0);
  UVar18 = UnityEngine.Quaternion::get_identity(auStack_178,(void *)0x0);
  uVar21 = extraout_s4_03;
  fVar22 = extraout_s5_03;
  uVar23 = extraout_s6_02;
  uVar24 = extraout_s7_02;
  uVar25 = extraout_s8_01;
  uVar26 = extraout_s9_01;
  if (pOVar7 == (ObjectPool *)0x0) {
    UVar18.x = (float)func_0x00bbf674();
    UVar18.y = (float)extraout_var_05._0_4_;
    UVar18.z = (float)extraout_var_05._4_4_;
    UVar18.w = (float)extraout_var_05._8_4_;
    uVar21 = extraout_s4_04;
    fVar22 = extraout_s5_04;
    uVar23 = extraout_s6_03;
    uVar24 = extraout_s7_03;
    uVar25 = extraout_s8_02;
    uVar26 = extraout_s9_02;
  }
  lookAtRotation.x = UVar18.w;
  lookAtRotation.y = (float)uVar21;
  lookAtRotation.z = fVar22;
  rotation_00.y = (float)uVar24;
  rotation_00.x = (float)uVar23;
  rotation_00.w = (float)uVar26;
  rotation_00.z = (float)uVar25;
  pUVar3 = ObjectPool::CreateObject(pOVar7,UVar18._0_12_,lookAtRotation,rotation_00,apvStack_168[0])
  ;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    UVar18.x = (float)func_0x00bbf674();
    UVar18.y = (float)extraout_var_06._0_4_;
    UVar18.z = (float)extraout_var_06._4_4_;
    UVar18.w = (float)extraout_var_06._8_4_;
  }
  pUVar2 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    UVar18.x = (float)func_0x00bbf674();
    UVar18.y = (float)extraout_var_07._0_4_;
    UVar18.z = (float)extraout_var_07._4_4_;
    UVar18.w = (float)extraout_var_07._8_4_;
  }
  UnityEngine.Transform::Rotate(pUVar2,UVar18.x,UVar18.y,UVar18.z,(void *)0x43340000);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar18.x = (float)func_0x00ba83b8();
    UVar18.y = (float)extraout_var_08._0_4_;
    UVar18.z = (float)extraout_var_08._4_4_;
    UVar18.w = (float)extraout_var_08._8_4_;
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      UVar18.x = (float)func_0x00bbf674();
      UVar18.y = (float)extraout_var_09._0_4_;
      UVar18.z = (float)extraout_var_09._4_4_;
      UVar18.w = (float)extraout_var_09._8_4_;
    }
    __this_00 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar3,_DAT_00e688f8);
    if (__this_00 == (WWWBehaviorScript *)0x0) {
      UVar18.x = (float)func_0x00bbf674();
      UVar18.y = (float)extraout_var_10._0_4_;
      UVar18.z = (float)extraout_var_10._4_4_;
      UVar18.w = (float)extraout_var_10._8_4_;
    }
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
    auVar14 = UVar18._0_12_;
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      auVar19._0_4_ = func_0x00bbf674();
      auVar19._4_12_ = extraout_var_11;
      auVar14 = auVar19._0_12_;
    }
    UnityEngine.Transform::Rotate
              (pUVar2,auVar14._0_4_,auVar14._4_4_,auVar14._8_4_,(void *)0x42b40000);
    pUVar2 = __this->gunfire;
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_bc,pUVar2);
    if (__this_00 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    __this_00->mWWWManager = UStack_bc.klass;
    __this_00[1].klass = UStack_bc.monitor;
    __this_00[1].monitor = UStack_bc.m_CachedPtr;
    pUVar2 = __this->gunfire;
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    auVar20._0_12_ = UnityEngine.Transform::get_position(&UStack_e4,pUVar2);
    auVar20._12_4_ = extraout_s3_01;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar20._0_4_ = func_0x00ba83b8();
      auVar20._4_12_ = extraout_var_12;
    }
    UVar13 = UnityEngine.Vector3::op_Multiply(auStack_10c,auVar20._0_12_,auVar20._12_4_,(void *)0x0)
    ;
    b_00.y = (float)extraout_s4_05;
    b_00.x = (float)extraout_s3_02;
    b_00.z = extraout_s5_05;
    UnityEngine.Vector3::op_Addition(&UStack_11c,UVar13,b_00,(void *)0x0);
    if (__this_00 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    __this_00[1].m_CachedPtr = UStack_11c.klass;
    __this_00[1].mWWWManager = UStack_11c.monitor;
    __this_00[2].klass = UStack_11c.m_CachedPtr;
  }
  x = (UnityEngine_Object *)__this->gunfireObj;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar3 = __this->gunfireObj;
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar3,true,(void *)0x0);
  }
  return;
}
