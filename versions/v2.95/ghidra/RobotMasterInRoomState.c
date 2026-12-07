// RobotMasterInRoomState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void RobotMasterInRoomState___ctor (RobotMasterInRoomState_o* __this, const MethodInfo* method);
// RVA 0x25c3f4

void RobotMasterInRoomState::_ctor(void)

{
  return;
}



// void RobotMasterInRoomState__NextState (RobotMasterInRoomState_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x25c3fc

void RobotMasterInRoomState::NextState(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  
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
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar2 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 8)),2,
                         0x20);
  if (4.0 < (float)uVar2) {
    if (param_2 == 0) {
LAB_00260544:
      func_0x00e899f0();
      return;
    }
    if ((*(char *)(param_2 + 0x5a) == '\0') &&
       (*(int *)(param_2 + 0x38) == *(int *)(param_2 + 0x3c))) {
      *(undefined1 *)(param_2 + 0x5a) = 1;
      uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
      StartGameRequest::_ctor(uVar1,0);
      if (*(int *)(param_2 + 8) == 0) goto LAB_00260544;
      NetworkManager::SendRequest(*(int *)(param_2 + 8),uVar1,0);
      uVar1 = *(undefined4 *)(param_2 + 0xc);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar1 = System.String::Concat
                        (0,*(undefined4 *)PTR_DAT_0127ea98,uVar1,*(undefined4 *)PTR_DAT_0127f670,0);
      UnityEngine.Debug::Log(0,uVar1,0);
    }
    uVar1 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}



