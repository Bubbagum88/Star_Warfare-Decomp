// StateJoyStick - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector2_o StateJoyStick__GetPT (StateJoyStick_o* __this, UnityEngine_Vector2_o s, UnityEngine_Vector2_o e, float r, const MethodInfo* method);
// RVA 0x230068

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
StateJoyStick::GetPT
          (StateJoyStick *__this,UnityEngine_Vector2 s,UnityEngine_Vector2 e,float r,void *method)

{
  float in_r2;
  float in_r3;
  UnityEngine_Vector2 UVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined4 in_s13;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  float in_stack_00000000;
  float in_stack_00000004;
  undefined4 in_stack_00000008;
  
  uVar8 = CONCAT44(s.y,in_stack_00000000);
  uVar2 = CONCAT44(in_r2,in_r2);
  uVar3 = CONCAT44(in_r3,in_r3);
  if (in_r2 == in_stack_00000000) {
    uVar5 = FloatVectorSub(uVar3,CONCAT44(in_s13,in_stack_00000008),2,0x20);
    uVar4 = FloatVectorAdd(uVar3,CONCAT44(in_s13,in_stack_00000008),2);
    uVar3 = uVar5;
    uVar5 = uVar2;
  }
  else if (in_r3 == in_stack_00000004) {
    uVar5 = FloatVectorSub(uVar2,CONCAT44(in_s13,in_stack_00000008),2,0x20);
    uVar2 = FloatVectorAdd(uVar2,CONCAT44(in_s13,in_stack_00000008),2);
    uVar4 = uVar3;
  }
  else {
    uVar7 = FloatVectorSub(uVar2,uVar8,2,0x20);
    uVar9 = FloatVectorSub(uVar3,CONCAT44(in_stack_00000004,in_stack_00000004),2,0x20);
    uVar12 = FloatVectorAdd(uVar3,uVar3,2);
    uVar10 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),(float)uVar9 / (float)uVar7);
    uVar7 = FloatVectorMult(uVar2,uVar10,2,0x20);
    uVar9 = FloatVectorMult(uVar10,uVar10,2,0x20);
    uVar12 = FloatVectorMult(uVar12,uVar10,2,0x20);
    uVar6 = FloatVectorSub(uVar3,uVar7,2,0x20);
    uVar7 = FloatVectorSub(uVar6,uVar3,2,0x20);
    uVar11 = FloatVectorAdd(uVar6,uVar6,2);
    uVar9 = FloatVectorAdd(uVar9,0x3f8000003f800000,2);
    uVar14 = FloatVectorMult(uVar2,uVar2,2,0x20);
    uVar13 = FloatVectorMult(CONCAT44(in_s13,in_stack_00000008),CONCAT44(in_s13,in_stack_00000008),2
                             ,0x20);
    uVar7 = FloatVectorMult(uVar7,uVar7,2,0x20);
    uVar11 = FloatVectorMult(uVar10,uVar11,2,0x20);
    uVar7 = FloatVectorAdd(uVar14,uVar7,2);
    uVar12 = FloatVectorSub(uVar11,uVar12,2,0x20);
    uVar14 = FloatVectorAdd(uVar2,uVar2,2);
    uVar11 = FloatVectorMult(uVar9,0xc0800000c0800000,2,0x20);
    uVar7 = FloatVectorSub(uVar7,uVar13,2,0x20);
    uVar12 = FloatVectorSub(uVar12,uVar14,2,0x20);
    uVar7 = FloatVectorMult(uVar11,uVar7,2,0x20);
    uVar11 = FloatVectorMult(uVar12,uVar12,2,0x20);
    uVar7 = FloatVectorAdd(uVar11,uVar7,2);
    uVar11 = FloatVectorNeg(uVar12,2,2);
    uVar7 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),SQRT((float)uVar7));
    uVar12 = FloatVectorSub(uVar7,uVar12,2,0x20);
    uVar7 = FloatVectorSub(uVar11,uVar7,2,0x20);
    uVar2 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar7 >> 0x20),(float)uVar7 / (float)uVar9),
                            0x3f0000003f000000,2,0x20);
    uVar5 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar12 >> 0x20),(float)uVar12 / (float)uVar9),
                            0x3f0000003f000000,2,0x20);
    uVar9 = FloatVectorMult(uVar10,uVar2,2,0x20);
    uVar7 = FloatVectorMult(uVar10,uVar5,2,0x20);
    uVar4 = FloatVectorAdd(uVar6,uVar9,2);
    uVar3 = FloatVectorAdd(uVar6,uVar7,2);
  }
  uVar7 = FloatVectorSub(uVar5,uVar8,2,0x20);
  uVar9 = FloatVectorSub(uVar3,CONCAT44(in_stack_00000004,in_stack_00000004),2,0x20);
  uVar10 = FloatVectorSub(uVar2,uVar8,2,0x20);
  uVar12 = FloatVectorSub(uVar4,CONCAT44(in_stack_00000004,in_stack_00000004),2,0x20);
  uVar8 = FloatVectorMult(uVar7,uVar7,2,0x20);
  uVar7 = FloatVectorMult(uVar9,uVar9,2,0x20);
  uVar9 = FloatVectorMult(uVar10,uVar10,2,0x20);
  uVar10 = FloatVectorMult(uVar12,uVar12,2,0x20);
  UVar1 = (UnityEngine_Vector2)FloatVectorAdd(uVar7,uVar8,2);
  uVar8 = FloatVectorAdd(uVar10,uVar9,2);
  if (UVar1.x < (float)uVar8) {
    uVar2 = uVar5 & 0xffffffff;
    uVar4 = uVar3 & 0xffffffff;
  }
  __this->klass = (void *)uVar2;
  __this->monitor = (void *)uVar4;
  return UVar1;
}
