// RoomPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RoomPlayer__set_RankID (RoomPlayer_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0x1b8094

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoomPlayer::set_RankID(RoomPlayer *__this,byte value,void *method)

{
  software_interrupt(0x81);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
