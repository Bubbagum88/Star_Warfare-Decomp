// Spider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Spider__OnHit (Spider_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x1354d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::OnHit(Spider *__this,DamageProperty *dp,void *method)

{
  undefined *puVar1;
  void *method_00;
  bool bVar2;
  short enemyID;
  undefined4 uVar3;
  int iVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_Transform *pUVar7;
  Spider *pSVar8;
  undefined4 extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  float fVar9;
  GameApp *pGVar10;
  GameMode *__this_00;
  EnemyStateRequest *__this_01;
  NetworkManager *__this_02;
  undefined4 *puVar11;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  int iVar12;
  undefined *puVar13;
  int iVar14;
  byte state;
  EnemyState *pEVar15;
  undefined4 unaff_r8;
  UnityEngine_Object *unaff_r10;
  undefined4 extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Quaternion UVar16;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar22 [12];
  undefined1 auVar17 [16];
  undefined8 uVar23;
  undefined4 extraout_s3;
  undefined1 auVar18 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar19 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar20 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar21 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined8 uVar24;
  UnityEngine_Vector3 speed;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  undefined1 auStack_150 [12];
  UnityEngine_Transform UStack_144;
  undefined4 *puStack_134;
  undefined1 auStack_f0 [16];
  UnityEngine_Transform UStack_e0;
  UnityEngine_Vector3 UStack_c4;
  UnityEngine_Vector3 UStack_b8;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  UnityEngine_Object *pUStack_a0;
  Spider *pSStack_9c;
  undefined *puStack_98;
  undefined4 uStack_94;
  EnemyState *pEStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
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
  undefined4 uStack_38;
  undefined8 uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d434 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar3;
    uVar3 = func_0x00e8f1d0(0x1fe);
    *(undefined4 *)PTR_DAT_0127da94 = uVar3;
    uVar3 = func_0x00e8f1d0(0x271);
    *(undefined4 *)PTR_DAT_0127ddc8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1e8);
    *(undefined4 *)PTR_DAT_0127da3c = uVar3;
    cRam0141d434 = '\x01';
  }
  puVar13 = PTR_DAT_0127cac4;
  uStack_34 = 0;
  uStack_2c = 0;
  iVar4 = *(int *)PTR_DAT_0127cac4;
  pEVar15 = __this->state;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar13;
  }
  if (pEVar15 == *(EnemyState **)(*(int *)(iVar4 + 0x50) + 0x14)) {
    return;
  }
  uVar3 = 0;
  if (dp != (DamageProperty *)0x0) {
    __this->hp = __this->hp - dp->damage;
    UnityEngine.Vector3::get_zero(&uStack_40,(void *)0x0);
    uStack_2c = uStack_38;
    uStack_34 = uStack_40;
    func_0x00e97d5c(&uStack_28,0x29,__this);
    iVar4 = (*(code *)*uStack_24)(uStack_28,&uStack_34);
    auVar22 = extraout_var;
    if (iVar4 == 1) {
      pUVar5 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127da94,(void *)0x0);
      iStack_84 = uStack_2c;
      pUVar6 = (UnityEngine_Object *)0x0;
      if (pUVar5 != (UnityEngine_Object *)0x0) {
        if (pUVar5->klass != *(void **)PTR_DAT_0127c750) {
          pUVar5 = (UnityEngine_Object *)0x0;
        }
        pUVar6 = pUVar5;
      }
      method_00 = (void *)uStack_34;
      unaff_r8 = uStack_34._4_4_;
      UVar16 = UnityEngine.Quaternion::get_identity
                         (&UStack_5c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      pvStack_80 = UStack_5c.m_UnityRuntimeReferenceData.cachedPtr;
      uStack_7c = uStack_4c;
      uStack_78 = uStack_48;
      uStack_74 = uStack_44;
      uStack_70 = 0;
      rotation.x = UVar16.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      UnityEngine.Object::Instantiate((void *)0x0,pUVar6,UVar16._0_12_,rotation,method_00);
      auVar22 = UVar16._4_12_;
    }
    puVar1 = PTR_DAT_0127dc9c;
    pEVar15 = __this->state;
    iVar4 = *(int *)PTR_DAT_0127dc9c;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
      auVar22 = extraout_var_00;
    }
    puVar11 = *(undefined4 **)(iVar4 + 0x50);
    if (pEVar15 == (EnemyState *)*puVar11) {
      return;
    }
    pEVar15 = __this->state;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
      puVar11 = *(undefined4 **)(iVar4 + 0x50);
      auVar22 = extraout_var_01;
    }
    if (pEVar15 == (EnemyState *)puVar11[1]) {
      return;
    }
    pEVar15 = __this->state;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
      puVar11 = *(undefined4 **)(iVar4 + 0x50);
      auVar22 = extraout_var_02;
    }
    if (pEVar15 == (EnemyState *)puVar11[2]) {
      return;
    }
    pEVar15 = (EnemyState *)__this->maxHp;
    auVar17._0_4_ = __this->hpPercentagePerHit;
    auVar17._4_12_ = auVar22;
    puVar13 = (undefined *)(__this->currentHitTime * (int)pEVar15);
    iVar12 = (int)pEVar15 - __this->hp;
    uVar23 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
    uVar24 = FixedToFP(CONCAT44(puVar13,puVar13),0,0,0,0x20);
    uVar24 = FloatVectorMult(auVar17._0_8_,uVar24,2,0x20);
    if ((float)uVar23 <= (float)uVar24) {
      return;
    }
    __this->currentHitTime = __this->currentHitTime + 1;
    __this->canShot = true;
    __this->canJump = false;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      puVar11 = *(undefined4 **)(*(int *)puVar1 + 0x50);
    }
    uVar3 = puVar11[9];
    func_0x00e97d5c(&uStack_28,0xd,__this);
    (*(code *)*uStack_24)(uStack_28,uVar3);
    DisableAllEffect(__this,method_01);
    func_0x00e97d5c(&uStack_28,0x32,__this);
    (*(code *)*uStack_24)(uStack_28);
    EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127ddc8,method_05);
    pUVar6 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127da3c,(void *)0x0);
    unaff_r10 = (UnityEngine_Object *)0x0;
    if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
      unaff_r10 = pUVar6;
    }
    if (__this->bipObject != (UnityEngine_GameObject *)0x0) {
      unaff_r8 = 0;
      pUVar7 = UnityEngine.GameObject::get_transform(__this->bipObject,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position(&UStack_5c,pUVar7);
        UVar16 = UnityEngine.Quaternion::get_identity(&uStack_6c,(void *)0x0);
        iStack_84 = UStack_5c.m_UnityRuntimeReferenceData.instanceID;
        pvStack_80 = (void *)uStack_6c;
        uStack_7c = uStack_68;
        uStack_78 = uStack_64;
        uStack_74 = uStack_60;
        uStack_70 = 0;
        rotation_00.x = UVar16.w;
        rotation_00.y = (float)extraout_s4_00;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_00;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,unaff_r10,UVar16._0_12_,rotation_00,UStack_5c.klass);
        return;
      }
    }
  }
  pSVar8 = (Spider *)func_0x00e899f0();
  uStack_88 = 0x1397e9;
  uStack_a4 = unaff_r8;
  pUStack_a0 = unaff_r10;
  pSStack_9c = __this;
  puStack_98 = puVar13;
  uStack_94 = uVar3;
  pEStack_90 = pEVar15;
  iStack_8c = (int)register0x00000054 + -8;
  if (cRam0141d438 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar3;
    uVar3 = func_0x00e8f1d0(0x1fe);
    *(undefined4 *)PTR_DAT_0127da94 = uVar3;
    uVar3 = func_0x00e8f1d0(0x271);
    *(undefined4 *)PTR_DAT_0127ddc8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1e8);
    *(undefined4 *)PTR_DAT_0127da3c = uVar3;
    cRam0141d438 = '\x01';
  }
  puVar13 = PTR_DAT_0127cac4;
  UStack_b8.x = 0.0;
  UStack_b8.y = 0.0;
  UStack_b8.z = 0.0;
  iVar4 = *(int *)PTR_DAT_0127cac4;
  pEVar15 = pSVar8->state;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar13;
  }
  if (pEVar15 == *(EnemyState **)(*(int *)(iVar4 + 0x50) + 0x14)) {
    return;
  }
  auVar18._0_12_ = UnityEngine.Vector3::get_zero(&UStack_c4,(void *)0x0);
  auVar18._12_4_ = extraout_s3;
  UStack_b8.z = UStack_c4.z;
  UStack_b8.x = UStack_c4.x;
  UStack_b8.y = UStack_c4.y;
  bVar2 = EnemyBoss::GetHitResponsePoint((EnemyBoss *)pSVar8,&UStack_b8,method_06);
  auVar22 = auVar18._4_12_;
  if (bVar2) {
    pUVar5 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127da94,(void *)0x0);
    pUVar6 = (UnityEngine_Object *)0x0;
    if (pUVar5 != (UnityEngine_Object *)0x0) {
      if (pUVar5->klass != *(void **)PTR_DAT_0127c750) {
        pUVar5 = (UnityEngine_Object *)0x0;
      }
      pUVar6 = pUVar5;
    }
    fVar9 = UStack_b8.x;
    UVar16 = UnityEngine.Quaternion::get_identity
                       (&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    rotation_01.x = UVar16.w;
    rotation_01.y = (float)extraout_s4_01;
    rotation_01.w = (float)extraout_s6_01;
    rotation_01.z = (float)extraout_s5_01;
    UnityEngine.Object::Instantiate((void *)0x0,pUVar6,UVar16._0_12_,rotation_01,(void *)fVar9);
    auVar22 = UVar16._4_12_;
  }
  puVar13 = PTR_DAT_0127dc9c;
  pEVar15 = pSVar8->state;
  iVar4 = *(int *)PTR_DAT_0127dc9c;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar13;
    auVar22 = extraout_var_03;
  }
  puVar11 = *(undefined4 **)(iVar4 + 0x50);
  if (pEVar15 == (EnemyState *)*puVar11) {
    return;
  }
  pEVar15 = pSVar8->state;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar13;
    puVar11 = *(undefined4 **)(iVar4 + 0x50);
    auVar22 = extraout_var_04;
  }
  if (pEVar15 == (EnemyState *)puVar11[1]) {
    return;
  }
  pEVar15 = pSVar8->state;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar13;
    puVar11 = *(undefined4 **)(iVar4 + 0x50);
    auVar22 = extraout_var_05;
  }
  if (pEVar15 == (EnemyState *)puVar11[2]) {
    return;
  }
  auVar19._0_4_ = pSVar8->hpPercentagePerHit;
  auVar19._4_12_ = auVar22;
  iVar14 = pSVar8->currentHitTime * pSVar8->maxHp;
  iVar12 = pSVar8->maxHp - pSVar8->hp;
  uVar23 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
  uVar24 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
  uVar24 = FloatVectorMult(auVar19._0_8_,uVar24,2,0x20);
  if ((float)uVar23 <= (float)uVar24) {
    return;
  }
  pSVar8->currentHitTime = pSVar8->currentHitTime + 1;
  pSVar8->canShot = true;
  pSVar8->canJump = false;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    puVar11 = *(undefined4 **)(*(int *)puVar13 + 0x50);
  }
  uVar3 = puVar11[9];
  func_0x00e97d5c(&uStack_ac,0xd,pSVar8);
  (*(code *)*puStack_a8)(uStack_ac,uVar3);
  DisableAllEffect(pSVar8,method_02);
  func_0x00e97d5c(&uStack_ac,0x32,pSVar8);
  (*(code *)*puStack_a8)(uStack_ac);
  EnemyBoss::PlaySoundSingle((EnemyBoss *)pSVar8,*(System_String **)PTR_DAT_0127ddc8,method_07);
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127da3c,(void *)0x0);
  pUVar6 = (UnityEngine_Object *)0x0;
  if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar6 = pUVar5;
  }
  if ((pSVar8->bipObject != (UnityEngine_GameObject *)0x0) &&
     (pUVar7 = UnityEngine.GameObject::get_transform(pSVar8->bipObject,(void *)0x0),
     pUVar7 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position(&UStack_e0,pUVar7);
    UVar16 = UnityEngine.Quaternion::get_identity(auStack_f0,(void *)0x0);
    rotation_02.x = UVar16.w;
    rotation_02.y = (float)extraout_s4_02;
    rotation_02.w = (float)extraout_s6_02;
    rotation_02.z = (float)extraout_s5_02;
    UnityEngine.Object::Instantiate((void *)0x0,pUVar6,UVar16._0_12_,rotation_02,UStack_e0.klass);
    return;
  }
  pSVar8 = (Spider *)func_0x00e899f0();
  if (cRam0141d43c == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar3;
    cRam0141d43c = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar20._0_4_ = pSVar8->lastCatchingTime;
  auVar20._4_12_ = extraout_var_06;
  uVar24 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar20._0_8_,2,0x20);
  EnemyBoss::get_MaxCatchingTime((EnemyBoss *)pSVar8,method_03);
  if (extraout_r0_00 < (float)uVar24) {
    if ((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) == 0) {
      return;
    }
    if (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0) {
      func_0x00e97f1c();
      return;
    }
    return;
  }
  Enemy::GetHorizontalSqrDistanceFromTarget((Enemy *)pSVar8,(void *)0x0);
  Enemy::get_AttackRange((Enemy *)pSVar8,(void *)0x0);
  Enemy::get_AttackRange((Enemy *)pSVar8,(void *)0x0);
  uVar24 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),
                           CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
  if ((float)uVar24 <= extraout_r0_01) {
    return;
  }
  func_0x00e97d5c(&UStack_144.m_UnityRuntimeReferenceData.cachedPtr,0x1c,pSVar8);
  fVar9 = (float)(*(code *)*puStack_134)(UStack_144.m_UnityRuntimeReferenceData.cachedPtr);
  if (pSVar8->groupAttackDistance <= fVar9) {
    iVar4 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    iVar12 = get_Probability5(pSVar8,method_04);
    puVar13 = PTR_DAT_0127dc9c;
    iVar14 = *(int *)PTR_DAT_0127dc9c;
    if (iVar4 < iVar12) {
      if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)puVar13;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar14 + 0x50) + 0x1c);
      func_0x00e97d5c(&UStack_144.m_UnityRuntimeReferenceData.cachedPtr,0xd,pSVar8);
      (*(code *)*puStack_134)(UStack_144.m_UnityRuntimeReferenceData.cachedPtr,uVar3);
      state = 0x1f;
      goto LAB_00139cb4;
    }
    if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar13;
    }
    uVar3 = *(undefined4 *)(*(int *)(iVar14 + 0x50) + 0x18);
    func_0x00e97d5c(&UStack_144.m_UnityRuntimeReferenceData.cachedPtr,0xd,pSVar8);
    (*(code *)*puStack_134)(UStack_144.m_UnityRuntimeReferenceData.cachedPtr,uVar3);
  }
  else if (((*(byte *)(*(int *)PTR_DAT_0127dc9c + 0xad) & 1) != 0) &&
          (*(int *)(*(int *)PTR_DAT_0127dc9c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  state = 0x20;
LAB_00139cb4:
  func_0x00e97d5c(&UStack_144.m_UnityRuntimeReferenceData.cachedPtr,0x18,pSVar8);
  (*(code *)*puStack_134)(UStack_144.m_UnityRuntimeReferenceData.cachedPtr);
  puVar13 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar10 != (GameApp *)0x0) &&
     (__this_00 = GameApp::GetGameMode(pGVar10,(void *)0x0), __this_00 != (GameMode *)0x0)) {
    bVar2 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
    if (!bVar2) {
      return;
    }
    enemyID = Enemy::get_EnemyID((Enemy *)pSVar8,(void *)0x0);
    pUVar7 = Enemy::GetTransform((Enemy *)pSVar8,(void *)0x0);
    if (pUVar7 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position(&UStack_144,pUVar7);
      UnityEngine.Vector3::get_zero(auStack_150,(void *)0x0);
      __this_01 = (EnemyStateRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      auVar21._4_12_ = extraout_var_07;
      auVar21._0_4_ = extraout_s0;
      speed.x = extraout_var_07._8_4_;
      speed.y = (float)extraout_s4_03;
      speed.z = extraout_s5_03;
      EnemyStateRequest::_ctor(__this_01,enemyID,state,auVar21._0_12_,speed,UStack_144.klass);
      if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 != (GameApp *)0x0) &&
         (__this_02 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
         __this_02 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
        return;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  if (cRam0141d440 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127c8a4;
  }
  else {
    uVar3 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar3;
    cRam0141d440 = '\x01';
  }
  *(undefined4 *)(iVar4 + 0x24) = 0x40a00000;
  *(undefined4 *)(iVar4 + 0x14) = 0x3f800000;
  *(undefined4 *)(iVar4 + 0x18) = 0x40a00000;
  *(undefined4 *)(iVar4 + 0x1c) = uVar3;
  *(undefined1 *)(iVar4 + 0x2c) = 1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar4);
  return;
}
