// Spider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Spider__OnHitResponse (Spider_o* __this, const MethodInfo* method);
// RVA 0x1357e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::OnHitResponse(Spider *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  short enemyID;
  undefined4 uVar3;
  int iVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Transform *pUVar6;
  Spider *__this_00;
  undefined4 extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  float fVar7;
  GameApp *pGVar8;
  GameMode *__this_01;
  EnemyStateRequest *__this_02;
  NetworkManager *__this_03;
  undefined4 *puVar9;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  int iVar10;
  EnemyState *pEVar11;
  UnityEngine_Object *pUVar12;
  int iVar13;
  byte state;
  undefined4 extraout_s0;
  undefined4 extraout_s3;
  undefined1 auVar14 [16];
  UnityEngine_Quaternion UVar15;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar19 [12];
  undefined1 auVar16 [16];
  undefined8 uVar20;
  undefined1 extraout_var_02 [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar18 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 uVar21;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Vector3 speed;
  undefined1 auStack_cc [12];
  UnityEngine_Transform UStack_c0;
  undefined4 *puStack_b0;
  undefined1 auStack_6c [16];
  UnityEngine_Transform UStack_5c;
  UnityEngine_Vector3 UStack_40;
  UnityEngine_Vector3 UStack_34;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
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
  puVar1 = PTR_DAT_0127cac4;
  UStack_34.x = 0.0;
  UStack_34.y = 0.0;
  UStack_34.z = 0.0;
  iVar4 = *(int *)PTR_DAT_0127cac4;
  pEVar11 = __this->state;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  if (pEVar11 == *(EnemyState **)(*(int *)(iVar4 + 0x50) + 0x14)) {
    return;
  }
  auVar14._0_12_ = UnityEngine.Vector3::get_zero(&UStack_40,(void *)0x0);
  auVar14._12_4_ = extraout_s3;
  UStack_34.z = UStack_40.z;
  UStack_34.x = UStack_40.x;
  UStack_34.y = UStack_40.y;
  bVar2 = EnemyBoss::GetHitResponsePoint((EnemyBoss *)__this,&UStack_34,method_03);
  auVar19 = auVar14._4_12_;
  if (bVar2) {
    pUVar5 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127da94,(void *)0x0);
    pUVar12 = (UnityEngine_Object *)0x0;
    if (pUVar5 != (UnityEngine_Object *)0x0) {
      if (pUVar5->klass != *(void **)PTR_DAT_0127c750) {
        pUVar5 = (UnityEngine_Object *)0x0;
      }
      pUVar12 = pUVar5;
    }
    fVar7 = UStack_34.x;
    UVar15 = UnityEngine.Quaternion::get_identity
                       (&UStack_5c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    rotation.x = UVar15.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    UnityEngine.Object::Instantiate((void *)0x0,pUVar12,UVar15._0_12_,rotation,(void *)fVar7);
    auVar19 = UVar15._4_12_;
  }
  puVar1 = PTR_DAT_0127dc9c;
  pEVar11 = __this->state;
  iVar4 = *(int *)PTR_DAT_0127dc9c;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
    auVar19 = extraout_var;
  }
  puVar9 = *(undefined4 **)(iVar4 + 0x50);
  if (pEVar11 == (EnemyState *)*puVar9) {
    return;
  }
  pEVar11 = __this->state;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
    puVar9 = *(undefined4 **)(iVar4 + 0x50);
    auVar19 = extraout_var_00;
  }
  if (pEVar11 == (EnemyState *)puVar9[1]) {
    return;
  }
  pEVar11 = __this->state;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
    puVar9 = *(undefined4 **)(iVar4 + 0x50);
    auVar19 = extraout_var_01;
  }
  if (pEVar11 == (EnemyState *)puVar9[2]) {
    return;
  }
  auVar16._0_4_ = __this->hpPercentagePerHit;
  auVar16._4_12_ = auVar19;
  iVar13 = __this->currentHitTime * __this->maxHp;
  iVar10 = __this->maxHp - __this->hp;
  uVar20 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
  uVar21 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
  uVar21 = FloatVectorMult(auVar16._0_8_,uVar21,2,0x20);
  if ((float)uVar20 <= (float)uVar21) {
    return;
  }
  __this->currentHitTime = __this->currentHitTime + 1;
  __this->canShot = true;
  __this->canJump = false;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    puVar9 = *(undefined4 **)(*(int *)puVar1 + 0x50);
  }
  uVar3 = puVar9[9];
  func_0x00e97d5c(&uStack_28,0xd,__this);
  (*(code *)*puStack_24)(uStack_28,uVar3);
  DisableAllEffect(__this,method_00);
  func_0x00e97d5c(&uStack_28,0x32,__this);
  (*(code *)*puStack_24)(uStack_28);
  EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127ddc8,method_04);
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127da3c,(void *)0x0);
  pUVar12 = (UnityEngine_Object *)0x0;
  if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar12 = pUVar5;
  }
  if ((__this->bipObject != (UnityEngine_GameObject *)0x0) &&
     (pUVar6 = UnityEngine.GameObject::get_transform(__this->bipObject,(void *)0x0),
     pUVar6 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position(&UStack_5c,pUVar6);
    UVar15 = UnityEngine.Quaternion::get_identity(auStack_6c,(void *)0x0);
    rotation_00.x = UVar15.w;
    rotation_00.y = (float)extraout_s4_00;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_00;
    UnityEngine.Object::Instantiate((void *)0x0,pUVar12,UVar15._0_12_,rotation_00,UStack_5c.klass);
    return;
  }
  __this_00 = (Spider *)func_0x00e899f0();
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
  auVar17._0_4_ = __this_00->lastCatchingTime;
  auVar17._4_12_ = extraout_var_02;
  uVar21 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar17._0_8_,2,0x20);
  EnemyBoss::get_MaxCatchingTime((EnemyBoss *)__this_00,method_01);
  if (extraout_r0_00 < (float)uVar21) {
    if ((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) == 0) {
      return;
    }
    if (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0) {
      func_0x00e97f1c();
      return;
    }
    return;
  }
  Enemy::GetHorizontalSqrDistanceFromTarget((Enemy *)__this_00,(void *)0x0);
  Enemy::get_AttackRange((Enemy *)__this_00,(void *)0x0);
  Enemy::get_AttackRange((Enemy *)__this_00,(void *)0x0);
  uVar21 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),
                           CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
  if ((float)uVar21 <= extraout_r0_01) {
    return;
  }
  func_0x00e97d5c(&UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,0x1c,__this_00);
  fVar7 = (float)(*(code *)*puStack_b0)(UStack_c0.m_UnityRuntimeReferenceData.cachedPtr);
  if (__this_00->groupAttackDistance <= fVar7) {
    iVar4 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    iVar10 = get_Probability5(__this_00,method_02);
    puVar1 = PTR_DAT_0127dc9c;
    iVar13 = *(int *)PTR_DAT_0127dc9c;
    if (iVar4 < iVar10) {
      if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar1;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x1c);
      func_0x00e97d5c(&UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
      (*(code *)*puStack_b0)(UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,uVar3);
      state = 0x1f;
      goto LAB_00139cb4;
    }
    if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar13 = *(int *)puVar1;
    }
    uVar3 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x18);
    func_0x00e97d5c(&UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
    (*(code *)*puStack_b0)(UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,uVar3);
  }
  else if (((*(byte *)(*(int *)PTR_DAT_0127dc9c + 0xad) & 1) != 0) &&
          (*(int *)(*(int *)PTR_DAT_0127dc9c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  state = 0x20;
LAB_00139cb4:
  func_0x00e97d5c(&UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,0x18,__this_00);
  (*(code *)*puStack_b0)(UStack_c0.m_UnityRuntimeReferenceData.cachedPtr);
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 != (GameApp *)0x0) &&
     (__this_01 = GameApp::GetGameMode(pGVar8,(void *)0x0), __this_01 != (GameMode *)0x0)) {
    bVar2 = GameMode::IsMultiPlayer(__this_01,(void *)0x0);
    if (!bVar2) {
      return;
    }
    enemyID = Enemy::get_EnemyID((Enemy *)__this_00,(void *)0x0);
    pUVar6 = Enemy::GetTransform((Enemy *)__this_00,(void *)0x0);
    if (pUVar6 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position(&UStack_c0,pUVar6);
      UnityEngine.Vector3::get_zero(auStack_cc,(void *)0x0);
      __this_02 = (EnemyStateRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      auVar18._4_12_ = extraout_var_03;
      auVar18._0_4_ = extraout_s0;
      speed.x = extraout_var_03._8_4_;
      speed.y = (float)extraout_s4_01;
      speed.z = extraout_s5_01;
      EnemyStateRequest::_ctor(__this_02,enemyID,state,auVar18._0_12_,speed,UStack_c0.klass);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 != (GameApp *)0x0) &&
         (__this_03 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
         __this_03 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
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
