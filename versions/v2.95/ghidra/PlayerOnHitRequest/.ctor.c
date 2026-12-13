// PlayerOnHitRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlayerOnHitRequest___ctor (PlayerOnHitRequest_o* __this, int16_t damage, bool hasPlayerID, int32_t playerID, const MethodInfo* method);
// RVA 0x1ad5a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerOnHitRequest::_ctor
               (PlayerOnHitRequest *__this,short damage,bool hasPlayerID,int playerID,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->damage = damage;
  __this->hasPlayerID = hasPlayerID;
  __this->playerID = playerID;
  return;
}
