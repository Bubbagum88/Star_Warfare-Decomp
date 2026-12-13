// GameApp - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameApp__StartHttpRequestThread (GameApp_o* __this, const MethodInfo* method);
// RVA 0x15005c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::StartHttpRequestThread(GameApp *__this,void *method)

{
  char cVar1;
  void *method_00;
  bool bVar2;
  GameApp *__this_00;
  void *__this_01;
  System_Threading_ThreadStart *__this_02;
  System_Threading_Thread *__this_03;
  
  __this_00 = (GameApp *)(uint)bRam00e62fee;
  if (__this_00 == (GameApp *)0x0) {
    func_0x00b9583c(0x12c6);
    __this_00 = (GameApp *)&UNK_00d02f52;
    method = (void *)0x1;
    bRam00e62fee = 1;
  }
  bVar2 = IsConnectedToInternet(__this_00,method);
  cVar1 = '\0';
  if (bVar2) {
    cVar1 = __this->httpRequestSent;
  }
  if (bVar2 && cVar1 == '\0') {
    __this_01 = (void *)func_0x00bcd2dc(_DAT_00e65420);
    System.Object::_ctor(__this_01,(void *)0x0);
    method_00 = _DAT_00e68cf4;
    __this_02 = (System_Threading_ThreadStart *)func_0x00bcd2dc(_DAT_00e63e94);
    System.Threading.ThreadStart::_ctor(__this_02,__this_01,method_00,(void *)0x0);
    __this_03 = (System_Threading_Thread *)func_0x00bcd2dc(_DAT_00e63900);
    System.Threading.Thread::_ctor(__this_03,__this_02,(void *)0x0);
    if (__this_03 == (System_Threading_Thread *)0x0) {
      func_0x00bbf674();
    }
    System.Threading.Thread::Start(__this_03,(void *)0x0);
    __this->httpRequestSent = true;
  }
  return;
}
