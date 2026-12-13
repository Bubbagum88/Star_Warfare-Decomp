// GameApp - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool GameApp__IsConnectedToInternet (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151d78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameApp::IsConnectedToInternet(GameApp *__this,void *method)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = UnityEngine.iPhoneSettings::get_internetReachability((void *)0x0,(void *)0x0);
  if (iVar1 == 2) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
    iVar1 = UnityEngine.iPhoneSettings::get_internetReachability((void *)0x0,(void *)0x0);
    if (iVar1 == 1) {
      bVar2 = true;
    }
  }
  return bVar2;
}
