// GameApp - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// NetworkManager_o* GameApp__CreateNetworkIAP (GameApp_o* __this, System_String_o* strIP, int32_t port, const MethodInfo* method);
// RVA 0x150cec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NetworkManager *
GameApp::CreateNetworkIAP(GameApp *__this,System_String *strIP,int port,void *method)

{
  int unaff_r4;
  
  *(undefined1 *)port = 0;
  *(undefined1 *)(unaff_r4 >> 6) = (char)(undefined1 *)(unaff_r4 >> 6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
