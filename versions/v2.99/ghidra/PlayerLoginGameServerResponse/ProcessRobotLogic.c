// PlayerLoginGameServerResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerLoginGameServerResponse__ProcessRobotLogic (PlayerLoginGameServerResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x315388

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerLoginGameServerResponse::ProcessRobotLogic
               (PlayerLoginGameServerResponse *__this,Robot *robot,void *method)

{
  Lobby *pLVar1;
  int iVar2;
  System_String *pSVar3;
  
  if (cRam00e72a2c == '\0') {
    func_0x00b9583c(0x1f62);
    cRam00e72a2c = '\x01';
  }
  if (__this->loginSuccess == false) {
    return;
  }
  if (robot == (Robot *)0x0) {
    func_0x00bbf674();
  }
  pSVar3 = robot->userName;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar3 = System.String::Concat((void *)0x0,_DAT_00e7159c,pSVar3,_DAT_00e718f4,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,pSVar3,(void *)0x0);
  if (robot == (Robot *)0x0) {
    func_0x00bbf674();
  }
  pLVar1 = robot->lobby;
  iVar2 = __this->channelID;
  if (pLVar1 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  pLVar1->channelID = iVar2;
  return;
}
