// SmoothFollower - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o SmoothFollower__Update (SmoothFollower_o* __this, UnityEngine_Vector3_o targetPositionNew, float deltaTime, const MethodInfo* method);
// RVA 0x1d70e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
SmoothFollower::Update
          (SmoothFollower *__this,UnityEngine_Vector3 targetPositionNew,float deltaTime,void *method
          )

{
  float extraout_r0;
  void *pvVar1;
  undefined4 in_r2;
  float fVar2;
  undefined4 in_r3;
  float extraout_s1;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 UVar3;
  undefined8 extraout_var_01;
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 a_01;
  float extraout_s3;
  float extraout_s3_00;
  float d;
  float d_00;
  float d_01;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float d_02;
  undefined4 extraout_s3_03;
  float d_03;
  undefined4 extraout_s3_04;
  undefined4 in_s4;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float in_s5;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float fVar6;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  undefined4 in_stack_00000000;
  float in_stack_00000004;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [12];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 auStack_8c [12];
  undefined1 auStack_80 [12];
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [12];
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [12];
  
  if (cRam00e724a2 == '\0') {
    targetPositionNew.x = (float)func_0x00b9583c(0x258c);
    targetPositionNew.y = (float)(int)extraout_var;
    targetPositionNew.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    cRam00e724a2 = '\x01';
    deltaTime = extraout_s3;
    in_s4 = extraout_s4;
    in_s5 = extraout_s5;
  }
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    targetPositionNew.x = (float)func_0x00ba83b8();
    targetPositionNew.y = (float)(int)extraout_var_00;
    targetPositionNew.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    deltaTime = extraout_s3_00;
    in_s4 = extraout_s4_00;
    in_s5 = extraout_s5_00;
  }
  UVar3.y = (float)in_s4;
  UVar3.x = deltaTime;
  UVar3.z = in_s5;
  UVar3 = UnityEngine.Vector3::op_Subtraction(auStack_44,targetPositionNew,UVar3,(void *)0x0);
  UVar3 = UnityEngine.Vector3::op_Division(auStack_50,UVar3,d,(void *)0x0);
  fVar2 = UVar3.y;
  *(undefined4 *)((int)method + 8) = in_r2;
  *(undefined4 *)((int)method + 0xc) = in_r3;
  *(undefined4 *)((int)method + 0x10) = in_stack_00000000;
  fVar6 = *(float *)((int)method + 0x2c);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
    fVar2 = extraout_s1;
  }
  UnityEngine.Mathf::Min((void *)0x0,in_stack_00000004 / fVar6,fVar2,(void *)0x3f800000);
  auVar4._4_8_ = extraout_var_01;
  auVar4._0_4_ = 0x3f800000;
  auVar5._0_8_ = auVar4._0_8_;
  auVar5._8_4_ = extraout_r0;
  a._4_8_ = auVar5._4_8_;
  a.x = 1.0 - extraout_r0;
  UVar3 = UnityEngine.Vector3::op_Multiply(auStack_5c,a,d_00,(void *)0x0);
  a_00._4_8_ = UVar3._4_8_;
  a_00.x = *(float *)((int)method + 0x30);
  UVar3 = UnityEngine.Vector3::op_Multiply(auStack_68,a_00,d_01,(void *)0x0);
  b.y = (float)extraout_s4_01;
  b.x = (float)extraout_s3_01;
  b.z = extraout_s5_01;
  UVar3 = UnityEngine.Vector3::op_Addition(auStack_74,UVar3,b,(void *)0x0);
  b_00.y = (float)b.y;
  b_00.x = (float)extraout_s3_02;
  b_00.z = b.z;
  UVar3 = UnityEngine.Vector3::op_Subtraction(auStack_80,UVar3,b_00,(void *)0x0);
  UVar3 = UnityEngine.Vector3::op_Multiply(auStack_8c,UVar3,d_02,(void *)0x0);
  b_01.y = (float)extraout_s4_02;
  b_01.x = (float)extraout_s3_03;
  b_01.z = extraout_s5_02;
  UnityEngine.Vector3::op_Addition(&uStack_98,UVar3,b_01,(void *)0x0);
  *(undefined4 *)((int)method + 0x20) = uStack_98;
  *(undefined4 *)((int)method + 0x24) = uStack_94;
  *(undefined4 *)((int)method + 0x28) = uStack_90;
  a_01.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  a_01.y = (float)(int)extraout_var_02;
  a_01.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  UVar3 = UnityEngine.Vector3::op_Multiply(auStack_a4,a_01,d_03,(void *)0x0);
  b_02.y = (float)extraout_s4_03;
  b_02.x = (float)extraout_s3_04;
  b_02.z = extraout_s5_03;
  UVar3 = UnityEngine.Vector3::op_Addition(&uStack_b0,UVar3,b_02,(void *)0x0);
  *(undefined4 *)((int)method + 0x14) = uStack_b0;
  *(undefined4 *)((int)method + 0x18) = uStack_ac;
  *(undefined4 *)((int)method + 0x1c) = uStack_a8;
  pvVar1 = *(void **)((int)method + 0x18);
  fVar2 = *(float *)((int)method + 0x1c);
  __this->klass = *(void **)((int)method + 0x14);
  __this->monitor = pvVar1;
  (__this->targetPosition).x = fVar2;
  return UVar3;
}
