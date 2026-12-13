// AssistMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AssistMantis__OnWatchIdle (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x105050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::OnWatchIdle(AssistMantis *__this,void *method)

{
  short enemyID;
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 uVar5;
  Lobby *__this_00;
  GameApp *pGVar6;
  GameMode *pGVar7;
  float extraout_r0;
  float extraout_r0_00;
  int iVar8;
  EnemyStateRequest *__this_01;
  NetworkManager *__this_02;
  float extraout_r0_01;
  uint uVar9;
  void *in_r2;
  void *extraout_r2;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 __this_03;
  undefined8 extraout_var_00;
  float extraout_s3;
  float extraout_s3_00;
  float x;
  float extraout_s4;
  float extraout_s4_00;
  float y;
  float extraout_s5;
  float extraout_s5_00;
  float z;
  undefined8 uVar10;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  UnityEngine_Transform UStack_80;
  undefined4 *puStack_70;
  UnityEngine_Transform UStack_34;
  undefined4 *puStack_24;
  
  if (cRam0141cf64 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar5;
    uVar5 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar5;
    cRam0141cf64 = '\x01';
    in_r2 = extraout_r2;
  }
  CoopMantis::SetTargetPoint((CoopMantis *)__this,0,in_r2);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (Lobby *)0x0) {
    bVar4 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
    if (!bVar4) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 == (GameApp *)0x0) ||
         (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 == (GameMode *)0x0))
      goto LAB_00109292;
      bVar4 = GameMode::IsSingle(pGVar7,(void *)0x0);
      if (!bVar4) {
        return;
      }
    }
    Mantis::GetGroundIdleDuration((Mantis *)__this,(void *)0x0);
    Mantis::get_MaxGroundIdleTime((Mantis *)__this,(void *)0x0);
    if (extraout_r0 <= extraout_r0_00) {
      return;
    }
    iVar8 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    puVar1 = PTR_DAT_0127d674;
    if (0x1d < iVar8) {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->lastGroundIdleTime = extraout_r0_01;
      return;
    }
    iVar8 = *(int *)PTR_DAT_0127d674;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar1;
    }
    uVar5 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x10);
    func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
    (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar5);
    puVar1 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 != (GameApp *)0x0) &&
       (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 != (GameMode *)0x0)) {
      bVar4 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
      if (!bVar4) {
        return;
      }
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        enemyID = __this-><EnemyID>k__BackingField;
        UnityEngine.Transform::get_position(&UStack_34,__this->enemyTransform);
        __this_01 = (EnemyStateRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
        pos.y = (float)(int)extraout_var;
        pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        pos.x = extraout_s0;
        EnemyStateRequest::_ctor(__this_01,enemyID,0x3c,pos,(int)UStack_34.klass,UStack_34.monitor);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar6 != (GameApp *)0x0) &&
           (__this_02 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
           __this_02 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_00109292:
  uVar10 = func_0x00e899f0();
  uVar9 = (uint)((ulonglong)uVar10 >> 0x20);
  iVar8 = (int)uVar10;
  *(uint *)(iVar8 + 0x35c) = uVar9;
  if (*(int *)(iVar8 + 0x37c) != 0) {
    if (*(uint *)(*(int *)(iVar8 + 0x37c) + 0xc) <= uVar9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(void **)(iVar8 + 0xc) != (void *)0x0) {
      __this_03 = UnityEngine.Transform::get_position(&UStack_80,*(void **)(iVar8 + 0xc));
      if (*(int *)(iVar8 + 0x37c) != 0) {
        x = extraout_s3;
        y = extraout_s4;
        z = extraout_s5;
        if (*(uint *)(*(int *)(iVar8 + 0x37c) + 0xc) <= *(uint *)(iVar8 + 0x35c)) {
          func_0x00e89b48();
          __this_03.x = (float)func_0x00e89944();
          __this_03.y = (float)(int)extraout_var_00;
          __this_03.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
          x = extraout_s3_00;
          y = extraout_s4_00;
          z = extraout_s5_00;
        }
        uStack_88 = 0;
        uStack_8c = 0;
        uStack_84 = 0;
        UnityEngine.Vector3::_ctor(__this_03,x,y,z,&uStack_8c);
        uVar3 = uStack_84;
        uVar2 = uStack_88;
        uVar5 = uStack_8c;
        func_0x00e97d5c(&UStack_80.m_UnityRuntimeReferenceData.cachedPtr,0x16,iVar8);
        (*(code *)*puStack_70)
                  (UStack_80.m_UnityRuntimeReferenceData.cachedPtr,uVar5,uVar2,uVar3,puStack_70);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}
