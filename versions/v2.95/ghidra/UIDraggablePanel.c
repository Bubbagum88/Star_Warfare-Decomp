// UIDraggablePanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// UIPanel_o* UIDraggablePanel__get_panel (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x2d340

undefined4 UIDraggablePanel::get_panel(int param_1)

{
  return *(undefined4 *)(param_1 + 0x60);
}



// UnityEngine_Vector3_o UIDraggablePanel__get_currentMomentum (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x2d344

void UIDraggablePanel::get_currentMomentum(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x84);
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x8c);
  *param_1 = uVar1;
  return;
}



// void UIDraggablePanel__set_currentMomentum (UIDraggablePanel_o* __this, UnityEngine_Vector3_o value, const MethodInfo* method);
// RVA 0x2d354

void UIDraggablePanel::set_currentMomentum
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x84) = param_2;
  *(undefined4 *)(param_1 + 0x88) = param_3;
  *(undefined4 *)(param_1 + 0x8c) = param_4;
  *(undefined1 *)(param_1 + 0xad) = 1;
  return;
}



// void UIDraggablePanel__Press (UIDraggablePanel_o* __this, bool pressed, const MethodInfo* method);
// RVA 0x2f960

float UIDraggablePanel::Press(int param_1,int param_2)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 uVar7;
  float fVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined *puVar11;
  int unaff_r8;
  undefined4 uVar12;
  undefined4 **ppuVar13;
  char cVar14;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar15;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float extraout_s0_09;
  float extraout_s0_10;
  float extraout_s0_11;
  float extraout_s0_12;
  float extraout_s0_13;
  float extraout_s0_14;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar16;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar17;
  int iStack_244;
  undefined4 *puStack_240;
  undefined *puStack_23c;
  int iStack_238;
  undefined4 uStack_234;
  undefined4 *puStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 *puStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined8 uStack_218;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined8 uStack_200;
  undefined4 uStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 *puStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 *puStack_1d0;
  undefined8 uStack_1cc;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined8 uStack_1a8;
  undefined4 *puStack_1a0;
  undefined8 uStack_19c;
  undefined4 *puStack_194;
  undefined8 uStack_190;
  undefined4 *puStack_188;
  undefined4 *puStack_184;
  undefined *puStack_180;
  undefined4 *puStack_17c;
  undefined4 uStack_178;
  uint uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined8 uStack_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 *puStack_158;
  undefined4 uStack_154;
  uint uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined8 uStack_144;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 *puStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  uint uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 uStack_118;
  undefined4 uStack_110;
  uint uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  uint uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined8 uStack_d4;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  longlong lStack_c4;
  undefined8 uStack_bc;
  undefined8 uStack_b4;
  int iStack_ac;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [12];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam0141beb4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    cRam0141beb4 = '\x01';
  }
  if ((*(char *)(param_1 + 0x28) != '\0') && (param_2 == 1)) {
    *(undefined1 *)(param_1 + 0xbc) = 0;
    UnityEngine.Vector2::get_zero(&uStack_24,0,0);
    *(undefined4 *)(param_1 + 0xb4) = uStack_24;
    *(undefined4 *)(param_1 + 0xb8) = uStack_20;
  }
  iVar4 = UnityEngine.Behaviour::get_enabled(param_1,0);
  if (iVar4 != 1) {
    return extraout_s0;
  }
  puVar5 = (undefined *)UnityEngine.Component::get_gameObject(param_1,0);
  iVar4 = *(int *)PTR_DAT_0127c7d4;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    iVar4 = func_0x00e97f1c();
  }
  iVar4 = NGUITools::GetActive(iVar4,puVar5);
  puVar11 = PTR_DAT_0127c7fc;
  if (iVar4 != 1) {
    return extraout_s0_00;
  }
  if (param_2 == 0) {
    unaff_r8 = *(int *)(param_1 + 0xb0);
    iVar4 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar11;
    }
    puVar5 = puVar11;
    if (unaff_r8 == *(int *)(*(int *)(iVar4 + 0x50) + 0x44)) {
      *(undefined4 *)(param_1 + 0xb0) = 0xfffffff6;
    }
  }
  *(undefined1 *)(param_1 + 0xac) = 0;
  iVar4 = get_shouldMove(param_1);
  *(char *)(param_1 + 0xad) = (char)iVar4;
  if (iVar4 == 0) {
    return extraout_s0_01;
  }
  *(char *)(param_1 + 0x80) = (char)param_2;
  if (param_2 == 0) {
    fVar15 = extraout_s0_01;
    if (*(char *)(param_1 + 0x21) == '\0') {
LAB_00033b58:
      if (*(int *)(param_1 + 0x58) != 0) {
        fVar15 = (float)UIDraggablePanel.OnDragFinished::Invoke(*(int *)(param_1 + 0x58),0);
      }
      return fVar15;
    }
    if (*(int *)(param_1 + 0x60) != 0) {
      iVar4 = UIPanel::get_clipping(*(int *)(param_1 + 0x60),0);
      fVar15 = extraout_s0_02;
      if ((iVar4 != 0) && (*(int *)(param_1 + 0x24) == 2)) {
        fVar15 = (float)RestrictWithinBounds(param_1,0);
      }
      goto LAB_00033b58;
    }
  }
  else {
    UnityEngine.Vector3::get_zero(&uStack_30,0,0);
    *(undefined4 *)(param_1 + 0x8c) = uStack_28;
    *(undefined8 *)(param_1 + 0x84) = uStack_30;
    *(undefined4 *)(param_1 + 0x90) = 0;
    DisableSpring(param_1);
    puVar11 = PTR_DAT_0127c7fc;
    iVar4 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar11;
    }
    unaff_r8 = 0;
    UnityEngine.RaycastHit::get_point(&uStack_3c,*(int *)(iVar4 + 0x50) + 0x10,0);
    *(undefined4 *)(param_1 + 0x7c) = uStack_34;
    *(undefined8 *)(param_1 + 0x74) = uStack_3c;
    if (*(int *)(param_1 + 0x5c) != 0) {
      UnityEngine.Transform::get_rotation(&uStack_4c,*(int *)(param_1 + 0x5c),0);
      UnityEngine.Vector3::get_back(auStack_58,0,0);
      UnityEngine.Quaternion::op_Multiply(&uStack_64,0,uStack_4c,uStack_48);
      uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_74 = 0;
      fVar15 = (float)UnityEngine.Plane::_ctor(&uStack_74,uStack_64,uStack_60,uStack_5c);
      *(undefined4 *)(param_1 + 100) = uStack_74;
      *(undefined4 *)(param_1 + 0x68) = uStack_70;
      *(undefined4 *)(param_1 + 0x6c) = uStack_6c;
      *(undefined4 *)(param_1 + 0x70) = uStack_68;
      return fVar15;
    }
  }
  iVar4 = func_0x00e899f0();
  if (cRam0141be84 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    cRam0141be84 = '\x01';
  }
  iVar6 = UnityEngine.Behaviour::get_enabled(iVar4,0);
  if (iVar6 != 1) {
    return extraout_s0_03;
  }
  uVar3 = UnityEngine.Component::get_gameObject(iVar4,0);
  iVar6 = *(int *)PTR_DAT_0127c7d4;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    iVar6 = func_0x00e97f1c();
  }
  iVar6 = NGUITools::GetActive(iVar6,uVar3);
  if (iVar6 != 1) {
    return extraout_s0_04;
  }
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x10),0,0);
  if (iVar6 != 1) {
    return extraout_s0_05;
  }
  iVar4 = *(int *)(iVar4 + 0x10);
  if (iVar4 == 0) {
    fVar15 = (float)func_0x00e899f0();
    return fVar15;
  }
  ppuVar13 = &puStack_230;
  iStack_ac = unaff_r8;
  if (cRam0141beb8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    cRam0141beb8 = '\x01';
  }
  uStack_124 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_120 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_11c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_f8 = 0;
  uStack_110 = 0;
  lStack_c4 = (ulonglong)uStack_124 << 0x20;
  uStack_bc = CONCAT44(uStack_11c,uStack_120);
  uStack_d4 = 0;
  uStack_e0 = 0;
  uStack_e4 = 0;
  uStack_fc = 0;
  uStack_128 = 0;
  uStack_b4 = 0;
  uStack_c8 = 0;
  puStack_cc = (undefined4 *)0x0;
  uStack_d8 = 0;
  uStack_e8 = 0;
  uStack_100 = 0;
  uStack_118 = 0;
  uStack_10c = uStack_124;
  uStack_108 = uStack_120;
  uStack_104 = uStack_11c;
  uStack_f4 = uStack_124;
  uStack_f0 = uStack_120;
  uStack_ec = uStack_11c;
  iVar6 = UnityEngine.Behaviour::get_enabled(iVar4,0);
  if (iVar6 != 1) {
    return extraout_s0_06;
  }
  uVar3 = UnityEngine.Component::get_gameObject(iVar4,0);
  iVar6 = *(int *)PTR_DAT_0127c7d4;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    iVar6 = func_0x00e97f1c();
  }
  iVar6 = NGUITools::GetActive(iVar6,uVar3);
  puVar10 = (undefined4 *)PTR_DAT_0127c7fc;
  if (iVar6 != 1) {
    return extraout_s0_07;
  }
  if (*(char *)(iVar4 + 0xad) == '\0') {
    return extraout_s0_07;
  }
  iVar6 = *(int *)PTR_DAT_0127c7fc;
  if (*(int *)(iVar4 + 0xb0) == -10) {
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *puVar10;
    }
    *(undefined4 *)(iVar4 + 0xb0) = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x44);
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *puVar10;
  }
  iVar9 = *(int *)(*(int *)(iVar6 + 0x50) + 0x48);
  cVar14 = '\0';
  if (iVar9 == 0) goto LAB_00034106;
  *(undefined4 *)(iVar9 + 0x34) = 2;
  if (*(char *)(iVar4 + 0x28) == '\0') {
    if ((*(byte *)(iVar6 + 0xad) & 1) != 0) {
LAB_00033e06:
      if (*(int *)(iVar6 + 0x60) == 0) {
        func_0x00e97f1c();
        iVar6 = *puVar10;
      }
    }
LAB_00033e10:
    iVar9 = *(int *)(*(int *)(iVar6 + 0x50) + 0x48);
    cVar14 = '\0';
    if (iVar9 == 0) goto LAB_00034106;
    iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0x40);
    puStack_230 = (undefined4 *)0x0;
    UnityEngine.Vector2::op_Implicit
              (&uStack_160,0,*(undefined4 *)(iVar9 + 8),*(undefined4 *)(iVar9 + 0xc));
    cVar14 = '\0';
    puVar10 = (undefined4 *)0x0;
    if (iVar6 == 0) goto LAB_00034106;
    puStack_230 = puStack_158;
    uStack_22c = 0;
    UnityEngine.Camera::ScreenPointToRay(&uStack_178,iVar6,uStack_160,uStack_15c);
    uStack_144 = uStack_168;
    uStack_154 = uStack_178;
    uStack_150 = uStack_174;
    uStack_14c = uStack_170;
    uStack_148 = uStack_16c;
  }
  else {
    if (*(char *)(iVar4 + 0xbc) == '\0') {
      *(undefined1 *)(iVar4 + 0xbc) = 1;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)(*(int *)(*puVar10 + 0x50) + 0x48);
      }
      cVar14 = '\0';
      if (iVar9 == 0) goto LAB_00034106;
      uVar3 = *(undefined4 *)(iVar9 + 0x1c);
      *(undefined4 *)(iVar4 + 0xb4) = *(undefined4 *)(iVar9 + 0x18);
      *(undefined4 *)(iVar4 + 0xb8) = uVar3;
      iVar6 = *puVar10;
      if (*(char *)(iVar4 + 0x28) == '\0') {
        if ((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) goto LAB_00033e06;
        goto LAB_00033e10;
      }
      if ((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) goto LAB_00033d9c;
    }
    else if ((*(byte *)(iVar6 + 0xad) & 1) != 0) {
LAB_00033d9c:
      if (*(int *)(iVar6 + 0x60) == 0) {
        func_0x00e97f1c();
        iVar6 = *puVar10;
      }
    }
    iVar9 = *(int *)(*(int *)(iVar6 + 0x50) + 0x48);
    cVar14 = '\0';
    if (iVar9 == 0) goto LAB_00034106;
    iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0x40);
    puStack_230 = *(undefined4 **)(iVar4 + 0xb4);
    uStack_22c = *(undefined4 *)(iVar4 + 0xb8);
    uStack_228 = 0;
    UnityEngine.Vector2::op_Subtraction
              (&uStack_130,0,*(undefined4 *)(iVar9 + 8),*(undefined4 *)(iVar9 + 0xc));
    puStack_230 = (undefined4 *)0x0;
    UnityEngine.Vector2::op_Implicit(&uStack_13c,0,uStack_130,uStack_12c);
    cVar14 = '\0';
    puVar10 = (undefined4 *)0x0;
    if (iVar6 == 0) goto LAB_00034106;
    puStack_230 = puStack_134;
    uStack_22c = 0;
    UnityEngine.Camera::ScreenPointToRay(&uStack_154,iVar6,uStack_13c,uStack_138);
  }
  puStack_224 = &uStack_c8;
  lStack_c4 = CONCAT44(uStack_150,uStack_154);
  uStack_bc = CONCAT44(uStack_148,uStack_14c);
  uStack_c8 = 0;
  uStack_b4._0_4_ = (undefined4)uStack_144;
  uStack_b4._4_4_ = (undefined4)((ulonglong)uStack_144 >> 0x20);
  uStack_22c = (undefined4)uStack_b4;
  uStack_228 = uStack_b4._4_4_;
  uStack_220 = 0;
  uStack_128 = uStack_154;
  uStack_124 = uStack_150;
  uStack_120 = uStack_14c;
  uStack_11c = uStack_148;
  uStack_118 = uStack_144;
  uStack_b4 = uStack_144;
  iVar6 = UnityEngine.Plane::Raycast(iVar4 + 100,uStack_154,uStack_150,uStack_14c);
  if (iVar6 != 1) {
    return extraout_s0_08;
  }
  UnityEngine.Ray::GetPoint(&puStack_184,&lStack_c4,uStack_c8,0);
  uStack_22c = *(undefined4 *)(iVar4 + 0x74);
  uStack_228 = *(undefined4 *)(iVar4 + 0x78);
  puStack_224 = *(undefined4 **)(iVar4 + 0x7c);
  puStack_230 = puStack_17c;
  uStack_220 = 0;
  UnityEngine.Vector3::op_Subtraction(&uStack_190,0,puStack_184,puStack_180);
  puStack_cc = puStack_188;
  uStack_d4 = uStack_190;
  uVar16 = uStack_d4;
  *(undefined4 **)(iVar4 + 0x74) = puStack_184;
  *(undefined **)(iVar4 + 0x78) = puStack_180;
  *(undefined4 **)(iVar4 + 0x7c) = puStack_17c;
  uStack_d4._0_4_ = (float)uStack_190;
  fVar15 = (float)uStack_d4;
  uStack_d4._4_4_ = (undefined4 *)((ulonglong)uStack_190 >> 0x20);
  fVar8 = (float)uStack_d4._4_4_;
  uStack_d4 = uVar16;
  if (((float)uStack_d4 == 0.0) && ((float)uStack_d4._4_4_ == 0.0)) {
    uVar3 = extraout_s1;
    uVar7 = extraout_s3;
  }
  else {
    cVar14 = '\0';
    puVar10 = puStack_184;
    puVar5 = puStack_180;
    if (*(int *)(iVar4 + 0x5c) == 0) goto LAB_00034106;
    puVar10 = (undefined4 *)0x0;
    puStack_230 = puStack_188;
    uStack_22c = 0;
    UnityEngine.Transform::InverseTransformDirection
              (&uStack_19c,*(int *)(iVar4 + 0x5c),fVar15,fVar8);
    puStack_cc = puStack_194;
    uStack_d4 = uStack_19c;
    puStack_230 = (undefined4 *)0x0;
    UnityEngine.Vector3::Scale
              (&uStack_d4,*(undefined4 *)(iVar4 + 0x2c),*(undefined4 *)(iVar4 + 0x30),
               *(undefined4 *)(iVar4 + 0x34));
    cVar14 = '\0';
    if (*(int *)(iVar4 + 0x5c) == 0) goto LAB_00034106;
    puStack_230 = puStack_cc;
    uStack_22c = 0;
    UnityEngine.Transform::TransformDirection
              (&uStack_1a8,*(int *)(iVar4 + 0x5c),(float)uStack_d4,uStack_d4._4_4_);
    puStack_cc = puStack_1a0;
    uStack_d4 = uStack_1a8;
    uVar16 = uStack_d4;
    uStack_d4._0_4_ = (float)uStack_1a8;
    uStack_d4._4_4_ = (undefined4 *)((ulonglong)uStack_1a8 >> 0x20);
    fVar15 = (float)uStack_d4;
    fVar8 = (float)uStack_d4._4_4_;
    uVar3 = extraout_s1_00;
    uVar7 = extraout_s3_00;
    uStack_d4 = uVar16;
  }
  puVar1 = (undefined8 *)(iVar4 + 0x84);
  puVar5 = *(undefined **)puVar1;
  uVar12 = *(undefined4 *)(iVar4 + 0x88);
  uVar16 = FloatVectorMult(CONCAT44(uVar7,*(undefined4 *)(iVar4 + 0x3c)),
                           CONCAT44(uVar3,uRam0003410c),2,0x20);
  puVar10 = *(undefined4 **)(iVar4 + 0x8c);
  uStack_228 = 0;
  uStack_22c = (undefined4)uVar16;
  puStack_230 = puStack_cc;
  UnityEngine.Vector3::op_Multiply(uStack_22c,&uStack_1b4,0,fVar15,fVar8);
  uStack_22c = uStack_1b4;
  uStack_228 = uStack_1b0;
  puStack_224 = (undefined4 *)uStack_1ac;
  uStack_220 = 0;
  puStack_230 = puVar10;
  UnityEngine.Vector3::op_Addition(&uStack_1c0,0,puVar5,uVar12);
  uStack_22c = uStack_1c0;
  uStack_228 = uStack_1bc;
  puStack_224 = (undefined4 *)uStack_1b8;
  uStack_220 = 0x3f2b851f;
  uStack_21c = 0;
  puStack_230 = puVar10;
  UnityEngine.Vector3::Lerp(&uStack_1cc,0,puVar5,uVar12);
  *(undefined4 *)(iVar4 + 0x8c) = uStack_1c4;
  *puVar1 = uStack_1cc;
  cVar14 = false;
  if (*(char *)(iVar4 + 0x49) == '\0') {
LAB_000340d8:
    fVar15 = (float)MoveAbsolute(iVar4,(float)uStack_d4,uStack_d4._4_4_,puStack_cc);
  }
  else {
    iVar6 = *(int *)(iVar4 + 0x60);
    get_bounds(&uStack_f8,iVar4);
    UnityEngine.Bounds::get_min(&uStack_1d8,&uStack_f8,0);
    puStack_230 = puStack_1d0;
    uStack_22c = 0;
    UnityEngine.Vector2::op_Implicit(&uStack_1e0,0,uStack_1d8,uStack_1d4);
    get_bounds(&uStack_110,iVar4);
    UnityEngine.Bounds::get_max(&uStack_1ec,&uStack_110,0);
    puStack_230 = puStack_1e4;
    uStack_22c = 0;
    UnityEngine.Vector2::op_Implicit(&puStack_1f4,0,uStack_1ec,uStack_1e8);
    cVar14 = '\0';
    puVar10 = &uStack_110;
    if (iVar6 == 0) goto LAB_00034106;
    puVar5 = (undefined *)0x0;
    puStack_230 = puStack_1f4;
    uStack_22c = uStack_1f0;
    uStack_228 = 0;
    UIPanel::CalculateConstrainOffset(&uStack_200,iVar6,uStack_1e0,uStack_1dc);
    uStack_d8 = uStack_1f8;
    uStack_e0 = uStack_200;
    fVar15 = (float)UnityEngine.Vector3::get_magnitude(&uStack_e0,0);
    puVar10 = uStack_d4._4_4_;
    cVar14 = NAN(fVar15) || NAN(fRam00034110);
    if (fVar15 <= fRam00034110) goto LAB_000340d8;
    puStack_230 = puStack_cc;
    uStack_22c = 0x3f000000;
    uStack_228 = 0;
    UnityEngine.Vector3::op_Multiply(&uStack_20c,0,(float)uStack_d4,uStack_d4._4_4_);
    MoveAbsolute(iVar4,uStack_20c,uStack_208,uStack_204);
    puStack_230 = *(undefined4 **)(iVar4 + 0x8c);
    uStack_22c = 0x3f000000;
    uStack_228 = 0;
    fVar15 = (float)UnityEngine.Vector3::op_Multiply
                              (&uStack_218,0,*(undefined4 *)(iVar4 + 0x84),
                               *(undefined4 *)(iVar4 + 0x88));
    *(undefined4 *)(iVar4 + 0x8c) = uStack_210;
    *puVar1 = uStack_218;
  }
  if (*(char *)(iVar4 + 0x21) != '\0') {
    if (*(int *)(iVar4 + 0x60) == 0) {
LAB_00034106:
      uVar17 = func_0x00e899f0();
      puVar11 = puVar5;
      uVar16 = CONCAT44(iVar4,puVar10);
      if (cVar14 != '\0') {
        iStack_244 = iVar4 + -0x23;
        iStack_238 = (int)puVar10 >> 9;
        uStack_234 = 0x3410b;
        ppuVar13 = (undefined4 **)&iStack_244;
        puVar11 = (undefined *)0x13e7d60;
        puStack_240 = puVar10;
        puStack_23c = puVar5;
        uVar16 = uVar17;
      }
      uVar3 = (undefined4)((ulonglong)uVar16 >> 0x20);
      iVar4 = (int)uVar16;
      if (puVar11[0x34128] == '\0') {
        uVar7 = func_0x00e8e7f8(0x37);
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
        puVar11[0x34128] = '\x01';
      }
      iVar6 = UnityEngine.Behaviour::get_enabled(iVar4,0);
      fVar15 = extraout_s0_10;
      if (iVar6 == 1) {
        uVar7 = UnityEngine.Component::get_gameObject(iVar4,0);
        iVar6 = *(int *)PTR_DAT_0127c7d4;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          iVar6 = func_0x00e97f1c();
        }
        iVar6 = NGUITools::GetActive(iVar6,uVar7);
        if (iVar6 != 1) {
          return extraout_s0_11;
        }
        iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x10),0,0);
        fVar15 = extraout_s0_12;
        if (iVar6 == 1) {
          iVar4 = *(int *)(iVar4 + 0x10);
          if (iVar4 != 0) {
            ppuVar13[4] = ppuVar13[4];
            ppuVar13[3] = ppuVar13[3];
            ppuVar13[2] = ppuVar13[2];
            ppuVar13[1] = ppuVar13[1];
            *ppuVar13 = *ppuVar13;
            *(undefined8 *)((uint)(ppuVar13 + -4) & 0xfffffff0) = unaff_d8;
            ((undefined8 *)((uint)(ppuVar13 + -4) & 0xfffffff0))[1] = unaff_d9;
            if (cRam0141bebc == '\0') {
              uVar7 = func_0x00e8e7f8(0x37);
              *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
              cRam0141bebc = '\x01';
            }
            iVar6 = UnityEngine.Behaviour::get_enabled(iVar4,0);
            fVar15 = extraout_s0_13;
            if (iVar6 == 1) {
              uVar7 = UnityEngine.Component::get_gameObject(iVar4,0);
              iVar6 = *(int *)PTR_DAT_0127c7d4;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                iVar6 = func_0x00e97f1c();
              }
              iVar6 = NGUITools::GetActive(iVar6,uVar7);
              fVar15 = extraout_s0_14;
              if ((iVar6 == 1) && (fVar15 = *(float *)(iVar4 + 0x38), fVar15 != 0.0)) {
                DisableSpring(iVar4);
                uVar2 = get_shouldMove(iVar4);
                *(undefined1 *)(iVar4 + 0xad) = uVar2;
                fVar15 = (float)UnityEngine.Mathf::Sign(0,*(undefined4 *)(iVar4 + 0x90),0);
                fVar8 = (float)UnityEngine.Mathf::Sign(0,uVar3,0);
                if (fVar15 == fVar8) {
                  uVar16 = CONCAT44(fVar8,*(undefined4 *)(iVar4 + 0x90));
                }
                else {
                  uVar16 = 0;
                  *(undefined4 *)(iVar4 + 0x90) = 0;
                }
                uVar17 = FloatVectorMult(CONCAT44(extraout_s3_01,*(undefined4 *)(iVar4 + 0x38)),
                                         CONCAT44(uVar3,uVar3),2,0x20);
                uVar16 = FloatVectorAdd(uVar16,uVar17,2);
                fVar15 = (float)uVar16;
                *(float *)(iVar4 + 0x90) = fVar15;
              }
            }
            return fVar15;
          }
          fVar15 = (float)func_0x00e899f0();
        }
      }
      return fVar15;
    }
    iVar9 = UIPanel::get_clipping(*(int *)(iVar4 + 0x60),0);
    iVar6 = 0;
    if (iVar9 != 0) {
      iVar6 = *(int *)(iVar4 + 0x24);
    }
    fVar15 = extraout_s0_09;
    if (iVar9 != 0 && iVar6 != 2) {
      fVar15 = (float)RestrictWithinBounds(iVar4,1);
    }
  }
  return fVar15;
}



