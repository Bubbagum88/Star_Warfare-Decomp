// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachine__LaunchMissile (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x1c3820

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::LaunchMissile(SatanMachine *__this,void *method)

{
  System_String *name;
  bool bVar1;
  short sVar2;
  Lobby *__this_00;
  GameApp *pGVar3;
  GameMode *pGVar4;
  undefined4 uVar5;
  EnemyStateRequest *pEVar6;
  NetworkManager *pNVar7;
  AudioManager *__this_01;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *pvVar8;
  void *pvVar9;
  int iVar10;
  uint uVar11;
  UnityEngine_Transform *method_00;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var;
  UnityEngine_Transform aUStackY_630 [128];
  void *in_stack_ffffffdc;
  
  if (cRam00e7241c == '\0') {
    func_0x00b9583c(0x2383);
    cRam00e7241c = '\x01';
  }
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  pvVar9 = extraout_r3;
  if (!bVar1) {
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
    bVar1 = GameMode::IsSingle(pGVar4,(void *)0x0);
    pvVar9 = extraout_r3_00;
    if (!bVar1) {
      return;
    }
  }
  iVar10 = __this->launchMissileTimes;
  if (__this->launchMissileMaxTimes <= iVar10) {
    return;
  }
  pvVar8 = __this->launchMissileTarget;
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
    pvVar9 = extraout_r3_01;
  }
  if (*(uint *)((int)pvVar8 + 0xc) <= (uint)(iVar10 * 2)) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    pvVar9 = extraout_r3_02;
  }
  LaunchMissile(__this,0,*(int *)((int)pvVar8 + iVar10 * 8 + 0x10),pvVar9);
  pvVar8 = __this->launchMissileTarget;
  iVar10 = __this->launchMissileTimes;
  pvVar9 = extraout_r3_03;
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
    pvVar9 = extraout_r3_04;
  }
  uVar11 = iVar10 << 1 | 1;
  if (*(uint *)((int)pvVar8 + 0xc) <= uVar11) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    pvVar9 = extraout_r3_05;
  }
  LaunchMissile(__this,1,*(int *)((int)pvVar8 + uVar11 * 4 + 0x10),pvVar9);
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
  bVar1 = GameMode::IsMultiPlayer(pGVar4,(void *)0x0);
  if (bVar1) {
    sVar2 = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
    pvVar9 = __this->launchMissileTarget;
    iVar10 = __this->launchMissileTimes;
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar9 + 0xc) <= (uint)(iVar10 * 2)) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    iVar10 = *(int *)((int)pvVar9 + iVar10 * 8 + 0x10);
    pEVar6 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
    EnemyStateRequest::_ctor(pEVar6,sVar2,0x5d,0,iVar10,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pNVar7 = GameApp::GetNetworkManager(pGVar3,(void *)0x0);
    if (pNVar7 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(pNVar7,pEVar6,(void *)0x0);
    sVar2 = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
    pvVar9 = __this->launchMissileTarget;
    iVar10 = __this->launchMissileTimes;
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar11 = iVar10 << 1 | 1;
    if (*(uint *)((int)pvVar9 + 0xc) <= uVar11) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    iVar10 = *(int *)((int)pvVar9 + uVar11 * 4 + 0x10);
    pEVar6 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
    in_stack_ffffffdc = (void *)0x0;
    EnemyStateRequest::_ctor(pEVar6,sVar2,0x5d,1,iVar10,(void *)0x0);
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pNVar7 = GameApp::GetNetworkManager(pGVar3,(void *)0x0);
    if (pNVar7 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(pNVar7,pEVar6,(void *)0x0);
  }
  __this->launchMissileTimes = __this->launchMissileTimes + 1;
  name = _DAT_00e71a98;
  __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  method_00 = __this->enemyTransform;
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pos = UnityEngine.Transform::get_position(aUStackY_630 + 0x81,method_00);
  if (__this_01 == (AudioManager *)0x0) {
    pos.x = (float)func_0x00bbf674();
    pos.y = (float)(int)extraout_var;
    pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  }
  AudioManager::PlaySoundAt(__this_01,name,pos,in_stack_ffffffdc);
  return;
}
