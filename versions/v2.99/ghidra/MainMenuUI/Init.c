// MainMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMenuUI__Init (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x27ad58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::Init(MainMenuUI *__this,void *method)

{
  bool bVar1;
  int in_r2;
  int unaff_r6;
  undefined4 *unaff_r8;
  undefined4 in_r12;
  
  *(undefined4 *)method = in_r12;
  *(MainMenuUI **)(unaff_r6 + in_r2) = __this;
  bVar1 = (bool)hasExclusiveAccess(unaff_r8);
  if (bVar1) {
    *unaff_r8 = unaff_r8[1];
  }
  software_hlt(0x3c);
  return;
}
