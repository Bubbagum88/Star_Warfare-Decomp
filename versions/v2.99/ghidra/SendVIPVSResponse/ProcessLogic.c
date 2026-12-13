// SendVIPVSResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SendVIPVSResponse__ProcessLogic (SendVIPVSResponse_o* __this, const MethodInfo* method);
// RVA 0x1cf1ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendVIPVSResponse::ProcessLogic(SendVIPVSResponse *__this,void *method)

{
  GameApp *__this_00;
  GameWorld *__this_01;
  LocalPlayer *pLVar1;
  VSBattleInformation *pVVar2;
  void *pvVar3;
  undefined4 uVar4;
  TopScore *pTVar5;
  VSClock *__this_02;
  int iVar6;
  int b;
  uint in_fpscr;
  float method_00;
  
  if (cRam00e72474 == '\0') {
    func_0x00b9583c(0x2482);
    cRam00e72474 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if ((__this_01 == (GameWorld *)0x0) ||
     (pLVar1 = GameWorld::GetPlayer(__this_01,(void *)0x0), pLVar1 == (LocalPlayer *)0x0)) {
    return;
  }
  pVVar2 = GameWorld::get_BattleInfo(__this_01,(void *)0x0);
  if (pVVar2 == (VSBattleInformation *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = VSBattleInformation::get_TeamScores(pVVar2,(void *)0x0);
  iVar6 = __this->m_blueScore;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar3 + 0xc) == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  *(int *)((int)pvVar3 + 0x10) = iVar6;
  pVVar2 = GameWorld::get_BattleInfo(__this_01,(void *)0x0);
  if (pVVar2 == (VSBattleInformation *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = VSBattleInformation::get_TeamScores(pVVar2,(void *)0x0);
  iVar6 = __this->m_redScore;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 2) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  *(int *)((int)pvVar3 + 0x14) = iVar6;
  pVVar2 = GameWorld::get_BattleInfo(__this_01,(void *)0x0);
  if (pVVar2 == (VSBattleInformation *)0x0) {
    func_0x00bbf674();
  }
  pTVar5 = VSBattleInformation::get_TopScore(pVVar2,(void *)0x0);
  b = __this->m_redScore;
  iVar6 = __this->m_blueScore;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar6 = UnityEngine.Mathf::Max((void *)0x0,iVar6,b,(void *)0x0);
  if (pTVar5 == (TopScore *)0x0) {
    func_0x00bbf674();
  }
  pTVar5->score = iVar6;
  __this_02 = GameWorld::get_VIPClock(__this_01,(void *)0x0);
  iVar6 = __this->m_vsTime;
  if (__this_02 == (VSClock *)0x0) {
    func_0x00bbf674();
  }
  method_00 = (float)VectorSignedToFloat(iVar6 / 1000,(byte)(in_fpscr >> 0x16) & 3);
  VSClock::SetCurrentTime(__this_02,method_00,(void *)method_00);
  __this_01-><VIPInPlayerID>k__BackingField = __this->m_vipPlayerId;
  return;
}
