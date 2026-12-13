// NetStatisticsUIForVIP - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForVIP__HandleEvent (NetStatisticsUIForVIP_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x2de430

/* WARNING: Removing unreachable block (ram,0x00aecc6c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForVIP::HandleEvent
               (NetStatisticsUIForVIP *__this,UIControl *control,int command,float wparam,
               float lparam,void *method)

{
  bool bVar1;
  GameApp *pGVar2;
  NetworkManager *pNVar3;
  LeaveRoomRequest *__this_00;
  Lobby *pLVar4;
  undefined4 *puVar5;
  AudioManager *__this_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  UIStateManager *pUVar6;
  System_String *name;
  void *unaff_r10;
  undefined8 uVar7;
  
  uVar7 = CONCAT44(lparam,wparam);
  if (cRam00e72933 == '\0') {
    uVar7 = func_0x00b9583c(0x1cea);
    cRam00e72933 = '\x01';
  }
  NetStatisticsUIBase::HandleEvent
            ((NetStatisticsUIBase *)__this,control,command,(float)uVar7,
             (float)((ulonglong)uVar7 >> 0x20),method);
  if ((UIClickButton *)control == __this->continueBtn) {
    __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
  }
  else {
    if ((NavigationBarUI *)control != __this->navigationBar) {
      return;
    }
    __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
  }
  name = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
  if (__this_01 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  AudioManager::PlaySound(__this_01,name,(void *)0x0);
  if (cRam00e72932 == '\0') {
    func_0x00b9583c(0x1ce9);
    cRam00e72932 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = false;
  pNVar3 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
  if (pNVar3 == (NetworkManager *)0x0) {
    pUVar6 = __this->stateMgr;
    if (pUVar6 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar6->klass + 0xec))(pUVar6,*(undefined4 *)((int)pUVar6->klass + 0xf0));
    puVar5 = (undefined4 *)&DAT_00e71100;
  }
  else {
    if (pNVar3->conn != (Connection *)0x0) {
      bVar1 = Connection::IsConnected(pNVar3->conn,(void *)0x0);
    }
    pUVar6 = __this->stateMgr;
    if (pUVar6 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar6->klass + 0xec))(pUVar6,*(undefined4 *)((int)pUVar6->klass + 0xf0));
    if (bVar1 == true) {
      __this_00 = (LeaveRoomRequest *)func_0x00bcd2dc(_DAT_00e650d0);
      LeaveRoomRequest::_ctor(__this_00,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pNVar3 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
      method_00 = extraout_r2;
      if (pNVar3 == (NetworkManager *)0x0) {
        func_0x00bbf674();
        method_00 = extraout_r2_00;
      }
      NetworkManager::SendRequest(pNVar3,__this_00,method_00);
      if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar4 == (Lobby *)0x0) {
        func_0x00bbf674();
      }
      Lobby::set_IsMasterPlayer(pLVar4,false,(void *)0x0);
      pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar4 == (Lobby *)0x0) {
        func_0x00bbf674();
      }
      Lobby::SetCurrentRoomID(pLVar4,-1,(void *)0x0);
      puVar5 = (undefined4 *)&DAT_00e70f48;
    }
    else {
      puVar5 = (undefined4 *)&DAT_00e71100;
    }
  }
  UnityEngine.SceneManagement.SceneManager::LoadSceneAsyncNameIndexInternal
            ((void *)0x0,(System_String *)*puVar5,-1,false,true,unaff_r10);
  return;
}
