// JoinRoomRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void JoinRoomRequest___ctor (JoinRoomRequest_o* __this, int16_t id, uint8_t rankID, int16_t ping, const MethodInfo* method);
// RVA 0x1fb578

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JoinRoomRequest::_ctor(JoinRoomRequest *__this,short id,byte rankID,short ping,void *method)

{
  *(char *)(ping + 2) = (char)ping;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
