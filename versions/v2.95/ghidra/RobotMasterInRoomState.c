// RobotMasterInRoomState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void RobotMasterInRoomState___ctor (RobotMasterInRoomState_o* __this, const MethodInfo* method);
// RVA 0x25c3f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotMasterInRoomState::_ctor(RobotMasterInRoomState *__this,void *method)

{
  return;
}



// void RobotMasterInRoomState__NextState (RobotMasterInRoomState_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x25c3fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotMasterInRoomState::NextState(RobotMasterInRoomState *__this,Robot *robot,void *method)

{
  undefined4 uVar1;
  undefined4 extraout_r0;
  StartGameRequest *__this_00;
  float extraout_r0_00;
  System_String *pSVar2;
  undefined4 extraout_s1;
  undefined8 uVar3;
  
  if (cRam0141ec44 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x44a);
    *(undefined4 *)PTR_DAT_0127ea98 = uVar1;
    uVar1 = func_0x00e8f1d0(0x54e);
    cRam0141ec44 = '\x01';
    *(undefined4 *)PTR_DAT_0127f670 = uVar1;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar3 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->EnterStateTime),2,0x20);
  if (4.0 < (float)uVar3) {
    if (robot == (Robot *)0x0) {
LAB_00260544:
      func_0x00e899f0();
      return;
    }
    if ((robot->sendingStartGameRequest == false) && (robot->joinedPlayer == robot->maxPlayer)) {
      robot->sendingStartGameRequest = true;
      __this_00 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
      StartGameRequest::_ctor(__this_00,(void *)0x0);
      if (robot->network == (NetworkManager *)0x0) goto LAB_00260544;
      NetworkManager::SendRequest(robot->network,__this_00,(void *)0x0);
      pSVar2 = robot->userName;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar2 = System.String::Concat
                         ((void *)0x0,*(System_String **)PTR_DAT_0127ea98,pSVar2,
                          *(System_String **)PTR_DAT_0127f670,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar2,(void *)0x0);
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->EnterStateTime = extraout_r0_00;
  }
  return;
}



