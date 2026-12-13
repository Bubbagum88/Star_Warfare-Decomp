// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Dragon__OnHit (Dragon_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x1104f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::OnHit(Dragon *__this,DamageProperty *dp,void *method)

{
  short enemyID;
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Transform *pUVar6;
  Dragon *pDVar7;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float fVar8;
  GameApp *pGVar9;
  GameMode *__this_00;
  EnemyStateRequest *__this_01;
  NetworkManager *__this_02;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  int iVar10;
  undefined *puVar11;
  EnemyState *pEVar12;
  byte state;
  UnityEngine_Object *unaff_r10;
  void *unaff_r11;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar13;
  undefined1 extraout_var [12];
  UnityEngine_Quaternion UVar14;
  undefined1 auVar20 [12];
  undefined1 auVar15 [16];
  undefined8 uVar21;
  undefined4 extraout_s3;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar18 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar19 [16];
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined8 uVar22;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  ulonglong uStack_1ac;
  undefined4 uStack_1a4;
  undefined1 auStack_1a0 [24];
  ulonglong uStack_188;
  undefined4 uStack_180;
  Dragon *pDStack_17c;
  undefined4 uStack_178;
  undefined *puStack_174;
  int ***pppiStack_170;
  undefined4 uStack_16c;
  void *pvStack_168;
  int iStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  Dragon *pDStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  Dragon *pDStack_148;
  UnityEngine_Transform UStack_144;
  undefined4 *puStack_134;
  int **ppiStack_110;
  undefined4 uStack_10c;
  float fStack_108;
  void *pvStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  UnityEngine_Transform UStack_e0;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  UnityEngine_Vector3 UStack_c4;
  UnityEngine_Vector3 UStack_b8;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  DamageProperty *pDStack_a4;
  UnityEngine_Object *pUStack_a0;
  void *pvStack_9c;
  Dragon *pDStack_98;
  undefined *puStack_94;
  EnemyState *pEStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  EnemyState *pEStack_84;
  void *pvStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  UnityEngine_Transform UStack_5c;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  EnemyState *pEStack_38;
  undefined8 uStack_34;
  EnemyState *pEStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d04c == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1fe);
    *(undefined4 *)PTR_DAT_0127da94 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1ff);
    *(undefined4 *)PTR_DAT_0127da98 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1e8);
    *(undefined4 *)PTR_DAT_0127da3c = uVar2;
    cRam0141d04c = '\x01';
  }
  puVar11 = PTR_DAT_0127cac4;
  uStack_34 = 0;
  pEStack_2c = (EnemyState *)0x0;
  iVar3 = *(int *)PTR_DAT_0127cac4;
  pEVar12 = __this->state;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar11;
  }
  if (pEVar12 == *(EnemyState **)(*(int *)(iVar3 + 0x50) + 0x14)) {
    return;
  }
  if (dp != (DamageProperty *)0x0) {
    __this->hp = __this->hp - dp->damage;
    UnityEngine.Vector3::get_zero(&uStack_40,(void *)0x0);
    pEStack_2c = pEStack_38;
    uStack_34 = uStack_40;
    func_0x00e97d5c(&uStack_28,0x29,__this);
    iVar3 = (*(code *)*puStack_24)(uStack_28,&uStack_34);
    auVar20 = extraout_var;
    if (iVar3 == 1) {
      pUVar4 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127da94,(void *)0x0);
      pEVar12 = pEStack_2c;
      pUVar5 = (UnityEngine_Object *)0x0;
      if (pUVar4 != (UnityEngine_Object *)0x0) {
        if (pUVar4->klass != *(void **)PTR_DAT_0127c750) {
          pUVar4 = (UnityEngine_Object *)0x0;
        }
        pUVar5 = pUVar4;
      }
      unaff_r11 = (void *)uStack_34;
      dp = uStack_34._4_4_;
      UVar14 = UnityEngine.Quaternion::get_identity
                         (&UStack_5c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      pEStack_84 = pEVar12;
      pvStack_80 = UStack_5c.m_UnityRuntimeReferenceData.cachedPtr;
      uStack_7c = uStack_4c;
      uStack_78 = uStack_48;
      uStack_74 = uStack_44;
      uStack_70 = 0;
      rotation.x = UVar14.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      UnityEngine.Object::Instantiate((void *)0x0,pUVar5,UVar14._0_12_,rotation,unaff_r11);
      auVar20 = UVar14._4_12_;
    }
    auVar15._0_4_ = __this->hpPercentagePerHit;
    auVar15._4_12_ = auVar20;
    iVar10 = __this->currentHitTime * __this->maxHp;
    iVar3 = __this->maxHp - __this->hp;
    uVar21 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
    uVar22 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
    uVar22 = FloatVectorMult(auVar15._0_8_,uVar22,2,0x20);
    if ((float)uVar21 <= (float)uVar22) {
      return;
    }
    __this->currentHitTime = __this->currentHitTime + 1;
    EnemyBoss::set_CanShot((EnemyBoss *)__this,true,(void *)0x0);
    puVar11 = PTR_DAT_0127d6f4;
    iVar3 = *(int *)PTR_DAT_0127d6f4;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar11;
    }
    puVar11 = *(undefined **)(*(int *)(iVar3 + 0x50) + 0x30);
    func_0x00e97d5c(&uStack_28,0xd,__this);
    (*(code *)*puStack_24)(uStack_28,puVar11);
    DisableAllEffect(__this,method_00);
    func_0x00e97d5c(&uStack_28,0x32,__this);
    (*(code *)*puStack_24)(uStack_28);
    EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127da98,(void *)0x0);
    pUVar5 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127da3c,(void *)0x0);
    unaff_r10 = (UnityEngine_Object *)0x0;
    if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
      unaff_r10 = pUVar5;
    }
    if (__this->bipObject != (UnityEngine_GameObject *)0x0) {
      dp = (DamageProperty *)0x0;
      pUVar6 = UnityEngine.GameObject::get_transform(__this->bipObject,(void *)0x0);
      if (pUVar6 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position(&UStack_5c,pUVar6);
        UVar14 = UnityEngine.Quaternion::get_identity(&uStack_6c,(void *)0x0);
        pEStack_84 = (EnemyState *)UStack_5c.m_UnityRuntimeReferenceData.instanceID;
        pvStack_80 = (void *)uStack_6c;
        uStack_7c = uStack_68;
        uStack_78 = uStack_64;
        uStack_74 = uStack_60;
        uStack_70 = 0;
        rotation_00.x = UVar14.w;
        rotation_00.y = (float)extraout_s4_00;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_00;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,unaff_r10,UVar14._0_12_,rotation_00,UStack_5c.klass);
        return;
      }
    }
  }
  pDVar7 = (Dragon *)func_0x00e899f0();
  uStack_88 = 0x1147a7;
  pDStack_a4 = dp;
  pUStack_a0 = unaff_r10;
  pvStack_9c = unaff_r11;
  pDStack_98 = __this;
  puStack_94 = puVar11;
  pEStack_90 = pEVar12;
  piStack_8c = (int *)((int)register0x00000054 + -8);
  if (cRam0141d050 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1fe);
    *(undefined4 *)PTR_DAT_0127da94 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1ff);
    *(undefined4 *)PTR_DAT_0127da98 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1e8);
    *(undefined4 *)PTR_DAT_0127da3c = uVar2;
    cRam0141d050 = '\x01';
  }
  puVar11 = PTR_DAT_0127cac4;
  UStack_b8.x = 0.0;
  UStack_b8.y = 0.0;
  UStack_b8.z = 0.0;
  iVar3 = *(int *)PTR_DAT_0127cac4;
  pEVar12 = pDVar7->state;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar11;
  }
  if (pEVar12 == *(EnemyState **)(*(int *)(iVar3 + 0x50) + 0x14)) {
    return;
  }
  auVar16._0_12_ = UnityEngine.Vector3::get_zero(&UStack_c4,(void *)0x0);
  auVar16._12_4_ = extraout_s3;
  UStack_b8.z = UStack_c4.z;
  UStack_b8.x = UStack_c4.x;
  UStack_b8.y = UStack_c4.y;
  bVar1 = EnemyBoss::GetHitResponsePoint((EnemyBoss *)pDVar7,&UStack_b8,(void *)0x0);
  auVar20 = auVar16._4_12_;
  if (bVar1) {
    pUVar4 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127da94,(void *)0x0);
    fStack_108 = UStack_b8.z;
    pUVar5 = (UnityEngine_Object *)0x0;
    if (pUVar4 != (UnityEngine_Object *)0x0) {
      if (pUVar4->klass != *(void **)PTR_DAT_0127c750) {
        pUVar4 = (UnityEngine_Object *)0x0;
      }
      pUVar5 = pUVar4;
    }
    fVar8 = UStack_b8.x;
    UVar14 = UnityEngine.Quaternion::get_identity
                       (&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    pvStack_104 = UStack_e0.m_UnityRuntimeReferenceData.cachedPtr;
    uStack_100 = uStack_d0;
    uStack_fc = uStack_cc;
    uStack_f8 = uStack_c8;
    uStack_f4 = 0;
    rotation_01.x = UVar14.w;
    rotation_01.y = (float)extraout_s4_01;
    rotation_01.w = (float)extraout_s6_01;
    rotation_01.z = (float)extraout_s5_01;
    UnityEngine.Object::Instantiate((void *)0x0,pUVar5,UVar14._0_12_,rotation_01,(void *)fVar8);
    auVar20 = UVar14._4_12_;
  }
  auVar17._0_4_ = pDVar7->hpPercentagePerHit;
  auVar17._4_12_ = auVar20;
  iVar10 = pDVar7->currentHitTime * pDVar7->maxHp;
  iVar3 = pDVar7->maxHp - pDVar7->hp;
  uVar21 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  uVar22 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
  uVar22 = FloatVectorMult(auVar17._0_8_,uVar22,2,0x20);
  if ((float)uVar21 <= (float)uVar22) {
    return;
  }
  pDVar7->currentHitTime = pDVar7->currentHitTime + 1;
  EnemyBoss::set_CanShot((EnemyBoss *)pDVar7,true,(void *)0x0);
  puVar11 = PTR_DAT_0127d6f4;
  iVar3 = *(int *)PTR_DAT_0127d6f4;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar11;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x30);
  func_0x00e97d5c(&uStack_ac,0xd,pDVar7);
  (*(code *)*puStack_a8)(uStack_ac,uVar2);
  DisableAllEffect(pDVar7,method_01);
  func_0x00e97d5c(&uStack_ac,0x32,pDVar7);
  (*(code *)*puStack_a8)(uStack_ac);
  EnemyBoss::PlaySoundSingle((EnemyBoss *)pDVar7,*(System_String **)PTR_DAT_0127da98,(void *)0x0);
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127da3c,(void *)0x0);
  pUVar5 = (UnityEngine_Object *)0x0;
  if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar5 = pUVar4;
  }
  if ((pDVar7->bipObject != (UnityEngine_GameObject *)0x0) &&
     (pUVar6 = UnityEngine.GameObject::get_transform(pDVar7->bipObject,(void *)0x0),
     pUVar6 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position(&UStack_e0,pUVar6);
    UVar14 = UnityEngine.Quaternion::get_identity(&uStack_f0,(void *)0x0);
    fStack_108 = (float)UStack_e0.m_UnityRuntimeReferenceData.instanceID;
    pvStack_104 = (void *)uStack_f0;
    uStack_100 = uStack_ec;
    uStack_fc = uStack_e8;
    uStack_f8 = uStack_e4;
    uStack_f4 = 0;
    rotation_02.x = UVar14.w;
    rotation_02.y = (float)extraout_s4_02;
    rotation_02.w = (float)extraout_s6_02;
    rotation_02.z = (float)extraout_s5_02;
    UnityEngine.Object::Instantiate((void *)0x0,pUVar5,UVar14._0_12_,rotation_02,UStack_e0.klass);
    return;
  }
  pDVar7 = (Dragon *)func_0x00e899f0();
  uStack_10c = 0x114a39;
  ppiStack_110 = &piStack_8c;
  if (cRam0141d054 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar2;
    cRam0141d054 = '\x01';
  }
  EnemyBoss::GetCatchingration((EnemyBoss *)pDVar7,(void *)0x0);
  EnemyBoss::get_MaxCatchingTime((EnemyBoss *)pDVar7,(void *)0x0);
  if (extraout_r0_00 < extraout_r0) {
    if ((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) == 0) {
      return;
    }
    if (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0) {
      func_0x00e97f1c();
      return;
    }
    return;
  }
  EnableMouthFire(pDVar7,false,method_06);
  Enemy::GetHorizontalSqrDistanceFromTarget((Enemy *)pDVar7,method_02);
  auVar18._0_4_ = pDVar7->attackRange;
  auVar18._4_12_ = extraout_var_00;
  uVar22 = FloatVectorMult(auVar18._0_8_,auVar18._0_8_,2,0x20);
  if ((float)uVar22 <= extraout_r0_01) {
    return;
  }
  func_0x00e97d5c(&UStack_144.m_UnityRuntimeReferenceData.cachedPtr,0x1c,pDVar7);
  fVar8 = (float)(*(code *)*puStack_134)(UStack_144.m_UnityRuntimeReferenceData.cachedPtr);
  if (pDVar7->groupAttackDistance <= fVar8) {
    iVar3 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    iVar10 = get_Probability5(pDVar7,method_03);
    if ((iVar3 < iVar10) &&
       (bVar1 = IsEasyToCollideWall(pDVar7,method_04), puVar11 = PTR_DAT_0127d6f4, !bVar1)) {
      iVar3 = *(int *)PTR_DAT_0127d6f4;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar11;
      }
      uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x38);
      func_0x00e97d5c(&UStack_144.m_UnityRuntimeReferenceData.cachedPtr,0xd,pDVar7);
      (*(code *)*puStack_134)(UStack_144.m_UnityRuntimeReferenceData.cachedPtr,uVar2);
      StartNormalAttack(pDVar7,method_05);
      state = 0x38;
      goto LAB_00114ba6;
    }
  }
  puVar11 = PTR_DAT_0127d6f4;
  iVar3 = *(int *)PTR_DAT_0127d6f4;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar11;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x28);
  func_0x00e97d5c(&UStack_144.m_UnityRuntimeReferenceData.cachedPtr,0xd,pDVar7);
  (*(code *)*puStack_134)(UStack_144.m_UnityRuntimeReferenceData.cachedPtr,uVar2);
  state = 0x36;
