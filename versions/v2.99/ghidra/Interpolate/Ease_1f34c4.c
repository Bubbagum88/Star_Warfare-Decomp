// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o Interpolate__Ease (Il2CppObject* __this, Interpolate_Function_o* ease, UnityEngine_Vector3_o start, UnityEngine_Vector3_o distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x1f34c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Interpolate::Ease(void *__this,Interpolate_Function *ease,UnityEngine_Vector3 start,
                 UnityEngine_Vector3 distance,float elapsedTime,float duration,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  void *in_r3;
  float fVar2;
  float a;
  float a_00;
  float extraout_s0;
  float b;
  float extraout_s1;
  float b_00;
  float b_01;
  float extraout_s1_00;
  float b_02;
  undefined4 extraout_s1_01;
  float c;
  float extraout_s2;
  float c_00;
  float c_01;
  float extraout_s2_00;
  float c_02;
  float extraout_s2_01;
  float d;
  float extraout_s3;
  float d_00;
  float d_01;
  float extraout_s3_00;
  float d_02;
  undefined4 uVar3;
  undefined4 uVar4;
  void *in_stack_00000000;
  void *in_stack_00000004;
  
  if (method == (void *)0x0) {
    func_0x00bbf674();
    Interpolate.Function::Invoke((Interpolate_Function *)0x0,a,b_00,c_00,d_00,in_r3);
    func_0x00bbf674();
    Interpolate.Function::Invoke((Interpolate_Function *)0x0,a_00,b_01,c_01,d_01,in_stack_00000000);
    func_0x00bbf674();
    fVar2 = extraout_s0;
    b_02 = extraout_s1_00;
    c_02 = extraout_s2_00;
    d_02 = extraout_s3_00;
    uVar3 = extraout_r0_01;
    uVar4 = extraout_r0_02;
  }
  else {
    fVar2 = Interpolate.Function::Invoke(method,start.x,start.y,start.z,distance.x,in_r3);
    fVar2 = Interpolate.Function::Invoke(method,fVar2,b,c,d,in_stack_00000000);
    b_02 = extraout_s1;
    c_02 = extraout_s2;
    d_02 = extraout_s3;
    uVar3 = extraout_r0;
    uVar4 = extraout_r0_00;
  }
  fVar2 = Interpolate.Function::Invoke(method,fVar2,b_02,c_02,d_02,in_stack_00000004);
  *(undefined4 *)((int)__this + 8) = extraout_r0_03;
  *(undefined4 *)__this = uVar3;
  *(undefined4 *)((int)__this + 4) = uVar4;
  UVar1.y = (float)extraout_s1_01;
  UVar1.x = fVar2;
  UVar1.z = extraout_s2_01;
  return UVar1;
}
