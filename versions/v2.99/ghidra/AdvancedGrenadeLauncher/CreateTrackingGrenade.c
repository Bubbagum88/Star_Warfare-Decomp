// AdvancedGrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedGrenadeLauncher__CreateTrackingGrenade (AdvancedGrenadeLauncher_o* __this, UnityEngine_Vector3_o dir, const MethodInfo* method);
// RVA 0x3d5598

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::CreateTrackingGrenade
               (AdvancedGrenadeLauncher *__this,UnityEngine_Vector3 dir,void *method)

{
  GameApp *__this_00;
  NetworkManager *__this_01;
  void *unaff_r4;
  bool in_ZR;
  
  if ((!in_ZR) && (__this->bombRange == 0.0)) {
    func_0x00ba83b8(dir.x);
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetNetworkManager(__this_00,(void *)0x0);
  if (__this_01 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  NetworkManager::SendRequest(__this_01,unaff_r4,(void *)0x0);
  return;
}
