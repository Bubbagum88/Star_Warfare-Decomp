// VSWinTeamResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VSWinTeamResponse__ProcessLogic (VSWinTeamResponse_o* __this, const MethodInfo* method);
// RVA 0x2ce138

/* WARNING: Removing unreachable block (ram,0x002de368) */
/* WARNING: Removing unreachable block (ram,0x002de370) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSWinTeamResponse::ProcessLogic(VSWinTeamResponse *__this,void *method)

{
  byte bVar1;
  GameApp *__this_00;
  GameWorld *__this_01;
  LocalPlayer *pLVar2;
  uint uVar3;
  AudioManager *__this_02;
  void *method_00;
  int iVar4;
  Player *__this_03;
  float extraout_s0;
  float data;
  float data_00;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e728f5 == '\0') {
    func_0x00b9583c(0x3149);
    cRam00e728f5 = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (__this_01 != (GameWorld *)0x0) {
    bVar1 = __this->teamId;
    pLVar2 = GameWorld::GetPlayer(__this_01,(void *)0x0);
    if (pLVar2 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    uVar3 = Player::get_Team((Player *)pLVar2,(void *)0x0);
    if (uVar3 == bVar1) {
      pLVar2 = GameWorld::GetPlayer(__this_01,(void *)0x0);
      data = extraout_s0;
      if (pLVar2 == (LocalPlayer *)0x0) {
        data = (float)func_0x00bbf674();
      }
      Player::AddTempBuff((Player *)pLVar2,9,10,data,(void *)0x3f000000);
    }
    __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (__this_02 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    AudioManager::PlaySound(__this_02,_DAT_00e714a0,(void *)0x0);
    method_00 = GameWorld::GetRemotePlayers(__this_01,(void *)0x0);
    if (method_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_30,method_00);
    while (iVar4 = func_0x0097fc68(&uStack_30,_DAT_00e68928), iVar4 != 0) {
      __this_03 = (Player *)func_0x0097fd2c(&uStack_30,_DAT_00e68924);
      if ((__this_03 != (Player *)0x0) &&
         (uVar3 = Player::get_Team(__this_03,(void *)0x0), uVar3 == bVar1)) {
        Player::AddTempBuff(__this_03,9,10,data_00,(void *)0x3f000000);
      }
    }
    func_0x0097fc48(&uStack_30,_DAT_00e6892c);
  }
  return;
}
