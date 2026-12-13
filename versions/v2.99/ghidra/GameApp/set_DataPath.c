// GameApp - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameApp__set_DataPath (GameApp_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x14e084

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_DataPath(GameApp *__this,System_String *value,void *method)

{
  if ((uint)value >> 8 != 0xffffffff) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}
