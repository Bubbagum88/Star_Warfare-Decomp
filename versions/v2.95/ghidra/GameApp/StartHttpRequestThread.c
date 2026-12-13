// GameApp - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameApp__StartHttpRequestThread (GameApp_o* __this, const MethodInfo* method);
// RVA 0x153288

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::StartHttpRequestThread(GameApp *__this,void *method)

{
  char cVar1;
  bool bVar2;
  GameApp *__this_00;
  undefined4 uVar3;
  HttpRequestThread *__this_01;
  System_Threading_ThreadStart *__this_02;
  System_Threading_Thread *__this_03;
  int iVar4;
  void *method_00;
  
  __this_00 = (GameApp *)(uint)bRam0141d774;
  if (__this_00 == (GameApp *)0x0) {
    uVar3 = func_0x00e8e7f8(0x260);
    *(undefined4 *)PTR_DAT_0127decc = uVar3;
    uVar3 = func_0x00e8e7f8(0x261);
    *(undefined4 *)PTR_DAT_0127df6c = uVar3;
    uVar3 = func_0x00e8e7f8(0x262);
    *(undefined4 *)PTR_DAT_0127df70 = uVar3;
    uVar3 = func_0x00e8e864(0x171);
    method = PTR_DAT_0127dec8;
    *(undefined4 *)PTR_DAT_0127dec8 = uVar3;
    __this_00 = (GameApp *)0x1;
    bRam0141d774 = 1;
  }
  bVar2 = IsConnectedToInternet(__this_00,method);
  cVar1 = '\0';
  if (bVar2) {
    cVar1 = __this->httpRequestSent;
  }
  if (bVar2 && cVar1 == '\0') {
    __this_01 = (HttpRequestThread *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127decc);
    HttpRequestThread::_ctor(__this_01,(void *)0x0);
    method_00 = *(void **)PTR_DAT_0127dec8;
    __this_02 = (System_Threading_ThreadStart *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df6c);
    System.Threading.ThreadStart::_ctor(__this_02,__this_01,method_00,(void *)0x0);
    __this_03 = (System_Threading_Thread *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df70);
    System.Threading.Thread::_ctor(__this_03,__this_02,(void *)0x0);
    if (__this_03 == (System_Threading_Thread *)0x0) {
      iVar4 = func_0x00e899f0();
      *(undefined4 *)(iVar4 + 8) = 0;
      return;
    }
    System.Threading.Thread::Start(__this_03,(void *)0x0);
    __this->httpRequestSent = true;
  }
  return;
}
