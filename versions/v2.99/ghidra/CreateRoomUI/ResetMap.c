// CreateRoomUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CreateRoomUI__ResetMap (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x273a98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::ResetMap(CreateRoomUI *__this,void *method)

{
  undefined4 in_r3;
  undefined4 unaff_r11;
  undefined4 in_cr0;
  
  uRam05000001 = 1;
  coprocessor_store(0,in_cr0,in_r3);
  coprocessor_loadlong(0,in_cr0,unaff_r11);
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
