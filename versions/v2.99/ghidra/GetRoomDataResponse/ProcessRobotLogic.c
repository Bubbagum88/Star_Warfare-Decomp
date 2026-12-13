// GetRoomDataResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GetRoomDataResponse__ProcessRobotLogic (GetRoomDataResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x163818

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetRoomDataResponse::ProcessRobotLogic(GetRoomDataResponse *__this,Robot *robot,void *method)

{
  byte bVar1;
  Room *pRVar2;
  
  pRVar2 = __this->room;
  if (pRVar2 == (Room *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Room::getJoinedPlayer(pRVar2,(void *)0x0);
  if (robot == (Robot *)0x0) {
    func_0x00bbf674();
  }
  robot->joinedPlayer = (uint)bVar1;
  pRVar2 = __this->room;
  if (pRVar2 == (Room *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Room::getMaxPlayer(pRVar2,(void *)0x0);
  robot->maxPlayer = (uint)bVar1;
  return;
}
