// PlayerUseItemRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlayerUseItemRequest___ctor (PlayerUseItemRequest_o* __this, uint8_t bagIndex, uint8_t itemID, uint8_t buffValue, const MethodInfo* method);
// RVA 0x1adbfc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerUseItemRequest::_ctor
               (PlayerUseItemRequest *__this,byte bagIndex,byte itemID,byte buffValue,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->bagIndex = bagIndex;
  __this->itemID = itemID;
  __this->buffValue = buffValue;
  return;
}
