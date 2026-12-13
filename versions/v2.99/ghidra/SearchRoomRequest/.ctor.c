// SearchRoomRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SearchRoomRequest___ctor (SearchRoomRequest_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x1cbfc8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SearchRoomRequest::_ctor(SearchRoomRequest *__this,System_String *text,void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->mSearchText = text;
  return;
}