// void UIDraggablePanel__Drag (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x2fc04

float UIDraggablePanel::Drag(int param_1)

{
  int *piVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int unaff_r6;
  undefined4 uVar10;
  undefined4 **ppuVar11;
  char cVar12;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar13;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar14;
  undefined4 extraout_s3_01;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar15;
  int iStack_1b8;
  undefined4 *puStack_1b4;
  int iStack_1b0;
  int iStack_1ac;
  undefined4 uStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined8 uStack_18c;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined8 uStack_174;
  undefined4 uStack_16c;
  undefined4 *puStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 *puStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  undefined8 uStack_140;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined8 uStack_11c;
  undefined4 *puStack_114;
  undefined8 uStack_110;
  undefined4 *puStack_108;
  undefined8 uStack_104;
  undefined4 *puStack_fc;
  undefined4 *puStack_f8;
  int iStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  uint uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined8 uStack_dc;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  uint uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined8 uStack_8c;
  undefined4 uStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  longlong lStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  ppuVar11 = &puStack_1a4;
  if (cRam0141beb8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    cRam0141beb8 = '\x01';
  }
  uStack_98 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_94 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_6c = 0;
  uStack_84 = 0;
  lStack_38 = (ulonglong)uStack_98 << 0x20;
  uStack_30 = CONCAT44(uStack_90,uStack_94);
  uStack_48 = 0;
  uStack_54 = 0;
  uStack_58 = 0;
  uStack_70 = 0;
  uStack_9c = 0;
  uStack_28 = 0;
  uStack_3c = 0;
  puStack_40 = (undefined4 *)0x0;
  uStack_4c = 0;
  uStack_5c = 0;
  uStack_74 = 0;
  uStack_8c = 0;
  uStack_80 = uStack_98;
  uStack_7c = uStack_94;
  uStack_78 = uStack_90;
  uStack_68 = uStack_98;
  uStack_64 = uStack_94;
  uStack_60 = uStack_90;
  iVar4 = UnityEngine.Behaviour::get_enabled(param_1,0);
  if (iVar4 != 1) {
    return extraout_s0;
  }
  uVar3 = UnityEngine.Component::get_gameObject(param_1,0);
  iVar4 = *(int *)PTR_DAT_0127c7d4;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    iVar4 = func_0x00e97f1c();
  }
  iVar4 = NGUITools::GetActive(iVar4,uVar3);
  puVar8 = (undefined4 *)PTR_DAT_0127c7fc;
  if (iVar4 != 1) {
    return extraout_s0_00;
  }
  if (*(char *)(param_1 + 0xad) == '\0') {
    return extraout_s0_00;
  }
  iVar4 = *(int *)PTR_DAT_0127c7fc;
  if (*(int *)(param_1 + 0xb0) == -10) {
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *puVar8;
    }
    *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x44);
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *puVar8;
  }
  iVar7 = *(int *)(*(int *)(iVar4 + 0x50) + 0x48);
  cVar12 = '\0';
  if (iVar7 == 0) goto LAB_00034106;
  *(undefined4 *)(iVar7 + 0x34) = 2;
  if (*(char *)(param_1 + 0x28) == '\0') {
    if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
LAB_00033e06:
      if (*(int *)(iVar4 + 0x60) == 0) {
        func_0x00e97f1c();
        iVar4 = *puVar8;
      }
    }
