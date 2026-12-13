// RoleLoginRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RoleLoginRequest___ctor (RoleLoginRequest_o* __this, System_String_o* userName, int32_t userID, uint8_t userType, const MethodInfo* method);
// RVA 0x1b7d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoleLoginRequest::_ctor
               (RoleLoginRequest *__this,System_String *userName,int userID,byte userType,
               void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->userName = userName;
  __this->userID = userID;
  __this->userType = userType;
  return;
}
