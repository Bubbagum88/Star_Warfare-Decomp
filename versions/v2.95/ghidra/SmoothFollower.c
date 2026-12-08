// SmoothFollower - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SmoothFollower___ctor (SmoothFollower_o* __this, float smoothingTime, const MethodInfo* method);
// RVA 0x80ff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmoothFollower::_ctor(SmoothFollower *__this,float smoothingTime,void *method)

{
  undefined8 uStack_34;
  float fStack_2c;
  undefined8 uStack_28;
  float fStack_20;
  undefined8 uStack_1c;
  float fStack_14;
  
  System.Object::_ctor(__this,(void *)0x0);
  UnityEngine.Vector3::get_zero(&uStack_1c,(void *)0x0);
  (__this->targetPosition).z = fStack_14;
  (__this->targetPosition).x = (float)(undefined4)uStack_1c;
  (__this->targetPosition).y = (float)uStack_1c._4_4_;
  UnityEngine.Vector3::get_zero(&uStack_28,(void *)0x0);
  (__this->position).z = fStack_20;
  (__this->position).x = (float)(undefined4)uStack_28;
  (__this->position).y = (float)uStack_28._4_4_;
  UnityEngine.Vector3::get_zero(&uStack_34,(void *)0x0);
  (__this->velocity).z = fStack_2c;
  (__this->velocity).x = (float)(undefined4)uStack_34;
  (__this->velocity).y = (float)uStack_34._4_4_;
  __this->smoothingTime = (float)method;
  __this->prediction = 1.0;
  return;
}



// void SmoothFollower___ctor (SmoothFollower_o* __this, float smoothingTime, float prediction, const MethodInfo* method);
// RVA 0x81050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmoothFollower::_ctor(SmoothFollower *__this,float smoothingTime,float prediction,void *method)

{
  float in_r2;
  undefined8 uStack_38;
  float fStack_30;
  undefined8 uStack_2c;
  float fStack_24;
  undefined8 uStack_20;
  float fStack_18;
  
  System.Object::_ctor(__this,(void *)0x0);
  UnityEngine.Vector3::get_zero(&uStack_20,(void *)0x0);
  (__this->targetPosition).z = fStack_18;
  (__this->targetPosition).x = (float)(undefined4)uStack_20;
  (__this->targetPosition).y = (float)uStack_20._4_4_;
  UnityEngine.Vector3::get_zero(&uStack_2c,(void *)0x0);
  (__this->position).z = fStack_24;
  (__this->position).x = (float)(undefined4)uStack_2c;
  (__this->position).y = (float)uStack_2c._4_4_;
  UnityEngine.Vector3::get_zero(&uStack_38,(void *)0x0);
  (__this->velocity).z = fStack_30;
  (__this->velocity).x = (float)(undefined4)uStack_38;
  (__this->velocity).y = (float)uStack_38._4_4_;
  __this->smoothingTime = (float)method;
  __this->prediction = in_r2;
  return;
}



// UnityEngine_Vector3_o SmoothFollower__Update (SmoothFollower_o* __this, UnityEngine_Vector3_o targetPositionNew, float deltaTime, const MethodInfo* method);
// RVA 0x810ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
SmoothFollower::Update
          (SmoothFollower *__this,UnityEngine_Vector3 targetPositionNew,float deltaTime,void *method
          )

