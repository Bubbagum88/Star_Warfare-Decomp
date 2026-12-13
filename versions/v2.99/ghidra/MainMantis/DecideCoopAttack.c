// MainMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMantis__DecideCoopAttack (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x276894

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::DecideCoopAttack(MainMantis *__this,void *method)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  GameApp *pGVar5;
  GameMode *__this_00;
  EnemyStateRequest *pEVar6;
  NetworkManager *pNVar7;
  void *method_00;
  void *method_01;
  void *extraout_r1;
  void *extraout_r1_00;
  void *pvVar8;
  void *method_02;
  void *method_03;
  void *extraout_r1_01;
  void *extraout_r1_02;
  CoopMantis *pCVar9;
  UnityEngine_Transform *pUVar10;
  undefined4 uVar11;
  byte state;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 pos_00;
  UnityEngine_Transform UStack_38;
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e72759 == '\0') {
    func_0x00b9583c(0x19ec);
    cRam00e72759 = '\x01';
  }
  iVar3 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  iVar4 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  if (__this->mCurrentPoint < 2) {
    CoopMantis::SetCoopAttackTargetPoint((CoopMantis *)__this,iVar3 < 0x32,(void *)0x0);
    pCVar9 = __this->mCoopMantis;
    if (pCVar9 == (CoopMantis *)0x0) {
      func_0x00bbf674();
    }
    CoopMantis::SetCoopAttackTargetPoint(pCVar9,iVar3 < 0x32,(void *)0x0);
    if (__this->mCoopProbability1 <= iVar4) {
      if (((*(ushort *)(_DAT_00e65054 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e65054 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)__this->klass + 0x11c))
                (__this,*(undefined4 *)(*(int *)(_DAT_00e65054 + 0x50) + 0x14),
                 *(undefined4 *)((int)__this->klass + 0x120));
      Mantis::StartFlyShot((Mantis *)__this,method_02);
LAB_00286bb8:
      pCVar9 = __this->mCoopMantis;
      uVar11 = *(undefined4 *)(*(int *)(_DAT_00e65054 + 0x50) + 0x14);
      if (pCVar9 == (CoopMantis *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pCVar9->klass + 0x11c))
                (pCVar9,uVar11,*(undefined4 *)((int)pCVar9->klass + 0x120));
      pCVar9 = __this->mCoopMantis;
      pvVar8 = extraout_r1_01;
      if (pCVar9 == (CoopMantis *)0x0) {
        func_0x00bbf674();
        pvVar8 = extraout_r1_02;
      }
      Mantis::StartFlyShot((Mantis *)pCVar9,pvVar8);
      state = 0x4a;
      goto LAB_00286c08;
    }
    if (((*(ushort *)(_DAT_00e65054 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e65054 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    (**(code **)((int)__this->klass + 0x11c))
              (__this,*(undefined4 *)(*(int *)(_DAT_00e65054 + 0x50) + 0x10),
               *(undefined4 *)((int)__this->klass + 0x120));
    Mantis::LaserFireStart((Mantis *)__this,method_00);
  }
  else {
    if (iVar4 < __this->mCoopProbability2) {
      state = 0;
      CoopMantis::InitCoopDiveCount((CoopMantis *)__this,(void *)0x0);
      pCVar9 = __this->mCoopMantis;
      if (pCVar9 == (CoopMantis *)0x0) {
        func_0x00bbf674();
      }
      CoopMantis::InitCoopDiveCount(pCVar9,(void *)0x0);
      goto LAB_00286c08;
    }
    CoopMantis::SetCoopAttackTargetPoint((CoopMantis *)__this,iVar3 < 0x32,(void *)0x0);
    pCVar9 = __this->mCoopMantis;
    if (pCVar9 == (CoopMantis *)0x0) {
      func_0x00bbf674();
    }
    CoopMantis::SetCoopAttackTargetPoint(pCVar9,iVar3 < 0x32,(void *)0x0);
    if (__this->mCoopProbability3 <= iVar4) {
      if (((*(ushort *)(_DAT_00e65054 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e65054 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)__this->klass + 0x11c))
                (__this,*(undefined4 *)(*(int *)(_DAT_00e65054 + 0x50) + 0x14),
                 *(undefined4 *)((int)__this->klass + 0x120));
      Mantis::StartFlyShot((Mantis *)__this,method_03);
      goto LAB_00286bb8;
    }
    if (((*(ushort *)(_DAT_00e65054 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e65054 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    (**(code **)((int)__this->klass + 0x11c))
              (__this,*(undefined4 *)(*(int *)(_DAT_00e65054 + 0x50) + 0x10),
               *(undefined4 *)((int)__this->klass + 0x120));
    Mantis::LaserFireStart((Mantis *)__this,method_01);
  }
  pCVar9 = __this->mCoopMantis;
  uVar11 = *(undefined4 *)(*(int *)(_DAT_00e65054 + 0x50) + 0x10);
  if (pCVar9 == (CoopMantis *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pCVar9->klass + 0x11c))
            (pCVar9,uVar11,*(undefined4 *)((int)pCVar9->klass + 0x120));
  pCVar9 = __this->mCoopMantis;
  pvVar8 = extraout_r1;
  if (pCVar9 == (CoopMantis *)0x0) {
    func_0x00bbf674();
    pvVar8 = extraout_r1_00;
  }
  Mantis::LaserFireStart((Mantis *)pCVar9,pvVar8);
  state = 0x49;
LAB_00286c08:
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameMode(pGVar5,(void *)0x0);
  if (__this_00 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
  if (bVar1) {
    sVar2 = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
    pUVar10 = __this->enemyTransform;
    if (pUVar10 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_2c,pUVar10);
    pEVar6 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
    pos.y = (float)(int)extraout_var;
    pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    pos.x = extraout_s0;
    EnemyStateRequest::_ctor(pEVar6,sVar2,state,pos,(byte)UStack_2c.klass,UStack_2c.monitor);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pNVar7 = GameApp::GetNetworkManager(pGVar5,(void *)0x0);
    if (pNVar7 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(pNVar7,pEVar6,(void *)0x0);
    pCVar9 = __this->mCoopMantis;
    if (pCVar9 == (CoopMantis *)0x0) {
      func_0x00bbf674();
    }
    sVar2 = Enemy::get_EnemyID((Enemy *)pCVar9,(void *)0x0);
    pCVar9 = __this->mCoopMantis;
    if (pCVar9 == (CoopMantis *)0x0) {
      func_0x00bbf674();
    }
    pUVar10 = Enemy::GetTransform((Enemy *)pCVar9,(void *)0x0);
    if (pUVar10 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_38,pUVar10);
    pCVar9 = __this->mCoopMantis;
    if (pCVar9 == (CoopMantis *)0x0) {
      func_0x00bbf674();
    }
    CoopMantis::get_CoopTargetPoint(pCVar9,(void *)0x0);
    pEVar6 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
    pos_00.y = (float)(int)extraout_var_00;
    pos_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    pos_00.x = extraout_s0_00;
    EnemyStateRequest::_ctor(pEVar6,sVar2,state,pos_00,(byte)UStack_38.klass,UStack_38.monitor);
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pNVar7 = GameApp::GetNetworkManager(pGVar5,(void *)0x0);
    if (pNVar7 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(pNVar7,pEVar6,(void *)0x0);
  }
  return;
}