LAB_00114ba6:
  func_0x00e97d5c(&UStack_144.m_UnityRuntimeReferenceData.cachedPtr,0x18,pDVar7);
  (*(code *)*puStack_134)(UStack_144.m_UnityRuntimeReferenceData.cachedPtr);
  puVar11 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar9 != (GameApp *)0x0) &&
     (__this_00 = GameApp::GetGameMode(pGVar9,(void *)0x0), __this_00 != (GameMode *)0x0)) {
    bVar1 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
    if (!bVar1) {
      return;
    }
    uVar2 = 0;
    if (pDVar7->enemyTransform != (UnityEngine_Transform *)0x0) {
      enemyID = pDVar7-><EnemyID>k__BackingField;
      UnityEngine.Transform::get_position(&UStack_144,pDVar7->enemyTransform);
      UnityEngine.Vector3::get_zero(&uStack_150,(void *)0x0);
      __this_01 = (EnemyStateRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      auVar19._4_12_ = extraout_var_01;
      auVar19._0_4_ = extraout_s0;
      pvStack_168 = UStack_144.monitor;
      iStack_164 = UStack_144.m_UnityRuntimeReferenceData.instanceID;
      uStack_160 = uStack_150;
      uStack_15c = uStack_14c;
      pDStack_158 = pDStack_148;
      uStack_154 = 0;
      UVar13.x = extraout_var_01._8_4_;
      UVar13.y = (float)extraout_s4_03;
      UVar13.z = extraout_s5_03;
      EnemyStateRequest::_ctor(__this_01,enemyID,state,auVar19._0_12_,UVar13,UStack_144.klass);
      iVar3 = *(int *)puVar11;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pDVar7 = pDStack_148;
      uVar2 = uStack_14c;
      if ((pGVar9 != (GameApp *)0x0) &&
         (__this_02 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
         __this_02 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
        return;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_16c = 0x114cdb;
  puStack_174 = puVar11;
  uStack_188 = 0;
  uStack_180 = 0;
  pDStack_17c = pDVar7;
  uStack_178 = uVar2;
  pppiStack_170 = &ppiStack_110;
  if (*(void **)(iVar3 + 0x1c) != (void *)0x0) {
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStack_1a0 + 0xc),*(void **)(iVar3 + 0x1c));
    if (*(void **)(iVar3 + 0xc) != (void *)0x0) {
      UVar13 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_1a0,*(void **)(iVar3 + 0xc));
      b.y = (float)extraout_s4_04;
      b.x = (float)extraout_s3_00;
      b.z = extraout_s5_04;
      UVar13 = UnityEngine.Vector3::op_Subtraction(&uStack_1ac,UVar13,b,(void *)0x0);
      uStack_180 = uStack_1a4;
      uStack_188 = uStack_1ac & 0xffffffff;
      UnityEngine.Vector3::get_sqrMagnitude(UVar13,&uStack_188);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar2);
  return;
}
