// CreateRoomRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CreateRoomRequest___ctor (CreateRoomRequest_o* __this, System_String_o* name, int16_t pass, uint8_t playerNum, bool hasPassword, uint8_t mode, uint8_t mapID, uint8_t rankID, int16_t ping, uint8_t minJoinRankID, uint8_t maxJoinRankID, const MethodInfo* method);
// RVA 0x269fc8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomRequest::_ctor
               (CreateRoomRequest *__this,System_String *name,short pass,byte playerNum,
               bool hasPassword,byte mode,byte mapID,byte rankID,short ping,byte minJoinRankID,
               byte maxJoinRankID,void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->roomName = name;
  __this->passWord = pass;
  __this->maxPlayer = playerNum;
  __this->hasPass = hasPassword;
  __this->mode = mode;
  __this->mapID = mapID;
  __this->rankID = rankID;
  __this->ping = ping;
  __this->minJoinRankID = minJoinRankID;
  __this->maxJoinRankID = maxJoinRankID;
  return;
}
