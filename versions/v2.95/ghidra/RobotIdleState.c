// RobotIdleState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void RobotIdleState___ctor (RobotIdleState_o* __this, const MethodInfo* method);
// RVA 0x25bfb0

void RobotIdleState::_ctor(void)

{
  return;
}



// void RobotIdleState__NextState (RobotIdleState_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x25bfc0

undefined4 RobotIdleState::NextState(int param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_s1;
  undefined8 uVar6;
  undefined4 extraout_s1_00;
  float fVar7;
  
  if (cRam0141ec40 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2f4);
    *(undefined4 *)PTR_DAT_0127ed10 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2f7);
    *(undefined4 *)PTR_DAT_0127edcc = uVar2;
    uVar2 = func_0x00e8f1d0(0x54d);
    cRam0141ec40 = '\x01';
    *(undefined4 *)PTR_DAT_0127f66c = uVar2;
  }
  fVar3 = (float)UnityEngine.Random::Range(0,0x41200000,0x41700000,0);
  if (param_2 == 0) {
LAB_002600d0:
    func_0x00e899f0();
LAB_002600d4:
    *(undefined1 *)(param_2 + 0x59) = 1;
    uVar2 = *(undefined4 *)(param_2 + 0xc);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = System.String::Concat(0,uVar2,*(undefined4 *)PTR_DAT_0127f66c,0);
    uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ed10);
    CreateRoomRequest::_ctor(uVar2,uVar5,0xffffffff,2,0,0,0,1,500,0,0xb,0);
    iVar4 = *(int *)(param_2 + 8);
    if (iVar4 == 0) {
      iVar4 = func_0x00e899f0();
      uVar2 = UnityEngine.Time::get_time(0,0);
      uVar6 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                             CONCAT44(extraout_s1_00,*(undefined4 *)(iVar4 + 8)),2,0x20);
      return (int)uVar6;
    }
  }
  else {
    fVar7 = 1.0;
    if ((*(uint *)(param_2 + 0x10) & 1) == 0) {
      fVar7 = fVar3;
    }
    uVar2 = UnityEngine.Time::get_time(0,0);
    uVar6 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 8)),
                           2,0x20);
    if ((float)uVar6 <= fVar7) {
      return uVar2;
    }
    if ((*(byte *)(param_2 + 0x10) & 1) == 0) goto LAB_002600d4;
    *(undefined1 *)(param_2 + 0x58) = 1;
    if (*(int *)(param_2 + 0x20) == 0) goto LAB_002600d0;
    iVar4 = RobotUIScript::FindIdleRoom();
    if (iVar4 == 0) goto LAB_00260164;
    sVar1 = *(short *)(iVar4 + 8);
    uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
    JoinRoomRequest::_ctor(uVar2,(int)sVar1,1,500,0);
    iVar4 = *(int *)(param_2 + 8);
    if (iVar4 == 0) goto LAB_002600d0;
  }
  NetworkManager::SendRequest(iVar4,uVar2,0);
LAB_00260164:
  uVar2 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 8) = uVar2;
  return uVar2;
}



