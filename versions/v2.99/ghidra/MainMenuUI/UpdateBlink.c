// MainMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool MainMenuUI__UpdateBlink (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x2807b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainMenuUI::UpdateBlink(MainMenuUI *__this,void *method)

{
  undefined4 in_cr4;
  undefined4 in_cr10;
  undefined4 in_cr12;
  
  coprocessor_moveto(0,7,5,(int)__this << 0x1e,in_cr4,in_cr10);
  coprocessor_movefromRt(0,5,5,in_cr12,in_cr10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
