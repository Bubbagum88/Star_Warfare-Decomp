// GetRoomListResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GetRoomListResponse__ProcessRobotLogic (GetRoomListResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x163fcc

/* WARNING: Removing unreachable block (ram,0x001741b8) */
/* WARNING: Removing unreachable block (ram,0x001741c0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetRoomListResponse::ProcessRobotLogic(GetRoomListResponse *__this,Robot *robot,void *method)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  Room *__this_00;
  RobotRoom *__this_01;
  void *method_00;
  RobotUIScript *pRVar5;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e63055 == '\0') {
    func_0x00b9583c(0x1350);
    cRam00e63055 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  if (robot == (Robot *)0x0) {
    func_0x00bbf674();
  }
  pRVar5 = robot->uiScript;
  if (pRVar5 == (RobotUIScript *)0x0) {
    func_0x00bbf674();
  }
  RobotUIScript::ClearRoom(pRVar5,(void *)0x0);
  method_00 = __this->roomList;
  if (method_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_48,method_00);
  uStack_38 = uStack_48;
  uStack_34 = uStack_44;
  uStack_30 = uStack_40;
  uStack_2c = uStack_3c;
  while (iVar4 = func_0x0097fc68(&uStack_38,_DAT_00e68e0c), iVar4 != 0) {
    __this_00 = (Room *)func_0x0097fd2c(&uStack_38,_DAT_00e68e08);
    if (__this_00 == (Room *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Room::getJoinedPlayer(__this_00,(void *)0x0);
    if (__this_00 == (Room *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = Room::getMaxPlayer(__this_00,(void *)0x0);
    if (bVar1 < bVar2) {
      __this_01 = (RobotRoom *)func_0x00bcd2dc(_DAT_00e65174);
      RobotRoom::_ctor(__this_01,(void *)0x0);
      if (__this_00 == (Room *)0x0) {
        func_0x00bbf674();
      }
      sVar3 = Room::getRoomID(__this_00,(void *)0x0);
      if (__this_01 == (RobotRoom *)0x0) {
        func_0x00bbf674();
        sRam00000008 = sVar3;
        func_0x00bbf674();
      }
      else {
        __this_01->roomID = sVar3;
      }
      __this_01->rrState = 0;
      if (robot == (Robot *)0x0) {
        func_0x00bbf674();
      }
      pRVar5 = robot->uiScript;
      if (pRVar5 == (RobotUIScript *)0x0) {
        func_0x00bbf674();
      }
      RobotUIScript::AddRoom(pRVar5,__this_01,(void *)0x0);
    }
  }
  func_0x0097fc48(&uStack_38,_DAT_00e68e10);
  return;
}
