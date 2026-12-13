// MainMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMenuUI___ctor (MainMenuUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x279474

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::_ctor(MainMenuUI *__this,UIStateManager *stateMgr,void *method)

{
  short sVar1;
  undefined4 unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  
  *unaff_r6 = unaff_r4;
  sVar1 = *(short *)(unaff_r7 * 2);
  *(undefined1 *)(unaff_r7 * 5) = *(undefined1 *)&stateMgr[-4].m_CachedPtr;
                    /* WARNING: Read-only address (ram,0x00bb4dc8) is written */
                    /* WARNING: Read-only address (ram,0x00bb4dcc) is written */
                    /* WARNING: Read-only address (ram,0x00bb4dd0) is written */
  _LAB_00bb4dd0 = unaff_r7;
                    /* WARNING: Read-only address (ram,0x00bb4dc8) is written */
                    /* WARNING: Read-only address (ram,0x00bb4dcc) is written */
  iRam00bb4dc8 = (int)sVar1;
  iRam00bb4dcc = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
