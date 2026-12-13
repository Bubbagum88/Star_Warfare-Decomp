// ProjectileScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ProjectileScript__DoPenetrateDamage (ProjectileScript_o* __this, RemotePlayer_o* peneratePlayer, const MethodInfo* method);
// RVA 0x31e108

/* WARNING: Removing unreachable block (ram,0x0032e330) */
/* WARNING: Removing unreachable block (ram,0x0032e338) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProjectileScript::DoPenetrateDamage
               (ProjectileScript *__this,RemotePlayer *peneratePlayer,void *method)

{
  int iVar1;
  bool bVar2;
  GameApp *pGVar3;
  GameWorld *__this_00;
  LocalPlayer *player;
  GameMode *pGVar4;
  int iVar5;
  PenerateHitInfo *pPVar6;
  void *method_00;
  RemotePlayer *__this_01;
  int playerID;
  PlayerHitPlayerRequest *__this_02;
  NetworkManager *__this_03;
  void *pvVar7;
  float time;
  void *in_stack_ffffffa4;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e72a67 == '\0') {
    func_0x00b9583c(0x1fe2);
    cRam00e72a67 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
  if (__this_00 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  player = GameWorld::GetPlayer(__this_00,(void *)0x0);
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0);
  if (pGVar4 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = GameMode::IsVSMode(pGVar4,(void *)0x0);
  if ((bVar2) && (__this->isLocal != false)) {
    pvVar7 = __this->penetratingTargets;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator(&uStack_48,pvVar7);
    uStack_38 = uStack_48;
    uStack_34 = uStack_44;
    uStack_30 = uStack_40;
    uStack_2c = uStack_3c;
    do {
      iVar5 = func_0x00a16104(&uStack_38,_DAT_00e68ea8);
      if (iVar5 == 0) {
        pPVar6 = (PenerateHitInfo *)0x0;
        break;
      }
      pPVar6 = (PenerateHitInfo *)func_0x00a16220(&uStack_38,_DAT_00e68ea4);
      if (peneratePlayer == (RemotePlayer *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = Player::GetUserID((Player *)peneratePlayer,(void *)0x0);
      if (pPVar6 == (PenerateHitInfo *)0x0) {
        func_0x00bbf674();
      }
    } while (iVar5 != pPVar6->enemyID);
    func_0x00a16230(&uStack_38,_DAT_00e68eac);
    if (pPVar6 == (PenerateHitInfo *)0x0) {
      pvVar7 = __this->penetratingTargets;
      if (peneratePlayer == (RemotePlayer *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = Player::GetUserID((Player *)peneratePlayer,(void *)0x0);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      pPVar6 = (PenerateHitInfo *)func_0x00bcd2dc(_DAT_00e65548);
      PenerateHitInfo::_ctor(pPVar6,iVar5,time,method_00);
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.HashSet<PenerateHitInfo>::Add(pvVar7,pPVar6,_DAT_00e68eb0);
    }
    else {
      bVar2 = PenerateHitInfo::CouldHit(pPVar6,(void *)0x0);
      if (!bVar2) {
        return;
      }
    }
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,_DAT_00e71554,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0);
    if (pGVar4 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = GameMode::IsTeamMode(pGVar4,(void *)0x0);
    if (bVar2) {
      if (peneratePlayer == (RemotePlayer *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = Player::GetUserID((Player *)peneratePlayer,(void *)0x0);
      if (__this_00 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      __this_01 = GameWorld::GetRemotePlayerByUserID(__this_00,iVar5,(void *)0x0);
      if (__this_01 == (RemotePlayer *)0x0) {
        return;
      }
      bVar2 = Player::IsSameTeam((Player *)__this_01,(Player *)player,(void *)0x0);
      if (bVar2) {
        return;
      }
    }
    iVar5 = __this->damage;
    if (peneratePlayer == (RemotePlayer *)0x0) {
      func_0x00bbf674();
    }
    playerID = Player::GetUserID((Player *)peneratePlayer,(void *)0x0);
    iVar1 = __this->gunType;
    __this_02 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65000);
    PlayerHitPlayerRequest::_ctor
              (__this_02,(short)iVar5,playerID,false,(byte)iVar1,in_stack_ffffffa4);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_03 = GameApp::GetNetworkManager(pGVar3,(void *)0x0);
    if (__this_03 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
  }
  return;
}
