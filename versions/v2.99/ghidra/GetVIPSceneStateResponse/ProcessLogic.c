// GetVIPSceneStateResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GetVIPSceneStateResponse__ProcessLogic (GetVIPSceneStateResponse_o* __this, const MethodInfo* method);
// RVA 0x16679c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetVIPSceneStateResponse::ProcessLogic(GetVIPSceneStateResponse *__this,void *method)

{
  LocalPlayer *pLVar1;
  LocalPlayer *pLVar2;
  void *pvVar3;
  undefined4 uVar4;
  VSBattleInformation *pVVar5;
  VSClock *__this_00;
  GameWorld *pGVar6;
  int iVar7;
  uint in_fpscr;
  float currentTime;
  ulonglong uVar8;
  
  if (cRam00e6305f == '\0') {
    func_0x00b9583c(0x135a);
    cRam00e6305f = '\x01';
  }
  uVar8 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar8 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar8 = func_0x00ba83b8();
  }
  pLVar1 = (LocalPlayer *)GameApp::GetInstance((void *)uVar8,(void *)(uVar8 >> 0x20));
  pLVar2 = pLVar1;
  if (pLVar1 == (LocalPlayer *)0x0) {
    pLVar2 = (LocalPlayer *)func_0x00bbf674();
  }
  pGVar6 = (GameWorld *)pLVar1->playerObj;
  if (pGVar6 != (GameWorld *)0x0) {
    pLVar2 = pGVar6->player;
  }
  if (pGVar6 != (GameWorld *)0x0 && pLVar2 != (LocalPlayer *)0x0) {
    pVVar5 = pGVar6-><BattleInfo>k__BackingField;
    if (pVVar5 == (VSBattleInformation *)0x0) {
      func_0x00bbf674();
    }
    pvVar3 = VSBattleInformation::get_TeamScores(pVVar5,(void *)0x0);
    iVar7 = __this->m_blueScore;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar3 + 0xc) == 0) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    *(int *)((int)pvVar3 + 0x10) = iVar7;
    pVVar5 = pGVar6-><BattleInfo>k__BackingField;
    if (pVVar5 == (VSBattleInformation *)0x0) {
      func_0x00bbf674();
    }
    pvVar3 = VSBattleInformation::get_TeamScores(pVVar5,(void *)0x0);
    iVar7 = __this->m_redScore;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 2) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    *(int *)((int)pvVar3 + 0x14) = iVar7;
    currentTime = (float)(__this->m_vipTime / 1000);
    pvVar3 = (void *)VectorSignedToFloat(currentTime,(byte)(in_fpscr >> 0x16) & 3);
    __this_00 = pGVar6->vipClock;
    if (__this_00 == (VSClock *)0x0) {
      currentTime = (float)func_0x00bbf674();
    }
    VSClock::SetCurrentTime(__this_00,currentTime,pvVar3);
    pGVar6-><VIPInPlayerID>k__BackingField = __this->m_vipPlayerId;
  }
  return;
}
