// GameUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t GameUI__get_UIStatus (GameUI_o* __this, const MethodInfo* method);
// RVA 0x155d64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameUI::get_UIStatus(GameUI *__this,void *method)

{
  do {
    *(short *)((int)method + 0x38) = (short)((int)__this >> 7);
  } while( true );
}
