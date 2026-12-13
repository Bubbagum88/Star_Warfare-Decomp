// CustomizeUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool CustomizeUI__Update (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x34bc10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CustomizeUI::Update(CustomizeUI *__this,void *method)

{
  undefined1 unaff_r4;
  int unaff_r5;
  
  *(undefined1 *)method = unaff_r4;
  *(undefined2 *)(unaff_r5 * 0x4000) = (short)(undefined2 *)(unaff_r5 * 0x4000);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