{
  undefined4 extraout_r0;
  undefined4 in_r2;
  undefined4 in_r3;
  UnityEngine_Vector3 UVar1;
  float extraout_s2;
  undefined1 auVar2 [12];
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  UnityEngine_Vector3 a_00;
  float d;
  float d_00;
  float d_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float d_02;
  undefined4 extraout_s3_01;
  float d_03;
  undefined4 extraout_s3_02;
  undefined4 in_s4;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float in_s5;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  undefined4 in_stack_00000000;
  float in_stack_00000004;
  undefined8 uStack_a0;
  float fStack_98;
  undefined1 auStack_94 [12];
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined1 auStack_7c [12];
  undefined1 auStack_70 [12];
  undefined1 auStack_64 [12];
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [12];
  
  b.y = (float)in_s4;
  b.x = deltaTime;
  b.z = in_s5;
  UVar1 = UnityEngine.Vector3::op_Subtraction(auStack_34,targetPositionNew,b,(void *)0x0);
  UVar1 = UnityEngine.Vector3::op_Division(auStack_40,UVar1,d,(void *)0x0);
  *(undefined4 *)((int)method + 8) = in_r2;
  *(undefined4 *)((int)method + 0xc) = in_r3;
  *(undefined4 *)((int)method + 0x10) = in_stack_00000000;
  UnityEngine.Mathf::Min
            ((void *)0x0,in_stack_00000004 / *(float *)((int)method + 0x2c),UVar1.y,
             (void *)0x3f800000);
  UVar1._0_8_ = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r0,extraout_r0),2,0x20);
  UVar1.z = extraout_s2;
  UVar1 = UnityEngine.Vector3::op_Multiply(auStack_4c,UVar1,d_00,(void *)0x0);
  auVar2._4_8_ = UVar1._4_8_;
  auVar2._0_4_ = *(undefined4 *)((int)method + 0x30);
  a._0_8_ = auVar2._0_8_;
  a.z = UVar1.z;
  UVar1 = UnityEngine.Vector3::op_Multiply(auStack_58,a,d_01,(void *)0x0);
  b_00.y = (float)extraout_s4;
  b_00.x = (float)extraout_s3;
  b_00.z = extraout_s5;
  UVar1 = UnityEngine.Vector3::op_Addition(auStack_64,UVar1,b_00,(void *)0x0);
  b_01.y = (float)b_00.y;
  b_01.x = (float)extraout_s3_00;
  b_01.z = b_00.z;
  UVar1 = UnityEngine.Vector3::op_Subtraction(auStack_70,UVar1,b_01,(void *)0x0);
  UVar1 = UnityEngine.Vector3::op_Multiply(auStack_7c,UVar1,d_02,(void *)0x0);
  b_02.y = (float)extraout_s4_00;
  b_02.x = (float)extraout_s3_01;
  b_02.z = extraout_s5_00;
  UnityEngine.Vector3::op_Addition(&uStack_88,UVar1,b_02,(void *)0x0);
  *(undefined4 *)((int)method + 0x28) = uStack_80;
  *(undefined8 *)((int)method + 0x20) = uStack_88;
  a_00.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  a_00.y = (float)(int)extraout_var;
  a_00.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  UVar1 = UnityEngine.Vector3::op_Multiply(auStack_94,a_00,d_03,(void *)0x0);
  b_03.y = (float)extraout_s4_01;
  b_03.x = (float)extraout_s3_02;
  b_03.z = extraout_s5_01;
  UVar1 = UnityEngine.Vector3::op_Addition(&uStack_a0,UVar1,b_03,(void *)0x0);
  *(float *)((int)method + 0x1c) = fStack_98;
  *(undefined8 *)((int)method + 0x14) = uStack_a0;
  (__this->targetPosition).x = fStack_98;
  __this->klass = (void *)(undefined4)uStack_a0;
  __this->monitor = (void *)uStack_a0._4_4_;
  return UVar1;
}



// UnityEngine_Vector3_o SmoothFollower__Update (SmoothFollower_o* __this, UnityEngine_Vector3_o targetPositionNew, float deltaTime, bool reset, const MethodInfo* method);
// RVA 0x81278

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
SmoothFollower::Update
          (SmoothFollower *__this,UnityEngine_Vector3 targetPositionNew,float deltaTime,bool reset,
          void *method)

{
  void *method_00;
  undefined4 in_r3;
  UnityEngine_Vector3 UVar1;
  undefined1 auVar2 [12];
  undefined8 uVar3;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  int in_stack_00000008;
  undefined8 uStack_1c;
  undefined4 uStack_14;
  
  method_00 = (void *)(uint)reset;
  if (in_stack_00000008 == 0) {
    auVar2._4_8_ = targetPositionNew._4_8_;
    auVar2._0_4_ = in_stack_00000004;
    UVar1._0_8_ = auVar2._0_8_;
    UVar1.z = targetPositionNew.z;
    UVar1 = Update(__this,UVar1,deltaTime,method_00);
    return UVar1;
  }
  *(void **)((int)method_00 + 8) = method;
  *(undefined4 *)((int)method_00 + 0xc) = in_r3;
  *(undefined4 *)((int)method_00 + 0x10) = in_stack_00000000;
  *(void **)((int)method_00 + 0x14) = method;
  *(undefined4 *)((int)method_00 + 0x18) = in_r3;
  *(undefined4 *)((int)method_00 + 0x1c) = in_stack_00000000;
  UVar1 = UnityEngine.Vector3::get_zero(&uStack_1c,(void *)0x0);
  *(undefined4 *)((int)method_00 + 0x28) = uStack_14;
  *(undefined8 *)((int)method_00 + 0x20) = uStack_1c;
  uVar3 = *(undefined8 *)((int)method_00 + 0x14);
  (__this->targetPosition).x = *(float *)((int)method_00 + 0x1c);
  __this->klass = (void *)(int)uVar3;
  __this->monitor = (void *)(int)((ulonglong)uVar3 >> 0x20);
  return UVar1;
}



// UnityEngine_Vector3_o SmoothFollower__GetPosition (SmoothFollower_o* __this, const MethodInfo* method);
// RVA 0x812d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 SmoothFollower::GetPosition(SmoothFollower *__this,void *method)

{
  UnityEngine_Vector3 in_q0;
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)((int)method + 0x14);
  (__this->targetPosition).x = *(float *)((int)method + 0x1c);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  return in_q0;
}



// UnityEngine_Vector3_o SmoothFollower__GetVelocity (SmoothFollower_o* __this, const MethodInfo* method);
// RVA 0x812e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 SmoothFollower::GetVelocity(SmoothFollower *__this,void *method)

{
  UnityEngine_Vector3 in_q0;
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)((int)method + 0x20);
  (__this->targetPosition).x = *(float *)((int)method + 0x28);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  return in_q0;
}



