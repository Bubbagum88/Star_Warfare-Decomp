// GameSubUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// GameUIListener_o* GameSubUI__GetListener (GameSubUI_o* __this, const MethodInfo* method);
// RVA 0x155c0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GameSubUI::GetListener(GameSubUI *__this,void *method)

{
  int unaff_r8;
  undefined4 in_cr0;
  
  coprocessor_store(0,in_cr0,*(ushort *)(unaff_r8 + (int)__this * 0x10 + 0x10) + 0xa0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
