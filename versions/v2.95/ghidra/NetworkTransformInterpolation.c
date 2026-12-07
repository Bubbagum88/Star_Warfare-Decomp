// NetworkTransformInterpolation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void NetworkTransformInterpolation___ctor (NetworkTransformInterpolation_o* __this, RemotePlayer_o* remotePlayer, const MethodInfo* method);
// RVA 0x70448

void NetworkTransformInterpolation::_ctor(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined8 uStack_24;
  undefined4 uStack_1c;
  
  if (cRam0141c4e8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127cc04;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x104);
    *(undefined4 *)PTR_DAT_0127cc04 = uVar1;
    cRam0141c4e8 = '\x01';
  }
  func_0x00e87108(uVar1);
  uVar1 = func_0x00e860a0(uVar1,0x32);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  UnityEngine.Vector3::get_zero(&uStack_24,0,0);
  *(undefined4 *)(param_1 + 0x20) = uStack_1c;
  *(undefined8 *)(param_1 + 0x18) = uStack_24;
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 0x24) = param_2;
  return;
}



// void NetworkTransformInterpolation__SetTransform (NetworkTransformInterpolation_o* __this, UnityEngine_Transform_o* transform, const MethodInfo* method);
// RVA 0x704cc

void NetworkTransformInterpolation::SetTransform(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}



// void NetworkTransformInterpolation__ReceiveTransform (NetworkTransformInterpolation_o* __this, NetworkTransform_o* nTrans, const MethodInfo* method);
// RVA 0x704d0

