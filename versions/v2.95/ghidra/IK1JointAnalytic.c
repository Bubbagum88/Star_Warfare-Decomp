// IK1JointAnalytic - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void IK1JointAnalytic___ctor (IK1JointAnalytic_o* __this, const MethodInfo* method);
// RVA 0x71060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IK1JointAnalytic::_ctor(IK1JointAnalytic *__this,void *method)

{
  __this->positionAccuracy = 0.001;
  return;
}



// void IK1JointAnalytic__Solve (IK1JointAnalytic_o* __this, UnityEngine_Transform_array* bones, UnityEngine_Vector3_o target, const MethodInfo* method);
// RVA 0x7d9e0

/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IK1JointAnalytic::Solve
               (IK1JointAnalytic *__this,void *bones,UnityEngine_Vector3 target,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int *args;
  int iVar7;
  undefined4 *puVar8;
  System_String *message;
  float extraout_r0_01;
  void *in_r3;
  void *pvVar9;
  UnityEngine_Transform *__this_00;
  UnityEngine_Transform *__this_01;
  undefined4 in_fpscr;
  byte bVar10;
  undefined4 extraout_s0;
  undefined8 uVar11;
  UnityEngine_Vector3 UVar12;
  undefined4 extraout_s3;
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
  UnityEngine_Quaternion UVar14;
  UnityEngine_Quaternion UVar15;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined4 extraout_s3_12;
  undefined1 extraout_var [12];
  undefined1 auVar16 [16];
  undefined4 extraout_s3_13;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar19 [16];
  float d;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined4 extraout_s3_14;
  undefined4 extraout_s3_15;
  undefined4 extraout_s3_16;
  undefined1 auVar22 [16];
  float d_00;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  UnityEngine_Vector3 UVar13;
  undefined4 extraout_s3_17;
  undefined4 extraout_s3_18;
  undefined4 extraout_s3_19;
  float extraout_s3_20;
  undefined4 extraout_s3_21;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined4 extraout_s3_22;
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
  undefined4 uVar27;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s5_06;
  float extraout_s5_07;
  undefined4 extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  float fVar28;
  float extraout_s5_13;
  float extraout_s5_14;
  float fThigh;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float fShin;
  float extraout_s7;
  float extraout_s7_00;
  UnityEngine_Vector3 in_q2;
  undefined8 unaff_d8;
  undefined4 uVar29;
  undefined8 unaff_d9;
  float fVar30;
  float fVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 rhs_00;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 pAnkle;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 toDirection;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 toDirection_00;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 b_11;
  UnityEngine_Vector3 rhs_01;
  UnityEngine_Vector3 rhs_02;
  UnityEngine_Vector3 b_12;
  UnityEngine_Vector3 b_13;
  UnityEngine_Vector3 a;
  undefined1 auStack_3c8 [12];
  undefined1 auStack_3bc [12];
  undefined1 auStack_3b0 [12];
  undefined1 auStack_3a4 [12];
  undefined1 auStack_398 [12];
  undefined8 uStack_38c;
  undefined4 uStack_384;
  undefined1 auStack_380 [12];
  undefined8 uStack_374;
  undefined4 uStack_36c;
  undefined1 auStack_368 [12];
  undefined1 auStack_35c [12];
  undefined1 auStack_350 [12];
  undefined8 uStack_344;
  undefined4 uStack_33c;
  undefined1 auStack_338 [12];
  undefined1 auStack_32c [12];
  undefined1 auStack_320 [12];
  undefined8 uStack_314;
  undefined4 uStack_30c;
  undefined8 uStack_308;
  undefined4 uStack_300;
  undefined8 uStack_2fc;
  undefined4 uStack_2f4;
  int iStack_290;
  void *pvStack_28c;
  void *apvStack_238 [4];
  UnityEngine_Transform UStack_228;
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [12];
  undefined1 auStack_1fc [12];
  undefined1 auStack_1f0 [24];
  void *pvStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined1 auStack_1cc [4];
  undefined1 auStack_1c8 [4];
  void *apvStack_1c4 [3];
  void *pvStack_1b8;
  void *pvStack_1b4;
  int iStack_1b0;
  undefined8 uStack_1ac;
  undefined8 uStack_1a4;
  undefined8 uStack_19c;
  undefined8 uStack_194;
  UnityEngine_Transform UStack_18c;
  undefined1 auStack_17c [16];
  undefined1 auStack_16c [12];
  undefined1 auStack_160 [12];
  undefined1 auStack_154 [24];
  IK1JointAnalytic IStack_13c;
  undefined1 auStack_130 [12];
  undefined8 uStack_124;
  undefined4 uStack_11c;
  undefined1 auStack_118 [24];
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined1 auStack_f4 [24];
  void *pvStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [12];
  undefined1 auStack_c4 [12];
  undefined1 auStack_b8 [24];
  undefined1 auStack_a0 [12];
  undefined1 auStack_94 [24];
  undefined1 auStack_7c [12];
  undefined1 auStack_70 [24];
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  
  bVar10 = (byte)((uint)in_fpscr >> 0x18);
  uVar27 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  uVar29 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  if (cRam0141c618 == '\0') {
    uVar5 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8e7f8(0x136);
    *(undefined4 *)PTR_DAT_0127cc6c = uVar5;
    uVar5 = func_0x00e8e7f8(0x74);
    *(undefined4 *)PTR_DAT_0127cd1c = uVar5;
    uVar5 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x188);
    *(undefined4 *)PTR_DAT_0127d0e0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x189);
    *(undefined4 *)PTR_DAT_0127d0e4 = uVar5;
    uVar5 = func_0x00e8f1d0(0x18a);
    *(undefined4 *)PTR_DAT_0127d0e8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x18b);
    *(undefined4 *)PTR_DAT_0127d0ec = uVar5;
    uVar5 = func_0x00e8f1d0(0x18c);
    *(undefined4 *)PTR_DAT_0127d0f0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x18d);
    cRam0141c618 = '\x01';
    *(undefined4 *)PTR_DAT_0127d0f4 = uVar5;
  }
  uStack_4c = 0;
  uStack_58 = 0;
  uStack_44 = 0;
  uStack_50 = 0;
  if (bones != (void *)0x0) {
    uVar6 = *(uint *)((int)bones + 0xc);
    if (uVar6 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar6 = *(uint *)((int)bones + 0xc);
    }
    __this_01 = *(UnityEngine_Transform **)((int)bones + 0x10);
    if (uVar6 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar6 = *(uint *)((int)bones + 0xc);
    }
    __this_00 = *(UnityEngine_Transform **)((int)bones + 0x14);
    if (uVar6 < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar9 = *(void **)((int)bones + 0x18);
    if ((pvVar9 != (void *)0x0) &&
       (UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_70 + 0xc),pvVar9),
       __this_01 != (UnityEngine_Transform *)0x0)) {
      UVar12 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_70,__this_01);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UnityEngine.Vector3::op_Subtraction(auStack_7c,UVar12,b,(void *)0x0);
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_94 + 0xc),pvVar9);
      UVar12 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_94,__this_01);
      iStack_290 = 0;
      b_00.y = (float)extraout_s4_00;
      b_00.x = (float)extraout_s3_00;
      b_00.z = extraout_s5_00;
      UnityEngine.Vector3::op_Subtraction(auStack_a0,UVar12,b_00,(void *)0x0);
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_b8 + 0xc),pvVar9);
      if (__this_00 != (UnityEngine_Transform *)0x0) {
        UVar12 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_b8,__this_00);
        b_01.y = (float)extraout_s4_01;
        b_01.x = (float)extraout_s3_01;
        b_01.z = extraout_s5_01;
        UVar12 = UnityEngine.Vector3::op_Subtraction(auStack_c4,UVar12,b_01,(void *)0x0);
        rhs.y = (float)b_01.y;
        rhs.x = (float)extraout_s3_02;
        rhs.z = b_01.z;
        UVar12 = UnityEngine.Vector3::Cross(auStack_d0,UVar12,rhs,(void *)0x0);
        rhs_00.y = (float)rhs.y;
        rhs_00.x = (float)extraout_s3_03;
        rhs_00.z = rhs.z;
        UnityEngine.Vector3::Cross(&pvStack_dc,UVar12,rhs_00,(void *)0x0);
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_f4 + 0xc),__this_00);
        UVar12 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_f4,__this_01);
        b_02.y = (float)extraout_s4_02;
        b_02.x = (float)extraout_s3_04;
        b_02.z = extraout_s5_02;
        UVar12 = UnityEngine.Vector3::op_Subtraction(&uStack_100,UVar12,b_02,(void *)0x0);
        uStack_44 = uStack_f8;
        uStack_4c = uStack_100;
        UnityEngine.Vector3::get_magnitude(UVar12,&uStack_4c);
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_118 + 0xc),pvVar9);
        UVar12 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_118,__this_00)
        ;
        b_03.y = (float)extraout_s4_03;
        b_03.x = (float)extraout_s3_05;
        b_03.z = extraout_s5_03;
        UVar12 = UnityEngine.Vector3::op_Subtraction(&uStack_124,UVar12,b_03,(void *)0x0);
        uStack_50 = uStack_11c;
        uStack_58 = uStack_124;
        UnityEngine.Vector3::get_magnitude(UVar12,&uStack_58);
        UVar12 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_130,__this_01)
        ;
        pAnkle.y = (float)extraout_s4_04;
        pAnkle.x = (float)extraout_s3_06;
        pAnkle.z = extraout_s5_04;
        findKnee(&IStack_13c,UVar12,pAnkle,fThigh,fShin,in_q2,in_r3);
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_154 + 0xc),__this_00);
        UVar12 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_154,__this_01)
        ;
        b_04.y = (float)extraout_s4_05;
        b_04.x = (float)extraout_s3_07;
        b_04.z = extraout_s5_05;
        UVar12 = UnityEngine.Vector3::op_Subtraction(auStack_160,UVar12,b_04,(void *)0x0);
        b_05.y = (float)b_04.y;
        b_05.x = (float)extraout_s3_08;
        b_05.z = b_04.z;
        UVar12 = UnityEngine.Vector3::op_Subtraction(auStack_16c,UVar12,b_05,(void *)0x0);
        toDirection.y = (float)b_05.y;
        toDirection.x = (float)extraout_s3_09;
        toDirection.z = b_05.z;
        UnityEngine.Quaternion::FromToRotation(auStack_17c,UVar12,toDirection,(void *)0x0);
        UVar14 = UnityEngine.Transform::get_rotation(&UStack_18c,__this_01);
        iStack_290 = UStack_18c.m_UnityRuntimeReferenceData.instanceID;
        pvStack_28c = UStack_18c.m_UnityRuntimeReferenceData.cachedPtr;
        UVar15.y = (float)extraout_s5_06;
        UVar15.x = (float)extraout_s4_06;
        UVar15.z = (float)extraout_s6;
        UVar15.w = extraout_s7;
        UVar15 = UnityEngine.Quaternion::op_Multiply(&uStack_19c,UVar14,UVar15,(void *)0x0);
        bVar4 = System.Single::IsNaN((void *)0x0,UVar15.x,(void *)uStack_19c);
        if (!bVar4) {
          UnityEngine.Transform::set_rotation(__this_01,UVar15,(void *)uStack_19c);
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_1f0 + 0xc),pvVar9);
          UVar12 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)auStack_1f0,__this_00);
          b_06.y = (float)extraout_s4_07;
          b_06.x = (float)extraout_s3_10;
          b_06.z = extraout_s5_07;
          UVar12 = UnityEngine.Vector3::op_Subtraction(auStack_1fc,UVar12,b_06,(void *)0x0);
          b_07.y = (float)b_06.y;
          b_07.x = (float)extraout_s3_11;
          b_07.z = b_06.z;
          UVar12 = UnityEngine.Vector3::op_Subtraction(auStack_208,UVar12,b_07,(void *)0x0);
          toDirection_00.y = (float)b_07.y;
          toDirection_00.x = (float)extraout_s3_12;
          toDirection_00.z = b_07.z;
          UnityEngine.Quaternion::FromToRotation(auStack_218,UVar12,toDirection_00,(void *)0x0);
          UVar15 = UnityEngine.Transform::get_rotation(&UStack_228,__this_00);
          UVar14.y = (float)extraout_s5_08;
          UVar14.x = (float)extraout_s4_08;
          UVar14.z = (float)extraout_s6_00;
          UVar14.w = extraout_s7_00;
          UVar15 = UnityEngine.Quaternion::op_Multiply(apvStack_238,UVar15,UVar14,(void *)0x0);
          UnityEngine.Transform::set_rotation(__this_00,UVar15,apvStack_238[0]);
          return;
        }
        uVar5 = *(undefined4 *)PTR_DAT_0127c370;
        func_0x00e87108(uVar5);
        args = (int *)func_0x00e860a0(uVar5,0xc);
        if (args != (int *)0x0) {
          if (args[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar2 = PTR_DAT_0127d0e0;
          uVar29 = extraout_r0_00;
          uVar27 = extraout_r0;
          if (*(undefined4 **)PTR_DAT_0127d0e0 == (undefined4 *)0x0) {
            iVar7 = 0;
          }
          else {
            iVar7 = func_0x00e87760(*(undefined4 *)(*args + 0x18),**(undefined4 **)PTR_DAT_0127d0e0)
            ;
            if (iVar7 != 1) goto LAB_00082206;
            iVar7 = *(int *)puVar2;
          }
          args[4] = iVar7;
          uStack_1ac = uStack_19c;
          uStack_1a4 = uStack_194;
          puVar8 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cc6c);
          if ((uint)args[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((puVar8 == (undefined4 *)0x0) ||
             (iVar7 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar8), iVar7 != 0)) {
            args[5] = (int)puVar8;
            if ((uint)args[3] < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar2 = PTR_DAT_0127d0e4;
            if (*(undefined4 **)PTR_DAT_0127d0e4 == (undefined4 *)0x0) {
              iVar7 = 0;
            }
            else {
              iVar7 = func_0x00e87760(*(undefined4 *)(*args + 0x18),
                                      **(undefined4 **)PTR_DAT_0127d0e4);
              if (iVar7 != 1) goto LAB_00082206;
              iVar7 = *(int *)puVar2;
            }
            args[6] = iVar7;
            puVar2 = PTR_DAT_0127cd1c;
            pvStack_1b8 = (void *)auStack_130._0_4_;
            pvStack_1b4 = (void *)auStack_130._4_4_;
            iStack_1b0 = auStack_130._8_4_;
            puVar8 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cd1c,&pvStack_1b8);
            if ((uint)args[3] < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((puVar8 == (undefined4 *)0x0) ||
               (iVar7 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar8), iVar7 != 0)) {
              args[7] = (int)puVar8;
              if ((uint)args[3] < 5) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              puVar1 = PTR_DAT_0127d0e8;
              if (*(undefined4 **)PTR_DAT_0127d0e8 == (undefined4 *)0x0) {
                iVar7 = 0;
              }
              else {
                iVar7 = func_0x00e87760(*(undefined4 *)(*args + 0x18),
                                        **(undefined4 **)PTR_DAT_0127d0e8);
                if (iVar7 != 1) goto LAB_00082206;
                iVar7 = *(int *)puVar1;
              }
              args[8] = iVar7;
              apvStack_1c4[0] = method;
              puVar8 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar2,apvStack_1c4);
              if ((uint)args[3] < 6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((puVar8 == (undefined4 *)0x0) ||
                 (iVar7 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar8), iVar7 != 0)) {
                args[9] = (int)puVar8;
                if ((uint)args[3] < 7) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                puVar1 = PTR_DAT_0127d0ec;
                if (*(undefined4 **)PTR_DAT_0127d0ec == (undefined4 *)0x0) {
                  iVar7 = 0;
                }
                else {
                  iVar7 = func_0x00e87760(*(undefined4 *)(*args + 0x18),
                                          **(undefined4 **)PTR_DAT_0127d0ec);
                  if (iVar7 != 1) goto LAB_00082206;
                  iVar7 = *(int *)puVar1;
                }
                args[10] = iVar7;
                puVar1 = PTR_DAT_0127c378;
                puVar8 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,auStack_1c8);
                if ((uint)args[3] < 8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((puVar8 == (undefined4 *)0x0) ||
                   (iVar7 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar8), iVar7 != 0)) {
                  args[0xb] = (int)puVar8;
                  if ((uint)args[3] < 9) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  puVar3 = PTR_DAT_0127d0f0;
                  if (*(undefined4 **)PTR_DAT_0127d0f0 == (undefined4 *)0x0) {
                    iVar7 = 0;
                  }
                  else {
                    iVar7 = func_0x00e87760(*(undefined4 *)(*args + 0x18),
                                            **(undefined4 **)PTR_DAT_0127d0f0);
                    if (iVar7 != 1) goto LAB_00082206;
                    iVar7 = *(int *)puVar3;
                  }
                  args[0xc] = iVar7;
                  puVar8 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar1,auStack_1cc);
                  if ((uint)args[3] < 10) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((puVar8 == (undefined4 *)0x0) ||
                     (iVar7 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar8), iVar7 != 0)) {
                    args[0xd] = (int)puVar8;
                    if ((uint)args[3] < 0xb) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    puVar1 = PTR_DAT_0127d0f4;
                    if (*(undefined4 **)PTR_DAT_0127d0f4 == (undefined4 *)0x0) {
                      iVar7 = 0;
                    }
                    else {
                      iVar7 = func_0x00e87760(*(undefined4 *)(*args + 0x18),
                                              **(undefined4 **)PTR_DAT_0127d0f4);
                      if (iVar7 != 1) goto LAB_00082206;
                      iVar7 = *(int *)puVar1;
                    }
                    args[0xe] = iVar7;
                    pvStack_1d8 = pvStack_dc;
                    uStack_1d4 = uStack_d8;
                    uStack_1d0 = uStack_d4;
                    puVar8 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar2,&pvStack_1d8);
                    if ((uint)args[3] < 0xc) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if ((puVar8 == (undefined4 *)0x0) ||
                       (iVar7 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar8), iVar7 != 0))
                    {
                      args[0xf] = (int)puVar8;
                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      message = System.String::Concat((void *)0x0,args,(void *)0x0);
                      UnityEngine.Debug::LogWarning((void *)0x0,message,(void *)0x0);
                      return;
                    }
                  }
                }
              }
            }
          }
          goto LAB_00082206;
        }
      }
    }
  }
  func_0x00e899f0();
