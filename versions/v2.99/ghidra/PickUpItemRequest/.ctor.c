// PickUpItemRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PickUpItemRequest___ctor (PickUpItemRequest_o* __this, int16_t sequenceID, const MethodInfo* method);
// RVA 0x2f5820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickUpItemRequest::_ctor(PickUpItemRequest *__this,short sequenceID,void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->sequenceID = sequenceID;
  return;
}
