// RobotIdleState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void RobotIdleState___ctor (RobotIdleState_o* __this, const MethodInfo* method);
// RVA 0x25bfb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotIdleState::_ctor(RobotIdleState *__this,void *method)

{
  return;
}



// void RobotIdleState__NextState (RobotIdleState_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x25bfc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotIdleState::NextState(RobotIdleState *__this,Robot *robot,void *method)

{
  short id;
  undefined4 uVar1;
  float extraout_r0;
  undefined4 extraout_r0_00;
  RobotRoom *pRVar2;
  CreateRoomRequest *__this_00;
  NetworkManager *__this_01;
  float extraout_r0_01;
  int iVar3;
  undefined4 extraout_r0_02;
  void *method_00;
  System_String *pSVar4;
  undefined4 extraout_s0;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar5;
  undefined4 extraout_s1_01;
  float fVar6;
  
  if (cRam0141ec40 == '\0') {
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e7f8(0x2f4);
    *(undefined4 *)PTR_DAT_0127ed10 = uVar1;
    uVar1 = func_0x00e8e7f8(0x2f7);
    *(undefined4 *)PTR_DAT_0127edcc = uVar1;
    uVar1 = func_0x00e8f1d0(0x54d);
    in_d0 = CONCAT44(extraout_s1,extraout_s0);
    cRam0141ec40 = '\x01';
    *(undefined4 *)PTR_DAT_0127f66c = uVar1;
  }
  UnityEngine.Random::Range
            ((void *)0x0,(float)in_d0,(float)((ulonglong)in_d0 >> 0x20),(void *)0x41200000);
  if (robot == (Robot *)0x0) {
LAB_002600d0:
    func_0x00e899f0();
LAB_002600d4:
    robot->sendingCreatingRoomRequest = true;
    pSVar4 = robot->userName;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar4 = System.String::Concat
                       ((void *)0x0,pSVar4,*(System_String **)PTR_DAT_0127f66c,(void *)0x0);
    __this_00 = (CreateRoomRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ed10);
    CreateRoomRequest::_ctor(__this_00,pSVar4,-1,2,false,0,0,1,500,0,0xb,(void *)0x0);
    __this_01 = robot->network;
    if (__this_01 == (NetworkManager *)0x0) {
      iVar3 = func_0x00e899f0();
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                     CONCAT44(extraout_s1_01,*(undefined4 *)(iVar3 + 8)),2,0x20);
      return;
    }
  }
  else {
    fVar6 = 1.0;
    if ((robot->id & 1U) == 0) {
      fVar6 = extraout_r0;
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar5 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                           CONCAT44(extraout_s1_00,__this->EnterStateTime),2,0x20);
    if ((float)uVar5 <= fVar6) {
      return;
    }
    if ((robot->id & 1) == 0) goto LAB_002600d4;
    robot->sendingJoingRequest = true;
    if (robot->uiScript == (RobotUIScript *)0x0) goto LAB_002600d0;
    pRVar2 = RobotUIScript::FindIdleRoom(robot->uiScript,method_00);
    if (pRVar2 == (RobotRoom *)0x0) goto LAB_00260164;
    id = pRVar2->roomID;
    __this_00 = (CreateRoomRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
    JoinRoomRequest::_ctor((JoinRoomRequest *)__this_00,id,1,500,(void *)0x0);
    __this_01 = robot->network;
    if (__this_01 == (NetworkManager *)0x0) goto LAB_002600d0;
  }
  NetworkManager::SendRequest(__this_01,__this_00,(void *)0x0);
LAB_00260164:
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->EnterStateTime = extraout_r0_01;
  return;
}



