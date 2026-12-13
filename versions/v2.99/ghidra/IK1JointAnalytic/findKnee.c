// IK1JointAnalytic - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o IK1JointAnalytic__findKnee (IK1JointAnalytic_o* __this, UnityEngine_Vector3_o pHip, UnityEngine_Vector3_o pAnkle, float fThigh, float fShin, UnityEngine_Vector3_o vKneeDir, const MethodInfo* method);
// RVA 0x1e8f08

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
IK1JointAnalytic::findKnee
          (IK1JointAnalytic *__this,UnityEngine_Vector3 pHip,UnityEngine_Vector3 pAnkle,float fThigh
          ,float fShin,UnityEngine_Vector3 vKneeDir,void *method)

{
  float fVar1;
  float fVar2;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  undefined8 extraout_var_02;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 UVar5;
  undefined8 extraout_var_04;
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined8 uVar12;
  undefined8 extraout_var_05;
  UnityEngine_Vector3 a_00;
  undefined8 extraout_var_06;
  undefined1 auVar8 [12];
  undefined1 auVar9 [12];
  undefined1 auVar10 [12];
  undefined1 auVar11 [12];
  undefined8 extraout_var_07;
  UnityEngine_Vector3 lhs;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  float extraout_s3;
  float extraout_s3_00;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined4 extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
  undefined4 extraout_s3_15;
  undefined4 extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s4;
  float extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 uVar13;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  float fVar14;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 rhs_00;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector3 a_02;
  undefined4 in_stack_0000000c;
  float in_stack_00000010;
  float in_stack_00000014;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined1 auStack_c4 [12];
  undefined1 auStack_b8 [12];
  undefined1 auStack_ac [12];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [12];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  
  fVar14 = pAnkle.z;
  fVar1 = pAnkle.y;
  fVar2 = pAnkle.x;
  if (cRam00e724e7 == '\0') {
    pHip.x = (float)func_0x00b9583c(0x154a);
    pHip.y = (float)(int)extraout_var;
    pHip.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    cRam00e724e7 = '\x01';
    fVar2 = extraout_s3;
    fVar1 = extraout_s4;
    fVar14 = extraout_s5;
  }
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_60 = 0;
  uStack_64 = 0;
  uStack_58 = 0;
  uStack_68 = 0;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    pHip.x = (float)func_0x00ba83b8();
    pHip.y = (float)(int)extraout_var_00;
    pHip.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    fVar2 = extraout_s3_00;
    fVar1 = extraout_s4_00;
    fVar14 = extraout_s5_00;
  }
  UVar5.y = fVar1;
  UVar5.x = fVar2;
  UVar5.z = fVar14;
  UnityEngine.Vector3::op_Subtraction(&uStack_78,pHip,UVar5,(void *)0x0);
  uStack_58 = uStack_78;
  uStack_54 = uStack_74;
  uStack_50 = uStack_70;
  fVar1 = (float)func_0x00af8f10(&uStack_58,0,uStack_78,uStack_74,in_stack_0000000c);
  auVar3._0_4_ = in_stack_00000010 + in_stack_00000014;
  auVar3._4_8_ = extraout_var_01;
  auVar4._0_8_ = auVar3._0_8_;
  auVar4._8_4_ = 0x3f7fbe77;
  uVar12 = auVar4._4_8_;
  uVar16 = extraout_s3_01;
  uVar13 = extraout_s4_01;
  fVar2 = extraout_s5_01;
  if (auVar3._0_4_ * 0.999 < fVar1) {
    a.x = (float)func_0x00ae8d14(&uStack_78,&uStack_58,0);
    a.y = (float)(int)extraout_var_02;
    a.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    fVar2 = extraout_s3_02;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a.x = (float)func_0x00ba83b8();
      a.y = (float)(int)extraout_var_03;
      a.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      fVar2 = extraout_s3_03;
    }
    UVar5 = UnityEngine.Vector3::op_Multiply(&uStack_88,a,fVar2,(void *)0x0);
    b.y = (float)extraout_s4_02;
    b.x = (float)extraout_s3_04;
    b.z = extraout_s5_02;
    UVar5 = UnityEngine.Vector3::op_Addition(auStack_94,UVar5,b,(void *)0x0);
    b_00.y = (float)b.y;
    b_00.x = (float)extraout_s3_05;
    b_00.z = b.z;
    UVar5 = UnityEngine.Vector3::op_Subtraction(&uStack_a0,UVar5,b_00,(void *)0x0);
    uVar12 = UVar5._4_8_;
    uStack_58 = uStack_a0;
    uStack_54 = uStack_9c;
    uStack_50 = uStack_98;
    uVar16 = extraout_s3_06;
    uVar13 = b_00.y;
    fVar2 = b_00.z;
    fVar1 = auVar3._0_4_ * 0.999;
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
    uVar16 = extraout_s3_07;
    uVar13 = extraout_s4_03;
    fVar2 = extraout_s5_03;
    uVar12 = extraout_var_04;
  }
  auVar6._0_4_ = in_stack_00000010 - in_stack_00000014;
  auVar6._4_8_ = uVar12;
  auVar7._0_8_ = auVar6._0_8_;
  auVar7._8_4_ = 0x3f8020c5;
  uVar12 = auVar7._4_8_;
  if (fVar1 < ABS(auVar6._0_4_) * 1.001) {
    a_00.x = (float)func_0x00ae8d14(&uStack_78,&uStack_58,0);
    a_00.y = (float)(int)extraout_var_05;
    a_00.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
    fVar2 = extraout_s3_08;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a_00.x = (float)func_0x00ba83b8();
      a_00.y = (float)(int)extraout_var_06;
      a_00.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
      fVar2 = extraout_s3_09;
    }
    UVar5 = UnityEngine.Vector3::op_Multiply(&uStack_88,a_00,fVar2,(void *)0x0);
    b_01.y = (float)extraout_s4_04;
    b_01.x = (float)extraout_s3_10;
    b_01.z = extraout_s5_04;
    UVar5 = UnityEngine.Vector3::op_Addition(auStack_94,UVar5,b_01,(void *)0x0);
    b_02.y = (float)b_01.y;
    b_02.x = (float)extraout_s3_11;
    b_02.z = b_01.z;
    UVar5 = UnityEngine.Vector3::op_Subtraction(&uStack_a0,UVar5,b_02,(void *)0x0);
    uVar12 = UVar5._4_8_;
    uStack_58 = uStack_a0;
    uStack_54 = uStack_9c;
    uStack_50 = uStack_98;
    uVar16 = extraout_s3_12;
    uVar13 = b_02.y;
    fVar2 = b_02.z;
    fVar1 = ABS(auVar6._0_4_) * 1.001;
  }
  auVar8._0_4_ = fVar1 * fVar1;
  auVar8._4_8_ = uVar12;
  auVar9._0_8_ = auVar8._0_8_;
  auVar9._8_4_ = in_stack_00000014 * in_stack_00000014;
  auVar10._4_8_ = auVar9._4_8_;
  auVar10._0_4_ = (in_stack_00000010 * in_stack_00000010 + auVar8._0_4_) - auVar9._8_4_;
  auVar11._0_8_ = auVar10._0_8_;
  auVar11._8_4_ = 0x3f000000;
  uVar12 = auVar11._4_8_;
  fVar1 = (auVar10._0_4_ * 0.5) / fVar1;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
    uVar16 = extraout_s3_13;
    uVar13 = extraout_s4_05;
    fVar2 = extraout_s5_05;
    uVar12 = extraout_var_07;
  }
  lhs.x = in_stack_00000010 * in_stack_00000010 - fVar1 * fVar1;
  lhs.y = (float)(int)uVar12;
  lhs.z = (float)(int)((ulonglong)uVar12 >> 0x20);
  if (NAN(SQRT(lhs.x))) {
    lhs.x = (float)func_0x00112d34(lhs.x);
    lhs.y = (float)(int)extraout_var_08;
    lhs.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
    uVar16 = extraout_s3_14;
    uVar13 = extraout_s4_06;
    fVar2 = extraout_s5_06;
  }
  uVar15 = uStack_50;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    lhs.x = (float)func_0x00ba83b8();
    lhs.y = (float)(int)extraout_var_09;
    lhs.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
    uVar16 = extraout_s3_15;
    uVar13 = extraout_s4_07;
    fVar2 = extraout_s5_07;
  }
  rhs.y = (float)uVar13;
  rhs.x = (float)uVar16;
  rhs.z = fVar2;
  UVar5 = UnityEngine.Vector3::Cross(&uStack_78,lhs,rhs,(void *)0x0);
  uVar16 = 0;
  rhs_00.y = (float)rhs.y;
  rhs_00.x = (float)extraout_s3_16;
  rhs_00.z = rhs.z;
  UnityEngine.Vector3::Cross(&uStack_88,UVar5,rhs_00,(void *)0x0);
  uStack_68 = uStack_88;
  uStack_64 = uStack_84;
  uStack_60 = uStack_80;
  fVar2 = (float)func_0x00ae8d14(auStack_94,&uStack_58,0,uStack_80,uVar15,uStack_78,uStack_74,
                                 uStack_70,uVar16);
  a_01.z = extraout_s3_17;
  a_01.x = (float)(int)extraout_var_10;
  a_01.y = (float)(int)((ulonglong)extraout_var_10 >> 0x20);
  UVar5 = UnityEngine.Vector3::op_Multiply(&uStack_a0,fVar2,a_01,(void *)0x0);
  b_03.y = (float)extraout_s4_08;
  b_03.x = (float)a_01.z;
  b_03.z = extraout_s5_08;
  UnityEngine.Vector3::op_Addition(auStack_ac,UVar5,b_03,(void *)0x0);
  fVar2 = (float)func_0x00ae8d14(auStack_b8,&uStack_68,0);
  a_02.z = extraout_s3_18;
  a_02.x = (float)(int)extraout_var_11;
  a_02.y = (float)(int)((ulonglong)extraout_var_11 >> 0x20);
  UVar5 = UnityEngine.Vector3::op_Multiply(auStack_c4,fVar2,a_02,(void *)0x0);
  b_04.y = (float)extraout_s4_09;
  b_04.x = (float)a_02.z;
  b_04.z = extraout_s5_09;
  UVar5 = UnityEngine.Vector3::op_Addition(__this,UVar5,b_04,(void *)0x0);
  return UVar5;
}
