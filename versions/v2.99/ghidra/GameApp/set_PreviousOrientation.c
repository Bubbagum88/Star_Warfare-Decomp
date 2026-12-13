// GameApp - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameApp__set_PreviousOrientation (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x14e034

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_PreviousOrientation(GameApp *__this,int value,void *method)

{
  *(short *)((int)method + (int)__this) = (short)value;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
