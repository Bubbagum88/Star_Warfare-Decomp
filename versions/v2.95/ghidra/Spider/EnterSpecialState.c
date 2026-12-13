// Spider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// EnemyState_o* Spider__EnterSpecialState (Spider_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x135adc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EnemyState * Spider::EnterSpecialState(Spider *__this,float deltaTime,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  bool bVar3;
  short enemyID;
  undefined4 uVar4;
  undefined4 extraout_r0;
  float extraout_r0_00;
  int iVar5;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  float fVar6;
  int iVar7;
  int iVar8;
  GameApp *pGVar9;
  GameMode *__this_00;
  UnityEngine_Transform *method_00;
  EnemyStateRequest *__this_01;
  NetworkManager *__this_02;
  void *method_01;
  void *method_02;
  EnemyState *pEVar10;
  byte state;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined8 uVar11;
  UnityEngine_Vector3 speed;
  undefined1 auStack_48 [12];
  UnityEngine_Transform UStack_3c;
  undefined4 *puStack_2c;
  
  if (cRam0141d43c == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar4;
    cRam0141d43c = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar11 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                          CONCAT44(extraout_s1,__this->lastCatchingTime),2,0x20);
  EnemyBoss::get_MaxCatchingTime((EnemyBoss *)__this,method_01);
  puVar2 = PTR_DAT_0127cac4;
  if (extraout_r0_00 < (float)uVar11) {
    iVar5 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
      iVar5 = *(int *)puVar2;
    }
    return *(EnemyState **)(*(int *)(iVar5 + 0x50) + 4);
  }
  Enemy::GetHorizontalSqrDistanceFromTarget((Enemy *)__this,(void *)0x0);
  Enemy::get_AttackRange((Enemy *)__this,(void *)0x0);
  Enemy::get_AttackRange((Enemy *)__this,(void *)0x0);
  uVar11 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),
                           CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
  if ((float)uVar11 <= extraout_r0_01) {
    return (EnemyState *)0x0;
  }
  func_0x00e97d5c(extraout_r0_01,extraout_r0_01,(float)uVar11,(int)((ulonglong)uVar11 >> 0x20),
                  &UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x1c,__this);
  fVar6 = (float)(*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
  puVar2 = PTR_DAT_0127dc9c;
  if (__this->groupAttackDistance <= fVar6) {
    iVar5 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    iVar7 = get_Probability5(__this,method_02);
    puVar2 = PTR_DAT_0127dc9c;
    iVar8 = *(int *)PTR_DAT_0127dc9c;
    if (iVar5 < iVar7) {
      if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar2;
      }
      uVar4 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x1c);
      func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
      (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar4);
      pEVar10 = (EnemyState *)0x0;
      state = 0x1f;
      goto LAB_00139cb4;
    }
    if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar2;
    }
    uVar4 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x18);
    func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
    (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar4);
    pEVar10 = (EnemyState *)0x0;
  }
  else {
    iVar5 = *(int *)PTR_DAT_0127dc9c;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    pEVar10 = *(EnemyState **)(*(int *)(iVar5 + 0x50) + 0x18);
  }
  state = 0x20;
LAB_00139cb4:
  func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x18,__this);
  (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar9 != (GameApp *)0x0) &&
     (__this_00 = GameApp::GetGameMode(pGVar9,(void *)0x0), __this_00 != (GameMode *)0x0)) {
    bVar3 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
    if (!bVar3) {
      return pEVar10;
    }
    enemyID = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
    method_00 = Enemy::GetTransform((Enemy *)__this,(void *)0x0);
    if (method_00 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position(&UStack_3c,method_00);
      UVar1 = UnityEngine.Vector3::get_zero(auStack_48,(void *)0x0);
      __this_01 = (EnemyStateRequest *)
                  func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0);
      speed.y = (float)extraout_s4;
      speed.x = (float)extraout_s3;
      speed.z = extraout_s5;
      UVar1.y = (float)extraout_s1_00;
      UVar1.x = (float)extraout_s0;
      UVar1.z = extraout_s2;
      EnemyStateRequest::_ctor(__this_01,enemyID,state,UVar1,speed,UStack_3c.klass);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar9 != (GameApp *)0x0) &&
         (__this_02 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
         __this_02 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
        return pEVar10;
      }
    }
  }
  iVar5 = func_0x00e899f0();
  if (cRam0141d440 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127c8a4;
  }
  else {
    uVar4 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar4;
    cRam0141d440 = '\x01';
  }
  *(undefined4 *)(iVar5 + 0x24) = 0x40a00000;
  *(undefined4 *)(iVar5 + 0x14) = 0x3f800000;
  *(undefined4 *)(iVar5 + 0x18) = 0x40a00000;
  *(undefined4 *)(iVar5 + 0x1c) = uVar4;
  *(undefined1 *)(iVar5 + 0x2c) = 1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pEVar10 = (EnemyState *)(*pcRam014249f4)(iVar5);
  return pEVar10;
}
