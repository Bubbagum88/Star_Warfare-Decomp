// PlayerUseItemRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerUseItemRequest___ctor (PlayerUseItemRequest_o* __this, uint8_t bagIndex, uint8_t itemID, uint8_t buffValue, const MethodInfo* method);
// RVA 0x31a004

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerUseItemRequest::_ctor
               (PlayerUseItemRequest *__this,byte bagIndex,byte itemID,byte buffValue,void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->bagIndex = bagIndex;
  __this->itemID = itemID;
  __this->buffValue = buffValue;
  return;
}
