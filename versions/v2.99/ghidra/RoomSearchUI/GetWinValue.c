// RoomSearchUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int16_t RoomSearchUI__GetWinValue (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x1bea08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short RoomSearchUI::GetWinValue(RoomSearchUI *__this,void *method)

{
  undefined4 in_r2;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int unaff_r11;
  
  *(void **)(unaff_r11 + -0x5fffffd0) = method;
  *(void **)method = method;
  *(undefined4 *)((int)method + 4) = in_r2;
  *(undefined4 *)((int)method + 8) = unaff_r5;
  *(undefined4 *)((int)method + 0xc) = unaff_r6;
  *(undefined4 *)((int)method + 0x10) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
