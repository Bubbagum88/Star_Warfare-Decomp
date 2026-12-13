// TimeManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool TimeManager__Loop (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x185b6c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TimeManager::Loop(TimeManager *__this,void *method)

{
  bool bVar1;
  TimeManager *__this_00;
  Request *__this_01;
  GameApp *pGVar2;
  NetworkManager *pNVar3;
  TimeManager *__this_02;
  float extraout_r0;
  void *extraout_r1;
  void *method_00;
  void *method_01;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_02;
  Timer *pTVar4;
  Request RVar5;
  System_DateTime SStack_30;
  
  if (cRam00e722f9 == '\0') {
    func_0x00b9583c(0x298b);
    method = (void *)0x1;
    cRam00e722f9 = '\x01';
  }
  pTVar4 = __this->pingSendTimer;
  if (pTVar4 == (Timer *)0x0) {
    func_0x00bbf674();
    method = extraout_r1;
  }
  bVar1 = Timer::Ready(pTVar4,method);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_00 = (TimeManager *)System.DateTime::get_Now(&SStack_30,(void *)0x0,(void *)0x0);
    RVar5 = (Request)GetCurrentTimeLong(__this_00,method_00);
    __this_01 = (Request *)func_0x00bcd2dc(_DAT_00e654e4);
    Request::_ctor(__this_01,(void *)0x0);
    *(undefined1 *)&__this_01[1].klass = 0;
    __this_01[2] = RVar5;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pNVar3 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
    if (pNVar3 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(pNVar3,__this_01,(void *)0x0);
    CheckVSBattleEnds(__this_02,method_01);
    pTVar4 = __this->pingSendTimer;
    method_02 = extraout_r1_00;
    if (pTVar4 == (Timer *)0x0) {
      func_0x00bbf674();
      method_02 = extraout_r1_01;
    }
    Timer::Do(pTVar4,method_02);
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (30.0 < extraout_r0 - __this->LastSynTime) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pNVar3 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
    if (pNVar3 != (NetworkManager *)0x0) {
      NetworkManager::CloseConnection(pNVar3,(void *)0x0);
    }
  }
  return true;
}
