// CreateRoomUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int16_t CreateRoomUI__PasswordToShort (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x2739dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short CreateRoomUI::PasswordToShort(CreateRoomUI *__this,void *method)

{
  int unaff_r4;
  undefined4 unaff_r11;
  undefined4 in_cr0;
  
  *(undefined1 *)(unaff_r4 >> 1) = (char)(undefined1 *)(unaff_r4 >> 1);
  coprocessor_store(0,in_cr0,0xe1a09000);
  coprocessor_loadlong(0,in_cr0,unaff_r11);
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
