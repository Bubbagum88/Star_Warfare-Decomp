// GetRoomListResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GetRoomListResponse___ctor (GetRoomListResponse_o* __this, const MethodInfo* method);
// RVA 0x1639c8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetRoomListResponse::_ctor(GetRoomListResponse *__this,void *method)

{
  void *__this_00;
  
  if (cRam00e63052 == '\0') {
    func_0x00b9583c(0x134e);
    method = (void *)0x1;
    cRam00e63052 = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e654c0,method);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e68dfc);
  __this->roomList = __this_00;
  return;
}
