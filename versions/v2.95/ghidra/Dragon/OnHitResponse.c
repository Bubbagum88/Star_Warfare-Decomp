// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Dragon__OnHitResponse (Dragon_o* __this, const MethodInfo* method);
// RVA 0x1107a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::OnHitResponse(Dragon *__this,void *method)

{
  short enemyID;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Transform *method_00;
  Dragon *__this_00;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float fVar6;
  GameApp *pGVar7;
  GameMode *__this_01;
  EnemyStateRequest *__this_02;
  NetworkManager *__this_03;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  int iVar8;
  EnemyState *pEVar9;
  UnityEngine_Object *pUVar10;
  byte state;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar11;
  undefined4 extraout_s3;
  undefined1 auVar12 [16];
  undefined1 auVar17 [12];
  UnityEngine_Quaternion UVar13;
  undefined1 auVar14 [16];
  undefined8 uVar18;
  undefined1 extraout_var [12];
  undefined1 auVar15 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar16 [16];
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 uVar19;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Vector3 b;
  ulonglong uStack_128;
  undefined4 uStack_120;
  undefined1 auStack_11c [24];
  ulonglong uStack_104;
  undefined4 uStack_fc;
  Dragon *pDStack_f8;
  undefined4 uStack_f4;
  undefined *puStack_f0;
  int **ppiStack_ec;
  undefined4 uStack_e8;
  void *pvStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  Dragon *pDStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  Dragon *pDStack_c4;
  UnityEngine_Transform UStack_c0;
  undefined4 *puStack_b0;
  int *piStack_8c;
  undefined4 uStack_88;
  float fStack_84;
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
  UnityEngine_Vector3 UStack_40;
  UnityEngine_Vector3 UStack_34;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d050 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1fe);
    *(undefined4 *)PTR_DAT_0127da94 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1ff);
    *(undefined4 *)PTR_DAT_0127da98 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1e8);
    *(undefined4 *)PTR_DAT_0127da3c = uVar3;
    cRam0141d050 = '\x01';
  }
  puVar1 = PTR_DAT_0127cac4;
  UStack_34.x = 0.0;
  UStack_34.y = 0.0;
  UStack_34.z = 0.0;
  iVar4 = *(int *)PTR_DAT_0127cac4;
  pEVar9 = __this->state;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  if (pEVar9 == *(EnemyState **)(*(int *)(iVar4 + 0x50) + 0x14)) {
    return;
  }
  auVar12._0_12_ = UnityEngine.Vector3::get_zero(&UStack_40,(void *)0x0);
  auVar12._12_4_ = extraout_s3;
  UStack_34.z = UStack_40.z;
  UStack_34.x = UStack_40.x;
  UStack_34.y = UStack_40.y;
  bVar2 = EnemyBoss::GetHitResponsePoint((EnemyBoss *)__this,&UStack_34,(void *)0x0);
  auVar17 = auVar12._4_12_;
  if (bVar2) {
    pUVar5 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127da94,(void *)0x0);
    fStack_84 = UStack_34.z;
    pUVar10 = (UnityEngine_Object *)0x0;
    if (pUVar5 != (UnityEngine_Object *)0x0) {
      if (pUVar5->klass != *(void **)PTR_DAT_0127c750) {
        pUVar5 = (UnityEngine_Object *)0x0;
      }
      pUVar10 = pUVar5;
    }
    fVar6 = UStack_34.x;
    UVar13 = UnityEngine.Quaternion::get_identity
                       (&UStack_5c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    pvStack_80 = UStack_5c.m_UnityRuntimeReferenceData.cachedPtr;
    uStack_7c = uStack_4c;
    uStack_78 = uStack_48;
    uStack_74 = uStack_44;
    uStack_70 = 0;
    rotation.x = UVar13.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    UnityEngine.Object::Instantiate((void *)0x0,pUVar10,UVar13._0_12_,rotation,(void *)fVar6);
    auVar17 = UVar13._4_12_;
  }
  auVar14._0_4_ = __this->hpPercentagePerHit;
  auVar14._4_12_ = auVar17;
  iVar8 = __this->currentHitTime * __this->maxHp;
  iVar4 = __this->maxHp - __this->hp;
  uVar18 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
  uVar19 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
  uVar19 = FloatVectorMult(auVar14._0_8_,uVar19,2,0x20);
  if ((float)uVar18 <= (float)uVar19) {
    return;
  }
  __this->currentHitTime = __this->currentHitTime + 1;
  EnemyBoss::set_CanShot((EnemyBoss *)__this,true,(void *)0x0);
  puVar1 = PTR_DAT_0127d6f4;
  iVar4 = *(int *)PTR_DAT_0127d6f4;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x30);
  func_0x00e97d5c(&uStack_28,0xd,__this);
  (*(code *)*puStack_24)(uStack_28,uVar3);
  DisableAllEffect(__this,method_01);
  func_0x00e97d5c(&uStack_28,0x32,__this);
  (*(code *)*puStack_24)(uStack_28);
  EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127da98,(void *)0x0);
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127da3c,(void *)0x0);
  pUVar10 = (UnityEngine_Object *)0x0;
  if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar10 = pUVar5;
  }
  if ((__this->bipObject != (UnityEngine_GameObject *)0x0) &&
     (method_00 = UnityEngine.GameObject::get_transform(__this->bipObject,(void *)0x0),
     method_00 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position(&UStack_5c,method_00);
    UVar13 = UnityEngine.Quaternion::get_identity(&uStack_6c,(void *)0x0);
    fStack_84 = (float)UStack_5c.m_UnityRuntimeReferenceData.instanceID;
    pvStack_80 = (void *)uStack_6c;
    uStack_7c = uStack_68;
    uStack_78 = uStack_64;
    uStack_74 = uStack_60;
    uStack_70 = 0;
    rotation_00.x = UVar13.w;
    rotation_00.y = (float)extraout_s4_00;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_00;
    UnityEngine.Object::Instantiate((void *)0x0,pUVar10,UVar13._0_12_,rotation_00,UStack_5c.klass);
    return;
  }
  __this_00 = (Dragon *)func_0x00e899f0();
  uStack_88 = 0x114a39;
  piStack_8c = (int *)((int)register0x00000054 + -8);
  if (cRam0141d054 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar3;
    cRam0141d054 = '\x01';
  }
  EnemyBoss::GetCatchingration((EnemyBoss *)__this_00,(void *)0x0);
  EnemyBoss::get_MaxCatchingTime((EnemyBoss *)__this_00,(void *)0x0);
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
  EnableMouthFire(__this_00,false,method_06);
  Enemy::GetHorizontalSqrDistanceFromTarget((Enemy *)__this_00,method_02);
  auVar15._0_4_ = __this_00->attackRange;
  auVar15._4_12_ = extraout_var;
  uVar19 = FloatVectorMult(auVar15._0_8_,auVar15._0_8_,2,0x20);
  if ((float)uVar19 <= extraout_r0_01) {
    return;
  }
  func_0x00e97d5c(&UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,0x1c,__this_00);
  fVar6 = (float)(*(code *)*puStack_b0)(UStack_c0.m_UnityRuntimeReferenceData.cachedPtr);
  if (__this_00->groupAttackDistance <= fVar6) {
    iVar4 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    iVar8 = get_Probability5(__this_00,method_03);
    if ((iVar4 < iVar8) &&
       (bVar2 = IsEasyToCollideWall(__this_00,method_04), puVar1 = PTR_DAT_0127d6f4, !bVar2)) {
      iVar4 = *(int *)PTR_DAT_0127d6f4;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x38);
      func_0x00e97d5c(&UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
      (*(code *)*puStack_b0)(UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,uVar3);
      StartNormalAttack(__this_00,method_05);
      state = 0x38;
      goto LAB_00114ba6;
    }
  }
  puVar1 = PTR_DAT_0127d6f4;
  iVar4 = *(int *)PTR_DAT_0127d6f4;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x28);
  func_0x00e97d5c(&UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
  (*(code *)*puStack_b0)(UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,uVar3);
  state = 0x36;
LAB_00114ba6:
  func_0x00e97d5c(&UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,0x18,__this_00);
  (*(code *)*puStack_b0)(UStack_c0.m_UnityRuntimeReferenceData.cachedPtr);
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar7 != (GameApp *)0x0) &&
     (__this_01 = GameApp::GetGameMode(pGVar7,(void *)0x0), __this_01 != (GameMode *)0x0)) {
    bVar2 = GameMode::IsMultiPlayer(__this_01,(void *)0x0);
    if (!bVar2) {
      return;
    }
    uVar3 = 0;
    if (__this_00->enemyTransform != (UnityEngine_Transform *)0x0) {
      enemyID = __this_00-><EnemyID>k__BackingField;
      UnityEngine.Transform::get_position(&UStack_c0,__this_00->enemyTransform);
      UnityEngine.Vector3::get_zero(&uStack_cc,(void *)0x0);
      __this_02 = (EnemyStateRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      auVar16._4_12_ = extraout_var_00;
      auVar16._0_4_ = extraout_s0;
      pvStack_e4 = UStack_c0.monitor;
      iStack_e0 = UStack_c0.m_UnityRuntimeReferenceData.instanceID;
      uStack_dc = uStack_cc;
      uStack_d8 = uStack_c8;
      pDStack_d4 = pDStack_c4;
      uStack_d0 = 0;
      UVar11.x = extraout_var_00._8_4_;
      UVar11.y = (float)extraout_s4_01;
      UVar11.z = extraout_s5_01;
      EnemyStateRequest::_ctor(__this_02,enemyID,state,auVar16._0_12_,UVar11,UStack_c0.klass);
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      __this_00 = pDStack_c4;
      uVar3 = uStack_c8;
      if ((pGVar7 != (GameApp *)0x0) &&
         (__this_03 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
         __this_03 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
        return;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_e8 = 0x114cdb;
  puStack_f0 = puVar1;
  uStack_104 = 0;
  uStack_fc = 0;
  pDStack_f8 = __this_00;
  uStack_f4 = uVar3;
  ppiStack_ec = &piStack_8c;
  if (*(void **)(iVar4 + 0x1c) != (void *)0x0) {
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStack_11c + 0xc),*(void **)(iVar4 + 0x1c));
    if (*(void **)(iVar4 + 0xc) != (void *)0x0) {
      UVar11 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_11c,*(void **)(iVar4 + 0xc));
      b.y = (float)extraout_s4_02;
      b.x = (float)extraout_s3_00;
      b.z = extraout_s5_02;
      UVar11 = UnityEngine.Vector3::op_Subtraction(&uStack_128,UVar11,b,(void *)0x0);
      uStack_fc = uStack_120;
      uStack_104 = uStack_128 & 0xffffffff;
      UnityEngine.Vector3::get_sqrMagnitude(UVar11,&uStack_104);
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar3);
  return;
}
