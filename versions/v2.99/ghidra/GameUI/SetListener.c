// GameUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameUI__SetListener (GameUI_o* __this, GameUIListener_o* listener, const MethodInfo* method);
// RVA 0x155d7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::SetListener(GameUI *__this,void *listener,void *method)

{
  undefined4 unaff_r6;
  int unaff_r7;
  
  uRamc25ffe3c = 0xe12fff1e;
  *(undefined4 *)(unaff_r7 + 0x48) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
