// IK1JointAnalytic - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void IK1JointAnalytic__Solve (IK1JointAnalytic_o* __this, UnityEngine_Transform_array* bones, UnityEngine_Vector3_o target, const MethodInfo* method);
// RVA 0x1e813c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IK1JointAnalytic::Solve
               (IK1JointAnalytic *__this,void *bones,UnityEngine_Vector3 target,void *method)

{
  UnityEngine_Quaternion rhs;
  void *method_00;
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  void *pvVar4;
  int *args;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  System_String *message;
  void *method_01;
  UnityEngine_Transform *__this_00;
  UnityEngine_Transform *__this_01;
  undefined4 extraout_s3;
  undefined1 auVar9 [16];
  UnityEngine_Vector3 UVar8;
  undefined1 extraout_var [12];
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined1 auVar10 [16];
  undefined1 extraout_var_00 [12];
  UnityEngine_Quaternion UVar11;
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s3_10;
  undefined1 auVar12 [16];
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s3_11;
  undefined1 auVar13 [16];
  undefined1 extraout_var_03 [12];
  UnityEngine_Quaternion UVar14;
  UnityEngine_Quaternion value;
  undefined1 extraout_var_04 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  undefined4 extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float fVar15;
  undefined4 extraout_s5_12;
  float fThigh;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float fShin;
  float extraout_s7;
  float extraout_s7_00;
  UnityEngine_Vector3 in_q2;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 rhs_00;
  UnityEngine_Vector3 rhs_01;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 pAnkle;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 toDirection;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 toDirection_00;
  void *pvStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  UnityEngine_Transform UStack_190;
  void *pvStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined1 auStack_170 [12];
  undefined1 auStack_164 [12];
  UnityEngine_Transform UStack_158;
  UnityEngine_Transform UStack_14c;
  IK1JointAnalytic IStack_140;
  UnityEngine_Transform UStack_134;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  UnityEngine_Transform UStack_118;
  UnityEngine_Transform UStack_10c;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  UnityEngine_Transform UStack_f4;
  UnityEngine_Transform UStack_e8;
  void *pvStack_dc;
  void *pvStack_d8;
  void *pvStack_d4;
  undefined1 auStack_d0 [12];
  undefined1 auStack_c4 [12];
  UnityEngine_Transform UStack_b8;
  UnityEngine_Transform UStack_ac;
  undefined1 auStack_a0 [12];
  UnityEngine_Transform UStack_94;
  UnityEngine_Transform UStack_88;
  undefined4 auStack_7c [3];
  UnityEngine_Transform UStack_70;
  UnityEngine_Transform UStack_64;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (cRam00e724e6 == '\0') {
    func_0x00b9583c(0x154b);
    cRam00e724e6 = '\x01';
  }
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_48 = 0;
  uStack_58 = 0;
  if (bones == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar2 = *(uint *)((int)bones + 0xc);
  if (uVar2 == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
    uVar2 = *(uint *)((int)bones + 0xc);
  }
  __this_00 = *(UnityEngine_Transform **)((int)bones + 0x10);
  if (uVar2 < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
    uVar2 = *(uint *)((int)bones + 0xc);
  }
  __this_01 = *(UnityEngine_Transform **)((int)bones + 0x14);
  if (uVar2 < 3) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  method_01 = *(void **)((int)bones + 0x18);
  if (method_01 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_64,method_01);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar9._0_12_ = UnityEngine.Transform::get_position(&UStack_70,__this_00);
  auVar9._12_4_ = extraout_s3;
  uVar3 = extraout_s4;
  fVar15 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar9._0_4_ = func_0x00ba83b8();
    auVar9._4_12_ = extraout_var;
    uVar3 = extraout_s4_00;
    fVar15 = extraout_s5_00;
  }
  UVar8.x = auVar9._12_4_;
  UVar8.y = (float)uVar3;
  UVar8.z = fVar15;
  UnityEngine.Vector3::op_Subtraction(auStack_7c,auVar9._0_12_,UVar8,(void *)0x0);
  if (method_01 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_88,method_01);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar8 = UnityEngine.Transform::get_position(&UStack_94,__this_00);
  b.y = (float)extraout_s4_01;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5_01;
  UnityEngine.Vector3::op_Subtraction(auStack_a0,UVar8,b,(void *)0x0);
  if (method_01 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_ac,method_01);
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar8 = UnityEngine.Transform::get_position(&UStack_b8,__this_01);
  b_00.y = (float)extraout_s4_02;
  b_00.x = (float)extraout_s3_01;
  b_00.z = extraout_s5_02;
  UVar8 = UnityEngine.Vector3::op_Subtraction(auStack_c4,UVar8,b_00,(void *)0x0);
  rhs_00.y = (float)b_00.y;
  rhs_00.x = (float)extraout_s3_02;
  rhs_00.z = b_00.z;
  UVar8 = UnityEngine.Vector3::Cross(auStack_d0,UVar8,rhs_00,(void *)0x0);
  rhs_01.y = (float)rhs_00.y;
  rhs_01.x = (float)extraout_s3_03;
  rhs_01.z = rhs_00.z;
  UnityEngine.Vector3::Cross(&pvStack_dc,UVar8,rhs_01,(void *)0x0);
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_e8,__this_01);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar8 = UnityEngine.Transform::get_position(&UStack_f4,__this_00);
  uVar3 = 0;
  b_01.y = (float)extraout_s4_03;
  b_01.x = (float)extraout_s3_04;
  b_01.z = extraout_s5_03;
  UnityEngine.Vector3::op_Subtraction(&uStack_100,UVar8,b_01,(void *)0x0);
  uStack_48 = uStack_100;
  uStack_44 = uStack_fc;
  uStack_40 = uStack_f8;
  pvVar4 = (void *)func_0x00af8f10(&uStack_48,0,uStack_100,uStack_fc,UStack_e8.m_CachedPtr,
                                   UStack_f4.klass,UStack_f4.monitor,UStack_f4.m_CachedPtr,uVar3);
  if (method_01 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_10c,method_01);
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar8 = UnityEngine.Transform::get_position(&UStack_118,__this_01);
  uVar3 = 0;
  b_02.y = (float)extraout_s4_04;
  b_02.x = (float)extraout_s3_05;
  b_02.z = extraout_s5_04;
  UnityEngine.Vector3::op_Subtraction(&uStack_128,UVar8,b_02,(void *)0x0);
  uStack_58 = uStack_128;
  uStack_54 = uStack_124;
  uStack_50 = uStack_120;
  uVar3 = func_0x00af8f10(&uStack_58,0,uStack_128,uStack_124,UStack_10c.m_CachedPtr,UStack_118.klass
                          ,UStack_118.monitor,UStack_118.m_CachedPtr,uVar3);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar8 = UnityEngine.Transform::get_position(&UStack_134,__this_00);
  pAnkle.y = (float)extraout_s4_05;
  pAnkle.x = (float)extraout_s3_06;
  pAnkle.z = extraout_s5_05;
  findKnee(&IStack_140,UVar8,pAnkle,fThigh,fShin,in_q2,UStack_134.m_CachedPtr);
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_14c,__this_01);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar8 = UnityEngine.Transform::get_position(&UStack_158,__this_00);
  b_03.y = (float)extraout_s4_06;
  b_03.x = (float)extraout_s3_07;
  b_03.z = extraout_s5_06;
  UVar8 = UnityEngine.Vector3::op_Subtraction(auStack_164,UVar8,b_03,(void *)0x0);
  b_04.y = (float)b_03.y;
  b_04.x = (float)extraout_s3_08;
  b_04.z = b_03.z;
  auVar10._0_12_ = UnityEngine.Vector3::op_Subtraction(auStack_170,UVar8,b_04,(void *)0x0);
  auVar10._12_4_ = extraout_s3_09;
  uVar6 = b_04.y;
  fVar15 = b_04.z;
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar10._0_4_ = func_0x00ba83b8();
    auVar10._4_12_ = extraout_var_00;
    uVar6 = extraout_s4_07;
    fVar15 = extraout_s5_07;
  }
  toDirection.x = auVar10._12_4_;
  toDirection.y = (float)uVar6;
  toDirection.z = fVar15;
  UnityEngine.Quaternion::FromToRotation(&pvStack_180,auVar10._0_12_,toDirection,(void *)0x0);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar11 = UnityEngine.Transform::get_rotation(&UStack_190,__this_00);
  UVar14.y = (float)extraout_s5_08;
  UVar14.x = (float)extraout_s4_08;
  UVar14.z = (float)extraout_s6;
  UVar14.w = extraout_s7;
  UVar11 = UnityEngine.Quaternion::op_Multiply(&pvStack_1a0,UVar11,UVar14,(void *)0x0);
  method_00 = pvStack_1a0;
  bVar1 = System.Single::IsNaN((void *)0x0,UVar11.x,pvStack_1a0);
  uVar6 = _DAT_00e63614;
  if (bVar1) {
    func_0x00b89484(_DAT_00e63614);
    args = (int *)func_0x00bd28a4(uVar6,0xc);
    if (args == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((_DAT_00e71534 != 0) &&
       (iVar5 = func_0x00bcd4d4(_DAT_00e71534,*(undefined4 *)(*args + 0x18)), iVar5 == 0)) {
      uVar6 = func_0x00bc061c();
      func_0x00bbf534(uVar6,0);
    }
    iVar5 = _DAT_00e71534;
    if (args[3] == 0) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    args[4] = iVar5;
    pvStack_180 = method_00;
    uStack_17c = uStack_19c;
    uStack_178 = uStack_198;
    uStack_174 = uStack_194;
    iVar5 = func_0x00bcd24c(_DAT_00e6448c,&pvStack_180);
    if ((iVar5 != 0) && (iVar7 = func_0x00bcd4d4(iVar5,*(undefined4 *)(*args + 0x18)), iVar7 == 0))
    {
      uVar6 = func_0x00bc061c();
      func_0x00bbf534(uVar6,0);
    }
    if ((uint)args[3] < 2) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    args[5] = iVar5;
    if ((_DAT_00e71538 != 0) &&
       (iVar5 = func_0x00bcd4d4(_DAT_00e71538,*(undefined4 *)(*args + 0x18)), iVar5 == 0)) {
      uVar6 = func_0x00bc061c();
      func_0x00bbf534(uVar6,0);
    }
    iVar5 = _DAT_00e71538;
    if ((uint)args[3] < 3) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    args[6] = iVar5;
    UStack_190.klass = UStack_134.klass;
    UStack_190.monitor = UStack_134.monitor;
    UStack_190.m_CachedPtr = UStack_134.m_CachedPtr;
    iVar5 = func_0x00bcd24c(_DAT_00e643a0,&UStack_190);
    if ((iVar5 != 0) && (iVar7 = func_0x00bcd4d4(iVar5,*(undefined4 *)(*args + 0x18)), iVar7 == 0))
    {
      uVar6 = func_0x00bc061c();
      func_0x00bbf534(uVar6,0);
    }
    if ((uint)args[3] < 4) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    args[7] = iVar5;
    if ((_DAT_00e7153c != 0) &&
       (iVar5 = func_0x00bcd4d4(_DAT_00e7153c,*(undefined4 *)(*args + 0x18)), iVar5 == 0)) {
      uVar6 = func_0x00bc061c();
      func_0x00bbf534(uVar6,0);
    }
    iVar5 = _DAT_00e7153c;
    if ((uint)args[3] < 5) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    args[8] = iVar5;
    pvStack_1a0 = method;
    iVar5 = func_0x00bcd24c(_DAT_00e643a0,&pvStack_1a0);
    if ((iVar5 != 0) && (iVar7 = func_0x00bcd4d4(iVar5,*(undefined4 *)(*args + 0x18)), iVar7 == 0))
    {
      uVar6 = func_0x00bc061c();
      func_0x00bbf534(uVar6,0);
    }
    if ((uint)args[3] < 6) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    args[9] = iVar5;
    if ((_DAT_00e71540 != 0) &&
       (iVar5 = func_0x00bcd4d4(_DAT_00e71540,*(undefined4 *)(*args + 0x18)), iVar5 == 0)) {
      uVar6 = func_0x00bc061c();
      func_0x00bbf534(uVar6,0);
    }
    iVar5 = _DAT_00e71540;
    if ((uint)args[3] < 7) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    args[10] = iVar5;
    UStack_70.klass = pvVar4;
    iVar5 = func_0x00bcd24c(_DAT_00e637f0,&UStack_70);
    if ((iVar5 != 0) && (iVar7 = func_0x00bcd4d4(iVar5,*(undefined4 *)(*args + 0x18)), iVar7 == 0))
    {
      uVar6 = func_0x00bc061c();
      func_0x00bbf534(uVar6,0);
    }
    if ((uint)args[3] < 8) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    args[0xb] = iVar5;
    if ((_DAT_00e71544 != 0) &&
       (iVar5 = func_0x00bcd4d4(_DAT_00e71544,*(undefined4 *)(*args + 0x18)), iVar5 == 0)) {
      uVar6 = func_0x00bc061c();
      func_0x00bbf534(uVar6,0);
    }
    iVar5 = _DAT_00e71544;
    if ((uint)args[3] < 9) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    args[0xc] = iVar5;
    auStack_7c[0] = uVar3;
    iVar5 = func_0x00bcd24c(_DAT_00e637f0,auStack_7c);
    if ((iVar5 != 0) && (iVar7 = func_0x00bcd4d4(iVar5,*(undefined4 *)(*args + 0x18)), iVar7 == 0))
    {
      uVar3 = func_0x00bc061c();
      func_0x00bbf534(uVar3,0);
    }
    if ((uint)args[3] < 10) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    args[0xd] = iVar5;
    if ((_DAT_00e71548 != 0) &&
       (iVar5 = func_0x00bcd4d4(_DAT_00e71548,*(undefined4 *)(*args + 0x18)), iVar5 == 0)) {
      uVar3 = func_0x00bc061c();
      func_0x00bbf534(uVar3,0);
    }
    iVar5 = _DAT_00e71548;
    if ((uint)args[3] < 0xb) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    args[0xe] = iVar5;
    UStack_64.klass = pvStack_dc;
    UStack_64.monitor = pvStack_d8;
    UStack_64.m_CachedPtr = pvStack_d4;
    iVar5 = func_0x00bcd24c(_DAT_00e643a0,&UStack_64);
    if ((iVar5 != 0) && (iVar7 = func_0x00bcd4d4(iVar5,*(undefined4 *)(*args + 0x18)), iVar7 == 0))
    {
      uVar3 = func_0x00bc061c();
      func_0x00bbf534(uVar3,0);
    }
    if ((uint)args[3] < 0xc) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    args[0xf] = iVar5;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    message = System.String::Concat((void *)0x0,args,(void *)0x0);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::LogWarning((void *)0x0,message,(void *)0x0);
  }
  else {
    if (__this_00 == (UnityEngine_Transform *)0x0) {
      UVar11.x = (float)func_0x00bbf674();
      UVar11.y = (float)extraout_var_01._0_4_;
      UVar11.z = (float)extraout_var_01._4_4_;
      UVar11.w = (float)extraout_var_01._8_4_;
    }
    UnityEngine.Transform::set_rotation(__this_00,UVar11,method_00);
    if (method_01 == (void *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_64,method_01);
    if (__this_01 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    auVar12._0_12_ = UnityEngine.Transform::get_position(&UStack_70,__this_01);
    auVar12._12_4_ = extraout_s3_10;
    uVar3 = extraout_s4_09;
    fVar15 = extraout_s5_09;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar12._0_4_ = func_0x00ba83b8();
      auVar12._4_12_ = extraout_var_02;
      uVar3 = extraout_s4_10;
      fVar15 = extraout_s5_10;
    }
    b_05.x = auVar12._12_4_;
    b_05.y = (float)uVar3;
    b_05.z = fVar15;
    UVar8 = UnityEngine.Vector3::op_Subtraction(auStack_7c,auVar12._0_12_,b_05,(void *)0x0);
    b_06.y = (float)b_05.y;
    b_06.x = (float)b_05.x;
    b_06.z = b_05.z;
    auVar13._0_12_ = UnityEngine.Vector3::op_Subtraction(&UStack_88,UVar8,b_06,(void *)0x0);
    auVar13._12_4_ = extraout_s3_11;
    uVar3 = b_06.y;
    fVar15 = b_06.z;
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      auVar13._0_4_ = func_0x00ba83b8();
      auVar13._4_12_ = extraout_var_03;
      uVar3 = extraout_s4_11;
      fVar15 = extraout_s5_11;
    }
    toDirection_00.x = auVar13._12_4_;
    toDirection_00.y = (float)uVar3;
    toDirection_00.z = fVar15;
    UnityEngine.Quaternion::FromToRotation(&pvStack_180,auVar13._0_12_,toDirection_00,(void *)0x0);
    if (__this_01 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar14 = UnityEngine.Transform::get_rotation(&UStack_190,__this_01);
    rhs.y = (float)extraout_s5_12;
    rhs.x = (float)extraout_s4_12;
    rhs.z = (float)extraout_s6_00;
    rhs.w = extraout_s7_00;
    value = UnityEngine.Quaternion::op_Multiply(&pvStack_1a0,UVar14,rhs,(void *)0x0);
    if (__this_01 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)extraout_var_04._0_4_;
      value.z = (float)extraout_var_04._4_4_;
      value.w = (float)extraout_var_04._8_4_;
    }
    UnityEngine.Transform::set_rotation(__this_01,value,pvStack_1a0);
  }
  return;
}
