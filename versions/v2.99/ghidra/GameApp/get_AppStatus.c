// GameApp - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t GameApp__get_AppStatus (GameApp_o* __this, const MethodInfo* method);
// RVA 0x14e08c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte GameApp::get_AppStatus(GameApp *__this,void *method)

{
  undefined2 in_r3;
  
  *(undefined2 *)((int)method + 0x3a) = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
