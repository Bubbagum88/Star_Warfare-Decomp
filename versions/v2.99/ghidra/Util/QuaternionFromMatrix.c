// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Quaternion_o Util__QuaternionFromMatrix (Il2CppObject* __this, UnityEngine_Matrix4x4_o m, const MethodInfo* method);
// RVA 0x2c2fc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Quaternion Util::QuaternionFromMatrix(void *__this,UnityEngine_Matrix4x4 m,void *method)

{
  UnityEngine_Quaternion UVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float extraout_r0;
  float extraout_r0_00;
  float fVar5;
  float extraout_r0_01;
  float fVar6;
  float extraout_r0_02;
  float f;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_s1;
  float extraout_s1_00;
  float b;
  float b_00;
  float b_01;
  undefined4 extraout_s1_01;
  float extraout_s3;
  float fVar7;
  undefined1 auStack_90 [8];
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  void *pvStack_54;
  
  fStack_84 = m.m01;
  fStack_80 = m.m11;
  fStack_7c = m.m21;
  fStack_88 = m.m30;
  fStack_78 = m.m31;
  fStack_74 = m.m02;
  fStack_70 = m.m12;
  fStack_6c = m.m22;
  fStack_68 = m.m32;
  fStack_60 = m.m13;
  fStack_64 = m.m03;
  fStack_5c = m.m23;
  fStack_58 = m.m33;
  pvStack_54 = method;
  if (cRam00e728c1 == '\0') {
    func_0x00b9583c(0x308c);
    cRam00e728c1 = '\x01';
  }
  fVar2 = (float)func_0x00928dc4(auStack_90,0,0,0);
  fVar3 = (float)func_0x00928dc4(auStack_90,1,1,0);
  fVar4 = (float)func_0x00928dc4(auStack_90,2,2,0);
  fVar7 = extraout_s1;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
    fVar7 = extraout_s1_00;
  }
  UnityEngine.Mathf::Max((void *)0x0,fVar2 + 1.0 + fVar3 + fVar4,fVar7,(void *)0x0);
  fVar7 = SQRT(extraout_r0);
  if (NAN(fVar7)) {
    fVar7 = (float)func_0x00112d34();
  }
  fVar2 = (float)func_0x00928dc4(auStack_90,0,0,0);
  fVar3 = (float)func_0x00928dc4(auStack_90,1,1,0);
  fVar4 = (float)func_0x00928dc4(auStack_90,2,2,0);
  UnityEngine.Mathf::Max((void *)0x0,((fVar2 + 1.0) - fVar3) - fVar4,b,(void *)0x0);
  fVar2 = SQRT(extraout_r0_00);
  if (NAN(fVar2)) {
    fVar2 = (float)func_0x00112d34();
  }
  fVar3 = (float)func_0x00928dc4(auStack_90,0,0,0);
  fVar4 = (float)func_0x00928dc4(auStack_90,1,1,0);
  fVar5 = (float)func_0x00928dc4(auStack_90,2,2,0);
  UnityEngine.Mathf::Max((void *)0x0,((1.0 - fVar3) + fVar4) - fVar5,b_00,(void *)0x0);
  fVar3 = SQRT(extraout_r0_01);
  if (NAN(fVar3)) {
    fVar3 = (float)func_0x00112d34();
  }
  fVar4 = (float)func_0x00928dc4(auStack_90,0,0,0);
  fVar5 = (float)func_0x00928dc4(auStack_90,1,1,0);
  fVar6 = (float)func_0x00928dc4(auStack_90,2,2,0);
  UnityEngine.Mathf::Max((void *)0x0,((1.0 - fVar4) - fVar5) + fVar6,b_01,(void *)0x0);
  fVar4 = SQRT(extraout_r0_02);
  if (NAN(fVar4)) {
    fVar4 = (float)func_0x00112d34();
  }
  fVar5 = (float)func_0x00928dc4(auStack_90,2,1,0);
  fVar6 = (float)func_0x00928dc4(auStack_90,1,2,0);
  fVar5 = fVar2 * 0.5 * (fVar5 - fVar6);
  UnityEngine.Mathf::Sign((void *)0x0,fVar5,(void *)fVar5);
  fVar5 = (float)func_0x00928dc4(auStack_90,0,2,0);
  fVar6 = (float)func_0x00928dc4(auStack_90,2,0,0);
  fVar5 = fVar3 * 0.5 * (fVar5 - fVar6);
  UnityEngine.Mathf::Sign((void *)0x0,fVar5,(void *)fVar5);
  fVar5 = (float)func_0x00928dc4(auStack_90,1,0,0);
  fVar6 = (float)func_0x00928dc4(auStack_90,0,1,0);
  UnityEngine.Mathf::Sign((void *)0x0,f,(void *)(fVar4 * 0.5 * (fVar5 - fVar6)));
  *(float *)__this = fVar2 * 0.5 * f;
  fVar3 = fVar3 * 0.5 * extraout_r0_03;
  fVar2 = fVar4 * 0.5 * extraout_r0_04;
  *(float *)((int)__this + 4) = fVar3;
  *(float *)((int)__this + 8) = fVar2;
  *(float *)((int)__this + 0xc) = fVar7 * 0.5;
  UVar1.y = (float)extraout_s1_01;
  UVar1.x = fVar2;
  UVar1.z = fVar3;
  UVar1.w = extraout_s3;
  return UVar1;
}
