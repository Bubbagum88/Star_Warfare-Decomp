// LocalPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LocalPlayer__GravityForce (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x20d3c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::GravityForce(LocalPlayer *__this,void *method)

{
  bool bVar1;
  short enemyID;
  EnemyState *pEVar2;
  UnityEngine_Transform *pUVar3;
  GameApp *pGVar4;
  GameMode *pGVar5;
  EnemyStateRequest *__this_00;
  NetworkManager *pNVar6;
  PlayerGravityForceRequest *__this_01;
  int iVar7;
  Enemy *pEVar8;
  RemotePlayer *pRVar9;
  undefined4 uVar10;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Vector3 gfTarget;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 targetPos;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 pos_00;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 speed;
  UnityEngine_Transform UStack_38;
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e725ae == '\0') {
    func_0x00b9583c(0x19b8);
    cRam00e725ae = '\x01';
  }
  if (__this->mAimEnemy != (Enemy *)0x0) {
    pEVar2 = Enemy::GetState(__this->mAimEnemy,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar7 = *(int *)(_DAT_00e64ff8 + 0x50);
    if (pEVar2 != *(EnemyState **)(iVar7 + 0x14)) {
      pEVar8 = __this->mAimEnemy;
      if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
        func_0x00ba83b8();
        iVar7 = *(int *)(_DAT_00e64ff8 + 0x50);
      }
      uVar10 = *(undefined4 *)(iVar7 + 0x18);
      if (pEVar8 == (Enemy *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pEVar8->klass + 0x11c))
                (pEVar8,uVar10,*(undefined4 *)((int)pEVar8->klass + 0x120));
      pEVar8 = __this->mAimEnemy;
      if (pEVar8 == (Enemy *)0x0) {
        func_0x00bbf674();
      }
      Enemy::SetStartGravityForceTimeNow(pEVar8,(void *)0x0);
      pEVar8 = __this->mAimEnemy;
      pUVar3 = Player::GetTransform((Player *)__this,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      gfTarget = UnityEngine.Transform::get_position(&UStack_2c,pUVar3);
      if (pEVar8 == (Enemy *)0x0) {
        gfTarget.x = (float)func_0x00bbf674();
        gfTarget.y = (float)(int)extraout_var;
        gfTarget.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      }
      Enemy::SetGravityForceTarget(pEVar8,gfTarget,UStack_2c.klass);
      pEVar8 = __this->mAimEnemy;
      if (pEVar8 == (Enemy *)0x0) {
        func_0x00bbf674();
      }
      Enemy::StartGravityForceEffect(pEVar8,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0);
      if (pGVar5 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = GameMode::IsMultiPlayer(pGVar5,(void *)0x0);
      if (bVar1) {
        pEVar8 = __this->mAimEnemy;
        if (pEVar8 == (Enemy *)0x0) {
          func_0x00bbf674();
        }
        enemyID = Enemy::get_EnemyID(pEVar8,(void *)0x0);
        pEVar8 = __this->mAimEnemy;
        if (pEVar8 == (Enemy *)0x0) {
          func_0x00bbf674();
        }
        pUVar3 = Enemy::GetTransform(pEVar8,(void *)0x0);
        if (pUVar3 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_2c,pUVar3);
        pUVar3 = Player::GetTransform((Player *)__this,(void *)0x0);
        if (pUVar3 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_38,pUVar3);
        __this_00 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
        pos.y = (float)(int)extraout_var_00;
        pos.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
        pos.x = extraout_s0;
        speed.y = (float)extraout_s4;
        speed.x = (float)extraout_s3;
        speed.z = extraout_s5;
        EnemyStateRequest::_ctor(__this_00,enemyID,5,pos,speed,UStack_2c.klass);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar4 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pNVar6 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
        if (pNVar6 == (NetworkManager *)0x0) {
          func_0x00bbf674();
        }
        NetworkManager::SendRequest(pNVar6,__this_00,(void *)0x0);
      }
    }
  }
  if ((__this->mAimPlayer != (RemotePlayer *)0x0) &&
     (bVar1 = Player::InPlayingState((Player *)__this->mAimPlayer,(void *)0x0), bVar1)) {
    pRVar9 = __this->mAimPlayer;
    pUVar3 = Player::GetTransform((Player *)__this,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    targetPos = UnityEngine.Transform::get_position(&UStack_2c,pUVar3);
    if (pRVar9 == (RemotePlayer *)0x0) {
      targetPos.x = (float)func_0x00bbf674();
      targetPos.y = (float)(int)extraout_var_01;
      targetPos.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
    Player::OnGravityForce((Player *)pRVar9,targetPos,UStack_2c.klass);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0);
    if (pGVar5 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsMultiPlayer(pGVar5,(void *)0x0);
    if (bVar1) {
      pRVar9 = __this->mAimPlayer;
      if (pRVar9 == (RemotePlayer *)0x0) {
        func_0x00bbf674();
      }
      iVar7 = Player::GetUserID((Player *)pRVar9,(void *)0x0);
      pUVar3 = Player::GetTransform((Player *)__this,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_2c,pUVar3);
      __this_01 = (PlayerGravityForceRequest *)func_0x00bcd2dc(_DAT_00e6568c);
      pos_00.y = (float)(int)extraout_var_02;
      pos_00.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      pos_00.x = extraout_s0_00;
      PlayerGravityForceRequest::_ctor(__this_01,iVar7,pos_00,UStack_2c.klass);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pNVar6 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
      if (pNVar6 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      NetworkManager::SendRequest(pNVar6,__this_01,(void *)0x0);
    }
  }
  return;
}
