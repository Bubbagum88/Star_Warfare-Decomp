// GameSubUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameSubUI__SetListener (GameSubUI_o* __this, GameUIListener_o* listener, const MethodInfo* method);
// RVA 0x155b68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameSubUI::SetListener(GameSubUI *__this,void *listener,void *method)

{
  int unaff_r4;
  
  *(int *)(unaff_r4 + -0x1cb00000) = unaff_r4;
  pvRamc6a00000 = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
