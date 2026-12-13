// GetVIPSceneStateResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GetVIPSceneStateResponse__ProcessLogic (GetVIPSceneStateResponse_o* __this, const MethodInfo* method);
// RVA 0x1b56bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetVIPSceneStateResponse::ProcessLogic(GetVIPSceneStateResponse *__this,void *method)

{
  int iVar1;
  GameApp *__this_00;
  GameWorld *__this_01;
  LocalPlayer *pLVar2;
  VSBattleInformation *pVVar3;
  void *pvVar4;
  VSClock *__this_02;
  undefined8 uVar5;
  
  if (cRam0141e0ec == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141e0ec = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameApp *)0x0) {
    __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
    if ((__this_01 == (GameWorld *)0x0) ||
       (pLVar2 = GameWorld::GetPlayer(__this_01,(void *)0x0), pLVar2 == (LocalPlayer *)0x0)) {
      return;
    }
    pVVar3 = GameWorld::get_BattleInfo(__this_01,(void *)0x0);
    if ((pVVar3 != (VSBattleInformation *)0x0) &&
       (pvVar4 = VSBattleInformation::get_TeamScores(pVVar3,(void *)0x0), pvVar4 != (void *)0x0)) {
      iVar1 = __this->m_blueScore;
      if (*(int *)((int)pvVar4 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(int *)((int)pvVar4 + 0x10) = iVar1;
      pVVar3 = GameWorld::get_BattleInfo(__this_01,(void *)0x0);
      if ((pVVar3 != (VSBattleInformation *)0x0) &&
         (pvVar4 = VSBattleInformation::get_TeamScores(pVVar3,(void *)0x0), pvVar4 != (void *)0x0))
      {
        iVar1 = __this->m_redScore;
        if (*(uint *)((int)pvVar4 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(int *)((int)pvVar4 + 0x14) = iVar1;
        __this_02 = GameWorld::get_VIPClock(__this_01,(void *)0x0);
        if (__this_02 != (VSClock *)0x0) {
          iVar1 = __this->m_vipTime / 1000;
          uVar5 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
          VSClock::SetCurrentTime(__this_02,(float)uVar5,(void *)(float)uVar5);
          __this_01-><VIPInPlayerID>k__BackingField = __this->m_vipPlayerId;
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
