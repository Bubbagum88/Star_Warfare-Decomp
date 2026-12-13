// MainMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMenuUI__ShowMovie (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x2836c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::ShowMovie(MainMenuUI *__this,void *method)

{
  int unaff_r7;
  
  software_interrupt(0x94);
  *(MainMenuUI **)(unaff_r7 * 4 + 0x6c) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
