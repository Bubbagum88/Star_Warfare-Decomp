// CustomizeUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CustomizeUI__UpdateAvatar (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x3504ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::UpdateAvatar(CustomizeUI *__this,void *method)

{
  *(CustomizeUI **)((int)method + -0x1af4ffc0) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