LAB_00033e10:
    iVar7 = *(int *)(*(int *)(iVar4 + 0x50) + 0x48);
    cVar12 = '\0';
    if (iVar7 == 0) goto LAB_00034106;
    iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x40);
    puStack_1a4 = (undefined4 *)0x0;
    UnityEngine.Vector2::op_Implicit
              (&uStack_d4,0,*(undefined4 *)(iVar7 + 8),*(undefined4 *)(iVar7 + 0xc));
    cVar12 = '\0';
    puVar8 = (undefined4 *)0x0;
    if (iVar4 == 0) goto LAB_00034106;
    puStack_1a4 = puStack_cc;
    uStack_1a0 = 0;
    UnityEngine.Camera::ScreenPointToRay(&uStack_ec,iVar4,uStack_d4,uStack_d0);
    uStack_b8 = uStack_dc;
    uStack_c8 = uStack_ec;
    uStack_c4 = uStack_e8;
    uStack_c0 = uStack_e4;
    uStack_bc = uStack_e0;
  }
  else {
    if (*(char *)(param_1 + 0xbc) == '\0') {
      *(undefined1 *)(param_1 + 0xbc) = 1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)(*(int *)(*puVar8 + 0x50) + 0x48);
      }
      cVar12 = '\0';
      if (iVar7 == 0) goto LAB_00034106;
      uVar3 = *(undefined4 *)(iVar7 + 0x1c);
      *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(iVar7 + 0x18);
      *(undefined4 *)(param_1 + 0xb8) = uVar3;
      iVar4 = *puVar8;
      if (*(char *)(param_1 + 0x28) == '\0') {
        if ((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) goto LAB_00033e06;
        goto LAB_00033e10;
      }
      if ((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) goto LAB_00033d9c;
    }
    else if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
LAB_00033d9c:
      if (*(int *)(iVar4 + 0x60) == 0) {
        func_0x00e97f1c();
        iVar4 = *puVar8;
      }
    }
    iVar7 = *(int *)(*(int *)(iVar4 + 0x50) + 0x48);
    cVar12 = '\0';
    if (iVar7 == 0) goto LAB_00034106;
    iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x40);
    puStack_1a4 = *(undefined4 **)(param_1 + 0xb4);
    uStack_1a0 = *(undefined4 *)(param_1 + 0xb8);
    uStack_19c = 0;
    UnityEngine.Vector2::op_Subtraction
              (&uStack_a4,0,*(undefined4 *)(iVar7 + 8),*(undefined4 *)(iVar7 + 0xc));
    puStack_1a4 = (undefined4 *)0x0;
    UnityEngine.Vector2::op_Implicit(&uStack_b0,0,uStack_a4,uStack_a0);
    cVar12 = '\0';
    puVar8 = (undefined4 *)0x0;
    if (iVar4 == 0) goto LAB_00034106;
    puStack_1a4 = puStack_a8;
    uStack_1a0 = 0;
    UnityEngine.Camera::ScreenPointToRay(&uStack_c8,iVar4,uStack_b0,uStack_ac);
  }
  puStack_198 = &uStack_3c;
  lStack_38 = CONCAT44(uStack_c4,uStack_c8);
  uStack_30 = CONCAT44(uStack_bc,uStack_c0);
  uStack_3c = 0;
  uStack_28._0_4_ = (undefined4)uStack_b8;
  uStack_28._4_4_ = (undefined4)((ulonglong)uStack_b8 >> 0x20);
  uStack_1a0 = (undefined4)uStack_28;
  uStack_19c = uStack_28._4_4_;
  uStack_194 = 0;
  uStack_9c = uStack_c8;
  uStack_98 = uStack_c4;
  uStack_94 = uStack_c0;
  uStack_90 = uStack_bc;
  uStack_8c = uStack_b8;
  uStack_28 = uStack_b8;
  iVar4 = UnityEngine.Plane::Raycast(param_1 + 100,uStack_c8,uStack_c4,uStack_c0);
  if (iVar4 != 1) {
    return extraout_s0_01;
  }
  UnityEngine.Ray::GetPoint(&puStack_f8,&lStack_38,uStack_3c,0);
  uStack_1a0 = *(undefined4 *)(param_1 + 0x74);
  uStack_19c = *(undefined4 *)(param_1 + 0x78);
  puStack_198 = *(undefined4 **)(param_1 + 0x7c);
  puStack_1a4 = puStack_f0;
  uStack_194 = 0;
  UnityEngine.Vector3::op_Subtraction(&uStack_104,0,puStack_f8,iStack_f4);
  puStack_40 = puStack_fc;
  uStack_48 = uStack_104;
  uVar13 = uStack_48;
  *(undefined4 **)(param_1 + 0x74) = puStack_f8;
  *(int *)(param_1 + 0x78) = iStack_f4;
  *(undefined4 **)(param_1 + 0x7c) = puStack_f0;
  uStack_48._0_4_ = (float)uStack_104;
  fVar5 = (float)uStack_48;
  uStack_48._4_4_ = (undefined4 *)((ulonglong)uStack_104 >> 0x20);
  fVar6 = (float)uStack_48._4_4_;
  uStack_48 = uVar13;
  if (((float)uStack_48 == 0.0) && ((float)uStack_48._4_4_ == 0.0)) {
    uVar3 = extraout_s1;
    uVar14 = extraout_s3;
  }
  else {
    cVar12 = '\0';
    puVar8 = puStack_f8;
    unaff_r6 = iStack_f4;
    if (*(int *)(param_1 + 0x5c) == 0) goto LAB_00034106;
    puVar8 = (undefined4 *)0x0;
    puStack_1a4 = puStack_fc;
    uStack_1a0 = 0;
    UnityEngine.Transform::InverseTransformDirection
              (&uStack_110,*(int *)(param_1 + 0x5c),fVar5,fVar6);
    puStack_40 = puStack_108;
    uStack_48 = uStack_110;
    puStack_1a4 = (undefined4 *)0x0;
    UnityEngine.Vector3::Scale
              (&uStack_48,*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),
               *(undefined4 *)(param_1 + 0x34));
    cVar12 = '\0';
    if (*(int *)(param_1 + 0x5c) == 0) goto LAB_00034106;
    puStack_1a4 = puStack_40;
    uStack_1a0 = 0;
    UnityEngine.Transform::TransformDirection
              (&uStack_11c,*(int *)(param_1 + 0x5c),(float)uStack_48,uStack_48._4_4_);
    puStack_40 = puStack_114;
    uStack_48 = uStack_11c;
    uVar13 = uStack_48;
    uStack_48._0_4_ = (float)uStack_11c;
    uStack_48._4_4_ = (undefined4 *)((ulonglong)uStack_11c >> 0x20);
    fVar5 = (float)uStack_48;
    fVar6 = (float)uStack_48._4_4_;
    uVar3 = extraout_s1_00;
    uVar14 = extraout_s3_00;
    uStack_48 = uVar13;
  }
  piVar1 = (int *)(param_1 + 0x84);
  unaff_r6 = *piVar1;
  uVar10 = *(undefined4 *)(param_1 + 0x88);
  uVar13 = FloatVectorMult(CONCAT44(uVar14,*(undefined4 *)(param_1 + 0x3c)),
                           CONCAT44(uVar3,uRam0003410c),2,0x20);
  puVar8 = *(undefined4 **)(param_1 + 0x8c);
  uStack_19c = 0;
  uStack_1a0 = (undefined4)uVar13;
  puStack_1a4 = puStack_40;
  UnityEngine.Vector3::op_Multiply(uStack_1a0,&uStack_128,0,fVar5,fVar6);
  uStack_1a0 = uStack_128;
  uStack_19c = uStack_124;
  puStack_198 = (undefined4 *)uStack_120;
  uStack_194 = 0;
  puStack_1a4 = puVar8;
  UnityEngine.Vector3::op_Addition(&uStack_134,0,unaff_r6,uVar10);
  uStack_1a0 = uStack_134;
  uStack_19c = uStack_130;
  puStack_198 = (undefined4 *)uStack_12c;
  uStack_194 = 0x3f2b851f;
  uStack_190 = 0;
  puStack_1a4 = puVar8;
  UnityEngine.Vector3::Lerp(&uStack_140,0,unaff_r6,uVar10);
  *(undefined4 *)(param_1 + 0x8c) = uStack_138;
  *(undefined8 *)piVar1 = uStack_140;
  cVar12 = false;
  if (*(char *)(param_1 + 0x49) == '\0') {
LAB_000340d8:
    fVar5 = (float)MoveAbsolute(param_1,(float)uStack_48,uStack_48._4_4_,puStack_40);
  }
  else {
    iVar4 = *(int *)(param_1 + 0x60);
    get_bounds(&uStack_6c,param_1);
    UnityEngine.Bounds::get_min(&uStack_14c,&uStack_6c,0);
    puStack_1a4 = puStack_144;
    uStack_1a0 = 0;
    UnityEngine.Vector2::op_Implicit(&uStack_154,0,uStack_14c,uStack_148);
    get_bounds(&uStack_84,param_1);
    UnityEngine.Bounds::get_max(&uStack_160,&uStack_84,0);
    puStack_1a4 = puStack_158;
    uStack_1a0 = 0;
    UnityEngine.Vector2::op_Implicit(&puStack_168,0,uStack_160,uStack_15c);
    cVar12 = '\0';
    puVar8 = &uStack_84;
    if (iVar4 == 0) goto LAB_00034106;
    unaff_r6 = 0;
    puStack_1a4 = puStack_168;
    uStack_1a0 = uStack_164;
    uStack_19c = 0;
    UIPanel::CalculateConstrainOffset(&uStack_174,iVar4,uStack_154,uStack_150);
    uStack_4c = uStack_16c;
    uStack_54 = uStack_174;
    fVar5 = (float)UnityEngine.Vector3::get_magnitude(&uStack_54,0);
    puVar8 = uStack_48._4_4_;
    cVar12 = NAN(fVar5) || NAN(fRam00034110);
    if (fVar5 <= fRam00034110) goto LAB_000340d8;
    puStack_1a4 = puStack_40;
    uStack_1a0 = 0x3f000000;
    uStack_19c = 0;
    UnityEngine.Vector3::op_Multiply(&uStack_180,0,(float)uStack_48,uStack_48._4_4_);
    MoveAbsolute(param_1,uStack_180,uStack_17c,uStack_178);
    puStack_1a4 = *(undefined4 **)(param_1 + 0x8c);
    uStack_1a0 = 0x3f000000;
    uStack_19c = 0;
    fVar5 = (float)UnityEngine.Vector3::op_Multiply
                             (&uStack_18c,0,*(undefined4 *)(param_1 + 0x84),
                              *(undefined4 *)(param_1 + 0x88));
    *(undefined4 *)(param_1 + 0x8c) = uStack_184;
    *(undefined8 *)piVar1 = uStack_18c;
  }
  if (*(char *)(param_1 + 0x21) != '\0') {
    if (*(int *)(param_1 + 0x60) == 0) {
LAB_00034106:
      uVar13 = func_0x00e899f0();
      puVar9 = puVar8;
      iVar4 = unaff_r6;
      if (cVar12 != '\0') {
        iStack_1b8 = param_1 + -0x23;
        iStack_1ac = (int)puVar8 >> 9;
        uStack_1a8 = 0x3410b;
        ppuVar11 = (undefined4 **)&iStack_1b8;
        iVar4 = 0x13e7d60;
        param_1 = (int)((ulonglong)uVar13 >> 0x20);
        puVar9 = (undefined4 *)uVar13;
        puStack_1b4 = puVar8;
        iStack_1b0 = unaff_r6;
      }
      if (*(char *)(iVar4 + 0x34128) == '\0') {
        uVar3 = func_0x00e8e7f8(0x37);
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
        *(char *)(iVar4 + 0x34128) = '\x01';
      }
      iVar4 = UnityEngine.Behaviour::get_enabled(puVar9,0);
      fVar5 = extraout_s0_03;
      if (iVar4 == 1) {
        uVar3 = UnityEngine.Component::get_gameObject(puVar9,0);
        iVar4 = *(int *)PTR_DAT_0127c7d4;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          iVar4 = func_0x00e97f1c();
        }
        iVar4 = NGUITools::GetActive(iVar4,uVar3);
        if (iVar4 != 1) {
          return extraout_s0_04;
        }
        iVar4 = UnityEngine.Object::op_Inequality(0,puVar9[4],0,0);
        fVar5 = extraout_s0_05;
        if (iVar4 == 1) {
          iVar4 = puVar9[4];
          if (iVar4 != 0) {
            ppuVar11[4] = ppuVar11[4];
            ppuVar11[3] = ppuVar11[3];
            ppuVar11[2] = ppuVar11[2];
            ppuVar11[1] = ppuVar11[1];
            *ppuVar11 = *ppuVar11;
            *(undefined8 *)((uint)(ppuVar11 + -4) & 0xfffffff0) = unaff_d8;
            ((undefined8 *)((uint)(ppuVar11 + -4) & 0xfffffff0))[1] = unaff_d9;
            if (cRam0141bebc == '\0') {
              uVar3 = func_0x00e8e7f8(0x37);
              *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
              cRam0141bebc = '\x01';
            }
            iVar7 = UnityEngine.Behaviour::get_enabled(iVar4,0);
            fVar5 = extraout_s0_06;
            if (iVar7 == 1) {
              uVar3 = UnityEngine.Component::get_gameObject(iVar4,0);
              iVar7 = *(int *)PTR_DAT_0127c7d4;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                iVar7 = func_0x00e97f1c();
              }
              iVar7 = NGUITools::GetActive(iVar7,uVar3);
              fVar5 = extraout_s0_07;
              if ((iVar7 == 1) && (fVar5 = *(float *)(iVar4 + 0x38), fVar5 != 0.0)) {
                DisableSpring(iVar4);
                uVar2 = get_shouldMove(iVar4);
                *(undefined1 *)(iVar4 + 0xad) = uVar2;
                fVar5 = (float)UnityEngine.Mathf::Sign(0,*(undefined4 *)(iVar4 + 0x90),0);
                fVar6 = (float)UnityEngine.Mathf::Sign(0,param_1,0);
                if (fVar5 == fVar6) {
                  uVar13 = CONCAT44(fVar6,*(undefined4 *)(iVar4 + 0x90));
                }
                else {
                  uVar13 = 0;
                  *(undefined4 *)(iVar4 + 0x90) = 0;
                }
                uVar15 = FloatVectorMult(CONCAT44(extraout_s3_01,*(undefined4 *)(iVar4 + 0x38)),
                                         CONCAT44(param_1,param_1),2,0x20);
                uVar13 = FloatVectorAdd(uVar13,uVar15,2);
                fVar5 = (float)uVar13;
                *(float *)(iVar4 + 0x90) = fVar5;
              }
            }
            return fVar5;
          }
          fVar5 = (float)func_0x00e899f0();
        }
      }
      return fVar5;
    }
    iVar7 = UIPanel::get_clipping(*(int *)(param_1 + 0x60),0);
    iVar4 = 0;
    if (iVar7 != 0) {
      iVar4 = *(int *)(param_1 + 0x24);
    }
    fVar5 = extraout_s0_02;
    if (iVar7 != 0 && iVar4 != 2) {
      fVar5 = (float)RestrictWithinBounds(param_1,1);
    }
  }
  return fVar5;
}



// void UIDraggablePanel__Scroll (UIDraggablePanel_o* __this, float delta, const MethodInfo* method);
// RVA 0x301ac

float UIDraggablePanel::Scroll(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  float extraout_s0;
  float extraout_s0_00;
  float fVar5;
  undefined8 uVar6;
  undefined4 extraout_s3;
  undefined8 uVar7;
  
  if (cRam0141bebc == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141bebc = '\x01';
  }
  iVar3 = UnityEngine.Behaviour::get_enabled(param_1,0);
  fVar5 = extraout_s0;
  if (iVar3 == 1) {
    uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
    iVar3 = *(int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      iVar3 = func_0x00e97f1c();
    }
    iVar3 = NGUITools::GetActive(iVar3,uVar2);
    fVar5 = extraout_s0_00;
    if ((iVar3 == 1) && (fVar5 = *(float *)(param_1 + 0x38), fVar5 != 0.0)) {
      DisableSpring(param_1);
      uVar1 = get_shouldMove(param_1);
      *(undefined1 *)(param_1 + 0xad) = uVar1;
      fVar5 = (float)UnityEngine.Mathf::Sign(0,*(undefined4 *)(param_1 + 0x90),0);
      fVar4 = (float)UnityEngine.Mathf::Sign(0,param_2,0);
      if (fVar5 == fVar4) {
        uVar6 = CONCAT44(fVar4,*(undefined4 *)(param_1 + 0x90));
      }
      else {
        uVar6 = 0;
        *(undefined4 *)(param_1 + 0x90) = 0;
      }
      uVar7 = FloatVectorMult(CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x38)),
                              CONCAT44(param_2,param_2),2,0x20);
      uVar6 = FloatVectorAdd(uVar6,uVar7,2);
      fVar5 = (float)uVar6;
      *(float *)(param_1 + 0x90) = fVar5;
    }
  }
  return fVar5;
}



// void UIDraggablePanel___ctor (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x311b4

void UIDraggablePanel::_ctor(int param_1)

{
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined8 uStack_1c;
  undefined4 uStack_14;
  
  *(undefined1 *)(param_1 + 0x21) = 1;
  *(undefined4 *)(param_1 + 0x24) = 2;
  *(undefined1 *)(param_1 + 0x28) = 1;
  UnityEngine.Vector3::get_one(&uStack_1c,0,0);
  *(undefined4 *)(param_1 + 0x34) = uStack_14;
  *(undefined8 *)(param_1 + 0x2c) = uStack_1c;
  *(undefined4 *)(param_1 + 0x3c) = 0x420c0000;
  UnityEngine.Vector2::get_zero(&uStack_24,0,0);
  *(undefined4 *)(param_1 + 0x44) = uStack_20;
  *(undefined4 *)(param_1 + 0x40) = uStack_24;
  *(undefined1 *)(param_1 + 0x49) = 1;
  *(undefined4 *)(param_1 + 0x54) = 1;
  UnityEngine.Vector3::get_zero(&uStack_30,0,0);
  *(undefined4 *)(param_1 + 0x8c) = uStack_28;
  *(undefined8 *)(param_1 + 0x84) = uStack_30;
  *(undefined4 *)(param_1 + 0xb0) = 0xfffffff6;
  UnityEngine.Vector2::get_zero(&uStack_38,0,0);
  *(undefined4 *)(param_1 + 0xb4) = uStack_38;
  *(undefined4 *)(param_1 + 0xb8) = uStack_34;
  UnityEngine.MonoBehaviour::_ctor(param_1,0);
  return;
}



// UnityEngine_Bounds_o UIDraggablePanel__get_bounds (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x31240

void UIDraggablePanel::get_bounds(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uStack_2c;
  undefined8 uStack_24;
  undefined8 uStack_1c;
  
  if (*(char *)(param_2 + 0xac) == '\0') {
    *(undefined1 *)(param_2 + 0xac) = 1;
    NGUIMath::CalculateRelativeWidgetBounds
              (&uStack_2c,param_2,*(undefined4 *)(param_2 + 0x5c),*(undefined4 *)(param_2 + 0x5c));
    *(undefined8 *)(param_2 + 0x94) = uStack_2c;
    *(undefined8 *)(param_2 + 0x9c) = uStack_24;
    *(undefined8 *)(param_2 + 0xa4) = uStack_1c;
  }
  uVar1 = *(undefined8 *)(param_2 + 0x9c);
  uVar2 = *(undefined8 *)(param_2 + 0xa4);
  *param_1 = *(undefined8 *)(param_2 + 0x94);
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  return;
}



// bool UIDraggablePanel__get_shouldMoveHorizontally (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x31290

uint UIDraggablePanel::get_shouldMoveHorizontally(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar7;
  undefined8 unaff_d11;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auStack_138 [4];
  float fStack_134;
  undefined1 auStack_12c [4];
  float fStack_128;
  float afStack_120 [3];
  float afStack_114 [3];
  undefined4 uStack_108;
  undefined4 uStack_104;
  float fStack_100;
  float fStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined1 auStack_a8 [12];
  float fStack_9c;
  undefined1 auStack_98 [4];
  undefined4 uStack_94;
  undefined1 auStack_90 [4];
  undefined4 uStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined8 uStack_6c;
  int iStack_64;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [8];
  float fStack_4c;
  undefined4 auStack_44 [2];
  undefined4 auStack_3c [3];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_30 = 0;
  uStack_1c = 0;
  uStack_20 = 0;
  get_bounds(&uStack_30,param_1);
  UnityEngine.Bounds::get_size(auStack_3c,&uStack_30,0);
  if (*(int *)(param_1 + 0x60) != 0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_3c[0]);
    iVar1 = UIPanel::get_clipping(*(int *)(param_1 + 0x60),0);
    if (iVar1 == 3) {
      if (*(int *)(param_1 + 0x60) == 0) goto LAB_00035310;
      UIPanel::get_clipSoftness(auStack_44,*(int *)(param_1 + 0x60),0);
      uVar9 = FloatVectorAdd(CONCAT44(extraout_s1,auStack_44[0]),CONCAT44(extraout_s1,auStack_44[0])
                             ,2);
      unaff_d8 = FloatVectorAdd(unaff_d8,uVar9,2);
    }
    if (*(int *)(param_1 + 0x60) != 0) {
      UIPanel::get_clipRange(auStack_54,*(int *)(param_1 + 0x60),0);
      return (uint)(fStack_4c < (float)unaff_d8);
    }
  }
LAB_00035310:
  iVar1 = func_0x00e899f0();
  uStack_58 = 0x35315;
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_84 = 0;
  uStack_70 = 0;
  uStack_74 = 0;
  uStack_6c = unaff_d8;
  iStack_64 = param_1;
  puStack_60 = &uStack_30;
  puStack_5c = auStack_3c + 0xd;
  get_bounds(&uStack_84,iVar1);
  UnityEngine.Bounds::get_size(auStack_90,&uStack_84,0);
  if (*(int *)(iVar1 + 0x60) != 0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_8c);
    iVar2 = UIPanel::get_clipping(*(int *)(iVar1 + 0x60),0);
    if (iVar2 == 3) {
      if (*(int *)(iVar1 + 0x60) == 0) goto LAB_00035394;
      UIPanel::get_clipSoftness(auStack_98,*(int *)(iVar1 + 0x60),0);
      uVar9 = FloatVectorAdd(CONCAT44(extraout_s1_00,uStack_94),CONCAT44(extraout_s1_00,uStack_94),2
                            );
      unaff_d8 = FloatVectorAdd(unaff_d8,uVar9,2);
    }
    if (*(int *)(iVar1 + 0x60) != 0) {
      UIPanel::get_clipRange(auStack_a8,*(int *)(iVar1 + 0x60),0);
      return (uint)(fStack_9c < (float)unaff_d8);
    }
  }
