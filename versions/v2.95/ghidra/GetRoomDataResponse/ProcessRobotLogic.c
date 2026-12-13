// GetRoomDataResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GetRoomDataResponse__ProcessRobotLogic (GetRoomDataResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x1a8a00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetRoomDataResponse::ProcessRobotLogic(GetRoomDataResponse *__this,Robot *robot,void *method)

{
  byte bVar1;
  Room *__this_00;
  int iVar2;
  undefined4 uVar3;
  void *__this_01;
  
  if (__this->room != (Room *)0x0) {
    bVar1 = Room::getJoinedPlayer(__this->room,(void *)0x0);
    __this_00 = (Room *)(uint)bVar1;
    if (robot != (Robot *)0x0) {
      robot->joinedPlayer = (int)__this_00;
      __this_00 = __this->room;
    }
    if (robot != (Robot *)0x0 && __this_00 != (Room *)0x0) {
      bVar1 = Room::getMaxPlayer(__this_00,(void *)0x0);
      robot->maxPlayer = (uint)bVar1;
      return;
    }
  }
  iVar2 = func_0x00e899f0();
  if (cRam0141def4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x2c3);
    *(undefined4 *)PTR_DAT_0127e31c = uVar3;
    uVar3 = func_0x00e8e864(0x80000189);
    *(undefined4 *)PTR_DAT_0127e2ec = uVar3;
    cRam0141def4 = '\x01';
  }
  __this_01 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e31c);
  System.Collections.Generic.List<Cookie>::_ctor(__this_01,*(void **)PTR_DAT_0127e2ec);
  *(void **)(iVar2 + 0xc) = __this_01;
  return;
}
