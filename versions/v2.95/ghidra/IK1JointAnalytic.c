// IK1JointAnalytic - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void IK1JointAnalytic___ctor (IK1JointAnalytic_o* __this, const MethodInfo* method);
// RVA 0x71060

void IK1JointAnalytic::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0x3a83126f;
  return;
}



// void IK1JointAnalytic__Solve (IK1JointAnalytic_o* __this, UnityEngine_Transform_array* bones, UnityEngine_Vector3_o target, const MethodInfo* method);
// RVA 0x7d9e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void IK1JointAnalytic::Solve
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  float fVar11;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  undefined4 in_fpscr;
  byte bVar16;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined1 auStack_3c8 [12];
  undefined4 auStack_3bc [3];
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined1 auStack_3a4 [12];
  undefined4 auStack_398 [3];
  undefined8 uStack_38c;
  undefined4 uStack_384;
  undefined1 auStack_380 [12];
  undefined8 uStack_374;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined1 auStack_35c [12];
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined8 uStack_344;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined1 auStack_32c [12];
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined8 uStack_314;
  undefined4 uStack_30c;
  undefined8 uStack_308;
  undefined4 uStack_300;
  undefined8 uStack_2fc;
  undefined4 uStack_2f4;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined1 auStack_228 [16];
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined1 auStack_208 [12];
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined1 auStack_1f0 [12];
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined8 uStack_1ac;
  undefined8 uStack_1a4;
  undefined8 uStack_19c;
  undefined8 uStack_194;
  undefined4 auStack_18c [2];
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_170;
  undefined1 auStack_16c [12];
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_154 [12];
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined8 uStack_124;
  undefined4 uStack_11c;
  undefined1 auStack_118 [12];
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined1 auStack_f4 [12];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [12];
  undefined1 auStack_c4 [12];
  undefined1 auStack_b8 [12];
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_70 [12];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  
  bVar16 = (byte)((uint)in_fpscr >> 0x18);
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
  if (param_2 != 0) {
    uVar6 = *(uint *)(param_2 + 0xc);
    if (uVar6 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar6 = *(uint *)(param_2 + 0xc);
    }
    iVar15 = *(int *)(param_2 + 0x10);
    if (uVar6 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar6 = *(uint *)(param_2 + 0xc);
    }
    iVar14 = *(int *)(param_2 + 0x14);
    if (uVar6 < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar12 = *(int *)(param_2 + 0x18);
    if ((iVar12 != 0) && (UnityEngine.Transform::get_position(&uStack_64,iVar12,0), iVar15 != 0)) {
      UnityEngine.Transform::get_position(auStack_70,iVar15,0);
      UnityEngine.Vector3::op_Subtraction(&uStack_7c,0,uStack_64,uStack_60);
      UnityEngine.Transform::get_position(&uStack_88,iVar12,0);
      UnityEngine.Transform::get_position(&uStack_94,iVar15,0);
      uStack_29c = uStack_94;
      uStack_298 = uStack_90;
      uStack_290 = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_a0,0,uStack_88,uStack_84);
      UnityEngine.Transform::get_position(&uStack_ac,iVar12,0);
      if (iVar14 != 0) {
        UnityEngine.Transform::get_position(auStack_b8,iVar14,0);
        UnityEngine.Vector3::op_Subtraction(auStack_c4,0,uStack_ac,uStack_a8);
        UnityEngine.Vector3::Cross(auStack_d0,0,uStack_a0,uStack_9c);
        UnityEngine.Vector3::Cross(&uStack_dc,0,uStack_7c,uStack_78);
        UnityEngine.Transform::get_position(&uStack_e8,iVar14,0);
        UnityEngine.Transform::get_position(auStack_f4,iVar15,0);
        UnityEngine.Vector3::op_Subtraction(&uStack_100,0,uStack_e8,uStack_e4);
        uStack_44 = uStack_f8;
        uStack_4c = uStack_100;
        uVar5 = UnityEngine.Vector3::get_magnitude(&uStack_4c,0);
        UnityEngine.Transform::get_position(&uStack_10c,iVar12,0);
        UnityEngine.Transform::get_position(auStack_118,iVar14,0);
        UnityEngine.Vector3::op_Subtraction(&uStack_124,0,uStack_10c,uStack_108);
        uStack_50 = uStack_11c;
        uStack_58 = uStack_124;
        uVar7 = UnityEngine.Vector3::get_magnitude(&uStack_58,0);
        UnityEngine.Transform::get_position(&uStack_130,iVar15,0);
        uStack_284 = uStack_d8;
        findKnee(&uStack_13c,param_4,uStack_130,uStack_12c);
        UnityEngine.Transform::get_position(&uStack_148,iVar14,0);
        UnityEngine.Transform::get_position(auStack_154,iVar15,0);
        UnityEngine.Vector3::op_Subtraction(&uStack_160,0,uStack_148,uStack_144);
        UnityEngine.Vector3::op_Subtraction(auStack_16c,0,uStack_13c,uStack_138);
        UnityEngine.Quaternion::FromToRotation(&uStack_17c,0,uStack_160,uStack_15c);
        UnityEngine.Transform::get_rotation(auStack_18c,iVar15,0);
        uStack_29c = uStack_170;
        uStack_298 = auStack_18c[0];
        uStack_290 = uStack_184;
        uStack_28c = uStack_180;
        uStack_288 = 0;
        UnityEngine.Quaternion::op_Multiply(&uStack_19c,0,uStack_17c,uStack_178);
        iVar8 = System.Single::IsNaN(0,(int)uStack_19c,0);
        if (iVar8 != 1) {
          UnityEngine.Transform::set_rotation
                    (extraout_s0,iVar15,(int)uStack_19c,(int)((ulonglong)uStack_19c >> 0x20),
                     (int)uStack_194);
          UnityEngine.Transform::get_position(&uStack_1e4,iVar12,0);
          UnityEngine.Transform::get_position(auStack_1f0,iVar14,0);
          UnityEngine.Vector3::op_Subtraction(&uStack_1fc,0,uStack_1e4,uStack_1e0);
          UnityEngine.Vector3::op_Subtraction(auStack_208,0,param_3,param_4);
          UnityEngine.Quaternion::FromToRotation(&uStack_218,0,uStack_1fc,uStack_1f8);
          UnityEngine.Transform::get_rotation(auStack_228,iVar14,0);
          UnityEngine.Quaternion::op_Multiply(&uStack_238,0,uStack_218,uStack_214);
          UnityEngine.Transform::set_rotation(iVar14,uStack_238,uStack_234,uStack_230);
          return;
        }
        uVar13 = *(undefined4 *)PTR_DAT_0127c370;
        func_0x00e87108(uVar13);
        piVar9 = (int *)func_0x00e860a0(uVar13,0xc);
        if (piVar9 != (int *)0x0) {
          if (piVar9[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar2 = PTR_DAT_0127d0e0;
          unaff_d9 = CONCAT44(uVar5,uVar5);
          unaff_d8 = CONCAT44(uVar7,uVar7);
          if (*(undefined4 **)PTR_DAT_0127d0e0 == (undefined4 *)0x0) {
            iVar15 = 0;
          }
          else {
            iVar15 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127d0e0);
            if (iVar15 != 1) goto LAB_00082206;
            iVar15 = *(int *)puVar2;
          }
          piVar9[4] = iVar15;
          uStack_1ac = uStack_19c;
          uStack_1a4 = uStack_194;
          puVar10 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cc6c);
          if ((uint)piVar9[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((puVar10 == (undefined4 *)0x0) ||
             (iVar15 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar10), iVar15 != 0)) {
            piVar9[5] = (int)puVar10;
            if ((uint)piVar9[3] < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar2 = PTR_DAT_0127d0e4;
            if (*(undefined4 **)PTR_DAT_0127d0e4 == (undefined4 *)0x0) {
              iVar15 = 0;
            }
            else {
              iVar15 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),
                                       **(undefined4 **)PTR_DAT_0127d0e4);
              if (iVar15 != 1) goto LAB_00082206;
              iVar15 = *(int *)puVar2;
            }
            piVar9[6] = iVar15;
            puVar2 = PTR_DAT_0127cd1c;
            uStack_1b8 = uStack_130;
            uStack_1b4 = uStack_12c;
            uStack_1b0 = uStack_128;
            puVar10 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cd1c,&uStack_1b8);
            if ((uint)piVar9[3] < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((puVar10 == (undefined4 *)0x0) ||
               (iVar15 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar10), iVar15 != 0)) {
              piVar9[7] = (int)puVar10;
              if ((uint)piVar9[3] < 5) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              puVar1 = PTR_DAT_0127d0e8;
              if (*(undefined4 **)PTR_DAT_0127d0e8 == (undefined4 *)0x0) {
                iVar15 = 0;
              }
              else {
                iVar15 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),
                                         **(undefined4 **)PTR_DAT_0127d0e8);
                if (iVar15 != 1) goto LAB_00082206;
                iVar15 = *(int *)puVar1;
              }
              piVar9[8] = iVar15;
              uStack_1bc = param_5;
              uStack_1c4 = param_3;
              uStack_1c0 = param_4;
              puVar10 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar2,&uStack_1c4);
              uVar13 = extraout_s0_00;
              if ((uint)piVar9[3] < 6) {
                func_0x00e89b48();
                uVar13 = func_0x00e89944();
              }
              if ((puVar10 == (undefined4 *)0x0) ||
                 (iVar15 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar10),
                 uVar13 = extraout_s0_01, iVar15 != 0)) {
                piVar9[9] = (int)puVar10;
                if ((uint)piVar9[3] < 7) {
                  func_0x00e89b48();
                  uVar13 = func_0x00e89944();
                }
                puVar1 = PTR_DAT_0127d0ec;
                if (*(undefined4 **)PTR_DAT_0127d0ec == (undefined4 *)0x0) {
                  iVar15 = 0;
                }
                else {
                  iVar15 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),
                                           **(undefined4 **)PTR_DAT_0127d0ec);
                  if (iVar15 != 1) goto LAB_00082206;
                  iVar15 = *(int *)puVar1;
                  uVar13 = extraout_s0_02;
                }
                piVar9[10] = iVar15;
                puVar1 = PTR_DAT_0127c378;
                uStack_1c8 = uVar5;
                puVar10 = (undefined4 *)
                          func_0x00e91990(uVar13,*(undefined4 *)PTR_DAT_0127c378,&uStack_1c8);
                uVar5 = extraout_s0_03;
                if ((uint)piVar9[3] < 8) {
                  func_0x00e89b48();
                  uVar5 = func_0x00e89944();
                }
                if ((puVar10 == (undefined4 *)0x0) ||
                   (iVar15 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar10),
                   uVar5 = extraout_s0_04, iVar15 != 0)) {
                  piVar9[0xb] = (int)puVar10;
                  if ((uint)piVar9[3] < 9) {
                    func_0x00e89b48();
                    uVar5 = func_0x00e89944();
                  }
                  puVar3 = PTR_DAT_0127d0f0;
                  if (*(undefined4 **)PTR_DAT_0127d0f0 == (undefined4 *)0x0) {
                    iVar15 = 0;
                  }
                  else {
                    iVar15 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),
                                             **(undefined4 **)PTR_DAT_0127d0f0);
                    if (iVar15 != 1) goto LAB_00082206;
                    iVar15 = *(int *)puVar3;
                    uVar5 = extraout_s0_05;
                  }
                  piVar9[0xc] = iVar15;
                  uStack_1cc = uVar7;
                  puVar10 = (undefined4 *)func_0x00e91990(uVar5,*(undefined4 *)puVar1,&uStack_1cc);
                  if ((uint)piVar9[3] < 10) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((puVar10 == (undefined4 *)0x0) ||
                     (iVar15 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar10),
                     iVar15 != 0)) {
                    piVar9[0xd] = (int)puVar10;
                    if ((uint)piVar9[3] < 0xb) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    puVar1 = PTR_DAT_0127d0f4;
                    if (*(undefined4 **)PTR_DAT_0127d0f4 == (undefined4 *)0x0) {
                      iVar15 = 0;
                    }
                    else {
                      iVar15 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),
                                               **(undefined4 **)PTR_DAT_0127d0f4);
                      if (iVar15 != 1) goto LAB_00082206;
                      iVar15 = *(int *)puVar1;
                    }
                    piVar9[0xe] = iVar15;
                    uStack_1d8 = uStack_dc;
                    uStack_1d4 = uStack_d8;
                    uStack_1d0 = uStack_d4;
                    puVar10 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar2,&uStack_1d8);
                    if ((uint)piVar9[3] < 0xc) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if ((puVar10 == (undefined4 *)0x0) ||
                       (iVar15 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar10),
                       iVar15 != 0)) {
                      piVar9[0xf] = (int)puVar10;
                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      uVar5 = System.String::Concat(0,piVar9,0);
                      UnityEngine.Debug::LogWarning(0,uVar5,0);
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
  uVar7 = func_0x00047c54();
  uStack_2fc = 0;
  uStack_308 = 0;
  uStack_2f4 = 0;
  uStack_300 = 0;
  uStack_2f0 = unaff_d8;
  uStack_2e8 = unaff_d9;
  UnityEngine.Vector3::op_Subtraction(&uStack_314,0,uStack_29c,uStack_298);
  uVar13 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  uVar21 = CONCAT44(uVar13,uStack_28c);
  uVar19 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_290);
  uVar20 = FloatVectorAdd(uVar19,uVar21,2);
  uStack_2f4 = uStack_30c;
  uVar18 = FloatVectorMult(uVar20,CONCAT44(extraout_s1,_UNK_00082498),2,0x20);
  uStack_2fc = uStack_314;
  fVar11 = (float)UnityEngine.Vector3::get_magnitude(&uStack_2fc,0);
  bVar16 = bVar16 & 0xf;
  uVar20 = CONCAT44(fVar11,fVar11);
  uVar5 = extraout_s1_00;
  if ((float)uVar18 < fVar11) {
    uVar5 = UnityEngine.Vector3::get_normalized(&uStack_320,&uStack_2fc,0);
    UnityEngine.Vector3::op_Multiply(uVar5,auStack_32c,0,uStack_320,uStack_31c);
    UnityEngine.Vector3::op_Addition(&uStack_338,0,extraout_r2,extraout_r3);
    UnityEngine.Vector3::op_Subtraction(&uStack_344,0,uStack_338,uStack_334);
    uStack_2f4 = uStack_33c;
    uStack_2fc = uStack_344;
    uVar20 = uVar18;
    uVar5 = extraout_s1_01;
  }
  uVar18 = FloatVectorSub(uVar19,uVar21,2,0x20);
  uVar18 = FloatVectorAbsolute(uVar18,4);
  uVar18 = FloatVectorMult(uVar18,CONCAT44(uVar5,_UNK_0008249c),2,0x20);
  fVar11 = (float)uVar20;
  fVar17 = (float)uVar18;
  if ((char)(bVar16 & 0xf | (byte)(((uint)(fVar11 < fVar17) << 0x1f) >> 0x18) |
             (byte)(((uint)(fVar11 == fVar17) << 0x1e) >> 0x18) |
            (byte)(((uint)(fVar17 <= fVar11) << 0x1d) >> 0x18)) < '\0') {
    uVar5 = UnityEngine.Vector3::get_normalized(&uStack_350,&uStack_2fc,0,uStack_284);
    UnityEngine.Vector3::op_Multiply(uVar5,auStack_35c,0,uStack_350,uStack_34c);
    UnityEngine.Vector3::op_Addition(&uStack_368,0,extraout_r2,extraout_r3);
    UnityEngine.Vector3::op_Subtraction(&uStack_374,0,uStack_368,uStack_364);
    uStack_2f4 = uStack_36c;
    uStack_2fc = uStack_374;
    uVar20 = uVar18;
  }
  uVar5 = (undefined4)uStack_2fc;
  uVar4 = uStack_2fc._4_4_;
  UnityEngine.Vector3::Cross(auStack_380,0,uStack_288,uStack_284);
  UnityEngine.Vector3::Cross(&uStack_38c,0,uVar5,uVar4);
  uStack_300 = uStack_384;
  uStack_308 = uStack_38c;
  UnityEngine.Vector3::get_normalized(auStack_398,&uStack_2fc,0);
  uVar18 = FloatVectorMult(uVar20,uVar20,2,0x20);
  uVar19 = FloatVectorMult(uVar19,uVar19,2,0x20);
  uVar22 = FloatVectorMult(uVar21,uVar21,2,0x20);
  uVar21 = FloatVectorAdd(uVar19,uVar18,2);
  uVar21 = FloatVectorSub(uVar21,uVar22,2,0x20);
  uVar21 = FloatVectorMult(uVar21,0x3f0000003f000000,2,0x20);
  fVar11 = (float)uVar21 / (float)uVar20;
  uVar20 = CONCAT44(uVar13,fVar11);
  UnityEngine.Vector3::op_Multiply(auStack_3a4,0,fVar11,auStack_398[0]);
  UnityEngine.Vector3::op_Addition(&uStack_3b0,0,extraout_r2,extraout_r3);
  UnityEngine.Vector3::get_normalized(auStack_3bc,&uStack_308,0);
  uVar20 = FloatVectorMult(uVar20,uVar20,2,0x20);
  uVar20 = FloatVectorSub(uVar19,uVar20,2,0x20);
  UnityEngine.Vector3::op_Multiply(auStack_3c8,0,SQRT((float)uVar20),auStack_3bc[0]);
  UnityEngine.Vector3::op_Addition(uVar7,0,uStack_3b0,uStack_3ac);
  return;
}



