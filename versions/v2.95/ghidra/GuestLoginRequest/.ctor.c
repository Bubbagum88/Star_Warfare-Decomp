// GuestLoginRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GuestLoginRequest___ctor (GuestLoginRequest_o* __this, System_String_o* userName, int32_t userID, uint8_t userType, int64_t bossDate, int16_t bossKillTime, int16_t bossDropMithrilTime, const MethodInfo* method);
// RVA 0x1a64fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GuestLoginRequest::_ctor
               (GuestLoginRequest *__this,System_String *userName,int userID,byte userType,
               longlong bossDate,short bossKillTime,short bossDropMithrilTime,void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->userName = userName;
  __this->userID = userID;
  __this->userType = userType;
  __this->bossDate = bossDate;
  __this->bossKillTime = bossKillTime;
  __this->bossDropMithrilTime = bossDropMithrilTime;
  return;
}
