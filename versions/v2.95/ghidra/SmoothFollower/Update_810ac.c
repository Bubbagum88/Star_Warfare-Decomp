// SmoothFollower - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
