// Interpolate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o Interpolate__CatmullRom (Il2CppObject* __this, UnityEngine_Vector3_o previous, UnityEngine_Vector3_o start, UnityEngine_Vector3_o end, UnityEngine_Vector3_o next, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18ee54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Interpolate::CatmullRom
          (void *__this,UnityEngine_Vector3 previous,UnityEngine_Vector3 start,
          UnityEngine_Vector3 end,UnityEngine_Vector3 next,float elapsedTime,float duration,
          void *method)

{
  undefined1 auVar1 [12];
  UnityEngine_Vector3 UVar2;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 a_01;
  float d;
  undefined4 extraout_s3;
  float d_00;
  undefined4 extraout_s3_00;
  float d_01;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  float in_stack_00000028;
  float in_stack_0000002c;
  undefined1 auStack_80 [12];
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [12];
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [12];
  
  auVar1._4_8_ = previous._4_8_;
  auVar1._0_4_ = in_stack_00000028 / in_stack_0000002c;
  uVar4 = auVar1._0_8_;
  uVar3 = FloatVectorMult(uVar4,uVar4,2,0x20);
  uVar5 = FloatVectorMult(uVar4,0x3f0000003f000000,2,0x20);
  uVar4 = FloatVectorMult(uVar4,uVar3,2,0x20);
  uVar6 = FloatVectorMult(uVar4,0xbf000000bf000000,2,0x20);
  uVar6 = FloatVectorAdd(uVar3,uVar6,2);
  UVar2.z = previous.z;
  UVar2._0_8_ = FloatVectorSub(uVar6,uVar5,2,0x20);
  UVar2 = UnityEngine.Vector3::op_Multiply(auStack_44,UVar2,start.x,(void *)0x0);
  uVar6 = FloatVectorMult(uVar3,0xc0200000c0200000,2,0x20);
  uVar7 = FloatVectorMult(uVar4,0x3fc000003fc00000,2,0x20);
  uVar6 = FloatVectorAdd(uVar6,uVar7,2);
  a.z = UVar2.z;
  a._0_8_ = FloatVectorAdd(uVar6,0x3f8000003f800000,2);
  UVar2 = UnityEngine.Vector3::op_Multiply(auStack_50,a,d,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar2 = UnityEngine.Vector3::op_Addition(auStack_5c,UVar2,b,(void *)0x0);
  uVar7 = FloatVectorAdd(uVar3,uVar3,2);
  uVar6 = FloatVectorMult(uVar4,0xbfc00000bfc00000,2,0x20);
  uVar6 = FloatVectorAdd(uVar7,uVar6,2);
  a_00.z = UVar2.z;
  a_00._0_8_ = FloatVectorAdd(uVar5,uVar6,2);
  UVar2 = UnityEngine.Vector3::op_Multiply(auStack_68,a_00,d_00,(void *)0x0);
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_00;
  b_00.z = extraout_s5_00;
  UVar2 = UnityEngine.Vector3::op_Addition(auStack_74,UVar2,b_00,(void *)0x0);
  uVar3 = FloatVectorMult(uVar3,0x3f0000003f000000,2,0x20);
  uVar4 = FloatVectorMult(uVar4,0x3f0000003f000000,2,0x20);
  a_01.z = UVar2.z;
  a_01._0_8_ = FloatVectorSub(uVar4,uVar3,2,0x20);
  UVar2 = UnityEngine.Vector3::op_Multiply(auStack_80,a_01,d_01,(void *)0x0);
  b_01.y = (float)extraout_s4_01;
  b_01.x = (float)extraout_s3_01;
  b_01.z = extraout_s5_01;
  UVar2 = UnityEngine.Vector3::op_Addition(__this,UVar2,b_01,(void *)0x0);
  return UVar2;
}
