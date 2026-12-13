// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// EnemyState_o* Dragon__EnterSpecialState (Dragon_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x110a38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EnemyState * Dragon::EnterSpecialState(Dragon *__this,float deltaTime,void *method)

{
  short enemyID;
  undefined8 uVar1;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  float extraout_r0;
  float extraout_r0_00;
  int iVar6;
  float extraout_r0_01;
  float fVar7;
  int iVar8;
  GameApp *pGVar9;
  GameMode *__this_00;
  EnemyStateRequest *__this_01;
  NetworkManager *__this_02;
  EnemyState *extraout_r0_02;
  EnemyState *pEVar10;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  byte state;
  undefined4 extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s1_01;
  float fVar11;
  float extraout_s2;
  float extraout_s2_00;
  float fVar12;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 speed;
  UnityEngine_Vector3 b;
  ulonglong uStack_a4;
  undefined4 uStack_9c;
  undefined1 auStack_98 [24];
  ulonglong uStack_80;
  undefined4 uStack_78;
  Dragon *pDStack_74;
  undefined4 uStack_70;
  undefined *puStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  void *pvStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  Dragon *pDStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  Dragon *pDStack_40;
  UnityEngine_Transform UStack_3c;
  undefined4 uStack_2c;
  
  if (cRam0141d054 == '\0') {
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar5;
    cRam0141d054 = '\x01';
  }
  EnemyBoss::GetCatchingration((EnemyBoss *)__this,(void *)0x0);
  EnemyBoss::get_MaxCatchingTime((EnemyBoss *)__this,(void *)0x0);
  puVar3 = PTR_DAT_0127cac4;
  if (extraout_r0_00 < extraout_r0) {
    iVar6 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
      iVar6 = *(int *)puVar3;
    }
    return *(EnemyState **)(*(int *)(iVar6 + 0x50) + 4);
  }
  EnableMouthFire(__this,false,method_04);
  Enemy::GetHorizontalSqrDistanceFromTarget((Enemy *)__this,method_00);
  uVar1 = FloatVectorMult(CONCAT44(extraout_s1,__this->attackRange),
                          CONCAT44(extraout_s1,__this->attackRange),2,0x20);
  if ((float)uVar1 <= extraout_r0_01) {
    return (EnemyState *)0x0;
  }
  func_0x00e97d5c((float)uVar1,(int)((ulonglong)uVar1 >> 0x20),extraout_r0_01,extraout_r0_01,
                  &UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x1c,__this);
  fVar7 = (float)(*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
  if (__this->groupAttackDistance <= fVar7) {
    iVar6 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    iVar8 = get_Probability5(__this,method_01);
    if ((iVar6 < iVar8) &&
       (bVar4 = IsEasyToCollideWall(__this,method_02), puVar3 = PTR_DAT_0127d6f4, !bVar4)) {
      iVar6 = *(int *)PTR_DAT_0127d6f4;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
      }
      uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x38);
      func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
      (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar5);
      StartNormalAttack(__this,method_03);
      state = 0x38;
      goto LAB_00114ba6;
    }
  }
  puVar3 = PTR_DAT_0127d6f4;
  iVar6 = *(int *)PTR_DAT_0127d6f4;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar3;
  }
  uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x28);
  func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
  (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar5);
  state = 0x36;
LAB_00114ba6:
  func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x18,__this);
  (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
  puVar3 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar9 != (GameApp *)0x0) &&
     (__this_00 = GameApp::GetGameMode(pGVar9,(void *)0x0), __this_00 != (GameMode *)0x0)) {
    bVar4 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
    if (!bVar4) {
      return (EnemyState *)0x0;
    }
    uVar5 = 0;
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      enemyID = __this-><EnemyID>k__BackingField;
      UnityEngine.Transform::get_position(&UStack_3c,__this->enemyTransform);
      UVar2 = UnityEngine.Vector3::get_zero(&uStack_48,(void *)0x0);
      __this_01 = (EnemyStateRequest *)
                  func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
      pvStack_60 = UStack_3c.monitor;
      iStack_5c = UStack_3c.m_UnityRuntimeReferenceData.instanceID;
      uStack_58 = uStack_48;
      uStack_54 = uStack_44;
      pDStack_50 = pDStack_40;
      uStack_4c = 0;
      speed.y = (float)extraout_s4;
      speed.x = (float)extraout_s3;
      speed.z = extraout_s5;
      UVar2.y = (float)extraout_s1_00;
      UVar2.x = (float)extraout_s0;
      UVar2.z = extraout_s2;
      EnemyStateRequest::_ctor(__this_01,enemyID,state,UVar2,speed,UStack_3c.klass);
      iVar6 = *(int *)puVar3;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      __this = pDStack_40;
      uVar5 = uStack_44;
      if ((pGVar9 != (GameApp *)0x0) &&
         (__this_02 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
         __this_02 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
        return (EnemyState *)0x0;
      }
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_64 = 0x114cdb;
  puStack_6c = puVar3;
  uStack_80 = 0;
  uStack_78 = 0;
  fVar7 = extraout_s0_00;
  fVar11 = extraout_s1_01;
  fVar12 = extraout_s2_00;
  pDStack_74 = __this;
  uStack_70 = uVar5;
  puStack_68 = auStack_98 + 0x90;
  if (*(void **)(iVar6 + 0x1c) != (void *)0x0) {
    UVar2 = UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_98 + 0xc),*(void **)(iVar6 + 0x1c));
    fVar7 = UVar2.x;
    fVar11 = UVar2.y;
    fVar12 = UVar2.z;
    if (*(void **)(iVar6 + 0xc) != (void *)0x0) {
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_98,*(void **)(iVar6 + 0xc));
      b.y = (float)extraout_s4_00;
      b.x = (float)extraout_s3_00;
      b.z = extraout_s5_00;
      UVar2 = UnityEngine.Vector3::op_Subtraction(&uStack_a4,UVar2,b,(void *)0x0);
      uStack_78 = uStack_9c;
      uStack_80 = uStack_a4 & 0xffffffff;
      UnityEngine.Vector3::get_sqrMagnitude(UVar2,&uStack_80);
      return extraout_r0_02;
    }
  }
  uVar5 = func_0x00e899f0(fVar7,fVar11,fVar12);
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pEVar10 = (EnemyState *)(*pcRam014249f4)(uVar5);
  return pEVar10;
}
