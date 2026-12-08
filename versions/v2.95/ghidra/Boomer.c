// Boomer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Boomer___ctor (Boomer_o* __this, const MethodInfo* method);
// RVA 0x1067cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Boomer::_ctor(Boomer *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  float extraout_r0;
  int iVar5;
  Timer *pTVar6;
  undefined8 uVar7;
  UnityEngine_Vector3 UVar8;
  undefined8 extraout_var;
  undefined1 auVar9 [12];
  undefined8 uStack_2c;
  float fStack_24;
  undefined8 uStack_20;
  float fStack_18;
  
  if (cRam0141cf80 == '\0') {
    uVar3 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    method = PTR_DAT_0127cac4;
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    cRam0141cf80 = '\x01';
  }
  uVar3 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar3,method);
  pvVar4 = (void *)func_0x00e860a0(uVar3,4);
  __this->p = pvVar4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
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
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  __this->catchPlayerTargetChangeTimer = pTVar6;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  __this->shoutAudioTimer = pTVar6;
  UVar8 = UnityEngine.Vector3::get_zero(&uStack_20,(void *)0x0);
  puVar1 = PTR_DAT_0127cb44;
  uVar7 = UVar8._4_8_;
  (__this->smoothPos).z = fStack_18;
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
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  __this->recordTimer = pTVar6;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  __this->gotHitAnimationCDTimer = pTVar6;
  UnityEngine.Vector3::get_zero(&uStack_2c,(void *)0x0);
  (__this->localScale).z = fStack_24;
  (__this->localScale).x = (float)(undefined4)uStack_2c;
  (__this->localScale).y = (float)uStack_2c._4_4_;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  __this->lastBloodEffectTimer = pTVar6;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  __this->mSlowDownTimer = pTVar6;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  __this->mAimTimer = pTVar6;
  System.Object::_ctor(__this,(void *)0x0);
  return;
}



// void Boomer__RandomRunAnimation (Boomer_o* __this, const MethodInfo* method);
// RVA 0x1069fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Boomer::RandomRunAnimation(Boomer *__this,void *method)

{
  int iVar1;
  
  if (cRam0141cf84 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar1;
    cRam0141cf84 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  __this->runAnimationName = *(void **)(*(int *)(iVar1 + 0x50) + 0x5c);
  return;
}



// void Boomer__OnDead (Boomer_o* __this, const MethodInfo* method);
// RVA 0x106a64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Boomer::OnDead(Boomer *__this,void *method)

{
  UnityEngine_Quaternion rhs;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Object *pUVar4;
  Enemy *__this_00;
  Lobby *__this_01;
  GameApp *pGVar5;
  GameMode *pGVar6;
  LootManagerScript *__this_02;
  Timer *__this_03;
  int iVar7;
  void *pvVar8;
  UnityEngine_Transform *pUVar9;
  Prime31_ThreadingCallbackHelper *__this_04;
  UnityEngine_Transform *pUVar10;
  ObjectPool *__this_05;
  UnityEngine_Animation *__this_06;
  AudioManager *__this_07;
  void *method_00;
  System_String *path;
  undefined **ppuVar11;
  void *method_01;
  void *extraout_r1;
  UnityEngine_GameObject *pUVar12;
  UnityEngine_Object *pUVar13;
  float extraout_s0;
  undefined8 uVar14;
  UnityEngine_Vector3 UVar15;
  UnityEngine_Quaternion UVar16;
  float d;
  undefined4 extraout_s3;
  float x;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float d_00;
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar19;
  float x_00;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float y;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float y_00;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  float z;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float z_00;
  float extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  float extraout_s7;
  undefined4 extraout_s7_00;
  float extraout_s7_01;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  float fVar22;
  undefined8 unaff_d9;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 toDirection;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Object *pUStack_1c4;
  void *apvStack_1c0 [4];
  UnityEngine_Transform UStack_1b0;
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [12];
  void *pvStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined1 auStack_178 [24];
  void *apvStack_160 [4];
  UnityEngine_Transform UStack_150;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [12];
  void *apvStack_124 [3];
  UnityEngine_Transform UStack_118;
  void *pvStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [24];
  undefined1 auStack_d8 [16];
  void *apvStack_c8 [3];
  undefined1 auStack_bc [12];
  undefined1 auStack_b0 [12];
  UnityEngine_Transform UStack_a4;
  undefined1 auStack_94 [12];
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined1 auStack_38 [16];
  void *apvStack_28 [3];
  
  if (cRam0141cf88 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1d8);
    method = PTR_DAT_0127d9fc;
    *(undefined4 *)PTR_DAT_0127d9fc = uVar3;
    cRam0141cf88 = '\x01';
  }
  Enemy::OnDead((Enemy *)__this,method);
  Enemy::StopAnimation((Enemy *)__this,method_00);
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d9fc,(void *)0x0);
  pUVar13 = (UnityEngine_Object *)0x0;
  if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar13 = pUVar4;
  }
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_28,__this->enemyTransform)
    ;
    UVar16 = UnityEngine.Quaternion::get_identity(auStack_38,(void *)0x0);
    UVar19.x = UVar16.w;
    UVar19.y = (float)extraout_s4;
    UVar19.w = (float)extraout_s6;
    UVar19.z = (float)extraout_s5;
    UnityEngine.Object::Instantiate((void *)0x0,pUVar13,UVar16._0_12_,UVar19,apvStack_28[0]);
    return;
  }
  __this_00 = (Enemy *)func_0x00e899f0();
  if (cRam0141d15c == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e864(0x8000013e);
    *(undefined4 *)PTR_DAT_0127d694 = uVar3;
    uVar3 = func_0x00e8e864(0x8000013f);
    *(undefined4 *)PTR_DAT_0127d784 = uVar3;
    uVar3 = func_0x00e8f1d0(0x159);
    *(undefined4 *)PTR_DAT_0127d024 = uVar3;
    uVar3 = func_0x00e8f1d0(0x15a);
    *(undefined4 *)PTR_DAT_0127d028 = uVar3;
    uVar3 = func_0x00e8f1d0(0x15b);
    *(undefined4 *)PTR_DAT_0127d02c = uVar3;
    uVar3 = func_0x00e8f1d0(0x21e);
    *(undefined4 *)PTR_DAT_0127db14 = uVar3;
    uVar3 = func_0x00e8f1d0(0x21f);
    *(undefined4 *)PTR_DAT_0127db18 = uVar3;
    uVar3 = func_0x00e8f1d0(0x220);
    *(undefined4 *)PTR_DAT_0127db1c = uVar3;
    uVar3 = func_0x00e8f1d0(0x221);
    *(undefined4 *)PTR_DAT_0127db20 = uVar3;
    uVar3 = func_0x00e8f1d0(0x222);
    *(undefined4 *)PTR_DAT_0127db24 = uVar3;
    uVar3 = func_0x00e8f1d0(0x223);
    *(undefined4 *)PTR_DAT_0127db28 = uVar3;
    uVar3 = func_0x00e8f1d0(0x224);
    cRam0141d15c = '\x01';
    *(undefined4 *)PTR_DAT_0127db2c = uVar3;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (Lobby *)0x0) goto LAB_0010b44c;
  bVar2 = Lobby::get_IsMasterPlayer(__this_01,(void *)0x0);
  if (bVar2) {
LAB_0010ad76:
    if ((UnityEngine_Component *)__this_00->enemyTransform == (UnityEngine_Component *)0x0)
    goto LAB_0010b44c;
    __this_02 = (LootManagerScript *)
                UnityEngine.Component::GetComponent<GUILayer>
                          ((UnityEngine_Component *)__this_00->enemyTransform,
                           *(void **)PTR_DAT_0127d694);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_02,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar2) {
      if (__this_02 == (LootManagerScript *)0x0) goto LAB_0010b44c;
      LootManagerScript::OnLoot(__this_02,(void *)0x0);
    }
  }
  else {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 == (GameApp *)0x0) ||
       (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 == (GameMode *)0x0))
    goto LAB_0010b44c;
    bVar2 = GameMode::IsSingle(pGVar6,(void *)0x0);
    if (bVar2) goto LAB_0010ad76;
  }
  puVar1 = PTR_DAT_0127cc1c;
  pUVar12 = __this_00->enemyObject;
  if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_0010b44c;
  UnityEngine.GameObject::set_layer
            (pUVar12,*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x1c),(void *)0x0);
  __this_03 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  fVar22 = extraout_s0;
  Timer::_ctor(__this_03,(void *)0x0);
  __this_00->deadRemoveBodyTimer = __this_03;
  if (__this_00->enemyType == 3) {
    __this_00->criticalAttacked = true;
  }
  if (__this_03 == (Timer *)0x0) goto LAB_0010b44c;
  Timer::SetTimer(__this_03,fVar22,false,(void *)(uint)(__this_00->criticalAttacked != false));
  func_0x00e97d5c(&uStack_88,0x26,__this_00);
  (*(code *)*puStack_84)(auStack_94,uStack_88);
  pUVar13 = (UnityEngine_Object *)0x0;
  iVar7 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  if (__this_00->bloodColor == 1) {
    pUVar13 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127db14,(void *)0x0);
    pUStack_1c4 = (UnityEngine_Object *)0x0;
    if ((pUVar13 != (UnityEngine_Object *)0x0) && (pUVar13->klass == *(void **)PTR_DAT_0127c750)) {
      pUStack_1c4 = pUVar13;
    }
    path = *(System_String **)PTR_DAT_0127db18;
