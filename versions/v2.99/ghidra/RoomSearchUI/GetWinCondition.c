// RoomSearchUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t RoomSearchUI__GetWinCondition (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x1be92c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte RoomSearchUI::GetWinCondition(RoomSearchUI *__this,void *method)

{
  undefined4 in_r2;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  pvRame8bd8830 = method;
  *(void **)method = method;
  *(undefined4 *)((int)method + 4) = in_r2;
  *(undefined4 *)((int)method + 8) = unaff_r5;
  *(undefined4 *)((int)method + 0xc) = unaff_r6;
  *(undefined4 *)((int)method + 0x10) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
