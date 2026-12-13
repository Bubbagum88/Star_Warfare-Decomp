// GameApp - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// NetworkManager_o* GameApp__GetNetworkManagerIAP (GameApp_o* __this, const MethodInfo* method);
// RVA 0x150db4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NetworkManager * GameApp::GetNetworkManagerIAP(GameApp *__this,void *method)

{
  int in_r2;
  int unaff_r4;
  uint unaff_r8;
  int in_stack_00000280;
  
  *(short *)(unaff_r4 + in_r2) = (short)in_r2;
  do {
    *(short *)(in_r2 + in_stack_00000280) = (short)unaff_r4;
    unaff_r4 = (unaff_r8 & 0xffffff32) - 7;
  } while( true );
}