LAB_00035394:
  iVar1 = func_0x00e899f0();
  uStack_e0 = unaff_d8;
  if (cRam0141bea4 == '\0') {
    uVar3 = func_0x00e8e864(0x80000071);
    *(undefined4 *)PTR_DAT_0127c698 = uVar3;
    cRam0141bea4 = '\x01';
  }
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_f8 = 0;
  uStack_e4 = 0;
  uStack_e8 = 0;
  if (*(char *)(iVar1 + 0x22) == '\0') {
    return 1;
  }
  iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar1 + 0x60),0,0);
  if (iVar2 == 0) {
    iVar2 = *(int *)(iVar1 + 0x60);
  }
  else {
    iVar2 = UnityEngine.Component::GetComponent<GUILayer>(iVar1,*(undefined4 *)PTR_DAT_0127c698);
    *(int *)(iVar1 + 0x60) = iVar2;
  }
  if (iVar2 == 0) {
    iVar1 = func_0x00e899f0();
    if (cRam0141bea8 == '\0') {
      uVar3 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar3;
      cRam0141bea8 = '\x01';
    }
    uVar3 = UnityEngine.Component::get_transform(iVar1,0);
    *(undefined4 *)(iVar1 + 0x5c) = uVar3;
    uVar4 = UnityEngine.Component::GetComponent<GUILayer>(iVar1,*(undefined4 *)PTR_DAT_0127c698);
    *(uint *)(iVar1 + 0x60) = uVar4;
    return uVar4;
  }
  UIPanel::get_clipRange(&uStack_108,iVar2,0);
  uVar6 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_108);
  uVar9 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_104);
  get_bounds(&uStack_f8,iVar1);
  if (fStack_100 == 0.0) {
    uVar3 = UnityEngine.Screen::get_width(0,0);
    uVar8 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
  }
  else {
    uVar8 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fStack_100),
                            0x3f0000003f000000,2,0x20);
  }
  if (fStack_fc == 0.0) {
    uVar3 = UnityEngine.Screen::get_height(0,0);
    uVar7 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
  }
  else {
    uVar7 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),fStack_fc),
                            0x3f0000003f000000,2,0x20);
  }
  iVar2 = UnityEngine.Mathf::Approximately(0,*(undefined4 *)(iVar1 + 0x2c),0,0);
  if (iVar2 == 0) {
    UnityEngine.Bounds::get_min(afStack_114,&uStack_f8,0);
    uVar5 = FloatVectorSub(uVar6,uVar8,2,0x20);
    if (afStack_114[0] < (float)uVar5) {
      return 1;
    }
    UnityEngine.Bounds::get_max(afStack_120,&uStack_f8,0);
    uVar6 = FloatVectorAdd(uVar6,uVar8,2);
    if ((float)uVar6 < afStack_120[0]) {
      return 1;
    }
  }
  iVar1 = UnityEngine.Mathf::Approximately(0,*(undefined4 *)(iVar1 + 0x30),0,0);
  if (iVar1 != 0) {
    return 0;
  }
  UnityEngine.Bounds::get_min(auStack_12c,&uStack_f8,0);
  uVar6 = FloatVectorSub(uVar9,uVar7,2,0x20);
  if ((float)uVar6 <= fStack_128) {
    UnityEngine.Bounds::get_max(auStack_138,&uStack_f8,0);
    uVar9 = FloatVectorAdd(uVar9,uVar7,2);
    if (fStack_134 <= (float)uVar9) {
      return 0;
    }
  }
  return 1;
}



// bool UIDraggablePanel__get_shouldMoveVertically (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x31314

uint UIDraggablePanel::get_shouldMoveVertically(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_s1;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar7;
  undefined8 unaff_d11;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auStack_e8 [4];
  float fStack_e4;
  undefined1 auStack_dc [4];
  float fStack_d8;
  float afStack_d0 [3];
  float afStack_c4 [3];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined1 auStack_54 [12];
  float fStack_48;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_30 = 0;
  uStack_1c = 0;
  uStack_20 = 0;
  get_bounds(&uStack_30,param_1);
  UnityEngine.Bounds::get_size(auStack_3c,&uStack_30,0);
  if (*(int *)(param_1 + 0x60) != 0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_38);
    iVar1 = UIPanel::get_clipping(*(int *)(param_1 + 0x60),0);
    if (iVar1 == 3) {
      if (*(int *)(param_1 + 0x60) == 0) goto LAB_00035394;
      UIPanel::get_clipSoftness(auStack_44,*(int *)(param_1 + 0x60),0);
      uVar9 = FloatVectorAdd(CONCAT44(extraout_s1,uStack_40),CONCAT44(extraout_s1,uStack_40),2);
      unaff_d8 = FloatVectorAdd(unaff_d8,uVar9,2);
    }
    if (*(int *)(param_1 + 0x60) != 0) {
      UIPanel::get_clipRange(auStack_54,*(int *)(param_1 + 0x60),0);
      return (uint)(fStack_48 < (float)unaff_d8);
    }
  }
LAB_00035394:
  iVar1 = func_0x00e899f0();
  uStack_90 = unaff_d8;
  if (cRam0141bea4 == '\0') {
    uVar2 = func_0x00e8e864(0x80000071);
    *(undefined4 *)PTR_DAT_0127c698 = uVar2;
    cRam0141bea4 = '\x01';
  }
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_a8 = 0;
  uStack_94 = 0;
  uStack_98 = 0;
  if (*(char *)(iVar1 + 0x22) == '\0') {
    return 1;
  }
  iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar1 + 0x60),0,0);
  if (iVar3 == 0) {
    iVar3 = *(int *)(iVar1 + 0x60);
  }
  else {
    iVar3 = UnityEngine.Component::GetComponent<GUILayer>(iVar1,*(undefined4 *)PTR_DAT_0127c698);
    *(int *)(iVar1 + 0x60) = iVar3;
  }
  if (iVar3 == 0) {
    iVar1 = func_0x00e899f0();
    if (cRam0141bea8 == '\0') {
      uVar2 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar2;
      cRam0141bea8 = '\x01';
    }
    uVar2 = UnityEngine.Component::get_transform(iVar1,0);
    *(undefined4 *)(iVar1 + 0x5c) = uVar2;
    uVar4 = UnityEngine.Component::GetComponent<GUILayer>(iVar1,*(undefined4 *)PTR_DAT_0127c698);
    *(uint *)(iVar1 + 0x60) = uVar4;
    return uVar4;
  }
  UIPanel::get_clipRange(&uStack_b8,iVar3,0);
  uVar6 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_b8);
  uVar9 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_b4);
  get_bounds(&uStack_a8,iVar1);
  if (fStack_b0 == 0.0) {
    uVar2 = UnityEngine.Screen::get_width(0,0);
    uVar8 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
  }
  else {
    uVar8 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fStack_b0),
                            0x3f0000003f000000,2,0x20);
  }
  if (fStack_ac == 0.0) {
    uVar2 = UnityEngine.Screen::get_height(0,0);
    uVar7 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
  }
  else {
    uVar7 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),fStack_ac),
                            0x3f0000003f000000,2,0x20);
  }
  iVar3 = UnityEngine.Mathf::Approximately(0,*(undefined4 *)(iVar1 + 0x2c),0,0);
  if (iVar3 == 0) {
    UnityEngine.Bounds::get_min(afStack_c4,&uStack_a8,0);
    uVar5 = FloatVectorSub(uVar6,uVar8,2,0x20);
    if (afStack_c4[0] < (float)uVar5) {
      return 1;
    }
    UnityEngine.Bounds::get_max(afStack_d0,&uStack_a8,0);
    uVar6 = FloatVectorAdd(uVar6,uVar8,2);
    if ((float)uVar6 < afStack_d0[0]) {
      return 1;
    }
  }
  iVar1 = UnityEngine.Mathf::Approximately(0,*(undefined4 *)(iVar1 + 0x30),0,0);
  if (iVar1 != 0) {
    return 0;
  }
  UnityEngine.Bounds::get_min(auStack_dc,&uStack_a8,0);
  uVar6 = FloatVectorSub(uVar9,uVar7,2,0x20);
  if ((float)uVar6 <= fStack_d8) {
    UnityEngine.Bounds::get_max(auStack_e8,&uStack_a8,0);
    uVar9 = FloatVectorAdd(uVar9,uVar7,2);
    if (fStack_e4 <= (float)uVar9) {
      return 0;
    }
  }
  return 1;
}



// bool UIDraggablePanel__get_shouldMove (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x31398

undefined4 UIDraggablePanel::get_shouldMove(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar6;
  undefined8 unaff_d11;
  undefined8 uVar7;
  undefined1 auStack_98 [4];
  float fStack_94;
  undefined1 auStack_8c [4];
  float fStack_88;
  float afStack_80 [3];
  float afStack_74 [3];
  undefined4 uStack_68;
  undefined4 uStack_64;
  float fStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  if (cRam0141bea4 == '\0') {
    uVar1 = func_0x00e8e864(0x80000071);
    *(undefined4 *)PTR_DAT_0127c698 = uVar1;
    cRam0141bea4 = '\x01';
  }
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_58 = 0;
  uStack_44 = 0;
  uStack_48 = 0;
  if (*(char *)(param_1 + 0x22) == '\0') {
    return 1;
  }
  iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x60),0,0);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x60);
  }
  else {
    iVar2 = UnityEngine.Component::GetComponent<GUILayer>(param_1,*(undefined4 *)PTR_DAT_0127c698);
    *(int *)(param_1 + 0x60) = iVar2;
  }
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
    if (cRam0141bea8 == '\0') {
      uVar1 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar1;
      cRam0141bea8 = '\x01';
    }
    uVar1 = UnityEngine.Component::get_transform(iVar2,0);
    *(undefined4 *)(iVar2 + 0x5c) = uVar1;
    uVar1 = UnityEngine.Component::GetComponent<GUILayer>(iVar2,*(undefined4 *)PTR_DAT_0127c698);
    *(undefined4 *)(iVar2 + 0x60) = uVar1;
    return uVar1;
  }
  UIPanel::get_clipRange(&uStack_68,iVar2,0);
  uVar4 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_68);
  uVar5 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_64);
  get_bounds(&uStack_58,param_1);
  if (fStack_60 == 0.0) {
    uVar1 = UnityEngine.Screen::get_width(0,0);
    uVar7 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
  }
  else {
    uVar7 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fStack_60),
                            0x3f0000003f000000,2,0x20);
  }
  if (fStack_5c == 0.0) {
    uVar1 = UnityEngine.Screen::get_height(0,0);
    uVar6 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
  }
  else {
    uVar6 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),fStack_5c),
                            0x3f0000003f000000,2,0x20);
  }
  iVar2 = UnityEngine.Mathf::Approximately(0,*(undefined4 *)(param_1 + 0x2c),0,0);
  if (iVar2 == 0) {
    UnityEngine.Bounds::get_min(afStack_74,&uStack_58,0);
    uVar3 = FloatVectorSub(uVar4,uVar7,2,0x20);
    if (afStack_74[0] < (float)uVar3) {
      return 1;
    }
    UnityEngine.Bounds::get_max(afStack_80,&uStack_58,0);
    uVar4 = FloatVectorAdd(uVar4,uVar7,2);
    if ((float)uVar4 < afStack_80[0]) {
      return 1;
    }
  }
  iVar2 = UnityEngine.Mathf::Approximately(0,*(undefined4 *)(param_1 + 0x30),0,0);
  if (iVar2 != 0) {
    return 0;
  }
  UnityEngine.Bounds::get_min(auStack_8c,&uStack_58,0);
  uVar4 = FloatVectorSub(uVar5,uVar6,2,0x20);
  if ((float)uVar4 <= fStack_88) {
    UnityEngine.Bounds::get_max(auStack_98,&uStack_58,0);
    uVar5 = FloatVectorAdd(uVar5,uVar6,2);
    if (fStack_94 <= (float)uVar5) {
      return 0;
    }
  }
  return 1;
}



// void UIDraggablePanel__Awake (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x31538

void UIDraggablePanel::Awake(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141bea8 == '\0') {
    uVar1 = func_0x00e8e864(0x80000071);
    *(undefined4 *)PTR_DAT_0127c698 = uVar1;
    cRam0141bea8 = '\x01';
  }
  uVar1 = UnityEngine.Component::get_transform(param_1,0);
  *(undefined4 *)(param_1 + 0x5c) = uVar1;
  uVar1 = UnityEngine.Component::GetComponent<GUILayer>(param_1,*(undefined4 *)PTR_DAT_0127c698);
  *(undefined4 *)(param_1 + 0x60) = uVar1;
  return;
}



// void UIDraggablePanel__Start (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x3158c

/* WARNING: Restarted to delay deadcode elimination for space: stack */

float UIDraggablePanel::Start(int param_1)

