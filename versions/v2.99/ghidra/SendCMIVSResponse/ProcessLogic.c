// SendCMIVSResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SendCMIVSResponse__ProcessLogic (SendCMIVSResponse_o* __this, const MethodInfo* method);
// RVA 0x1cc4fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendCMIVSResponse::ProcessLogic(SendCMIVSResponse *__this,void *method)

{
  GameApp *__this_00;
  GameWorld *__this_01;
  LocalPlayer *pLVar1;
  VSBattleInformation *pVVar2;
  void *pvVar3;
  undefined4 uVar4;
  TopScore *pTVar5;
  int b;
  int iVar6;
  
  if (cRam00e7245b == '\0') {
    func_0x00b9583c(0x2462);
    cRam00e7245b = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (((__this_01 != (GameWorld *)0x0) &&
      (pLVar1 = GameWorld::GetPlayer(__this_01,(void *)0x0), pLVar1 != (LocalPlayer *)0x0)) &&
     (pVVar2 = GameWorld::get_BattleInfo(__this_01,(void *)0x0),
     pVVar2 != (VSBattleInformation *)0x0)) {
    pVVar2 = GameWorld::get_BattleInfo(__this_01,(void *)0x0);
    if (pVVar2 == (VSBattleInformation *)0x0) {
      func_0x00bbf674();
    }
    pvVar3 = VSBattleInformation::get_TeamScores(pVVar2,(void *)0x0);
    if (pvVar3 == (void *)0x0) {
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
  }
  return;
}
