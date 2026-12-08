// RobotState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void RobotState___ctor (RobotState_o* __this, const MethodInfo* method);
// RVA 0x25bfb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotState::_ctor(RobotState *__this,void *method)

{
  return;
}



// float RobotState__GetInStateTime (RobotState_o* __this, const MethodInfo* method);
// RVA 0x25c180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float RobotState::GetInStateTime(RobotState *__this,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_s1;
  undefined8 uVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->EnterStateTime),2,0x20);
  return (float)uVar1;
}



