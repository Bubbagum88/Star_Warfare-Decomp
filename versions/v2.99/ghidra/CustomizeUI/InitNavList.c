// CustomizeUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CustomizeUI__InitNavList (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x3463d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::InitNavList(CustomizeUI *__this,void *method)

{
  int *piVar1;
  int in_r2;
  int unaff_lr;
  
  piVar1 = (int *)(unaff_lr + ((in_r2 << 1) >> 1) * 0x10000);
  *piVar1 = in_r2;
  piVar1[1] = (int)__this << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
