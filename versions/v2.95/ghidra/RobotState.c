// RobotState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void RobotState___ctor (RobotState_o* __this, const MethodInfo* method);
// RVA 0x25bfb8

void RobotState::_ctor(void)

{
  return;
}



// float RobotState__GetInStateTime (RobotState_o* __this, const MethodInfo* method);
// RVA 0x25c180

undefined4 RobotState::GetInStateTime(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar2 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 8)),2,
                         0x20);
  return (int)uVar2;
}



