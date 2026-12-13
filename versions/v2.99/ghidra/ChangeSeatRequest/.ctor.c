// ChangeSeatRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ChangeSeatRequest___ctor (ChangeSeatRequest_o* __this, uint8_t seatId, const MethodInfo* method);
// RVA 0x25626c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChangeSeatRequest::_ctor(ChangeSeatRequest *__this,byte seatId,void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->seatID = seatId;
  return;
}
