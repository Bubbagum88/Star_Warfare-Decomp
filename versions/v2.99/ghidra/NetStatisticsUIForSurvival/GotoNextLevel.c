// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForSurvival__GotoNextLevel (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x45dd08

/* WARNING: Removing unreachable block (ram,0x00aecc6c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::GotoNextLevel(NetStatisticsUIForSurvival *__this,void *method)

{
  bool bVar1;
  GameApp *__this_00;
  NetworkManager *__this_01;
  undefined4 *puVar2;
  UIStateManager *pUVar3;
  void *unaff_r5;
  
  if (cRam00e72ed5 == '\0') {
    func_0x00b9583c(0x1ccb);
    cRam00e72ed5 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetNetworkManager(__this_00,(void *)0x0);
  if (__this_01 == (NetworkManager *)0x0) {
    pUVar3 = __this->stateMgr;
    if (pUVar3 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar3->klass + 0xec))(pUVar3,*(undefined4 *)((int)pUVar3->klass + 0xf0));
    puVar2 = (undefined4 *)&DAT_00e71100;
  }
  else {
    bVar1 = NetworkManager::IsConnected(__this_01,(void *)0x0);
    pUVar3 = __this->stateMgr;
    if (pUVar3 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar3->klass + 0xec))(pUVar3,*(undefined4 *)((int)pUVar3->klass + 0xf0));
    if (bVar1) {
      puVar2 = (undefined4 *)&DAT_00e70f48;
    }
    else {
      puVar2 = (undefined4 *)&DAT_00e71100;
    }
  }
  UnityEngine.SceneManagement.SceneManager::LoadSceneAsyncNameIndexInternal
            ((void *)0x0,(System_String *)*puVar2,-1,false,true,unaff_r5);
  return;
}
