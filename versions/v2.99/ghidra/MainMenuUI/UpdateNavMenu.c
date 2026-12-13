// MainMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool MainMenuUI__UpdateNavMenu (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x27e874

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainMenuUI::UpdateNavMenu(MainMenuUI *__this,void *method)

{
  undefined4 in_r2;
  undefined4 *in_r3;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  
  *in_r3 = method;
  in_r3[1] = in_r2;
  in_r3[2] = unaff_r5;
  in_r3[3] = unaff_r6;
  in_r3[4] = 0xe28d3020;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
