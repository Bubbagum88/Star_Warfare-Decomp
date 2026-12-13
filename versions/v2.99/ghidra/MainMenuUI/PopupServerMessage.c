// MainMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMenuUI__PopupServerMessage (MainMenuUI_o* __this, uint8_t textIndex, uint8_t eventID, const MethodInfo* method);
// RVA 0x281018

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::PopupServerMessage(MainMenuUI *__this,byte textIndex,byte eventID,void *method)

{
  int in_r12;
  undefined4 in_cr0;
  
  coprocessor_loadlong(0,in_cr0,in_r12 + -0x2e8);
  coprocessor_load(0,in_cr0,0xfffffd18);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
