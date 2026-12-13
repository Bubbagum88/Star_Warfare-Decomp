// GetRoomListResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GetRoomListResponse___ctor (GetRoomListResponse_o* __this, const MethodInfo* method);
// RVA 0x1a8a2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetRoomListResponse::_ctor(GetRoomListResponse *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141def4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2c3);
    *(undefined4 *)PTR_DAT_0127e31c = uVar1;
    uVar1 = func_0x00e8e864(0x80000189);
    method = PTR_DAT_0127e2ec;
    *(undefined4 *)PTR_DAT_0127e2ec = uVar1;
    cRam0141def4 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e31c,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127e2ec);
  __this->roomList = __this_00;
  return;
}
