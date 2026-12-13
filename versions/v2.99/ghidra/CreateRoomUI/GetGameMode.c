// CreateRoomUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t CreateRoomUI__GetGameMode (CreateRoomUI_o* __this, int32_t wparam, const MethodInfo* method);
// RVA 0x273d50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CreateRoomUI::GetGameMode(CreateRoomUI *__this,int wparam,void *method)

{
  undefined4 in_r3;
  int unaff_r4;
  undefined4 unaff_r11;
  undefined4 in_cr0;
  
  *(undefined1 *)(unaff_r4 >> 1) = (char)(undefined1 *)(unaff_r4 >> 1);
  coprocessor_store(0,in_cr0,in_r3);
  coprocessor_loadlong(0,in_cr0,unaff_r11);
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
