// EnemyBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EnemyBoss___ctor (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11d21c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::_ctor(EnemyBoss *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  float extraout_r0;
  undefined4 uVar3;
  Timer *pTVar4;
  int iVar5;
  void *pvVar6;
  float unaff_r8;
  undefined8 uVar7;
  UnityEngine_Vector3 UVar8;
  undefined8 extraout_var;
  undefined1 auVar9 [12];
  undefined8 uStack_2c;
  float fStack_24;
  undefined8 uStack_20;
  
  if (cRam0141d188 == '\0') {
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    cRam0141d188 = '\x01';
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
  }
  __this->enableGravity = true;
  __this->maxDeltaCount = 10;
  puVar1 = PTR_DAT_0127ccb4;
  __this->canShot = true;
  __this->hasShadow = true;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->walkAudioTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->touchtimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->firetimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->criticalTimer = pTVar4;
  puVar1 = PTR_DAT_0127c380;
  iVar5 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127cc94;
  __this->walkAudioName = (void *)**(undefined4 **)(iVar5 + 0x50);
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  pvVar6 = (void *)func_0x00e860a0(uVar3,2);
  __this->maxCatchingTime = pvVar6;
  __this->currentHitTime = 1;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141d104 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2,0);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141d104 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastReCheckPathTime = extraout_r0;
  puVar1 = PTR_DAT_0127c980;
  __this->lastAttackTime = -100.0;
  iVar5 = *(int *)puVar1;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  puVar2 = PTR_DAT_0127ccb4;
  __this->runAnimationName = *(void **)(*(int *)(iVar5 + 0x50) + 0x5c);
  __this->onhitRate = 100.0;
  __this->lastTargetCode = -1;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->catchPlayerTargetChangeTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->shoutAudioTimer = pTVar4;
  UVar8 = UnityEngine.Vector3::get_zero(&uStack_20,(void *)0x0);
  puVar1 = PTR_DAT_0127cb44;
  uVar7 = UVar8._4_8_;
  (__this->smoothPos).z = unaff_r8;
  (__this->smoothPos).x = (float)(undefined4)uStack_20;
  (__this->smoothPos).y = (float)uStack_20._4_4_;
  iVar5 = *(int *)puVar1;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
    uVar7 = extraout_var;
  }
  auVar9._0_4_ = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x4c);
  auVar9._4_8_ = uVar7;
  uVar7 = FixedToFP(auVar9._0_8_,0,0,0,0x20);
  __this->floorHeight = (float)uVar7;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->recordTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->gotHitAnimationCDTimer = pTVar4;
  UnityEngine.Vector3::get_zero(&uStack_2c,(void *)0x0);
  (__this->localScale).z = fStack_24;
  (__this->localScale).x = (float)(undefined4)uStack_2c;
  (__this->localScale).y = (float)uStack_2c._4_4_;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->lastBloodEffectTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->mSlowDownTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->mAimTimer = pTVar4;
  System.Object::_ctor(__this,(void *)0x0);
  return;
}



// void EnemyBoss___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x11d374

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::_cctor(void *__this,void *method)

{
  return;
}



// bool EnemyBoss__get_CanShot (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11d378

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemyBoss::get_CanShot(EnemyBoss *__this,void *method)

{
  return __this->canShot;
}



// void EnemyBoss__set_CanShot (EnemyBoss_o* __this, bool value, const MethodInfo* method);
// RVA 0x11d380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::set_CanShot(EnemyBoss *__this,bool value,void *method)

{
  __this->canShot = value;
  return;
}



// float EnemyBoss__get_MaxCatchingTime (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11d388

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float EnemyBoss::get_MaxCatchingTime(EnemyBoss *__this,void *method)

{
  float in_s0;
  float fVar1;
  
  if (__this->maxCatchingTime == (void *)0x0) {
    fVar1 = (float)func_0x00e899f0();
    return fVar1;
  }
  if (*(uint *)((int)__this->maxCatchingTime + 0xc) <= (uint)__this->mindState) {
    func_0x00e89b48();
    in_s0 = (float)func_0x00e89944();
  }
  return in_s0;
}



// float EnemyBoss__get_GroupAttackDistance (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11d3b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float EnemyBoss::get_GroupAttackDistance(EnemyBoss *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void EnemyBoss__SetCatchingTimeNow (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11d3b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::SetCatchingTimeNow(EnemyBoss *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastCatchingTime = extraout_r0;
  return;
}



// float EnemyBoss__GetCatchingration (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11d3cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float EnemyBoss::GetCatchingration(EnemyBoss *__this,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_s1;
  undefined8 uVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->lastCatchingTime),2,0x20);
  return (float)uVar1;
}



// void EnemyBoss__IncreaseAttackCount (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11d3ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::IncreaseAttackCount(EnemyBoss *__this,void *method)

{
  __this->attackCount = __this->attackCount + 1;
  return;
}



// int32_t EnemyBoss__GetAttackCount (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11d3f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EnemyBoss::GetAttackCount(EnemyBoss *__this,void *method)

{
  return __this->attackCount;
}



// void EnemyBoss__ResetAttackCount (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11d400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::ResetAttackCount(EnemyBoss *__this,void *method)

{
  __this->attackCount = 0;
  return;
}



// bool EnemyBoss__GetHitPoint (EnemyBoss_o* __this, UnityEngine_Vector3_o* hitPoint, const MethodInfo* method);
// RVA 0x11d408

