// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o Interpolate__CatmullRom (Il2CppObject* __this, UnityEngine_Vector3_o previous, UnityEngine_Vector3_o start, UnityEngine_Vector3_o end, UnityEngine_Vector3_o next, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x1f4da8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Interpolate::CatmullRom
          (void *__this,UnityEngine_Vector3 previous,UnityEngine_Vector3 start,
          UnityEngine_Vector3 end,UnityEngine_Vector3 next,float elapsedTime,float duration,
          void *method)

{
  undefined1 auVar1 [12];
  undefined8 extraout_var;
  ulonglong extraout_var_00;
  UnityEngine_Vector3 UVar2;
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 a_01;
  float extraout_s3;
  float extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  float d_00;
  undefined4 extraout_s3_02;
  float d_01;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  float in_stack_00000028;
  float in_stack_0000002c;
  undefined1 auStack_98 [12];
  undefined1 auStack_8c [12];
  undefined1 auStack_80 [12];
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [12];
  undefined1 auStack_5c [12];
  
  fVar9 = start.x;
  if (cRam00e72512 == '\0') {
    previous.x = (float)func_0x00b9583c(0x169a);
    previous.y = (float)(int)extraout_var;
    previous.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    cRam00e72512 = '\x01';
    fVar9 = extraout_s3;
  }
  fVar10 = in_stack_00000028 / in_stack_0000002c;
  fVar7 = fVar10 * fVar10;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8(previous.x);
    auVar1._8_4_ = 0;
    auVar1._0_8_ = extraout_var_00;
    previous = (UnityEngine_Vector3)(auVar1 << 0x20);
    fVar9 = extraout_s3_00;
  }
  fVar8 = fVar10 * fVar7 * 0.5;
  UVar2._4_8_ = previous._4_8_;
  UVar2.x = (fVar7 - fVar8) - fVar10 * 0.5;
  UVar2 = UnityEngine.Vector3::op_Multiply(auStack_5c,UVar2,fVar9,(void *)0x0);
  auVar3._4_8_ = UVar2._4_8_;
  auVar3._0_4_ = 0xc0200000;
  auVar4._0_8_ = auVar3._0_8_;
  auVar4._8_4_ = 0x3fc00000;
  auVar5._4_8_ = auVar4._4_8_;
  auVar5._0_4_ = fVar7 * -2.5;
  fVar9 = fVar10 * fVar7 * 1.5;
  auVar6._0_8_ = auVar5._0_8_;
  auVar6._8_4_ = 0x3f800000;
  a._4_8_ = auVar6._4_8_;
  a.x = fVar9 + auVar5._0_4_ + 1.0;
  UVar2 = UnityEngine.Vector3::op_Multiply(auStack_68,a,d,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3_01;
  b.z = extraout_s5;
  UVar2 = UnityEngine.Vector3::op_Addition(auStack_74,UVar2,b,(void *)0x0);
  a_00._4_8_ = UVar2._4_8_;
  a_00.x = fVar10 * 0.5 + ((fVar7 + fVar7) - fVar9);
  UVar2 = UnityEngine.Vector3::op_Multiply(auStack_80,a_00,d_00,(void *)0x0);
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_02;
  b_00.z = extraout_s5_00;
  UVar2 = UnityEngine.Vector3::op_Addition(auStack_8c,UVar2,b_00,(void *)0x0);
  a_01._4_8_ = UVar2._4_8_;
  a_01.x = fVar8 - fVar7 * 0.5;
  UVar2 = UnityEngine.Vector3::op_Multiply(auStack_98,a_01,d_01,(void *)0x0);
  b_01.y = (float)extraout_s4_01;
  b_01.x = (float)extraout_s3_03;
  b_01.z = extraout_s5_01;
  UVar2 = UnityEngine.Vector3::op_Addition(__this,UVar2,b_01,(void *)0x0);
  return UVar2;
}
