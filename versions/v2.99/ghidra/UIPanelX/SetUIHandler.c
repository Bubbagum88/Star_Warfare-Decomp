// UIPanelX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanelX__SetUIHandler (UIPanelX_o* __this, UIHandler_o* ui_handler, const MethodInfo* method);
// RVA 0x409f44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::SetUIHandler(UIPanelX *__this,void *ui_handler,void *method)

{
  int unaff_r7;
  
  *(int *)((unaff_r7 >> 0x20) * 2) = unaff_r7 >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
