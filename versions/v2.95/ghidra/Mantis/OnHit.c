// Mantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Mantis__OnHit (Mantis_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x128414

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::OnHit(Mantis *__this,DamageProperty *dp,void *method)

{
  bool bVar1;
  short enemyID;
  undefined4 uVar2;
  int iVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Transform *pUVar6;
  Mantis *pMVar7;
  undefined4 extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  float fVar8;
  int iVar9;
  GameApp *pGVar10;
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
  int iVar11;
  undefined *puVar12;
  byte state;
  EnemyState *pEVar13;
  UnityEngine_Object *unaff_r10;
  void *unaff_r11;
  undefined4 extraout_s0;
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
  undefined8 uVar22;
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
  DamageProperty *pDStack_a4;
  UnityEngine_Object *pUStack_a0;
  void *pvStack_9c;
  Mantis *pMStack_98;
  undefined *puStack_94;
  EnemyState *pEStack_90;
  int iStack_8c;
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
  undefined4 uStack_24;
  
  if (cRam0141d28c == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar2;
    uVar2 = func_0x00e8f1d0(0x1e4);
    *(undefined4 *)PTR_DAT_0127da2c = uVar2;
    uVar2 = func_0x00e8f1d0(0x1e5);
    *(undefined4 *)PTR_DAT_0127da30 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1e6);
    *(undefined4 *)PTR_DAT_0127da34 = uVar2;
    cRam0141d28c = '\x01';
  }
  puVar12 = PTR_DAT_0127cac4;
  uStack_34 = 0;
  pEStack_2c = (EnemyState *)0x0;
  iVar3 = *(int *)PTR_DAT_0127cac4;
  pEVar13 = __this->state;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar12;
  }
  if (pEVar13 == *(EnemyState **)(*(int *)(iVar3 + 0x50) + 0x14)) {
    return;
  }
  if (dp != (DamageProperty *)0x0) {
    __this->hp = __this->hp - dp->damage;
    UnityEngine.Vector3::get_zero(&uStack_40,(void *)0x0);
    pEStack_2c = pEStack_38;
    uStack_34 = uStack_40;
    func_0x00e97d5c(&uStack_28,0x29,__this);
    iVar3 = (*(code *)*uStack_24)(uStack_28,&uStack_34);
    auVar20 = extraout_var;
    if (iVar3 == 1) {
      pUVar4 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127da2c,(void *)0x0);
      pEVar13 = pEStack_2c;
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
      pEStack_84 = pEVar13;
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
    iVar11 = __this->currentHitTime * __this->maxHp;
    iVar3 = __this->maxHp - __this->hp;
    uVar21 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
    uVar22 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
    uVar22 = FloatVectorMult(auVar15._0_8_,uVar22,2,0x20);
    if ((float)uVar21 <= (float)uVar22) {
      return;
    }
    __this->currentHitTime = __this->currentHitTime + 1;
    __this->canShot = true;
    puVar12 = PTR_DAT_0127d7ec;
    iVar3 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar12;
    }
    puVar12 = *(undefined **)(*(int *)(iVar3 + 0x50) + 0x34);
    func_0x00e97d5c(&uStack_28,0xd,__this);
    (*(code *)*uStack_24)(uStack_28,puVar12);
    DisableAllEffect(__this,method_00);
    func_0x00e97d5c(&uStack_28,0x32,__this);
    (*(code *)*uStack_24)(uStack_28);
    EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127da30,method_04);
    pUVar5 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127da34,(void *)0x0);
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
        func_0x00e97d5c(&uStack_28,0x35,__this);
        (*(code *)*uStack_24)(uStack_28);
        return;
      }
    }
  }
  pMVar7 = (Mantis *)func_0x00e899f0();
  uStack_88 = 0x12c6d3;
  pDStack_a4 = dp;
  pUStack_a0 = unaff_r10;
  pvStack_9c = unaff_r11;
  pMStack_98 = __this;
  puStack_94 = puVar12;
  pEStack_90 = pEVar13;
  iStack_8c = (int)register0x00000054 + -8;
  if (cRam0141d290 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar2;
    uVar2 = func_0x00e8f1d0(0x1e4);
    *(undefined4 *)PTR_DAT_0127da2c = uVar2;
    uVar2 = func_0x00e8f1d0(0x1e5);
    *(undefined4 *)PTR_DAT_0127da30 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1e6);
    *(undefined4 *)PTR_DAT_0127da34 = uVar2;
    cRam0141d290 = '\x01';
  }
  puVar12 = PTR_DAT_0127cac4;
  UStack_b8.x = 0.0;
  UStack_b8.y = 0.0;
  UStack_b8.z = 0.0;
  iVar3 = *(int *)PTR_DAT_0127cac4;
  pEVar13 = pMVar7->state;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar12;
  }
  if (pEVar13 == *(EnemyState **)(*(int *)(iVar3 + 0x50) + 0x14)) {
    return;
  }
  auVar16._0_12_ = UnityEngine.Vector3::get_zero(&UStack_c4,(void *)0x0);
  auVar16._12_4_ = extraout_s3;
  UStack_b8.z = UStack_c4.z;
  UStack_b8.x = UStack_c4.x;
  UStack_b8.y = UStack_c4.y;
  bVar1 = EnemyBoss::GetHitResponsePoint((EnemyBoss *)pMVar7,&UStack_b8,method_05);
  auVar20 = auVar16._4_12_;
  if (bVar1) {
    pUVar4 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127da2c,(void *)0x0);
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
    rotation_01.x = UVar14.w;
    rotation_01.y = (float)extraout_s4_01;
    rotation_01.w = (float)extraout_s6_01;
    rotation_01.z = (float)extraout_s5_01;
    UnityEngine.Object::Instantiate((void *)0x0,pUVar5,UVar14._0_12_,rotation_01,(void *)fVar8);
    auVar20 = UVar14._4_12_;
  }
  auVar17._0_4_ = pMVar7->hpPercentagePerHit;
  auVar17._4_12_ = auVar20;
  iVar11 = pMVar7->currentHitTime * pMVar7->maxHp;
  iVar3 = pMVar7->maxHp - pMVar7->hp;
  uVar21 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  uVar22 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
  uVar22 = FloatVectorMult(auVar17._0_8_,uVar22,2,0x20);
  if ((float)uVar21 <= (float)uVar22) {
    return;
  }
  pMVar7->currentHitTime = pMVar7->currentHitTime + 1;
  pMVar7->canShot = true;
  puVar12 = PTR_DAT_0127d7ec;
  iVar3 = *(int *)PTR_DAT_0127d7ec;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar12;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x34);
  func_0x00e97d5c(&uStack_ac,0xd,pMVar7);
  (*(code *)*puStack_a8)(uStack_ac,uVar2);
  DisableAllEffect(pMVar7,method_01);
  func_0x00e97d5c(&uStack_ac,0x32,pMVar7);
  (*(code *)*puStack_a8)(uStack_ac);
  EnemyBoss::PlaySoundSingle((EnemyBoss *)pMVar7,*(System_String **)PTR_DAT_0127da30,method_06);
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127da34,(void *)0x0);
  pUVar5 = (UnityEngine_Object *)0x0;
  if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar5 = pUVar4;
  }
  if ((pMVar7->bipObject != (UnityEngine_GameObject *)0x0) &&
     (pUVar6 = UnityEngine.GameObject::get_transform(pMVar7->bipObject,(void *)0x0),
     pUVar6 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position(&UStack_e0,pUVar6);
    UVar14 = UnityEngine.Quaternion::get_identity(auStack_f0,(void *)0x0);
    rotation_02.x = UVar14.w;
    rotation_02.y = (float)extraout_s4_02;
    rotation_02.w = (float)extraout_s6_02;
    rotation_02.z = (float)extraout_s5_02;
    UnityEngine.Object::Instantiate((void *)0x0,pUVar5,UVar14._0_12_,rotation_02,UStack_e0.klass);
    func_0x00e97d5c(&uStack_ac,0x35,pMVar7);
    (*(code *)*puStack_a8)(uStack_ac);
    return;
  }
  pMVar7 = (Mantis *)func_0x00e899f0();
  if (cRam0141d294 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar2;
    cRam0141d294 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar18._0_4_ = pMVar7->lastCatchingTime;
  auVar18._4_12_ = extraout_var_00;
  uVar22 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar18._0_8_,2,0x20);
  EnemyBoss::get_MaxCatchingTime((EnemyBoss *)pMVar7,method_02);
  if (extraout_r0_00 < (float)uVar22) {
    if ((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) == 0) {
      return;
    }
    if (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0) {
      func_0x00e97f1c();
      return;
    }
    return;
  }
  Enemy::GetHorizontalSqrDistanceFromTarget((Enemy *)pMVar7,(void *)0x0);
  Enemy::get_AttackRange((Enemy *)pMVar7,(void *)0x0);
  Enemy::get_AttackRange((Enemy *)pMVar7,(void *)0x0);
  uVar22 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),
                           CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
  if ((float)uVar22 <= extraout_r0_01) {
    return;
  }
  func_0x00e97d5c(&UStack_144.m_UnityRuntimeReferenceData.cachedPtr,0x1c,pMVar7);
  fVar8 = (float)(*(code *)*puStack_134)(UStack_144.m_UnityRuntimeReferenceData.cachedPtr);
  if (pMVar7->groupAttackDistance <= fVar8) {
    iVar3 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    iVar11 = get_Probability4(pMVar7,method_03);
    puVar12 = PTR_DAT_0127d7ec;
    iVar9 = *(int *)PTR_DAT_0127d7ec;
    if (iVar3 < iVar11) {
      if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar12;
      }
      uVar2 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x30);
      func_0x00e97d5c(&UStack_144.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar7);
      (*(code *)*puStack_134)(UStack_144.m_UnityRuntimeReferenceData.cachedPtr,uVar2);
      state = 0xb;
      goto LAB_0012cb4c;
    }
    if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar12;
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x2c);
    func_0x00e97d5c(&UStack_144.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar7);
    (*(code *)*puStack_134)(UStack_144.m_UnityRuntimeReferenceData.cachedPtr,uVar2);
  }
  else if (((*(byte *)(*(int *)PTR_DAT_0127d7ec + 0xad) & 1) != 0) &&
          (*(int *)(*(int *)PTR_DAT_0127d7ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  state = 0xc;
LAB_0012cb4c:
  func_0x00e97d5c(&UStack_144.m_UnityRuntimeReferenceData.cachedPtr,0x18,pMVar7);
  (*(code *)*puStack_134)(UStack_144.m_UnityRuntimeReferenceData.cachedPtr);
  puVar12 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar10 != (GameApp *)0x0) &&
     (__this_00 = GameApp::GetGameMode(pGVar10,(void *)0x0), __this_00 != (GameMode *)0x0)) {
    bVar1 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
    if (!bVar1) {
      return;
    }
    enemyID = Enemy::get_EnemyID((Enemy *)pMVar7,(void *)0x0);
    pUVar6 = Enemy::GetTransform((Enemy *)pMVar7,(void *)0x0);
    if (pUVar6 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position(&UStack_144,pUVar6);
      UnityEngine.Vector3::get_zero(auStack_150,(void *)0x0);
      __this_01 = (EnemyStateRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      auVar19._4_12_ = extraout_var_01;
      auVar19._0_4_ = extraout_s0;
      speed.x = extraout_var_01._8_4_;
      speed.y = (float)extraout_s4_03;
      speed.z = extraout_s5_03;
      EnemyStateRequest::_ctor(__this_01,enemyID,state,auVar19._0_12_,speed,UStack_144.klass);
      if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar12 + 0x60) == 0))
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
  iVar3 = func_0x00e899f0();
  *(undefined4 *)(iVar3 + 0x10) = 5;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar3);
  return;
}