LAB_00082206:
  func_0x00e89c8c();
  pvVar9 = (void *)func_0x00047c54();
  auVar16._4_12_ = extraout_var;
  auVar16._0_4_ = extraout_s0;
  uStack_2fc = 0;
  uStack_308 = 0;
  uStack_2f4 = 0;
  uStack_300 = 0;
  UVar12.x = extraout_var._8_4_;
  UVar12.y = (float)extraout_s4_09;
  UVar12.z = extraout_s5_09;
  auVar17._0_12_ =
       UnityEngine.Vector3::op_Subtraction(&uStack_314,auVar16._0_12_,UVar12,(void *)0x0);
  auVar17._12_4_ = extraout_s3_13;
  uVar35 = CONCAT44(uVar29,pvStack_28c);
  uVar33 = CONCAT44(uVar27,iStack_290);
  uVar34 = FloatVectorAdd(uVar33,uVar35,2);
  auVar18._4_12_ = auVar17._4_12_;
  auVar18._0_4_ = 0x3f7fbe77;
  uStack_2f4 = uStack_30c;
  uVar32 = FloatVectorMult(uVar34,auVar18._0_8_,2,0x20);
  uStack_2fc = uStack_314;
  auVar19._0_4_ = UnityEngine.Vector3::get_magnitude(auVar18._0_12_,&uStack_2fc);
  auVar19._4_12_ = extraout_var_00;
  bVar10 = bVar10 & 0xf;
  uVar27 = extraout_s4_10;
  fVar28 = extraout_s5_10;
  uVar34 = CONCAT44(extraout_r0_01,extraout_r0_01);
  if ((float)uVar32 < extraout_r0_01) {
    auVar20._0_12_ = UnityEngine.Vector3::get_normalized(auVar19._0_12_,auStack_320);
    auVar20._12_4_ = d;
    auVar21._0_8_ = auVar20._0_8_;
    auVar21._8_8_ = auVar20._8_8_;
    UVar12 = UnityEngine.Vector3::op_Multiply(auStack_32c,auVar21._0_12_,d,(void *)0x0);
    b_08.y = (float)extraout_s4_11;
    b_08.x = (float)extraout_s3_14;
    b_08.z = extraout_s5_11;
    UVar12 = UnityEngine.Vector3::op_Addition(auStack_338,UVar12,b_08,(void *)0x0);
    b_09.y = (float)b_08.y;
    b_09.x = (float)extraout_s3_15;
    b_09.z = b_08.z;
    auVar19._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_344,UVar12,b_09,(void *)0x0);
    auVar19._12_4_ = extraout_s3_16;
    uStack_2f4 = uStack_33c;
    uStack_2fc = uStack_344;
    uVar27 = b_09.y;
    fVar28 = b_09.z;
    uVar34 = uVar32;
  }
  uVar32 = FloatVectorSub(uVar33,uVar35,2,0x20);
  auVar22._4_12_ = auVar19._4_12_;
  auVar22._0_4_ = 0x3f8020c5;
  uVar32 = FloatVectorAbsolute(uVar32,4);
  uVar32 = FloatVectorMult(uVar32,auVar22._0_8_,2,0x20);
  fVar30 = (float)uVar34;
  fVar31 = (float)uVar32;
  if ((char)(bVar10 & 0xf | (byte)(((uint)(fVar30 < fVar31) << 0x1f) >> 0x18) |
             (byte)(((uint)(fVar30 == fVar31) << 0x1e) >> 0x18) |
            (byte)(((uint)(fVar31 <= fVar30) << 0x1d) >> 0x18)) < '\0') {
    auVar23._0_12_ = UnityEngine.Vector3::get_normalized(auVar22._0_12_,auStack_350);
    auVar23._12_4_ = d_00;
    auVar24._0_8_ = auVar23._0_8_;
    auVar24._8_8_ = auVar23._8_8_;
    UVar12 = UnityEngine.Vector3::op_Multiply(auStack_35c,auVar24._0_12_,d_00,(void *)0x0);
    b_10.y = (float)extraout_s4_12;
    b_10.x = (float)extraout_s3_17;
    b_10.z = extraout_s5_12;
    UVar12 = UnityEngine.Vector3::op_Addition(auStack_368,UVar12,b_10,(void *)0x0);
    b_11.y = (float)b_10.y;
    b_11.x = (float)extraout_s3_18;
    b_11.z = b_10.z;
    auVar22._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_374,UVar12,b_11,(void *)0x0);
    auVar22._12_4_ = extraout_s3_19;
    uStack_2f4 = uStack_36c;
    uStack_2fc = uStack_374;
    uVar27 = b_11.y;
    fVar28 = b_11.z;
    uVar34 = uVar32;
  }
  rhs_01.x = auVar22._12_4_;
  rhs_01.y = (float)uVar27;
  rhs_01.z = fVar28;
  UVar12 = UnityEngine.Vector3::Cross(auStack_380,auVar22._0_12_,rhs_01,(void *)0x0);
  rhs_02.y = (float)rhs_01.y;
  rhs_02.x = (float)rhs_01.x;
  rhs_02.z = rhs_01.z;
  UVar12 = UnityEngine.Vector3::Cross(&uStack_38c,UVar12,rhs_02,(void *)0x0);
  uStack_300 = uStack_384;
  uStack_308 = uStack_38c;
  UVar13 = UnityEngine.Vector3::get_normalized(UVar12,auStack_398);
  uVar32 = FloatVectorMult(uVar34,uVar34,2,0x20);
  uVar33 = FloatVectorMult(uVar33,uVar33,2,0x20);
  uVar36 = FloatVectorMult(uVar35,uVar35,2,0x20);
  uVar35 = FloatVectorAdd(uVar33,uVar32,2);
  uVar35 = FloatVectorSub(uVar35,uVar36,2,0x20);
  uVar11 = FloatVectorMult(uVar35,0x3f0000003f000000,2,0x20);
  uVar34 = CONCAT44(uVar29,(float)uVar11 / (float)uVar34);
  a.z = extraout_s3_20;
  a.x = (float)SUB84(uVar11,4);
  a.y = UVar13.z;
  UVar12 = UnityEngine.Vector3::op_Multiply(auStack_3a4,(float)uVar11,a,(void *)0x0);
  b_12.y = (float)extraout_s4_13;
  b_12.x = (float)a.z;
  b_12.z = extraout_s5_13;
  UVar12 = UnityEngine.Vector3::op_Addition(auStack_3b0,UVar12,b_12,(void *)0x0);
  auVar25._0_12_ = UnityEngine.Vector3::get_normalized(UVar12,auStack_3bc);
  auVar25._12_4_ = extraout_s3_21;
  uVar34 = FloatVectorMult(uVar34,uVar34,2,0x20);
  auVar26._8_8_ = auVar25._8_8_;
  auVar26._0_8_ = FloatVectorSub(uVar33,uVar34,2,0x20);
  UVar12 = UnityEngine.Vector3::op_Multiply
                     (auStack_3c8,SQRT((float)auVar26._0_8_),auVar26._4_12_,(void *)0x0);
  b_13.y = (float)extraout_s4_14;
  b_13.x = (float)extraout_s3_22;
  b_13.z = extraout_s5_14;
  UnityEngine.Vector3::op_Addition(pvVar9,UVar12,b_13,(void *)0x0);
  return;
}



