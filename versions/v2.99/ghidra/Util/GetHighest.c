// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o Util__GetHighest (Il2CppObject* __this, UnityEngine_Vector3_o a, UnityEngine_Vector3_o b, UnityEngine_Vector3_o upVector, const MethodInfo* method);
// RVA 0x2c26d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Util::GetHighest(void *__this,UnityEngine_Vector3 a,UnityEngine_Vector3 b,
                UnityEngine_Vector3 upVector,void *method)

{
  UnityEngine_Vector3 UVar1;
  UnityEngine_Vector3 lhs;
  UnityEngine_Vector3 lhs_00;
  float extraout_r0;
  float extraout_r0_00;
  void *in_r2;
  undefined4 in_r3;
  float fVar2;
  float fVar3;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar4;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  float extraout_s3;
  float extraout_s3_00;
  undefined4 extraout_s3_01;
  float fVar5;
  float extraout_s4;
  float extraout_s4_00;
  float fVar6;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 rhs_00;
  undefined4 in_stack_00000000;
  void *in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  fVar2 = a.x;
  uVar4 = a._4_8_;
  fVar6 = b.z;
  fVar5 = b.y;
  fVar3 = b.x;
  if (cRam00e728bc == '\0') {
    fVar2 = (float)func_0x00b9583c(0x3085);
    uVar4 = CONCAT44(extraout_s2,extraout_s1);
    cRam00e728bc = '\x01';
    fVar3 = extraout_s3;
    fVar5 = extraout_s4;
    fVar6 = extraout_s5;
  }
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    fVar2 = (float)func_0x00ba83b8();
    uVar4 = CONCAT44(extraout_s2_00,extraout_s1_00);
    fVar3 = extraout_s3_00;
    fVar5 = extraout_s4_00;
    fVar6 = extraout_s5_00;
  }
  rhs.y = fVar5;
  rhs.x = fVar3;
  rhs.z = fVar6;
  lhs.y = (float)(int)uVar4;
  lhs.z = (float)(int)((ulonglong)uVar4 >> 0x20);
  lhs.x = fVar2;
  fVar3 = UnityEngine.Vector3::Dot((void *)0x0,lhs,rhs,in_r2);
  rhs_00.y = (float)rhs.y;
  rhs_00.x = (float)extraout_s3_01;
  rhs_00.z = rhs.z;
  lhs_00.y = (float)(int)uVar4;
  lhs_00.z = (float)(int)((ulonglong)uVar4 >> 0x20);
  lhs_00.x = fVar3;
  UnityEngine.Vector3::Dot((void *)0x0,lhs_00,rhs_00,in_stack_00000004);
  if (extraout_r0_00 <= extraout_r0) {
    *(void **)__this = in_r2;
    *(undefined4 *)((int)__this + 4) = in_r3;
    *(undefined4 *)((int)__this + 8) = in_stack_00000000;
  }
  else {
    *(void **)__this = in_stack_00000004;
    *(undefined4 *)((int)__this + 4) = in_stack_00000008;
    *(undefined4 *)((int)__this + 8) = in_stack_0000000c;
  }
  UVar1.y = (float)(int)uVar4;
  UVar1.z = (float)(int)((ulonglong)uVar4 >> 0x20);
  UVar1.x = extraout_r0_00;
  return UVar1;
}
