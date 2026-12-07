// SmoothFollower - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SmoothFollower___ctor (SmoothFollower_o* __this, float smoothingTime, const MethodInfo* method);
// RVA 0x80ff0

void SmoothFollower::_ctor(int param_1,undefined4 param_2)

{
  undefined8 uStack_34;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_1c;
  undefined4 uStack_14;
  
  System.Object::_ctor(param_1,0);
  UnityEngine.Vector3::get_zero(&uStack_1c,0,0);
  *(undefined4 *)(param_1 + 0x10) = uStack_14;
  *(undefined8 *)(param_1 + 8) = uStack_1c;
  UnityEngine.Vector3::get_zero(&uStack_28,0,0);
  *(undefined4 *)(param_1 + 0x1c) = uStack_20;
  *(undefined8 *)(param_1 + 0x14) = uStack_28;
  UnityEngine.Vector3::get_zero(&uStack_34,0,0);
  *(undefined4 *)(param_1 + 0x28) = uStack_2c;
  *(undefined8 *)(param_1 + 0x20) = uStack_34;
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  *(undefined4 *)(param_1 + 0x30) = 0x3f800000;
  return;
}



// void SmoothFollower___ctor (SmoothFollower_o* __this, float smoothingTime, float prediction, const MethodInfo* method);
// RVA 0x81050

void SmoothFollower::_ctor(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  System.Object::_ctor(param_1,0);
  UnityEngine.Vector3::get_zero(&uStack_20,0,0);
  *(undefined4 *)(param_1 + 0x10) = uStack_18;
  *(undefined8 *)(param_1 + 8) = uStack_20;
  UnityEngine.Vector3::get_zero(&uStack_2c,0,0);
  *(undefined4 *)(param_1 + 0x1c) = uStack_24;
  *(undefined8 *)(param_1 + 0x14) = uStack_2c;
  UnityEngine.Vector3::get_zero(&uStack_38,0,0);
  *(undefined4 *)(param_1 + 0x28) = uStack_30;
  *(undefined8 *)(param_1 + 0x20) = uStack_38;
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  *(undefined4 *)(param_1 + 0x30) = param_3;
  return;
}



// UnityEngine_Vector3_o SmoothFollower__Update (SmoothFollower_o* __this, UnityEngine_Vector3_o targetPositionNew, float deltaTime, const MethodInfo* method);
// RVA 0x810ac

void SmoothFollower::Update
               (undefined8 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,float param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar7 = UnityEngine.Vector3::op_Subtraction
                    (&uStack_34,0,param_3,param_4,param_5,*(undefined4 *)(param_2 + 8),
                     *(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),0);
  UnityEngine.Vector3::op_Division(uVar7,&uStack_40,0,uStack_34,uStack_30,uStack_2c,param_6,0);
  *(undefined4 *)(param_2 + 8) = param_3;
  *(undefined4 *)(param_2 + 0xc) = param_4;
  *(undefined4 *)(param_2 + 0x10) = param_5;
  uVar7 = UnityEngine.Mathf::Min(0,0x3f800000,param_6 / *(float *)(param_2 + 0x2c),0);
  uVar8 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar7,uVar7),2,0x20);
  UnityEngine.Vector3::op_Multiply
            ((int)uVar8,&uStack_4c,0,*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24)
             ,*(undefined4 *)(param_2 + 0x28),(int)uVar8,0);
  uVar1 = *(undefined4 *)(param_2 + 0xc);
  uVar5 = *(undefined4 *)(param_2 + 0x10);
  uVar2 = *(undefined4 *)(param_2 + 8);
  UnityEngine.Vector3::op_Multiply
            (*(undefined4 *)(param_2 + 0x30),&uStack_58,0,uStack_40,uStack_3c,uStack_38,
             *(undefined4 *)(param_2 + 0x30),0);
  UnityEngine.Vector3::op_Addition(&uStack_64,0,uVar2,uVar1,uVar5,uStack_58,uStack_54,uStack_50,0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_70,0,uStack_64,uStack_60,uStack_5c,*(undefined4 *)(param_2 + 0x14),
             *(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c),0);
  UnityEngine.Vector3::op_Multiply(&uStack_7c,0,uStack_70,uStack_6c,uStack_68,uVar7,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_88,0,uStack_4c,uStack_48,uStack_44,uStack_7c,uStack_78,uStack_74,0);
  *(undefined4 *)(param_2 + 0x28) = uStack_80;
  *(undefined8 *)(param_2 + 0x20) = uStack_88;
  uVar7 = *(undefined4 *)(param_2 + 0x14);
  uVar4 = *(undefined4 *)(param_2 + 0x18);
  uVar6 = *(undefined4 *)(param_2 + 0x1c);
  uVar2 = *(undefined4 *)(param_2 + 0x20);
  uVar5 = *(undefined4 *)(param_2 + 0x24);
  uVar3 = *(undefined4 *)(param_2 + 0x28);
  uVar1 = UnityEngine.Time::get_deltaTime(0,0);
  UnityEngine.Vector3::op_Multiply(&uStack_94,0,uVar2,uVar5,uVar3,uVar1,0);
  UnityEngine.Vector3::op_Addition(&uStack_a0,0,uVar7,uVar4,uVar6,uStack_94,uStack_90,uStack_8c,0);
  *(undefined4 *)(param_2 + 0x1c) = uStack_98;
  *(undefined8 *)(param_2 + 0x14) = uStack_a0;
  *(undefined4 *)(param_1 + 1) = uStack_98;
  *param_1 = uStack_a0;
  return;
}



// UnityEngine_Vector3_o SmoothFollower__Update (SmoothFollower_o* __this, UnityEngine_Vector3_o targetPositionNew, float deltaTime, bool reset, const MethodInfo* method);
// RVA 0x81278

void SmoothFollower::Update
               (undefined8 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,int param_7)

{
  undefined8 uVar1;
  undefined8 uStack_1c;
  undefined4 uStack_14;
  
  if (param_7 == 0) {
    Update(param_6,param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  *(undefined4 *)(param_2 + 8) = param_3;
  *(undefined4 *)(param_2 + 0xc) = param_4;
  *(undefined4 *)(param_2 + 0x10) = param_5;
  *(undefined4 *)(param_2 + 0x14) = param_3;
  *(undefined4 *)(param_2 + 0x18) = param_4;
  *(undefined4 *)(param_2 + 0x1c) = param_5;
  UnityEngine.Vector3::get_zero(&uStack_1c,0,0);
  *(undefined4 *)(param_2 + 0x28) = uStack_14;
  *(undefined8 *)(param_2 + 0x20) = uStack_1c;
  uVar1 = *(undefined8 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x1c);
  *param_1 = uVar1;
  return;
}



// UnityEngine_Vector3_o SmoothFollower__GetPosition (SmoothFollower_o* __this, const MethodInfo* method);
// RVA 0x812d8

void SmoothFollower::GetPosition(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x1c);
  *param_1 = uVar1;
  return;
}



// UnityEngine_Vector3_o SmoothFollower__GetVelocity (SmoothFollower_o* __this, const MethodInfo* method);
// RVA 0x812e8

void SmoothFollower::GetVelocity(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x28);
  *param_1 = uVar1;
  return;
}



