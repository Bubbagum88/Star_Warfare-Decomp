// GameUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameUI__SetGameUIBundle (GameUI_o* __this, GameUIBundle_o* bundle, const MethodInfo* method);
// RVA 0x155e20

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::SetGameUIBundle(GameUI *__this,GameUIBundle *bundle,void *method)

{
  undefined4 in_cr0;
  
  coprocessor_store(0,in_cr0,(int)bundle * 8 + 0x1c8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
