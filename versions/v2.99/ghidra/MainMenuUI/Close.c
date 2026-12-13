// MainMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMenuUI__Close (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x27af34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::Close(MainMenuUI *__this,void *method)

{
  bool bVar1;
  int in_r2;
  undefined4 *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r8;
  
  uRamcb288010 = 0xe5944008;
  *(undefined4 *)method = *unaff_r5;
  *(undefined4 *)(unaff_r6 + -0x11 + in_r2) = 0xe5944008;
  bVar1 = (bool)hasExclusiveAccess(unaff_r8);
  if (bVar1) {
    *unaff_r8 = unaff_r8[1];
  }
  software_hlt(0x3c);
  return;
}