// UnityEngine_Vector3_o IK1JointAnalytic__findKnee (IK1JointAnalytic_o* __this, UnityEngine_Vector3_o pHip, UnityEngine_Vector3_o pAnkle, float fThigh, float fShin, UnityEngine_Vector3_o vKneeDir, const MethodInfo* method);
// RVA 0x7e210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
IK1JointAnalytic::findKnee
          (IK1JointAnalytic *__this,UnityEngine_Vector3 pHip,UnityEngine_Vector3 pAnkle,float fThigh
          ,float fShin,UnityEngine_Vector3 vKneeDir,void *method)

{
  float extraout_r0;
  undefined8 uVar1;
  undefined8 uVar2;
  UnityEngine_Vector3 UVar3;
  undefined8 extraout_var;
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 __this_01;
  float fVar4;
  float fVar5;
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float d_00;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 uVar6;
  undefined4 extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 uVar7;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float fVar8;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined8 unaff_d8;
  undefined4 uVar9;
  undefined8 unaff_d9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 rhs_00;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined1 auStack_128 [12];
  undefined1 auStack_11c [12];
  undefined1 auStack_110 [12];
  undefined1 auStack_104 [12];
  undefined1 auStack_f8 [12];
  undefined8 uStack_ec;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [12];
  undefined8 uStack_d4;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [12];
  undefined1 auStack_bc [12];
  undefined1 auStack_b0 [12];
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  undefined1 auStack_98 [12];
  undefined1 auStack_8c [12];
  undefined1 auStack_80 [12];
  undefined8 uStack_74;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined8 uStack_5c;
  undefined4 uStack_54;
  
  uStack_5c = 0;
  uStack_68 = 0;
  uStack_54 = 0;
  uStack_60 = 0;
  UVar3 = UnityEngine.Vector3::op_Subtraction(&uStack_74,pHip,pAnkle,(void *)0x0);
  uVar9 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  uVar13 = CONCAT44(uVar9,in_stack_00000014);
  uVar11 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),in_stack_00000010);
  uVar12 = FloatVectorAdd(uVar11,uVar13,2);
  UVar3.x = 0.999;
  uStack_54 = uStack_6c;
  uVar10 = FloatVectorMult(uVar12,UVar3._0_8_,2,0x20);
  uStack_5c = uStack_74;
  __this_00.x = UnityEngine.Vector3::get_magnitude(UVar3,&uStack_5c);
  __this_00.y = (float)(int)extraout_var;
  __this_00.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  uVar6 = extraout_s3;
  uVar7 = extraout_s4;
  fVar8 = extraout_s5;
  uVar12 = CONCAT44(extraout_r0,extraout_r0);
  if ((float)uVar10 < extraout_r0) {
    UVar3 = UnityEngine.Vector3::get_normalized(__this_00,auStack_80);
    UVar3 = UnityEngine.Vector3::op_Multiply(auStack_8c,UVar3,d,(void *)0x0);
    b.y = (float)extraout_s4_00;
    b.x = (float)extraout_s3_00;
    b.z = extraout_s5_00;
    UVar3 = UnityEngine.Vector3::op_Addition(auStack_98,UVar3,b,(void *)0x0);
    b_00.y = (float)b.y;
    b_00.x = (float)extraout_s3_01;
    b_00.z = b.z;
    __this_00 = UnityEngine.Vector3::op_Subtraction(&uStack_a4,UVar3,b_00,(void *)0x0);
    uStack_54 = uStack_9c;
    uStack_5c = uStack_a4;
    uVar6 = extraout_s3_02;
    uVar7 = b_00.y;
    fVar8 = b_00.z;
    uVar12 = uVar10;
  }
  uVar10 = FloatVectorSub(uVar11,uVar13,2,0x20);
  __this_01._4_8_ = __this_00._4_8_;
  __this_01.x = 1.001;
  uVar10 = FloatVectorAbsolute(uVar10,4);
  uVar10 = FloatVectorMult(uVar10,__this_01._0_8_,2,0x20);
  if ((float)uVar12 < (float)uVar10) {
    UVar3 = UnityEngine.Vector3::get_normalized(__this_01,auStack_b0);
    UVar3 = UnityEngine.Vector3::op_Multiply(auStack_bc,UVar3,d_00,(void *)0x0);
    b_01.y = (float)extraout_s4_01;
    b_01.x = (float)extraout_s3_03;
    b_01.z = extraout_s5_01;
    UVar3 = UnityEngine.Vector3::op_Addition(auStack_c8,UVar3,b_01,(void *)0x0);
    b_02.y = (float)b_01.y;
    b_02.x = (float)extraout_s3_04;
    b_02.z = b_01.z;
    __this_01 = UnityEngine.Vector3::op_Subtraction(&uStack_d4,UVar3,b_02,(void *)0x0);
    uStack_54 = uStack_cc;
    uStack_5c = uStack_d4;
    uVar6 = extraout_s3_05;
    uVar7 = b_02.y;
    fVar8 = b_02.z;
    uVar12 = uVar10;
  }
  rhs.y = (float)uVar7;
  rhs.x = (float)uVar6;
  rhs.z = fVar8;
  UVar3 = UnityEngine.Vector3::Cross(auStack_e0,__this_01,rhs,(void *)0x0);
  rhs_00.y = (float)rhs.y;
  rhs_00.x = (float)extraout_s3_06;
  rhs_00.z = rhs.z;
  UVar3 = UnityEngine.Vector3::Cross(&uStack_ec,UVar3,rhs_00,(void *)0x0);
  uStack_60 = uStack_e4;
  uStack_68 = uStack_ec;
  UVar3 = UnityEngine.Vector3::get_normalized(UVar3,auStack_f8);
  uVar10 = FloatVectorMult(uVar12,uVar12,2,0x20);
  uVar11 = FloatVectorMult(uVar11,uVar11,2,0x20);
  uVar14 = FloatVectorMult(uVar13,uVar13,2,0x20);
  uVar13 = FloatVectorAdd(uVar11,uVar10,2);
  uVar13 = FloatVectorSub(uVar13,uVar14,2,0x20);
  fVar4 = UVar3.z;
  uVar1 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
  uVar12 = CONCAT44(uVar9,(float)uVar1 / (float)uVar12);
  a.z = extraout_s3_07;
  a.x = (float)SUB84(uVar1,4);
  a.y = fVar4;
  UVar3 = UnityEngine.Vector3::op_Multiply(auStack_104,(float)uVar1,a,(void *)0x0);
  b_03.y = (float)extraout_s4_02;
  b_03.x = (float)a.z;
  b_03.z = extraout_s5_02;
  UVar3 = UnityEngine.Vector3::op_Addition(auStack_110,UVar3,b_03,(void *)0x0);
  UVar3 = UnityEngine.Vector3::get_normalized(UVar3,auStack_11c);
  uVar12 = FloatVectorMult(uVar12,uVar12,2,0x20);
  fVar5 = UVar3.z;
  uVar2 = FloatVectorSub(uVar11,uVar12,2,0x20);
  a_00.z = extraout_s3_08;
  a_00.x = (float)SUB84(uVar2,4);
  a_00.y = fVar5;
  UVar3 = UnityEngine.Vector3::op_Multiply(auStack_128,SQRT((float)uVar2),a_00,(void *)0x0);
  b_04.y = (float)extraout_s4_03;
  b_04.x = (float)a_00.z;
  b_04.z = extraout_s5_03;
  UVar3 = UnityEngine.Vector3::op_Addition(__this,UVar3,b_04,(void *)0x0);
  return UVar3;
}



