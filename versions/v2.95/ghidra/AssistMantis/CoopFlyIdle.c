// AssistMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AssistMantis__CoopFlyIdle (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x105360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::CoopFlyIdle(AssistMantis *__this,void *method)

{
  short enemyID;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  Lobby *__this_00;
  GameApp *pGVar5;
  GameMode *pGVar6;
  undefined4 extraout_r0;
  EnemyStateRequest *__this_01;
  NetworkManager *__this_02;
  EnemyState *pEVar7;
  float extraout_s0;
  undefined8 uVar8;
  undefined8 extraout_var;
  undefined1 auVar9 [12];
  undefined8 extraout_var_00;
  UnityEngine_Vector3 pos;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 speed;
  undefined1 auStack_40 [12];
  UnityEngine_Transform UStack_34;
  undefined4 *puStack_24;
  
  if (cRam0141cf68 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar3;
    cRam0141cf68 = '\x01';
  }
  puVar1 = PTR_DAT_0127cac4;
  if (__this->mCoopMantis != (CoopMantis *)0x0) {
    pEVar7 = __this->mCoopMantis->state;
    iVar4 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    puVar1 = PTR_DAT_0127d7ec;
    if (pEVar7 == *(EnemyState **)(*(int *)(iVar4 + 0x50) + 0x14)) {
      iVar4 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 4);
      func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
      (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar3);
      __this-><CanDive>k__BackingField = true;
      return;
    }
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
        goto LAB_00109622;
        bVar2 = GameMode::IsSingle(pGVar6,(void *)0x0);
        if (!bVar2) {
          return;
        }
      }
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      puVar1 = PTR_DAT_0127d7ec;
      auVar9._0_4_ = __this->mLastCoopIdleTime;
      auVar9._4_8_ = extraout_var;
      uVar8 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar9._0_8_,2,0x20);
      if ((float)uVar8 <= __this->mMaxCoopIdleTime) {
        return;
      }
      if (__this-><CoopDiveCount>k__BackingField != 0) {
        return;
      }
      if (__this-><CoopAttackCount>k__BackingField != 0) {
        return;
      }
      iVar4 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 4);
      func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
      (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar3);
      puVar1 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 != (GameApp *)0x0) &&
         (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 != (GameMode *)0x0)) {
        bVar2 = GameMode::IsMultiPlayer(pGVar6,(void *)0x0);
        if (!bVar2) {
          return;
        }
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          enemyID = __this-><EnemyID>k__BackingField;
          UnityEngine.Transform::get_position(&UStack_34,__this->enemyTransform);
          UnityEngine.Vector3::get_zero(auStack_40,(void *)0x0);
          __this_01 = (EnemyStateRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
          pos.y = (float)(int)extraout_var_00;
          pos.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
          pos.x = extraout_s0;
          speed.y = (float)extraout_s4;
          speed.x = (float)extraout_s3;
          speed.z = extraout_s5;
          EnemyStateRequest::_ctor(__this_01,enemyID,0xe,pos,speed,UStack_34.klass);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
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
      }
    }
  }
LAB_00109622:
  func_0x00e899f0();
  return;
}