LAB_0010af74:
    pUVar4 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
    pUVar13 = (UnityEngine_Object *)0x0;
    if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar13 = pUVar4;
    }
  }
  else {
    pUStack_1c4 = (UnityEngine_Object *)0x0;
    if (__this_00->bloodColor == 0) {
      if (iVar7 < 0x32) {
        ppuVar11 = &PTR_DAT_0127d024;
      }
      else {
        ppuVar11 = &PTR_DAT_0127d028;
      }
      pUVar13 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)*ppuVar11,(void *)0x0);
      pUStack_1c4 = (UnityEngine_Object *)0x0;
      if ((pUVar13 != (UnityEngine_Object *)0x0) && (pUVar13->klass == *(void **)PTR_DAT_0127c750))
      {
        pUStack_1c4 = pUVar13;
      }
      UStack_a4.m_UnityRuntimeReferenceData.cachedPtr = (void *)(iVar7 % 3 + 1);
      pvVar8 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                       &UStack_a4.m_UnityRuntimeReferenceData.cachedPtr);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      path = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d02c,pvVar8,(void *)0x0);
      goto LAB_0010af74;
    }
  }
  if (__this_00->enemyTransform != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position(&UStack_a4,__this_00->enemyTransform);
    UVar15 = UnityEngine.Vector3::get_up(auStack_b0,(void *)0x0);
    UVar15 = UnityEngine.Vector3::op_Multiply(auStack_bc,UVar15,d,(void *)0x0);
    b.y = (float)extraout_s4_00;
    b.x = (float)extraout_s3;
    b.z = extraout_s5_00;
    UnityEngine.Vector3::op_Addition(apvStack_c8,UVar15,b,(void *)0x0);
    UVar16 = UnityEngine.Quaternion::get_identity(auStack_d8,(void *)0x0);
    rotation.x = UVar16.w;
    rotation.y = (float)extraout_s4_01;
    rotation.w = (float)extraout_s6_00;
    rotation.z = (float)extraout_s5_01;
    UnityEngine.Object::Instantiate((void *)0x0,pUStack_1c4,UVar16._0_12_,rotation,apvStack_c8[0]);
    if (__this_00->enemyTransform != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)(auStack_f0 + 0xc),__this_00->enemyTransform);
      if (__this_00->enemyTransform != (UnityEngine_Transform *)0x0) {
        uVar3 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
        fVar22 = __this_00->floorHeight;
        auVar17._0_12_ =
             UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)auStack_f0,__this_00->enemyTransform);
        auVar17._12_4_ = x;
        uVar14 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x3dcccccd);
        auVar18._8_8_ = auVar17._8_8_;
        auVar18._0_8_ = FloatVectorAdd(CONCAT44(uVar3,fVar22),uVar14,2);
        uStack_f8 = 0;
        pvStack_fc = (void *)0x0;
        uStack_f4 = 0;
        UnityEngine.Vector3::_ctor(auVar18._0_12_,x,y,z,&pvStack_fc);
        UVar16 = UnityEngine.Quaternion::Euler
                           (&UStack_118.m_UnityRuntimeReferenceData.cachedPtr,auVar18._0_4_,
                            auVar18._4_4_,auVar18._8_4_,(void *)0x0);
        rotation_00.x = UVar16.w;
        rotation_00.y = (float)extraout_s4_02;
        rotation_00.w = (float)extraout_s6_01;
        rotation_00.z = (float)extraout_s5_02;
        pUVar13 = UnityEngine.Object::Instantiate
                            ((void *)0x0,pUVar13,UVar16._0_12_,rotation_00,pvStack_fc);
        pUVar12 = (UnityEngine_GameObject *)0x0;
        if (pUVar13 != (UnityEngine_Object *)0x0) {
          if (pUVar13->klass != *(void **)PTR_DAT_0127c750) {
            pUVar13 = (UnityEngine_Object *)0x0;
          }
          pUVar12 = (UnityEngine_GameObject *)pUVar13;
        }
        if (__this_00->criticalAttacked == false) {
          if ((pUVar12 == (UnityEngine_GameObject *)0x0) ||
             (pUVar9 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0),
             pUVar9 == (UnityEngine_Transform *)0x0)) goto LAB_0010b44c;
          UVar15 = UnityEngine.Transform::get_localScale(&UStack_118,pUVar9);
          UVar15 = UnityEngine.Vector3::op_Multiply(apvStack_124,UVar15,d_00,(void *)0x0);
          UnityEngine.Transform::set_localScale(pUVar9,UVar15,apvStack_124[0]);
          __this_04 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                (pUVar12,*(void **)PTR_DAT_0127d784);
          if (__this_04 == (Prime31_ThreadingCallbackHelper *)0x0) goto LAB_0010b44c;
          UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_04,true,(void *)0x0);
          __this_04->_actions = (void *)0x3dcccccd;
          *(undefined1 *)&__this_04[1].klass = 1;
          __this_04->_currentActions = (void *)0x3e99999a;
        }
        UVar15 = UnityEngine.Vector3::get_up(auStack_130,(void *)0x0);
        toDirection.y = (float)extraout_s4_03;
        toDirection.x = (float)extraout_s3_00;
        toDirection.z = extraout_s5_03;
        UnityEngine.Quaternion::FromToRotation(auStack_140,UVar15,toDirection,(void *)0x0);
        if (pUVar12 != (UnityEngine_GameObject *)0x0) {
          pUVar9 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
          pUVar10 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
          if (pUVar10 != (UnityEngine_Transform *)0x0) {
            UVar19 = UnityEngine.Transform::get_rotation(&UStack_150,pUVar10);
            UVar16.y = (float)extraout_s5_04;
            UVar16.x = (float)extraout_s4_04;
            UVar16.z = (float)extraout_s6_02;
            UVar16.w = extraout_s7;
            UVar16 = UnityEngine.Quaternion::op_Multiply(apvStack_160,UVar19,UVar16,(void *)0x0);
            if (pUVar9 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::set_rotation(pUVar9,UVar16,apvStack_160[0]);
              if (__this_00->criticalAttacked != false) {
                iVar7 = UnityEngine.Random::Range((void *)0x0,0,0x168,(void *)0x0);
                if (__this_00->gameWorld == (GameWorld *)0x0) goto LAB_0010b44c;
                __this_05 = GameWorld::GetDeadBodyPool
                                      (__this_00->gameWorld,__this_00->enemyType,(void *)0x0);
                if (__this_00->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010b44c;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_178 + 0xc),__this_00->enemyTransform);
                if (__this_00->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010b44c;
                fVar22 = __this_00->floorHeight;
                auVar20._0_12_ =
                     UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_178,__this_00->enemyTransform);
                auVar20._12_4_ = x_00;
                auVar21._8_8_ = auVar20._8_8_;
                auVar21._0_8_ = FloatVectorAdd(CONCAT44(uVar3,fVar22),uVar14,2);
                uStack_180 = 0;
                pvStack_184 = (void *)0x0;
                uStack_17c = 0;
                UnityEngine.Vector3::_ctor(auVar21._0_12_,x_00,y_00,z_00,&pvStack_184);
                UVar15 = UnityEngine.Vector3::get_zero(auStack_190,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                UVar16 = UnityEngine.Quaternion::Euler
                                   (auStack_1a0,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),
                                    UVar15.z,(void *)0x0);
                if ((__this_05 == (ObjectPool *)0x0) ||
                   (UVar15.x = UVar16.w, UVar15.y = (float)extraout_s4_05, UVar15.z = extraout_s5_05
                   , rotation_01.y = (float)extraout_s7_00, rotation_01.x = (float)extraout_s6_03,
                   rotation_01.w = (float)extraout_s9, rotation_01.z = (float)extraout_s8,
                   pUVar12 = ObjectPool::CreateObject
                                       (__this_05,UVar16._0_12_,UVar15,rotation_01,pvStack_184),
                   pUVar12 == (UnityEngine_GameObject *)0x0)) goto LAB_0010b44c;
                pUVar9 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
                pUVar10 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
                if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_0010b44c;
                UVar16 = UnityEngine.Transform::get_rotation(&UStack_1b0,pUVar10);
                rhs.y = (float)extraout_s5_06;
                rhs.x = (float)extraout_s4_06;
                rhs.z = (float)extraout_s6_04;
                rhs.w = extraout_s7_01;
                UVar16 = UnityEngine.Quaternion::op_Multiply(apvStack_1c0,UVar16,rhs,(void *)0x0);
                if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_0010b44c;
                UnityEngine.Transform::set_rotation(pUVar9,UVar16,apvStack_1c0[0]);
                iVar7 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
                __this_06 = UnityEngine.GameObject::get_animation(pUVar12,(void *)0x0);
                if (iVar7 < 0x1e) {
                  if (__this_06 == (UnityEngine_Animation *)0x0) goto LAB_0010b44c;
                  ppuVar11 = &PTR_DAT_0127db1c;
                }
                else {
                  if (__this_06 == (UnityEngine_Animation *)0x0) goto LAB_0010b44c;
                  if (iVar7 < 0x41) {
                    ppuVar11 = &PTR_DAT_0127db20;
                  }
                  else {
                    ppuVar11 = &PTR_DAT_0127db24;
                  }
                }
                UnityEngine.Animation::Play(__this_06,*(System_String **)*ppuVar11,(void *)0x0);
              }
              iVar7 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
              __this_07 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
              if (__this_07 != (AudioManager *)0x0) {
                if (iVar7 < 0x32) {
                  ppuVar11 = &PTR_DAT_0127db28;
                }
                else {
                  ppuVar11 = &PTR_DAT_0127db2c;
                }
                AudioManager::PlaySound(__this_07,*(System_String **)*ppuVar11,(void *)0x0);
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar5 != (GameApp *)0x0) &&
                   (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 != (GameMode *)0x0)) {
                  bVar2 = GameMode::IsSingle(pGVar6,(void *)0x0);
                  pvVar8 = method_01;
                  if (bVar2) {
                    Enemy::AddCashAndExpToPlayer(__this_00,method_01);
                    if (__this_00->player == (Player *)0x0) goto LAB_0010b44c;
                    Player::RecoveryWhenMakeKills(__this_00->player,(void *)0x0);
                    pvVar8 = extraout_r1;
                  }
                  __this_00->mAim = false;
                  __this_00->isAiming = false;
                  Enemy::StopGravityForceEffect(__this_00,pvVar8);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0010b44c:
  iVar7 = func_0x00e899f0();
  iVar7 = *(int *)(iVar7 + 0x10);
  if (iVar7 == 0) {
    iVar7 = func_0x00e899f0();
  }
  if (pcRam01423de0 == (code *)0x0) {
    pcRam01423de0 =
         (code *)func_0x00e8c184("UnityEngine.Animation::INTERNAL_CALL_Stop(UnityEngine.Animation)")
    ;
  }
                    /* WARNING: Could not recover jumptable at 0x004eff50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423de0)(iVar7);
  return;
}



// void Boomer__Init (Boomer_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x107468

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Boomer::Init(Boomer *__this,UnityEngine_GameObject *gObject,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_AnimationState *pUVar5;
  Enemy *__this_00;
  GameApp *pGVar6;
  GameWorld *pGVar7;
  LocalPlayer *pLVar8;
  System_String *pSVar9;
  UnityEngine_Transform *pUVar10;
  UnityEngine_Animation *pUVar11;
  UnityEngine_Rigidbody *pUVar12;
  UnityEngine_Collider *pUVar13;
  AStarPathFinding *__this_01;
  float extraout_r0;
  int iVar14;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  Lobby *__this_02;
  GameMode *__this_03;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  Timer *__this_04;
  void *method_00;
  UnityEngine_Object *__this_05;
  void *method_01;
  void *extraout_r2;
  float fVar15;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar16;
  undefined1 auVar17 [12];
  undefined1 auVar18 [12];
  undefined8 extraout_var;
  undefined1 auVar19 [12];
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined1 auVar20 [12];
  float d;
  undefined8 uVar21;
  undefined8 uStack_88;
  float fStack_80;
  undefined1 auStack_7c [20];
  float fStack_68;
  void *pvStack_64;
  undefined4 *puStack_60;
  undefined8 uStack_38;
  float fStack_30;
  undefined1 auStack_2c [12];
  undefined8 uStack_20;
  float fStack_18;
  
  if (cRam0141cf8c == '\0') {
    uVar4 = func_0x00e8f1d0(0x1d9);
    *(undefined4 *)PTR_DAT_0127da00 = uVar4;
    cRam0141cf8c = '\x01';
    method = extraout_r2;
  }
  Enemy::Init((Enemy *)__this,gObject,method);
  UnityEngine.Vector3::get_zero(&uStack_20,(void *)0x0);
  (__this->lastTarget).z = fStack_18;
  (__this->lastTarget).x = (float)(undefined4)uStack_20;
  (__this->lastTarget).y = (float)uStack_20._4_4_;
  UVar16 = UnityEngine.Vector3::get_one(auStack_2c,(void *)0x0);
  UVar16 = UnityEngine.Vector3::op_Multiply(&uStack_38,UVar16,d,(void *)0x0);
  (__this->localScale).z = fStack_30;
  (__this->localScale).x = (float)(undefined4)uStack_38;
  (__this->localScale).y = (float)uStack_38._4_4_;
  RandomRunAnimation(__this,method_00);
  if (__this-><IsElite>k__BackingField == false) {
LAB_0010b538:
    __this->shoutAudioName = *(void **)PTR_DAT_0127da00;
    __this->attackRange = 2.5;
    __this->bloodColor = 1;
    __this->exploded = false;
    return;
  }
  __this->hp = __this->hp * 3;
  auVar17._4_8_ = UVar16._4_8_;
  auVar17._0_4_ = __this->runSpeed;
  auVar18._8_4_ = UVar16.z;
  auVar18._0_8_ = FloatVectorAdd(auVar17._0_8_,0,2);
  __this->runSpeed = (float)auVar18._0_8_;
  __this->attackDamage = __this->attackDamage << 1;
  if ((__this->animation != (UnityEngine_Animation *)0x0) &&
     (pUVar5 = UnityEngine.Animation::get_Item
                         (__this->animation,__this->runAnimationName,(void *)0x0),
     pUVar5 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::set_speed(pUVar5,auVar18._0_4_,(void *)0x3fc00000);
    goto LAB_0010b538;
  }
  uVar21 = func_0x00e899f0();
  __this_05 = (UnityEngine_Object *)((ulonglong)uVar21 >> 0x20);
  __this_00 = (Enemy *)uVar21;
  if (cRam0141d118 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x1d7);
    *(undefined4 *)PTR_DAT_0127d63c = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x21d);
    *(undefined4 *)PTR_DAT_0127db10 = uVar4;
    cRam0141d118 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) goto LAB_0010badc;
  pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
  __this_00->gameWorld = pGVar7;
  if (pGVar7 == (GameWorld *)0x0) goto LAB_0010badc;
  pLVar8 = GameWorld::GetPlayer(pGVar7,(void *)0x0);
  __this_00->player = (Player *)pLVar8;
  __this_00->enemyObject = (UnityEngine_GameObject *)__this_05;
  if (__this_05 == (UnityEngine_Object *)0x0) goto LAB_0010badc;
  pSVar9 = UnityEngine.Object::get_name(__this_05,(void *)0x0);
  __this_00-><EnemyName>k__BackingField = pSVar9;
  if (__this_00->enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010badc;
  pUVar10 = UnityEngine.GameObject::get_transform(__this_00->enemyObject,(void *)0x0);
  __this_00->enemyTransform = pUVar10;
  if (__this_00->enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010badc;
  pUVar11 = UnityEngine.GameObject::get_animation(__this_00->enemyObject,(void *)0x0);
  __this_00->animation = pUVar11;
  if (__this_00->enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010badc;
  pUVar12 = UnityEngine.GameObject::get_rigidbody(__this_00->enemyObject,(void *)0x0);
  __this_00->rigidbody = pUVar12;
  if ((__this_00->enemyObject == (UnityEngine_GameObject *)0x0) ||
     (pUVar10 = UnityEngine.GameObject::get_transform(__this_00->enemyObject,(void *)0x0),
     pUVar10 == (UnityEngine_Transform *)0x0)) goto LAB_0010badc;
  pUVar13 = UnityEngine.Component::get_collider((UnityEngine_Component *)pUVar10,(void *)0x0);
  __this_00->collider = pUVar13;
  __this_00->attackRange = 2.5;
  __this_00->detectionRange = 150.0;
  __this_00->minRange = 2.5;
  func_0x00e97d5c(&pvStack_64,0xb,__this_00);
  (*(code *)*puStack_60)(pvStack_64);
  __this_00->criticalAttacked = false;
  if (__this_00->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010badc;
  UnityEngine.Transform::get_position
            ((UnityEngine_Transform *)(auStack_7c + 0xc),__this_00->enemyTransform);
  (__this_00->spawnCenter).z = fStack_68;
  (__this_00->spawnCenter).x = (float)auStack_7c._12_4_;
  (__this_00->spawnCenter).y = (float)auStack_7c._16_4_;
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar6 == (GameApp *)0x0) ||
      (pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar7 == (GameWorld *)0x0)) ||
     (pLVar8 = GameWorld::GetPlayer(pGVar7,(void *)0x0), pLVar8 == (LocalPlayer *)0x0))
  goto LAB_0010badc;
  pUVar10 = Player::GetTransform((Player *)pLVar8,(void *)0x0);
  __this_00->target = pUVar10;
  __this_01 = (AStarPathFinding *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d63c);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_01->lastFindPathTime = extraout_r0;
  System.Object::_ctor(__this_01,(void *)0x0);
  __this_00->aStarPathFinding = __this_01;
  if (__this_00->enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010badc;
  pUVar11 = UnityEngine.GameObject::get_animation(__this_00->enemyObject,(void *)0x0);
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar3) {
    if (__this_00->animation == (UnityEngine_Animation *)0x0) goto LAB_0010badc;
    UnityEngine.Animation::set_wrapMode(__this_00->animation,2,(void *)0x0);
    puVar1 = PTR_DAT_0127c980;
    pUVar11 = __this_00->animation;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar11 == (UnityEngine_Animation *)0x0) goto LAB_0010badc;
    UnityEngine.Animation::Play
              (pUVar11,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x68),(void *)0x0);
  }
  puVar1 = PTR_DAT_0127cac4;
  iVar14 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)puVar1;
  }
  __this_00->state = *(EnemyState **)(*(int *)(iVar14 + 0x50) + 4);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_00->lastUpdateTime = extraout_r0_00;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_00->lastPathFindingTime = extraout_r0_01;
  auVar19._0_4_ = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar19._4_8_ = extraout_var;
  __this_00->lastCheckWaypointTime = extraout_r0_02;
  __this_00->idleStartTime = -2.0;
  if (__this_00->enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010badc;
  pUVar11 = UnityEngine.GameObject::get_animation(__this_00->enemyObject,(void *)0x0);
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar3) {
    if (__this_00->enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010badc;
    pUVar11 = UnityEngine.GameObject::get_animation(__this_00->enemyObject,(void *)0x0);
    puVar1 = PTR_DAT_0127c980;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      auVar19._0_4_ = (float)func_0x00e97f1c();
      auVar19._4_8_ = extraout_var_00;
    }
    if ((pUVar11 == (UnityEngine_Animation *)0x0) ||
       (pUVar5 = UnityEngine.Animation::get_Item
                           (pUVar11,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x58),
                            (void *)0x0), pUVar5 == (UnityEngine_AnimationState *)0x0))
    goto LAB_0010badc;
    UnityEngine.AnimationState::set_wrapMode(pUVar5,8,(void *)0x0);
    if ((__this_00->enemyObject == (UnityEngine_GameObject *)0x0) ||
       ((pUVar11 = UnityEngine.GameObject::get_animation(__this_00->enemyObject,(void *)0x0),
        pUVar11 == (UnityEngine_Animation *)0x0 ||
        (pUVar5 = UnityEngine.Animation::get_Item
                            (pUVar11,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x5c),
                             (void *)0x0), pUVar5 == (UnityEngine_AnimationState *)0x0))))
    goto LAB_0010badc;
    UnityEngine.AnimationState::set_speed(pUVar5,auVar19._0_4_,(void *)0x3f800000);
    if ((__this_00->enemyObject == (UnityEngine_GameObject *)0x0) ||
       ((pUVar11 = UnityEngine.GameObject::get_animation(__this_00->enemyObject,(void *)0x0),
        pUVar11 == (UnityEngine_Animation *)0x0 ||
        (pUVar5 = UnityEngine.Animation::get_Item
                            (pUVar11,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x6c),
                             (void *)0x0), pUVar5 == (UnityEngine_AnimationState *)0x0))))
    goto LAB_0010badc;
    UnityEngine.AnimationState::set_speed(pUVar5,auVar19._0_4_,(void *)0x3f800000);
  }
  if (__this_00->catchPlayerTargetChangeTimer == (Timer *)0x0) goto LAB_0010badc;
  Timer::SetTimer(__this_00->catchPlayerTargetChangeTimer,auVar19._0_4_,false,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    auVar19._0_4_ = (float)func_0x00e97f1c();
    auVar19._4_8_ = extraout_var_01;
  }
  __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 == (Lobby *)0x0) goto LAB_0010badc;
  bVar3 = Lobby::get_IsMasterPlayer(__this_02,(void *)0x0);
  if (bVar3) {
LAB_0010b97e:
    iVar14 = *(int *)puVar2;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      auVar19._0_4_ = (float)func_0x00e97f1c();
      auVar19._4_8_ = extraout_var_03;
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 == (GameApp *)0x0) ||
       (pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar7 == (GameWorld *)0x0))
    goto LAB_0010badc;
    pLVar8 = GameWorld::GetPlayer(pGVar7,(void *)0x0);
    fVar15 = auVar19._0_4_;
    __this_00->targetPlayer = (Player *)pLVar8;
  }
  else {
    iVar14 = *(int *)puVar2;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      auVar19._0_4_ = (float)func_0x00e97f1c();
      auVar19._4_8_ = extraout_var_02;
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 == (GameApp *)0x0) ||
       (__this_03 = GameApp::GetGameMode(pGVar6,(void *)0x0), __this_03 == (GameMode *)0x0))
    goto LAB_0010badc;
    bVar3 = GameMode::IsSingle(__this_03,(void *)0x0);
    fVar15 = auVar19._0_4_;
    if (bVar3) goto LAB_0010b97e;
  }
  if (__this_00->shoutAudioTimer != (Timer *)0x0) {
    Timer::SetTimer(__this_00->shoutAudioTimer,fVar15,false,(void *)0x1);
    __this_00->shoutAudioName = *(void **)PTR_DAT_0127db10;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this_00->gotHitTime = extraout_r0_03;
    fVar15 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this_00->lastReachPointTime = extraout_r0_04;
    if (__this_00->recordTimer != (Timer *)0x0) {
      Timer::SetTimer(__this_00->recordTimer,fVar15,false,(void *)0x0);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this_00->lastMoveTime = extraout_r0_05;
      if (__this_00->enemyTransform != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)auStack_7c,__this_00->enemyTransform);
        (__this_00->lastPos).z = (float)auStack_7c._8_4_;
        puVar2 = PTR_DAT_0127ccb4;
        (__this_00->lastPos).x = (float)auStack_7c._0_4_;
        (__this_00->lastPos).y = (float)auStack_7c._4_4_;
        __this_04 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
        auVar20._4_8_ = extraout_var_04;
        auVar20._0_4_ = extraout_s0;
        Timer::_ctor(__this_04,(void *)0x0);
        __this_00->gotHitAnimationCDTimer = __this_04;
        if (__this_04 != (Timer *)0x0) {
          Timer::SetTimer(__this_04,auVar20._0_4_,true,(void *)0x1);
          if (__this_00->mSlowDownTimer != (Timer *)0x0) {
            Timer::SetTimer(__this_00->mSlowDownTimer,auVar20._0_4_,false,(void *)0x0);
            if (__this_00->mAimTimer != (Timer *)0x0) {
              Timer::SetTimer(__this_00->mAimTimer,auVar20._0_4_,false,(void *)0x1);
              UVar16 = UnityEngine.Vector3::get_one(&uStack_88,(void *)0x0);
              (__this_00->localScale).z = fStack_80;
              (__this_00->localScale).x = (float)(undefined4)uStack_88;
              (__this_00->localScale).y = (float)uStack_88._4_4_;
              __this_00->wayPointSqrDistance = 0.1;
              if (__this_00->lastBloodEffectTimer != (Timer *)0x0) {
                Timer::SetTimer(__this_00->lastBloodEffectTimer,UVar16.x,true,(void *)0x0);
                Enemy::StopGravityForceEffect(__this_00,method_01);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0010badc:
  func_0x00e899f0();
  return;
}



// void Boomer__CheckHit (Boomer_o* __this, const MethodInfo* method);
// RVA 0x107ae8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Boomer::CheckHit(Boomer *__this,void *method)

{
  ushort enemyID;
  short damage;
  short enemyID_00;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  UnityEngine_Transform *pUVar3;
  float extraout_r0;
  MainMantis *__this_00;
  undefined4 uVar4;
  UnityEngine_GameObject *x;
  Lobby *pLVar5;
  float extraout_r0_00;
  float extraout_r0_01;
  GameApp *pGVar6;
  GameMode *pGVar7;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  int iVar8;
  uint uVar9;
  GameWorld *__this_01;
  LocalPlayer *__this_02;
  UserState *__this_03;
  AchievementState *__this_04;
  int iVar10;
  EnemyOnHitRequest *__this_05;
  NetworkManager *__this_06;
  void *__this_07;
  EnemyState *pEVar11;
  Player *unaff_r5;
  Player *unaff_r6;
  Player *pPVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined8 uVar15;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  undefined *puStack_f8;
  MainMantis *pMStack_f4;
  EnemyState *pEStack_f0;
  Player *pPStack_ec;
  Player *pPStack_e8;
  undefined1 **ppuStack_e4;
  undefined4 uStack_e0;
  bool abStack_c8 [4];
  void *pvStack_c4;
  undefined1 auStack_bc [24];
  undefined1 auStack_a4 [24];
  void *pvStack_8c;
  undefined4 *puStack_88;
  undefined1 *puStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  void *pvStack_58;
  Player *pPStack_54;
  Player *pPStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined1 auStack_3c [20];
  undefined4 uStack_28;
  undefined8 uStack_24;
  undefined4 uStack_1c;
  
  uStack_24 = 0;
  uStack_1c = 0;
  if (__this->exploded != false) {
    return;
  }
  if ((__this->player != (Player *)0x0) &&
     (pUVar3 = Player::GetTransform(__this->player,(void *)0x0),
     pUVar3 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_3c + 0xc),pUVar3);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_3c,__this->enemyTransform);
      uStack_5c = uStack_28;
      pvStack_58 = (void *)auStack_3c._0_4_;
      pPStack_54 = (Player *)auStack_3c._4_4_;
      pPStack_50 = (Player *)auStack_3c._8_4_;
      uStack_4c = 0;
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_48,UVar1,b,(void *)0x0);
      uStack_1c = uStack_40;
      uStack_24 = uStack_48;
      UnityEngine.Vector3::get_sqrMagnitude(UVar1,&uStack_24);
      uVar15 = FloatVectorMult(CONCAT44(extraout_s1,__this->bombRange),
                               CONCAT44(extraout_s1,__this->bombRange),2,0x20);
      if ((float)uVar15 <= extraout_r0) {
LAB_0010bb7a:
        __this->exploded = true;
        return;
      }
      unaff_r5 = (Player *)auStack_3c._4_4_;
      unaff_r6 = (Player *)auStack_3c._8_4_;
      if (__this->player != (Player *)0x0) {
        Player::OnHit(__this->player,__this->attackDamage,(void *)0x0);
        goto LAB_0010bb7a;
      }
    }
  }
  uVar15 = func_0x00e899f0();
  puVar13 = (undefined *)((ulonglong)uVar15 >> 0x20);
  __this_00 = (MainMantis *)uVar15;
  uStack_60 = 0x10bb8d;
  puStack_64 = auStack_3c + 0x34;
  if (cRam0141d168 == '\0') {
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar4;
    uVar4 = func_0x00e8e7f8(0x196);
    *(undefined4 *)PTR_DAT_0127d7e8 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar4;
    cRam0141d168 = '\x01';
  }
  if (__this_00->targetPlayer == (Player *)0x0) {
    unaff_r6 = (Player *)__this_00->state;
LAB_0010bcd0:
    pEVar11 = (EnemyState *)PTR_DAT_0127cac4;
    iVar8 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)pEVar11;
    }
    if (unaff_r6 == *(Player **)(*(int *)(iVar8 + 0x50) + 0x14)) {
      pPVar12 = (Player *)__this_00->state;
      if (pPVar12 != (Player *)0x0) {
        unaff_r5 = __this_00->targetPlayer;
        goto LAB_0010bd0c;
      }
      goto LAB_0010c22c;
    }
LAB_0010bd20:
    func_0x00e97d5c(&pvStack_8c,0x23,__this_00);
    (*(code *)*puStack_88)(pvStack_8c);
    if (__this_00->mAim != false) {
      if (__this_00->mAimTimer == (Timer *)0x0) goto LAB_0010c22c;
      pEVar11 = (EnemyState *)0x0;
      bVar2 = Timer::Ready(__this_00->mAimTimer,(void *)0x0);
      if (bVar2) {
        __this_00->mAim = false;
        __this_00->isAiming = false;
        __this_00->runSpeed = __this_00->runSpeed / 0.7;
      }
    }
    if (__this_00->mIsSlowDown != false) {
      if (__this_00->mSlowDownTimer == (Timer *)0x0) goto LAB_0010c22c;
      pEVar11 = (EnemyState *)0x0;
      bVar2 = Timer::Ready(__this_00->mSlowDownTimer,(void *)0x0);
      if (bVar2) {
        __this_00->mIsSlowDown = false;
        __this_00->runSpeed = __this_00->runSpeed / 0.7;
      }
    }
    if (__this_00->recordTimer == (Timer *)0x0) goto LAB_0010c22c;
    bVar2 = Timer::Ready(__this_00->recordTimer,(void *)0x0);
    if (bVar2) {
      if (__this_00->enemyTransform != (UnityEngine_Transform *)0x0) {
        unaff_r5 = (Player *)(__this_00->lastPos).x;
        unaff_r6 = (Player *)(__this_00->lastPos).y;
        pEVar11 = (EnemyState *)(__this_00->lastPos).z;
        UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_a4 + 0xc),__this_00->enemyTransform);
        b_00.y = (float)extraout_s4_00;
        b_00.x = (float)extraout_s3_00;
        b_00.z = extraout_s5_00;
        UnityEngine.Vector3::Distance((void *)0x0,UVar1,b_00,unaff_r5);
        if (1.0 < extraout_r0_00) {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this_00->lastMoveTime = extraout_r0_01;
        }
        puVar13 = (undefined *)0x0;
        if (__this_00->enemyTransform != (UnityEngine_Transform *)0x0) {
          pEVar11 = (EnemyState *)&__this_00->lastPos;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)auStack_a4,__this_00->enemyTransform);
          (__this_00->lastPos).z = (float)auStack_a4._8_4_;
          ((UnityEngine_Vector3 *)pEVar11)->x = (float)auStack_a4._0_4_;
          ((UnityEngine_Vector3 *)pEVar11)->y = (float)auStack_a4._4_4_;
          if (__this_00->recordTimer != (Timer *)0x0) {
            Timer::Do(__this_00->recordTimer,(void *)0x0);
            goto LAB_0010be30;
          }
        }
      }
      goto LAB_0010c22c;
    }
LAB_0010be30:
    puVar14 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    puVar13 = puVar14;
    if ((pGVar6 == (GameApp *)0x0) ||
       (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 == (GameMode *)0x0))
    goto LAB_0010c22c;
    bVar2 = GameMode::IsSingle(pGVar7,(void *)0x0);
    if ((bVar2) && (6 < __this_00->enemyType - 8U)) {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      uVar15 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                              CONCAT44(extraout_s1_00,__this_00->gotHitTime),2,0x20);
      if ((float)uVar15 <= 15.0) {
LAB_0010beee:
        if (__this_00->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010c22c;
        UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_bc + 0xc),__this_00->enemyTransform);
        uVar15 = FloatVectorAbsolute(CONCAT44(UVar1.y,auStack_bc._12_4_),4);
        if ((float)uVar15 <= 100.0) {
          if (__this_00->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010c22c;
          UVar1 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)auStack_bc,__this_00->enemyTransform);
          uVar15 = FloatVectorAbsolute(CONCAT44(UVar1.y,auStack_bc._8_4_),4);
          if ((float)uVar15 <= 100.0) goto LAB_0010c02e;
        }
      }
      else {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar15 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                                CONCAT44(extraout_s1_01,__this_00->lastAttackTime),2,0x20);
        if ((float)uVar15 <= 15.0) goto LAB_0010beee;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar15 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),
                                CONCAT44(extraout_s1_02,__this_00->lastMoveTime),2,0x20);
        if ((float)uVar15 <= 15.0) goto LAB_0010beee;
      }
      if (__this_00->gameWorld != (GameWorld *)0x0) {
        unaff_r5 = (Player *)GameWorld::GetEnemies(__this_00->gameWorld,(void *)0x0);
        if (((UnityEngine_Object *)__this_00->enemyObject != (UnityEngine_Object *)0x0) &&
           (unaff_r6 = (Player *)
                       UnityEngine.Object::get_name
                                 ((UnityEngine_Object *)__this_00->enemyObject,(void *)0x0),
           unaff_r5 != (Player *)0x0)) {
          func_0x00e97d5c(&pvStack_8c,0x25,unaff_r5);
          (*(code *)*puStack_88)(pvStack_8c,unaff_r6);
          if (__this_00->enemyObject != (UnityEngine_GameObject *)0x0) {
            UnityEngine.GameObject::SetActiveRecursively(__this_00->enemyObject,false,(void *)0x0);
            pEVar11 = (EnemyState *)PTR_DAT_0127ccac;
            iVar8 = *(int *)PTR_DAT_0127ccac;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *(int *)pEVar11;
            }
            unaff_r5 = UnityEngine.GameObject::FindGameObjectsWithTag
                                 ((void *)0x0,*(System_String **)(*(int *)(iVar8 + 0x50) + 4),
                                  (void *)0x0);
            if (unaff_r5 != (Player *)0x0) {
              puVar13 = (undefined *)__this_00->enemyType;
              unaff_r6 = (Player *)__this_00->gameWorld;
              enemyID = __this_00-><EnemyID>k__BackingField;
              pEVar11 = (EnemyState *)(uint)enemyID;
              if (unaff_r5->playerTransform == (UnityEngine_Transform *)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((UnityEngine_GameObject *)unaff_r5->cc != (UnityEngine_GameObject *)0x0) {
                pUVar3 = UnityEngine.GameObject::get_transform
                                   ((UnityEngine_GameObject *)unaff_r5->cc,(void *)0x0);
                if (pUVar3 != (UnityEngine_Transform *)0x0) {
                  unaff_r5 = (Player *)0x0;
                  UVar1 = UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)abStack_c8,pUVar3);
                  if (unaff_r6 != (Player *)0x0) {
                    GameWorld::SpawnEnemy
                              ((GameWorld *)unaff_r6,(int)puVar13,enemyID,UVar1,abStack_c8[0],
                               pvStack_c4);
                    if (__this_00->gameWorld != (GameWorld *)0x0) {
                      GameWorld::AddRespawnedEnemy(__this_00->gameWorld,(void *)0x0);
                      goto LAB_0010c02e;
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0010c22c;
    }
LAB_0010c02e:
    puVar13 = puVar14;
    if (__this_00->gameWorld == (GameWorld *)0x0) goto LAB_0010c22c;
    iVar8 = GameWorld::get_State(__this_00->gameWorld,(void *)0x0);
    if (iVar8 != 0) {
      return;
    }
    if (__this_00->player == (Player *)0x0) goto LAB_0010c22c;
    bVar2 = Player::InPlayingState(__this_00->player,(void *)0x0);
    if (!bVar2) {
      return;
    }
    if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) goto LAB_0010c22c;
    pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0);
    if (pGVar7 == (GameMode *)0x0) goto LAB_0010c22c;
    iVar8 = GameMode::get_ModePlay(pGVar7,(void *)0x0);
    puVar13 = PTR_DAT_0127cac4;
    if (iVar8 != 2) {
      return;
    }
    uVar9 = __this_00->enemyType;
    if (0xe < uVar9) {
      return;
    }
    if ((1 << (uVar9 & 0xff) & 0x6700U) != 0) {
      pEVar11 = __this_00->state;
      iVar8 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar13;
      }
      if (pEVar11 != *(EnemyState **)(*(int *)(iVar8 + 0x50) + 0x14)) {
        return;
      }
      func_0x00e97d5c(&pvStack_8c,0x25,__this_00);
      iVar8 = (*(code *)*puStack_88)(pvStack_8c);
      unaff_r5 = (Player *)puVar13;
      if (iVar8 != 1) {
        return;
      }
LAB_0010c15a:
      puVar13 = puVar14;
      if (__this_00->player != (Player *)0x0) {
        Player::OnWin(__this_00->player,(void *)0x0);
        pEVar11 = (EnemyState *)PTR_DAT_0127cc68;
        unaff_r6 = __this_00->player;
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (unaff_r6 != (Player *)0x0) {
          unaff_r5 = *(Player **)(*(int *)(*(int *)pEVar11 + 0x50) + 0x1c);
          func_0x00e97d5c(&pvStack_8c,5,unaff_r6);
          (*(code *)*puStack_88)(pvStack_8c,unaff_r5);
          if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar6 != (GameApp *)0x0) {
            __this_01 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
            if (__this_01 != (GameWorld *)0x0) {
              __this_02 = GameWorld::GetPlayer(__this_01,(void *)0x0);
              if (__this_02 != (LocalPlayer *)0x0) {
                bVar2 = Player::get_NeverGotHit((Player *)__this_02,(void *)0x0);
                if (!bVar2) {
                  return;
                }
                if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar6 != (GameApp *)0x0) {
                  __this_03 = GameApp::GetUserState(pGVar6,(void *)0x0);
                  if (__this_03 != (UserState *)0x0) {
                    __this_04 = UserState::get_Achievement(__this_03,(void *)0x0);
                    if (__this_04 != (AchievementState *)0x0) {
                      AchievementState::CheckAchievement_Ghost(__this_04,(void *)0x0);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0010c22c;
    }
    if (uVar9 != 0xb) {
      return;
    }
    if (__this_00 != (MainMantis *)0x0) {
      uVar9 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7e8 + 0xa8);
      if ((uVar9 <= *(byte *)((int)__this_00->klass + 0xa8)) &&
         (*(int *)(*(int *)((int)__this_00->klass + 0x58) + uVar9 * 4 + -4) ==
          *(int *)PTR_DAT_0127d7e8)) {
        bVar2 = MainMantis::AreBothDead(__this_00,(void *)0x0);
        if (!bVar2) {
          return;
        }
        func_0x00e97d5c(&pvStack_8c,0x25,__this_00);
        iVar8 = (*(code *)*puStack_88)(pvStack_8c);
        if (iVar8 == 0) {
          return;
        }
        goto LAB_0010c15a;
      }
    }
  }
  else {
    pEVar11 = (EnemyState *)0x0;
    x = Player::GetGameObject(__this_00->targetPlayer,(void *)0x0);
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) {
LAB_0010bcb0:
      pPVar12 = (Player *)__this_00->state;
      unaff_r5 = __this_00->targetPlayer;
      unaff_r6 = pPVar12;
      if (unaff_r5 == (Player *)0x0) goto LAB_0010bcd0;
      if (pPVar12 == (Player *)0x0) goto LAB_0010c22c;
LAB_0010bd0c:
      func_0x00e97d5c(&pvStack_8c,4,pPVar12);
      unaff_r6 = (Player *)*puStack_88;
      (*(code *)unaff_r6)(pvStack_8c,__this_00,puVar13,unaff_r5);
      goto LAB_0010bd20;
    }
    __this_00->targetPlayer = (Player *)0x0;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar5 != (Lobby *)0x0) {
      bVar2 = Lobby::get_IsMasterPlayer(pLVar5,(void *)0x0);
      if (bVar2) {
        func_0x00e97d5c(&pvStack_8c,0x1e,__this_00);
        (*(code *)*puStack_88)(pvStack_8c);
        func_0x00e97d5c(&pvStack_8c,0x19,__this_00);
        (*(code *)*puStack_88)(pvStack_8c);
      }
      goto LAB_0010bcb0;
    }
LAB_0010c22c:
    func_0x00e899f0();
    puVar14 = puVar13;
  }
  iVar8 = func_0x00e899f0();
  uStack_e0 = 0x10c235;
  puStack_f8 = puVar14;
  pMStack_f4 = __this_00;
  pEStack_f0 = pEVar11;
  pPStack_ec = unaff_r5;
  pPStack_e8 = unaff_r6;
  ppuStack_e4 = &puStack_64;
  if (cRam0141cf90 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x197);
    *(undefined4 *)PTR_DAT_0127d748 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar4;
    cRam0141cf90 = '\x01';
  }
  puVar13 = PTR_DAT_0127c980;
  iVar10 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar13;
  }
  uVar4 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x58);
  func_0x00e97d5c(&uStack_100,6,iVar8);
  (*(code *)*puStack_fc)(uStack_100,uVar4,8);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar5 != (Lobby *)0x0) {
    bVar2 = Lobby::get_IsMasterPlayer(pLVar5,(void *)0x0);
    if (!bVar2) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 == (GameApp *)0x0) ||
         (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 == (GameMode *)0x0))
      goto LAB_0010c46c;
      bVar2 = GameMode::IsSingle(pGVar7,(void *)0x0);
      if (!bVar2) {
        return;
      }
    }
    puVar13 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 != (GameApp *)0x0) &&
       (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 != (GameMode *)0x0)) {
      bVar2 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
      if (bVar2) {
        damage = *(short *)(iVar8 + 0x6c);
        enemyID_00 = *(short *)(iVar8 + 0x1e8);
        __this_05 = (EnemyOnHitRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d748);
        EnemyOnHitRequest::_ctor(__this_05,enemyID_00,damage,0,true,0,(void *)0x0);
        if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar6 != (GameApp *)0x0) &&
           (__this_06 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
           __this_06 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(__this_06,__this_05,(void *)0x0);
          return;
        }
      }
      else {
        __this_07 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        System.Object::_ctor(__this_07,(void *)0x0);
        if (__this_07 != (void *)0x0) {
          *(undefined4 *)((int)__this_07 + 0x14) = *(undefined4 *)(iVar8 + 0x6c);
          *(undefined1 *)((int)__this_07 + 0x29) = 1;
          *(undefined1 *)((int)__this_07 + 0x28) = 1;
          *(undefined4 *)((int)__this_07 + 0x18) = 0;
          func_0x00e97d5c(&uStack_100,0x11,iVar8);
          (*(code *)*puStack_fc)(uStack_100,__this_07);
          return;
        }
      }
    }
  }
LAB_0010c46c:
  func_0x00e899f0();
  return;
}



// void Boomer__DoLogic (Boomer_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x107b8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Boomer::DoLogic(Boomer *__this,float deltaTime,void *method)

{
  ushort enemyID;
  short damage;
  short enemyID_00;
  undefined8 uVar1;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_GameObject *x;
  Lobby *pLVar6;
  float extraout_r0;
  float extraout_r0_00;
  GameApp *pGVar7;
  GameMode *pGVar8;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  int iVar9;
  UnityEngine_Transform *method_00;
  uint uVar10;
  GameWorld *__this_00;
  LocalPlayer *__this_01;
  UserState *__this_02;
  AchievementState *__this_03;
  int iVar11;
  EnemyOnHitRequest *__this_04;
  NetworkManager *__this_05;
  void *__this_06;
  EnemyState *pEVar12;
  Player *unaff_r5;
  Player *unaff_r6;
  Player *pPVar13;
  undefined *puVar14;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined *puStack_9c;
  Boomer *pBStack_98;
  EnemyState *pEStack_94;
  Player *pPStack_90;
  Player *pPStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  bool abStack_6c [4];
  void *pvStack_68;
  undefined1 auStack_60 [24];
  undefined1 auStack_48 [24];
  void *pvStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141d168 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar5;
    uVar5 = func_0x00e8e7f8(0x196);
    *(undefined4 *)PTR_DAT_0127d7e8 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar5;
    cRam0141d168 = '\x01';
  }
  if (__this->targetPlayer == (Player *)0x0) {
    unaff_r6 = (Player *)__this->state;
LAB_0010bcd0:
    pEVar12 = (EnemyState *)PTR_DAT_0127cac4;
    iVar9 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)pEVar12;
    }
    if (unaff_r6 == *(Player **)(*(int *)(iVar9 + 0x50) + 0x14)) {
      pPVar13 = (Player *)__this->state;
      if (pPVar13 != (Player *)0x0) {
        unaff_r5 = __this->targetPlayer;
        goto LAB_0010bd0c;
      }
      goto LAB_0010c22c;
    }
LAB_0010bd20:
    func_0x00e97d5c(&pvStack_30,0x23,__this);
    (*(code *)*uStack_2c)(pvStack_30);
    if (__this->mAim != false) {
      if (__this->mAimTimer == (Timer *)0x0) goto LAB_0010c22c;
      pEVar12 = (EnemyState *)0x0;
      bVar4 = Timer::Ready(__this->mAimTimer,(void *)0x0);
      if (bVar4) {
        __this->mAim = false;
        __this->isAiming = false;
        __this->runSpeed = __this->runSpeed / 0.7;
      }
    }
    if (__this->mIsSlowDown != false) {
      if (__this->mSlowDownTimer == (Timer *)0x0) goto LAB_0010c22c;
      pEVar12 = (EnemyState *)0x0;
      bVar4 = Timer::Ready(__this->mSlowDownTimer,(void *)0x0);
      if (bVar4) {
        __this->mIsSlowDown = false;
        __this->runSpeed = __this->runSpeed / 0.7;
      }
    }
    if (__this->recordTimer == (Timer *)0x0) goto LAB_0010c22c;
    bVar4 = Timer::Ready(__this->recordTimer,(void *)0x0);
    if (bVar4) {
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        unaff_r5 = (Player *)(__this->lastPos).x;
        unaff_r6 = (Player *)(__this->lastPos).y;
        pEVar12 = (EnemyState *)(__this->lastPos).z;
        UVar2 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_48 + 0xc),__this->enemyTransform);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UnityEngine.Vector3::Distance((void *)0x0,UVar2,b,unaff_r5);
        if (1.0 < extraout_r0) {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this->lastMoveTime = extraout_r0_00;
        }
        method = (undefined *)0x0;
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          pEVar12 = (EnemyState *)&__this->lastPos;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)auStack_48,__this->enemyTransform);
          (__this->lastPos).z = (float)auStack_48._8_4_;
          ((UnityEngine_Vector3 *)pEVar12)->x = (float)auStack_48._0_4_;
          ((UnityEngine_Vector3 *)pEVar12)->y = (float)auStack_48._4_4_;
          if (__this->recordTimer != (Timer *)0x0) {
            Timer::Do(__this->recordTimer,(void *)0x0);
            goto LAB_0010be30;
          }
        }
      }
      goto LAB_0010c22c;
    }
LAB_0010be30:
    puVar14 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    method = puVar14;
    if ((pGVar7 == (GameApp *)0x0) ||
       (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 == (GameMode *)0x0))
    goto LAB_0010c22c;
    bVar4 = GameMode::IsSingle(pGVar8,(void *)0x0);
    if ((bVar4) && (6 < __this->enemyType - 8U)) {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      uVar1 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                             CONCAT44(extraout_s1,__this->gotHitTime),2,0x20);
      if ((float)uVar1 <= 15.0) {
LAB_0010beee:
        if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010c22c;
        UVar2 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_60 + 0xc),__this->enemyTransform);
        uVar1 = FloatVectorAbsolute(CONCAT44(UVar2.y,auStack_60._12_4_),4);
        if ((float)uVar1 <= 100.0) {
          if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010c22c;
          UVar2 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)auStack_60,__this->enemyTransform);
          uVar1 = FloatVectorAbsolute(CONCAT44(UVar2.y,auStack_60._8_4_),4);
          if ((float)uVar1 <= 100.0) goto LAB_0010c02e;
        }
      }
      else {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar1 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                               CONCAT44(extraout_s1_00,__this->lastAttackTime),2,0x20);
        if ((float)uVar1 <= 15.0) goto LAB_0010beee;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar1 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                               CONCAT44(extraout_s1_01,__this->lastMoveTime),2,0x20);
        if ((float)uVar1 <= 15.0) goto LAB_0010beee;
      }
      if (__this->gameWorld != (GameWorld *)0x0) {
        unaff_r5 = (Player *)GameWorld::GetEnemies(__this->gameWorld,(void *)0x0);
        if (((UnityEngine_Object *)__this->enemyObject != (UnityEngine_Object *)0x0) &&
           (unaff_r6 = (Player *)
                       UnityEngine.Object::get_name
                                 ((UnityEngine_Object *)__this->enemyObject,(void *)0x0),
           unaff_r5 != (Player *)0x0)) {
          func_0x00e97d5c(&pvStack_30,0x25,unaff_r5);
          (*(code *)*uStack_2c)(pvStack_30,unaff_r6);
          if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
            UnityEngine.GameObject::SetActiveRecursively(__this->enemyObject,false,(void *)0x0);
            pEVar12 = (EnemyState *)PTR_DAT_0127ccac;
            iVar9 = *(int *)PTR_DAT_0127ccac;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)pEVar12;
            }
            unaff_r5 = UnityEngine.GameObject::FindGameObjectsWithTag
                                 ((void *)0x0,*(System_String **)(*(int *)(iVar9 + 0x50) + 4),
                                  (void *)0x0);
            if (unaff_r5 != (Player *)0x0) {
              method = (void *)__this->enemyType;
              unaff_r6 = (Player *)__this->gameWorld;
              enemyID = __this-><EnemyID>k__BackingField;
              pEVar12 = (EnemyState *)(uint)enemyID;
              if (unaff_r5->playerTransform == (UnityEngine_Transform *)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((UnityEngine_GameObject *)unaff_r5->cc != (UnityEngine_GameObject *)0x0) {
                method_00 = UnityEngine.GameObject::get_transform
                                      ((UnityEngine_GameObject *)unaff_r5->cc,(void *)0x0);
                if (method_00 != (UnityEngine_Transform *)0x0) {
                  unaff_r5 = (Player *)0x0;
                  UVar2 = UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)abStack_6c,method_00);
                  if (unaff_r6 != (Player *)0x0) {
                    GameWorld::SpawnEnemy
                              ((GameWorld *)unaff_r6,(int)method,enemyID,UVar2,abStack_6c[0],
                               pvStack_68);
                    if (__this->gameWorld != (GameWorld *)0x0) {
                      GameWorld::AddRespawnedEnemy(__this->gameWorld,(void *)0x0);
                      goto LAB_0010c02e;
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0010c22c;
    }
LAB_0010c02e:
    method = puVar14;
    if (__this->gameWorld == (GameWorld *)0x0) goto LAB_0010c22c;
    iVar9 = GameWorld::get_State(__this->gameWorld,(void *)0x0);
    if (iVar9 != 0) {
      return;
    }
    if (__this->player == (Player *)0x0) goto LAB_0010c22c;
    bVar4 = Player::InPlayingState(__this->player,(void *)0x0);
    if (!bVar4) {
      return;
    }
    if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) goto LAB_0010c22c;
    pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0);
    if (pGVar8 == (GameMode *)0x0) goto LAB_0010c22c;
    iVar9 = GameMode::get_ModePlay(pGVar8,(void *)0x0);
    puVar3 = PTR_DAT_0127cac4;
    if (iVar9 != 2) {
      return;
    }
    uVar10 = __this->enemyType;
    if (0xe < uVar10) {
      return;
    }
    if ((1 << (uVar10 & 0xff) & 0x6700U) != 0) {
      pEVar12 = __this->state;
      iVar9 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar3;
      }
      if (pEVar12 != *(EnemyState **)(*(int *)(iVar9 + 0x50) + 0x14)) {
        return;
      }
      func_0x00e97d5c(&pvStack_30,0x25,__this);
      iVar9 = (*(code *)*uStack_2c)(pvStack_30);
      unaff_r5 = (Player *)puVar3;
      if (iVar9 != 1) {
        return;
      }
LAB_0010c15a:
      if (__this->player != (Player *)0x0) {
        Player::OnWin(__this->player,(void *)0x0);
        pEVar12 = (EnemyState *)PTR_DAT_0127cc68;
        unaff_r6 = __this->player;
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (unaff_r6 != (Player *)0x0) {
          unaff_r5 = *(Player **)(*(int *)(*(int *)pEVar12 + 0x50) + 0x1c);
          func_0x00e97d5c(&pvStack_30,5,unaff_r6);
          (*(code *)*uStack_2c)(pvStack_30,unaff_r5);
          if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar7 != (GameApp *)0x0) {
            __this_00 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
            if (__this_00 != (GameWorld *)0x0) {
              __this_01 = GameWorld::GetPlayer(__this_00,(void *)0x0);
              if (__this_01 != (LocalPlayer *)0x0) {
                bVar4 = Player::get_NeverGotHit((Player *)__this_01,(void *)0x0);
                if (!bVar4) {
                  return;
                }
                if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar7 != (GameApp *)0x0) {
                  __this_02 = GameApp::GetUserState(pGVar7,(void *)0x0);
                  if (__this_02 != (UserState *)0x0) {
                    __this_03 = UserState::get_Achievement(__this_02,(void *)0x0);
                    if (__this_03 != (AchievementState *)0x0) {
                      AchievementState::CheckAchievement_Ghost(__this_03,(void *)0x0);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0010c22c;
    }
    if (uVar10 != 0xb) {
      return;
    }
    if (__this != (Boomer *)0x0) {
      uVar10 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7e8 + 0xa8);
      if ((uVar10 <= *(byte *)((int)__this->klass + 0xa8)) &&
         (*(int *)(*(int *)((int)__this->klass + 0x58) + uVar10 * 4 + -4) ==
          *(int *)PTR_DAT_0127d7e8)) {
        bVar4 = MainMantis::AreBothDead((MainMantis *)__this,(void *)0x0);
        if (!bVar4) {
          return;
        }
        func_0x00e97d5c(&pvStack_30,0x25,__this);
        iVar9 = (*(code *)*uStack_2c)(pvStack_30);
        if (iVar9 == 0) {
          return;
        }
        goto LAB_0010c15a;
      }
    }
  }
  else {
    pEVar12 = (EnemyState *)0x0;
    x = Player::GetGameObject(__this->targetPlayer,(void *)0x0);
    bVar4 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar4) {
LAB_0010bcb0:
      pPVar13 = (Player *)__this->state;
      unaff_r5 = __this->targetPlayer;
      unaff_r6 = pPVar13;
      if (unaff_r5 == (Player *)0x0) goto LAB_0010bcd0;
      if (pPVar13 == (Player *)0x0) goto LAB_0010c22c;
LAB_0010bd0c:
      func_0x00e97d5c(&pvStack_30,4,pPVar13);
      unaff_r6 = (Player *)*uStack_2c;
      (*(code *)unaff_r6)(pvStack_30,__this,method,unaff_r5);
      goto LAB_0010bd20;
    }
    __this->targetPlayer = (Player *)0x0;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar6 != (Lobby *)0x0) {
      bVar4 = Lobby::get_IsMasterPlayer(pLVar6,(void *)0x0);
      if (bVar4) {
        func_0x00e97d5c(&pvStack_30,0x1e,__this);
        (*(code *)*uStack_2c)(pvStack_30);
        func_0x00e97d5c(&pvStack_30,0x19,__this);
        (*(code *)*uStack_2c)(pvStack_30);
      }
      goto LAB_0010bcb0;
    }
LAB_0010c22c:
    func_0x00e899f0();
    puVar14 = method;
  }
  iVar9 = func_0x00e899f0();
  uStack_84 = 0x10c235;
  puStack_9c = puVar14;
  pBStack_98 = __this;
  pEStack_94 = pEVar12;
  pPStack_90 = unaff_r5;
  pPStack_8c = unaff_r6;
  puStack_88 = auStack_60 + 0x58;
  if (cRam0141cf90 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x197);
    *(undefined4 *)PTR_DAT_0127d748 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar5;
    cRam0141cf90 = '\x01';
  }
  puVar14 = PTR_DAT_0127c980;
  iVar11 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar14;
  }
  uVar5 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x58);
  func_0x00e97d5c(&uStack_a4,6,iVar9);
  (*(code *)*puStack_a0)(uStack_a4,uVar5,8);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar6 != (Lobby *)0x0) {
    bVar4 = Lobby::get_IsMasterPlayer(pLVar6,(void *)0x0);
    if (!bVar4) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar7 == (GameApp *)0x0) ||
         (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 == (GameMode *)0x0))
      goto LAB_0010c46c;
      bVar4 = GameMode::IsSingle(pGVar8,(void *)0x0);
      if (!bVar4) {
        return;
      }
    }
    puVar14 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 != (GameApp *)0x0) &&
       (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 != (GameMode *)0x0)) {
      bVar4 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
      if (bVar4) {
        damage = *(short *)(iVar9 + 0x6c);
        enemyID_00 = *(short *)(iVar9 + 0x1e8);
        __this_04 = (EnemyOnHitRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d748);
        EnemyOnHitRequest::_ctor(__this_04,enemyID_00,damage,0,true,0,(void *)0x0);
        if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar7 != (GameApp *)0x0) &&
           (__this_05 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
           __this_05 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(__this_05,__this_04,(void *)0x0);
          return;
        }
      }
      else {
        __this_06 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        System.Object::_ctor(__this_06,(void *)0x0);
        if (__this_06 != (void *)0x0) {
          *(undefined4 *)((int)__this_06 + 0x14) = *(undefined4 *)(iVar9 + 0x6c);
          *(undefined1 *)((int)__this_06 + 0x29) = 1;
          *(undefined1 *)((int)__this_06 + 0x28) = 1;
          *(undefined4 *)((int)__this_06 + 0x18) = 0;
          func_0x00e97d5c(&uStack_a4,0x11,iVar9);
          (*(code *)*puStack_a0)(uStack_a4,__this_06);
          return;
        }
      }
    }
  }
LAB_0010c46c:
  func_0x00e899f0();
  return;
}



// void Boomer__OnAttack (Boomer_o* __this, const MethodInfo* method);
// RVA 0x108238

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Boomer::OnAttack(Boomer *__this,void *method)

{
  short enemyID;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  Lobby *__this_00;
  GameApp *pGVar5;
  GameMode *pGVar6;
  EnemyOnHitRequest *__this_01;
  NetworkManager *__this_02;
  void *__this_03;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141cf90 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x197);
    *(undefined4 *)PTR_DAT_0127d748 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar3;
    cRam0141cf90 = '\x01';
  }
  puVar1 = PTR_DAT_0127c980;
  iVar4 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x58);
  func_0x00e97d5c(&uStack_24,6,__this);
  (*(code *)*puStack_20)(uStack_24,uVar3,8);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (Lobby *)0x0) {
    bVar2 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
    if (!bVar2) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 == (GameApp *)0x0) ||
         (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 == (GameMode *)0x0))
      goto LAB_0010c46c;
      bVar2 = GameMode::IsSingle(pGVar6,(void *)0x0);
      if (!bVar2) {
        return;
      }
    }
    puVar1 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 != (GameApp *)0x0) &&
       (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 != (GameMode *)0x0)) {
      bVar2 = GameMode::IsMultiPlayer(pGVar6,(void *)0x0);
      if (bVar2) {
        iVar4 = __this->hp;
        enemyID = __this-><EnemyID>k__BackingField;
        __this_01 = (EnemyOnHitRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d748);
        EnemyOnHitRequest::_ctor(__this_01,enemyID,(short)iVar4,0,true,0,(void *)0x0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar5 != (GameApp *)0x0) &&
           (__this_02 = GameApp::GetNetworkManager(pGVar5,(void *)0x0),
           __this_02 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
          return;
        }
      }
      else {
        __this_03 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        System.Object::_ctor(__this_03,(void *)0x0);
        if (__this_03 != (void *)0x0) {
          *(int *)((int)__this_03 + 0x14) = __this->hp;
          *(undefined1 *)((int)__this_03 + 0x29) = 1;
          *(undefined1 *)((int)__this_03 + 0x28) = 1;
          *(undefined4 *)((int)__this_03 + 0x18) = 0;
          func_0x00e97d5c(&uStack_24,0x11,__this);
          (*(code *)*puStack_20)(uStack_24,__this_03);
          return;
        }
      }
    }
  }
LAB_0010c46c:
  func_0x00e899f0();
  return;
}



