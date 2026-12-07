// NetworkTransform - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void NetworkTransform___ctor (NetworkTransform_o* __this, UnityEngine_Vector3_o pos, float angle, int32_t timeStamp, bool run, const MethodInfo* method);
// RVA 0x66e18

undefined4
NetworkTransform::_ctor
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined1 param_7)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  *(undefined4 *)(param_1 + 0x10) = param_4;
  *(undefined4 *)(param_1 + 0x14) = param_5;
  *(undefined4 *)(param_1 + 0x18) = param_6;
  *(undefined1 *)(param_1 + 0x1c) = param_7;
  return param_5;
}



// UnityEngine_Vector3_o NetworkTransform__get_Pos (NetworkTransform_o* __this, const MethodInfo* method);
// RVA 0x6f348

void NetworkTransform::get_Pos(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x10);
  *param_1 = uVar1;
  return;
}



// float NetworkTransform__get_Angle (NetworkTransform_o* __this, const MethodInfo* method);
// RVA 0x6f358

undefined4 NetworkTransform::get_Angle(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



// void NetworkTransform__set_Pos (NetworkTransform_o* __this, UnityEngine_Vector3_o value, const MethodInfo* method);
// RVA 0x6f35c

void NetworkTransform::set_Pos(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  *(undefined4 *)(param_1 + 0x10) = param_4;
  return;
}



// void NetworkTransform__set_Angle (NetworkTransform_o* __this, float value, const MethodInfo* method);
// RVA 0x6f368

void NetworkTransform::set_Angle(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}



// void NetworkTransform__set_TimeStamp (NetworkTransform_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x70438

void NetworkTransform::set_TimeStamp(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return;
}



// void NetworkTransform__set_Run (NetworkTransform_o* __this, bool value, const MethodInfo* method);
// RVA 0x7043c

void NetworkTransform::set_Run(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x1c) = param_2;
  return;
}



// int32_t NetworkTransform__get_TimeStamp (NetworkTransform_o* __this, const MethodInfo* method);
// RVA 0x70440

undefined4 NetworkTransform::get_TimeStamp(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



// bool NetworkTransform__get_Run (NetworkTransform_o* __this, const MethodInfo* method);
// RVA 0x70444

undefined1 NetworkTransform::get_Run(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1c);
}