/* WARNING: Possible PIC construction at 0x001220a6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x001220aa) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemyBoss::GetHitPoint(EnemyBoss *__this,UnityEngine_Vector3 *hitPoint,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_Ray __this_01;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_Ray __this_03;
  UnityEngine_Ray ray_01;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  char cVar4;
  undefined8 *puVar5;
  bool bVar6;
  undefined4 uVar7;
  UnityEngine_Camera *__this_06;
  UnityEngine_Transform *pUVar8;
  UnityEngine_Camera *__this_07;
  UnityEngine_GUILayer *method_00;
  EnemyBoss *pEVar9;
  int iVar10;
  void *pvVar11;
  LaserCannon *__this_08;
  Player *__this_09;
  PlayerState *pPVar12;
  undefined4 extraout_r0;
  uint uVar13;
  int extraout_r2;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  void **ppvVar14;
  EnemyBoss *pEVar15;
  float fVar16;
  float extraout_s2;
  undefined1 auVar17 [12];
  undefined1 auVar18 [12];
  UnityEngine_Vector3 UVar19;
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 a_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 a_03;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 a_04;
  float x;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  float d_00;
  undefined4 extraout_s3_02;
  float d_01;
  undefined4 extraout_s3_03;
  float d_02;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  float d_03;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  float d_04;
  undefined4 extraout_s3_08;
  float d_05;
  undefined4 extraout_s3_09;
  float d_06;
  undefined4 extraout_s3_10;
  float d_07;
  undefined4 extraout_s3_11;
  undefined4 extraout_s3_12;
  float d_08;
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
  float y;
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
  float z;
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
  undefined8 uVar20;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 b_11;
  UnityEngine_Vector3 direction_01;
  undefined1 auStackY_4c0 [128];
  UnityEngine_Collider *pUVar21;
  float fVar22;
  UnityEngine_RaycastHit *pUVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  void *in_stack_fffffbdc;
  undefined8 uStack_404;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  void *pvStack_3f0;
  undefined1 auStack_3ec [12];
  undefined1 auStack_3e0 [12];
  undefined1 auStack_3d4 [12];
  UnityEngine_Transform UStack_3c8;
  undefined1 auStack_3b0 [4];
  void **ppvStack_3ac;
  undefined4 uStack_3a8;
  undefined1 auStack_3a4 [12];
  undefined1 auStack_398 [12];
  undefined1 auStack_38c [12];
  undefined1 auStack_380 [12];
  undefined1 auStack_374 [12];
  undefined1 auStack_368 [12];
  undefined1 auStack_35c [12];
  UnityEngine_Transform UStack_350;
  undefined8 uStack_340;
  undefined1 auStack_338 [4];
  void **ppvStack_334;
  undefined4 uStack_330;
  undefined1 auStack_32c [12];
  UnityEngine_Transform UStack_320;
  float fStack_310;
  float fStack_30c;
  UnityEngine_Collider *pUStack_308;
  void *pvStack_304;
  float fStack_300;
  float fStack_2fc;
  UnityEngine_Collider *pUStack_2f8;
  undefined8 uStack_2f4;
  undefined4 uStack_2ec;
  UnityEngine_RaycastHit UStack_2e8;
  undefined4 uStack_2bc;
  float fStack_2b8;
  float fStack_2b4;
  UnityEngine_Collider *pUStack_2b0;
  undefined4 uStack_2ac;
  float fStack_2a8;
  void *pvStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  UnityEngine_Collider *pUStack_298;
  undefined4 uStack_294;
  undefined4 *puStack_290;
  undefined8 uStack_28c;
  undefined1 auStack_284 [4];
  EnemyBoss *pEStack_280;
  undefined *puStack_26c;
  undefined *puStack_268;
  undefined1 **ppuStack_264;
  undefined *puStack_260;
  undefined1 *puStack_25c;
  undefined1 *puStack_1ec;
  undefined4 uStack_1e8;
  float fVar26;
  undefined4 uVar27;
  int *piVar28;
  undefined8 uStack_1b8;
  float fStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  void *pvStack_1a4;
  undefined1 auStack_1a0 [12];
  undefined1 auStack_194 [12];
  undefined1 auStack_188 [12];
  UnityEngine_Transform UStack_17c;
  undefined1 auStack_164 [12];
  undefined1 auStack_158 [12];
  undefined1 auStack_14c [12];
  undefined1 auStack_140 [12];
  undefined1 auStack_134 [12];
  undefined1 auStack_128 [12];
  undefined1 auStack_11c [12];
  undefined1 auStack_110 [12];
  UnityEngine_Transform UStack_104;
  undefined8 uStack_f4;
  undefined1 auStack_ec [12];
  undefined1 auStack_e0 [12];
  undefined1 auStack_d4 [12];
  undefined8 uStack_c8;
  float fStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  void *pvStack_b4;
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  UnityEngine_Camera UStack_98;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [4];
  void *pvStack_7c;
  undefined1 auStack_78 [8];
  UnityEngine_ReferenceData UStack_70;
  float fStack_68;
  UnityEngine_RaycastHit UStack_64;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  EnemyBoss *pEStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d18c == '\0') {
    uVar7 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
    cRam0141d18c = '\x01';
  }
  UStack_64.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_64.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_64.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_38 = 0.0;
  uStack_24 = 0.0;
  fStack_28 = 0.0;
  UStack_64.m_Normal.y = 0.0;
  UStack_64.m_Point.x = 0.0;
  UStack_64.m_Normal.z = UStack_64.m_Point.y;
  UStack_64.m_FaceID = (int)UStack_64.m_Point.z;
  UStack_64.m_Distance = UStack_64.m_Normal.x;
  UStack_64.m_UV.x = UStack_64.m_Point.y;
  UStack_64.m_UV.y = UStack_64.m_Point.z;
  UStack_64.m_Collider = (UnityEngine_Collider *)UStack_64.m_Normal.x;
  fStack_34 = UStack_64.m_Point.y;
  fStack_30 = UStack_64.m_Point.z;
  pEStack_2c = (EnemyBoss *)UStack_64.m_Normal.x;
  UnityEngine.Vector3::get_zero(&UStack_70,(void *)0x0);
  hitPoint->z = fStack_68;
  hitPoint->x = (float)UStack_70.instanceID;
  hitPoint->y = (float)UStack_70.cachedPtr;
  __this_06 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  pEVar9 = __this;
  if (__this_06 != (UnityEngine_Camera *)0x0) {
    pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_06,(void *)0x0);
    __this_07 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((__this_07 != (UnityEngine_Camera *)0x0) &&
       (method_00 = UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)__this_07,*(void **)PTR_DAT_0127ca88),
       method_00 != (UnityEngine_GUILayer *)0x0)) {
      ThirdPersonStandardCameraScript::get_ReticlePosition
                ((ThirdPersonStandardCameraScript *)auStack_78,method_00);
      pEVar9 = (EnemyBoss *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      auVar17._0_8_ =
           ThirdPersonStandardCameraScript::get_ReticlePosition
                     ((ThirdPersonStandardCameraScript *)auStack_80,method_00);
      auVar17._8_4_ = extraout_s2;
      auVar18._4_8_ = auVar17._4_8_;
      auVar18._0_4_ = pvStack_7c;
      uVar20 = FixedToFP(CONCAT44(pEVar9,pEVar9),0,0,0,0x20);
      uStack_88 = 0;
      UStack_98.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
      UVar19._0_8_ = FloatVectorSub(uVar20,auVar18._0_8_,2,0x20);
      UVar19.z = extraout_s2;
      uStack_84 = 0;
      UnityEngine.Vector3::_ctor(UVar19,x,y,z,&UStack_98.m_UnityRuntimeReferenceData.cachedPtr);
      UnityEngine.Camera::ScreenToWorldPoint(&UStack_98,UVar19,__this_06);
      if (pUVar8 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_b0 + 0xc),pUVar8);
        UVar19 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_b0,pUVar8);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UVar19 = UnityEngine.Vector3::op_Subtraction(&uStack_bc,UVar19,b,(void *)0x0);
        __this_00.m_Direction.z = (float)uStack_b8;
        __this_00.m_Direction.y = (float)uStack_bc;
        __this_00.m_Origin.y = (float)auStack_b0._12_4_;
        __this_00.m_Origin.x = (float)&fStack_38;
        __this_00.m_Origin.z = (float)(undefined4)uStack_a0;
        __this_00.m_Direction.x = (float)uStack_a0._4_4_;
        direction.y = (float)b.y;
        direction.x = (float)extraout_s3_00;
        direction.z = b.z;
        UnityEngine.Ray::_ctor(__this_00,UVar19,direction,pvStack_b4);
        fVar16 = UVar19.x;
        piVar28 = (int *)PTR_DAT_0127d378;
        if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
          UStack_64.m_Point.x = 0.0;
        }
        else {
          fVar16 = (float)_memset(&UStack_64,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
        }
        fVar26 = uStack_24;
        fVar22 = fStack_28;
        pEVar9 = pEStack_2c;
        puVar3 = PTR_DAT_0127cc1c;
        iVar10 = *(int *)PTR_DAT_0127cc1c;
        ray.m_Origin.y = fStack_34;
        ray.m_Origin.x = fStack_38;
        ray.m_Origin.z = fStack_30;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          fVar16 = (float)func_0x00e97f1c();
          iVar10 = *(int *)puVar3;
        }
        pvVar11 = (void *)(1 << (*(uint *)(*(int *)(iVar10 + 0x50) + 0xc) & 0x1f));
        pUVar23 = &UStack_64;
        uVar7 = 0x42c80000;
        uVar27 = 0;
        ray.m_Direction.y = fVar22;
        ray.m_Direction.x = (float)pEVar9;
        ray.m_Direction.z = fVar26;
        pEVar15 = pEVar9;
        bVar6 = UnityEngine.Physics::Raycast((void *)0x0,ray,pUVar23,fVar16,0x42c80000,pvVar11);
        if (bVar6) {
          __this_05.m_Normal.z = fVar22;
          __this_05.m_Normal.y = (float)pEVar15;
          __this_05.m_FaceID = (int)fVar26;
          __this_05.m_Distance = (float)pUVar23;
          __this_05.m_UV.x = (float)uVar7;
          __this_05.m_UV.y = (float)pvVar11;
          __this_05.m_Collider = (UnityEngine_Collider *)uVar27;
          __this_05.m_Point.y = (float)&UStack_64;
          __this_05.m_Point.x = (float)&uStack_c8;
          __this_05.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
          __this_05.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
          UnityEngine.RaycastHit::get_point(__this_05,piVar28);
LAB_001218e0:
          hitPoint->z = fStack_c0;
          hitPoint->x = (float)(int)uStack_c8;
          hitPoint->y = (float)(int)((ulonglong)uStack_c8 >> 0x20);
          return true;
        }
        if ((__this->player != (Player *)0x0) &&
           (pUVar8 = Player::GetTransform(__this->player,(void *)0x0),
           pUVar8 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_d4,pUVar8);
          UVar19 = UnityEngine.Vector3::get_up(auStack_e0,(void *)0x0);
          UVar19 = UnityEngine.Vector3::op_Multiply(auStack_ec,UVar19,d,(void *)0x0);
          b_00.y = (float)extraout_s4_00;
          b_00.x = (float)extraout_s3_01;
          b_00.z = extraout_s5_00;
          UnityEngine.Vector3::op_Addition
                    (&UStack_104.m_UnityRuntimeReferenceData.cachedPtr,UVar19,b_00,(void *)0x0);
          if ((__this->bipObject != (UnityEngine_GameObject *)0x0) &&
             (pUVar8 = UnityEngine.GameObject::get_transform(__this->bipObject,(void *)0x0),
             pUVar8 != (UnityEngine_Transform *)0x0)) {
            UnityEngine.Transform::get_position(&UStack_104,pUVar8);
            UVar19 = UnityEngine.Vector3::get_up(auStack_110,(void *)0x0);
            pEVar9 = (EnemyBoss *)0xbf800000;
            a.x = UnityEngine.Random::Range((void *)0x0,UVar19.x,UVar19.y,(void *)0xbf800000);
            a.y = (float)(int)extraout_var;
            a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
            UVar19 = UnityEngine.Vector3::op_Multiply(auStack_11c,a,d_00,(void *)0x0);
            b_01.y = (float)extraout_s4_01;
            b_01.x = (float)extraout_s3_02;
            b_01.z = extraout_s5_01;
            UnityEngine.Vector3::op_Addition(auStack_128,UVar19,b_01,(void *)0x0);
            UVar19 = UnityEngine.Vector3::get_right(auStack_134,(void *)0x0);
            a_00.x = UnityEngine.Random::Range((void *)0x0,UVar19.x,UVar19.y,(void *)0xbf800000);
            a_00.y = (float)(int)extraout_var_00;
            a_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
            UVar19 = UnityEngine.Vector3::op_Multiply(auStack_140,a_00,d_01,(void *)0x0);
            b_02.y = (float)extraout_s4_02;
            b_02.x = (float)extraout_s3_03;
            b_02.z = extraout_s5_02;
            UnityEngine.Vector3::op_Addition(auStack_14c,UVar19,b_02,(void *)0x0);
            UVar19 = UnityEngine.Vector3::get_forward(auStack_158,(void *)0x0);
            a_01.x = UnityEngine.Random::Range((void *)0x0,UVar19.x,UVar19.y,(void *)0xbf800000);
            a_01.y = (float)(int)extraout_var_01;
            a_01.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
            UVar19 = UnityEngine.Vector3::op_Multiply(auStack_164,a_01,d_02,(void *)0x0);
            b_03.y = (float)extraout_s4_03;
            b_03.x = (float)extraout_s3_04;
            b_03.z = extraout_s5_03;
            UnityEngine.Vector3::op_Addition
                      (&UStack_17c.m_UnityRuntimeReferenceData.cachedPtr,UVar19,b_03,(void *)0x0);
            if ((__this->player != (Player *)0x0) &&
               (pUVar8 = Player::GetTransform(__this->player,(void *)0x0),
               pUVar8 != (UnityEngine_Transform *)0x0)) {
              UVar19 = UnityEngine.Transform::get_position(&UStack_17c,pUVar8);
              b_04.y = (float)extraout_s4_04;
              b_04.x = (float)extraout_s3_05;
              b_04.z = extraout_s5_04;
              UnityEngine.Vector3::op_Subtraction(auStack_188,UVar19,b_04,(void *)0x0);
              UVar19 = UnityEngine.Vector3::get_up(auStack_194,(void *)0x0);
              UVar19 = UnityEngine.Vector3::op_Multiply(auStack_1a0,UVar19,d_03,(void *)0x0);
              b_05.y = (float)extraout_s4_05;
              b_05.x = (float)extraout_s3_06;
              b_05.z = extraout_s5_05;
              UVar19 = UnityEngine.Vector3::op_Subtraction(&uStack_1ac,UVar19,b_05,(void *)0x0);
              __this_03.m_Direction.z = (float)uStack_1a8;
              __this_03.m_Direction.y = (float)uStack_1ac;
              __this_03.m_Origin.y = (float)UStack_104.m_UnityRuntimeReferenceData.cachedPtr;
              __this_03.m_Origin.x = (float)&fStack_38;
              __this_03.m_Origin.z = (float)(undefined4)uStack_f4;
              __this_03.m_Direction.x = (float)uStack_f4._4_4_;
              direction_00.y = (float)b_05.y;
              direction_00.x = (float)extraout_s3_07;
              direction_00.z = b_05.z;
              UnityEngine.Ray::_ctor(__this_03,UVar19,direction_00,pvStack_1a4);
              fVar16 = UVar19.x;
              if ((*(byte *)(*piVar28 + 0xac) & 1) == 0) {
                UStack_64.m_Point.x = 0.0;
              }
              else {
                fVar16 = (float)_memset(&UStack_64,0,*(int *)(*piVar28 + 0x78) + -8);
              }
              fVar26 = uStack_24;
              fVar22 = fStack_28;
              pEVar9 = pEStack_2c;
              iVar10 = *(int *)puVar3;
              ray_01.m_Origin.y = fStack_34;
              ray_01.m_Origin.x = fStack_38;
              ray_01.m_Origin.z = fStack_30;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                fVar16 = (float)func_0x00e97f1c();
                iVar10 = *(int *)puVar3;
              }
              pvVar11 = (void *)(1 << (*(uint *)(*(int *)(iVar10 + 0x50) + 0xc) & 0x1f));
              pUVar23 = &UStack_64;
              uVar7 = 0x42c80000;
              uVar27 = 0;
              ray_01.m_Direction.y = fVar22;
              ray_01.m_Direction.x = (float)pEVar9;
              ray_01.m_Direction.z = fVar26;
              bVar6 = UnityEngine.Physics::Raycast
                                ((void *)0x0,ray_01,pUVar23,fVar16,0x42c80000,pvVar11);
              if (!bVar6) {
                return false;
              }
              __this_04.m_Normal.z = fVar22;
              __this_04.m_Normal.y = (float)pEVar9;
              __this_04.m_FaceID = (int)fVar26;
              __this_04.m_Distance = (float)pUVar23;
              __this_04.m_UV.x = (float)uVar7;
              __this_04.m_UV.y = (float)pvVar11;
              __this_04.m_Collider = (UnityEngine_Collider *)uVar27;
              __this_04.m_Point.y = (float)&UStack_64;
              __this_04.m_Point.x = (float)&uStack_1b8;
              __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
              __this_04.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
              UnityEngine.RaycastHit::get_point(__this_04,piVar28);
              fStack_c0 = fStack_1b0;
              uStack_c8 = uStack_1b8;
              goto LAB_001218e0;
            }
          }
        }
      }
    }
  }
  uStack_28c = func_0x00e899f0();
  cVar4 = cRam0141d190;
  uStack_1e8 = 0x1218f9;
  ppuStack_264 = &puStack_1ec;
  puStack_25c = auStackY_4c0 + 0x80;
  puStack_26c = PTR____gxx_personality_sj0_0127c070;
  puStack_268 = &UNK_01259ec4;
  puStack_260 = &UNK_00121c9f;
  puStack_1ec = auStack_78 + 0x70;
  __Unwind_SjLj_Register(auStack_284);
  if (cVar4 == '\0') {
    pEStack_280 = (EnemyBoss *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar7;
    pEStack_280 = (EnemyBoss *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xf3);
    *(undefined4 *)PTR_DAT_0127cb6c = uVar7;
    pEStack_280 = (EnemyBoss *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
    pEStack_280 = (EnemyBoss *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    pEStack_280 = (EnemyBoss *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar7;
    pEStack_280 = (EnemyBoss *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    pEStack_280 = (EnemyBoss *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
    pEStack_280 = (EnemyBoss *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
    pEStack_280 = (EnemyBoss *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar7;
    cRam0141d190 = '\x01';
  }
  UStack_2e8.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_2e8.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_2e8.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  ppvVar14 = &pvStack_2a4;
  uVar7 = 0xffffffff;
  uStack_2bc = 0;
  fStack_2a8 = 0.0;
  uStack_2ac = 0;
  pvStack_2a4 = (void *)0x0;
  UStack_2e8.m_Normal.y = 0.0;
  UStack_2e8.m_Point.x = 0.0;
  pEStack_280 = (EnemyBoss *)0xffffffff;
  UStack_2e8.m_Normal.z = UStack_2e8.m_Point.y;
  UStack_2e8.m_FaceID = (int)UStack_2e8.m_Point.z;
  UStack_2e8.m_Distance = UStack_2e8.m_Normal.x;
  UStack_2e8.m_UV.x = UStack_2e8.m_Point.y;
  UStack_2e8.m_UV.y = UStack_2e8.m_Point.z;
  UStack_2e8.m_Collider = (UnityEngine_Collider *)UStack_2e8.m_Normal.x;
  fStack_2b8 = UStack_2e8.m_Point.y;
  fStack_2b4 = UStack_2e8.m_Point.z;
  pUStack_2b0 = (UnityEngine_Collider *)UStack_2e8.m_Normal.x;
  fStack_2a0 = UStack_2e8.m_Point.y;
  fStack_29c = UStack_2e8.m_Point.z;
  pUStack_298 = (UnityEngine_Collider *)UStack_2e8.m_Normal.x;
  UnityEngine.Vector3::get_zero(&uStack_2f4,(void *)0x0);
  *(undefined4 *)(uStack_28c._4_4_ + 1) = uStack_2ec;
  *uStack_28c._4_4_ = uStack_2f4;
  if (*(Player **)((int)uStack_28c + 0x50) == (Player *)0x0) {
LAB_00122092:
    pEStack_280 = (EnemyBoss *)uVar7;
    func_0x00e899f0();
  }
  else {
    pEStack_280 = (EnemyBoss *)0xffffffff;
    uVar7 = 0;
    bVar6 = Player::InPlayingState(*(Player **)((int)uStack_28c + 0x50),(void *)0x0);
    if (!bVar6) goto LAB_00121b9a;
    if (*(GameWorld **)((int)uStack_28c + 0x4c) == (GameWorld *)0x0) goto LAB_00122088;
    pEStack_280 = (EnemyBoss *)0xffffffff;
    iVar10 = GameWorld::GetPlayingPlayerCount(*(GameWorld **)((int)uStack_28c + 0x4c),(void *)0x0);
    if (iVar10 < 2) {
LAB_00121b7c:
      pEStack_280 = (EnemyBoss *)0xffffffff;
      func_0x00e97d5c(&uStack_294,0x29,(int)uStack_28c);
      pEStack_280 = (EnemyBoss *)0xffffffff;
      uVar7 = (*(code *)*puStack_290)(uStack_294,uStack_28c._4_4_);
      goto LAB_00121b9a;
    }
    if (*(Player **)((int)uStack_28c + 0x50) == (Player *)0x0) {
LAB_00122088:
      pEStack_280 = (EnemyBoss *)0xffffffff;
      func_0x00e899f0();
      goto LAB_00122092;
    }
    pEStack_280 = (EnemyBoss *)0xffffffff;
    pEVar9 = (EnemyBoss *)Player::get_State(*(Player **)((int)uStack_28c + 0x50),(void *)0x0);
    puVar3 = PTR_DAT_0127cc68;
    iVar10 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      pEStack_280 = (EnemyBoss *)0xffffffff;
      func_0x00e97f1c();
      iVar10 = *(int *)puVar3;
    }
    pEVar15 = *(EnemyBoss **)(*(int *)(iVar10 + 0x50) + 0xc);
    if (*(Player **)((int)uStack_28c + 0x50) == (Player *)0x0) goto LAB_00122088;
    pEStack_280 = (EnemyBoss *)0xffffffff;
    __this_08 = (LaserCannon *)Player::GetWeapon(*(Player **)((int)uStack_28c + 0x50),(void *)0x0);
    if (__this_08 == (LaserCannon *)0x0) {
LAB_00121b5e:
      if (pEVar9 == pEVar15) goto LAB_00121b7c;
    }
    else {
      pEStack_280 = (EnemyBoss *)0xffffffff;
      func_0x00e97d5c(&uStack_294,6,__this_08);
      pEStack_280 = (EnemyBoss *)0xffffffff;
      iVar10 = (*(code *)*puStack_290)(uStack_294);
      if (iVar10 != 8) goto LAB_00121b5e;
      uVar13 = (uint)*(byte *)(*(int *)PTR_DAT_0127cb6c + 0xa8);
      if ((*(byte *)((int)__this_08->klass + 0xa8) < uVar13) ||
         (*(int *)(*(int *)((int)__this_08->klass + 0x58) + uVar13 * 4 + -4) !=
          *(int *)PTR_DAT_0127cb6c)) goto LAB_00121b5e;
      pEStack_280 = (EnemyBoss *)0xffffffff;
      bVar6 = LaserCannon::get_IsOverHeat(__this_08,(void *)0x0);
      if ((pEVar9 == pEVar15) && (!bVar6)) goto LAB_00121b7c;
    }
    uVar7 = 0xffffffff;
    if (*(GameWorld **)((int)uStack_28c + 0x4c) == (GameWorld *)0x0) goto LAB_00122088;
    uVar7 = 0xffffffff;
    pEStack_280 = (EnemyBoss *)0xffffffff;
    pvVar11 = GameWorld::GetRemotePlayers(*(GameWorld **)((int)uStack_28c + 0x4c),(void *)0x0);
    if (pvVar11 == (void *)0x0) goto LAB_00122092;
    pEStack_280 = (EnemyBoss *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_304,pvVar11);
    puVar2 = PTR_DAT_0127cae0;
    puVar1 = PTR_DAT_0127cacc;
    pvStack_2a4 = pvStack_304;
    fStack_2a0 = fStack_300;
    fStack_29c = fStack_2fc;
    pUStack_298 = pUStack_2f8;
    do {
      do {
        pEStack_280 = (EnemyBoss *)0x5;
        bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pvStack_2a4,*(void **)puVar1);
        if (!bVar6) {
          __this_09 = (Player *)0x0;
          goto LAB_00121cd6;
        }
        pEStack_280 = (EnemyBoss *)0x6;
        __this_09 = (Player *)
                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&pvStack_2a4,*(void **)puVar2);
        if (__this_09 == (Player *)0x0) {
          pEStack_280 = (EnemyBoss *)0x1;
          __this_09 = (Player *)func_0x00e899f0();
        }
        pEStack_280 = (EnemyBoss *)0x2;
        bVar6 = Player::InPlayingState(__this_09,(void *)0x0);
      } while (!bVar6);
      pEStack_280 = (EnemyBoss *)0x3;
      pPVar12 = Player::get_State(__this_09,(void *)0x0);
      iVar10 = *(int *)puVar3;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        pEStack_280 = (EnemyBoss *)0x4;
        func_0x00e97f1c();
        iVar10 = *(int *)puVar3;
      }
    } while (pPVar12 != *(PlayerState **)(*(int *)(iVar10 + 0x50) + 0xc));
LAB_00121cd6:
    pEVar9 = (EnemyBoss *)0x0;
    ppvVar14 = (void **)0xffffffff;
    UStack_320.m_UnityRuntimeReferenceData.cachedPtr = pvStack_2a4;
    fStack_310 = fStack_2a0;
    fStack_30c = fStack_29c;
    pUStack_308 = pUStack_298;
    pEStack_280 = (EnemyBoss *)0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar10 != 0) {
      pEStack_280 = (EnemyBoss *)0xffffffff;
      func_0x00e97d9c(&uStack_294,0,*(undefined4 *)PTR_DAT_0127c314);
      pEStack_280 = (EnemyBoss *)0xffffffff;
      (*(code *)*puStack_290)(uStack_294);
      if (__this_09 == (Player *)0x0) {
        uVar7 = 0;
LAB_00121b9a:
        __Unwind_SjLj_Unregister(auStack_284);
        return SUB41(uVar7,0);
      }
      pEStack_280 = (EnemyBoss *)0xffffffff;
      pEVar9 = (EnemyBoss *)0x0;
      pUVar8 = Player::GetTransform(__this_09,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        pEStack_280 = (EnemyBoss *)0xffffffff;
        func_0x00e899f0();
LAB_001220bc:
        pEStack_280 = pEVar15;
        pEVar9 = (EnemyBoss *)func_0x00e899f0();
        *(short *)(extraout_r2 + 0x2c) = (short)pEVar9;
        goto SUB_001220cc;
      }
      pEStack_280 = (EnemyBoss *)0xffffffff;
      UnityEngine.Transform::get_position(&UStack_320,pUVar8);
      pEStack_280 = (EnemyBoss *)0xffffffff;
      UVar19 = UnityEngine.Vector3::get_up(auStack_32c,(void *)0x0);
      pEStack_280 = (EnemyBoss *)0xffffffff;
      UVar19 = UnityEngine.Vector3::op_Multiply(auStack_338,UVar19,d_04,(void *)0x0);
      pEStack_280 = (EnemyBoss *)0xffffffff;
      b_06.y = (float)extraout_s4_06;
      b_06.x = (float)extraout_s3_08;
      b_06.z = extraout_s5_06;
      UnityEngine.Vector3::op_Addition
                (&UStack_350.m_UnityRuntimeReferenceData.cachedPtr,UVar19,b_06,(void *)0x0);
      uVar7 = uStack_330;
      ppvVar14 = ppvStack_334;
      if (*(UnityEngine_GameObject **)((int)uStack_28c + 0x204) != (UnityEngine_GameObject *)0x0) {
        pEVar15 = (EnemyBoss *)0xffffffff;
        pEStack_280 = (EnemyBoss *)0xffffffff;
        pUVar8 = UnityEngine.GameObject::get_transform
                           (*(UnityEngine_GameObject **)((int)uStack_28c + 0x204),(void *)0x0);
        if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_001220bc;
        pEStack_280 = (EnemyBoss *)0xffffffff;
        UnityEngine.Transform::get_position(&UStack_350,pUVar8);
        pEStack_280 = (EnemyBoss *)0xffffffff;
        UVar19 = UnityEngine.Vector3::get_up(auStack_35c,(void *)0x0);
        pEVar9 = (EnemyBoss *)0xbf800000;
        pEStack_280 = (EnemyBoss *)0xffffffff;
        a_02.x = UnityEngine.Random::Range((void *)0x0,UVar19.x,UVar19.y,(void *)0xbf800000);
        a_02.y = (float)(int)extraout_var_02;
        a_02.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
        pEStack_280 = (EnemyBoss *)0xffffffff;
        UVar19 = UnityEngine.Vector3::op_Multiply(auStack_368,a_02,d_05,(void *)0x0);
        pEStack_280 = (EnemyBoss *)0xffffffff;
        b_07.y = (float)extraout_s4_07;
        b_07.x = (float)extraout_s3_09;
        b_07.z = extraout_s5_07;
        UnityEngine.Vector3::op_Addition(auStack_374,UVar19,b_07,(void *)0x0);
        pEStack_280 = (EnemyBoss *)0xffffffff;
        UVar19 = UnityEngine.Vector3::get_right(auStack_380,(void *)0x0);
        pEStack_280 = (EnemyBoss *)0xffffffff;
        a_03.x = UnityEngine.Random::Range((void *)0x0,UVar19.x,UVar19.y,(void *)0xbf800000);
        a_03.y = (float)(int)extraout_var_03;
        a_03.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
        pEStack_280 = (EnemyBoss *)0xffffffff;
        UVar19 = UnityEngine.Vector3::op_Multiply(auStack_38c,a_03,d_06,(void *)0x0);
        pEStack_280 = (EnemyBoss *)0xffffffff;
        b_08.y = (float)extraout_s4_08;
        b_08.x = (float)extraout_s3_10;
        b_08.z = extraout_s5_08;
        UnityEngine.Vector3::op_Addition(auStack_398,UVar19,b_08,(void *)0x0);
        pEStack_280 = (EnemyBoss *)0xffffffff;
        UVar19 = UnityEngine.Vector3::get_forward(auStack_3a4,(void *)0x0);
        pEStack_280 = (EnemyBoss *)0xffffffff;
        a_04.x = UnityEngine.Random::Range((void *)0x0,UVar19.x,UVar19.y,(void *)0xbf800000);
        a_04.y = (float)(int)extraout_var_04;
        a_04.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
        pEStack_280 = (EnemyBoss *)0xffffffff;
        UVar19 = UnityEngine.Vector3::op_Multiply(auStack_3b0,a_04,d_07,(void *)0x0);
        pEStack_280 = (EnemyBoss *)0xffffffff;
        b_09.y = (float)extraout_s4_09;
        b_09.x = (float)extraout_s3_11;
        b_09.z = extraout_s5_09;
        UnityEngine.Vector3::op_Addition
                  (&UStack_3c8.m_UnityRuntimeReferenceData.cachedPtr,UVar19,b_09,(void *)0x0);
        pEStack_280 = (EnemyBoss *)0xffffffff;
        pUVar8 = Player::GetTransform(__this_09,(void *)0x0);
        uVar7 = uStack_3a8;
        ppvVar14 = ppvStack_3ac;
        if (pUVar8 != (UnityEngine_Transform *)0x0) {
          pEStack_280 = (EnemyBoss *)0xffffffff;
          UVar19 = UnityEngine.Transform::get_position(&UStack_3c8,pUVar8);
          pEStack_280 = (EnemyBoss *)0xffffffff;
          b_10.y = (float)extraout_s4_10;
          b_10.x = (float)extraout_s3_12;
          b_10.z = extraout_s5_10;
          UnityEngine.Vector3::op_Subtraction(auStack_3d4,UVar19,b_10,(void *)0x0);
          pEStack_280 = (EnemyBoss *)0xffffffff;
          UVar19 = UnityEngine.Vector3::get_up(auStack_3e0,(void *)0x0);
          pEStack_280 = (EnemyBoss *)0xffffffff;
          UVar19 = UnityEngine.Vector3::op_Multiply(auStack_3ec,UVar19,d_08,(void *)0x0);
          pEStack_280 = (EnemyBoss *)0xffffffff;
          b_11.y = (float)extraout_s4_11;
          b_11.x = (float)extraout_s3_13;
          b_11.z = extraout_s5_11;
          UVar19 = UnityEngine.Vector3::op_Subtraction(&uStack_3f8,UVar19,b_11,(void *)0x0);
          pEStack_280 = (EnemyBoss *)0xffffffff;
          __this_01.m_Direction.z = (float)uStack_3f4;
          __this_01.m_Direction.y = (float)uStack_3f8;
          __this_01.m_Origin.y = (float)UStack_350.m_UnityRuntimeReferenceData.cachedPtr;
          __this_01.m_Origin.x = (float)&uStack_2bc;
          __this_01.m_Origin.z = (float)(undefined4)uStack_340;
          __this_01.m_Direction.x = (float)uStack_340._4_4_;
          direction_01.y = (float)b_11.y;
          direction_01.x = (float)extraout_s3_14;
          direction_01.z = b_11.z;
          UnityEngine.Ray::_ctor(__this_01,UVar19,direction_01,pvStack_3f0);
          fVar16 = UVar19.x;
          if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
            UStack_2e8.m_Point.x = 0.0;
          }
          else {
            fVar16 = (float)_memset(&UStack_2e8,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
          }
          fVar22 = fStack_2a8;
          uVar27 = uStack_2ac;
          pUVar21 = pUStack_2b0;
          puVar3 = PTR_DAT_0127cc1c;
          iVar10 = *(int *)PTR_DAT_0127cc1c;
          ray_00.m_Origin.y = fStack_2b8;
          ray_00.m_Origin.x = (float)uStack_2bc;
          ray_00.m_Origin.z = fStack_2b4;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            pEStack_280 = (EnemyBoss *)0xffffffff;
            fVar16 = (float)func_0x00e97f1c();
            iVar10 = *(int *)puVar3;
          }
          uVar7 = 0;
          pEStack_280 = (EnemyBoss *)0xffffffff;
          pvVar11 = (void *)(1 << (*(uint *)(*(int *)(iVar10 + 0x50) + 0xc) & 0x1f));
          pUVar23 = &UStack_2e8;
          uVar24 = 0x42c80000;
          uVar25 = 0;
          ray_00.m_Direction.y = (float)uVar27;
          ray_00.m_Direction.x = (float)pUVar21;
          ray_00.m_Direction.z = fVar22;
          bVar6 = UnityEngine.Physics::Raycast((void *)0x0,ray_00,pUVar23,fVar16,0x42c80000,pvVar11)
          ;
          puVar5 = uStack_28c._4_4_;
          if (bVar6) {
            pEStack_280 = (EnemyBoss *)0xffffffff;
            __this_02.m_Normal.z = (float)uVar27;
            __this_02.m_Normal.y = (float)pUVar21;
            __this_02.m_FaceID = (int)fVar22;
            __this_02.m_Distance = (float)pUVar23;
            __this_02.m_UV.x = (float)uVar24;
            __this_02.m_UV.y = (float)pvVar11;
            __this_02.m_Collider = (UnityEngine_Collider *)uVar25;
            __this_02.m_Point.y = (float)&UStack_2e8;
            __this_02.m_Point.x = (float)&uStack_404;
            __this_02.m_Point.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
            __this_02.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
            UnityEngine.RaycastHit::get_point(__this_02,in_stack_fffffbdc);
            *(undefined4 *)(puVar5 + 1) = uStack_3fc;
            *puVar5 = uStack_404;
            uVar7 = 1;
          }
          goto LAB_00121b9a;
        }
      }
      goto LAB_00122088;
    }
  }
  pEStack_280 = (EnemyBoss *)ppvVar14;
  func_0x00e899f0();
  pEStack_280 = (EnemyBoss *)0xffffffff;
SUB_001220cc:
  iVar10 = func_0x00e89944(pEVar9);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(undefined4 *)(iVar10 + 0x260) = extraout_r0;
  return SUB41(extraout_r0,0);
}



// bool EnemyBoss__GetHitResponsePoint (EnemyBoss_o* __this, UnityEngine_Vector3_o* hitPoint, const MethodInfo* method);
// RVA 0x11d8f8

/* WARNING: Possible PIC construction at 0x001220a6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x001220aa) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemyBoss::GetHitResponsePoint(EnemyBoss *__this,UnityEngine_Vector3 *hitPoint,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Vector3 *pUVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  char cVar5;
  bool bVar6;
  undefined4 uVar7;
  int iVar8;
  LaserCannon *__this_02;
  void *pvVar9;
  Player *__this_03;
  PlayerState *pPVar10;
  UnityEngine_Transform *pUVar11;
  undefined4 extraout_r0;
  uint uVar12;
  int extraout_r2;
  uint extraout_r3;
  void **ppvVar13;
  PlayerState *unaff_r8;
  PlayerState *pPVar14;
  float distance;
  UnityEngine_Vector3 UVar15;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a_00;
  float d;
  undefined4 extraout_s3;
  float d_00;
  undefined4 extraout_s3_00;
  float d_01;
  undefined4 extraout_s3_01;
  float d_02;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  float d_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 direction;
  undefined1 auStackY_2d0 [128];
  UnityEngine_Collider *pUVar16;
  undefined4 uVar17;
  float fVar18;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar19;
  undefined4 uVar20;
  void *in_stack_fffffdcc;
  undefined8 uStack_214;
  float fStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  void *pvStack_200;
  undefined1 auStack_1fc [12];
  undefined1 auStack_1f0 [12];
  undefined1 auStack_1e4 [12];
  UnityEngine_Transform UStack_1d8;
  undefined1 auStack_1c0 [4];
  void **ppvStack_1bc;
  undefined4 uStack_1b8;
  undefined1 auStack_1b4 [12];
  undefined1 auStack_1a8 [12];
  undefined1 auStack_19c [12];
  undefined1 auStack_190 [12];
  undefined1 auStack_184 [12];
  undefined1 auStack_178 [12];
  undefined1 auStack_16c [12];
  UnityEngine_Transform UStack_160;
  undefined8 uStack_150;
  undefined1 auStack_148 [4];
  void **ppvStack_144;
  undefined4 uStack_140;
  undefined1 auStack_13c [12];
  UnityEngine_Transform UStack_130;
  float fStack_120;
  float fStack_11c;
  UnityEngine_Collider *pUStack_118;
  void *pvStack_114;
  float fStack_110;
  float fStack_10c;
  UnityEngine_Collider *pUStack_108;
  undefined8 uStack_104;
  float fStack_fc;
  UnityEngine_RaycastHit UStack_f8;
  undefined4 uStack_cc;
  float fStack_c8;
  float fStack_c4;
  UnityEngine_Collider *pUStack_c0;
  undefined4 uStack_bc;
  float fStack_b8;
  void *pvStack_b4;
  float fStack_b0;
  float fStack_ac;
  UnityEngine_Collider *pUStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  EnemyBoss *pEStack_9c;
  UnityEngine_Vector3 *pUStack_98;
  undefined1 auStack_94 [4];
  PlayerState *pPStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar5 = cRam0141d190;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_2d0 + 0x80;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259ec4;
  puStack_70 = &UNK_00121c9f;
  pEStack_9c = __this;
  pUStack_98 = hitPoint;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar5 == '\0') {
    pPStack_90 = (PlayerState *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar7;
    pPStack_90 = (PlayerState *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xf3);
    *(undefined4 *)PTR_DAT_0127cb6c = uVar7;
    pPStack_90 = (PlayerState *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
    pPStack_90 = (PlayerState *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    pPStack_90 = (PlayerState *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar7;
    pPStack_90 = (PlayerState *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    pPStack_90 = (PlayerState *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
    pPStack_90 = (PlayerState *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
    pPStack_90 = (PlayerState *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar7;
    cRam0141d190 = '\x01';
  }
  UStack_f8.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_f8.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_f8.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  ppvVar13 = &pvStack_b4;
  uVar7 = 0xffffffff;
  uStack_cc = 0;
  fStack_b8 = 0.0;
  uStack_bc = 0;
  pvStack_b4 = (void *)0x0;
  UStack_f8.m_Normal.y = 0.0;
  UStack_f8.m_Point.x = 0.0;
  pPStack_90 = (PlayerState *)0xffffffff;
  UStack_f8.m_Normal.z = UStack_f8.m_Point.y;
  UStack_f8.m_FaceID = (int)UStack_f8.m_Point.z;
  UStack_f8.m_Distance = UStack_f8.m_Normal.x;
  UStack_f8.m_UV.x = UStack_f8.m_Point.y;
  UStack_f8.m_UV.y = UStack_f8.m_Point.z;
  UStack_f8.m_Collider = (UnityEngine_Collider *)UStack_f8.m_Normal.x;
  fStack_c8 = UStack_f8.m_Point.y;
  fStack_c4 = UStack_f8.m_Point.z;
  pUStack_c0 = (UnityEngine_Collider *)UStack_f8.m_Normal.x;
  fStack_b0 = UStack_f8.m_Point.y;
  fStack_ac = UStack_f8.m_Point.z;
  pUStack_a8 = (UnityEngine_Collider *)UStack_f8.m_Normal.x;
  UnityEngine.Vector3::get_zero(&uStack_104,(void *)0x0);
  pUStack_98->z = fStack_fc;
  pUStack_98->x = (float)(undefined4)uStack_104;
  pUStack_98->y = (float)uStack_104._4_4_;
  if (pEStack_9c->player == (Player *)0x0) {
LAB_00122092:
    pPStack_90 = (PlayerState *)uVar7;
    func_0x00e899f0();
  }
  else {
    pPStack_90 = (PlayerState *)0xffffffff;
    uVar7 = 0;
    bVar6 = Player::InPlayingState(pEStack_9c->player,(void *)0x0);
    if (!bVar6) goto LAB_00121b9a;
    if (pEStack_9c->gameWorld == (GameWorld *)0x0) goto LAB_00122088;
    pPStack_90 = (PlayerState *)0xffffffff;
    iVar8 = GameWorld::GetPlayingPlayerCount(pEStack_9c->gameWorld,(void *)0x0);
    if (iVar8 < 2) {
LAB_00121b7c:
      pPStack_90 = (PlayerState *)0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x29,pEStack_9c);
      pPStack_90 = (PlayerState *)0xffffffff;
      uVar7 = (*(code *)*puStack_a0)(uStack_a4,pUStack_98);
      goto LAB_00121b9a;
    }
    if (pEStack_9c->player == (Player *)0x0) {
LAB_00122088:
      pPStack_90 = (PlayerState *)0xffffffff;
      func_0x00e899f0();
      goto LAB_00122092;
    }
    pPStack_90 = (PlayerState *)0xffffffff;
    unaff_r8 = Player::get_State(pEStack_9c->player,(void *)0x0);
    puVar4 = PTR_DAT_0127cc68;
    iVar8 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      pPStack_90 = (PlayerState *)0xffffffff;
      func_0x00e97f1c();
      iVar8 = *(int *)puVar4;
    }
    pPVar14 = *(PlayerState **)(*(int *)(iVar8 + 0x50) + 0xc);
    if (pEStack_9c->player == (Player *)0x0) goto LAB_00122088;
    pPStack_90 = (PlayerState *)0xffffffff;
    __this_02 = (LaserCannon *)Player::GetWeapon(pEStack_9c->player,(void *)0x0);
    if (__this_02 == (LaserCannon *)0x0) {
LAB_00121b5e:
      if (unaff_r8 == pPVar14) goto LAB_00121b7c;
    }
    else {
      pPStack_90 = (PlayerState *)0xffffffff;
      func_0x00e97d5c(&uStack_a4,6,__this_02);
      pPStack_90 = (PlayerState *)0xffffffff;
      iVar8 = (*(code *)*puStack_a0)(uStack_a4);
      if (iVar8 != 8) goto LAB_00121b5e;
      uVar12 = (uint)*(byte *)(*(int *)PTR_DAT_0127cb6c + 0xa8);
      if ((*(byte *)((int)__this_02->klass + 0xa8) < uVar12) ||
         (*(int *)(*(int *)((int)__this_02->klass + 0x58) + uVar12 * 4 + -4) !=
          *(int *)PTR_DAT_0127cb6c)) goto LAB_00121b5e;
      pPStack_90 = (PlayerState *)0xffffffff;
      bVar6 = LaserCannon::get_IsOverHeat(__this_02,(void *)0x0);
      if ((unaff_r8 == pPVar14) && (!bVar6)) goto LAB_00121b7c;
    }
    uVar7 = 0xffffffff;
    if (pEStack_9c->gameWorld == (GameWorld *)0x0) goto LAB_00122088;
    uVar7 = 0xffffffff;
    pPStack_90 = (PlayerState *)0xffffffff;
    pvVar9 = GameWorld::GetRemotePlayers(pEStack_9c->gameWorld,(void *)0x0);
    if (pvVar9 == (void *)0x0) goto LAB_00122092;
    pPStack_90 = (PlayerState *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_114,pvVar9);
    puVar3 = PTR_DAT_0127cae0;
    puVar2 = PTR_DAT_0127cacc;
    pvStack_b4 = pvStack_114;
    fStack_b0 = fStack_110;
    fStack_ac = fStack_10c;
    pUStack_a8 = pUStack_108;
    do {
      do {
        pPStack_90 = (PlayerState *)0x5;
        bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pvStack_b4,*(void **)puVar2);
        if (!bVar6) {
          __this_03 = (Player *)0x0;
          goto LAB_00121cd6;
        }
        pPStack_90 = (PlayerState *)0x6;
        __this_03 = (Player *)
                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&pvStack_b4,*(void **)puVar3);
        if (__this_03 == (Player *)0x0) {
          pPStack_90 = (PlayerState *)0x1;
          __this_03 = (Player *)func_0x00e899f0();
        }
        pPStack_90 = (PlayerState *)0x2;
        bVar6 = Player::InPlayingState(__this_03,(void *)0x0);
      } while (!bVar6);
      pPStack_90 = (PlayerState *)0x3;
      pPVar10 = Player::get_State(__this_03,(void *)0x0);
      iVar8 = *(int *)puVar4;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        pPStack_90 = (PlayerState *)0x4;
        func_0x00e97f1c();
        iVar8 = *(int *)puVar4;
      }
    } while (pPVar10 != *(PlayerState **)(*(int *)(iVar8 + 0x50) + 0xc));
LAB_00121cd6:
    unaff_r8 = (PlayerState *)0x0;
    ppvVar13 = (void **)0xffffffff;
    UStack_130.m_UnityRuntimeReferenceData.cachedPtr = pvStack_b4;
    fStack_120 = fStack_b0;
    fStack_11c = fStack_ac;
    pUStack_118 = pUStack_a8;
    pPStack_90 = (PlayerState *)0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar8 != 0) {
      pPStack_90 = (PlayerState *)0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      pPStack_90 = (PlayerState *)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      if (__this_03 == (Player *)0x0) {
        uVar7 = 0;
LAB_00121b9a:
        __Unwind_SjLj_Unregister(auStack_94);
        return SUB41(uVar7,0);
      }
      pPStack_90 = (PlayerState *)0xffffffff;
      unaff_r8 = (PlayerState *)0x0;
      pUVar11 = Player::GetTransform(__this_03,(void *)0x0);
      if (pUVar11 == (UnityEngine_Transform *)0x0) {
        pPStack_90 = (PlayerState *)0xffffffff;
        func_0x00e899f0();
LAB_001220bc:
        pPStack_90 = pPVar14;
        unaff_r8 = (PlayerState *)func_0x00e899f0();
        *(short *)(extraout_r2 + 0x2c) = (short)unaff_r8;
        goto SUB_001220cc;
      }
      pPStack_90 = (PlayerState *)0xffffffff;
      UnityEngine.Transform::get_position(&UStack_130,pUVar11);
      pPStack_90 = (PlayerState *)0xffffffff;
      UVar15 = UnityEngine.Vector3::get_up(auStack_13c,(void *)0x0);
      pPStack_90 = (PlayerState *)0xffffffff;
      UVar15 = UnityEngine.Vector3::op_Multiply(auStack_148,UVar15,d,(void *)0x0);
      pPStack_90 = (PlayerState *)0xffffffff;
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UnityEngine.Vector3::op_Addition
                (&UStack_160.m_UnityRuntimeReferenceData.cachedPtr,UVar15,b,(void *)0x0);
      uVar7 = uStack_140;
      ppvVar13 = ppvStack_144;
      if (pEStack_9c->bipObject != (UnityEngine_GameObject *)0x0) {
        pPVar14 = (PlayerState *)0xffffffff;
        pPStack_90 = (PlayerState *)0xffffffff;
        pUVar11 = UnityEngine.GameObject::get_transform(pEStack_9c->bipObject,(void *)0x0);
        if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_001220bc;
        pPStack_90 = (PlayerState *)0xffffffff;
        UnityEngine.Transform::get_position(&UStack_160,pUVar11);
        pPStack_90 = (PlayerState *)0xffffffff;
        UVar15 = UnityEngine.Vector3::get_up(auStack_16c,(void *)0x0);
        unaff_r8 = (PlayerState *)0xbf800000;
        pPStack_90 = (PlayerState *)0xffffffff;
        UVar15.x = UnityEngine.Random::Range((void *)0x0,UVar15.x,UVar15.y,(void *)0xbf800000);
        UVar15.y = (float)(int)extraout_var;
        UVar15.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        pPStack_90 = (PlayerState *)0xffffffff;
        UVar15 = UnityEngine.Vector3::op_Multiply(auStack_178,UVar15,d_00,(void *)0x0);
        pPStack_90 = (PlayerState *)0xffffffff;
        b_00.y = (float)extraout_s4_00;
        b_00.x = (float)extraout_s3_00;
        b_00.z = extraout_s5_00;
        UnityEngine.Vector3::op_Addition(auStack_184,UVar15,b_00,(void *)0x0);
        pPStack_90 = (PlayerState *)0xffffffff;
        UVar15 = UnityEngine.Vector3::get_right(auStack_190,(void *)0x0);
        pPStack_90 = (PlayerState *)0xffffffff;
        a.x = UnityEngine.Random::Range((void *)0x0,UVar15.x,UVar15.y,(void *)0xbf800000);
        a.y = (float)(int)extraout_var_00;
        a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
        pPStack_90 = (PlayerState *)0xffffffff;
        UVar15 = UnityEngine.Vector3::op_Multiply(auStack_19c,a,d_01,(void *)0x0);
        pPStack_90 = (PlayerState *)0xffffffff;
        b_01.y = (float)extraout_s4_01;
        b_01.x = (float)extraout_s3_01;
        b_01.z = extraout_s5_01;
        UnityEngine.Vector3::op_Addition(auStack_1a8,UVar15,b_01,(void *)0x0);
        pPStack_90 = (PlayerState *)0xffffffff;
        UVar15 = UnityEngine.Vector3::get_forward(auStack_1b4,(void *)0x0);
        pPStack_90 = (PlayerState *)0xffffffff;
        a_00.x = UnityEngine.Random::Range((void *)0x0,UVar15.x,UVar15.y,(void *)0xbf800000);
        a_00.y = (float)(int)extraout_var_01;
        a_00.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
        pPStack_90 = (PlayerState *)0xffffffff;
        UVar15 = UnityEngine.Vector3::op_Multiply(auStack_1c0,a_00,d_02,(void *)0x0);
        pPStack_90 = (PlayerState *)0xffffffff;
        b_02.y = (float)extraout_s4_02;
        b_02.x = (float)extraout_s3_02;
        b_02.z = extraout_s5_02;
        UnityEngine.Vector3::op_Addition
                  (&UStack_1d8.m_UnityRuntimeReferenceData.cachedPtr,UVar15,b_02,(void *)0x0);
        pPStack_90 = (PlayerState *)0xffffffff;
        pUVar11 = Player::GetTransform(__this_03,(void *)0x0);
        uVar7 = uStack_1b8;
        ppvVar13 = ppvStack_1bc;
        if (pUVar11 != (UnityEngine_Transform *)0x0) {
          pPStack_90 = (PlayerState *)0xffffffff;
          UVar15 = UnityEngine.Transform::get_position(&UStack_1d8,pUVar11);
          pPStack_90 = (PlayerState *)0xffffffff;
          b_03.y = (float)extraout_s4_03;
          b_03.x = (float)extraout_s3_03;
          b_03.z = extraout_s5_03;
          UnityEngine.Vector3::op_Subtraction(auStack_1e4,UVar15,b_03,(void *)0x0);
          pPStack_90 = (PlayerState *)0xffffffff;
          UVar15 = UnityEngine.Vector3::get_up(auStack_1f0,(void *)0x0);
          pPStack_90 = (PlayerState *)0xffffffff;
          UVar15 = UnityEngine.Vector3::op_Multiply(auStack_1fc,UVar15,d_03,(void *)0x0);
          pPStack_90 = (PlayerState *)0xffffffff;
          b_04.y = (float)extraout_s4_04;
          b_04.x = (float)extraout_s3_04;
          b_04.z = extraout_s5_04;
          UVar15 = UnityEngine.Vector3::op_Subtraction(&uStack_208,UVar15,b_04,(void *)0x0);
          pPStack_90 = (PlayerState *)0xffffffff;
          __this_00.m_Direction.z = (float)uStack_204;
          __this_00.m_Direction.y = (float)uStack_208;
          __this_00.m_Origin.y = (float)UStack_160.m_UnityRuntimeReferenceData.cachedPtr;
          __this_00.m_Origin.x = (float)&uStack_cc;
          __this_00.m_Origin.z = (float)(undefined4)uStack_150;
          __this_00.m_Direction.x = (float)uStack_150._4_4_;
          direction.y = (float)b_04.y;
          direction.x = (float)extraout_s3_05;
          direction.z = b_04.z;
          UnityEngine.Ray::_ctor(__this_00,UVar15,direction,pvStack_200);
          distance = UVar15.x;
          if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
            UStack_f8.m_Point.x = 0.0;
          }
          else {
            distance = (float)_memset(&UStack_f8,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
          }
          fVar18 = fStack_b8;
          uVar17 = uStack_bc;
          pUVar16 = pUStack_c0;
          puVar4 = PTR_DAT_0127cc1c;
          iVar8 = *(int *)PTR_DAT_0127cc1c;
          ray.m_Origin.y = fStack_c8;
          ray.m_Origin.x = (float)uStack_cc;
          ray.m_Origin.z = fStack_c4;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            pPStack_90 = (PlayerState *)0xffffffff;
            distance = (float)func_0x00e97f1c();
            iVar8 = *(int *)puVar4;
          }
          uVar7 = 0;
          pPStack_90 = (PlayerState *)0xffffffff;
          pvVar9 = (void *)(1 << (*(uint *)(*(int *)(iVar8 + 0x50) + 0xc) & 0x1f));
          hitInfo = &UStack_f8;
          uVar19 = 0x42c80000;
          uVar20 = 0;
          ray.m_Direction.y = (float)uVar17;
          ray.m_Direction.x = (float)pUVar16;
          ray.m_Direction.z = fVar18;
          bVar6 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,distance,0x42c80000,pvVar9);
          pUVar1 = pUStack_98;
          if (bVar6) {
            pPStack_90 = (PlayerState *)0xffffffff;
            __this_01.m_Normal.z = (float)uVar17;
            __this_01.m_Normal.y = (float)pUVar16;
            __this_01.m_FaceID = (int)fVar18;
            __this_01.m_Distance = (float)hitInfo;
            __this_01.m_UV.x = (float)uVar19;
            __this_01.m_UV.y = (float)pvVar9;
            __this_01.m_Collider = (UnityEngine_Collider *)uVar20;
            __this_01.m_Point.y = (float)&UStack_f8;
            __this_01.m_Point.x = (float)&uStack_214;
            __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
            __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
            UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffdcc);
            pUVar1->z = fStack_20c;
            pUVar1->x = (float)(undefined4)uStack_214;
            pUVar1->y = (float)uStack_214._4_4_;
            uVar7 = 1;
          }
          goto LAB_00121b9a;
        }
      }
      goto LAB_00122088;
    }
  }
  pPStack_90 = (PlayerState *)ppvVar13;
  func_0x00e899f0();
  pPStack_90 = (PlayerState *)0xffffffff;
SUB_001220cc:
  iVar8 = func_0x00e89944(unaff_r8);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(undefined4 *)(iVar8 + 0x260) = extraout_r0;
  return SUB41(extraout_r0,0);
}



// void EnemyBoss__InitBossLevelTime (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11e0d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::InitBossLevelTime(EnemyBoss *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastCatchingTime = extraout_r0;
  return;
}



// bool EnemyBoss__NeedRage (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11e0e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemyBoss::NeedRage(EnemyBoss *__this,void *method)

{
  int iVar1;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (__this->mindState != 1) {
    iVar1 = __this->maxHp;
    uVar2 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    uVar4 = FixedToFP(CONCAT44((int)((ulonglong)in_d1 >> 0x20),__this->hitTimesForRage),0,0,0,0x20);
    iVar1 = iVar1 - __this->hp;
    uVar3 = FloatVectorMult(uVar2,CONCAT44((int)((ulonglong)in_d0 >> 0x20),
                                           __this->hpPercentagePerHit),2,0x20);
    uVar2 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    uVar3 = FloatVectorMult(uVar3,uVar4,2,0x20);
    if ((float)uVar3 < (float)uVar2) {
      __this->mindState = 1;
      return true;
    }
  }
  return false;
}



// float EnemyBoss__GetPlayerHorizontalAbsAngle (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11e134

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float EnemyBoss::GetPlayerHorizontalAbsAngle(EnemyBoss *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  int iVar2;
  undefined4 extraout_r0;
  int iVar3;
  undefined4 extraout_r0_00;
  undefined4 uVar4;
  UnityEngine_GameObject *pUVar5;
  UnityEngine_SpriteRenderer *pUVar6;
  void *unaff_r5;
  void *unaff_r6;
  void *pvVar7;
  undefined4 ****ppppuVar8;
  undefined4 unaff_r8;
  void **ppvVar9;
  float fVar10;
  undefined8 uVar11;
  UnityEngine_Vector3 UVar12;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 lhs;
  float x;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float x_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  float x_01;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  float y;
  undefined4 extraout_s4;
  float y_00;
  undefined4 extraout_s4_00;
  float y_01;
  undefined4 extraout_s4_01;
  float z;
  float extraout_s5;
  float z_00;
  float extraout_s5_00;
  float z_01;
  float extraout_s5_01;
  undefined8 uVar13;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 to;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 to_00;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 to_01;
  UnityEngine_Vector3 rhs_00;
  void *pvStack_190;
  code *pcStack_188;
  int iStack_184;
  void *pvStack_180;
  void *pvStack_17c;
  undefined4 ****ppppuStack_178;
  code *pcStack_174;
  void *pvStack_170;
  void *pvStack_16c;
  void *pvStack_168;
  int iStack_164;
  undefined4 uStack_160;
  undefined1 auStack_15c [12];
  void *apvStack_150 [2];
  undefined4 uStack_148;
  undefined1 auStack_144 [20];
  void *pvStack_130;
  undefined1 auStack_12c [24];
  void *pvStack_114;
  undefined4 uStack_110;
  void *pvStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  void *pvStack_100;
  void *pvStack_fc;
  undefined4 ***pppuStack_f8;
  undefined4 uStack_f4;
  void *pvStack_f0;
  void *pvStack_ec;
  void *pvStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_dc [12];
  void *apvStack_d0 [2];
  undefined4 uStack_c8;
  undefined1 auStack_c4 [20];
  undefined4 uStack_b0;
  undefined1 auStack_ac [24];
  void *pvStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 **ppuStack_78;
  undefined4 uStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  int iStack_64;
  undefined4 uStack_60;
  void *apvStack_5c [3];
  undefined1 auStack_50 [20];
  undefined4 uStack_3c;
  undefined1 auStack_38 [24];
  void *pvStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_1c = 0;
  pvStack_20 = (void *)0x0;
  uStack_18 = 0;
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r6 = (void *)0x0;
    UnityEngine.Transform::get_forward
              ((UnityEngine_Transform *)(auStack_38 + 0xc),__this->enemyTransform);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar12 = UnityEngine.Transform::get_forward
                         ((UnityEngine_Transform *)auStack_38,__this->enemyTransform);
      pvStack_70 = (void *)0x0;
      UnityEngine.Vector3::_ctor(UVar12,x,y,z,&pvStack_20);
      unaff_r5 = (void *)auStack_38._12_4_;
      if ((__this->player != (Player *)0x0) &&
         (pUVar1 = Player::GetTransform(__this->player,(void *)0x0),
         pUVar1 != (UnityEngine_Transform *)0x0)) {
        unaff_r5 = (void *)0x0;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_50 + 0xc),pUVar1);
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar12 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)auStack_50,__this->enemyTransform);
          pvStack_70 = (void *)uStack_3c;
          pvStack_6c = (void *)auStack_50._0_4_;
          pvStack_68 = (void *)auStack_50._4_4_;
          iStack_64 = auStack_50._8_4_;
          uStack_60 = 0;
          b.y = (float)extraout_s4;
          b.x = (float)extraout_s3;
          b.z = extraout_s5;
          UVar12 = UnityEngine.Vector3::op_Subtraction(apvStack_5c,UVar12,b,(void *)0x0);
          pvStack_70 = pvStack_20;
          pvStack_6c = (void *)uStack_1c;
          pvStack_68 = (void *)uStack_18;
          iStack_64 = 0;
          to.y = (float)b.y;
          to.x = (float)extraout_s3_00;
          to.z = b.z;
          fVar10 = UnityEngine.Vector3::Angle((void *)0x0,UVar12,to,apvStack_5c[0]);
          return fVar10;
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_74 = 0x1221d5;
  uStack_90 = 0;
  pvStack_94 = (void *)0x0;
  uStack_8c = 0;
  ppuStack_78 = (undefined4 **)(auStack_38 + 0x30);
  if (*(void **)(iVar2 + 0xc) != (void *)0x0) {
    unaff_r6 = (void *)0x0;
    UnityEngine.Transform::get_forward
              ((UnityEngine_Transform *)(auStack_ac + 0xc),*(void **)(iVar2 + 0xc));
    if (*(void **)(iVar2 + 0xc) != (void *)0x0) {
      UVar12 = UnityEngine.Transform::get_forward
                         ((UnityEngine_Transform *)auStack_ac,*(void **)(iVar2 + 0xc));
      pvStack_f0 = (void *)0x0;
      UnityEngine.Vector3::_ctor(UVar12,x_00,y_00,z_00,&pvStack_94);
      unaff_r5 = (void *)auStack_ac._12_4_;
      if ((*(Player **)(iVar2 + 0x50) != (Player *)0x0) &&
         (pUVar1 = Player::GetTransform(*(Player **)(iVar2 + 0x50),(void *)0x0),
         pUVar1 != (UnityEngine_Transform *)0x0)) {
        unaff_r8 = 0;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_c4 + 0xc),pUVar1);
        if (*(void **)(iVar2 + 0xc) != (void *)0x0) {
          UVar12 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)auStack_c4,*(void **)(iVar2 + 0xc));
          pvStack_f0 = (void *)uStack_b0;
          pvStack_ec = (void *)auStack_c4._0_4_;
          pvStack_e8 = (void *)auStack_c4._4_4_;
          iStack_e4 = auStack_c4._8_4_;
          uStack_e0 = 0;
          b_00.y = (float)extraout_s4_00;
          b_00.x = (float)extraout_s3_01;
          b_00.z = extraout_s5_00;
          UVar12 = UnityEngine.Vector3::op_Subtraction(apvStack_d0,UVar12,b_00,(void *)0x0);
          pvStack_f0 = pvStack_94;
          pvStack_ec = (void *)uStack_90;
          pvStack_e8 = (void *)uStack_8c;
          iStack_e4 = 0;
          to_00.y = (float)b_00.y;
          to_00.x = (float)extraout_s3_02;
          to_00.z = b_00.z;
          UVar12.x = UnityEngine.Vector3::Angle((void *)0x0,UVar12,to_00,apvStack_d0[0]);
          UVar12.y = (float)(int)extraout_var;
          UVar12.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          pvStack_f0 = (void *)uStack_8c;
          pvStack_ec = apvStack_d0[0];
          pvStack_e8 = (void *)0x0;
          iStack_e4 = uStack_c8;
          uStack_e0 = 0;
          rhs.y = (float)to_00.y;
          rhs.x = (float)extraout_s3_03;
          rhs.z = to_00.z;
          UnityEngine.Vector3::Cross(auStack_dc,UVar12,rhs,(void *)0x0);
          uVar11 = FloatVectorNeg(CONCAT44(extraout_r0,extraout_r0),2,2);
          return (float)uVar11;
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_f4 = 0x1222b7;
  uStack_110 = 0;
  pvStack_114 = (void *)0x0;
  pvStack_10c = (void *)0x0;
  pvVar7 = unaff_r6;
  uStack_108 = unaff_r8;
  iStack_104 = iVar2;
  pvStack_100 = unaff_r5;
  pvStack_fc = unaff_r6;
  pppuStack_f8 = &ppuStack_78;
  if (*(void **)(iVar3 + 0xc) != (void *)0x0) {
    pvVar7 = (void *)0x0;
    UnityEngine.Transform::get_forward
              ((UnityEngine_Transform *)(auStack_12c + 0xc),*(void **)(iVar3 + 0xc));
    if (*(void **)(iVar3 + 0xc) != (void *)0x0) {
      UVar12 = UnityEngine.Transform::get_forward
                         ((UnityEngine_Transform *)auStack_12c,*(void **)(iVar3 + 0xc));
      pvStack_170 = (void *)0x0;
      UnityEngine.Vector3::_ctor(UVar12,x_01,y_01,z_01,&pvStack_114);
      unaff_r5 = (void *)auStack_12c._12_4_;
      if (*(void **)(iVar3 + 0x1c) != (void *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_144 + 0xc),*(void **)(iVar3 + 0x1c));
        if (*(void **)(iVar3 + 0xc) != (void *)0x0) {
          UVar12 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)auStack_144,*(void **)(iVar3 + 0xc));
          pvStack_170 = pvStack_130;
          pvStack_16c = (void *)auStack_144._0_4_;
          pvStack_168 = (void *)auStack_144._4_4_;
          iStack_164 = auStack_144._8_4_;
          uStack_160 = 0;
          b_01.y = (float)extraout_s4_01;
          b_01.x = (float)extraout_s3_04;
          b_01.z = extraout_s5_01;
          UVar12 = UnityEngine.Vector3::op_Subtraction(apvStack_150,UVar12,b_01,(void *)0x0);
          pvStack_170 = pvStack_114;
          pvStack_16c = (void *)uStack_110;
          pvStack_168 = pvStack_10c;
          iStack_164 = 0;
          to_01.y = (float)b_01.y;
          to_01.x = (float)extraout_s3_05;
          to_01.z = b_01.z;
          lhs.x = UnityEngine.Vector3::Angle((void *)0x0,UVar12,to_01,apvStack_150[0]);
          lhs.y = (float)(int)extraout_var_00;
          lhs.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
          pvStack_170 = pvStack_10c;
          pvStack_16c = apvStack_150[0];
          pvStack_168 = (void *)0x0;
          iStack_164 = uStack_148;
          uStack_160 = 0;
          rhs_00.y = (float)to_01.y;
          rhs_00.x = (float)extraout_s3_06;
          rhs_00.z = to_01.z;
          UnityEngine.Vector3::Cross(auStack_15c,lhs,rhs_00,(void *)0x0);
          uVar11 = FloatVectorNeg(CONCAT44(extraout_r0_00,extraout_r0_00),2,2);
          return (float)uVar11;
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar11 >> 0x20);
  pcStack_174 = (code *)0x12238f;
  ppppuVar8 = &ppppuStack_178;
  iStack_184 = iVar3;
  pvStack_180 = unaff_r5;
  pvStack_17c = pvVar7;
  ppppuStack_178 = &pppuStack_f8;
  if (cRam0141d194 == '\0') {
    uVar4 = func_0x00e8e864(0x80000140);
    *(undefined4 *)PTR_DAT_0127db90 = uVar4;
    cRam0141d194 = '\x01';
  }
  pUVar5 = *(UnityEngine_GameObject **)((int)uVar11 + 0x1ec);
  if (pUVar5 != (UnityEngine_GameObject *)0x0) {
    pUVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(pUVar5,*(void **)PTR_DAT_0127db90)
    ;
    if (pUVar6 != (UnityEngine_SpriteRenderer *)0x0) {
      ppvVar9 = &pvStack_170;
      pvStack_190 = pvStack_17c;
      ppppuVar8 = ppppuStack_178;
      pcStack_188 = pcStack_174;
      uVar11 = CONCAT44(iStack_184,pvStack_180);
      goto UnityEngine_Renderer_set_enabled;
    }
  }
  uVar13 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar13 >> 0x20);
  pcStack_188 = EnableRightArmTrail + 1;
  pvStack_190 = (void *)0x141d194;
  if (cRam0141d198 == '\0') {
    uVar4 = func_0x00e8e864(0x80000140);
    *(undefined4 *)PTR_DAT_0127db90 = uVar4;
    cRam0141d198 = '\x01';
  }
  pUVar5 = *(UnityEngine_GameObject **)((int)uVar13 + 0x1f0);
  if ((pUVar5 == (UnityEngine_GameObject *)0x0) ||
     (pUVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         (pUVar5,*(void **)PTR_DAT_0127db90),
     pUVar6 == (UnityEngine_SpriteRenderer *)0x0)) {
    fVar10 = (float)func_0x00e899f0();
    return fVar10;
  }
  ppvVar9 = (void **)&iStack_184;
UnityEngine_Renderer_set_enabled:
  ppvVar9[-1] = pcStack_188;
  ppvVar9[-2] = ppppuVar8;
  ppvVar9[-3] = pvStack_190;
  ppvVar9[-4] = (void *)uVar11;
  ppvVar9[-5] = (void *)((ulonglong)uVar11 >> 0x20);
  if (pcRam0142435c == (code *)0x0) {
    pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar10 = (float)(*pcRam0142435c)(pUVar6,iVar2 == 1);
  return fVar10;
}



// float EnemyBoss__GetPlayerHorizontalAngle (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11e1d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float EnemyBoss::GetPlayerHorizontalAngle(EnemyBoss *__this,void *method)

{
  UnityEngine_Transform *method_00;
  undefined4 extraout_r0;
  int iVar1;
  undefined4 extraout_r0_00;
  undefined4 uVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_SpriteRenderer *pUVar4;
  int iVar5;
  void *unaff_r5;
  void *unaff_r6;
  void *pvVar6;
  undefined4 ****ppppuVar7;
  undefined4 unaff_r8;
  void **ppvVar8;
  float fVar9;
  undefined8 uVar10;
  UnityEngine_Vector3 UVar11;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 lhs;
  float x;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float x_00;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  float y;
  undefined4 extraout_s4;
  float y_00;
  undefined4 extraout_s4_00;
  float z;
  float extraout_s5;
  float z_00;
  float extraout_s5_00;
  undefined8 uVar12;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 to;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 to_00;
  UnityEngine_Vector3 rhs_00;
  void *pvStack_120;
  code *pcStack_118;
  int iStack_114;
  void *pvStack_110;
  void *pvStack_10c;
  undefined4 ****ppppuStack_108;
  code *pcStack_104;
  void *pvStack_100;
  void *pvStack_fc;
  void *pvStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  undefined1 auStack_ec [12];
  void *apvStack_e0 [2];
  undefined4 uStack_d8;
  undefined1 auStack_d4 [20];
  void *pvStack_c0;
  undefined1 auStack_bc [24];
  void *pvStack_a4;
  undefined4 uStack_a0;
  void *pvStack_9c;
  undefined4 uStack_98;
  EnemyBoss *pEStack_94;
  void *pvStack_8c;
  undefined4 ***pppuStack_88;
  undefined4 uStack_84;
  void *pvStack_80;
  void *pvStack_7c;
  void *pvStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined1 auStack_6c [12];
  void *apvStack_60 [2];
  undefined4 uStack_58;
  undefined1 auStack_54 [20];
  undefined4 uStack_40;
  undefined1 auStack_3c [24];
  void *pvStack_24;
  undefined4 uStack_20;
  undefined4 **ppuStack_1c;
  
  uStack_20 = 0;
  pvStack_24 = (void *)0x0;
  ppuStack_1c = (undefined4 **)0x0;
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r6 = (void *)0x0;
    UnityEngine.Transform::get_forward
              ((UnityEngine_Transform *)(auStack_3c + 0xc),__this->enemyTransform);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar11 = UnityEngine.Transform::get_forward
                         ((UnityEngine_Transform *)auStack_3c,__this->enemyTransform);
      pvStack_80 = (void *)0x0;
      UnityEngine.Vector3::_ctor(UVar11,x,y,z,&pvStack_24);
      unaff_r5 = (void *)auStack_3c._12_4_;
      if ((__this->player != (Player *)0x0) &&
         (method_00 = Player::GetTransform(__this->player,(void *)0x0),
         method_00 != (UnityEngine_Transform *)0x0)) {
        unaff_r8 = 0;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_54 + 0xc),method_00);
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar11 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)auStack_54,__this->enemyTransform);
          pvStack_80 = (void *)uStack_40;
          pvStack_7c = (void *)auStack_54._0_4_;
          pvStack_78 = (void *)auStack_54._4_4_;
          iStack_74 = auStack_54._8_4_;
          uStack_70 = 0;
          b.y = (float)extraout_s4;
          b.x = (float)extraout_s3;
          b.z = extraout_s5;
          UVar11 = UnityEngine.Vector3::op_Subtraction(apvStack_60,UVar11,b,(void *)0x0);
          pvStack_80 = pvStack_24;
          pvStack_7c = (void *)uStack_20;
          pvStack_78 = ppuStack_1c;
          iStack_74 = 0;
          to.y = (float)b.y;
          to.x = (float)extraout_s3_00;
          to.z = b.z;
          UVar11.x = UnityEngine.Vector3::Angle((void *)0x0,UVar11,to,apvStack_60[0]);
          UVar11.y = (float)(int)extraout_var;
          UVar11.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          pvStack_80 = ppuStack_1c;
          pvStack_7c = apvStack_60[0];
          pvStack_78 = (void *)0x0;
          iStack_74 = uStack_58;
          uStack_70 = 0;
          rhs.y = (float)to.y;
          rhs.x = (float)extraout_s3_01;
          rhs.z = to.z;
          UnityEngine.Vector3::Cross(auStack_6c,UVar11,rhs,(void *)0x0);
          uVar10 = FloatVectorNeg(CONCAT44(extraout_r0,extraout_r0),2,2);
          return (float)uVar10;
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_84 = 0x1222b7;
  uStack_a0 = 0;
  pvStack_a4 = (void *)0x0;
  pvStack_9c = (void *)0x0;
  pvVar6 = unaff_r6;
  uStack_98 = unaff_r8;
  pEStack_94 = __this;
  pvStack_8c = unaff_r6;
  pppuStack_88 = (undefined4 ***)(auStack_3c + 0x34);
  if (*(void **)(iVar1 + 0xc) != (void *)0x0) {
    pvVar6 = (void *)0x0;
    UnityEngine.Transform::get_forward
              ((UnityEngine_Transform *)(auStack_bc + 0xc),*(void **)(iVar1 + 0xc));
    if (*(void **)(iVar1 + 0xc) != (void *)0x0) {
      UVar11 = UnityEngine.Transform::get_forward
                         ((UnityEngine_Transform *)auStack_bc,*(void **)(iVar1 + 0xc));
      pvStack_100 = (void *)0x0;
      UnityEngine.Vector3::_ctor(UVar11,x_00,y_00,z_00,&pvStack_a4);
      unaff_r5 = (void *)auStack_bc._12_4_;
      if (*(void **)(iVar1 + 0x1c) != (void *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_d4 + 0xc),*(void **)(iVar1 + 0x1c));
        if (*(void **)(iVar1 + 0xc) != (void *)0x0) {
          UVar11 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)auStack_d4,*(void **)(iVar1 + 0xc));
          pvStack_100 = pvStack_c0;
          pvStack_fc = (void *)auStack_d4._0_4_;
          pvStack_f8 = (void *)auStack_d4._4_4_;
          iStack_f4 = auStack_d4._8_4_;
          uStack_f0 = 0;
          b_00.y = (float)extraout_s4_00;
          b_00.x = (float)extraout_s3_02;
          b_00.z = extraout_s5_00;
          UVar11 = UnityEngine.Vector3::op_Subtraction(apvStack_e0,UVar11,b_00,(void *)0x0);
          pvStack_100 = pvStack_a4;
          pvStack_fc = (void *)uStack_a0;
          pvStack_f8 = pvStack_9c;
          iStack_f4 = 0;
          to_00.y = (float)b_00.y;
          to_00.x = (float)extraout_s3_03;
          to_00.z = b_00.z;
          lhs.x = UnityEngine.Vector3::Angle((void *)0x0,UVar11,to_00,apvStack_e0[0]);
          lhs.y = (float)(int)extraout_var_00;
          lhs.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
          pvStack_100 = pvStack_9c;
          pvStack_fc = apvStack_e0[0];
          pvStack_f8 = (void *)0x0;
          iStack_f4 = uStack_d8;
          uStack_f0 = 0;
          rhs_00.y = (float)to_00.y;
          rhs_00.x = (float)extraout_s3_04;
          rhs_00.z = to_00.z;
          UnityEngine.Vector3::Cross(auStack_ec,lhs,rhs_00,(void *)0x0);
          uVar10 = FloatVectorNeg(CONCAT44(extraout_r0_00,extraout_r0_00),2,2);
          return (float)uVar10;
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar10 >> 0x20);
  pcStack_104 = (code *)0x12238f;
  ppppuVar7 = &ppppuStack_108;
  iStack_114 = iVar1;
  pvStack_110 = unaff_r5;
  pvStack_10c = pvVar6;
  ppppuStack_108 = &pppuStack_88;
  if (cRam0141d194 == '\0') {
    uVar2 = func_0x00e8e864(0x80000140);
    *(undefined4 *)PTR_DAT_0127db90 = uVar2;
    cRam0141d194 = '\x01';
  }
  pUVar3 = *(UnityEngine_GameObject **)((int)uVar10 + 0x1ec);
  if (pUVar3 != (UnityEngine_GameObject *)0x0) {
    pUVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(pUVar3,*(void **)PTR_DAT_0127db90)
    ;
    if (pUVar4 != (UnityEngine_SpriteRenderer *)0x0) {
      ppvVar8 = &pvStack_100;
      pvStack_120 = pvStack_10c;
      ppppuVar7 = ppppuStack_108;
      pcStack_118 = pcStack_104;
      uVar10 = CONCAT44(iStack_114,pvStack_110);
      goto UnityEngine_Renderer_set_enabled;
    }
  }
  uVar12 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar12 >> 0x20);
  pcStack_118 = EnableRightArmTrail + 1;
  pvStack_120 = (void *)0x141d194;
  if (cRam0141d198 == '\0') {
    uVar2 = func_0x00e8e864(0x80000140);
    *(undefined4 *)PTR_DAT_0127db90 = uVar2;
    cRam0141d198 = '\x01';
  }
  pUVar3 = *(UnityEngine_GameObject **)((int)uVar12 + 0x1f0);
  if ((pUVar3 == (UnityEngine_GameObject *)0x0) ||
     (pUVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         (pUVar3,*(void **)PTR_DAT_0127db90),
     pUVar4 == (UnityEngine_SpriteRenderer *)0x0)) {
    fVar9 = (float)func_0x00e899f0();
    return fVar9;
  }
  ppvVar8 = (void **)&iStack_114;
UnityEngine_Renderer_set_enabled:
  ppvVar8[-1] = pcStack_118;
  ppvVar8[-2] = ppppuVar7;
  ppvVar8[-3] = pvStack_120;
  ppvVar8[-4] = (void *)uVar10;
  ppvVar8[-5] = (void *)((ulonglong)uVar10 >> 0x20);
  if (pcRam0142435c == (code *)0x0) {
    pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar9 = (float)(*pcRam0142435c)(pUVar4,iVar5 == 1);
  return fVar9;
}



// float EnemyBoss__GetTargetHorizontalAngle (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11e2b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float EnemyBoss::GetTargetHorizontalAngle(EnemyBoss *__this,void *method)

{
  undefined4 extraout_r0;
  undefined4 uVar1;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_SpriteRenderer *pUVar3;
  int iVar4;
  void *unaff_r5;
  EnemyBoss *unaff_r6;
  EnemyBoss *pEVar5;
  EnemyBoss **ppEVar6;
  float fVar7;
  undefined8 uVar8;
  UnityEngine_Vector3 UVar9;
  undefined8 extraout_var;
  float x;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float y;
  undefined4 extraout_s4;
  float z;
  float extraout_s5;
  undefined8 uVar10;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 to;
  UnityEngine_Vector3 rhs;
  EnemyBoss aEStack_14894 [128];
  EnemyBoss *pEStack_a0;
  EnemyBoss *pEStack_98;
  EnemyBoss *pEStack_94;
  void *pvStack_90;
  EnemyBoss *pEStack_8c;
  EnemyBoss *pEStack_88;
  EnemyBoss *pEStack_84;
  Timer *pTStack_80;
  Player *pPStack_7c;
  Timer *pTStack_78;
  UnityEngine_Rigidbody *pUStack_74;
  UnityEngine_Transform *pUStack_70;
  undefined1 auStack_6c [12];
  UnityEngine_Transform *apUStack_60 [2];
  UnityEngine_Rigidbody *pUStack_58;
  undefined1 auStack_54 [20];
  Timer *pTStack_40;
  undefined1 auStack_3c [24];
  Timer *pTStack_24;
  Player *pPStack_20;
  Timer *pTStack_1c;
  
  pPStack_20 = (Player *)0x0;
  pTStack_24 = (Timer *)0x0;
  pTStack_1c = (Timer *)0x0;
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r6 = (EnemyBoss *)0x0;
    UnityEngine.Transform::get_forward
              ((UnityEngine_Transform *)(auStack_3c + 0xc),__this->enemyTransform);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar9 = UnityEngine.Transform::get_forward
                        ((UnityEngine_Transform *)auStack_3c,__this->enemyTransform);
      pTStack_80 = (Timer *)0x0;
      UnityEngine.Vector3::_ctor(UVar9,x,y,z,&pTStack_24);
      unaff_r5 = (void *)auStack_3c._12_4_;
      if (__this->target != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_54 + 0xc),__this->target);
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar9 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)auStack_54,__this->enemyTransform);
          pTStack_80 = pTStack_40;
          pPStack_7c = (Player *)auStack_54._0_4_;
          pTStack_78 = (Timer *)auStack_54._4_4_;
          pUStack_74 = (UnityEngine_Rigidbody *)auStack_54._8_4_;
          pUStack_70 = (UnityEngine_Transform *)0x0;
          b.y = (float)extraout_s4;
          b.x = (float)extraout_s3;
          b.z = extraout_s5;
          UVar9 = UnityEngine.Vector3::op_Subtraction(apUStack_60,UVar9,b,(void *)0x0);
          pTStack_80 = pTStack_24;
          pPStack_7c = pPStack_20;
          pTStack_78 = pTStack_1c;
          pUStack_74 = (UnityEngine_Rigidbody *)0x0;
          to.y = (float)b.y;
          to.x = (float)extraout_s3_00;
          to.z = b.z;
          UVar9.x = UnityEngine.Vector3::Angle((void *)0x0,UVar9,to,apUStack_60[0]);
          UVar9.y = (float)(int)extraout_var;
          UVar9.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          pTStack_80 = pTStack_1c;
          pPStack_7c = (Player *)apUStack_60[0];
          pTStack_78 = (Timer *)0x0;
          pUStack_74 = pUStack_58;
          pUStack_70 = (UnityEngine_Transform *)0x0;
          rhs.y = (float)to.y;
          rhs.x = (float)extraout_s3_01;
          rhs.z = to.z;
          UnityEngine.Vector3::Cross(auStack_6c,UVar9,rhs,(void *)0x0);
          uVar8 = FloatVectorNeg(CONCAT44(extraout_r0,extraout_r0),2,2);
          return (float)uVar8;
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar8 >> 0x20);
  pEStack_84 = (EnemyBoss *)0x12238f;
  pEVar5 = (EnemyBoss *)&pEStack_88;
  pEStack_94 = __this;
  pvStack_90 = unaff_r5;
  pEStack_8c = unaff_r6;
  pEStack_88 = (EnemyBoss *)(auStack_3c + 0x34);
  if (cRam0141d194 == '\0') {
    uVar1 = func_0x00e8e864(0x80000140);
    *(undefined4 *)PTR_DAT_0127db90 = uVar1;
    cRam0141d194 = '\x01';
  }
  pUVar2 = *(UnityEngine_GameObject **)((int)uVar8 + 0x1ec);
  if (pUVar2 != (UnityEngine_GameObject *)0x0) {
    pUVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(pUVar2,*(void **)PTR_DAT_0127db90)
    ;
    if (pUVar3 != (UnityEngine_SpriteRenderer *)0x0) {
      ppEVar6 = (EnemyBoss **)&pTStack_80;
      pEStack_a0 = pEStack_8c;
      pEVar5 = pEStack_88;
      pEStack_98 = pEStack_84;
      uVar8 = CONCAT44(pEStack_94,pvStack_90);
      goto UnityEngine_Renderer_set_enabled;
    }
  }
  uVar10 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar10 >> 0x20);
  pEStack_98 = (EnemyBoss *)(EnableRightArmTrail + 1);
  pEStack_a0 = (EnemyBoss *)0x141d194;
  if (cRam0141d198 == '\0') {
    uVar1 = func_0x00e8e864(0x80000140);
    *(undefined4 *)PTR_DAT_0127db90 = uVar1;
    cRam0141d198 = '\x01';
  }
  pUVar2 = *(UnityEngine_GameObject **)((int)uVar10 + 0x1f0);
  if ((pUVar2 == (UnityEngine_GameObject *)0x0) ||
     (pUVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         (pUVar2,*(void **)PTR_DAT_0127db90),
     pUVar3 == (UnityEngine_SpriteRenderer *)0x0)) {
    fVar7 = (float)func_0x00e899f0();
    return fVar7;
  }
  ppEVar6 = &pEStack_94;
UnityEngine_Renderer_set_enabled:
  ppEVar6[-1] = pEStack_98;
  ppEVar6[-2] = pEVar5;
  ppEVar6[-3] = pEStack_a0;
  ppEVar6[-4] = (EnemyBoss *)uVar8;
  ppEVar6[-5] = (EnemyBoss *)((ulonglong)uVar8 >> 0x20);
  if (pcRam0142435c == (code *)0x0) {
    pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar7 = (float)(*pcRam0142435c)(pUVar3,iVar4 == 1);
  return fVar7;
}



// void EnemyBoss__EnableLeftArmTrail (EnemyBoss_o* __this, bool bEnable, const MethodInfo* method);
// RVA 0x11e390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::EnableLeftArmTrail(EnemyBoss *__this,bool bEnable,void *method)

{
  undefined4 uVar1;
  UnityEngine_SpriteRenderer *pUVar2;
  UnityEngine_GameObject *__this_00;
  uint uVar3;
  uint unaff_r4;
  EnemyBoss *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int iVar4;
  undefined4 unaff_lr;
  undefined8 uVar5;
  undefined4 uStack_20;
  undefined4 uStack_18;
  
  iVar4 = (int)register0x00000054 + -8;
  if (cRam0141d194 == '\0') {
    uVar1 = func_0x00e8e864(0x80000140);
    *(undefined4 *)PTR_DAT_0127db90 = uVar1;
    cRam0141d194 = '\x01';
  }
  if ((__this->leftArmTrail == (UnityEngine_GameObject *)0x0) ||
     (pUVar2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         (__this->leftArmTrail,*(void **)PTR_DAT_0127db90),
     pUVar2 == (UnityEngine_SpriteRenderer *)0x0)) {
    uVar5 = func_0x00e899f0();
    uVar3 = (uint)((ulonglong)uVar5 >> 0x20);
    uStack_18 = 0x1223f5;
    uStack_20 = 0x141d194;
    if (cRam0141d198 == '\0') {
      uVar1 = func_0x00e8e864(0x80000140);
      *(undefined4 *)PTR_DAT_0127db90 = uVar1;
      cRam0141d198 = '\x01';
    }
    __this_00 = *(UnityEngine_GameObject **)((int)uVar5 + 0x1f0);
    if ((__this_00 == (UnityEngine_GameObject *)0x0) ||
       (pUVar2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           (__this_00,*(void **)PTR_DAT_0127db90),
       pUVar2 == (UnityEngine_SpriteRenderer *)0x0)) {
      func_0x00e899f0();
      return;
    }
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
    unaff_r4 = (uint)bEnable;
    unaff_r6 = uStack_20;
    unaff_lr = uStack_18;
  }
  else {
    __this = unaff_r5;
    iVar4 = unaff_r7;
    uVar3 = (uint)bEnable;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = iVar4;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(EnemyBoss **)((int)register0x00000054 + -0x10) = __this;
  *(uint *)((int)register0x00000054 + -0x14) = unaff_r4;
  if (pcRam0142435c == (code *)0x0) {
    pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0142435c)(pUVar2,uVar3 == 1);
  return;
}



// void EnemyBoss__EnableRightArmTrail (EnemyBoss_o* __this, bool bEnable, const MethodInfo* method);
// RVA 0x11e3f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::EnableRightArmTrail(EnemyBoss *__this,bool bEnable,void *method)

{
  undefined4 uVar1;
  UnityEngine_SpriteRenderer *pUVar2;
  
  if (cRam0141d198 == '\0') {
    uVar1 = func_0x00e8e864(0x80000140);
    *(undefined4 *)PTR_DAT_0127db90 = uVar1;
    cRam0141d198 = '\x01';
  }
  if ((__this->rightArmTrail == (UnityEngine_GameObject *)0x0) ||
     (pUVar2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         (__this->rightArmTrail,*(void **)PTR_DAT_0127db90),
     pUVar2 == (UnityEngine_SpriteRenderer *)0x0)) {
    func_0x00e899f0();
    return;
  }
  if (pcRam0142435c == (code *)0x0) {
    pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0142435c)(pUVar2,bEnable);
  return;
}



// void EnemyBoss__loadParameters (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11e458

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::loadParameters(EnemyBoss *__this,void *method)

{
  return;
}



// void EnemyBoss__Init (EnemyBoss_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x11e45c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::Init(EnemyBoss *__this,UnityEngine_GameObject *gObject,void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined *puVar3;
  void *method_00;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  GameApp *pGVar7;
  GameWorld *__this_00;
  LocalPlayer *pLVar8;
  GameMode *__this_01;
  UnityEngine_Object *pUVar9;
  UnityEngine_GameObject *pUVar10;
  UnityEngine_GameObject *pUVar11;
  UnityEngine_Object *original;
  UnityEngine_Vector3 UVar12;
  undefined1 extraout_var [12];
  undefined1 auVar13 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float x;
  float extraout_s3;
  UnityEngine_Quaternion UVar16;
  float y;
  undefined4 extraout_s4;
  float z;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 uVar17;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 axis;
  undefined1 auStack_74 [16];
  undefined1 auStack_64 [12];
  undefined1 auStack_58 [24];
  undefined8 uStack_40;
  float fStack_38;
  void *pvStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d19c == '\0') {
    uVar5 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8f1d0(0x228);
    *(undefined4 *)PTR_DAT_0127dcac = uVar5;
    cRam0141d19c = '\x01';
  }
  uStack_30 = 0;
  pvStack_34 = (void *)0x0;
  uStack_2c = 0;
  Enemy::Init((Enemy *)__this,gObject,(void *)0x0);
  func_0x00e97d5c(&uStack_28,0x2b,__this);
  (*(code *)*puStack_24)(uStack_28);
  puVar3 = PTR_DAT_0127d73c;
  auVar13._12_4_ = 0;
  auVar13._0_12_ = extraout_var;
  auVar13 = auVar13 << 0x20;
  iVar6 = *(int *)PTR_DAT_0127d73c;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    auVar2._12_4_ = 0;
    auVar2._0_12_ = extraout_var_00;
    auVar13 = auVar2 << 0x20;
    iVar6 = *(int *)puVar3;
  }
  puVar3 = PTR_DAT_0127cb14;
  __this->state = (EnemyState *)**(undefined4 **)(iVar6 + 0x50);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    auVar1._12_4_ = 0;
    auVar1._0_12_ = extraout_var_01;
    auVar13 = auVar1 << 0x20;
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar7 == (GameApp *)0x0) ||
     (__this_00 = GameApp::GetGameWorld(pGVar7,(void *)0x0), __this_00 == (GameWorld *)0x0))
  goto LAB_001226e2;
  pLVar8 = GameWorld::GetPlayer(__this_00,(void *)0x0);
  __this->targetPlayer = (Player *)pLVar8;
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar7 == (GameApp *)0x0) ||
     (__this_01 = GameApp::GetGameMode(pGVar7,(void *)0x0), __this_01 == (GameMode *)0x0))
  goto LAB_001226e2;
  bVar4 = GameMode::IsCoopMode(__this_01,(void *)0x0);
  if (bVar4) {
    if (__this->gameWorld == (GameWorld *)0x0) goto LAB_001226e2;
    iVar6 = GameWorld::GetPlayingPlayerCount(__this->gameWorld,(void *)0x0);
    auVar14._4_12_ = auVar13._4_12_;
    if (iVar6 == 3) {
      auVar14._0_4_ = __this->hp;
      uVar17 = FixedToFP(auVar14._0_8_,0,0,0,0x20);
      uVar17 = FloatVectorMult(uVar17,0x4040000040400000,2,0x20);
    }
    else {
      if (iVar6 != 2) goto LAB_001225c6;
      auVar15._0_4_ = __this->hp;
      auVar15._4_12_ = auVar14._4_12_;
      uVar17 = FixedToFP(auVar15._0_8_,0,0,0,0x20);
      uVar17 = FloatVectorAdd(uVar17,uVar17,2);
    }
    uVar17 = FPToFixed(uVar17,0,0,3,0x20);
    __this->hp = (int)uVar17;
  }
LAB_001225c6:
  __this->maxHp = __this->hp;
  UnityEngine.Vector3::get_zero(&uStack_40,(void *)0x0);
  (__this->deltaPosition).z = fStack_38;
  (__this->deltaPosition).x = (float)(undefined4)uStack_40;
  (__this->deltaPosition).y = (float)uStack_40._4_4_;
  if (__this->hasShadow == false) {
LAB_001226b4:
    func_0x00e97d5c(&uStack_28,0x2a,__this);
    (*(code *)*puStack_24)(uStack_28);
    func_0x00e97d5c(&uStack_28,0x33,__this);
    (*(code *)*puStack_24)(uStack_28,1);
    return;
  }
  pUVar9 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127dcac,(void *)0x0);
  original = (UnityEngine_Object *)0x0;
  if ((pUVar9 != (UnityEngine_Object *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c750)) {
    original = pUVar9;
  }
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStack_58 + 0xc),__this->enemyTransform);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar12 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_58,__this->enemyTransform);
      UnityEngine.Vector3::_ctor(UVar12,x,y,z,&pvStack_34);
      method_00 = pvStack_34;
      UVar12 = UnityEngine.Vector3::get_right(auStack_64,(void *)0x0);
      axis.z = extraout_s3;
      axis.x = UVar12.y;
      axis.y = UVar12.z;
      UVar16 = UnityEngine.Quaternion::AngleAxis(auStack_74,UVar12.x,axis,(void *)0x0);
      rotation.x = UVar16.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      pUVar10 = (UnityEngine_GameObject *)
                UnityEngine.Object::Instantiate
                          ((void *)0x0,original,UVar16._0_12_,rotation,method_00);
      pUVar11 = (UnityEngine_GameObject *)0x0;
      if (pUVar10 != (UnityEngine_GameObject *)0x0) {
        if (((UnityEngine_Object *)pUVar10)->klass != *(void **)PTR_DAT_0127c750) {
          pUVar10 = (UnityEngine_GameObject *)0x0;
        }
        pUVar11 = pUVar10;
      }
      __this->shadow = pUVar11;
      goto LAB_001226b4;
    }
  }
LAB_001226e2:
  func_0x00e899f0();
  return;
}



// bool EnemyBoss__NearGround (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11e6e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemyBoss::NearGround(EnemyBoss *__this,void *method)

{
  return false;
}



// bool EnemyBoss__isFlying (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11e6ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemyBoss::isFlying(EnemyBoss *__this,void *method)

{
  return false;
}



// void EnemyBoss__SetDir (EnemyBoss_o* __this, UnityEngine_Vector3_o dir, const MethodInfo* method);
// RVA 0x11e6f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::SetDir(EnemyBoss *__this,UnityEngine_Vector3 dir,void *method)

{
  float in_r2;
  float in_r3;
  
  (__this->dir).x = (float)method;
  (__this->dir).y = in_r2;
  (__this->dir).z = in_r3;
  return;
}



// UnityEngine_Vector3_o EnemyBoss__GetDir (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11e6fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 EnemyBoss::GetDir(EnemyBoss *__this,void *method)

{
  UnityEngine_Vector3 in_q0;
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)((int)method + 0x54);
  __this->enemyObject = *(UnityEngine_GameObject **)((int)method + 0x5c);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  return in_q0;
}



// void EnemyBoss__PlaySound (EnemyBoss_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x11e70c

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::PlaySound(EnemyBoss *__this,System_String *name,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  int iVar6;
  int iVar7;
  UnityEngine_Object *pUVar8;
  System_String *pSVar9;
  UnityEngine_Component *pUVar10;
  UnityEngine_GameObject *pUVar11;
  System_Type *pSVar12;
  System_String *pSVar13;
  AudioManager *pAVar14;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  UnityEngine_Object *extraout_r1_04;
  System_String *extraout_r1_05;
  UnityEngine_Object *extraout_r1_06;
  UnityEngine_Object *extraout_r1_07;
  UnityEngine_Object *extraout_r1_08;
  float extraout_r1_09;
  UnityEngine_Object *extraout_r1_10;
  void *method_00;
  System_String *extraout_r1_11;
  System_String *extraout_r2;
  System_String *extraout_r2_00;
  System_String *extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  uint uVar15;
  undefined *unaff_r8;
  UnityEngine_Vector3 UVar16;
  undefined8 uVar17;
  UnityEngine_GameObject *pUStackY_560;
  undefined4 *puStackY_55c;
  undefined4 *puStackY_558;
  undefined4 *puStackY_554;
  undefined4 uStackY_550;
  undefined4 *puStackY_54c;
  undefined4 uStackY_548;
  undefined4 *puStackY_544;
  undefined4 uStackY_540;
  undefined4 *puStackY_53c;
  undefined4 uStackY_538;
  undefined4 *puStackY_534;
  float fStackY_530;
  System_Collections_ArrayList *pSStackY_52c;
  int iStackY_528;
  undefined1 auStackY_524 [4];
  uint uStackY_520;
  undefined *puStackY_50c;
  undefined *puStackY_508;
  int *piStackY_504;
  undefined *puStackY_500;
  undefined1 *puStackY_4fc;
  int aiStackY_498 [2];
  UnityEngine_GameObject *pUStackY_490;
  undefined4 *puStackY_48c;
  undefined4 *puStackY_488;
  undefined4 *puStackY_484;
  undefined4 uStackY_480;
  undefined4 *puStackY_47c;
  undefined4 uStackY_478;
  undefined4 *puStackY_474;
  undefined4 uStackY_470;
  undefined4 *puStackY_46c;
  undefined4 uStackY_468;
  undefined4 *puStackY_464;
  void *pvStackY_460;
  System_Collections_ArrayList *pSStackY_45c;
  int iStackY_458;
  undefined1 auStackY_454 [4];
  uint uStackY_450;
  undefined *puStackY_43c;
  undefined *puStackY_438;
  int *piStackY_434;
  undefined *puStackY_430;
  undefined1 *puStackY_42c;
  int aiStackY_3c8 [2];
  UnityEngine_GameObject *pUStackY_3c0;
  undefined4 *puStackY_3bc;
  undefined4 *puStackY_3b8;
  undefined4 *puStackY_3b4;
  undefined4 uStackY_3b0;
  undefined4 *puStackY_3ac;
  undefined4 uStackY_3a8;
  undefined4 *puStackY_3a4;
  undefined4 uStackY_3a0;
  undefined4 *puStackY_39c;
  undefined4 uStackY_398;
  undefined4 *puStackY_394;
  bool bStackY_390;
  System_Collections_ArrayList *pSStackY_38c;
  int iStackY_388;
  undefined1 auStackY_384 [4];
  uint uStackY_380;
  undefined *puStackY_36c;
  undefined *puStackY_368;
  int *piStackY_364;
  undefined *puStackY_360;
  undefined1 *puStackY_35c;
  int aiStackY_2f8 [2];
  UnityEngine_GameObject *pUStackY_2f0;
  undefined4 *puStackY_2ec;
  undefined4 *puStackY_2e8;
  undefined4 *puStackY_2e4;
  undefined4 uStackY_2e0;
  undefined4 *puStackY_2dc;
  undefined4 uStackY_2d8;
  undefined4 *puStackY_2d4;
  undefined4 uStackY_2d0;
  undefined4 *puStackY_2cc;
  undefined4 uStackY_2c8;
  undefined4 *puStackY_2c4;
  bool bStackY_2c0;
  System_Collections_ArrayList *pSStackY_2bc;
  int iStackY_2b8;
  undefined1 auStackY_2b4 [4];
  uint uStackY_2b0;
  undefined *puStackY_29c;
  undefined *puStackY_298;
  int *piStackY_294;
  undefined *puStackY_290;
  undefined1 *puStackY_28c;
  int aiStackY_228 [2];
  System_String *pSStack_214;
  System_String *pSStack_210;
  int *piStack_20c;
  undefined4 *puStack_208;
  undefined4 *puStack_204;
  undefined4 *puStack_200;
  undefined4 uStack_1fc;
  undefined4 *puStack_1f8;
  undefined4 uStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  System_Collections_ArrayList *pSStack_1dc;
  int iStack_1d8;
  undefined1 auStack_1d4 [4];
  uint uStack_1d0;
  undefined *puStack_1bc;
  undefined *puStack_1b8;
  int *piStack_1b4;
  undefined *puStack_1b0;
  undefined1 *puStack_1ac;
  int aiStack_148 [2];
  undefined1 auStack_140 [8];
  System_String *pSStack_138;
  UnityEngine_GameObject *pUStack_134;
  System_String *pSStack_130;
  int *piStack_12c;
  undefined4 *puStack_128;
  undefined4 *puStack_124;
  undefined4 *puStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  System_Collections_ArrayList *pSStack_fc;
  int iStack_f8;
  undefined1 auStack_f4 [4];
  uint uStack_f0;
  undefined *puStack_dc;
  undefined *puStack_d8;
  void ****ppppvStack_d4;
  undefined *puStack_d0;
  undefined1 *puStack_cc;
  void ***pppvStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  void *apvStack_58 [2];
  int iStack_50;
  void **ppvStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  void *apvStack_28 [2];
  void *pvStack_20;
  
  pAVar14 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if ((__this->enemyTransform != (UnityEngine_Transform *)0x0) &&
     (UVar16 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)apvStack_28,__this->enemyTransform),
     pAVar14 != (AudioManager *)0x0)) {
    iStack_30 = (int)pvStack_20;
    uStack_2c = 0;
    AudioManager::PlaySoundAt(pAVar14,name,UVar16,apvStack_28[0]);
    return;
  }
  uVar17 = func_0x00e899f0();
  uStack_34 = 0x122757;
  ppvStack_38 = apvStack_28 + 8;
  pAVar14 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  method_00 = *(void **)((int)uVar17 + 0xc);
  if ((method_00 != (void *)0x0) &&
     (UVar16 = UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_58,method_00),
     pAVar14 != (AudioManager *)0x0)) {
    iStack_60 = iStack_50;
    uStack_5c = 0;
    AudioManager::PlaySoundSingleAt
              (pAVar14,(System_String *)((ulonglong)uVar17 >> 0x20),UVar16,apvStack_58[0]);
    return;
  }
  func_0x00e899f0();
  uStack_64 = 0x1227a3;
  pppvStack_68 = &ppvStack_38;
  pAVar14 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (pAVar14 == (AudioManager *)0x0) {
    pAVar14 = (AudioManager *)func_0x00e899f0();
  }
  puStack_cc = auStack_140;
  uVar15 = (uint)bRam0141c43c;
  puStack_dc = PTR____gxx_personality_sj0_0127c070;
  puStack_d8 = &UNK_01257d10;
  puStack_d0 = &UNK_00066661;
  ppppvStack_d4 = &pppvStack_68;
  func_0x00e0bfbc(auStack_f4,&UNK_00066661,0);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStack_f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uStack_f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_f0 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
  }
  uStack_f0 = 0xffffffff;
  pSStack_fc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_f0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_fc,(void *)0x0);
  uStack_f0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar14,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    uStack_f0 = 0xffffffff;
    func_0x00e899f0();
    iVar6 = -1;
    uStack_f0 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_f0 = 0xffffffff;
    func_0x00e97d5c(&uStack_104,4);
    uStack_f0 = 0xffffffff;
    iStack_f8 = (*(code *)*puStack_100)(uStack_104);
    if (iStack_f8 == 0) {
      uStack_f0 = 0x11;
      uVar17 = func_0x00e899f0();
    }
    else {
      uVar15 = 0x12;
      uVar17 = CONCAT44(PTR_DAT_0127c754,&uStack_10c);
      puStack_120 = (undefined4 *)PTR_DAT_0127c754;
      puStack_128 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_124 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_12c = (int *)PTR_DAT_0127c380;
      pSStack_130 = extraout_r1_11;
    }
    while( true ) {
      uStack_f0 = uVar15;
      func_0x00e97d9c((int)uVar17,1,*(undefined4 *)((ulonglong)uVar17 >> 0x20),iStack_f8);
      uStack_f0 = 0x13;
      iVar6 = (*(code *)*puStack_108)(uStack_10c);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_f0 = 1;
      func_0x00e97d9c(&uStack_11c,0,*puStack_120,iStack_f8);
      uStack_f0 = 2;
      uVar4 = (*(code *)*puStack_118)(uStack_11c);
      uStack_f0 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStack_128);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStack_f0 = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_01;
      }
      uStack_f0 = 5;
      pUStack_134 = (UnityEngine_GameObject *)pUVar8;
      pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar13 == (System_String *)0x0) {
        uStack_f0 = 6;
        pSVar13 = (System_String *)func_0x00e899f0();
      }
      uStack_f0 = 7;
      bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStack_124,(void *)0x0);
      uVar17 = CONCAT44(puStack_120,&uStack_10c);
      uVar15 = 0x12;
      if (bVar3) {
        uStack_f0 = 8;
        pSStack_138 = UnityEngine.Object::get_name((UnityEngine_Object *)pUStack_134,(void *)0x0);
        if (((*(byte *)(*piStack_12c + 0xad) & 1) != 0) && (*(int *)(*piStack_12c + 0x60) == 0)) {
          uStack_f0 = 9;
          func_0x00e97f1c();
        }
        uStack_f0 = 10;
        pSVar13 = System.String::Concat
                            ((void *)0x0,(System_String *)*puStack_124,pSStack_130,(void *)0x0);
        pSVar9 = pSStack_138;
        if (pSStack_138 == (System_String *)0x0) {
          uStack_f0 = 0xb;
          func_0x00e899f0();
          pSVar13 = extraout_r1_02;
          pSVar9 = extraout_r2;
        }
        uStack_f0 = 0xc;
        bVar3 = System.String::Equals(pSVar9,pSVar13,(void *)0x0);
        uVar17 = CONCAT44(puStack_120,&uStack_10c);
        uVar15 = 0x12;
        if (bVar3) {
          uStack_f0 = 0xd;
          pUStack_134 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUStack_134,(void *)0x0);
          if (pSStack_fc == (System_Collections_ArrayList *)0x0) {
            uStack_f0 = 0xe;
            func_0x00e899f0();
          }
          uStack_f0 = 0xf;
          func_0x00e97d5c(&uStack_114,0x1e,pSStack_fc);
          uStack_f0 = 0x10;
          (*(code *)*puStack_110)(uStack_114,pUStack_134);
          uVar15 = 0x12;
          uVar17 = CONCAT44(puStack_120,&uStack_10c);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar6 = 0x85;
    uStack_f0 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStack_f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStack_f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_104,0,*(undefined4 *)puVar1);
      uStack_f0 = 0xffffffff;
      (*(code *)*puStack_100)(uStack_104);
    }
    if (pSStack_fc != (System_Collections_ArrayList *)0x0) {
      uStack_f0 = 0xffffffff;
      func_0x00e97d5c(&uStack_104,0x17,pSStack_fc);
      uStack_f0 = 0xffffffff;
      iVar6 = (*(code *)*puStack_100)(uStack_104);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar6) {
        iVar7 = 0;
        do {
          uStack_f0 = 0xffffffff;
          func_0x00e97d5c(&uStack_104,0x15,pSStack_fc);
          uStack_f0 = 0xffffffff;
          uVar4 = (*(code *)*puStack_100)(uStack_104,iVar7);
          uStack_f0 = 0xffffffff;
          pUVar8 = (UnityEngine_Object *)func_0x00065ed8(uVar4,*(undefined4 *)puVar1);
          uStack_f0 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar8,(void *)0x0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar6);
      }
      func_0x00e0bfa4(auStack_f4);
      return;
    }
  }
  uStack_f0 = 0xffffffff;
  func_0x00e899f0();
  uStack_f0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_148[0] = extraout_r3 << 4;
  aiStack_148[1] = 0x66795;
  piStack_1b4 = aiStack_148;
  puStack_1ac = (undefined1 *)(aiStackY_228 + 2);
  uVar15 = (uint)bRam0141c440;
  puStack_1bc = PTR____gxx_personality_sj0_0127c070;
  puStack_1b8 = &UNK_01257d44;
  puStack_1b0 = &UNK_00066a83;
  func_0x00e0bfbc(auStack_1d4);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStack_1d0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_1d0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_1d0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_1d0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uStack_1d0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_1d0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_1d0 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
  }
  uStack_1d0 = 0xffffffff;
  pSStack_1dc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_1d0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_1dc,(void *)0x0);
  uStack_1d0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)((int)&extraout_r2_00->klass + iVar6),(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    uStack_1d0 = 0xffffffff;
    func_0x00e899f0();
    uStack_1d0 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_1d0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1e4,4);
    uStack_1d0 = 0xffffffff;
    iStack_1d8 = (*(code *)*puStack_1e0)(uStack_1e4);
    if (iStack_1d8 == 0) {
      uStack_1d0 = 0x11;
      uVar17 = func_0x00e899f0();
    }
    else {
      uVar15 = 0x12;
      uVar17 = CONCAT44(PTR_DAT_0127c754,&uStack_1ec);
      puStack_200 = (undefined4 *)PTR_DAT_0127c754;
      puStack_208 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_204 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_20c = (int *)PTR_DAT_0127c380;
      pSStack_214 = extraout_r1_03;
      pSStack_210 = extraout_r2_00;
    }
    while( true ) {
      uStack_1d0 = uVar15;
      func_0x00e97d9c((int)uVar17,1,*(undefined4 *)((ulonglong)uVar17 >> 0x20),iStack_1d8);
      uStack_1d0 = 0x13;
      iVar6 = (*(code *)*puStack_1e8)(uStack_1ec);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_1d0 = 1;
      func_0x00e97d9c(&uStack_1fc,0,*puStack_200,iStack_1d8);
      uStack_1d0 = 2;
      uVar4 = (*(code *)*puStack_1f8)(uStack_1fc);
      uStack_1d0 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStack_208);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStack_1d0 = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_04;
      }
      uStack_1d0 = 5;
      pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar13 == (System_String *)0x0) {
        uStack_1d0 = 6;
        pSVar13 = (System_String *)func_0x00e899f0();
      }
      uStack_1d0 = 7;
      bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStack_204,(void *)0x0);
      uVar17 = CONCAT44(puStack_200,&uStack_1ec);
      uVar15 = 0x12;
      if (bVar3) {
        uStack_1d0 = 8;
        pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
        if (((*(byte *)(*piStack_20c + 0xad) & 1) != 0) && (*(int *)(*piStack_20c + 0x60) == 0)) {
          uStack_1d0 = 9;
          func_0x00e97f1c();
        }
        uStack_1d0 = 10;
        pSVar9 = System.String::Concat
                           ((void *)0x0,(System_String *)*puStack_204,pSStack_214,pSStack_210,
                            (void *)0x0);
        if (pSVar13 == (System_String *)0x0) {
          uStack_1d0 = 0xb;
          func_0x00e899f0();
          pSVar9 = extraout_r1_05;
          pSVar13 = extraout_r2_01;
        }
        uStack_1d0 = 0xc;
        bVar3 = System.String::Equals(pSVar13,pSVar9,(void *)0x0);
        uVar17 = CONCAT44(puStack_200,&uStack_1ec);
        uVar15 = 0x12;
        if (bVar3) {
          uStack_1d0 = 0xd;
          pUVar11 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar8,(void *)0x0);
          if (pSStack_1dc == (System_Collections_ArrayList *)0x0) {
            uStack_1d0 = 0xe;
            func_0x00e899f0();
          }
          uStack_1d0 = 0xf;
          func_0x00e97d5c(&uStack_1f4,0x1e,pSStack_1dc);
          uStack_1d0 = 0x10;
          (*(code *)*puStack_1f0)(uStack_1f4,pUVar11);
          uVar15 = 0x12;
          uVar17 = CONCAT44(puStack_200,&uStack_1ec);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_1d0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_1d8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_1d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1e4,0,*(undefined4 *)puVar1);
      uStack_1d0 = 0xffffffff;
      (*(code *)*puStack_1e0)(uStack_1e4);
    }
    if (pSStack_1dc != (System_Collections_ArrayList *)0x0) {
      uStack_1d0 = 0xffffffff;
      func_0x00e97d5c(&uStack_1e4,0x17,pSStack_1dc);
      uStack_1d0 = 0xffffffff;
      iVar6 = (*(code *)*puStack_1e0)(uStack_1e4);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar6) {
        iVar7 = 0;
        do {
          uStack_1d0 = 0xffffffff;
          func_0x00e97d5c(&uStack_1e4,0x15,pSStack_1dc);
          uStack_1d0 = 0xffffffff;
          uVar4 = (*(code *)*puStack_1e0)(uStack_1e4,iVar7);
          uStack_1d0 = 0xffffffff;
          pUVar8 = (UnityEngine_Object *)func_0x00065ed8(uVar4,*(undefined4 *)puVar1);
          uStack_1d0 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar8,(void *)0x0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar6);
      }
      func_0x00e0bfa4(auStack_1d4);
      return;
    }
  }
  uStack_1d0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1d0 = 0xffffffff;
  pUVar10 = (UnityEngine_Component *)func_0x00e0bfa0();
  aiStackY_228[0] = extraout_r3_00 << 4;
  aiStackY_228[1] = 0x66bb7;
  piStackY_294 = aiStackY_228;
  puStackY_28c = (undefined1 *)&pUStackY_2f0;
  uVar15 = (uint)bRam0141c444;
  puStackY_29c = PTR____gxx_personality_sj0_0127c070;
  puStackY_298 = &UNK_01257d78;
  puStackY_290 = &UNK_00066e55;
  bStackY_2c0 = (bool)extraout_r1;
  func_0x00e0bfbc(auStackY_2b4);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStackY_2b0 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStackY_2b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStackY_2b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStackY_2b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStackY_2b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStackY_2b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStackY_2b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStackY_2b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStackY_2b0 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    bRam0141c444 = 1;
  }
  iVar6 = -1;
  *(bool *)&pUVar10[1].klass = bStackY_2c0;
  uStackY_2b0 = 0xffffffff;
  pSStackY_2bc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_2b0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_2bc,(void *)0x0);
  uStackY_2b0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform(pUVar10,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStackY_2b0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_2c8,4);
    uStackY_2b0 = 0xffffffff;
    iStackY_2b8 = (*(code *)*puStackY_2c4)(uStackY_2c8);
    if (iStackY_2b8 == 0) {
      uStackY_2b0 = 0xc;
      uVar17 = func_0x00e899f0();
    }
    else {
      uVar15 = 0xd;
      uVar17 = CONCAT44(PTR_DAT_0127c754,&uStackY_2d0);
      puStackY_2e4 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_2e8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_2ec = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_2b0 = uVar15;
      func_0x00e97d9c((int)uVar17,1,*(undefined4 *)((ulonglong)uVar17 >> 0x20),iStackY_2b8);
      uStackY_2b0 = 0xe;
      iVar6 = (*(code *)*puStackY_2cc)(uStackY_2d0);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStackY_2b0 = 1;
      func_0x00e97d9c(&uStackY_2e0,0,*puStackY_2e4,iStackY_2b8);
      uStackY_2b0 = 2;
      uVar4 = (*(code *)*puStackY_2dc)(uStackY_2e0);
      uStackY_2b0 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStackY_2e8);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStackY_2b0 = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_06;
      }
      uStackY_2b0 = 5;
      pUStackY_2f0 = (UnityEngine_GameObject *)pUVar8;
      pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar13 == (System_String *)0x0) {
        uStackY_2b0 = 6;
        pSVar13 = (System_String *)func_0x00e899f0();
      }
      uStackY_2b0 = 7;
      bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStackY_2ec,(void *)0x0);
      uVar17 = CONCAT44(puStackY_2e4,&uStackY_2d0);
      uVar15 = 0xd;
      if (bVar3) {
        uStackY_2b0 = 8;
        pUStackY_2f0 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_2f0,(void *)0x0);
        if (pSStackY_2bc == (System_Collections_ArrayList *)0x0) {
          uStackY_2b0 = 9;
          func_0x00e899f0();
        }
        uStackY_2b0 = 10;
        func_0x00e97d5c(&uStackY_2d8,0x1e,pSStackY_2bc);
        uStackY_2b0 = 0xb;
        (*(code *)*puStackY_2d4)(uStackY_2d8,pUStackY_2f0);
        uVar15 = 0xd;
        uVar17 = CONCAT44(puStackY_2e4,&uStackY_2d0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar6 = 0x71;
    uStackY_2b0 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStackY_2b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStackY_2b0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_2c8,0,*(undefined4 *)puVar1);
      uStackY_2b0 = 0xffffffff;
      (*(code *)*puStackY_2c4)(uStackY_2c8);
    }
    if (pSStackY_2bc != (System_Collections_ArrayList *)0x0) {
      uStackY_2b0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_2c8,0x17,pSStackY_2bc);
      uStackY_2b0 = 0xffffffff;
      puStackY_2e4 = (undefined4 *)(*(code *)*puStackY_2c4)(uStackY_2c8);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_2e4) {
        iVar6 = 0;
        puStackY_2e8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_2b0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_2c8,0x15,pSStackY_2bc);
          uStackY_2b0 = 0xffffffff;
          uVar4 = (*(code *)*puStackY_2c4)(uStackY_2c8,iVar6);
          uStackY_2b0 = 0xffffffff;
          pUVar11 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStackY_2e8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_2b0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_2b0 = 0xffffffff;
          pSVar12 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
          uStackY_2b0 = 0xffffffff;
          pUVar10 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
          if (((pUVar10 == (UnityEngine_Component *)0x0) || (pUVar10->klass != *(void **)puVar2)) ||
             (pUVar10 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
          uStackY_2b0 = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar10,bStackY_2c0,(void *)0x0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)puStackY_2e4);
      }
      func_0x00e0bfa4(auStackY_2b4);
      return;
    }
LAB_00066fce:
    uStackY_2b0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_2b0 = iVar6;
  func_0x00e899f0();
  uStackY_2b0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_2b0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_2f8[0] = extraout_r3_01 << 4;
  aiStackY_2f8[1] = 0x66ff5;
  piStackY_364 = aiStackY_2f8;
  puStackY_35c = (undefined1 *)&pUStackY_3c0;
  uVar15 = (uint)bRam0141c448;
  puStackY_36c = PTR____gxx_personality_sj0_0127c070;
  puStackY_368 = &UNK_01257da0;
  puStackY_360 = &UNK_000672a9;
  bStackY_390 = (bool)extraout_r1_00;
  func_0x00e0bfbc(auStackY_384);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStackY_380 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStackY_380 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStackY_380 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStackY_380 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStackY_380 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStackY_380 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStackY_380 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStackY_380 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStackY_380 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar4;
    uStackY_380 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    bRam0141c448 = 1;
  }
  iVar7 = -1;
  *(bool *)((int)&((UnityEngine_Component *)(iVar6 >> 5))[1].klass + 1) = bStackY_390;
  uStackY_380 = 0xffffffff;
  pSStackY_38c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_380 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_38c,(void *)0x0);
  uStackY_380 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar6 >> 5),(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStackY_380 = 0xffffffff;
    func_0x00e97d5c(&uStackY_398,4);
    uStackY_380 = 0xffffffff;
    iStackY_388 = (*(code *)*puStackY_394)(uStackY_398);
    if (iStackY_388 == 0) {
      uStackY_380 = 0xc;
      uVar17 = func_0x00e899f0();
    }
    else {
      uVar15 = 0xd;
      uVar17 = CONCAT44(PTR_DAT_0127c754,&uStackY_3a0);
      puStackY_3b4 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_3b8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_3bc = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_380 = uVar15;
      func_0x00e97d9c((int)uVar17,1,*(undefined4 *)((ulonglong)uVar17 >> 0x20),iStackY_388);
      uStackY_380 = 0xe;
      iVar6 = (*(code *)*puStackY_39c)(uStackY_3a0);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStackY_380 = 1;
      func_0x00e97d9c(&uStackY_3b0,0,*puStackY_3b4,iStackY_388);
      uStackY_380 = 2;
      uVar4 = (*(code *)*puStackY_3ac)(uStackY_3b0);
      uStackY_380 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStackY_3b8);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStackY_380 = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_07;
      }
      uStackY_380 = 5;
      pUStackY_3c0 = (UnityEngine_GameObject *)pUVar8;
      pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar13 == (System_String *)0x0) {
        uStackY_380 = 6;
        pSVar13 = (System_String *)func_0x00e899f0();
      }
      uStackY_380 = 7;
      bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStackY_3bc,(void *)0x0);
      uVar17 = CONCAT44(puStackY_3b4,&uStackY_3a0);
      uVar15 = 0xd;
      if (bVar3) {
        uStackY_380 = 8;
        pUStackY_3c0 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_3c0,(void *)0x0);
        if (pSStackY_38c == (System_Collections_ArrayList *)0x0) {
          uStackY_380 = 9;
          func_0x00e899f0();
        }
        uStackY_380 = 10;
        func_0x00e97d5c(&uStackY_3a8,0x1e,pSStackY_38c);
        uStackY_380 = 0xb;
        (*(code *)*puStackY_3a4)(uStackY_3a8,pUStackY_3c0);
        uVar15 = 0xd;
        uVar17 = CONCAT44(puStackY_3b4,&uStackY_3a0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStackY_380 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStackY_388,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStackY_380 = 0xffffffff;
      func_0x00e97d9c(&uStackY_398,0,*(undefined4 *)puVar1);
      uStackY_380 = 0xffffffff;
      (*(code *)*puStackY_394)(uStackY_398);
    }
    uStackY_380 = 0xffffffff;
    pUVar11 = UnityEngine.GameObject::Find
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
    uStackY_380 = 0xffffffff;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStackY_380 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar7 = -1;
      uStackY_380 = 0xffffffff;
      pSVar12 = System.Type::GetTypeFromHandle
                          ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                           (void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      uStackY_380 = 0xffffffff;
      pUVar10 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
      if (((pUVar10 != (UnityEngine_Component *)0x0) &&
          (pUVar10->klass == *(void **)PTR_DAT_0127c9a8)) &&
         (pUVar10 != (UnityEngine_Component *)0x0)) {
        uStackY_380 = 0xffffffff;
        UnityEngine.AudioSource::set_mute
                  ((UnityEngine_AudioSource *)pUVar10,bStackY_390,(void *)0x0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar7 = -1;
      if (pSStackY_38c != (System_Collections_ArrayList *)0x0) {
        uStackY_380 = 0xffffffff;
        func_0x00e97d5c(&uStackY_398,0x17,pSStackY_38c);
        uStackY_380 = 0xffffffff;
        puStackY_3b4 = (undefined4 *)(*(code *)*puStackY_394)(uStackY_398);
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStackY_3b4) {
          iVar7 = 0;
          puStackY_3b8 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStackY_380 = 0xffffffff;
            func_0x00e97d5c(&uStackY_398,0x15,pSStackY_38c);
            uStackY_380 = 0xffffffff;
            uVar4 = (*(code *)*puStackY_394)(uStackY_398,iVar7);
            uStackY_380 = 0xffffffff;
            pUVar11 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStackY_3b8);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStackY_380 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStackY_380 = 0xffffffff;
            pSVar12 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0)
            ;
            if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
            uStackY_380 = 0xffffffff;
            pUVar10 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
            if (((pUVar10 == (UnityEngine_Component *)0x0) || (pUVar10->klass != *(void **)puVar2))
               || (pUVar10 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
            uStackY_380 = 0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar10,bStackY_390,(void *)0x0);
            iVar7 = iVar7 + 1;
          } while (iVar7 < (int)puStackY_3b4);
        }
        func_0x00e0bfa4(auStackY_384);
        return;
      }
    }
LAB_000674d8:
    uStackY_380 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStackY_380 = iVar7;
  func_0x00e899f0();
  uStackY_380 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_380 = 0xffffffff;
  uVar17 = func_0x00e0bfa0();
  pvStackY_460 = (void *)((ulonglong)uVar17 >> 0x20);
  aiStackY_3c8[0] = extraout_r3_02 << 4;
  aiStackY_3c8[1] = 0x674ff;
  piStackY_434 = aiStackY_3c8;
  puStackY_42c = (undefined1 *)&pUStackY_490;
  uVar15 = (uint)bRam0141c44c;
  puStackY_43c = PTR____gxx_personality_sj0_0127c070;
  puStackY_438 = &UNK_01257dc8;
  puStackY_430 = &UNK_00067799;
  func_0x00e0bfbc(auStackY_454);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStackY_450 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStackY_450 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStackY_450 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStackY_450 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStackY_450 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStackY_450 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStackY_450 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStackY_450 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStackY_450 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    bRam0141c44c = 1;
  }
  iVar6 = -1;
  ((UnityEngine_Component *)uVar17)[1].monitor = pvStackY_460;
  uStackY_450 = 0xffffffff;
  pSStackY_45c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_450 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_45c,(void *)0x0);
  uStackY_450 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar17,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStackY_450 = 0xffffffff;
    func_0x00e97d5c(&uStackY_468,4);
    uStackY_450 = 0xffffffff;
    iStackY_458 = (*(code *)*puStackY_464)(uStackY_468);
    if (iStackY_458 == 0) {
      uStackY_450 = 0xc;
      uVar17 = func_0x00e899f0();
    }
    else {
      uVar15 = 0xd;
      uVar17 = CONCAT44(PTR_DAT_0127c754,&uStackY_470);
      puStackY_484 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_488 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_48c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_450 = uVar15;
      func_0x00e97d9c((int)uVar17,1,*(undefined4 *)((ulonglong)uVar17 >> 0x20),iStackY_458);
      uStackY_450 = 0xe;
      iVar6 = (*(code *)*puStackY_46c)(uStackY_470);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStackY_450 = 1;
      func_0x00e97d9c(&uStackY_480,0,*puStackY_484,iStackY_458);
      uStackY_450 = 2;
      uVar4 = (*(code *)*puStackY_47c)(uStackY_480);
      uStackY_450 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStackY_488);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStackY_450 = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_08;
      }
      uStackY_450 = 5;
      pUStackY_490 = (UnityEngine_GameObject *)pUVar8;
      pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar13 == (System_String *)0x0) {
        uStackY_450 = 6;
        pSVar13 = (System_String *)func_0x00e899f0();
      }
      uStackY_450 = 7;
      bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStackY_48c,(void *)0x0);
      uVar17 = CONCAT44(puStackY_484,&uStackY_470);
      uVar15 = 0xd;
      if (bVar3) {
        uStackY_450 = 8;
        pUStackY_490 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_490,(void *)0x0);
        if (pSStackY_45c == (System_Collections_ArrayList *)0x0) {
          uStackY_450 = 9;
          func_0x00e899f0();
        }
        uStackY_450 = 10;
        func_0x00e97d5c(&uStackY_478,0x1e,pSStackY_45c);
        uStackY_450 = 0xb;
        (*(code *)*puStackY_474)(uStackY_478,pUStackY_490);
        uVar15 = 0xd;
        uVar17 = CONCAT44(puStackY_484,&uStackY_470);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar6 = 0x71;
    uStackY_450 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStackY_458,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStackY_450 = 0xffffffff;
      func_0x00e97d9c(&uStackY_468,0,*(undefined4 *)puVar1);
      uStackY_450 = 0xffffffff;
      (*(code *)*puStackY_464)(uStackY_468);
    }
    if (pSStackY_45c != (System_Collections_ArrayList *)0x0) {
      uStackY_450 = 0xffffffff;
      func_0x00e97d5c(&uStackY_468,0x17,pSStackY_45c);
      uStackY_450 = 0xffffffff;
      puStackY_484 = (undefined4 *)(*(code *)*puStackY_464)(uStackY_468);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_484) {
        iVar6 = 0;
        puStackY_488 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_450 = 0xffffffff;
          func_0x00e97d5c(&uStackY_468,0x15,pSStackY_45c);
          uStackY_450 = 0xffffffff;
          uVar4 = (*(code *)*puStackY_464)(uStackY_468,iVar6);
          uStackY_450 = 0xffffffff;
          pUVar11 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStackY_488);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_450 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_450 = 0xffffffff;
          pSVar12 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
          uStackY_450 = 0xffffffff;
          pUVar10 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
          if (((pUVar10 == (UnityEngine_Component *)0x0) || (pUVar10->klass != *(void **)puVar2)) ||
             (pUVar10 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
          uStackY_450 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar10,(float)pvStackY_460,pvStackY_460);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)puStackY_484);
      }
      func_0x00e0bfa4(auStackY_454);
      return;
    }
LAB_00067916:
    uStackY_450 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_450 = iVar6;
  func_0x00e899f0();
  uStackY_450 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_450 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_498[0] = extraout_r3_03 << 4;
  aiStackY_498[1] = 0x6793d;
  piStackY_504 = aiStackY_498;
  puStackY_4fc = (undefined1 *)&pUStackY_560;
  uVar15 = (uint)bRam0141c450;
  puStackY_50c = PTR____gxx_personality_sj0_0127c070;
  puStackY_508 = &UNK_01257df0;
  puStackY_500 = &UNK_00067bed;
  fStackY_530 = extraout_r1_09;
  func_0x00e0bfbc(auStackY_524);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStackY_520 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStackY_520 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStackY_520 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStackY_520 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStackY_520 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStackY_520 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStackY_520 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStackY_520 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStackY_520 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar4;
    uStackY_520 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    bRam0141c450 = 1;
  }
  iVar6 = -1;
  ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID
       = (int)fStackY_530;
  uStackY_520 = 0xffffffff;
  pSStackY_52c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_520 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_52c,(void *)0x0);
  uStackY_520 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200),(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  uStackY_520 = 0xffffffff;
  func_0x00e97d5c(&uStackY_538,4);
  uStackY_520 = 0xffffffff;
  iStackY_528 = (*(code *)*puStackY_534)(uStackY_538);
  if (iStackY_528 == 0) {
    uStackY_520 = 0xc;
    uVar17 = func_0x00e899f0();
  }
  else {
    uVar15 = 0xd;
    uVar17 = CONCAT44(PTR_DAT_0127c754,&uStackY_540);
    puStackY_554 = (undefined4 *)PTR_DAT_0127c754;
    puStackY_558 = (undefined4 *)PTR_DAT_0127ccbc;
    puStackY_55c = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStackY_520 = uVar15;
    func_0x00e97d9c((int)uVar17,1,*(undefined4 *)((ulonglong)uVar17 >> 0x20),iStackY_528);
    uStackY_520 = 0xe;
    iVar6 = (*(code *)*puStackY_53c)(uStackY_540);
    puVar1 = PTR_DAT_0127c314;
    if (iVar6 == 0) break;
    uStackY_520 = 1;
    func_0x00e97d9c(&uStackY_550,0,*puStackY_554,iStackY_528);
    uStackY_520 = 2;
    uVar4 = (*(code *)*puStackY_54c)(uStackY_550);
    uStackY_520 = 3;
    pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStackY_558);
    if (pUVar8 == (UnityEngine_Object *)0x0) {
      uStackY_520 = 4;
      func_0x00e899f0();
      pUVar8 = extraout_r1_10;
    }
    uStackY_520 = 5;
    pUStackY_560 = (UnityEngine_GameObject *)pUVar8;
    pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
    if (pSVar13 == (System_String *)0x0) {
      uStackY_520 = 6;
      pSVar13 = (System_String *)func_0x00e899f0();
    }
    uStackY_520 = 7;
    bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStackY_55c,(void *)0x0);
    uVar17 = CONCAT44(puStackY_554,&uStackY_540);
    uVar15 = 0xd;
    if (bVar3) {
      uStackY_520 = 8;
      pUStackY_560 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUStackY_560,(void *)0x0);
      if (pSStackY_52c == (System_Collections_ArrayList *)0x0) {
        uStackY_520 = 9;
        func_0x00e899f0();
      }
      uStackY_520 = 10;
      func_0x00e97d5c(&uStackY_548,0x1e,pSStackY_52c);
      uStackY_520 = 0xb;
      (*(code *)*puStackY_544)(uStackY_548,pUStackY_560);
      uVar15 = 0xd;
      uVar17 = CONCAT44(puStackY_554,&uStackY_540);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStackY_520 = 0xffffffff;
  iVar6 = func_0x00e91ac4(iStackY_528,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar6 != 0) {
    uStackY_520 = 0xffffffff;
    func_0x00e97d9c(&uStackY_538,0,*(undefined4 *)puVar1);
    uStackY_520 = 0xffffffff;
    (*(code *)*puStackY_534)(uStackY_538);
  }
  uStackY_520 = 0xffffffff;
  pUVar11 = UnityEngine.GameObject::Find
                      ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
  uStackY_520 = 0xffffffff;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStackY_520 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar6 = -1;
    uStackY_520 = 0xffffffff;
    pSVar12 = System.Type::GetTypeFromHandle
                        ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                         (void *)0x0);
    if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    uStackY_520 = 0xffffffff;
    pUVar10 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
    if (((pUVar10 != (UnityEngine_Component *)0x0) && (pUVar10->klass == *(void **)PTR_DAT_0127c9a8)
        ) && (pUVar10 != (UnityEngine_Component *)0x0)) {
      uStackY_520 = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar10,fStackY_530,(void *)fStackY_530);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar6 = -1;
    if (pSStackY_52c != (System_Collections_ArrayList *)0x0) {
      uStackY_520 = 0xffffffff;
      func_0x00e97d5c(&uStackY_538,0x17,pSStackY_52c);
      uStackY_520 = 0xffffffff;
      puStackY_554 = (undefined4 *)(*(code *)*puStackY_534)(uStackY_538);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_554) {
        iVar6 = 0;
        puStackY_558 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_520 = 0xffffffff;
          func_0x00e97d5c(&uStackY_538,0x15,pSStackY_52c);
          uStackY_520 = 0xffffffff;
          uVar4 = (*(code *)*puStackY_534)(uStackY_538,iVar6);
          uStackY_520 = 0xffffffff;
          pUVar11 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStackY_558);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_520 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_520 = 0xffffffff;
          pSVar12 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          uStackY_520 = 0xffffffff;
          pUVar10 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
          if (((pUVar10 == (UnityEngine_Component *)0x0) || (pUVar10->klass != *(void **)puVar2)) ||
             (pUVar10 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          uStackY_520 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar10,fStackY_530,(void *)fStackY_530);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)puStackY_554);
      }
      func_0x00e0bfa4(auStackY_524);
      return;
    }
  }
LAB_00067e24:
  uStackY_520 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStackY_520 = iVar6;
  func_0x00e899f0();
  uStackY_520 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_520 = 0xffffffff;
  func_0x00e0bfa0();
  return;
}



// void EnemyBoss__PlaySoundSingle (EnemyBoss_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x11e758

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::PlaySoundSingle(EnemyBoss *__this,System_String *name,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  int iVar6;
  int iVar7;
  UnityEngine_Object *pUVar8;
  System_String *pSVar9;
  UnityEngine_Component *pUVar10;
  UnityEngine_GameObject *pUVar11;
  System_Type *pSVar12;
  System_String *pSVar13;
  AudioManager *pAVar14;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  UnityEngine_Object *extraout_r1_04;
  System_String *extraout_r1_05;
  UnityEngine_Object *extraout_r1_06;
  UnityEngine_Object *extraout_r1_07;
  UnityEngine_Object *extraout_r1_08;
  float extraout_r1_09;
  UnityEngine_Object *extraout_r1_10;
  System_String *extraout_r1_11;
  System_String *extraout_r2;
  System_String *extraout_r2_00;
  System_String *extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  uint uVar15;
  undefined *unaff_r8;
  UnityEngine_Vector3 pos;
  undefined8 uVar16;
  UnityEngine_GameObject *pUStackY_530;
  undefined4 *puStackY_52c;
  undefined4 *puStackY_528;
  undefined4 *puStackY_524;
  undefined4 uStackY_520;
  undefined4 *puStackY_51c;
  undefined4 uStackY_518;
  undefined4 *puStackY_514;
  undefined4 uStackY_510;
  undefined4 *puStackY_50c;
  undefined4 uStackY_508;
  undefined4 *puStackY_504;
  float fStackY_500;
  System_Collections_ArrayList *pSStackY_4fc;
  int iStackY_4f8;
  undefined1 auStackY_4f4 [4];
  uint uStackY_4f0;
  undefined *puStackY_4dc;
  undefined *puStackY_4d8;
  int *piStackY_4d4;
  undefined *puStackY_4d0;
  undefined1 *puStackY_4cc;
  int aiStackY_468 [2];
  UnityEngine_GameObject *pUStackY_460;
  undefined4 *puStackY_45c;
  undefined4 *puStackY_458;
  undefined4 *puStackY_454;
  undefined4 uStackY_450;
  undefined4 *puStackY_44c;
  undefined4 uStackY_448;
  undefined4 *puStackY_444;
  undefined4 uStackY_440;
  undefined4 *puStackY_43c;
  undefined4 uStackY_438;
  undefined4 *puStackY_434;
  void *pvStackY_430;
  System_Collections_ArrayList *pSStackY_42c;
  int iStackY_428;
  undefined1 auStackY_424 [4];
  uint uStackY_420;
  undefined *puStackY_40c;
  undefined *puStackY_408;
  int *piStackY_404;
  undefined *puStackY_400;
  undefined1 *puStackY_3fc;
  int aiStackY_398 [2];
  UnityEngine_GameObject *pUStackY_390;
  undefined4 *puStackY_38c;
  undefined4 *puStackY_388;
  undefined4 *puStackY_384;
  undefined4 uStackY_380;
  undefined4 *puStackY_37c;
  undefined4 uStackY_378;
  undefined4 *puStackY_374;
  undefined4 uStackY_370;
  undefined4 *puStackY_36c;
  undefined4 uStackY_368;
  undefined4 *puStackY_364;
  bool bStackY_360;
  System_Collections_ArrayList *pSStackY_35c;
  int iStackY_358;
  undefined1 auStackY_354 [4];
  uint uStackY_350;
  undefined *puStackY_33c;
  undefined *puStackY_338;
  int *piStackY_334;
  undefined *puStackY_330;
  undefined1 *puStackY_32c;
  int aiStackY_2c8 [2];
  UnityEngine_GameObject *pUStackY_2c0;
  undefined4 *puStackY_2bc;
  undefined4 *puStackY_2b8;
  undefined4 *puStackY_2b4;
  undefined4 uStackY_2b0;
  undefined4 *puStackY_2ac;
  undefined4 uStackY_2a8;
  undefined4 *puStackY_2a4;
  undefined4 uStackY_2a0;
  undefined4 *puStackY_29c;
  undefined4 uStackY_298;
  undefined4 *puStackY_294;
  bool bStackY_290;
  System_Collections_ArrayList *pSStackY_28c;
  int iStackY_288;
  undefined1 auStackY_284 [4];
  uint uStackY_280;
  undefined *puStackY_26c;
  undefined *puStackY_268;
  int *piStackY_264;
  undefined *puStackY_260;
  undefined1 *puStackY_25c;
  int aiStackY_1f8 [2];
  System_String *pSStack_1e4;
  System_String *pSStack_1e0;
  int *piStack_1dc;
  undefined4 *puStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 *puStack_1d0;
  undefined4 uStack_1cc;
  undefined4 *puStack_1c8;
  undefined4 uStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  System_Collections_ArrayList *pSStack_1ac;
  int iStack_1a8;
  undefined1 auStack_1a4 [4];
  uint uStack_1a0;
  undefined *puStack_18c;
  undefined *puStack_188;
  int *piStack_184;
  undefined *puStack_180;
  undefined1 *puStack_17c;
  int aiStack_118 [2];
  undefined1 auStack_110 [8];
  System_String *pSStack_108;
  UnityEngine_GameObject *pUStack_104;
  System_String *pSStack_100;
  int *piStack_fc;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  System_Collections_ArrayList *pSStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  uint uStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  void ***pppvStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  void **ppvStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  void *apvStack_28 [2];
  void *pvStack_20;
  
  pAVar14 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if ((__this->enemyTransform != (UnityEngine_Transform *)0x0) &&
     (pos = UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)apvStack_28,__this->enemyTransform),
     pAVar14 != (AudioManager *)0x0)) {
    iStack_30 = (int)pvStack_20;
    uStack_2c = 0;
    AudioManager::PlaySoundSingleAt(pAVar14,name,pos,apvStack_28[0]);
    return;
  }
  func_0x00e899f0();
  uStack_34 = 0x1227a3;
  ppvStack_38 = apvStack_28 + 8;
  pAVar14 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (pAVar14 == (AudioManager *)0x0) {
    pAVar14 = (AudioManager *)func_0x00e899f0();
  }
  puStack_9c = auStack_110;
  uVar15 = (uint)bRam0141c43c;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_01257d10;
  puStack_a0 = &UNK_00066661;
  pppvStack_a4 = &ppvStack_38;
  func_0x00e0bfbc(auStack_c4,&UNK_00066661,0);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStack_c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uStack_c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_c0 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
  }
  uStack_c0 = 0xffffffff;
  pSStack_cc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_c0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_cc,(void *)0x0);
  uStack_c0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar14,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
    iVar6 = -1;
    uStack_c0 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_d4,4);
    uStack_c0 = 0xffffffff;
    iStack_c8 = (*(code *)*puStack_d0)(uStack_d4);
    if (iStack_c8 == 0) {
      uStack_c0 = 0x11;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar15 = 0x12;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_dc);
      puStack_f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_f8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_f4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_fc = (int *)PTR_DAT_0127c380;
      pSStack_100 = extraout_r1_11;
    }
    while( true ) {
      uStack_c0 = uVar15;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_c8);
      uStack_c0 = 0x13;
      iVar6 = (*(code *)*puStack_d8)(uStack_dc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_c0 = 1;
      func_0x00e97d9c(&uStack_ec,0,*puStack_f0,iStack_c8);
      uStack_c0 = 2;
      uVar4 = (*(code *)*puStack_e8)(uStack_ec);
      uStack_c0 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStack_f8);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStack_c0 = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_01;
      }
      uStack_c0 = 5;
      pUStack_104 = (UnityEngine_GameObject *)pUVar8;
      pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar13 == (System_String *)0x0) {
        uStack_c0 = 6;
        pSVar13 = (System_String *)func_0x00e899f0();
      }
      uStack_c0 = 7;
      bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStack_f4,(void *)0x0);
      uVar16 = CONCAT44(puStack_f0,&uStack_dc);
      uVar15 = 0x12;
      if (bVar3) {
        uStack_c0 = 8;
        pSStack_108 = UnityEngine.Object::get_name((UnityEngine_Object *)pUStack_104,(void *)0x0);
        if (((*(byte *)(*piStack_fc + 0xad) & 1) != 0) && (*(int *)(*piStack_fc + 0x60) == 0)) {
          uStack_c0 = 9;
          func_0x00e97f1c();
        }
        uStack_c0 = 10;
        pSVar13 = System.String::Concat
                            ((void *)0x0,(System_String *)*puStack_f4,pSStack_100,(void *)0x0);
        pSVar9 = pSStack_108;
        if (pSStack_108 == (System_String *)0x0) {
          uStack_c0 = 0xb;
          func_0x00e899f0();
          pSVar13 = extraout_r1_02;
          pSVar9 = extraout_r2;
        }
        uStack_c0 = 0xc;
        bVar3 = System.String::Equals(pSVar9,pSVar13,(void *)0x0);
        uVar16 = CONCAT44(puStack_f0,&uStack_dc);
        uVar15 = 0x12;
        if (bVar3) {
          uStack_c0 = 0xd;
          pUStack_104 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUStack_104,(void *)0x0);
          if (pSStack_cc == (System_Collections_ArrayList *)0x0) {
            uStack_c0 = 0xe;
            func_0x00e899f0();
          }
          uStack_c0 = 0xf;
          func_0x00e97d5c(&uStack_e4,0x1e,pSStack_cc);
          uStack_c0 = 0x10;
          (*(code *)*puStack_e0)(uStack_e4,pUStack_104);
          uVar15 = 0x12;
          uVar16 = CONCAT44(puStack_f0,&uStack_dc);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar6 = 0x85;
    uStack_c0 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStack_c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_d4,0,*(undefined4 *)puVar1);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_d0)(uStack_d4);
    }
    if (pSStack_cc != (System_Collections_ArrayList *)0x0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d5c(&uStack_d4,0x17,pSStack_cc);
      uStack_c0 = 0xffffffff;
      iVar6 = (*(code *)*puStack_d0)(uStack_d4);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar6) {
        iVar7 = 0;
        do {
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d4,0x15,pSStack_cc);
          uStack_c0 = 0xffffffff;
          uVar4 = (*(code *)*puStack_d0)(uStack_d4,iVar7);
          uStack_c0 = 0xffffffff;
          pUVar8 = (UnityEngine_Object *)func_0x00065ed8(uVar4,*(undefined4 *)puVar1);
          uStack_c0 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar8,(void *)0x0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar6);
      }
      func_0x00e0bfa4(auStack_c4);
      return;
    }
  }
  uStack_c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_118[0] = extraout_r3 << 4;
  aiStack_118[1] = 0x66795;
  piStack_184 = aiStack_118;
  puStack_17c = (undefined1 *)(aiStackY_1f8 + 2);
  uVar15 = (uint)bRam0141c440;
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  puStack_188 = &UNK_01257d44;
  puStack_180 = &UNK_00066a83;
  func_0x00e0bfbc(auStack_1a4);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStack_1a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_1a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_1a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_1a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uStack_1a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_1a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_1a0 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
  }
  uStack_1a0 = 0xffffffff;
  pSStack_1ac = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_1a0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_1ac,(void *)0x0);
  uStack_1a0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)((int)&extraout_r2_00->klass + iVar6),(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    uStack_1a0 = 0xffffffff;
    func_0x00e899f0();
    uStack_1a0 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_1a0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1b4,4);
    uStack_1a0 = 0xffffffff;
    iStack_1a8 = (*(code *)*puStack_1b0)(uStack_1b4);
    if (iStack_1a8 == 0) {
      uStack_1a0 = 0x11;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar15 = 0x12;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_1bc);
      puStack_1d0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1d8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_1d4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_1dc = (int *)PTR_DAT_0127c380;
      pSStack_1e4 = extraout_r1_03;
      pSStack_1e0 = extraout_r2_00;
    }
    while( true ) {
      uStack_1a0 = uVar15;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_1a8);
      uStack_1a0 = 0x13;
      iVar6 = (*(code *)*puStack_1b8)(uStack_1bc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_1a0 = 1;
      func_0x00e97d9c(&uStack_1cc,0,*puStack_1d0,iStack_1a8);
      uStack_1a0 = 2;
      uVar4 = (*(code *)*puStack_1c8)(uStack_1cc);
      uStack_1a0 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStack_1d8);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStack_1a0 = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_04;
      }
      uStack_1a0 = 5;
      pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar13 == (System_String *)0x0) {
        uStack_1a0 = 6;
        pSVar13 = (System_String *)func_0x00e899f0();
      }
      uStack_1a0 = 7;
      bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStack_1d4,(void *)0x0);
      uVar16 = CONCAT44(puStack_1d0,&uStack_1bc);
      uVar15 = 0x12;
      if (bVar3) {
        uStack_1a0 = 8;
        pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
        if (((*(byte *)(*piStack_1dc + 0xad) & 1) != 0) && (*(int *)(*piStack_1dc + 0x60) == 0)) {
          uStack_1a0 = 9;
          func_0x00e97f1c();
        }
        uStack_1a0 = 10;
        pSVar9 = System.String::Concat
                           ((void *)0x0,(System_String *)*puStack_1d4,pSStack_1e4,pSStack_1e0,
                            (void *)0x0);
        if (pSVar13 == (System_String *)0x0) {
          uStack_1a0 = 0xb;
          func_0x00e899f0();
          pSVar9 = extraout_r1_05;
          pSVar13 = extraout_r2_01;
        }
        uStack_1a0 = 0xc;
        bVar3 = System.String::Equals(pSVar13,pSVar9,(void *)0x0);
        uVar16 = CONCAT44(puStack_1d0,&uStack_1bc);
        uVar15 = 0x12;
        if (bVar3) {
          uStack_1a0 = 0xd;
          pUVar11 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar8,(void *)0x0);
          if (pSStack_1ac == (System_Collections_ArrayList *)0x0) {
            uStack_1a0 = 0xe;
            func_0x00e899f0();
          }
          uStack_1a0 = 0xf;
          func_0x00e97d5c(&uStack_1c4,0x1e,pSStack_1ac);
          uStack_1a0 = 0x10;
          (*(code *)*puStack_1c0)(uStack_1c4,pUVar11);
          uVar15 = 0x12;
          uVar16 = CONCAT44(puStack_1d0,&uStack_1bc);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_1a0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_1a8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_1a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1b4,0,*(undefined4 *)puVar1);
      uStack_1a0 = 0xffffffff;
      (*(code *)*puStack_1b0)(uStack_1b4);
    }
    if (pSStack_1ac != (System_Collections_ArrayList *)0x0) {
      uStack_1a0 = 0xffffffff;
      func_0x00e97d5c(&uStack_1b4,0x17,pSStack_1ac);
      uStack_1a0 = 0xffffffff;
      iVar6 = (*(code *)*puStack_1b0)(uStack_1b4);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar6) {
        iVar7 = 0;
        do {
          uStack_1a0 = 0xffffffff;
          func_0x00e97d5c(&uStack_1b4,0x15,pSStack_1ac);
          uStack_1a0 = 0xffffffff;
          uVar4 = (*(code *)*puStack_1b0)(uStack_1b4,iVar7);
          uStack_1a0 = 0xffffffff;
          pUVar8 = (UnityEngine_Object *)func_0x00065ed8(uVar4,*(undefined4 *)puVar1);
          uStack_1a0 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar8,(void *)0x0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar6);
      }
      func_0x00e0bfa4(auStack_1a4);
      return;
    }
  }
  uStack_1a0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1a0 = 0xffffffff;
  pUVar10 = (UnityEngine_Component *)func_0x00e0bfa0();
  aiStackY_1f8[0] = extraout_r3_00 << 4;
  aiStackY_1f8[1] = 0x66bb7;
  piStackY_264 = aiStackY_1f8;
  puStackY_25c = (undefined1 *)&pUStackY_2c0;
  uVar15 = (uint)bRam0141c444;
  puStackY_26c = PTR____gxx_personality_sj0_0127c070;
  puStackY_268 = &UNK_01257d78;
  puStackY_260 = &UNK_00066e55;
  bStackY_290 = (bool)extraout_r1;
  func_0x00e0bfbc(auStackY_284);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStackY_280 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStackY_280 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStackY_280 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStackY_280 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStackY_280 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStackY_280 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStackY_280 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStackY_280 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStackY_280 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    bRam0141c444 = 1;
  }
  iVar6 = -1;
  *(bool *)&pUVar10[1].klass = bStackY_290;
  uStackY_280 = 0xffffffff;
  pSStackY_28c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_280 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_28c,(void *)0x0);
  uStackY_280 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform(pUVar10,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStackY_280 = 0xffffffff;
    func_0x00e97d5c(&uStackY_298,4);
    uStackY_280 = 0xffffffff;
    iStackY_288 = (*(code *)*puStackY_294)(uStackY_298);
    if (iStackY_288 == 0) {
      uStackY_280 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar15 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStackY_2a0);
      puStackY_2b4 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_2b8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_2bc = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_280 = uVar15;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStackY_288);
      uStackY_280 = 0xe;
      iVar6 = (*(code *)*puStackY_29c)(uStackY_2a0);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStackY_280 = 1;
      func_0x00e97d9c(&uStackY_2b0,0,*puStackY_2b4,iStackY_288);
      uStackY_280 = 2;
      uVar4 = (*(code *)*puStackY_2ac)(uStackY_2b0);
      uStackY_280 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStackY_2b8);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStackY_280 = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_06;
      }
      uStackY_280 = 5;
      pUStackY_2c0 = (UnityEngine_GameObject *)pUVar8;
      pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar13 == (System_String *)0x0) {
        uStackY_280 = 6;
        pSVar13 = (System_String *)func_0x00e899f0();
      }
      uStackY_280 = 7;
      bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStackY_2bc,(void *)0x0);
      uVar16 = CONCAT44(puStackY_2b4,&uStackY_2a0);
      uVar15 = 0xd;
      if (bVar3) {
        uStackY_280 = 8;
        pUStackY_2c0 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_2c0,(void *)0x0);
        if (pSStackY_28c == (System_Collections_ArrayList *)0x0) {
          uStackY_280 = 9;
          func_0x00e899f0();
        }
        uStackY_280 = 10;
        func_0x00e97d5c(&uStackY_2a8,0x1e,pSStackY_28c);
        uStackY_280 = 0xb;
        (*(code *)*puStackY_2a4)(uStackY_2a8,pUStackY_2c0);
        uVar15 = 0xd;
        uVar16 = CONCAT44(puStackY_2b4,&uStackY_2a0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar6 = 0x71;
    uStackY_280 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStackY_288,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStackY_280 = 0xffffffff;
      func_0x00e97d9c(&uStackY_298,0,*(undefined4 *)puVar1);
      uStackY_280 = 0xffffffff;
      (*(code *)*puStackY_294)(uStackY_298);
    }
    if (pSStackY_28c != (System_Collections_ArrayList *)0x0) {
      uStackY_280 = 0xffffffff;
      func_0x00e97d5c(&uStackY_298,0x17,pSStackY_28c);
      uStackY_280 = 0xffffffff;
      puStackY_2b4 = (undefined4 *)(*(code *)*puStackY_294)(uStackY_298);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_2b4) {
        iVar6 = 0;
        puStackY_2b8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_280 = 0xffffffff;
          func_0x00e97d5c(&uStackY_298,0x15,pSStackY_28c);
          uStackY_280 = 0xffffffff;
          uVar4 = (*(code *)*puStackY_294)(uStackY_298,iVar6);
          uStackY_280 = 0xffffffff;
          pUVar11 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStackY_2b8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_280 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_280 = 0xffffffff;
          pSVar12 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
          uStackY_280 = 0xffffffff;
          pUVar10 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
          if (((pUVar10 == (UnityEngine_Component *)0x0) || (pUVar10->klass != *(void **)puVar2)) ||
             (pUVar10 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
          uStackY_280 = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar10,bStackY_290,(void *)0x0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)puStackY_2b4);
      }
      func_0x00e0bfa4(auStackY_284);
      return;
    }
LAB_00066fce:
    uStackY_280 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_280 = iVar6;
  func_0x00e899f0();
  uStackY_280 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_280 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_2c8[0] = extraout_r3_01 << 4;
  aiStackY_2c8[1] = 0x66ff5;
  piStackY_334 = aiStackY_2c8;
  puStackY_32c = (undefined1 *)&pUStackY_390;
  uVar15 = (uint)bRam0141c448;
  puStackY_33c = PTR____gxx_personality_sj0_0127c070;
  puStackY_338 = &UNK_01257da0;
  puStackY_330 = &UNK_000672a9;
  bStackY_360 = (bool)extraout_r1_00;
  func_0x00e0bfbc(auStackY_354);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStackY_350 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStackY_350 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStackY_350 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStackY_350 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStackY_350 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStackY_350 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStackY_350 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStackY_350 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStackY_350 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar4;
    uStackY_350 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    bRam0141c448 = 1;
  }
  iVar7 = -1;
  *(bool *)((int)&((UnityEngine_Component *)(iVar6 >> 5))[1].klass + 1) = bStackY_360;
  uStackY_350 = 0xffffffff;
  pSStackY_35c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_350 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_35c,(void *)0x0);
  uStackY_350 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar6 >> 5),(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStackY_350 = 0xffffffff;
    func_0x00e97d5c(&uStackY_368,4);
    uStackY_350 = 0xffffffff;
    iStackY_358 = (*(code *)*puStackY_364)(uStackY_368);
    if (iStackY_358 == 0) {
      uStackY_350 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar15 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStackY_370);
      puStackY_384 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_388 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_38c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_350 = uVar15;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStackY_358);
      uStackY_350 = 0xe;
      iVar6 = (*(code *)*puStackY_36c)(uStackY_370);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStackY_350 = 1;
      func_0x00e97d9c(&uStackY_380,0,*puStackY_384,iStackY_358);
      uStackY_350 = 2;
      uVar4 = (*(code *)*puStackY_37c)(uStackY_380);
      uStackY_350 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStackY_388);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStackY_350 = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_07;
      }
      uStackY_350 = 5;
      pUStackY_390 = (UnityEngine_GameObject *)pUVar8;
      pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar13 == (System_String *)0x0) {
        uStackY_350 = 6;
        pSVar13 = (System_String *)func_0x00e899f0();
      }
      uStackY_350 = 7;
      bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStackY_38c,(void *)0x0);
      uVar16 = CONCAT44(puStackY_384,&uStackY_370);
      uVar15 = 0xd;
      if (bVar3) {
        uStackY_350 = 8;
        pUStackY_390 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_390,(void *)0x0);
        if (pSStackY_35c == (System_Collections_ArrayList *)0x0) {
          uStackY_350 = 9;
          func_0x00e899f0();
        }
        uStackY_350 = 10;
        func_0x00e97d5c(&uStackY_378,0x1e,pSStackY_35c);
        uStackY_350 = 0xb;
        (*(code *)*puStackY_374)(uStackY_378,pUStackY_390);
        uVar15 = 0xd;
        uVar16 = CONCAT44(puStackY_384,&uStackY_370);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStackY_350 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStackY_358,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStackY_350 = 0xffffffff;
      func_0x00e97d9c(&uStackY_368,0,*(undefined4 *)puVar1);
      uStackY_350 = 0xffffffff;
      (*(code *)*puStackY_364)(uStackY_368);
    }
    uStackY_350 = 0xffffffff;
    pUVar11 = UnityEngine.GameObject::Find
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
    uStackY_350 = 0xffffffff;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStackY_350 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar7 = -1;
      uStackY_350 = 0xffffffff;
      pSVar12 = System.Type::GetTypeFromHandle
                          ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                           (void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      uStackY_350 = 0xffffffff;
      pUVar10 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
      if (((pUVar10 != (UnityEngine_Component *)0x0) &&
          (pUVar10->klass == *(void **)PTR_DAT_0127c9a8)) &&
         (pUVar10 != (UnityEngine_Component *)0x0)) {
        uStackY_350 = 0xffffffff;
        UnityEngine.AudioSource::set_mute
                  ((UnityEngine_AudioSource *)pUVar10,bStackY_360,(void *)0x0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar7 = -1;
      if (pSStackY_35c != (System_Collections_ArrayList *)0x0) {
        uStackY_350 = 0xffffffff;
        func_0x00e97d5c(&uStackY_368,0x17,pSStackY_35c);
        uStackY_350 = 0xffffffff;
        puStackY_384 = (undefined4 *)(*(code *)*puStackY_364)(uStackY_368);
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStackY_384) {
          iVar7 = 0;
          puStackY_388 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStackY_350 = 0xffffffff;
            func_0x00e97d5c(&uStackY_368,0x15,pSStackY_35c);
            uStackY_350 = 0xffffffff;
            uVar4 = (*(code *)*puStackY_364)(uStackY_368,iVar7);
            uStackY_350 = 0xffffffff;
            pUVar11 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStackY_388);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStackY_350 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStackY_350 = 0xffffffff;
            pSVar12 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0)
            ;
            if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
            uStackY_350 = 0xffffffff;
            pUVar10 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
            if (((pUVar10 == (UnityEngine_Component *)0x0) || (pUVar10->klass != *(void **)puVar2))
               || (pUVar10 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
            uStackY_350 = 0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar10,bStackY_360,(void *)0x0);
            iVar7 = iVar7 + 1;
          } while (iVar7 < (int)puStackY_384);
        }
        func_0x00e0bfa4(auStackY_354);
        return;
      }
    }
LAB_000674d8:
    uStackY_350 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStackY_350 = iVar7;
  func_0x00e899f0();
  uStackY_350 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_350 = 0xffffffff;
  uVar16 = func_0x00e0bfa0();
  pvStackY_430 = (void *)((ulonglong)uVar16 >> 0x20);
  aiStackY_398[0] = extraout_r3_02 << 4;
  aiStackY_398[1] = 0x674ff;
  piStackY_404 = aiStackY_398;
  puStackY_3fc = (undefined1 *)&pUStackY_460;
  uVar15 = (uint)bRam0141c44c;
  puStackY_40c = PTR____gxx_personality_sj0_0127c070;
  puStackY_408 = &UNK_01257dc8;
  puStackY_400 = &UNK_00067799;
  func_0x00e0bfbc(auStackY_424);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStackY_420 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStackY_420 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStackY_420 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStackY_420 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStackY_420 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStackY_420 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStackY_420 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStackY_420 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStackY_420 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    bRam0141c44c = 1;
  }
  iVar6 = -1;
  ((UnityEngine_Component *)uVar16)[1].monitor = pvStackY_430;
  uStackY_420 = 0xffffffff;
  pSStackY_42c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_420 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_42c,(void *)0x0);
  uStackY_420 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar16,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStackY_420 = 0xffffffff;
    func_0x00e97d5c(&uStackY_438,4);
    uStackY_420 = 0xffffffff;
    iStackY_428 = (*(code *)*puStackY_434)(uStackY_438);
    if (iStackY_428 == 0) {
      uStackY_420 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar15 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStackY_440);
      puStackY_454 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_458 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_45c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_420 = uVar15;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStackY_428);
      uStackY_420 = 0xe;
      iVar6 = (*(code *)*puStackY_43c)(uStackY_440);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStackY_420 = 1;
      func_0x00e97d9c(&uStackY_450,0,*puStackY_454,iStackY_428);
      uStackY_420 = 2;
      uVar4 = (*(code *)*puStackY_44c)(uStackY_450);
      uStackY_420 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStackY_458);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStackY_420 = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_08;
      }
      uStackY_420 = 5;
      pUStackY_460 = (UnityEngine_GameObject *)pUVar8;
      pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar13 == (System_String *)0x0) {
        uStackY_420 = 6;
        pSVar13 = (System_String *)func_0x00e899f0();
      }
      uStackY_420 = 7;
      bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStackY_45c,(void *)0x0);
      uVar16 = CONCAT44(puStackY_454,&uStackY_440);
      uVar15 = 0xd;
      if (bVar3) {
        uStackY_420 = 8;
        pUStackY_460 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_460,(void *)0x0);
        if (pSStackY_42c == (System_Collections_ArrayList *)0x0) {
          uStackY_420 = 9;
          func_0x00e899f0();
        }
        uStackY_420 = 10;
        func_0x00e97d5c(&uStackY_448,0x1e,pSStackY_42c);
        uStackY_420 = 0xb;
        (*(code *)*puStackY_444)(uStackY_448,pUStackY_460);
        uVar15 = 0xd;
        uVar16 = CONCAT44(puStackY_454,&uStackY_440);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar6 = 0x71;
    uStackY_420 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStackY_428,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStackY_420 = 0xffffffff;
      func_0x00e97d9c(&uStackY_438,0,*(undefined4 *)puVar1);
      uStackY_420 = 0xffffffff;
      (*(code *)*puStackY_434)(uStackY_438);
    }
    if (pSStackY_42c != (System_Collections_ArrayList *)0x0) {
      uStackY_420 = 0xffffffff;
      func_0x00e97d5c(&uStackY_438,0x17,pSStackY_42c);
      uStackY_420 = 0xffffffff;
      puStackY_454 = (undefined4 *)(*(code *)*puStackY_434)(uStackY_438);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_454) {
        iVar6 = 0;
        puStackY_458 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_420 = 0xffffffff;
          func_0x00e97d5c(&uStackY_438,0x15,pSStackY_42c);
          uStackY_420 = 0xffffffff;
          uVar4 = (*(code *)*puStackY_434)(uStackY_438,iVar6);
          uStackY_420 = 0xffffffff;
          pUVar11 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStackY_458);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_420 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_420 = 0xffffffff;
          pSVar12 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
          uStackY_420 = 0xffffffff;
          pUVar10 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
          if (((pUVar10 == (UnityEngine_Component *)0x0) || (pUVar10->klass != *(void **)puVar2)) ||
             (pUVar10 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
          uStackY_420 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar10,(float)pvStackY_430,pvStackY_430);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)puStackY_454);
      }
      func_0x00e0bfa4(auStackY_424);
      return;
    }
LAB_00067916:
    uStackY_420 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_420 = iVar6;
  func_0x00e899f0();
  uStackY_420 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_420 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_468[0] = extraout_r3_03 << 4;
  aiStackY_468[1] = 0x6793d;
  piStackY_4d4 = aiStackY_468;
  puStackY_4cc = (undefined1 *)&pUStackY_530;
  uVar15 = (uint)bRam0141c450;
  puStackY_4dc = PTR____gxx_personality_sj0_0127c070;
  puStackY_4d8 = &UNK_01257df0;
  puStackY_4d0 = &UNK_00067bed;
  fStackY_500 = extraout_r1_09;
  func_0x00e0bfbc(auStackY_4f4);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStackY_4f0 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStackY_4f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStackY_4f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStackY_4f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStackY_4f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStackY_4f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStackY_4f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStackY_4f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStackY_4f0 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar4;
    uStackY_4f0 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    bRam0141c450 = 1;
  }
  iVar6 = -1;
  ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID
       = (int)fStackY_500;
  uStackY_4f0 = 0xffffffff;
  pSStackY_4fc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_4f0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_4fc,(void *)0x0);
  uStackY_4f0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200),(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  uStackY_4f0 = 0xffffffff;
  func_0x00e97d5c(&uStackY_508,4);
  uStackY_4f0 = 0xffffffff;
  iStackY_4f8 = (*(code *)*puStackY_504)(uStackY_508);
  if (iStackY_4f8 == 0) {
    uStackY_4f0 = 0xc;
    uVar16 = func_0x00e899f0();
  }
  else {
    uVar15 = 0xd;
    uVar16 = CONCAT44(PTR_DAT_0127c754,&uStackY_510);
    puStackY_524 = (undefined4 *)PTR_DAT_0127c754;
    puStackY_528 = (undefined4 *)PTR_DAT_0127ccbc;
    puStackY_52c = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStackY_4f0 = uVar15;
    func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStackY_4f8);
    uStackY_4f0 = 0xe;
    iVar6 = (*(code *)*puStackY_50c)(uStackY_510);
    puVar1 = PTR_DAT_0127c314;
    if (iVar6 == 0) break;
    uStackY_4f0 = 1;
    func_0x00e97d9c(&uStackY_520,0,*puStackY_524,iStackY_4f8);
    uStackY_4f0 = 2;
    uVar4 = (*(code *)*puStackY_51c)(uStackY_520);
    uStackY_4f0 = 3;
    pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStackY_528);
    if (pUVar8 == (UnityEngine_Object *)0x0) {
      uStackY_4f0 = 4;
      func_0x00e899f0();
      pUVar8 = extraout_r1_10;
    }
    uStackY_4f0 = 5;
    pUStackY_530 = (UnityEngine_GameObject *)pUVar8;
    pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
    if (pSVar13 == (System_String *)0x0) {
      uStackY_4f0 = 6;
      pSVar13 = (System_String *)func_0x00e899f0();
    }
    uStackY_4f0 = 7;
    bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStackY_52c,(void *)0x0);
    uVar16 = CONCAT44(puStackY_524,&uStackY_510);
    uVar15 = 0xd;
    if (bVar3) {
      uStackY_4f0 = 8;
      pUStackY_530 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUStackY_530,(void *)0x0);
      if (pSStackY_4fc == (System_Collections_ArrayList *)0x0) {
        uStackY_4f0 = 9;
        func_0x00e899f0();
      }
      uStackY_4f0 = 10;
      func_0x00e97d5c(&uStackY_518,0x1e,pSStackY_4fc);
      uStackY_4f0 = 0xb;
      (*(code *)*puStackY_514)(uStackY_518,pUStackY_530);
      uVar15 = 0xd;
      uVar16 = CONCAT44(puStackY_524,&uStackY_510);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStackY_4f0 = 0xffffffff;
  iVar6 = func_0x00e91ac4(iStackY_4f8,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar6 != 0) {
    uStackY_4f0 = 0xffffffff;
    func_0x00e97d9c(&uStackY_508,0,*(undefined4 *)puVar1);
    uStackY_4f0 = 0xffffffff;
    (*(code *)*puStackY_504)(uStackY_508);
  }
  uStackY_4f0 = 0xffffffff;
  pUVar11 = UnityEngine.GameObject::Find
                      ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
  uStackY_4f0 = 0xffffffff;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStackY_4f0 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar6 = -1;
    uStackY_4f0 = 0xffffffff;
    pSVar12 = System.Type::GetTypeFromHandle
                        ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                         (void *)0x0);
    if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    uStackY_4f0 = 0xffffffff;
    pUVar10 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
    if (((pUVar10 != (UnityEngine_Component *)0x0) && (pUVar10->klass == *(void **)PTR_DAT_0127c9a8)
        ) && (pUVar10 != (UnityEngine_Component *)0x0)) {
      uStackY_4f0 = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar10,fStackY_500,(void *)fStackY_500);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar6 = -1;
    if (pSStackY_4fc != (System_Collections_ArrayList *)0x0) {
      uStackY_4f0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_508,0x17,pSStackY_4fc);
      uStackY_4f0 = 0xffffffff;
      puStackY_524 = (undefined4 *)(*(code *)*puStackY_504)(uStackY_508);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_524) {
        iVar6 = 0;
        puStackY_528 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_4f0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_508,0x15,pSStackY_4fc);
          uStackY_4f0 = 0xffffffff;
          uVar4 = (*(code *)*puStackY_504)(uStackY_508,iVar6);
          uStackY_4f0 = 0xffffffff;
          pUVar11 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStackY_528);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_4f0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_4f0 = 0xffffffff;
          pSVar12 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          uStackY_4f0 = 0xffffffff;
          pUVar10 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
          if (((pUVar10 == (UnityEngine_Component *)0x0) || (pUVar10->klass != *(void **)puVar2)) ||
             (pUVar10 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          uStackY_4f0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar10,fStackY_500,(void *)fStackY_500);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)puStackY_524);
      }
      func_0x00e0bfa4(auStackY_4f4);
      return;
    }
  }
LAB_00067e24:
  uStackY_4f0 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStackY_4f0 = iVar6;
  func_0x00e899f0();
  uStackY_4f0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_4f0 = 0xffffffff;
  func_0x00e0bfa0();
  return;
}



// void EnemyBoss__StopSound (EnemyBoss_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x11e7a4

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::StopSound(EnemyBoss *__this,System_String *name,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  int iVar6;
  int iVar7;
  UnityEngine_Object *pUVar8;
  System_String *pSVar9;
  UnityEngine_Component *pUVar10;
  UnityEngine_GameObject *pUVar11;
  System_Type *pSVar12;
  System_String *pSVar13;
  AudioManager *__this_00;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  UnityEngine_Object *extraout_r1_04;
  System_String *extraout_r1_05;
  UnityEngine_Object *extraout_r1_06;
  UnityEngine_Object *extraout_r1_07;
  UnityEngine_Object *extraout_r1_08;
  float extraout_r1_09;
  UnityEngine_Object *extraout_r1_10;
  System_String *extraout_r2;
  System_String *extraout_r2_00;
  System_String *extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  uint uVar14;
  undefined *unaff_r8;
  undefined8 uVar15;
  UnityEngine_GameObject *pUStackY_500;
  undefined4 *puStackY_4fc;
  undefined4 *puStackY_4f8;
  undefined4 *puStackY_4f4;
  undefined4 uStackY_4f0;
  undefined4 *puStackY_4ec;
  undefined4 uStackY_4e8;
  undefined4 *puStackY_4e4;
  undefined4 uStackY_4e0;
  undefined4 *puStackY_4dc;
  undefined4 uStackY_4d8;
  undefined4 *puStackY_4d4;
  float fStackY_4d0;
  System_Collections_ArrayList *pSStackY_4cc;
  int iStackY_4c8;
  undefined1 auStackY_4c4 [4];
  uint uStackY_4c0;
  undefined *puStackY_4ac;
  undefined *puStackY_4a8;
  int *piStackY_4a4;
  undefined *puStackY_4a0;
  undefined1 *puStackY_49c;
  int aiStackY_438 [2];
  UnityEngine_GameObject *pUStackY_430;
  undefined4 *puStackY_42c;
  undefined4 *puStackY_428;
  undefined4 *puStackY_424;
  undefined4 uStackY_420;
  undefined4 *puStackY_41c;
  undefined4 uStackY_418;
  undefined4 *puStackY_414;
  undefined4 uStackY_410;
  undefined4 *puStackY_40c;
  undefined4 uStackY_408;
  undefined4 *puStackY_404;
  void *pvStackY_400;
  System_Collections_ArrayList *pSStackY_3fc;
  int iStackY_3f8;
  undefined1 auStackY_3f4 [4];
  uint uStackY_3f0;
  undefined *puStackY_3dc;
  undefined *puStackY_3d8;
  int *piStackY_3d4;
  undefined *puStackY_3d0;
  undefined1 *puStackY_3cc;
  int aiStackY_368 [2];
  UnityEngine_GameObject *pUStackY_360;
  undefined4 *puStackY_35c;
  undefined4 *puStackY_358;
  undefined4 *puStackY_354;
  undefined4 uStackY_350;
  undefined4 *puStackY_34c;
  undefined4 uStackY_348;
  undefined4 *puStackY_344;
  undefined4 uStackY_340;
  undefined4 *puStackY_33c;
  undefined4 uStackY_338;
  undefined4 *puStackY_334;
  bool bStackY_330;
  System_Collections_ArrayList *pSStackY_32c;
  int iStackY_328;
  undefined1 auStackY_324 [4];
  uint uStackY_320;
  undefined *puStackY_30c;
  undefined *puStackY_308;
  int *piStackY_304;
  undefined *puStackY_300;
  undefined1 *puStackY_2fc;
  int aiStackY_298 [2];
  UnityEngine_GameObject *pUStackY_290;
  undefined4 *puStackY_28c;
  undefined4 *puStackY_288;
  undefined4 *puStackY_284;
  undefined4 uStackY_280;
  undefined4 *puStackY_27c;
  undefined4 uStackY_278;
  undefined4 *puStackY_274;
  undefined4 uStackY_270;
  undefined4 *puStackY_26c;
  undefined4 uStackY_268;
  undefined4 *puStackY_264;
  bool bStackY_260;
  System_Collections_ArrayList *pSStackY_25c;
  int iStackY_258;
  undefined1 auStackY_254 [4];
  uint uStackY_250;
  undefined *puStackY_23c;
  undefined *puStackY_238;
  int *piStackY_234;
  undefined *puStackY_230;
  undefined1 *puStackY_22c;
  int aiStackY_1c8 [2];
  System_String *pSStack_1b4;
  System_String *pSStack_1b0;
  int *piStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 *puStack_1a0;
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  System_Collections_ArrayList *pSStack_17c;
  int iStack_178;
  undefined1 auStack_174 [4];
  uint uStack_170;
  undefined *puStack_15c;
  undefined *puStack_158;
  int *piStack_154;
  undefined *puStack_150;
  undefined1 *puStack_14c;
  int aiStack_e8 [2];
  undefined1 auStack_e0 [8];
  System_String *pSStack_d8;
  UnityEngine_GameObject *pUStack_d4;
  System_String *pSStack_d0;
  int *piStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  System_Collections_ArrayList *pSStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (AudioManager *)0x0) {
    __this_00 = (AudioManager *)func_0x00e899f0();
  }
  puStack_6c = auStack_e0;
  uVar14 = (uint)bRam0141c43c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257d10;
  puStack_70 = &UNK_00066661;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94,&UNK_00066661,0);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
  }
  uStack_90 = 0xffffffff;
  pSStack_9c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_90 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_9c,(void *)0x0);
  uStack_90 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    iVar6 = -1;
    uStack_90 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a4,4);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_a0)(uStack_a4);
    if (iStack_98 == 0) {
      uStack_90 = 0x11;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar14 = 0x12;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_ac);
      puStack_c0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_c8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_c4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_cc = (int *)PTR_DAT_0127c380;
      pSStack_d0 = name;
    }
    while( true ) {
      uStack_90 = uVar14;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_98);
      uStack_90 = 0x13;
      iVar6 = (*(code *)*puStack_a8)(uStack_ac);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_bc,0,*puStack_c0,iStack_98);
      uStack_90 = 2;
      uVar4 = (*(code *)*puStack_b8)(uStack_bc);
      uStack_90 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStack_c8);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStack_90 = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_01;
      }
      uStack_90 = 5;
      pUStack_d4 = (UnityEngine_GameObject *)pUVar8;
      pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar13 == (System_String *)0x0) {
        uStack_90 = 6;
        pSVar13 = (System_String *)func_0x00e899f0();
      }
      uStack_90 = 7;
      bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStack_c4,(void *)0x0);
      uVar15 = CONCAT44(puStack_c0,&uStack_ac);
      uVar14 = 0x12;
      if (bVar3) {
        uStack_90 = 8;
        pSStack_d8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUStack_d4,(void *)0x0);
        if (((*(byte *)(*piStack_cc + 0xad) & 1) != 0) && (*(int *)(*piStack_cc + 0x60) == 0)) {
          uStack_90 = 9;
          func_0x00e97f1c();
        }
        uStack_90 = 10;
        pSVar13 = System.String::Concat
                            ((void *)0x0,(System_String *)*puStack_c4,pSStack_d0,(void *)0x0);
        pSVar9 = pSStack_d8;
        if (pSStack_d8 == (System_String *)0x0) {
          uStack_90 = 0xb;
          func_0x00e899f0();
          pSVar13 = extraout_r1_02;
          pSVar9 = extraout_r2;
        }
        uStack_90 = 0xc;
        bVar3 = System.String::Equals(pSVar9,pSVar13,(void *)0x0);
        uVar15 = CONCAT44(puStack_c0,&uStack_ac);
        uVar14 = 0x12;
        if (bVar3) {
          uStack_90 = 0xd;
          pUStack_d4 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStack_d4,(void *)0x0);
          if (pSStack_9c == (System_Collections_ArrayList *)0x0) {
            uStack_90 = 0xe;
            func_0x00e899f0();
          }
          uStack_90 = 0xf;
          func_0x00e97d5c(&uStack_b4,0x1e,pSStack_9c);
          uStack_90 = 0x10;
          (*(code *)*puStack_b0)(uStack_b4,pUStack_d4);
          uVar14 = 0x12;
          uVar15 = CONCAT44(puStack_c0,&uStack_ac);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar6 = 0x85;
    uStack_90 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
    }
    if (pSStack_9c != (System_Collections_ArrayList *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x17,pSStack_9c);
      uStack_90 = 0xffffffff;
      iVar6 = (*(code *)*puStack_a0)(uStack_a4);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar6) {
        iVar7 = 0;
        do {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a4,0x15,pSStack_9c);
          uStack_90 = 0xffffffff;
          uVar4 = (*(code *)*puStack_a0)(uStack_a4,iVar7);
          uStack_90 = 0xffffffff;
          pUVar8 = (UnityEngine_Object *)func_0x00065ed8(uVar4,*(undefined4 *)puVar1);
          uStack_90 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar8,(void *)0x0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar6);
      }
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_e8[0] = extraout_r3 << 4;
  aiStack_e8[1] = 0x66795;
  piStack_154 = aiStack_e8;
  puStack_14c = (undefined1 *)(aiStackY_1c8 + 2);
  uVar14 = (uint)bRam0141c440;
  puStack_15c = PTR____gxx_personality_sj0_0127c070;
  puStack_158 = &UNK_01257d44;
  puStack_150 = &UNK_00066a83;
  func_0x00e0bfbc(auStack_174);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_170 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_170 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_170 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_170 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uStack_170 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_170 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_170 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
  }
  uStack_170 = 0xffffffff;
  pSStack_17c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_170 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_17c,(void *)0x0);
  uStack_170 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)((int)&extraout_r2_00->klass + iVar6),(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    uStack_170 = 0xffffffff;
    func_0x00e899f0();
    uStack_170 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_170 = 0xffffffff;
    func_0x00e97d5c(&uStack_184,4);
    uStack_170 = 0xffffffff;
    iStack_178 = (*(code *)*puStack_180)(uStack_184);
    if (iStack_178 == 0) {
      uStack_170 = 0x11;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar14 = 0x12;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_18c);
      puStack_1a0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1a8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_1a4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_1ac = (int *)PTR_DAT_0127c380;
      pSStack_1b4 = extraout_r1_03;
      pSStack_1b0 = extraout_r2_00;
    }
    while( true ) {
      uStack_170 = uVar14;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_178);
      uStack_170 = 0x13;
      iVar6 = (*(code *)*puStack_188)(uStack_18c);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_170 = 1;
      func_0x00e97d9c(&uStack_19c,0,*puStack_1a0,iStack_178);
      uStack_170 = 2;
      uVar4 = (*(code *)*puStack_198)(uStack_19c);
      uStack_170 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStack_1a8);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStack_170 = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_04;
      }
      uStack_170 = 5;
      pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar13 == (System_String *)0x0) {
        uStack_170 = 6;
        pSVar13 = (System_String *)func_0x00e899f0();
      }
      uStack_170 = 7;
      bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStack_1a4,(void *)0x0);
      uVar15 = CONCAT44(puStack_1a0,&uStack_18c);
      uVar14 = 0x12;
      if (bVar3) {
        uStack_170 = 8;
        pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
        if (((*(byte *)(*piStack_1ac + 0xad) & 1) != 0) && (*(int *)(*piStack_1ac + 0x60) == 0)) {
          uStack_170 = 9;
          func_0x00e97f1c();
        }
        uStack_170 = 10;
        pSVar9 = System.String::Concat
                           ((void *)0x0,(System_String *)*puStack_1a4,pSStack_1b4,pSStack_1b0,
                            (void *)0x0);
        if (pSVar13 == (System_String *)0x0) {
          uStack_170 = 0xb;
          func_0x00e899f0();
          pSVar9 = extraout_r1_05;
          pSVar13 = extraout_r2_01;
        }
        uStack_170 = 0xc;
        bVar3 = System.String::Equals(pSVar13,pSVar9,(void *)0x0);
        uVar15 = CONCAT44(puStack_1a0,&uStack_18c);
        uVar14 = 0x12;
        if (bVar3) {
          uStack_170 = 0xd;
          pUVar11 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar8,(void *)0x0);
          if (pSStack_17c == (System_Collections_ArrayList *)0x0) {
            uStack_170 = 0xe;
            func_0x00e899f0();
          }
          uStack_170 = 0xf;
          func_0x00e97d5c(&uStack_194,0x1e,pSStack_17c);
          uStack_170 = 0x10;
          (*(code *)*puStack_190)(uStack_194,pUVar11);
          uVar14 = 0x12;
          uVar15 = CONCAT44(puStack_1a0,&uStack_18c);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_170 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_178,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_170 = 0xffffffff;
      func_0x00e97d9c(&uStack_184,0,*(undefined4 *)puVar1);
      uStack_170 = 0xffffffff;
      (*(code *)*puStack_180)(uStack_184);
    }
    if (pSStack_17c != (System_Collections_ArrayList *)0x0) {
      uStack_170 = 0xffffffff;
      func_0x00e97d5c(&uStack_184,0x17,pSStack_17c);
      uStack_170 = 0xffffffff;
      iVar6 = (*(code *)*puStack_180)(uStack_184);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar6) {
        iVar7 = 0;
        do {
          uStack_170 = 0xffffffff;
          func_0x00e97d5c(&uStack_184,0x15,pSStack_17c);
          uStack_170 = 0xffffffff;
          uVar4 = (*(code *)*puStack_180)(uStack_184,iVar7);
          uStack_170 = 0xffffffff;
          pUVar8 = (UnityEngine_Object *)func_0x00065ed8(uVar4,*(undefined4 *)puVar1);
          uStack_170 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar8,(void *)0x0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar6);
      }
      func_0x00e0bfa4(auStack_174);
      return;
    }
  }
  uStack_170 = 0xffffffff;
  func_0x00e899f0();
  uStack_170 = 0xffffffff;
  pUVar10 = (UnityEngine_Component *)func_0x00e0bfa0();
  aiStackY_1c8[0] = extraout_r3_00 << 4;
  aiStackY_1c8[1] = 0x66bb7;
  piStackY_234 = aiStackY_1c8;
  puStackY_22c = (undefined1 *)&pUStackY_290;
  uVar14 = (uint)bRam0141c444;
  puStackY_23c = PTR____gxx_personality_sj0_0127c070;
  puStackY_238 = &UNK_01257d78;
  puStackY_230 = &UNK_00066e55;
  bStackY_260 = (bool)extraout_r1;
  func_0x00e0bfbc(auStackY_254);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStackY_250 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStackY_250 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStackY_250 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStackY_250 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStackY_250 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStackY_250 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStackY_250 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStackY_250 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStackY_250 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    bRam0141c444 = 1;
  }
  iVar6 = -1;
  *(bool *)&pUVar10[1].klass = bStackY_260;
  uStackY_250 = 0xffffffff;
  pSStackY_25c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_250 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_25c,(void *)0x0);
  uStackY_250 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform(pUVar10,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStackY_250 = 0xffffffff;
    func_0x00e97d5c(&uStackY_268,4);
    uStackY_250 = 0xffffffff;
    iStackY_258 = (*(code *)*puStackY_264)(uStackY_268);
    if (iStackY_258 == 0) {
      uStackY_250 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar14 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStackY_270);
      puStackY_284 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_288 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_28c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_250 = uVar14;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStackY_258);
      uStackY_250 = 0xe;
      iVar6 = (*(code *)*puStackY_26c)(uStackY_270);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStackY_250 = 1;
      func_0x00e97d9c(&uStackY_280,0,*puStackY_284,iStackY_258);
      uStackY_250 = 2;
      uVar4 = (*(code *)*puStackY_27c)(uStackY_280);
      uStackY_250 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStackY_288);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStackY_250 = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_06;
      }
      uStackY_250 = 5;
      pUStackY_290 = (UnityEngine_GameObject *)pUVar8;
      pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar13 == (System_String *)0x0) {
        uStackY_250 = 6;
        pSVar13 = (System_String *)func_0x00e899f0();
      }
      uStackY_250 = 7;
      bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStackY_28c,(void *)0x0);
      uVar15 = CONCAT44(puStackY_284,&uStackY_270);
      uVar14 = 0xd;
      if (bVar3) {
        uStackY_250 = 8;
        pUStackY_290 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_290,(void *)0x0);
        if (pSStackY_25c == (System_Collections_ArrayList *)0x0) {
          uStackY_250 = 9;
          func_0x00e899f0();
        }
        uStackY_250 = 10;
        func_0x00e97d5c(&uStackY_278,0x1e,pSStackY_25c);
        uStackY_250 = 0xb;
        (*(code *)*puStackY_274)(uStackY_278,pUStackY_290);
        uVar14 = 0xd;
        uVar15 = CONCAT44(puStackY_284,&uStackY_270);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar6 = 0x71;
    uStackY_250 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStackY_258,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStackY_250 = 0xffffffff;
      func_0x00e97d9c(&uStackY_268,0,*(undefined4 *)puVar1);
      uStackY_250 = 0xffffffff;
      (*(code *)*puStackY_264)(uStackY_268);
    }
    if (pSStackY_25c != (System_Collections_ArrayList *)0x0) {
      uStackY_250 = 0xffffffff;
      func_0x00e97d5c(&uStackY_268,0x17,pSStackY_25c);
      uStackY_250 = 0xffffffff;
      puStackY_284 = (undefined4 *)(*(code *)*puStackY_264)(uStackY_268);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_284) {
        iVar6 = 0;
        puStackY_288 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_250 = 0xffffffff;
          func_0x00e97d5c(&uStackY_268,0x15,pSStackY_25c);
          uStackY_250 = 0xffffffff;
          uVar4 = (*(code *)*puStackY_264)(uStackY_268,iVar6);
          uStackY_250 = 0xffffffff;
          pUVar11 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStackY_288);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_250 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_250 = 0xffffffff;
          pSVar12 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
          uStackY_250 = 0xffffffff;
          pUVar10 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
          if (((pUVar10 == (UnityEngine_Component *)0x0) || (pUVar10->klass != *(void **)puVar2)) ||
             (pUVar10 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
          uStackY_250 = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar10,bStackY_260,(void *)0x0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)puStackY_284);
      }
      func_0x00e0bfa4(auStackY_254);
      return;
    }
LAB_00066fce:
    uStackY_250 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_250 = iVar6;
  func_0x00e899f0();
  uStackY_250 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_250 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_298[0] = extraout_r3_01 << 4;
  aiStackY_298[1] = 0x66ff5;
  piStackY_304 = aiStackY_298;
  puStackY_2fc = (undefined1 *)&pUStackY_360;
  uVar14 = (uint)bRam0141c448;
  puStackY_30c = PTR____gxx_personality_sj0_0127c070;
  puStackY_308 = &UNK_01257da0;
  puStackY_300 = &UNK_000672a9;
  bStackY_330 = (bool)extraout_r1_00;
  func_0x00e0bfbc(auStackY_324);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStackY_320 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStackY_320 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStackY_320 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStackY_320 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStackY_320 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStackY_320 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStackY_320 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStackY_320 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStackY_320 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar4;
    uStackY_320 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    bRam0141c448 = 1;
  }
  iVar7 = -1;
  *(bool *)((int)&((UnityEngine_Component *)(iVar6 >> 5))[1].klass + 1) = bStackY_330;
  uStackY_320 = 0xffffffff;
  pSStackY_32c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_320 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_32c,(void *)0x0);
  uStackY_320 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar6 >> 5),(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStackY_320 = 0xffffffff;
    func_0x00e97d5c(&uStackY_338,4);
    uStackY_320 = 0xffffffff;
    iStackY_328 = (*(code *)*puStackY_334)(uStackY_338);
    if (iStackY_328 == 0) {
      uStackY_320 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar14 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStackY_340);
      puStackY_354 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_358 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_35c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_320 = uVar14;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStackY_328);
      uStackY_320 = 0xe;
      iVar6 = (*(code *)*puStackY_33c)(uStackY_340);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStackY_320 = 1;
      func_0x00e97d9c(&uStackY_350,0,*puStackY_354,iStackY_328);
      uStackY_320 = 2;
      uVar4 = (*(code *)*puStackY_34c)(uStackY_350);
      uStackY_320 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStackY_358);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStackY_320 = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_07;
      }
      uStackY_320 = 5;
      pUStackY_360 = (UnityEngine_GameObject *)pUVar8;
      pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar13 == (System_String *)0x0) {
        uStackY_320 = 6;
        pSVar13 = (System_String *)func_0x00e899f0();
      }
      uStackY_320 = 7;
      bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStackY_35c,(void *)0x0);
      uVar15 = CONCAT44(puStackY_354,&uStackY_340);
      uVar14 = 0xd;
      if (bVar3) {
        uStackY_320 = 8;
        pUStackY_360 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_360,(void *)0x0);
        if (pSStackY_32c == (System_Collections_ArrayList *)0x0) {
          uStackY_320 = 9;
          func_0x00e899f0();
        }
        uStackY_320 = 10;
        func_0x00e97d5c(&uStackY_348,0x1e,pSStackY_32c);
        uStackY_320 = 0xb;
        (*(code *)*puStackY_344)(uStackY_348,pUStackY_360);
        uVar14 = 0xd;
        uVar15 = CONCAT44(puStackY_354,&uStackY_340);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStackY_320 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStackY_328,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStackY_320 = 0xffffffff;
      func_0x00e97d9c(&uStackY_338,0,*(undefined4 *)puVar1);
      uStackY_320 = 0xffffffff;
      (*(code *)*puStackY_334)(uStackY_338);
    }
    uStackY_320 = 0xffffffff;
    pUVar11 = UnityEngine.GameObject::Find
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
    uStackY_320 = 0xffffffff;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStackY_320 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar7 = -1;
      uStackY_320 = 0xffffffff;
      pSVar12 = System.Type::GetTypeFromHandle
                          ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                           (void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      uStackY_320 = 0xffffffff;
      pUVar10 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
      if (((pUVar10 != (UnityEngine_Component *)0x0) &&
          (pUVar10->klass == *(void **)PTR_DAT_0127c9a8)) &&
         (pUVar10 != (UnityEngine_Component *)0x0)) {
        uStackY_320 = 0xffffffff;
        UnityEngine.AudioSource::set_mute
                  ((UnityEngine_AudioSource *)pUVar10,bStackY_330,(void *)0x0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar7 = -1;
      if (pSStackY_32c != (System_Collections_ArrayList *)0x0) {
        uStackY_320 = 0xffffffff;
        func_0x00e97d5c(&uStackY_338,0x17,pSStackY_32c);
        uStackY_320 = 0xffffffff;
        puStackY_354 = (undefined4 *)(*(code *)*puStackY_334)(uStackY_338);
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStackY_354) {
          iVar7 = 0;
          puStackY_358 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStackY_320 = 0xffffffff;
            func_0x00e97d5c(&uStackY_338,0x15,pSStackY_32c);
            uStackY_320 = 0xffffffff;
            uVar4 = (*(code *)*puStackY_334)(uStackY_338,iVar7);
            uStackY_320 = 0xffffffff;
            pUVar11 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStackY_358);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStackY_320 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStackY_320 = 0xffffffff;
            pSVar12 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0)
            ;
            if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
            uStackY_320 = 0xffffffff;
            pUVar10 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
            if (((pUVar10 == (UnityEngine_Component *)0x0) || (pUVar10->klass != *(void **)puVar2))
               || (pUVar10 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
            uStackY_320 = 0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar10,bStackY_330,(void *)0x0);
            iVar7 = iVar7 + 1;
          } while (iVar7 < (int)puStackY_354);
        }
        func_0x00e0bfa4(auStackY_324);
        return;
      }
    }
LAB_000674d8:
    uStackY_320 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStackY_320 = iVar7;
  func_0x00e899f0();
  uStackY_320 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_320 = 0xffffffff;
  uVar15 = func_0x00e0bfa0();
  pvStackY_400 = (void *)((ulonglong)uVar15 >> 0x20);
  aiStackY_368[0] = extraout_r3_02 << 4;
  aiStackY_368[1] = 0x674ff;
  piStackY_3d4 = aiStackY_368;
  puStackY_3cc = (undefined1 *)&pUStackY_430;
  uVar14 = (uint)bRam0141c44c;
  puStackY_3dc = PTR____gxx_personality_sj0_0127c070;
  puStackY_3d8 = &UNK_01257dc8;
  puStackY_3d0 = &UNK_00067799;
  func_0x00e0bfbc(auStackY_3f4);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStackY_3f0 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStackY_3f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStackY_3f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStackY_3f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStackY_3f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStackY_3f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStackY_3f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStackY_3f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStackY_3f0 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    bRam0141c44c = 1;
  }
  iVar6 = -1;
  ((UnityEngine_Component *)uVar15)[1].monitor = pvStackY_400;
  uStackY_3f0 = 0xffffffff;
  pSStackY_3fc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_3f0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_3fc,(void *)0x0);
  uStackY_3f0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar15,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStackY_3f0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_408,4);
    uStackY_3f0 = 0xffffffff;
    iStackY_3f8 = (*(code *)*puStackY_404)(uStackY_408);
    if (iStackY_3f8 == 0) {
      uStackY_3f0 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar14 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStackY_410);
      puStackY_424 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_428 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_42c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_3f0 = uVar14;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStackY_3f8);
      uStackY_3f0 = 0xe;
      iVar6 = (*(code *)*puStackY_40c)(uStackY_410);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStackY_3f0 = 1;
      func_0x00e97d9c(&uStackY_420,0,*puStackY_424,iStackY_3f8);
      uStackY_3f0 = 2;
      uVar4 = (*(code *)*puStackY_41c)(uStackY_420);
      uStackY_3f0 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStackY_428);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStackY_3f0 = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_08;
      }
      uStackY_3f0 = 5;
      pUStackY_430 = (UnityEngine_GameObject *)pUVar8;
      pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar13 == (System_String *)0x0) {
        uStackY_3f0 = 6;
        pSVar13 = (System_String *)func_0x00e899f0();
      }
      uStackY_3f0 = 7;
      bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStackY_42c,(void *)0x0);
      uVar15 = CONCAT44(puStackY_424,&uStackY_410);
      uVar14 = 0xd;
      if (bVar3) {
        uStackY_3f0 = 8;
        pUStackY_430 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_430,(void *)0x0);
        if (pSStackY_3fc == (System_Collections_ArrayList *)0x0) {
          uStackY_3f0 = 9;
          func_0x00e899f0();
        }
        uStackY_3f0 = 10;
        func_0x00e97d5c(&uStackY_418,0x1e,pSStackY_3fc);
        uStackY_3f0 = 0xb;
        (*(code *)*puStackY_414)(uStackY_418,pUStackY_430);
        uVar14 = 0xd;
        uVar15 = CONCAT44(puStackY_424,&uStackY_410);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar6 = 0x71;
    uStackY_3f0 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStackY_3f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStackY_3f0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_408,0,*(undefined4 *)puVar1);
      uStackY_3f0 = 0xffffffff;
      (*(code *)*puStackY_404)(uStackY_408);
    }
    if (pSStackY_3fc != (System_Collections_ArrayList *)0x0) {
      uStackY_3f0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_408,0x17,pSStackY_3fc);
      uStackY_3f0 = 0xffffffff;
      puStackY_424 = (undefined4 *)(*(code *)*puStackY_404)(uStackY_408);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_424) {
        iVar6 = 0;
        puStackY_428 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_3f0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_408,0x15,pSStackY_3fc);
          uStackY_3f0 = 0xffffffff;
          uVar4 = (*(code *)*puStackY_404)(uStackY_408,iVar6);
          uStackY_3f0 = 0xffffffff;
          pUVar11 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStackY_428);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_3f0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_3f0 = 0xffffffff;
          pSVar12 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
          uStackY_3f0 = 0xffffffff;
          pUVar10 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
          if (((pUVar10 == (UnityEngine_Component *)0x0) || (pUVar10->klass != *(void **)puVar2)) ||
             (pUVar10 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
          uStackY_3f0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar10,(float)pvStackY_400,pvStackY_400);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)puStackY_424);
      }
      func_0x00e0bfa4(auStackY_3f4);
      return;
    }
LAB_00067916:
    uStackY_3f0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_3f0 = iVar6;
  func_0x00e899f0();
  uStackY_3f0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_3f0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_438[0] = extraout_r3_03 << 4;
  aiStackY_438[1] = 0x6793d;
  piStackY_4a4 = aiStackY_438;
  puStackY_49c = (undefined1 *)&pUStackY_500;
  uVar14 = (uint)bRam0141c450;
  puStackY_4ac = PTR____gxx_personality_sj0_0127c070;
  puStackY_4a8 = &UNK_01257df0;
  puStackY_4a0 = &UNK_00067bed;
  fStackY_4d0 = extraout_r1_09;
  func_0x00e0bfbc(auStackY_4c4);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStackY_4c0 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStackY_4c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStackY_4c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStackY_4c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStackY_4c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStackY_4c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStackY_4c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStackY_4c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStackY_4c0 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar4;
    uStackY_4c0 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    bRam0141c450 = 1;
  }
  iVar6 = -1;
  ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID
       = (int)fStackY_4d0;
  uStackY_4c0 = 0xffffffff;
  pSStackY_4cc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_4c0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_4cc,(void *)0x0);
  uStackY_4c0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200),(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  uStackY_4c0 = 0xffffffff;
  func_0x00e97d5c(&uStackY_4d8,4);
  uStackY_4c0 = 0xffffffff;
  iStackY_4c8 = (*(code *)*puStackY_4d4)(uStackY_4d8);
  if (iStackY_4c8 == 0) {
    uStackY_4c0 = 0xc;
    uVar15 = func_0x00e899f0();
  }
  else {
    uVar14 = 0xd;
    uVar15 = CONCAT44(PTR_DAT_0127c754,&uStackY_4e0);
    puStackY_4f4 = (undefined4 *)PTR_DAT_0127c754;
    puStackY_4f8 = (undefined4 *)PTR_DAT_0127ccbc;
    puStackY_4fc = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStackY_4c0 = uVar14;
    func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStackY_4c8);
    uStackY_4c0 = 0xe;
    iVar6 = (*(code *)*puStackY_4dc)(uStackY_4e0);
    puVar1 = PTR_DAT_0127c314;
    if (iVar6 == 0) break;
    uStackY_4c0 = 1;
    func_0x00e97d9c(&uStackY_4f0,0,*puStackY_4f4,iStackY_4c8);
    uStackY_4c0 = 2;
    uVar4 = (*(code *)*puStackY_4ec)(uStackY_4f0);
    uStackY_4c0 = 3;
    pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStackY_4f8);
    if (pUVar8 == (UnityEngine_Object *)0x0) {
      uStackY_4c0 = 4;
      func_0x00e899f0();
      pUVar8 = extraout_r1_10;
    }
    uStackY_4c0 = 5;
    pUStackY_500 = (UnityEngine_GameObject *)pUVar8;
    pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
    if (pSVar13 == (System_String *)0x0) {
      uStackY_4c0 = 6;
      pSVar13 = (System_String *)func_0x00e899f0();
    }
    uStackY_4c0 = 7;
    bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStackY_4fc,(void *)0x0);
    uVar15 = CONCAT44(puStackY_4f4,&uStackY_4e0);
    uVar14 = 0xd;
    if (bVar3) {
      uStackY_4c0 = 8;
      pUStackY_500 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUStackY_500,(void *)0x0);
      if (pSStackY_4cc == (System_Collections_ArrayList *)0x0) {
        uStackY_4c0 = 9;
        func_0x00e899f0();
      }
      uStackY_4c0 = 10;
      func_0x00e97d5c(&uStackY_4e8,0x1e,pSStackY_4cc);
      uStackY_4c0 = 0xb;
      (*(code *)*puStackY_4e4)(uStackY_4e8,pUStackY_500);
      uVar14 = 0xd;
      uVar15 = CONCAT44(puStackY_4f4,&uStackY_4e0);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStackY_4c0 = 0xffffffff;
  iVar6 = func_0x00e91ac4(iStackY_4c8,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar6 != 0) {
    uStackY_4c0 = 0xffffffff;
    func_0x00e97d9c(&uStackY_4d8,0,*(undefined4 *)puVar1);
    uStackY_4c0 = 0xffffffff;
    (*(code *)*puStackY_4d4)(uStackY_4d8);
  }
  uStackY_4c0 = 0xffffffff;
  pUVar11 = UnityEngine.GameObject::Find
                      ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
  uStackY_4c0 = 0xffffffff;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStackY_4c0 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar6 = -1;
    uStackY_4c0 = 0xffffffff;
    pSVar12 = System.Type::GetTypeFromHandle
                        ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                         (void *)0x0);
    if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    uStackY_4c0 = 0xffffffff;
    pUVar10 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
    if (((pUVar10 != (UnityEngine_Component *)0x0) && (pUVar10->klass == *(void **)PTR_DAT_0127c9a8)
        ) && (pUVar10 != (UnityEngine_Component *)0x0)) {
      uStackY_4c0 = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar10,fStackY_4d0,(void *)fStackY_4d0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar6 = -1;
    if (pSStackY_4cc != (System_Collections_ArrayList *)0x0) {
      uStackY_4c0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_4d8,0x17,pSStackY_4cc);
      uStackY_4c0 = 0xffffffff;
      puStackY_4f4 = (undefined4 *)(*(code *)*puStackY_4d4)(uStackY_4d8);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_4f4) {
        iVar6 = 0;
        puStackY_4f8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_4c0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_4d8,0x15,pSStackY_4cc);
          uStackY_4c0 = 0xffffffff;
          uVar4 = (*(code *)*puStackY_4d4)(uStackY_4d8,iVar6);
          uStackY_4c0 = 0xffffffff;
          pUVar11 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStackY_4f8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_4c0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_4c0 = 0xffffffff;
          pSVar12 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          uStackY_4c0 = 0xffffffff;
          pUVar10 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
          if (((pUVar10 == (UnityEngine_Component *)0x0) || (pUVar10->klass != *(void **)puVar2)) ||
             (pUVar10 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          uStackY_4c0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar10,fStackY_4d0,(void *)fStackY_4d0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)puStackY_4f4);
      }
      func_0x00e0bfa4(auStackY_4c4);
      return;
    }
  }
LAB_00067e24:
  uStackY_4c0 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStackY_4c0 = iVar6;
  func_0x00e899f0();
  uStackY_4c0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_4c0 = 0xffffffff;
  func_0x00e0bfa0();
  return;
}



// void EnemyBoss__TouchPlayer (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11e7c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::TouchPlayer(EnemyBoss *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds bounds;
  UnityEngine_Bounds bounds_00;
  bool bVar1;
  int iVar2;
  UnityEngine_Collider *pUVar3;
  Timer *__this_02;
  float *pfVar4;
  EnemyState *pEVar5;
  float speed;
  float speed_00;
  UnityEngine_Bounds aUStackY_cc8 [128];
  undefined4 in_stack_ffffff50;
  undefined8 in_stack_ffffff54;
  float in_stack_ffffff5c;
  void *in_stack_ffffff60;
  uint uStack_9c;
  UnityEngine_Bounds UStack_98;
  UnityEngine_Bounds UStack_80;
  UnityEngine_Bounds UStack_68;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined8 uStack_40;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d1a0 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar2;
    cRam0141d1a0 = '\x01';
  }
  fStack_4c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_48 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_44 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_38 = 0.0;
  fStack_50 = 0.0;
  uStack_28._0_4_ = 0.0;
  uStack_28._4_4_ = 0.0;
  uStack_40._0_4_ = 0.0;
  uStack_40._4_4_ = 0.0;
  pEVar5 = __this->state;
  fStack_34 = fStack_4c;
  fStack_30 = fStack_48;
  fStack_2c = fStack_44;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127cac4;
  }
  if (pEVar5 == *(EnemyState **)(*(int *)(iVar2 + 0x50) + 0x14)) {
    return;
  }
  if (__this->touchtimer == (Timer *)0x0) goto LAB_00122994;
  bVar1 = Timer::Ready(__this->touchtimer,(void *)0x0);
  if (!bVar1) {
    return;
  }
  func_0x00e97d5c(&uStack_20,0x2d,__this);
  iVar2 = (*(code *)*puStack_1c)(uStack_20);
  pfVar4 = &fStack_50;
  if (iVar2 == 1) {
    if (__this->flyBodyCollider == (UnityEngine_Collider *)0x0) goto LAB_00122994;
    UnityEngine.Collider::get_bounds(&UStack_68,__this->flyBodyCollider,(void *)0x0);
    fStack_38 = UStack_68.m_Center.x;
    fStack_34 = UStack_68.m_Center.y;
    fStack_30 = UStack_68.m_Center.z;
    fStack_2c = UStack_68.m_Extents.x;
    uStack_28._0_4_ = UStack_68.m_Extents.y;
    uStack_28._4_4_ = UStack_68.m_Extents.z;
    if ((__this->player == (Player *)0x0) ||
       (pUVar3 = Player::GetCollider(__this->player,(void *)0x0),
       pUVar3 == (UnityEngine_Collider *)0x0)) goto LAB_00122994;
    UnityEngine.Collider::get_bounds(&UStack_80,pUVar3,(void *)0x0);
    __this_00.m_Extents.z = UStack_80.m_Extents.y;
    __this_00.m_Extents.y = UStack_80.m_Extents.x;
    __this_00.m_Center.y = UStack_80.m_Center.x;
    __this_00.m_Center.x = (float)&fStack_38;
    __this_00.m_Center.z = UStack_80.m_Center.y;
    __this_00.m_Extents.x = UStack_80.m_Center.z;
    bounds.m_Center.y = 0.0;
    bounds.m_Center.x = UStack_80.m_Extents.z;
    bounds.m_Center.z = (float)in_stack_ffffff50;
    bounds.m_Extents.x = (float)(int)in_stack_ffffff54;
    bounds.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffff54 >> 0x20);
    bounds.m_Extents.z = in_stack_ffffff5c;
    bVar1 = UnityEngine.Bounds::Intersects(__this_00,bounds,in_stack_ffffff60);
    if (!bVar1) {
      return;
    }
    if (__this->player == (Player *)0x0) goto LAB_00122994;
    Player::OnHit(__this->player,__this->touchDamage,(void *)0x0);
    Enemy::CheckKnocked((Enemy *)__this,speed,(void *)__this->touchKnockSpeed);
    __this_02 = __this->touchtimer;
    if (__this_02 != (Timer *)0x0) goto LAB_00122986;
    func_0x00e899f0();
    pfVar4 = (float *)UStack_80.m_Extents.z;
  }
  if (__this->bodyCollider != (UnityEngine_Collider *)0x0) {
    UnityEngine.Collider::get_bounds(&UStack_98,__this->bodyCollider,(void *)0x0);
    *pfVar4 = UStack_98.m_Center.x;
    pfVar4[1] = UStack_98.m_Center.y;
    pfVar4[2] = UStack_98.m_Center.z;
    pfVar4[3] = UStack_98.m_Extents.x;
    uStack_40._0_4_ = UStack_98.m_Extents.y;
    uStack_40._4_4_ = UStack_98.m_Extents.z;
    if ((__this->player != (Player *)0x0) &&
       (pUVar3 = Player::GetCollider(__this->player,(void *)0x0),
       pUVar3 != (UnityEngine_Collider *)0x0)) {
      UnityEngine.Collider::get_bounds(aUStackY_cc8 + 0x81,pUVar3,(void *)0x0);
      __this_01.m_Extents.z = (float)in_stack_ffffff60;
      __this_01.m_Extents.y = in_stack_ffffff5c;
      __this_01.m_Center.y = (float)in_stack_ffffff50;
      __this_01.m_Center.x = (float)&fStack_50;
      __this_01.m_Center.z = (float)(int)in_stack_ffffff54;
      __this_01.m_Extents.x = (float)(int)((ulonglong)in_stack_ffffff54 >> 0x20);
      bounds_00.m_Center.y = 0.0;
      bounds_00.m_Center.x = (float)uStack_9c;
      bounds_00.m_Center.z = (float)in_stack_ffffff50;
      bounds_00.m_Extents.x = (float)(int)in_stack_ffffff54;
      bounds_00.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffff54 >> 0x20);
      bounds_00.m_Extents.z = in_stack_ffffff5c;
      bVar1 = UnityEngine.Bounds::Intersects(__this_01,bounds_00,in_stack_ffffff60);
      if (!bVar1) {
        return;
      }
      if (__this->player != (Player *)0x0) {
        Player::OnHit(__this->player,__this->touchDamage,(void *)0x0);
        Enemy::CheckKnocked((Enemy *)__this,speed_00,(void *)__this->touchKnockSpeed);
        __this_02 = __this->touchtimer;
        if (__this_02 != (Timer *)0x0) {
LAB_00122986:
          Timer::Do(__this_02,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_00122994:
  func_0x00e899f0();
  return;
}



// bool EnemyBoss__CanTurn (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11e998

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemyBoss::CanTurn(EnemyBoss *__this,void *method)

{
  return true;
}



// bool EnemyBoss__NeedMoveDown (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11e99c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemyBoss::NeedMoveDown(EnemyBoss *__this,void *method)

{
  return true;
}



// void EnemyBoss__FindNewTarget (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11e9a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::FindNewTarget(EnemyBoss *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  Lobby *__this_00;
  int iVar4;
  RemotePlayer *__this_01;
  GameApp *__this_02;
  GameWorld *__this_03;
  UnityEngine_Transform *pUVar5;
  void *__this_04;
  undefined4 extraout_r0;
  Timer *pTVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  UnityEngine_Vector3 UVar12;
  undefined8 extraout_var;
  undefined1 auVar13 [12];
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined8 uStack_64;
  undefined4 uStack_5c;
  int iStack_58;
  uint uStack_54;
  uint uStack_50;
  int ***pppiStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  int iStack_3c;
  uint uStack_38;
  int **ppiStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  EnemyBoss *pEStack_24;
  int iStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  iVar7 = Enemy::GetNearestPlayer((Enemy *)__this,(void *)0x0);
  if (cRam0141d134 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc,iVar7,0);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141d134 = '\x01';
  }
  if (iVar7 == 0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (Lobby *)0x0) {
    iVar4 = Lobby::GetChannelID(__this_00,(void *)0x0);
    if (iVar4 == iVar7) {
      __this_01 = (RemotePlayer *)__this->player;
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((__this_02 == (GameApp *)0x0) ||
         (__this_03 = GameApp::GetGameWorld(__this_02,(void *)0x0), __this_03 == (GameWorld *)0x0))
      goto LAB_0010a6d0;
      __this_01 = GameWorld::GetRemotePlayerByUserID(__this_03,iVar7,(void *)0x0);
    }
    __this->targetPlayer = (Player *)__this_01;
    if (__this_01 != (RemotePlayer *)0x0) {
      pUVar5 = Player::GetTransform((Player *)__this_01,(void *)0x0);
      __this->target = pUVar5;
      return;
    }
  }
LAB_0010a6d0:
  iVar4 = func_0x00e899f0();
  uStack_18 = 0x10a6d5;
  uVar9 = 0x141cf78;
  pEStack_24 = __this;
  iStack_20 = iVar7;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (cRam0141cf78 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127d7e8;
  }
  else {
    iVar7 = func_0x00e8e7f8(0x196);
    *(int *)PTR_DAT_0127d7e8 = iVar7;
    cRam0141cf78 = '\x01';
  }
  if (*(int **)(iVar4 + 0x360) != (int *)0x0) {
    iVar8 = **(int **)(iVar4 + 0x360);
    uVar9 = (uint)*(byte *)(iVar8 + 0xa8);
    if ((*(byte *)(iVar7 + 0xa8) <= uVar9) &&
       (*(int *)(*(int *)(iVar8 + 0x58) + (uint)*(byte *)(iVar7 + 0xa8) * 4 + -4) == iVar7)) {
      func_0x00e97d5c(&uStack_2c,0x3b);
      (*(code *)*puStack_28)(uStack_2c);
      return;
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_30 = 0x10a751;
  uVar10 = 0x141cf7c;
  iStack_3c = iVar4;
  uStack_38 = uVar9;
  ppiStack_34 = &piStack_1c;
  if (cRam0141cf7c == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127d7e8;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x196);
    *(int *)PTR_DAT_0127d7e8 = iVar4;
    cRam0141cf7c = '\x01';
  }
  if (*(int **)(iVar7 + 0x360) != (int *)0x0) {
    iVar8 = **(int **)(iVar7 + 0x360);
    uVar10 = (uint)*(byte *)(iVar8 + 0xa8);
    if ((*(byte *)(iVar4 + 0xa8) <= uVar10) &&
       (*(int *)(*(int *)(iVar8 + 0x58) + (uint)*(byte *)(iVar4 + 0xa8) * 4 + -4) == iVar4)) {
      func_0x00e97d5c(&uStack_44,0x3c);
      (*(code *)*puStack_40)(uStack_44);
      return;
    }
  }
  __this_04 = (void *)func_0x00e899f0();
  uStack_48 = 0x10a7cd;
  uStack_54 = iVar7;
  uStack_50 = uVar10;
  pppiStack_4c = &ppiStack_34;
  if (cRam0141cf80 == '\0') {
    uVar3 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    cRam0141cf80 = '\x01';
  }
  uVar3 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,4);
  *(undefined4 *)((int)__this_04 + 0x1fc) = uVar3;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar9 = uStack_50;
  iStack_58 = uStack_54;
  uStack_50 = 0x141d134;
  uStack_54 = uVar9;
  if (cRam0141d104 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141d104 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(undefined4 *)((int)__this_04 + 0x90) = extraout_r0;
  puVar1 = PTR_DAT_0127c980;
  *(undefined4 *)((int)__this_04 + 0xd0) = 0xc2c80000;
  iVar7 = *(int *)puVar1;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar1;
  }
  puVar2 = PTR_DAT_0127ccb4;
  *(undefined4 *)((int)__this_04 + 0xd4) = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x5c);
  *(undefined4 *)((int)__this_04 + 0xdc) = 0x42c80000;
  *(undefined4 *)((int)__this_04 + 0x104) = 0xffffffff;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  *(Timer **)((int)__this_04 + 0x108) = pTVar6;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  *(Timer **)((int)__this_04 + 0x15c) = pTVar6;
  UVar12 = UnityEngine.Vector3::get_zero(&uStack_64,(void *)0x0);
  puVar1 = PTR_DAT_0127cb44;
  uVar11 = UVar12._4_8_;
  *(undefined4 *)((int)__this_04 + 0x170) = uStack_5c;
  *(undefined8 *)((int)__this_04 + 0x168) = uStack_64;
  iVar7 = *(int *)puVar1;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar1;
    uVar11 = extraout_var;
  }
  auVar13._0_4_ = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x4c);
  auVar13._4_8_ = uVar11;
  uVar11 = FixedToFP(auVar13._0_8_,0,0,0,0x20);
  *(int *)((int)__this_04 + 0x174) = (int)uVar11;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  *(Timer **)((int)__this_04 + 0x17c) = pTVar6;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  *(Timer **)((int)__this_04 + 0x1a0) = pTVar6;
  UnityEngine.Vector3::get_zero(&uStack_70,(void *)0x0);
  *(undefined4 *)((int)__this_04 + 0x1ac) = uStack_68;
  *(undefined8 *)((int)__this_04 + 0x1a4) = uStack_70;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  *(Timer **)((int)__this_04 + 0x1b4) = pTVar6;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  *(Timer **)((int)__this_04 + 0x1bc) = pTVar6;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  *(Timer **)((int)__this_04 + 0x1c4) = pTVar6;
  System.Object::_ctor(__this_04,(void *)0x0);
  return;
}



// void EnemyBoss__DoShoutAudio (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11e9bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::DoShoutAudio(EnemyBoss *__this,void *method)

{
  return;
}



// void EnemyBoss__DoLogic (EnemyBoss_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x11e9c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::DoLogic(EnemyBoss *__this,float deltaTime,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Transform *pUVar4;
  void *pvVar5;
  UnityEngine_Transform *method_00;
  int iVar6;
  UnityEngine_Collider *pUVar7;
  Lobby *__this_00;
  UnityEngine_Object *x;
  uint uVar8;
  UnityEngine_GameObject *__this_01;
  float extraout_s0;
  UnityEngine_Vector3 UVar9;
  undefined1 auVar10 [12];
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  undefined1 auVar11 [12];
  undefined1 auVar12 [12];
  UnityEngine_Vector3 a_00;
  undefined1 auVar13 [12];
  UnityEngine_Vector3 current;
  float x_00;
  float x_01;
  float extraout_s3;
  float d;
  float d_00;
  float x_02;
  float d_01;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  float y;
  float y_00;
  undefined4 extraout_s4;
  float y_01;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float z;
  float z_00;
  float extraout_s5;
  float z_01;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float maxRadiansDelta;
  float maxMagnitudeDelta;
  undefined8 unaff_d9;
  undefined4 uVar15;
  undefined8 uVar14;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 target;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 a_01;
  void *apvStack_174 [3];
  UnityEngine_Transform UStack_168;
  UnityEngine_Transform UStack_150;
  UnityEngine_Transform UStack_138;
  undefined1 auStack_120 [12];
  UnityEngine_Transform UStack_114;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined1 auStack_fc [24];
  UnityEngine_Transform UStack_e4;
  undefined1 auStack_cc [12];
  undefined1 auStack_c0 [12];
  void *apvStack_b4 [3];
  undefined1 auStack_a8 [12];
  undefined1 auStack_9c [24];
  void *pvStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  void *pvStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 auStack_6c [24];
  UnityEngine_Transform UStack_54;
  undefined4 *puStack_44;
  
  uVar15 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  if (cRam0141d1a4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    cRam0141d1a4 = '\x01';
    deltaTime = extraout_s0;
  }
  Enemy::DoLogic((Boomer *)__this,deltaTime,method);
  if (__this->hasShadow != false) {
    if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00122ef0;
    UnityEngine.Transform::get_position(&UStack_54,__this->enemyTransform);
    if (__this->shadow == (UnityEngine_GameObject *)0x0) goto LAB_00122ef0;
    pUVar4 = UnityEngine.GameObject::get_transform(__this->shadow,(void *)0x0);
    if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00122ef0;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStack_6c + 0xc),__this->enemyTransform);
    if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00122ef0;
    UVar9 = UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)auStack_6c,__this->enemyTransform);
    uStack_74 = 0;
    pvStack_78 = (void *)0x0;
    uStack_70 = 0;
    UnityEngine.Vector3::_ctor(UVar9,x_00,y,z,&pvStack_78);
    if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_00122ef0;
    UnityEngine.Transform::set_position(pUVar4,UVar9,pvStack_78);
    if (__this->shadow == (UnityEngine_GameObject *)0x0) goto LAB_00122ef0;
    uVar14 = FloatVectorAdd(CONCAT44(uVar15,(float)UStack_54.monitor / 40.0),0x3f8000003f800000,2);
    uVar15 = (undefined4)((ulonglong)uVar14 >> 0x20);
    pUVar4 = UnityEngine.GameObject::get_transform(__this->shadow,(void *)0x0);
    uStack_80 = 0;
    pvStack_84 = (void *)0x0;
    uStack_7c = 0;
    UnityEngine.Vector3::_ctor(UVar9,x_01,y_00,z_00,&pvStack_84);
    if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_00122ef0;
    UnityEngine.Transform::set_localScale(pUVar4,UVar9,pvStack_84);
  }
  pvVar5 = __this->trails;
  if (pvVar5 != (void *)0x0) {
    for (uVar8 = 0; (int)uVar8 < (int)*(uint *)((int)pvVar5 + 0xc); uVar8 = uVar8 + 1) {
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_01 = *(UnityEngine_GameObject **)((int)pvVar5 + uVar8 * 4 + 0x10);
      if (__this_01 == (UnityEngine_GameObject *)0x0) goto LAB_00122ef0;
      pUVar4 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
      method_00 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
      if (method_00 == (UnityEngine_Transform *)0x0) goto LAB_00122ef0;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_9c + 0xc),method_00);
      if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00122ef0;
      UVar9 = UnityEngine.Transform::get_forward
                        ((UnityEngine_Transform *)auStack_9c,__this->enemyTransform);
      a_01.z = extraout_s3;
      a_01.x = UVar9.y;
      a_01.y = UVar9.z;
      UVar9 = UnityEngine.Vector3::op_Multiply(auStack_a8,UVar9.x,a_01,(void *)0x0);
      b.y = (float)extraout_s4;
      b.x = (float)a_01.z;
      b.z = extraout_s5;
      UVar9 = UnityEngine.Vector3::op_Subtraction(apvStack_b4,UVar9,b,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_00122ef0;
      UnityEngine.Transform::LookAt(pUVar4,UVar9,apvStack_b4[0]);
    }
  }
  func_0x00e97d5c(&UStack_54.m_UnityRuntimeReferenceData.cachedPtr,0x2e,__this);
  (*(code *)*puStack_44)(UStack_54.m_UnityRuntimeReferenceData.cachedPtr);
  if (__this->enableGravity != false) {
    func_0x00e97d5c(&UStack_54.m_UnityRuntimeReferenceData.cachedPtr,0x30,__this);
    iVar6 = (*(code *)*puStack_44)(UStack_54.m_UnityRuntimeReferenceData.cachedPtr);
    if (iVar6 == 1) {
      if (__this->enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_00122ef0;
      pUVar7 = UnityEngine.GameObject::get_collider(__this->enemyObject,(void *)0x0);
      x = (UnityEngine_Object *)0x0;
      if ((pUVar7 != (UnityEngine_Collider *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127ca48))
      {
        x = (UnityEngine_Object *)pUVar7;
      }
      bVar2 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar2) {
        UVar9 = UnityEngine.Vector3::get_down(auStack_c0,(void *)0x0);
        auVar10._4_8_ = UVar9._4_8_;
        auVar10._0_4_ = __this->downSpeed;
        a._0_8_ = auVar10._0_8_;
        a.z = UVar9.z;
        UVar9 = UnityEngine.Vector3::op_Multiply(auStack_cc,a,d,(void *)0x0);
        UVar9 = UnityEngine.Vector3::op_Multiply
                          (&UStack_e4.m_UnityRuntimeReferenceData.cachedPtr,UVar9,d_00,(void *)0x0);
        if (x == (UnityEngine_Object *)0x0) goto LAB_00122ef0;
        UnityEngine.CharacterController::Move
                  ((UnityEngine_CharacterController *)x,UVar9,
                   UStack_e4.m_UnityRuntimeReferenceData.cachedPtr);
      }
      if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00122ef0;
      UVar9 = UnityEngine.Transform::get_position(&UStack_e4,__this->enemyTransform);
      puVar1 = PTR_DAT_0127cb44;
      uVar14 = UVar9._4_8_;
      iVar6 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar1;
        uVar14 = extraout_var;
      }
      auVar11._0_4_ = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x4c);
      auVar11._4_8_ = uVar14;
      uVar14 = FixedToFP(auVar11._0_8_,0,0,0,0x20);
      uVar14 = FloatVectorAdd(uVar14,CONCAT44(method,0x3dcccccd),2);
      if ((float)UStack_e4.monitor < (float)uVar14) {
        pUVar4 = __this->enemyTransform;
        if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_00122ef0;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_fc + 0xc),pUVar4);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00122ef0;
        uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x4c);
        UVar9 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)auStack_fc,__this->enemyTransform);
        uVar14 = FixedToFP(CONCAT44(uVar15,uVar3),0,0,0,0x20);
        uStack_104 = 0;
        UStack_114.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
        UVar9._0_8_ = FloatVectorAdd(uVar14,CONCAT44(method,0x3dcccccd),2);
        uStack_100 = 0;
        UnityEngine.Vector3::_ctor
                  (UVar9,x_02,y_01,z_01,&UStack_114.m_UnityRuntimeReferenceData.cachedPtr);
        UnityEngine.Transform::set_position
                  (pUVar4,UVar9,UStack_114.m_UnityRuntimeReferenceData.cachedPtr);
      }
    }
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (Lobby *)0x0) {
    bVar2 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
    if ((!bVar2) && (__this->currentDeltaCount < __this->maxDeltaCount)) {
      pUVar4 = __this->enemyTransform;
      if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_00122ef0;
      UVar9 = UnityEngine.Transform::get_position(&UStack_114,pUVar4);
      auVar12._4_8_ = UVar9._4_8_;
      auVar12._0_4_ = __this->maxDeltaCount;
      a_00.z = UVar9.z;
      a_00._0_8_ = FixedToFP(auVar12._0_8_,0,0,0,0x20);
      UVar9 = UnityEngine.Vector3::op_Division(auStack_120,a_00,d_01,(void *)0x0);
      b_00.y = (float)extraout_s4_00;
      b_00.x = (float)extraout_s3_00;
      b_00.z = extraout_s5_00;
      UVar9 = UnityEngine.Vector3::op_Addition
                        (&UStack_138.m_UnityRuntimeReferenceData.cachedPtr,UVar9,b_00,(void *)0x0);
      UnityEngine.Transform::set_position
                (pUVar4,UVar9,UStack_138.m_UnityRuntimeReferenceData.cachedPtr);
      __this->currentDeltaCount = __this->currentDeltaCount + 1;
    }
    func_0x00e97d5c(&UStack_54.m_UnityRuntimeReferenceData.cachedPtr,0x2f,__this);
    iVar6 = (*(code *)*puStack_44)(UStack_54.m_UnityRuntimeReferenceData.cachedPtr);
    if (iVar6 != 1) {
      return;
    }
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar9 = UnityEngine.Transform::get_position(&UStack_138,__this->enemyTransform);
      b_01.y = (float)extraout_s4_01;
      b_01.x = (float)extraout_s3_01;
      b_01.z = extraout_s5_01;
      UnityEngine.Vector3::op_Subtraction
                (&UStack_150.m_UnityRuntimeReferenceData.cachedPtr,UVar9,b_01,(void *)0x0);
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        UVar9 = UnityEngine.Transform::get_forward(&UStack_150,__this->enemyTransform);
        auVar13._4_8_ = UVar9._4_8_;
        auVar13._0_4_ = __this->maxTurnRadian;
        current._0_8_ = auVar13._0_8_;
        current.z = UVar9.z;
        target.y = (float)extraout_s4_02;
        target.x = (float)extraout_s3_02;
        target.z = extraout_s5_02;
        UnityEngine.Vector3::RotateTowards
                  (&UStack_168.m_UnityRuntimeReferenceData.cachedPtr,current,target,maxRadiansDelta,
                   maxMagnitudeDelta,(void *)0x0);
        pUVar4 = __this->enemyTransform;
        if (pUVar4 != (UnityEngine_Transform *)0x0) {
          UVar9 = UnityEngine.Transform::get_position(&UStack_168,pUVar4);
          b_02.y = (float)extraout_s4_03;
          b_02.x = (float)extraout_s3_03;
          b_02.z = extraout_s5_03;
          UVar9 = UnityEngine.Vector3::op_Addition(apvStack_174,UVar9,b_02,(void *)0x0);
          UnityEngine.Transform::LookAt(pUVar4,UVar9,apvStack_174[0]);
          return;
        }
      }
    }
  }
LAB_00122ef0:
  func_0x00e899f0();
  return;
}



// void EnemyBoss__FindPath (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11eef8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::FindPath(EnemyBoss *__this,void *method)

{
  return;
}



// void EnemyBoss__DoMove (EnemyBoss_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x11eefc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::DoMove(EnemyBoss *__this,float deltaTime,void *method)

{
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Collider *pUVar4;
  int iVar5;
  undefined4 extraout_r0;
  void *method_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  UnityEngine_Object *x;
  float extraout_s0;
  undefined4 extraout_s1;
  float d;
  float d_00;
  float x_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float y;
  undefined4 extraout_s4;
  float z;
  float extraout_s5;
  undefined8 uVar6;
  UnityEngine_Vector3 UVar7;
  UnityEngine_Vector3 to;
  void *apvStack_ac [3];
  undefined1 auStack_a0 [24];
  UnityEngine_Transform UStack_88;
  undefined4 uStack_78;
  undefined4 uStack_74;
  void *apvStack_48 [3];
  undefined1 auStack_3c [12];
  UnityEngine_Transform UStack_30;
  undefined4 *puStack_20;
  
  if (cRam0141d1a8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar3;
    cRam0141d1a8 = '\x01';
    deltaTime = extraout_s0;
  }
  func_0x00e97d5c(deltaTime,&UStack_30.m_UnityRuntimeReferenceData.cachedPtr,0x18,__this);
  (*(code *)*puStack_20)(UStack_30.m_UnityRuntimeReferenceData.cachedPtr);
  if (__this->enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_00123000;
  pUVar4 = UnityEngine.GameObject::get_collider(__this->enemyObject,(void *)0x0);
  x = (UnityEngine_Object *)0x0;
  if ((pUVar4 != (UnityEngine_Collider *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127ca48)) {
    x = (UnityEngine_Object *)pUVar4;
  }
  bVar2 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00123000;
    UVar7 = UnityEngine.Transform::get_forward(&UStack_30,__this->enemyTransform);
    UVar1.y = UVar7.y;
    UVar1.x = __this->runSpeed;
    UVar1.z = UVar7.z;
    UVar1 = UnityEngine.Vector3::op_Multiply(auStack_3c,UVar1,d,(void *)0x0);
    UVar1 = UnityEngine.Vector3::op_Multiply(apvStack_48,UVar1,d_00,(void *)0x0);
    if (x == (UnityEngine_Object *)0x0) goto LAB_00123000;
    UnityEngine.CharacterController::Move((UnityEngine_CharacterController *)x,UVar1,apvStack_48[0])
    ;
  }
  if (__this->walkAudioTimer != (Timer *)0x0) {
    bVar2 = Timer::Ready(__this->walkAudioTimer,(void *)0x0);
    if (bVar2) {
      PlaySound(__this,__this->walkAudioName,method_00);
      if (__this->walkAudioTimer == (Timer *)0x0) goto LAB_00123000;
      Timer::Do(__this->walkAudioTimer,(void *)0x0);
    }
    return;
  }
LAB_00123000:
  uVar6 = func_0x00e899f0();
  iVar5 = (int)uVar6;
  uStack_78 = 0;
  UStack_88.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_74 = 0;
  *(int *)(iVar5 + 0x208) = (int)((ulonglong)uVar6 >> 0x20);
  *(undefined4 *)(iVar5 + 0x20c) = extraout_r2;
  *(undefined4 *)(iVar5 + 0x210) = extraout_r3;
  if (*(void **)(iVar5 + 0xc) != (void *)0x0) {
    UnityEngine.Transform::get_forward(&UStack_88,*(void **)(iVar5 + 0xc));
    if (*(void **)(iVar5 + 0xc) != (void *)0x0) {
      UVar1 = UnityEngine.Transform::get_forward
                        ((UnityEngine_Transform *)(auStack_a0 + 0xc),*(void **)(iVar5 + 0xc));
      UnityEngine.Vector3::_ctor(UVar1,x_00,y,z,&UStack_88.m_UnityRuntimeReferenceData.cachedPtr);
      if (*(void **)(iVar5 + 0xc) != (void *)0x0) {
        UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)auStack_a0,*(void **)(iVar5 + 0xc));
        UVar7.y = (float)extraout_s4;
        UVar7.x = (float)extraout_s3;
        UVar7.z = extraout_s5;
        UVar1 = UnityEngine.Vector3::op_Subtraction(apvStack_ac,UVar1,UVar7,(void *)0x0);
        to.y = (float)UVar7.y;
        to.x = (float)extraout_s3_00;
        to.z = UVar7.z;
        UnityEngine.Vector3::Angle((void *)0x0,UVar1,to,apvStack_ac[0]);
        uVar6 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0) & 0x7fffffff7fffffff,
                                CONCAT44(extraout_s1,0x3c8efa35),2,0x20);
        uVar6 = FloatVectorMult(uVar6,CONCAT44(extraout_s3_01,*(undefined4 *)(iVar5 + 0x274)),2,0x20
                               );
        *(int *)(iVar5 + 0x228) = (int)uVar6;
        return;
      }
    }
  }
  func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void EnemyBoss__LookAtPoint (EnemyBoss_o* __this, UnityEngine_Vector3_o targetPoint, const MethodInfo* method);
// RVA 0x11f004

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::LookAtPoint(EnemyBoss *__this,UnityEngine_Vector3 targetPoint,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined4 extraout_r0;
  float in_r2;
  float in_r3;
  undefined4 extraout_s1;
  float x;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float y;
  undefined4 extraout_s4;
  float z;
  float extraout_s5;
  undefined8 uVar2;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 to;
  void *apvStack_58 [3];
  undefined1 auStack_4c [24];
  UnityEngine_Transform UStack_34;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_24 = 0;
  UStack_34.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_20 = 0;
  (__this->targetToLookAt).x = (float)method;
  (__this->targetToLookAt).y = in_r2;
  (__this->targetToLookAt).z = in_r3;
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_forward(&UStack_34,__this->enemyTransform);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_forward
                        ((UnityEngine_Transform *)(auStack_4c + 0xc),__this->enemyTransform);
      UnityEngine.Vector3::_ctor(UVar1,x,y,z,&UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)auStack_4c,__this->enemyTransform);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UVar1 = UnityEngine.Vector3::op_Subtraction(apvStack_58,UVar1,b,(void *)0x0);
        to.y = (float)b.y;
        to.x = (float)extraout_s3_00;
        to.z = b.z;
        UnityEngine.Vector3::Angle((void *)0x0,UVar1,to,apvStack_58[0]);
        uVar2 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0) & 0x7fffffff7fffffff,
                                CONCAT44(extraout_s1,0x3c8efa35),2,0x20);
        uVar2 = FloatVectorMult(uVar2,CONCAT44(extraout_s3_01,__this->turnSpeed),2,0x20);
        __this->maxTurnRadian = (float)uVar2;
        return;
      }
    }
  }
  func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool EnemyBoss__CouldEnterAttackState (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11f0c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemyBoss::CouldEnterAttackState(EnemyBoss *__this,void *method)

{
  return false;
}



// void EnemyBoss__UpdatePosition (EnemyBoss_o* __this, UnityEngine_Vector3_o position, const MethodInfo* method);
// RVA 0x11f0cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::UpdatePosition(EnemyBoss *__this,UnityEngine_Vector3 position,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  Lobby *__this_00;
  UnityEngine_Transform *pUVar4;
  undefined4 uVar5;
  UnityEngine_GameObject *pUVar6;
  UnityEngine_GUILayer *pUVar7;
  uint uVar8;
  float fVar9;
  float extraout_s0;
  UnityEngine_Vector3 a;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined8 uVar10;
  UnityEngine_Vector3 b;
  undefined8 uStack_38;
  float fStack_30;
  undefined1 auStack_2c [12];
  
  fVar9 = position.x;
  if (cRam0141d1ac == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar3;
    cRam0141d1ac = '\x01';
    fVar9 = extraout_s0;
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c(fVar9);
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (Lobby *)0x0) {
    bVar2 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
    if (bVar2) {
      return;
    }
    pUVar4 = Enemy::GetTransform((Enemy *)__this,(void *)0x0);
    if (pUVar4 != (UnityEngine_Transform *)0x0) {
      a = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_2c,pUVar4);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UnityEngine.Vector3::op_Subtraction(&uStack_38,a,b,(void *)0x0);
      (__this->deltaPosition).z = fStack_30;
      (__this->deltaPosition).x = (float)(undefined4)uStack_38;
      (__this->deltaPosition).y = (float)uStack_38._4_4_;
      __this->currentDeltaCount = 0;
      return;
    }
  }
  uVar10 = func_0x00e899f0();
  if (cRam0141d1b0 == '\0') {
    uVar5 = func_0x00e8e864(0x8000013a);
    *(undefined4 *)PTR_DAT_0127d698 = uVar5;
    cRam0141d1b0 = '\x01';
  }
  puVar1 = PTR_DAT_0127d698;
  iVar3 = *(int *)((int)uVar10 + 0x200);
  if ((int)((ulonglong)uVar10 >> 0x20) == 0) {
    if (iVar3 != 0) {
      uVar8 = 0;
      while( true ) {
        if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar8) {
          return;
        }
        if (*(uint *)(iVar3 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar6 = *(UnityEngine_GameObject **)(iVar3 + 0x10 + uVar8 * 4);
        if ((((pUVar6 == (UnityEngine_GameObject *)0x0) ||
             (pUVar4 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0),
             pUVar4 == (UnityEngine_Transform *)0x0)) ||
            (pUVar4 = UnityEngine.Transform::GetChild(pUVar4,0,(void *)0x0),
            pUVar4 == (UnityEngine_Transform *)0x0)) ||
           (pUVar7 = UnityEngine.Component::GetComponent<GUILayer>
                               ((UnityEngine_Component *)pUVar4,*(void **)puVar1),
           pUVar7 == (UnityEngine_GUILayer *)0x0)) break;
        UnityEngine.ParticleEmitter::set_emit
                  ((UnityEngine_ParticleEmitter *)pUVar7,false,(void *)0x0);
        uVar8 = uVar8 + 1;
      }
    }
  }
  else if (iVar3 != 0) {
    uVar8 = 0;
    while( true ) {
      if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar8) {
        return;
      }
      if (*(uint *)(iVar3 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar6 = *(UnityEngine_GameObject **)(iVar3 + 0x10 + uVar8 * 4);
      if (((pUVar6 == (UnityEngine_GameObject *)0x0) ||
          (pUVar4 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0),
          pUVar4 == (UnityEngine_Transform *)0x0)) ||
         ((pUVar4 = UnityEngine.Transform::GetChild(pUVar4,0,(void *)0x0),
          pUVar4 == (UnityEngine_Transform *)0x0 ||
          (pUVar7 = UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)pUVar4,*(void **)puVar1),
          pUVar7 == (UnityEngine_GUILayer *)0x0)))) break;
      UnityEngine.ParticleEmitter::set_emit((UnityEngine_ParticleEmitter *)pUVar7,true,(void *)0x0);
      uVar8 = uVar8 + 1;
    }
  }
  func_0x00e899f0();
  return;
}



// void EnemyBoss__EnableTrailEffect (EnemyBoss_o* __this, bool bEnable, const MethodInfo* method);
// RVA 0x11f18c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::EnableTrailEffect(EnemyBoss *__this,bool bEnable,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_GUILayer *pUVar5;
  void *pvVar6;
  uint uVar7;
  
  if (cRam0141d1b0 == '\0') {
    uVar2 = func_0x00e8e864(0x8000013a);
    *(undefined4 *)PTR_DAT_0127d698 = uVar2;
    cRam0141d1b0 = '\x01';
  }
  puVar1 = PTR_DAT_0127d698;
  pvVar6 = __this->trails;
  if (bEnable) {
    if (pvVar6 != (void *)0x0) {
      uVar7 = 0;
      while( true ) {
        if ((int)*(uint *)((int)pvVar6 + 0xc) <= (int)uVar7) {
          return;
        }
        if (*(uint *)((int)pvVar6 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar3 = *(UnityEngine_GameObject **)((int)pvVar6 + uVar7 * 4 + 0x10);
        if (((pUVar3 == (UnityEngine_GameObject *)0x0) ||
            (pUVar4 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0),
            pUVar4 == (UnityEngine_Transform *)0x0)) ||
           ((pUVar4 = UnityEngine.Transform::GetChild(pUVar4,0,(void *)0x0),
            pUVar4 == (UnityEngine_Transform *)0x0 ||
            (pUVar5 = UnityEngine.Component::GetComponent<GUILayer>
                                ((UnityEngine_Component *)pUVar4,*(void **)puVar1),
            pUVar5 == (UnityEngine_GUILayer *)0x0)))) break;
        UnityEngine.ParticleEmitter::set_emit
                  ((UnityEngine_ParticleEmitter *)pUVar5,true,(void *)0x0);
        uVar7 = uVar7 + 1;
      }
    }
  }
  else if (pvVar6 != (void *)0x0) {
    uVar7 = 0;
    while( true ) {
      if ((int)*(uint *)((int)pvVar6 + 0xc) <= (int)uVar7) {
        return;
      }
      if (*(uint *)((int)pvVar6 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar3 = *(UnityEngine_GameObject **)((int)pvVar6 + uVar7 * 4 + 0x10);
      if ((((pUVar3 == (UnityEngine_GameObject *)0x0) ||
           (pUVar4 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0),
           pUVar4 == (UnityEngine_Transform *)0x0)) ||
          (pUVar4 = UnityEngine.Transform::GetChild(pUVar4,0,(void *)0x0),
          pUVar4 == (UnityEngine_Transform *)0x0)) ||
         (pUVar5 = UnityEngine.Component::GetComponent<GUILayer>
                             ((UnityEngine_Component *)pUVar4,*(void **)puVar1),
         pUVar5 == (UnityEngine_GUILayer *)0x0)) break;
      UnityEngine.ParticleEmitter::set_emit((UnityEngine_ParticleEmitter *)pUVar5,false,(void *)0x0)
      ;
      uVar7 = uVar7 + 1;
    }
  }
  func_0x00e899f0();
  return;
}



// void EnemyBoss__StopSoundOnHit (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11f284

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::StopSoundOnHit(EnemyBoss *__this,void *method)

{
  return;
}



// void EnemyBoss__EnableGravity (EnemyBoss_o* __this, bool bEnable, const MethodInfo* method);
// RVA 0x11f288

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::EnableGravity(EnemyBoss *__this,bool bEnable,void *method)

{
  __this->enableGravity = bEnable;
  return;
}



// UnityEngine_Vector3_o EnemyBoss__GetColliderCenterPosition (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11f290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 EnemyBoss::GetColliderCenterPosition(EnemyBoss *__this,void *method)

{
  UnityEngine_Transform *method_00;
  int iVar1;
  UnityEngine_Vector3 UVar2;
  undefined8 extraout_var;
  
  if ((*(UnityEngine_Component **)((int)method + 500) != (UnityEngine_Component *)0x0) &&
     (method_00 = UnityEngine.Component::get_transform
                            (*(UnityEngine_Component **)((int)method + 500),(void *)0x0),
     method_00 != (UnityEngine_Transform *)0x0)) {
    UVar2 = UnityEngine.Transform::get_position((UnityEngine_Transform *)__this,method_00);
    return UVar2;
  }
  iVar1 = func_0x00e899f0();
  *(undefined4 *)(iVar1 + 0x1c) = 0x41000000;
  *(undefined4 *)(iVar1 + 0x20) = 5;
  *(undefined4 *)(iVar1 + 0x24) = 5;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar2.x = (float)(*pcRam014249f4)(iVar1);
  UVar2.y = (float)(int)extraout_var;
  UVar2.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  return UVar2;
}



