// PlayerLoginGameServerResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlayerLoginGameServerResponse__ProcessRobotLogic (PlayerLoginGameServerResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x1aa484

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerLoginGameServerResponse::ProcessRobotLogic
               (PlayerLoginGameServerResponse *__this,Robot *robot,void *method)

{
  undefined4 uVar1;
  System_String *pSVar2;
  
  if (cRam0141df28 == '\0') {
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x44a);
    *(undefined4 *)PTR_DAT_0127ea98 = uVar1;
    uVar1 = func_0x00e8f1d0(0x44d);
    cRam0141df28 = '\x01';
    *(undefined4 *)PTR_DAT_0127eaa4 = uVar1;
  }
  if (__this->loginSuccess != false) {
    if (robot != (Robot *)0x0) {
      pSVar2 = robot->userName;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar2 = System.String::Concat
                         ((void *)0x0,*(System_String **)PTR_DAT_0127ea98,pSVar2,
                          *(System_String **)PTR_DAT_0127eaa4,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar2,(void *)0x0);
      if (robot->lobby != (Lobby *)0x0) {
        robot->lobby->channelID = __this->channelID;
        return;
      }
    }
    func_0x00e899f0();
  }
  return;
}
