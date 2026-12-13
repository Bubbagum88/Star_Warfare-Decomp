// StatisticsUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool StatisticsUI__IsUnlockStage (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x129264

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatisticsUI::IsUnlockStage(StatisticsUI *__this,void *method)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  GameApp *pGVar4;
  GameWorld *__this_00;
  int iVar5;
  UserState *__this_01;
  
  if (cRam00e62fa2 == '\0') {
    func_0x00b9583c(0x27a7);
    cRam00e62fa2 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
  if (__this_00 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = GameWorld::get_State(__this_00,(void *)0x0);
  if (iVar5 == 2) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = GameApp::GetUserState(pGVar4,(void *)0x0);
    if (__this_01 == (UserState *)0x0) {
      func_0x00bbf674();
      bVar1 = UserState::GetStage((UserState *)0x0,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      bVar1 = UserState::GetStage(__this_01,(void *)0x0);
    }
    bVar2 = UserState::GetSubStage(__this_01,(void *)0x0);
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar5 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x54);
    if (bVar2 + 1 == iVar5 + -1) {
      if (__this_01 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      sVar3 = UserState::GetCompletedLevelId(__this_01,(void *)0x0);
      return (int)sVar3 < (int)(iVar5 * (uint)bVar1 + bVar2 + 1);
    }
  }
  return false;
}
