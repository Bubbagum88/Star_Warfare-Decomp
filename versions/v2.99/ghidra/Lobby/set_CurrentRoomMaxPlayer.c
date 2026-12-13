// Lobby - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Lobby__set_CurrentRoomMaxPlayer (Lobby_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0x20ab3c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::set_CurrentRoomMaxPlayer(Lobby *__this,byte value,void *method)

{
  undefined4 *unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr3;
  
  coprocessor_load(0,in_cr0,0x220);
  coprocessor_function(0,0,0,in_cr3,in_cr0,in_cr0);
  *unaff_r5 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
