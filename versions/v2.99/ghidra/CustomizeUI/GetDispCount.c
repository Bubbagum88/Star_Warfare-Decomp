// CustomizeUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t CustomizeUI__GetDispCount (CustomizeUI_o* __this, int32_t count, const MethodInfo* method);
// RVA 0x34b77c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CustomizeUI::GetDispCount(CustomizeUI *__this,int count,void *method)

{
  int unaff_r5;
  
  *(undefined1 *)(unaff_r5 * 0x10) = ((undefined1 *)(unaff_r5 * 0x10))[0x1f];
  *(undefined2 *)(unaff_r5 * 0x4000) = (short)(undefined2 *)(unaff_r5 * 0x4000);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