// UnityEngine_Vector3_o IK1JointAnalytic__findKnee (IK1JointAnalytic_o* __this, UnityEngine_Vector3_o pHip, UnityEngine_Vector3_o pAnkle, float fThigh, float fShin, UnityEngine_Vector3_o vKneeDir, const MethodInfo* method);
// RVA 0x7e210

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void IK1JointAnalytic::findKnee
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
               undefined4 param_13)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 unaff_d8;
  undefined4 uVar5;
  undefined8 unaff_d9;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined8 uStack_ec;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined8 uStack_d4;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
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
  UnityEngine.Vector3::op_Subtraction
            (&uStack_74,0,param_6,param_7,param_8,param_3,param_4,param_5,0);
  uVar5 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  uVar9 = CONCAT44(uVar5,param_10);
  uVar7 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),param_9);
  uVar8 = FloatVectorAdd(uVar7,uVar9,2);
  uStack_54 = uStack_6c;
  uVar6 = FloatVectorMult(uVar8,CONCAT44(extraout_s1,_UNK_00082498),2,0x20);
  uStack_5c = uStack_74;
  fVar3 = (float)UnityEngine.Vector3::get_magnitude(&uStack_5c,0);
  uVar8 = CONCAT44(fVar3,fVar3);
  uVar4 = extraout_s1_00;
  if ((float)uVar6 < fVar3) {
    uVar4 = UnityEngine.Vector3::get_normalized(&uStack_80,&uStack_5c,0);
    UnityEngine.Vector3::op_Multiply
              (uVar4,&uStack_8c,0,uStack_80,uStack_7c,uStack_78,(float)uVar6,0);
    UnityEngine.Vector3::op_Addition
              (&uStack_98,0,param_3,param_4,param_5,uStack_8c,uStack_88,uStack_84,0);
    UnityEngine.Vector3::op_Subtraction
              (&uStack_a4,0,uStack_98,uStack_94,uStack_90,param_3,param_4,param_5,0);
    uStack_54 = uStack_9c;
    uStack_5c = uStack_a4;
    uVar8 = uVar6;
    uVar4 = extraout_s1_01;
  }
  uVar6 = FloatVectorSub(uVar7,uVar9,2,0x20);
  uVar6 = FloatVectorAbsolute(uVar6,4);
  uVar6 = FloatVectorMult(uVar6,CONCAT44(uVar4,_UNK_0008249c),2,0x20);
  if ((float)uVar8 < (float)uVar6) {
    uVar4 = UnityEngine.Vector3::get_normalized(&uStack_b0,&uStack_5c,0,param_12);
    UnityEngine.Vector3::op_Multiply
              (uVar4,&uStack_bc,0,uStack_b0,uStack_ac,uStack_a8,(float)uVar6,0);
    UnityEngine.Vector3::op_Addition
              (&uStack_c8,0,param_3,param_4,param_5,uStack_bc,uStack_b8,uStack_b4,0);
    UnityEngine.Vector3::op_Subtraction
              (&uStack_d4,0,uStack_c8,uStack_c4,uStack_c0,param_3,param_4,param_5,0);
    uStack_54 = uStack_cc;
    uStack_5c = uStack_d4;
    uVar8 = uVar6;
  }
  uVar2 = uStack_54;
  uVar4 = (undefined4)uStack_5c;
  uVar1 = uStack_5c._4_4_;
  UnityEngine.Vector3::Cross
            (&uStack_e0,0,param_11,param_12,param_13,(undefined4)uStack_5c,uStack_5c._4_4_,uStack_54
             ,0);
  UnityEngine.Vector3::Cross(&uStack_ec,0,uVar4,uVar1,uVar2,uStack_e0,uStack_dc,uStack_d8,0);
  uStack_60 = uStack_e4;
  uStack_68 = uStack_ec;
  UnityEngine.Vector3::get_normalized(&uStack_f8,&uStack_5c,0);
  uVar6 = FloatVectorMult(uVar8,uVar8,2,0x20);
  uVar7 = FloatVectorMult(uVar7,uVar7,2,0x20);
  uVar10 = FloatVectorMult(uVar9,uVar9,2,0x20);
  uVar9 = FloatVectorAdd(uVar7,uVar6,2);
  uVar9 = FloatVectorSub(uVar9,uVar10,2,0x20);
  uVar9 = FloatVectorMult(uVar9,0x3f0000003f000000,2,0x20);
  fVar3 = (float)uVar9 / (float)uVar8;
  uVar8 = CONCAT44(uVar5,fVar3);
  UnityEngine.Vector3::op_Multiply(&uStack_104,0,fVar3,uStack_f8,uStack_f4,uStack_f0,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_110,0,param_3,param_4,param_5,uStack_104,uStack_100,uStack_fc,0);
  UnityEngine.Vector3::get_normalized(&uStack_11c,&uStack_68,0);
  uVar8 = FloatVectorMult(uVar8,uVar8,2,0x20);
  uVar8 = FloatVectorSub(uVar7,uVar8,2,0x20);
  UnityEngine.Vector3::op_Multiply
            (&uStack_128,0,SQRT((float)uVar8),uStack_11c,uStack_118,uStack_114,0);
  UnityEngine.Vector3::op_Addition
            (param_1,0,uStack_110,uStack_10c,uStack_108,uStack_128,uStack_124,uStack_120,0);
  return;
}