void NetworkTransformInterpolation::ReceiveTransform(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  
  piVar4 = *(int **)(param_1 + 0xc);
  if (piVar4 != (int *)0x0) {
    uVar2 = piVar4[3];
    do {
      uVar5 = uVar2 - 1;
      if ((int)uVar5 < 1) goto LAB_00074540;
      if ((uint)piVar4[3] <= uVar2 - 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((uint)piVar4[3] <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((undefined4 *)piVar4[uVar2 + 2] == (undefined4 *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = func_0x00e87760(*(undefined4 *)(*piVar4 + 0x18),*(undefined4 *)piVar4[uVar2 + 2]);
        if (iVar1 != 1) goto LAB_000745da;
        iVar1 = piVar4[uVar2 + 2];
      }
      piVar4[uVar2 + 3] = iVar1;
      piVar4 = *(int **)(param_1 + 0xc);
      uVar2 = uVar5;
    } while (piVar4 != (int *)0x0);
  }
  func_0x00e899f0();
LAB_00074540:
  if (piVar4[3] == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar1 = func_0x00e87760(*(undefined4 *)(*piVar4 + 0x18),*param_2), iVar1 == 0)) {
LAB_000745da:
    func_0x00e89c8c();
    iVar1 = func_0x00047c54();
    if (cRam0141c4ec == '\x01') {
      uVar3 = *(undefined4 *)PTR_DAT_0127cc04;
    }
    else {
      uVar3 = func_0x00e8e7f8(0x104);
      *(undefined4 *)PTR_DAT_0127cc04 = uVar3;
      cRam0141c4ec = '\x01';
    }
    *(undefined4 *)(iVar1 + 0x14) = 0;
    func_0x00e87108(uVar3);
    uVar3 = func_0x00e860a0(uVar3,0x32);
    *(undefined4 *)(iVar1 + 0xc) = uVar3;
    return;
  }
  piVar4[4] = (int)param_2;
  if (*(int *)(param_1 + 0xc) == 0) {
LAB_000745d0:
    func_0x00e899f0();
  }
  else {
    iVar1 = UnityEngine.Mathf::Min
                      (0,*(int *)(param_1 + 0x14) + 1,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc)
                       ,0);
    *(int *)(param_1 + 0x14) = iVar1;
    uVar2 = 0;
    while ((int)uVar2 < iVar1 + -1) {
      iVar1 = *(int *)(param_1 + 0xc);
      if (iVar1 == 0) goto LAB_000745d0;
      if (*(uint *)(iVar1 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      bVar6 = *(int *)(iVar1 + uVar2 * 4 + 0x10) == 0;
      if (!bVar6) {
        piVar4 = *(int **)(param_1 + 0xc);
      }
      if (bVar6 || piVar4 == (int *)0x0) goto LAB_000745d0;
      if ((uint)piVar4[3] <= uVar2 + 1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (piVar4[uVar2 + 5] == 0) goto LAB_000745d0;
      uVar2 = uVar2 + 1;
      iVar1 = *(int *)(param_1 + 0x14);
    }
  }
  return;
}



// void NetworkTransformInterpolation__Clear (NetworkTransformInterpolation_o* __this, const MethodInfo* method);
// RVA 0x705e4

void NetworkTransformInterpolation::Clear(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141c4ec == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127cc04;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x104);
    *(undefined4 *)PTR_DAT_0127cc04 = uVar1;
    cRam0141c4ec = '\x01';
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  func_0x00e87108(uVar1);
  uVar1 = func_0x00e860a0(uVar1,0x32);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return;
}



// void NetworkTransformInterpolation__Loop (NetworkTransformInterpolation_o* __this, const MethodInfo* method);
// RVA 0x7063c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NetworkTransformInterpolation::Loop(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar8;
  undefined4 *puVar9;
  int unaff_r5;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  uint in_fpscr;
  int extraout_s0;
  int iVar14;
  undefined4 uVar15;
  float fVar16;
  double dVar17;
  double dVar18;
  undefined8 uVar19;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined1 auStack_294 [8];
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 auStack_278 [3];
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined1 auStack_250 [12];
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined8 uStack_214;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined1 auStack_1e4 [12];
  undefined1 auStack_1d8 [12];
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined8 uStack_1c0;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined1 auStack_1a4 [8];
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 auStack_188 [3];
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined8 uStack_16c;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 auStack_150 [8];
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 auStack_134 [3];
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined1 auStack_10c [12];
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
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
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  
  if (cRam0141c4f0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar2;
    cRam0141c4f0 = '\x01';
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4c = 0;
  uStack_44 = 0;
  uStack_ac = 0;
  uStack_5c = 0;
  uStack_6c = 0;
  uStack_7c = 0;
  uStack_8c = 0;
  uStack_9c = 0;
  if (*(int *)(param_1 + 0x14) == 0) {
    return;
  }
  uStack_98 = uStack_a8;
  uStack_94 = uStack_a4;
  uStack_90 = uStack_a0;
  uStack_88 = uStack_a8;
  uStack_84 = uStack_a4;
  uStack_80 = uStack_a0;
  uStack_78 = uStack_a8;
  uStack_74 = uStack_a4;
  uStack_70 = uStack_a0;
  uStack_68 = uStack_a8;
  uStack_64 = uStack_a4;
  uStack_60 = uStack_a0;
  uStack_58 = uStack_a8;
  uStack_54 = uStack_a4;
  uStack_50 = uStack_a0;
  iVar3 = TimeManager::GetInstance(0,0);
  if (iVar3 == 0) goto LAB_00074fb0;
  iVar3 = TimeManager::get_NetworkTime(iVar3,0);
  iVar4 = TimeManager::GetInstance(0,0);
  if (iVar4 != 0) {
    unaff_r5 = *(int *)(param_1 + 0xc);
  }
  if (iVar4 == 0 || unaff_r5 == 0) goto LAB_00074fb0;
  iVar4 = *(int *)(iVar4 + 0x70);
  if (*(int *)(unaff_r5 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)(unaff_r5 + 0x10) == 0) goto LAB_00074fb0;
  iVar4 = iVar3 - iVar4;
  if (iVar4 < *(int *)(*(int *)(unaff_r5 + 0x10) + 0x18)) {
    if (0 < *(int *)(param_1 + 0x14)) {
      iVar3 = 4;
      do {
        iVar8 = *(int *)(param_1 + 0xc);
        if (iVar8 == 0) goto LAB_00074fb0;
        uVar10 = iVar3 - 4;
        if (*(uint *)(iVar8 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar8 = *(int *)(iVar8 + iVar3 * 4);
        if (iVar8 == 0) goto LAB_00074fb0;
        if ((*(int *)(iVar8 + 0x18) <= iVar4) || (uVar10 == *(int *)(param_1 + 0x14) - 1U)) {
          iVar8 = *(int *)(param_1 + 0xc);
          uVar5 = UnityEngine.Mathf::Max(0,iVar3 + -5,0,0);
          if (iVar8 == 0) goto LAB_00074fb0;
          iVar14 = extraout_s0;
          if (*(uint *)(iVar8 + 0xc) <= uVar5) {
            func_0x00e89b48();
            iVar14 = func_0x00e89944();
          }
          iVar13 = *(int *)(param_1 + 0xc);
          if (iVar13 == 0) goto LAB_00074fb0;
          iVar8 = *(int *)(iVar8 + uVar5 * 4 + 0x10);
          if (*(uint *)(iVar13 + 0xc) <= uVar10) {
            func_0x00e89b48();
            iVar14 = func_0x00e89944();
          }
          if (iVar8 != 0) {
            iVar13 = *(int *)(iVar13 + iVar3 * 4);
          }
          if (iVar8 == 0 || iVar13 == 0) goto LAB_00074fb0;
          iVar3 = *(int *)(iVar8 + 0x18) - *(int *)(iVar13 + 0x18);
          if (iVar3 < 1) {
            fVar16 = 0.0;
          }
          else {
            dVar17 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
            dVar18 = (double)VectorSignedToFloat(iVar4 - *(int *)(iVar13 + 0x18),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            fVar16 = (float)(dVar18 / dVar17);
            iVar14 = iVar3;
          }
          UnityEngine.Vector3::Lerp
                    (iVar14,&uStack_b8,0,*(undefined4 *)(iVar13 + 8),*(undefined4 *)(iVar13 + 0xc),
                     *(undefined4 *)(iVar13 + 0x10));
          if (*(int *)(param_1 + 0x10) == 0) goto LAB_00074fb0;
          UnityEngine.Transform::get_position(&uStack_c4,*(int *)(param_1 + 0x10),0);
          UnityEngine.Vector3::op_Subtraction(&uStack_d0,0,uStack_c4,uStack_c0,uStack_bc);
          *(undefined4 *)(param_1 + 0x20) = uStack_c8;
          *(undefined8 *)(param_1 + 0x18) = uStack_d0;
          if (*(int *)(param_1 + 0x10) == 0) goto LAB_00074fb0;
          UnityEngine.Transform::get_position(&uStack_dc,*(int *)(param_1 + 0x10),0);
          fVar7 = (float)UnityEngine.Vector3::Distance(0,uStack_dc,uStack_d8,uStack_d4,uStack_b8);
          if (((fVar7 <= 0.5) || (8.0 <= fVar7)) || (*(int *)(param_1 + 0x14) < 0x29)) {
            iVar3 = *(int *)(param_1 + 0x10);
            if (iVar3 == 0) goto LAB_00074fb0;
          }
          else {
            iVar3 = *(int *)(param_1 + 0x10);
            if (iVar3 == 0) goto LAB_00074fb0;
            UnityEngine.Transform::get_position(&uStack_e8,iVar3,0);
            UnityEngine.Vector3::get_normalized(&uStack_f4,param_1 + 0x18,0);
            UnityEngine.Vector3::op_Multiply(&uStack_100,0,uStack_f4,uStack_f0,uStack_ec);
            UnityEngine.Time::get_deltaTime(0,0);
            UnityEngine.Vector3::op_Multiply(auStack_10c,0,uStack_100,uStack_fc,uStack_f8);
            UnityEngine.Vector3::op_Subtraction(&uStack_118,0,uStack_e8,uStack_e4,uStack_e0);
            uStack_b8 = uStack_118;
            uStack_b4 = uStack_114;
            uStack_b0 = uStack_110;
          }
          UnityEngine.Transform::set_position(iVar3,uStack_b8,uStack_b4,uStack_b0,0);
          uVar2 = UnityEngine.Mathf::LerpAngle
                            (0,*(undefined4 *)(iVar13 + 0x14),*(undefined4 *)(iVar8 + 0x14),fVar16,0
                            );
          iVar3 = *(int *)(param_1 + 0x10);
          if (iVar3 == 0) goto LAB_00074fb0;
          UnityEngine.Transform::get_rotation(&uStack_128,iVar3,0);
          uStack_5c = uStack_128;
          uStack_58 = uStack_124;
          uStack_54 = uStack_120;
          uStack_50 = uStack_11c;
          UnityEngine.Quaternion::get_eulerAngles(auStack_134,&uStack_5c,0);
          if (*(int *)(param_1 + 0x10) == 0) goto LAB_00074fb0;
          UnityEngine.Transform::get_rotation(&uStack_144,*(int *)(param_1 + 0x10),0);
          uStack_6c = uStack_144;
          uStack_68 = uStack_140;
          uStack_64 = uStack_13c;
          uStack_60 = uStack_138;
          UnityEngine.Quaternion::get_eulerAngles(auStack_150,&uStack_6c,0);
          UnityEngine.Quaternion::Euler(uStack_148,&uStack_160,0,auStack_134[0],uVar2,uStack_148);
          uStack_1b4 = uStack_160;
          uStack_1b0 = uStack_15c;
          uStack_1ac = uStack_158;
          uStack_1a8 = uStack_154;
          goto LAB_00074eac;
        }
        iVar8 = iVar3 + -3;
        iVar3 = iVar3 + 1;
      } while (iVar8 < *(int *)(param_1 + 0x14));
    }
    *(undefined1 *)(param_1 + 0x2c) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  iVar4 = *(int *)(param_1 + 0xc);
  if (iVar4 == 0) goto LAB_00074fb0;
  if (*(int *)(iVar4 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar1 = PTR_DAT_0127ca98;
  if (*(int *)(iVar4 + 0x10) == 0) goto LAB_00074fb0;
  iVar4 = *(int *)(*(int *)(iVar4 + 0x10) + 0x18);
  if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar19 = System.Convert::ToSingle(0,iVar3 - iVar4,0);
  fVar16 = _UNK_00074b60;
  iVar3 = (int)((ulonglong)uVar19 >> 0x20);
  if ((*(float *)(param_1 + 8) <= (float)uVar19 / _UNK_00074b60) || (*(int *)(param_1 + 0x14) < 2))
  {
    puVar9 = *(undefined4 **)(param_1 + 0xc);
    if (puVar9 == (undefined4 *)0x0) goto LAB_00074fb0;
    if (puVar9[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar3 = extraout_r1;
    }
    iVar4 = puVar9[4];
    if (iVar4 != 0) {
      iVar3 = *(int *)(param_1 + 0x10);
      puVar9 = &uStack_ac;
    }
    if (iVar4 == 0 || iVar3 == 0) goto LAB_00074fb0;
    uVar2 = *(undefined4 *)(iVar4 + 8);
    uVar11 = *(undefined4 *)(iVar4 + 0xc);
    uVar12 = *(undefined4 *)(iVar4 + 0x10);
    UnityEngine.Transform::get_position(&uStack_208,iVar3,0);
    UnityEngine.Vector3::op_Subtraction(&uStack_214,0,uStack_208,uStack_204,uStack_200);
    *(undefined4 *)(param_1 + 0x20) = uStack_20c;
    *(undefined8 *)(param_1 + 0x18) = uStack_214;
    if (*(int *)(param_1 + 0x10) == 0) goto LAB_00074fb0;
    UnityEngine.Transform::get_position(&uStack_220,*(int *)(param_1 + 0x10),0);
    fVar16 = (float)UnityEngine.Vector3::Distance(0,uStack_220,uStack_21c,uStack_218,uVar2);
    if (((fVar16 <= 0.5) || (8.0 <= fVar16)) || (*(int *)(param_1 + 0x14) < 0x29)) {
      iVar3 = *(int *)(param_1 + 0x10);
      if (iVar3 == 0) goto LAB_00074fb0;
      uStack_25c = uVar2;
      uStack_258 = uVar11;
      uStack_254 = uVar12;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x10);
      if (iVar3 == 0) goto LAB_00074fb0;
      UnityEngine.Transform::get_position(&uStack_22c,iVar3,0);
      UnityEngine.Vector3::get_normalized(&uStack_238,param_1 + 0x18,0);
      UnityEngine.Vector3::op_Multiply(&uStack_244,0,uStack_238,uStack_234,uStack_230);
      UnityEngine.Time::get_deltaTime(0,0);
      UnityEngine.Vector3::op_Multiply(auStack_250,0,uStack_244,uStack_240,uStack_23c);
      UnityEngine.Vector3::op_Subtraction(&uStack_25c,0,uStack_22c,uStack_228,uStack_224);
    }
    UnityEngine.Transform::set_position(iVar3,uStack_25c,uStack_258,uStack_254,0);
LAB_00074c08:
    iVar3 = *(int *)(param_1 + 0x10);
    if (iVar3 != 0) {
      UnityEngine.Transform::get_rotation(&uStack_26c,iVar3,0);
      uStack_9c = uStack_26c;
      uStack_98 = uStack_268;
      uStack_94 = uStack_264;
      uStack_90 = uStack_260;
      UnityEngine.Quaternion::get_eulerAngles(auStack_278,&uStack_9c,0);
      iVar4 = *(int *)(param_1 + 0xc);
      if (iVar4 != 0) {
        iVar8 = extraout_r1_02;
        if (*(int *)(iVar4 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar8 = extraout_r1_03;
        }
        iVar4 = *(int *)(iVar4 + 0x10);
        if (iVar4 != 0) {
          iVar8 = *(int *)(param_1 + 0x10);
        }
        if (iVar4 != 0 && iVar8 != 0) {
          uVar2 = *(undefined4 *)(iVar4 + 0x14);
          UnityEngine.Transform::get_rotation(&uStack_288,iVar8,0);
          *puVar9 = uStack_288;
          puVar9[1] = uStack_284;
          puVar9[2] = uStack_280;
          puVar9[3] = uStack_27c;
          UnityEngine.Quaternion::get_eulerAngles(auStack_294,puVar9,0);
          UnityEngine.Quaternion::Euler(uStack_28c,&uStack_2a4,0,auStack_278[0],uVar2,uStack_28c);
          uStack_1b4 = uStack_2a4;
          uStack_1b0 = uStack_2a0;
          uStack_1ac = uStack_29c;
          uStack_1a8 = uStack_298;
LAB_00074eac:
          UnityEngine.Transform::set_rotation(iVar3,uStack_1b4,uStack_1b0,uStack_1ac,uStack_1a8);
          return;
        }
      }
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0xc);
    if (iVar3 == 0) goto LAB_00074fb0;
    if (*(int *)(iVar3 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = *(int *)(iVar3 + 0x10);
    if (iVar3 != 0) {
      unaff_r5 = *(int *)(param_1 + 0xc);
    }
    if (iVar3 == 0 || unaff_r5 == 0) goto LAB_00074fb0;
    uVar2 = *(undefined4 *)(iVar3 + 8);
    uVar12 = *(undefined4 *)(iVar3 + 0xc);
    uVar11 = *(undefined4 *)(iVar3 + 0x10);
    if (*(uint *)(unaff_r5 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(unaff_r5 + 0x14) == 0) goto LAB_00074fb0;
    UnityEngine.Vector3::op_Subtraction(&uStack_16c,0,uVar2,uVar12,uVar11);
    uStack_44 = uStack_164;
    uStack_4c = uStack_16c;
    iVar3 = *(int *)(param_1 + 0xc);
    if (iVar3 == 0) goto LAB_00074fb0;
    if (*(int *)(iVar3 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = *(int *)(iVar3 + 0x10);
    if (iVar3 != 0) {
      unaff_r5 = *(int *)(param_1 + 0xc);
    }
    if (iVar3 == 0 || unaff_r5 == 0) goto LAB_00074fb0;
    uVar2 = *(undefined4 *)(iVar3 + 8);
    uVar11 = *(undefined4 *)(iVar3 + 0xc);
    uVar12 = *(undefined4 *)(iVar3 + 0x10);
    if (*(uint *)(unaff_r5 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(unaff_r5 + 0x14) == 0) goto LAB_00074fb0;
    fVar7 = (float)UnityEngine.Vector3::Distance
                             (0,uVar2,uVar11,uVar12,*(undefined4 *)(*(int *)(unaff_r5 + 0x14) + 8));
    iVar3 = *(int *)(param_1 + 0xc);
    if (iVar3 == 0) goto LAB_00074fb0;
    if (*(int *)(iVar3 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)(iVar3 + 0x10);
    if (iVar4 != 0) {
      iVar3 = *(int *)(param_1 + 0xc);
    }
    if (iVar4 == 0 || iVar3 == 0) goto LAB_00074fb0;
    iVar4 = *(int *)(iVar4 + 0x18);
    if (*(uint *)(iVar3 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x14) == 0) goto LAB_00074fb0;
    iVar3 = *(int *)(*(int *)(iVar3 + 0x14) + 0x18);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    fVar6 = (float)System.Convert::ToSingle(0,iVar4 - iVar3,0);
    iVar3 = UnityEngine.Mathf::Approximately(0,fVar7,0,0);
    if (iVar3 == 0) {
      iVar3 = UnityEngine.Mathf::Approximately(0,fVar6 / fVar16,0,0);
      if (iVar3 != 1) {
        UnityEngine.Vector3::get_normalized(&uStack_1c0,&uStack_4c,0);
        uStack_44 = uStack_1b8;
        uStack_4c = uStack_1c0;
        iVar3 = *(int *)(param_1 + 0xc);
        if (iVar3 == 0) goto LAB_00074fb0;
        if (*(int *)(iVar3 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar3 + 0x10);
        if (iVar3 == 0) goto LAB_00074fb0;
        uVar12 = *(undefined4 *)(iVar3 + 8);
        uVar11 = *(undefined4 *)(iVar3 + 0xc);
        uVar2 = *(undefined4 *)(iVar3 + 0x10);
        uVar15 = UnityEngine.Vector3::op_Multiply
                           (&uStack_1cc,0,(undefined4)uStack_4c,uStack_4c._4_4_,uStack_44);
        UnityEngine.Vector3::op_Multiply(uVar15,auStack_1d8,0,uStack_1cc,uStack_1c8,uStack_1c4);
        UnityEngine.Vector3::op_Addition(auStack_1e4,0,uVar12,uVar11,uVar2);
        iVar3 = *(int *)(param_1 + 0x10);
        if (iVar3 == 0) goto LAB_00074fb0;
        UnityEngine.Transform::get_position(&uStack_1f0,iVar3,0);
        uVar2 = UnityEngine.Time::get_deltaTime(0,0);
        uVar19 = FloatVectorMult(CONCAT44(fVar7,fVar7 / (fVar6 / fVar16)),CONCAT44(uVar2,uVar2),2,
                                 0x20);
        UnityEngine.Vector3::Lerp((int)uVar19,&uStack_1fc,0,uStack_1f0,uStack_1ec,uStack_1e8);
        UnityEngine.Transform::set_position(iVar3,uStack_1fc,uStack_1f8,uStack_1f4,0);
        puVar9 = &uStack_ac;
        goto LAB_00074c08;
      }
    }
    iVar3 = *(int *)(param_1 + 0xc);
    if (iVar3 != 0) {
      iVar4 = *(int *)(param_1 + 0x10);
      if (*(int *)(iVar3 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar3 = *(int *)(iVar3 + 0x10);
      if ((iVar3 != 0) && (iVar4 != 0)) {
        UnityEngine.Transform::set_position
                  (iVar4,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),
                   *(undefined4 *)(iVar3 + 0x10),0);
        iVar3 = *(int *)(param_1 + 0x10);
        if (iVar3 != 0) {
          UnityEngine.Transform::get_rotation(&uStack_17c,iVar3,0);
          uStack_7c = uStack_17c;
          uStack_78 = uStack_178;
          uStack_74 = uStack_174;
          uStack_70 = uStack_170;
          UnityEngine.Quaternion::get_eulerAngles(auStack_188,&uStack_7c,0);
          iVar4 = *(int *)(param_1 + 0xc);
          if (iVar4 != 0) {
            iVar8 = extraout_r1_00;
            if (*(int *)(iVar4 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar8 = extraout_r1_01;
            }
            iVar4 = *(int *)(iVar4 + 0x10);
            if (iVar4 != 0) {
              iVar8 = *(int *)(param_1 + 0x10);
            }
            if (iVar4 != 0 && iVar8 != 0) {
              uVar2 = *(undefined4 *)(iVar4 + 0x14);
              UnityEngine.Transform::get_rotation(&uStack_198,iVar8,0);
              uStack_8c = uStack_198;
              uStack_88 = uStack_194;
              uStack_84 = uStack_190;
              uStack_80 = uStack_18c;
              UnityEngine.Quaternion::get_eulerAngles(auStack_1a4,&uStack_8c,0);
              UnityEngine.Quaternion::Euler
                        (uStack_19c,&uStack_1b4,0,auStack_188[0],uVar2,uStack_19c);
              goto LAB_00074eac;
            }
          }
        }
      }
    }
  }
LAB_00074fb0:
  uVar19 = func_0x00e899f0();
  iVar3 = (int)uVar19;
  System.Object::_ctor(iVar3,0);
  *(int *)(iVar3 + 8) = (int)((ulonglong)uVar19 >> 0x20);
  *(undefined4 *)(iVar3 + 0xc) = extraout_r2;
  *(undefined4 *)(iVar3 + 0x10) = extraout_r3;
  return;
}