{
  float *pfVar1;
  bool bVar2;
  undefined *puVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int iVar13;
  float fVar14;
  undefined4 *puVar15;
  float fVar16;
  int iVar17;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined8 uVar18;
  undefined8 unaff_d8;
  undefined8 uVar19;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  int iStack_110;
  undefined4 *puStack_10c;
  int iStack_108;
  float fStack_104;
  float fStack_100;
  float *pfStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  float afStack_e4 [3];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  float fStack_9c;
  float fStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  float fStack_74;
  undefined4 uStack_54;
  undefined4 uStack_50;
  float fStack_4c;
  
  if (cRam0141beac == '\0') {
    uVar5 = func_0x00e8e7f8(0x4b);
    *(undefined4 *)PTR_DAT_0127c7e4 = uVar5;
    uVar5 = func_0x00e8e864(0x72);
    *(undefined4 *)PTR_DAT_0127c80c = uVar5;
    uVar5 = func_0x00e8e864(0x73);
    *(undefined4 *)PTR_DAT_0127c810 = uVar5;
    cRam0141beac = '\x01';
  }
  UpdateScrollbars(param_1,1);
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x4c),0,0);
  puVar3 = PTR_DAT_0127c7e4;
  if (iVar6 == 1) {
    iVar6 = *(int *)(param_1 + 0x4c);
    if (iVar6 != 0) {
      uVar5 = *(undefined4 *)(iVar6 + 0x3c);
      puVar15 = *(undefined4 **)PTR_DAT_0127c80c;
      iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7e4);
      *(undefined4 *)(iVar7 + 8) = *puVar15;
      *(int *)(iVar7 + 0x10) = param_1;
      *(undefined4 **)(iVar7 + 0x14) = puVar15;
      uVar5 = System.Delegate::Combine(0,uVar5,iVar7,0);
      uVar5 = func_0x00031b08(uVar5,*(undefined4 *)puVar3);
      *(undefined4 *)(iVar6 + 0x3c) = uVar5;
      iVar6 = *(int *)(param_1 + 0x4c);
      if ((*(int *)(param_1 + 0x54) == 0) ||
         (iVar7 = get_shouldMoveHorizontally(param_1), iVar7 == 1)) {
        uVar5 = 0x3f800000;
      }
      else {
        uVar5 = 0;
      }
      if (iVar6 != 0) {
        UIScrollBar::set_alpha(iVar6,uVar5);
        goto LAB_0003567a;
      }
    }
  }
  else {
LAB_0003567a:
    fVar8 = (float)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x50),0,0);
    puVar3 = PTR_DAT_0127c7e4;
    if (fVar8 != 1.4013e-45) {
      return fVar8;
    }
    iVar6 = *(int *)(param_1 + 0x50);
    if (iVar6 != 0) {
      uVar5 = *(undefined4 *)(iVar6 + 0x3c);
      puVar15 = *(undefined4 **)PTR_DAT_0127c810;
      iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7e4);
      *(undefined4 *)(iVar7 + 8) = *puVar15;
      *(int *)(iVar7 + 0x10) = param_1;
      *(undefined4 **)(iVar7 + 0x14) = puVar15;
      uVar5 = System.Delegate::Combine(0,uVar5,iVar7,0);
      uVar5 = func_0x00031b08(uVar5,*(undefined4 *)puVar3);
      *(undefined4 *)(iVar6 + 0x3c) = uVar5;
      iVar6 = *(int *)(param_1 + 0x50);
      if (*(int *)(param_1 + 0x54) != 0) {
        get_shouldMoveVertically(param_1);
      }
      if (iVar6 != 0) {
        if (cRam0141bf4c == '\0') {
          uVar5 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
          cRam0141bf4c = '\x01';
        }
        iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x14),0,0);
        if (iVar7 == 1) {
          iVar7 = *(int *)(iVar6 + 0x14);
          if (iVar7 != 0) {
            UIWidget::set_color(extraout_s0,iVar7,*(undefined4 *)(iVar7 + 0x18),
                                *(undefined4 *)(iVar7 + 0x1c),*(undefined4 *)(iVar7 + 0x20));
            if (*(int *)(iVar6 + 0x14) != 0) {
              iVar7 = UnityEngine.Component::get_gameObject(*(int *)(iVar6 + 0x14),0);
              if (*(int *)(iVar6 + 0x14) != 0) {
                fVar8 = *(float *)(*(int *)(iVar6 + 0x14) + 0x24);
                if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if (iVar7 != 0) {
                  UnityEngine.GameObject::SetActive(iVar7,fRam00035b94 < fVar8,0);
                  goto LAB_00035afc;
                }
              }
            }
          }
        }
        else {
LAB_00035afc:
          fVar8 = (float)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x10),0,0);
          if (fVar8 != 1.4013e-45) {
            return fVar8;
          }
          iVar7 = *(int *)(iVar6 + 0x10);
          if (iVar7 != 0) {
            UIWidget::set_color(extraout_s0_00,iVar7,*(undefined4 *)(iVar7 + 0x18),
                                *(undefined4 *)(iVar7 + 0x1c),*(undefined4 *)(iVar7 + 0x20));
            if (*(int *)(iVar6 + 0x10) != 0) {
              iVar7 = UnityEngine.Component::get_gameObject(*(int *)(iVar6 + 0x10),0);
              if (*(int *)(iVar6 + 0x10) != 0) {
                fVar8 = *(float *)(*(int *)(iVar6 + 0x10) + 0x24);
                if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if (iVar7 != 0) {
                  bVar2 = fRam00035b94 < fVar8;
                  if (pcRam01423e94 == (code *)0x0) {
                    pcRam01423e94 =
                         (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  fVar8 = (float)(*pcRam01423e94)(iVar7,bVar2);
                  return fVar8;
                }
              }
            }
          }
        }
        uVar22 = func_0x00e899f0();
        iVar7 = (int)((ulonglong)uVar22 >> 0x20);
        iVar6 = (int)uVar22;
        uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pfVar1 = afStack_e4 + 0x1e;
        fVar8 = 0.0;
        uStack_50 = 0;
        uStack_54 = 0;
        uStack_84 = 0;
        fStack_4c = 0.0;
        fStack_74 = 0.0;
        iVar17 = *(int *)(iVar6 + 0x60);
        get_bounds(pfVar1,iVar6,extraout_r2_00 + -0x83);
        UnityEngine.Bounds::get_min(&uStack_90,pfVar1,0);
        fStack_f0 = fStack_88;
        uStack_ec = 0;
        UnityEngine.Vector2::op_Implicit(&fStack_98,0,uStack_90,uStack_8c);
        get_bounds(&uStack_84,iVar6);
        UnityEngine.Bounds::get_max(&uStack_a4,&uStack_84,0);
        fStack_f0 = fStack_9c;
        uStack_ec = 0;
        UnityEngine.Vector2::op_Implicit(&fStack_ac,0,uStack_a4,uStack_a0);
        if (iVar17 == 0) goto LAB_00035ce0;
        fStack_f0 = fStack_ac;
        uStack_ec = uStack_a8;
        uStack_e8 = 0;
        UIPanel::CalculateConstrainOffset(&uStack_b8,iVar17,fStack_98,uStack_94);
        fStack_4c = fStack_b0;
        uStack_54 = uStack_b8;
        uStack_50 = uStack_b4;
        fVar9 = (float)UnityEngine.Vector3::get_magnitude(&uStack_54,0);
        if (fRam00035ce4 < fVar9) {
          if (iVar7 == 0) {
            fVar9 = *(float *)(iVar6 + 0x24);
          }
          if (iVar7 != 0 || fVar9 != 2.8026e-45) {
            MoveRelative(iVar6,uStack_54,uStack_50,fStack_4c);
            UnityEngine.Vector3::get_zero(afStack_e4 + 2,0,0);
            *(undefined4 *)(iVar6 + 0x8c) = uStack_d4;
            *(ulonglong *)(iVar6 + 0x84) = CONCAT44(uStack_d8,afStack_e4[2]);
            *(undefined4 *)(iVar6 + 0x90) = 0;
          }
          else {
            if (*(int *)(iVar6 + 0x60) == 0) {
LAB_00035ce0:
              uVar22 = func_0x00e899f0();
              uVar5 = (undefined4)((ulonglong)uVar22 >> 0x20);
              iVar10 = (int)uVar22;
              iStack_f8 = (int)fVar8 >> 9;
              uStack_f4 = 0x35ce5;
              iVar13 = *(int *)(iVar10 + 0x5c);
              iStack_110 = iVar7;
              puStack_10c = &uStack_84;
              iStack_108 = iVar17;
              fStack_104 = (float)iVar6;
              fStack_100 = fVar8;
              pfStack_fc = pfVar1;
              if (iVar13 != 0) {
                UnityEngine.Transform::get_localPosition(&uStack_11c,iVar13,0);
                UnityEngine.Vector3::op_Addition(&uStack_128,0,uStack_11c,uStack_118);
                UnityEngine.Transform::set_localPosition(iVar13,uStack_128,uStack_124,uStack_120);
                if (*(int *)(iVar10 + 0x60) != 0) {
                  UIPanel::get_clipRange(&uStack_138,*(int *)(iVar10 + 0x60),0);
                  if (*(int *)(iVar10 + 0x60) != 0) {
                    uVar22 = FloatVectorSub(CONCAT44(extraout_s1_01,uStack_138),
                                            CONCAT44(uVar5,uVar5),2,0x20);
                    uVar18 = FloatVectorSub(CONCAT44(extraout_s3,uStack_134),
                                            CONCAT44(extraout_r2_01 + -0x83,extraout_r2_01 + -0x83),
                                            2,0x20);
                    UIPanel::set_clipRange
                              (*(int *)(iVar10 + 0x60),(int)uVar22,(int)uVar18,uStack_130);
                    fVar8 = (float)UpdateScrollbars(iVar10,0);
                    return fVar8;
                  }
                }
              }
              uVar5 = func_0x00e899f0();
              if (cRam0141beb0 == '\x01') {
                uVar12 = *(undefined4 *)PTR_DAT_0127c66c;
              }
              else {
                uVar12 = func_0x00e8e864(0x80000074);
                *(undefined4 *)PTR_DAT_0127c66c = uVar12;
                cRam0141beb0 = '\x01';
              }
              iVar6 = UnityEngine.Component::GetComponent<GUILayer>(uVar5,uVar12);
              fVar8 = (float)UnityEngine.Object::op_Inequality(0,iVar6,0,0);
              if (fVar8 != 1.4013e-45) {
                return fVar8;
              }
              if (iVar6 != 0) {
                if (pcRam01424934 == (code *)0x0) {
                  pcRam01424934 =
                       (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                  ;
                }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                fVar8 = (float)(*pcRam01424934)(iVar6,0);
                return fVar8;
              }
              uVar22 = func_0x00e899f0();
              iVar6 = (int)uVar22;
              fVar8 = (float)UnityEngine.Mathf::Clamp01(0,(int)((ulonglong)uVar22 >> 0x20),0);
              if (*(float *)(iVar6 + 0x24) == fVar8) {
                return fVar8;
              }
              *(float *)(iVar6 + 0x24) = fVar8;
              *(undefined1 *)(iVar6 + 0x2c) = 1;
              iVar7 = *(int *)(iVar6 + 0x3c);
              if (iVar7 == 0) {
                return 0.0;
              }
              if (*(int *)(iVar7 + 0x2c) != 0) {
                UIScrollBar.OnScrollBarChange::Invoke(*(int *)(iVar7 + 0x2c),iVar6,0);
              }
              func_0x00e972ec(*(undefined4 *)(iVar7 + 0x14));
              uVar11 = func_0x00e90ab4(*(undefined4 *)(iVar7 + 0x14));
              iVar17 = *(int *)(iVar7 + 0x10);
              if ((iVar17 != 0) && (uVar11 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x00039fb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                fVar8 = (float)(**(code **)(iVar7 + 8))
                                         (0,iVar17,iVar6,*(undefined4 *)(iVar7 + 0x14));
                return fVar8;
              }
              if ((iVar17 == 0 & uVar11) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00039fd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                fVar8 = (float)(**(code **)(iVar7 + 8))(iVar17,iVar6,*(undefined4 *)(iVar7 + 0x14));
                return fVar8;
              }
                    /* WARNING: Could not recover jumptable at 0x00039fca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              fVar8 = (float)(**(code **)(iVar7 + 8))(iVar6,*(undefined4 *)(iVar7 + 0x14));
              return fVar8;
            }
            iVar7 = 0;
            fVar8 = (float)UnityEngine.Component::get_gameObject(*(int *)(iVar6 + 0x60),0);
            if (*(int *)(iVar6 + 0x5c) == 0) goto LAB_00035ce0;
            UnityEngine.Transform::get_localPosition(&fStack_c4,*(int *)(iVar6 + 0x5c),0);
            fStack_f0 = fStack_bc;
            uStack_ec = uStack_54;
            uStack_e8 = uStack_50;
            afStack_e4[0] = fStack_4c;
            afStack_e4[1] = 0.0;
            UnityEngine.Vector3::op_Addition(&uStack_d0,0,fStack_c4,fStack_c0);
            fStack_f0 = fStack_c8;
            uStack_ec = 0x41500000;
            SpringPanel::Begin(fStack_c8,fVar8,uStack_d0,uStack_cc);
          }
          fVar8 = 1.4013e-45;
        }
        return fVar8;
      }
    }
  }
  uVar22 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar22 >> 0x20);
  iVar6 = (int)uVar22;
  uStack_54 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
  uVar5 = uStack_54;
  uStack_50 = (undefined4)unaff_d12;
  fStack_4c = (float)((ulonglong)unaff_d12 >> 0x20);
  fVar8 = fStack_4c;
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_88 = 0.0;
  fStack_74 = 0.0;
  uStack_78 = 0;
  fVar9 = (float)UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar6 + 0x60),0,0);
  if (fVar9 == 0.0) {
    iVar17 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x4c),0,0);
    if ((iVar17 == 0) &&
       (fVar9 = (float)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x50),0,0),
       fVar9 != 1.4013e-45)) {
      if (iVar7 == 1) {
        *(undefined1 *)(iVar6 + 0xac) = 0;
        return 0.0;
      }
      return fVar9;
    }
    if (iVar7 == 1) {
      *(undefined1 *)(iVar6 + 0xac) = 0;
      uVar4 = get_shouldMove(iVar6);
      *(undefined1 *)(iVar6 + 0xad) = uVar4;
    }
    get_bounds(&fStack_88,iVar6);
    UnityEngine.Bounds::get_min(&uStack_94,&fStack_88,0);
    iStack_110 = uStack_8c;
    puStack_10c = (undefined4 *)0x0;
    UnityEngine.Vector2::op_Implicit(&fStack_9c,0,uStack_94,uStack_90);
    fStack_104 = fStack_98;
    UnityEngine.Bounds::get_max(&uStack_a8,&fStack_88,0);
    iStack_110 = uStack_a0;
    puStack_10c = (undefined4 *)0x0;
    UnityEngine.Vector2::op_Implicit(&fStack_b0,0,uStack_a8,uStack_a4);
    if (*(int *)(iVar6 + 0x60) == 0) goto LAB_00035a26;
    iVar7 = UIPanel::get_clipping(*(int *)(iVar6 + 0x60),0);
    fVar9 = fStack_9c;
    fVar14 = fStack_b0;
    fVar16 = fStack_ac;
    if (iVar7 == 3) {
      if (*(int *)(iVar6 + 0x60) == 0) goto LAB_00035a26;
      UIPanel::get_clipSoftness(&uStack_b8,*(int *)(iVar6 + 0x60),0);
      iStack_110 = uStack_b8;
      puStack_10c = (undefined4 *)uStack_b4;
      iStack_108 = 0;
      UnityEngine.Vector2::op_Subtraction(&fStack_c0,0,fStack_9c,fStack_104);
      fStack_104 = fStack_bc;
      iStack_110 = uStack_b8;
      puStack_10c = (undefined4 *)uStack_b4;
      iStack_108 = 0;
      UnityEngine.Vector2::op_Addition(&fStack_c8,0,fStack_b0,fStack_ac);
      fVar9 = fStack_c0;
      fVar14 = fStack_c8;
      fVar16 = fStack_c4;
    }
    iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x4c),0,0);
    if (iVar7 == 1) {
      unaff_d10 = CONCAT44(fVar14,fVar14);
      if (fVar9 < fVar14) {
        if (*(int *)(iVar6 + 0x60) == 0) goto LAB_00035a26;
        UIPanel::get_clipRange(&uStack_d8,*(int *)(iVar6 + 0x60),0);
        uVar18 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_d8);
        UnityEngine.Bounds::get_min(afStack_e4,&fStack_88,0);
        UnityEngine.Bounds::get_max(&fStack_f0,&fStack_88,0);
        uVar19 = FloatVectorSub(unaff_d10,CONCAT44(fVar9,fVar9),2,0x20);
        unaff_d10 = CONCAT44(fVar14,fStack_f0);
        uVar20 = FloatVectorMult(CONCAT44(uVar5,uStack_d0),0x3f0000003f000000,2,0x20);
        uVar22 = FloatVectorSub(uVar18,uVar20,2,0x20);
        uVar22 = FloatVectorSub(uVar22,CONCAT44(fVar8,afStack_e4[0]),2,0x20);
        fVar8 = (float)UnityEngine.Mathf::Clamp01(0,(float)uVar22 / (float)uVar19,0);
        uVar22 = FloatVectorSub(unaff_d10,uVar20,2,0x20);
        uVar22 = FloatVectorSub(uVar22,uVar18,2,0x20);
        uVar5 = UnityEngine.Mathf::Clamp01(0,(float)uVar22 / (float)uVar19,0);
        *(undefined1 *)(iVar6 + 0xae) = 1;
        if (*(int *)(iVar6 + 0x4c) == 0) goto LAB_00035a26;
        uVar18 = FloatVectorAdd(CONCAT44(fVar8,fVar8),CONCAT44(uVar5,uVar5),2);
        uVar22 = FloatVectorSub(0x3f8000003f800000,uVar18,2,0x20);
        UIScrollBar::set_barSize(*(int *)(iVar6 + 0x4c),(int)uVar22);
        if ((float)uVar18 <= fRam00035a2c) {
          fVar8 = 0.0;
        }
        else {
          fVar8 = fVar8 / (float)uVar18;
        }
        if (*(int *)(iVar6 + 0x4c) == 0) goto LAB_00035a26;
        UIScrollBar::set_scrollValue(*(int *)(iVar6 + 0x4c),fVar8);
        *(undefined1 *)(iVar6 + 0xae) = 0;
      }
    }
    fVar9 = (float)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x50),0,0);
    if (fVar9 == 1.4013e-45) {
      uVar22 = CONCAT44(fStack_104,fStack_104);
      fVar9 = fStack_104;
      if (fStack_104 < fVar16) {
        if (*(int *)(iVar6 + 0x60) != 0) {
          UIPanel::get_clipRange(&fStack_100,*(int *)(iVar6 + 0x60),0);
          uVar18 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pfStack_fc);
          uVar19 = FloatVectorSub(CONCAT44(fVar16,fVar16),uVar22,2,0x20);
          uVar20 = FloatVectorMult(CONCAT44(extraout_s1,uStack_f4),0x3f0000003f000000,2,0x20);
          uVar21 = FloatVectorSub(uVar18,uVar20,2,0x20);
          uVar22 = FloatVectorSub(uVar21,uVar22,2,0x20);
          fVar8 = (float)UnityEngine.Mathf::Clamp01(0,(float)uVar22 / (float)uVar19,0);
          uVar22 = FloatVectorSub(CONCAT44(fVar16,fVar16),uVar20,2,0x20);
          uVar22 = FloatVectorSub(uVar22,uVar18,2,0x20);
          uVar5 = UnityEngine.Mathf::Clamp01(0,(float)uVar22 / (float)uVar19,0);
          *(undefined1 *)(iVar6 + 0xae) = 1;
          if (*(int *)(iVar6 + 0x50) != 0) {
            uVar18 = FloatVectorAdd(CONCAT44(fVar8,fVar8),CONCAT44(uVar5,uVar5),2);
            uVar22 = FloatVectorSub(0x3f8000003f800000,uVar18,2,0x20);
            UIScrollBar::set_barSize(*(int *)(iVar6 + 0x50),(int)uVar22);
            if ((float)uVar18 <= fRam00035a2c) {
              uVar5 = 0;
            }
            else {
              uVar22 = FloatVectorSub(0x3f8000003f800000,
                                      CONCAT44(extraout_s1_00,fVar8 / (float)uVar18),2,0x20);
              uVar5 = (undefined4)uVar22;
            }
            if (*(int *)(iVar6 + 0x50) != 0) {
              UIScrollBar::set_scrollValue(*(int *)(iVar6 + 0x50),uVar5);
              *(undefined1 *)(iVar6 + 0xae) = 0;
              return 0.0;
            }
          }
        }
LAB_00035a26:
        uVar22 = func_0x00e899f0();
        fVar8 = (float)uVar22;
        *(undefined4 *)((int)fVar8 + 8) = *(undefined4 *)(extraout_r2 + -0x83);
        *(int *)((int)fVar8 + 0x10) = (int)((ulonglong)uVar22 >> 0x20);
        *(undefined4 **)((int)fVar8 + 0x14) = (undefined4 *)(extraout_r2 + -0x83);
        return fVar8;
      }
    }
  }
  return fVar9;
}



// void UIDraggablePanel__UpdateScrollbars (UIDraggablePanel_o* __this, bool recalculateBounds, const MethodInfo* method);
// RVA 0x31718

void UIDraggablePanel::UpdateScrollbars(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  int extraout_r2;
  float fVar5;
  float fVar6;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar9;
  undefined8 uVar10;
  float fStack_e4;
  undefined1 auStack_e0 [4];
  undefined4 uStack_dc;
  undefined4 uStack_d4;
  undefined4 auStack_d0 [3];
  undefined4 auStack_c4 [3];
  undefined4 auStack_b8 [2];
  undefined4 uStack_b0;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  float fStack_90;
  float fStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  float fStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_68 = 0;
  uStack_54 = 0;
  uStack_58 = 0;
  iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x60),0,0);
  if (iVar2 == 0) {
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x4c),0,0);
    if ((iVar2 == 0) &&
       (iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x50),0,0), iVar2 != 1
       )) {
      if (param_2 == 1) {
        *(undefined1 *)(param_1 + 0xac) = 0;
        return;
      }
      return;
    }
    if (param_2 == 1) {
      *(undefined1 *)(param_1 + 0xac) = 0;
      uVar1 = get_shouldMove(param_1);
      *(undefined1 *)(param_1 + 0xad) = uVar1;
    }
    get_bounds(&uStack_68,param_1);
    UnityEngine.Bounds::get_min(&uStack_74,&uStack_68,0);
    UnityEngine.Vector2::op_Implicit(&fStack_7c,0,uStack_74,uStack_70,uStack_6c,0);
    fStack_e4 = fStack_78;
    UnityEngine.Bounds::get_max(&uStack_88,&uStack_68,0);
    UnityEngine.Vector2::op_Implicit(&fStack_90,0,uStack_88,uStack_84,uStack_80,0);
    if (*(int *)(param_1 + 0x60) == 0) goto LAB_00035a26;
    iVar2 = UIPanel::get_clipping(*(int *)(param_1 + 0x60),0);
    fVar3 = fStack_7c;
    fVar5 = fStack_90;
    fVar6 = fStack_8c;
    if (iVar2 == 3) {
      if (*(int *)(param_1 + 0x60) == 0) goto LAB_00035a26;
      UIPanel::get_clipSoftness(&uStack_98,*(int *)(param_1 + 0x60),0);
      UnityEngine.Vector2::op_Subtraction(&fStack_a0,0,fStack_7c,fStack_78,uStack_98,uStack_94,0);
      fStack_e4 = fStack_9c;
      UnityEngine.Vector2::op_Addition(&fStack_a8,0,fStack_90,fStack_8c,uStack_98,uStack_94,0);
      fVar3 = fStack_a0;
      fVar5 = fStack_a8;
      fVar6 = fStack_a4;
    }
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x4c),0,0);
    if (iVar2 == 1) {
      unaff_d10 = CONCAT44(fVar5,fVar5);
      if (fVar3 < fVar5) {
        if (*(int *)(param_1 + 0x60) == 0) goto LAB_00035a26;
        UIPanel::get_clipRange(auStack_b8,*(int *)(param_1 + 0x60),0);
        uVar8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_b8[0]);
        UnityEngine.Bounds::get_min(auStack_c4,&uStack_68,0);
        UnityEngine.Bounds::get_max(auStack_d0,&uStack_68,0);
        uVar7 = FloatVectorSub(unaff_d10,CONCAT44(fVar3,fVar3),2,0x20);
        unaff_d10 = CONCAT44(fVar5,auStack_d0[0]);
        uVar9 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uStack_b0),
                                0x3f0000003f000000,2,0x20);
        uVar10 = FloatVectorSub(uVar8,uVar9,2,0x20);
        uVar10 = FloatVectorSub(uVar10,CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),auStack_c4[0]),2
                                ,0x20);
        fVar3 = (float)UnityEngine.Mathf::Clamp01(0,(float)uVar10 / (float)uVar7,0);
        uVar10 = FloatVectorSub(unaff_d10,uVar9,2,0x20);
        uVar10 = FloatVectorSub(uVar10,uVar8,2,0x20);
        uVar4 = UnityEngine.Mathf::Clamp01(0,(float)uVar10 / (float)uVar7,0);
        *(undefined1 *)(param_1 + 0xae) = 1;
        if (*(int *)(param_1 + 0x4c) == 0) goto LAB_00035a26;
        uVar8 = FloatVectorAdd(CONCAT44(fVar3,fVar3),CONCAT44(uVar4,uVar4),2);
        uVar10 = FloatVectorSub(0x3f8000003f800000,uVar8,2,0x20);
        UIScrollBar::set_barSize(*(int *)(param_1 + 0x4c),(int)uVar10);
        if ((float)uVar8 <= fRam00035a2c) {
          fVar3 = 0.0;
        }
        else {
          fVar3 = fVar3 / (float)uVar8;
        }
        if (*(int *)(param_1 + 0x4c) == 0) goto LAB_00035a26;
        UIScrollBar::set_scrollValue(*(int *)(param_1 + 0x4c),fVar3);
        *(undefined1 *)(param_1 + 0xae) = 0;
      }
    }
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x50),0,0);
    if (iVar2 == 1) {
      if (fStack_e4 < fVar6) {
        if (*(int *)(param_1 + 0x60) != 0) {
          UIPanel::get_clipRange(auStack_e0,*(int *)(param_1 + 0x60),0);
          uVar8 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uStack_dc);
          uVar7 = FloatVectorSub(CONCAT44(fVar6,fVar6),CONCAT44(fStack_e4,fStack_e4),2,0x20);
          uVar9 = FloatVectorMult(CONCAT44(extraout_s1,uStack_d4),0x3f0000003f000000,2,0x20);
          uVar10 = FloatVectorSub(uVar8,uVar9,2,0x20);
          uVar10 = FloatVectorSub(uVar10,CONCAT44(fStack_e4,fStack_e4),2,0x20);
          fVar3 = (float)UnityEngine.Mathf::Clamp01(0,(float)uVar10 / (float)uVar7,0);
          uVar10 = FloatVectorSub(CONCAT44(fVar6,fVar6),uVar9,2,0x20);
          uVar10 = FloatVectorSub(uVar10,uVar8,2,0x20);
          uVar4 = UnityEngine.Mathf::Clamp01(0,(float)uVar10 / (float)uVar7,0);
          *(undefined1 *)(param_1 + 0xae) = 1;
          if (*(int *)(param_1 + 0x50) != 0) {
            uVar8 = FloatVectorAdd(CONCAT44(fVar3,fVar3),CONCAT44(uVar4,uVar4),2);
            uVar10 = FloatVectorSub(0x3f8000003f800000,uVar8,2,0x20);
            UIScrollBar::set_barSize(*(int *)(param_1 + 0x50),(int)uVar10);
            if ((float)uVar8 <= fRam00035a2c) {
              uVar4 = 0;
            }
            else {
              uVar10 = FloatVectorSub(0x3f8000003f800000,
                                      CONCAT44(extraout_s1_00,fVar3 / (float)uVar8),2,0x20);
              uVar4 = (undefined4)uVar10;
            }
            if (*(int *)(param_1 + 0x50) != 0) {
              UIScrollBar::set_scrollValue(*(int *)(param_1 + 0x50),uVar4);
              *(undefined1 *)(param_1 + 0xae) = 0;
              return;
            }
          }
        }
LAB_00035a26:
        uVar10 = func_0x00e899f0();
        iVar2 = (int)uVar10;
        *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(extraout_r2 + -0x83);
        *(int *)(iVar2 + 0x10) = (int)((ulonglong)uVar10 >> 0x20);
        *(undefined4 **)(iVar2 + 0x14) = (undefined4 *)(extraout_r2 + -0x83);
        return;
      }
    }
  }
  return;
}



// bool UIDraggablePanel__RestrictWithinBounds (UIDraggablePanel_o* __this, bool instant, const MethodInfo* method);
// RVA 0x31b98

float UIDraggablePanel::RestrictWithinBounds(int param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int extraout_r2;
  float fVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  int iStack_e8;
  undefined4 *puStack_e4;
  int iStack_e0;
  int iStack_dc;
  float fStack_d8;
  undefined4 *puStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined8 uStack_b4;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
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
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fVar6 = 0.0;
  uStack_2c = 0;
  uStack_44 = 0;
  uStack_30 = 0;
  uStack_5c = 0;
  uStack_48 = 0;
  uStack_24 = 0;
  uStack_34 = 0;
  uStack_4c = 0;
  iVar8 = *(int *)(param_1 + 0x60);
  uStack_40 = uStack_58;
  uStack_3c = uStack_54;
  uStack_38 = uStack_50;
  get_bounds(&uStack_44,param_1);
  UnityEngine.Bounds::get_min(&uStack_68,&uStack_44,0);
  uStack_c8 = uStack_60;
  uStack_c4 = 0;
  UnityEngine.Vector2::op_Implicit(&uStack_70,0,uStack_68,uStack_64);
  get_bounds(&uStack_5c,param_1);
  UnityEngine.Bounds::get_max(&uStack_7c,&uStack_5c,0);
  uStack_c8 = uStack_74;
  uStack_c4 = 0;
  UnityEngine.Vector2::op_Implicit(&uStack_84,0,uStack_7c,uStack_78);
  if (iVar8 == 0) goto LAB_00035ce0;
  uStack_c8 = uStack_84;
  uStack_c4 = uStack_80;
  uStack_c0 = 0;
  UIPanel::CalculateConstrainOffset(&uStack_90,iVar8,uStack_70,uStack_6c);
  uStack_24 = uStack_88;
  uStack_2c = uStack_90;
  fVar1 = (float)UnityEngine.Vector3::get_magnitude(&uStack_2c,0);
  if (fRam00035ce4 < fVar1) {
    if (param_2 == 0) {
      fVar1 = *(float *)(param_1 + 0x24);
    }
    if (param_2 != 0 || fVar1 != 2.8026e-45) {
      MoveRelative(param_1,(undefined4)uStack_2c,uStack_2c._4_4_,uStack_24);
      UnityEngine.Vector3::get_zero(&uStack_b4,0,0);
      *(undefined4 *)(param_1 + 0x8c) = uStack_ac;
      *(undefined8 *)(param_1 + 0x84) = uStack_b4;
      *(undefined4 *)(param_1 + 0x90) = 0;
    }
    else {
      if (*(int *)(param_1 + 0x60) == 0) {
LAB_00035ce0:
        uVar10 = func_0x00e899f0();
        uVar2 = (undefined4)((ulonglong)uVar10 >> 0x20);
        iVar3 = (int)uVar10;
        iStack_d0 = (int)fVar6 >> 9;
        uStack_cc = 0x35ce5;
        iVar7 = *(int *)(iVar3 + 0x5c);
        iStack_e8 = param_2;
        puStack_e4 = &uStack_5c;
        iStack_e0 = iVar8;
        iStack_dc = param_1;
        fStack_d8 = fVar6;
        puStack_d4 = &uStack_44;
        if (iVar7 != 0) {
          UnityEngine.Transform::get_localPosition(&uStack_f4,iVar7,0);
          UnityEngine.Vector3::op_Addition(&uStack_100,0,uStack_f4,uStack_f0);
          UnityEngine.Transform::set_localPosition(iVar7,uStack_100,uStack_fc,uStack_f8);
          if (*(int *)(iVar3 + 0x60) != 0) {
            UIPanel::get_clipRange(&uStack_110,*(int *)(iVar3 + 0x60),0);
            if (*(int *)(iVar3 + 0x60) != 0) {
              uVar10 = FloatVectorSub(CONCAT44(extraout_s1,uStack_110),CONCAT44(uVar2,uVar2),2,0x20)
              ;
              uVar9 = FloatVectorSub(CONCAT44(extraout_s3,uStack_10c),
                                     CONCAT44(extraout_r2 + -0x83,extraout_r2 + -0x83),2,0x20);
              UIPanel::set_clipRange(*(int *)(iVar3 + 0x60),(int)uVar10,(int)uVar9,uStack_108);
              fVar6 = (float)UpdateScrollbars(iVar3,0);
              return fVar6;
            }
          }
        }
        uVar2 = func_0x00e899f0();
        if (cRam0141beb0 == '\x01') {
          uVar5 = *(undefined4 *)PTR_DAT_0127c66c;
        }
        else {
          uVar5 = func_0x00e8e864(0x80000074);
          *(undefined4 *)PTR_DAT_0127c66c = uVar5;
          cRam0141beb0 = '\x01';
        }
        iVar8 = UnityEngine.Component::GetComponent<GUILayer>(uVar2,uVar5);
        fVar6 = (float)UnityEngine.Object::op_Inequality(0,iVar8,0,0);
        if (fVar6 != 1.4013e-45) {
          return fVar6;
        }
        if (iVar8 != 0) {
          if (pcRam01424934 == (code *)0x0) {
            pcRam01424934 =
                 (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          fVar6 = (float)(*pcRam01424934)(iVar8,0);
          return fVar6;
        }
        uVar10 = func_0x00e899f0();
        iVar8 = (int)uVar10;
        fVar6 = (float)UnityEngine.Mathf::Clamp01(0,(int)((ulonglong)uVar10 >> 0x20),0);
        if (*(float *)(iVar8 + 0x24) == fVar6) {
          return fVar6;
        }
        *(float *)(iVar8 + 0x24) = fVar6;
        *(undefined1 *)(iVar8 + 0x2c) = 1;
        iVar3 = *(int *)(iVar8 + 0x3c);
        if (iVar3 == 0) {
          return 0.0;
        }
        if (*(int *)(iVar3 + 0x2c) != 0) {
          UIScrollBar.OnScrollBarChange::Invoke(*(int *)(iVar3 + 0x2c),iVar8,0);
        }
        func_0x00e972ec(*(undefined4 *)(iVar3 + 0x14));
        uVar4 = func_0x00e90ab4(*(undefined4 *)(iVar3 + 0x14));
        iVar7 = *(int *)(iVar3 + 0x10);
        if ((iVar7 != 0) && (uVar4 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x00039fb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          fVar6 = (float)(**(code **)(iVar3 + 8))(0,iVar7,iVar8,*(undefined4 *)(iVar3 + 0x14));
          return fVar6;
        }
        if ((iVar7 == 0 & uVar4) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00039fd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          fVar6 = (float)(**(code **)(iVar3 + 8))(iVar7,iVar8,*(undefined4 *)(iVar3 + 0x14));
          return fVar6;
        }
                    /* WARNING: Could not recover jumptable at 0x00039fca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        fVar6 = (float)(**(code **)(iVar3 + 8))(iVar8,*(undefined4 *)(iVar3 + 0x14));
        return fVar6;
      }
      param_2 = 0;
      fVar6 = (float)UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x60),0);
      if (*(int *)(param_1 + 0x5c) == 0) goto LAB_00035ce0;
      UnityEngine.Transform::get_localPosition(&uStack_9c,*(int *)(param_1 + 0x5c),0);
      uStack_c8 = uStack_94;
      uStack_c4 = (undefined4)uStack_2c;
      uStack_c0 = uStack_2c._4_4_;
      uStack_bc = uStack_24;
      uStack_b8 = 0;
      UnityEngine.Vector3::op_Addition(&uStack_a8,0,uStack_9c,uStack_98);
      uStack_c8 = uStack_a0;
      uStack_c4 = 0x41500000;
      SpringPanel::Begin(uStack_a0,fVar6,uStack_a8,uStack_a4);
    }
    fVar6 = 1.4013e-45;
  }
  return fVar6;
}



// void UIDraggablePanel__MoveRelative (UIDraggablePanel_o* __this, UnityEngine_Vector3_o relative, const MethodInfo* method);
// RVA 0x31ce8

void UIDraggablePanel::MoveRelative(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 extraout_s3;
  undefined8 uVar9;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar7 = *(int *)(param_1 + 0x5c);
  if (iVar7 != 0) {
    UnityEngine.Transform::get_localPosition(&uStack_2c,iVar7,0);
    UnityEngine.Vector3::op_Addition(&uStack_38,0,uStack_2c,uStack_28);
    UnityEngine.Transform::set_localPosition(iVar7,uStack_38,uStack_34,uStack_30);
    if (*(int *)(param_1 + 0x60) != 0) {
      UIPanel::get_clipRange(&uStack_48,*(int *)(param_1 + 0x60),0);
      if (*(int *)(param_1 + 0x60) != 0) {
        uVar8 = FloatVectorSub(CONCAT44(extraout_s1,uStack_48),CONCAT44(param_2,param_2),2,0x20);
        uVar9 = FloatVectorSub(CONCAT44(extraout_s3,uStack_44),CONCAT44(param_3,param_3),2,0x20);
        UIPanel::set_clipRange(*(int *)(param_1 + 0x60),(int)uVar8,(int)uVar9,uStack_40);
        UpdateScrollbars(param_1,0);
        return;
      }
    }
  }
  uVar1 = func_0x00e899f0();
  if (cRam0141beb0 == '\x01') {
    uVar5 = *(undefined4 *)PTR_DAT_0127c66c;
  }
  else {
    uVar5 = func_0x00e8e864(0x80000074);
    *(undefined4 *)PTR_DAT_0127c66c = uVar5;
    cRam0141beb0 = '\x01';
  }
  iVar7 = UnityEngine.Component::GetComponent<GUILayer>(uVar1,uVar5);
  iVar2 = UnityEngine.Object::op_Inequality(0,iVar7,0,0);
  if (iVar2 != 1) {
    return;
  }
  if (iVar7 != 0) {
    if (pcRam01424934 == (code *)0x0) {
      pcRam01424934 = (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424934)(iVar7,0);
    return;
  }
  uVar8 = func_0x00e899f0();
  iVar7 = (int)uVar8;
  fVar3 = (float)UnityEngine.Mathf::Clamp01(0,(int)((ulonglong)uVar8 >> 0x20),0);
  if (*(float *)(iVar7 + 0x24) == fVar3) {
    return;
  }
  *(float *)(iVar7 + 0x24) = fVar3;
  *(undefined1 *)(iVar7 + 0x2c) = 1;
  iVar2 = *(int *)(iVar7 + 0x3c);
  if (iVar2 == 0) {
    return;
  }
  if (*(int *)(iVar2 + 0x2c) != 0) {
    UIScrollBar.OnScrollBarChange::Invoke(*(int *)(iVar2 + 0x2c),iVar7,0);
  }
  func_0x00e972ec(*(undefined4 *)(iVar2 + 0x14));
  uVar4 = func_0x00e90ab4(*(undefined4 *)(iVar2 + 0x14));
  iVar6 = *(int *)(iVar2 + 0x10);
  if ((iVar6 != 0) && (uVar4 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x00039fb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + 8))(0,iVar6,iVar7,*(undefined4 *)(iVar2 + 0x14));
    return;
  }
  if ((iVar6 == 0 & uVar4) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00039fd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + 8))(iVar6,iVar7,*(undefined4 *)(iVar2 + 0x14));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00039fca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + 8))(iVar7,*(undefined4 *)(iVar2 + 0x14));
  return;
}



// void UIDraggablePanel__DisableSpring (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x31d90

void UIDraggablePanel::DisableSpring(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  
  if (cRam0141beb0 == '\x01') {
    uVar5 = *(undefined4 *)PTR_DAT_0127c66c;
  }
  else {
    uVar5 = func_0x00e8e864(0x80000074);
    *(undefined4 *)PTR_DAT_0127c66c = uVar5;
    cRam0141beb0 = '\x01';
  }
  iVar1 = UnityEngine.Component::GetComponent<GUILayer>(param_1,uVar5);
  iVar2 = UnityEngine.Object::op_Inequality(0,iVar1,0,0);
  if (iVar2 != 1) {
    return;
  }
  if (iVar1 != 0) {
    if (pcRam01424934 == (code *)0x0) {
      pcRam01424934 = (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424934)(iVar1,0);
    return;
  }
  uVar7 = func_0x00e899f0();
  iVar1 = (int)uVar7;
  fVar3 = (float)UnityEngine.Mathf::Clamp01(0,(int)((ulonglong)uVar7 >> 0x20),0);
  if (*(float *)(iVar1 + 0x24) == fVar3) {
    return;
  }
  *(float *)(iVar1 + 0x24) = fVar3;
  *(undefined1 *)(iVar1 + 0x2c) = 1;
  iVar2 = *(int *)(iVar1 + 0x3c);
  if (iVar2 == 0) {
    return;
  }
  if (*(int *)(iVar2 + 0x2c) != 0) {
    UIScrollBar.OnScrollBarChange::Invoke(*(int *)(iVar2 + 0x2c),iVar1,0);
  }
  func_0x00e972ec(*(undefined4 *)(iVar2 + 0x14));
  uVar4 = func_0x00e90ab4(*(undefined4 *)(iVar2 + 0x14));
  iVar6 = *(int *)(iVar2 + 0x10);
  if ((iVar6 != 0) && (uVar4 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x00039fb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + 8))(0,iVar6,iVar1,*(undefined4 *)(iVar2 + 0x14));
    return;
  }
  if ((iVar6 == 0 & uVar4) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00039fd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + 8))(iVar6,iVar1,*(undefined4 *)(iVar2 + 0x14));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00039fca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + 8))(iVar1,*(undefined4 *)(iVar2 + 0x14));
  return;
}



// void UIDraggablePanel__SetDragAmount (UIDraggablePanel_o* __this, float x, float y, bool updateScrollbars, const MethodInfo* method);
// RVA 0x31e88

void UIDraggablePanel::SetDragAmount(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [4];
  undefined4 uStack_f4;
  undefined1 auStack_f0 [4];
  undefined4 uStack_ec;
  undefined4 auStack_e8 [2];
  undefined4 auStack_e0 [2];
  undefined1 auStack_d8 [4];
  undefined4 uStack_d4;
  undefined1 auStack_cc [4];
  undefined4 uStack_c8;
  undefined4 auStack_c0 [3];
  undefined4 auStack_b4 [3];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  float afStack_98 [3];
  undefined1 auStack_8c [4];
  float fStack_88;
  float afStack_80 [3];
  float afStack_74 [3];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_68 = 0;
  uStack_54 = 0;
  uStack_58 = 0;
  DisableSpring(param_1);
  get_bounds(&uStack_68,param_1);
  UnityEngine.Bounds::get_min(afStack_74,&uStack_68,0);
  UnityEngine.Bounds::get_max(afStack_80,&uStack_68,0);
  if (afStack_74[0] != afStack_80[0]) {
    UnityEngine.Bounds::get_min(auStack_8c,&uStack_68,0);
    UnityEngine.Bounds::get_max(afStack_98,&uStack_68,0);
    if (fStack_88 != afStack_98[0]) {
      if (*(int *)(param_1 + 0x60) != 0) {
        UIPanel::get_clipRange(&uStack_a8,*(int *)(param_1 + 0x60),0);
        UnityEngine.Bounds::get_min(auStack_b4,&uStack_68,0);
        UnityEngine.Bounds::get_max(auStack_c0,&uStack_68,0);
        UnityEngine.Bounds::get_min(auStack_cc,&uStack_68,0);
        uVar2 = (undefined4)((ulonglong)unaff_d12 >> 0x20);
        UnityEngine.Bounds::get_max(auStack_d8,&uStack_68,0);
        uVar6 = FloatVectorMult(CONCAT44(uStack_a0,uStack_a0),0x3f0000003f000000,2,0x20);
        uVar7 = FloatVectorMult(CONCAT44(uStack_9c,uStack_9c),0x3f0000003f000000,2,0x20);
        if (*(int *)(param_1 + 0x60) != 0) {
          uVar4 = FloatVectorAdd(uVar6,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_b4[0]),2)
          ;
          uVar5 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),auStack_c0[0]),uVar6,2,
                                 0x20);
          uVar6 = FloatVectorAdd(uVar7,CONCAT44(uVar2,uStack_c8),2);
          uVar7 = FloatVectorSub(CONCAT44(extraout_s1,uStack_d4),uVar7,2,0x20);
          iVar1 = UIPanel::get_clipping(*(int *)(param_1 + 0x60),0);
          if (iVar1 == 3) {
            if (*(int *)(param_1 + 0x60) == 0) goto LAB_00036116;
            UIPanel::get_clipSoftness(auStack_e0,*(int *)(param_1 + 0x60),0);
            if (*(int *)(param_1 + 0x60) == 0) goto LAB_00036116;
            UIPanel::get_clipSoftness(auStack_e8,*(int *)(param_1 + 0x60),0);
            if (*(int *)(param_1 + 0x60) == 0) goto LAB_00036116;
            UIPanel::get_clipSoftness(auStack_f0,*(int *)(param_1 + 0x60),0);
            if (*(int *)(param_1 + 0x60) == 0) goto LAB_00036116;
            uVar4 = FloatVectorSub(uVar4,CONCAT44(uVar2,auStack_e0[0]),2,0x20);
            uVar5 = FloatVectorAdd(uVar5,CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),auStack_e8[0])
                                   ,2);
            UIPanel::get_clipSoftness(auStack_f8,*(int *)(param_1 + 0x60),0);
            uVar6 = FloatVectorSub(uVar6,CONCAT44(uVar2,uStack_ec),2,0x20);
            uVar7 = FloatVectorAdd(uVar7,CONCAT44(extraout_s1_00,uStack_f4),2);
          }
          uVar2 = UnityEngine.Mathf::Lerp(0,(int)uVar4,(int)uVar5,param_2,0);
          uVar3 = UnityEngine.Mathf::Lerp(0,(int)uVar7,(int)uVar6,param_3,0);
          if (param_4 == 0) {
            if (*(int *)(param_1 + 0x5c) != 0) {
              UnityEngine.Transform::get_localPosition(&uStack_104,*(int *)(param_1 + 0x5c),0);
              if (*(float *)(param_1 + 0x2c) != 0.0) {
                uVar6 = FloatVectorSub(CONCAT44(uStack_a8,uStack_a8),CONCAT44(uVar2,uVar2),2,0x20);
                uVar6 = FloatVectorAdd(uVar6,CONCAT44(uStack_104,uStack_104),2);
                uStack_104 = (undefined4)uVar6;
              }
              if (*(float *)(param_1 + 0x30) != 0.0) {
                uVar6 = FloatVectorSub(CONCAT44(uStack_a4,uStack_a4),CONCAT44(uVar3,uVar3),2,0x20);
                uVar6 = FloatVectorAdd(uVar6,CONCAT44(uStack_100,uStack_100),2);
                uStack_100 = (undefined4)uVar6;
              }
              if (*(int *)(param_1 + 0x5c) != 0) {
                UnityEngine.Transform::set_localPosition
                          (*(int *)(param_1 + 0x5c),uStack_104,uStack_100,uStack_fc,0);
                if (*(int *)(param_1 + 0x60) != 0) {
                  UIPanel::set_clipRange(*(int *)(param_1 + 0x60),uVar2,uVar3,uStack_a0,uStack_9c,0)
                  ;
                  return;
                }
              }
            }
          }
          else if (*(int *)(param_1 + 0x60) != 0) {
            UIPanel::set_clipRange(*(int *)(param_1 + 0x60),uVar2,uVar3,uStack_a0,uStack_9c,0);
            UpdateScrollbars(param_1,0);
            return;
          }
        }
      }
LAB_00036116:
      iVar1 = func_0x00e899f0();
      *(undefined1 *)(iVar1 + 0xac) = 0;
      SetDragAmount(iVar1,*(undefined4 *)(iVar1 + 0x40),*(undefined4 *)(iVar1 + 0x44),0);
      SetDragAmount(iVar1,*(undefined4 *)(iVar1 + 0x40),*(undefined4 *)(iVar1 + 0x44),1);
      return;
    }
  }
  return;
}



// void UIDraggablePanel__ResetPosition (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x3211c

void UIDraggablePanel::ResetPosition(int param_1)

{
  *(undefined1 *)(param_1 + 0xac) = 0;
  SetDragAmount(param_1,*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44),0);
  SetDragAmount(param_1,*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44),1);
  return;
}



// void UIDraggablePanel__OnHorizontalBar (UIDraggablePanel_o* __this, UIScrollBar_o* sb, const MethodInfo* method);
// RVA 0x32150

uint UIDraggablePanel::OnHorizontalBar(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = (uint)*(byte *)(param_1 + 0xae);
  if (uVar1 == 0) {
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x4c),0,0);
    if (iVar2 == 1) {
      if (*(int *)(param_1 + 0x4c) == 0) goto LAB_000361b6;
      uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x20);
    }
    else {
      uVar4 = 0;
    }
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x50),0,0);
    if (iVar2 == 1) {
      if (*(int *)(param_1 + 0x50) == 0) {
LAB_000361b6:
        iVar2 = func_0x00e899f0();
        return *(uint *)(iVar2 + 0x20);
      }
      uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x50) + 0x20);
    }
    else {
      uVar3 = 0;
    }
    uVar1 = SetDragAmount(param_1,uVar4,uVar3,0);
  }
  return uVar1;
}



// void UIDraggablePanel__OnVerticalBar (UIDraggablePanel_o* __this, UIScrollBar_o* sb, const MethodInfo* method);
// RVA 0x321c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint UIDraggablePanel::OnVerticalBar(int param_1)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r2;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char cVar10;
  bool bVar11;
  undefined4 uVar12;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined8 unaff_d8;
  undefined8 uVar13;
  undefined1 auStack_ec [12];
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [12];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (*(byte *)(param_1 + 0xae) != 0) {
    return (uint)*(byte *)(param_1 + 0xae);
  }
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x4c),0,0);
  if (iVar2 == 1) {
    if (*(int *)(param_1 + 0x4c) != 0) {
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                          *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x20));
      goto LAB_000361f0;
    }
  }
  else {
    unaff_d8 = 0;
LAB_000361f0:
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x50),0,0);
    if (iVar2 != 1) {
      uVar12 = 0;
LAB_0003620e:
      uVar3 = SetDragAmount(param_1,(int)unaff_d8,uVar12,0);
      return uVar3;
    }
    if (*(int *)(param_1 + 0x50) != 0) {
      uVar12 = *(undefined4 *)(*(int *)(param_1 + 0x50) + 0x20);
      goto LAB_0003620e;
    }
  }
  uVar13 = func_0x00e899f0();
  iVar2 = (int)uVar13;
  if (*(int *)(iVar2 + 0x5c) != 0) {
    UnityEngine.Transform::InverseTransformPoint
              (&uStack_44,*(int *)(iVar2 + 0x5c),(int)((ulonglong)uVar13 >> 0x20),extraout_r2);
    iVar7 = *(int *)(iVar2 + 0x5c);
    UnityEngine.Vector3::get_zero(&uStack_50,0,0);
    if (iVar7 != 0) {
      UnityEngine.Transform::InverseTransformPoint(auStack_5c,iVar7,uStack_50,uStack_4c);
      UnityEngine.Vector3::op_Subtraction(&uStack_68,0,uStack_44,uStack_40);
      uVar3 = MoveRelative(iVar2,uStack_68,uStack_64,uStack_60);
      return uVar3;
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_b0 = unaff_d8;
  if (*(int *)(iVar2 + 0x60) == 0) goto LAB_00036564;
  iVar7 = UIPanel::get_changedLastFrame(*(int *)(iVar2 + 0x60),0);
  if (iVar7 == 1) {
    UpdateScrollbars(iVar2,1);
  }
  if (*(char *)(iVar2 + 0x48) != '\0') {
    *(undefined1 *)(iVar2 + 0x48) = 0;
    *(undefined1 *)(iVar2 + 0xac) = 0;
    SetDragAmount(iVar2,*(undefined4 *)(iVar2 + 0x40),*(undefined4 *)(iVar2 + 0x44),1);
  }
  uVar3 = UnityEngine.Application::get_isPlaying(0,0);
  if (uVar3 != 1) {
    return uVar3;
  }
  uVar4 = IgnoreTimeScale::UpdateRealTimeDelta(iVar2);
  uVar13 = CONCAT44(extraout_r1,extraout_s0);
  iVar7 = *(int *)(iVar2 + 0x54);
  fVar5 = extraout_s1;
  uVar12 = extraout_s3;
  if (iVar7 == 0) goto LAB_00036432;
  bVar11 = iVar7 != 2;
  if (!bVar11) {
    iVar7 = *(int *)(iVar2 + 0xb0);
  }
  if ((bVar11 || iVar7 != -10) ||
     (fVar5 = (float)UnityEngine.Vector3::get_magnitude(iVar2 + 0x84,0), fRam00036568 < fVar5)) {
    get_shouldMoveVertically(iVar2);
    get_shouldMoveHorizontally(iVar2);
  }
  iVar7 = UnityEngine.Object::op_Implicit(0,*(undefined4 *)(iVar2 + 0x50),0);
  if (iVar7 != 1) goto LAB_000363c6;
  if (*(int *)(iVar2 + 0x50) != 0) {
    uVar12 = UIScrollBar::get_alpha();
    uVar13 = FloatVectorMult(CONCAT44(uVar4,uVar4),0xc0400000c0400000,2,0x20);
    uVar13 = FloatVectorAdd(CONCAT44(uVar12,uVar12),uVar13,2);
    fVar5 = (float)UnityEngine.Mathf::Clamp01(0,(int)uVar13,0);
    if (*(int *)(iVar2 + 0x50) != 0) {
      fVar6 = (float)UIScrollBar::get_alpha();
      if (fVar6 != fVar5) {
        if (*(int *)(iVar2 + 0x50) == 0) goto LAB_00036564;
        UIScrollBar::set_alpha(*(int *)(iVar2 + 0x50),fVar5);
      }
LAB_000363c6:
      iVar7 = UnityEngine.Object::op_Implicit(0,*(undefined4 *)(iVar2 + 0x4c),0);
      uVar13 = CONCAT44(extraout_r1_00,extraout_s0_00);
      fVar5 = extraout_s1_00;
      uVar12 = extraout_s3_00;
      if (iVar7 != 1) goto LAB_00036432;
      if (*(int *)(iVar2 + 0x4c) != 0) {
        uVar12 = UIScrollBar::get_alpha();
        uVar13 = FloatVectorMult(CONCAT44(uVar4,uVar4),0xc0400000c0400000,2,0x20);
        uVar13 = FloatVectorAdd(CONCAT44(uVar12,uVar12),uVar13,2);
        fVar6 = (float)UnityEngine.Mathf::Clamp01(0,(int)uVar13,0);
        if (*(int *)(iVar2 + 0x4c) != 0) {
          uVar13 = UIScrollBar::get_alpha();
          fVar5 = (float)uVar13;
          uVar12 = extraout_s3_01;
          if (fVar5 != fVar6) {
            if (*(int *)(iVar2 + 0x4c) == 0) goto LAB_00036564;
            uVar12 = UIScrollBar::set_alpha(*(int *)(iVar2 + 0x4c),fVar6);
            uVar13 = CONCAT44(extraout_r1_01,uVar12);
            fVar5 = extraout_s1_01;
            uVar12 = extraout_s3_02;
          }
LAB_00036432:
          if ((*(char *)(iVar2 + 0xad) == '\0') || (*(char *)(iVar2 + 0x80) != '\0')) {
            *(undefined4 *)(iVar2 + 0x90) = 0;
LAB_0003644a:
            uVar3 = NGUIMath::SpringDampen
                              ((int)uVar13,auStack_ec,(int)((ulonglong)uVar13 >> 0x20),iVar2 + 0x84,
                               0x41100000,uVar4);
            return uVar3;
          }
          puVar1 = (undefined8 *)(iVar2 + 0x84);
          uVar8 = *(undefined4 *)puVar1;
          uVar13 = FloatVectorMult(CONCAT44(uVar12,*(undefined4 *)(iVar2 + 0x90)),
                                   CONCAT44(fVar5,uRam0003656c),2,0x20);
          uVar12 = *(undefined4 *)(iVar2 + 0x88);
          uVar9 = *(undefined4 *)(iVar2 + 0x8c);
          UnityEngine.Vector3::op_Multiply
                    ((int)uVar13,&uStack_bc,0,*(undefined4 *)(iVar2 + 0x2c),
                     *(undefined4 *)(iVar2 + 0x30),*(undefined4 *)(iVar2 + 0x34),(int)uVar13,0);
          UnityEngine.Vector3::op_Subtraction
                    (&uStack_c8,0,uVar8,uVar12,uVar9,uStack_bc,uStack_b8,uStack_b4,0);
          *(undefined4 *)(iVar2 + 0x8c) = uStack_c0;
          *puVar1 = uStack_c8;
          fVar5 = (float)UnityEngine.Vector3::get_magnitude(puVar1,0);
          if (fVar5 <= _UNK_00036570) {
            *(undefined4 *)(iVar2 + 0x90) = 0;
            uVar12 = UnityEngine.Vector3::get_zero(&uStack_e0,0,0);
            uVar13 = CONCAT44(extraout_r1_03,uVar12);
            *(undefined4 *)(iVar2 + 0x8c) = uStack_d8;
            *puVar1 = uStack_e0;
            goto LAB_0003644a;
          }
          uVar12 = NGUIMath::SpringLerp(fVar5,*(undefined4 *)(iVar2 + 0x90),0,0x41a00000,uVar4);
          *(undefined4 *)(iVar2 + 0x90) = uVar12;
          NGUIMath::SpringDampen(extraout_s0_01,&uStack_d4,extraout_r1_02,puVar1,0x41100000,uVar4);
          MoveAbsolute(iVar2,uStack_d4,uStack_d0,uStack_cc);
          if (*(char *)(iVar2 + 0x21) == '\0') {
            return 0;
          }
          if (*(int *)(iVar2 + 0x60) != 0) {
            iVar7 = UIPanel::get_clipping(*(int *)(iVar2 + 0x60),0);
            if (iVar7 == 0) {
              return 0;
            }
            uVar3 = RestrictWithinBounds(iVar2,0);
            return uVar3;
          }
        }
      }
    }
  }
LAB_00036564:
  cVar10 = '\0';
  func_0x00e899f0();
  if (cVar10 != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar7 = UnityEngine.Object::op_Inequality();
  if (iVar7 == 1) {
    iVar7 = *(int *)(iVar2 + 0x14);
    if (iVar7 != 0) goto LAB_000365a6;
    func_0x00e899f0();
  }
  iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x10),0,0);
  if (iVar7 != 1) {
    return 0;
  }
  iVar7 = *(int *)(iVar2 + 0x10);
  if (iVar7 == 0) {
    uVar12 = func_0x00e899f0();
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*pcRam014249f4)(uVar12);
    return uVar3;
  }
LAB_000365a6:
  return *(uint *)(iVar7 + 0x24);
}



// void UIDraggablePanel__MoveAbsolute (UIDraggablePanel_o* __this, UnityEngine_Vector3_o absolute, const MethodInfo* method);
// RVA 0x3222c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int UIDraggablePanel::MoveAbsolute(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char cVar10;
  bool bVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined8 uVar12;
  undefined1 auStack_dc [12];
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [12];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (*(int *)(param_1 + 0x5c) != 0) {
    UnityEngine.Transform::InverseTransformPoint
              (&uStack_2c,*(int *)(param_1 + 0x5c),param_2,param_3);
    iVar7 = *(int *)(param_1 + 0x5c);
    UnityEngine.Vector3::get_zero(&uStack_38,0,0);
    if (iVar7 != 0) {
      UnityEngine.Transform::InverseTransformPoint(auStack_44,iVar7,uStack_38,uStack_34);
      UnityEngine.Vector3::op_Subtraction(&uStack_50,0,uStack_2c,uStack_28);
      iVar7 = MoveRelative(param_1,uStack_50,uStack_4c,uStack_48);
      return iVar7;
    }
  }
  iVar7 = func_0x00e899f0();
  if (*(int *)(iVar7 + 0x60) == 0) goto LAB_00036564;
  iVar2 = UIPanel::get_changedLastFrame(*(int *)(iVar7 + 0x60),0);
  if (iVar2 == 1) {
    UpdateScrollbars(iVar7,1);
  }
  if (*(char *)(iVar7 + 0x48) != '\0') {
    *(undefined1 *)(iVar7 + 0x48) = 0;
    *(undefined1 *)(iVar7 + 0xac) = 0;
    SetDragAmount(iVar7,*(undefined4 *)(iVar7 + 0x40),*(undefined4 *)(iVar7 + 0x44),1);
  }
  iVar2 = UnityEngine.Application::get_isPlaying(0,0);
  if (iVar2 != 1) {
    return iVar2;
  }
  uVar3 = IgnoreTimeScale::UpdateRealTimeDelta(iVar7);
  uVar12 = CONCAT44(extraout_r1,extraout_s0);
  iVar2 = *(int *)(iVar7 + 0x54);
  fVar4 = extraout_s1;
  uVar5 = extraout_s3;
  if (iVar2 == 0) goto LAB_00036432;
  bVar11 = iVar2 != 2;
  if (!bVar11) {
    iVar2 = *(int *)(iVar7 + 0xb0);
  }
  if ((bVar11 || iVar2 != -10) ||
     (fVar4 = (float)UnityEngine.Vector3::get_magnitude(iVar7 + 0x84,0), fRam00036568 < fVar4)) {
    get_shouldMoveVertically(iVar7);
    get_shouldMoveHorizontally(iVar7);
  }
  iVar2 = UnityEngine.Object::op_Implicit(0,*(undefined4 *)(iVar7 + 0x50),0);
  if (iVar2 != 1) goto LAB_000363c6;
  if (*(int *)(iVar7 + 0x50) != 0) {
    uVar5 = UIScrollBar::get_alpha();
    uVar12 = FloatVectorMult(CONCAT44(uVar3,uVar3),0xc0400000c0400000,2,0x20);
    uVar12 = FloatVectorAdd(CONCAT44(uVar5,uVar5),uVar12,2);
    fVar4 = (float)UnityEngine.Mathf::Clamp01(0,(int)uVar12,0);
    if (*(int *)(iVar7 + 0x50) != 0) {
      fVar6 = (float)UIScrollBar::get_alpha();
      if (fVar6 != fVar4) {
        if (*(int *)(iVar7 + 0x50) == 0) goto LAB_00036564;
        UIScrollBar::set_alpha(*(int *)(iVar7 + 0x50),fVar4);
      }
LAB_000363c6:
      iVar2 = UnityEngine.Object::op_Implicit(0,*(undefined4 *)(iVar7 + 0x4c),0);
      uVar12 = CONCAT44(extraout_r1_00,extraout_s0_00);
      fVar4 = extraout_s1_00;
      uVar5 = extraout_s3_00;
      if (iVar2 != 1) goto LAB_00036432;
      if (*(int *)(iVar7 + 0x4c) != 0) {
        uVar5 = UIScrollBar::get_alpha();
        uVar12 = FloatVectorMult(CONCAT44(uVar3,uVar3),0xc0400000c0400000,2,0x20);
        uVar12 = FloatVectorAdd(CONCAT44(uVar5,uVar5),uVar12,2);
        fVar6 = (float)UnityEngine.Mathf::Clamp01(0,(int)uVar12,0);
        if (*(int *)(iVar7 + 0x4c) != 0) {
          uVar12 = UIScrollBar::get_alpha();
          fVar4 = (float)uVar12;
          uVar5 = extraout_s3_01;
          if (fVar4 != fVar6) {
            if (*(int *)(iVar7 + 0x4c) == 0) goto LAB_00036564;
            uVar5 = UIScrollBar::set_alpha(*(int *)(iVar7 + 0x4c),fVar6);
            uVar12 = CONCAT44(extraout_r1_01,uVar5);
            fVar4 = extraout_s1_01;
            uVar5 = extraout_s3_02;
          }
LAB_00036432:
          if ((*(char *)(iVar7 + 0xad) == '\0') || (*(char *)(iVar7 + 0x80) != '\0')) {
            *(undefined4 *)(iVar7 + 0x90) = 0;
LAB_0003644a:
            iVar7 = NGUIMath::SpringDampen
                              ((int)uVar12,auStack_dc,(int)((ulonglong)uVar12 >> 0x20),iVar7 + 0x84,
                               0x41100000,uVar3);
            return iVar7;
          }
          puVar1 = (undefined8 *)(iVar7 + 0x84);
          uVar8 = *(undefined4 *)puVar1;
          uVar12 = FloatVectorMult(CONCAT44(uVar5,*(undefined4 *)(iVar7 + 0x90)),
                                   CONCAT44(fVar4,uRam0003656c),2,0x20);
          uVar5 = *(undefined4 *)(iVar7 + 0x88);
          uVar9 = *(undefined4 *)(iVar7 + 0x8c);
          UnityEngine.Vector3::op_Multiply
                    ((int)uVar12,&uStack_ac,0,*(undefined4 *)(iVar7 + 0x2c),
                     *(undefined4 *)(iVar7 + 0x30),*(undefined4 *)(iVar7 + 0x34),(int)uVar12,0);
          UnityEngine.Vector3::op_Subtraction
                    (&uStack_b8,0,uVar8,uVar5,uVar9,uStack_ac,uStack_a8,uStack_a4,0);
          *(undefined4 *)(iVar7 + 0x8c) = uStack_b0;
          *puVar1 = uStack_b8;
          fVar4 = (float)UnityEngine.Vector3::get_magnitude(puVar1,0);
          if (fVar4 <= _UNK_00036570) {
            *(undefined4 *)(iVar7 + 0x90) = 0;
            uVar5 = UnityEngine.Vector3::get_zero(&uStack_d0,0,0);
            uVar12 = CONCAT44(extraout_r1_03,uVar5);
            *(undefined4 *)(iVar7 + 0x8c) = uStack_c8;
            *puVar1 = uStack_d0;
            goto LAB_0003644a;
          }
          uVar5 = NGUIMath::SpringLerp(fVar4,*(undefined4 *)(iVar7 + 0x90),0,0x41a00000,uVar3);
          *(undefined4 *)(iVar7 + 0x90) = uVar5;
          NGUIMath::SpringDampen(extraout_s0_01,&uStack_c4,extraout_r1_02,puVar1,0x41100000,uVar3);
          MoveAbsolute(iVar7,uStack_c4,uStack_c0,uStack_bc);
          if (*(char *)(iVar7 + 0x21) == '\0') {
            return 0;
          }
          if (*(int *)(iVar7 + 0x60) != 0) {
            iVar2 = UIPanel::get_clipping(*(int *)(iVar7 + 0x60),0);
            if (iVar2 == 0) {
              return 0;
            }
            iVar7 = RestrictWithinBounds(iVar7,0);
            return iVar7;
          }
        }
      }
    }
  }
LAB_00036564:
  cVar10 = '\0';
  func_0x00e899f0();
  if (cVar10 != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar2 = UnityEngine.Object::op_Inequality();
  if (iVar2 == 1) {
    iVar2 = *(int *)(iVar7 + 0x14);
    if (iVar2 != 0) goto LAB_000365a6;
    func_0x00e899f0();
  }
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar7 + 0x10),0,0);
  if (iVar2 != 1) {
    return 0;
  }
  iVar2 = *(int *)(iVar7 + 0x10);
  if (iVar2 == 0) {
    uVar5 = func_0x00e899f0();
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar7 = (*pcRam014249f4)(uVar5);
    return iVar7;
  }
LAB_000365a6:
  return *(int *)(iVar2 + 0x24);
}



// void UIDraggablePanel__LateUpdate (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x322a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int UIDraggablePanel::LateUpdate(int param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 uVar7;
  undefined4 uVar8;
  char cVar9;
  bool bVar10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined8 uVar11;
  undefined1 auStack_6c [12];
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (*(int *)(param_1 + 0x60) == 0) goto LAB_00036564;
  iVar2 = UIPanel::get_changedLastFrame(*(int *)(param_1 + 0x60),0);
  if (iVar2 == 1) {
    UpdateScrollbars(param_1,1);
  }
  if (*(char *)(param_1 + 0x48) != '\0') {
    *(undefined1 *)(param_1 + 0x48) = 0;
    *(undefined1 *)(param_1 + 0xac) = 0;
    SetDragAmount(param_1,*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44),1);
  }
  iVar2 = UnityEngine.Application::get_isPlaying(0,0);
  if (iVar2 != 1) {
    return iVar2;
  }
  uVar3 = IgnoreTimeScale::UpdateRealTimeDelta(param_1);
  uVar11 = CONCAT44(extraout_r1,extraout_s0);
  iVar2 = *(int *)(param_1 + 0x54);
  fVar4 = extraout_s1;
  uVar5 = extraout_s3;
  if (iVar2 == 0) goto LAB_00036432;
  bVar10 = iVar2 != 2;
  if (!bVar10) {
    iVar2 = *(int *)(param_1 + 0xb0);
  }
  if ((bVar10 || iVar2 != -10) ||
     (fVar4 = (float)UnityEngine.Vector3::get_magnitude(param_1 + 0x84,0), fRam00036568 < fVar4)) {
    get_shouldMoveVertically(param_1);
    get_shouldMoveHorizontally(param_1);
  }
  iVar2 = UnityEngine.Object::op_Implicit(0,*(undefined4 *)(param_1 + 0x50),0);
  if (iVar2 != 1) goto LAB_000363c6;
  if (*(int *)(param_1 + 0x50) != 0) {
    uVar5 = UIScrollBar::get_alpha();
    uVar11 = FloatVectorMult(CONCAT44(uVar3,uVar3),0xc0400000c0400000,2,0x20);
    uVar11 = FloatVectorAdd(CONCAT44(uVar5,uVar5),uVar11,2);
    fVar4 = (float)UnityEngine.Mathf::Clamp01(0,(int)uVar11,0);
    if (*(int *)(param_1 + 0x50) != 0) {
      fVar6 = (float)UIScrollBar::get_alpha();
      if (fVar6 != fVar4) {
        if (*(int *)(param_1 + 0x50) == 0) goto LAB_00036564;
        UIScrollBar::set_alpha(*(int *)(param_1 + 0x50),fVar4);
      }
LAB_000363c6:
      iVar2 = UnityEngine.Object::op_Implicit(0,*(undefined4 *)(param_1 + 0x4c),0);
      uVar11 = CONCAT44(extraout_r1_00,extraout_s0_00);
      fVar4 = extraout_s1_00;
      uVar5 = extraout_s3_00;
      if (iVar2 != 1) goto LAB_00036432;
      if (*(int *)(param_1 + 0x4c) != 0) {
        uVar5 = UIScrollBar::get_alpha();
        uVar11 = FloatVectorMult(CONCAT44(uVar3,uVar3),0xc0400000c0400000,2,0x20);
        uVar11 = FloatVectorAdd(CONCAT44(uVar5,uVar5),uVar11,2);
        fVar6 = (float)UnityEngine.Mathf::Clamp01(0,(int)uVar11,0);
        if (*(int *)(param_1 + 0x4c) != 0) {
          uVar11 = UIScrollBar::get_alpha();
          fVar4 = (float)uVar11;
          uVar5 = extraout_s3_01;
          if (fVar4 != fVar6) {
            if (*(int *)(param_1 + 0x4c) == 0) goto LAB_00036564;
            uVar5 = UIScrollBar::set_alpha(*(int *)(param_1 + 0x4c),fVar6);
            uVar11 = CONCAT44(extraout_r1_01,uVar5);
            fVar4 = extraout_s1_01;
            uVar5 = extraout_s3_02;
          }
LAB_00036432:
          if ((*(char *)(param_1 + 0xad) == '\0') || (*(char *)(param_1 + 0x80) != '\0')) {
            *(undefined4 *)(param_1 + 0x90) = 0;
LAB_0003644a:
            iVar2 = NGUIMath::SpringDampen
                              ((int)uVar11,auStack_6c,(int)((ulonglong)uVar11 >> 0x20),
                               param_1 + 0x84,0x41100000,uVar3);
            return iVar2;
          }
          puVar1 = (undefined8 *)(param_1 + 0x84);
          uVar7 = *(undefined4 *)puVar1;
          uVar11 = FloatVectorMult(CONCAT44(uVar5,*(undefined4 *)(param_1 + 0x90)),
                                   CONCAT44(fVar4,uRam0003656c),2,0x20);
          uVar5 = *(undefined4 *)(param_1 + 0x88);
          uVar8 = *(undefined4 *)(param_1 + 0x8c);
          UnityEngine.Vector3::op_Multiply
                    ((int)uVar11,&uStack_3c,0,*(undefined4 *)(param_1 + 0x2c),
                     *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),(int)uVar11,0);
          UnityEngine.Vector3::op_Subtraction
                    (&uStack_48,0,uVar7,uVar5,uVar8,uStack_3c,uStack_38,uStack_34,0);
          *(undefined4 *)(param_1 + 0x8c) = uStack_40;
          *puVar1 = uStack_48;
          fVar4 = (float)UnityEngine.Vector3::get_magnitude(puVar1,0);
          if (fVar4 <= _UNK_00036570) {
            *(undefined4 *)(param_1 + 0x90) = 0;
            uVar5 = UnityEngine.Vector3::get_zero(&uStack_60,0,0);
            uVar11 = CONCAT44(extraout_r1_03,uVar5);
            *(undefined4 *)(param_1 + 0x8c) = uStack_58;
            *puVar1 = uStack_60;
            goto LAB_0003644a;
          }
          uVar5 = NGUIMath::SpringLerp(fVar4,*(undefined4 *)(param_1 + 0x90),0,0x41a00000,uVar3);
          *(undefined4 *)(param_1 + 0x90) = uVar5;
          NGUIMath::SpringDampen(extraout_s0_01,&uStack_54,extraout_r1_02,puVar1,0x41100000,uVar3);
          MoveAbsolute(param_1,uStack_54,uStack_50,uStack_4c);
          if (*(char *)(param_1 + 0x21) == '\0') {
            return 0;
          }
          if (*(int *)(param_1 + 0x60) != 0) {
            iVar2 = UIPanel::get_clipping(*(int *)(param_1 + 0x60),0);
            if (iVar2 == 0) {
              return 0;
            }
            iVar2 = RestrictWithinBounds(param_1,0);
            return iVar2;
          }
        }
      }
    }
  }
LAB_00036564:
  cVar9 = '\0';
  func_0x00e899f0();
  if (cVar9 != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar2 = UnityEngine.Object::op_Inequality();
  if (iVar2 == 1) {
    iVar2 = *(int *)(param_1 + 0x14);
    if (iVar2 != 0) goto LAB_000365a6;
    func_0x00e899f0();
  }
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar2 != 1) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == 0) {
    uVar5 = func_0x00e899f0();
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (*pcRam014249f4)(uVar5);
    return iVar2;
  }
LAB_000365a6:
  return *(int *)(iVar2 + 0x24);
}



