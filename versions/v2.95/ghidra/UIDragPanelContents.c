// UIDragPanelContents - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIDragPanelContents___ctor (UIDragPanelContents_o* __this, const MethodInfo* method);
// RVA 0x2f768

void UIDragPanelContents::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void UIDragPanelContents__Awake (UIDragPanelContents_o* __this, const MethodInfo* method);
// RVA 0x2f770

void UIDragPanelContents::Awake(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStackY_a0 [128];
  undefined1 *puVar5;
  undefined4 uVar6;
  
  puVar5 = auStackY_a0 + 0x98;
  if (cRam0141be78 == '\0') {
    uVar1 = func_0x00e8e864(0x8000006e);
    *(undefined4 *)PTR_DAT_0127c68c = uVar1;
    uVar1 = func_0x00e8e864(0x8000006f);
    *(undefined4 *)PTR_DAT_0127c704 = uVar1;
    cRam0141be78 = '\x01';
  }
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x14),0,0);
  if (iVar2 != 1) {
    return;
  }
  iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar2 == 1) {
    if (*(int *)(param_1 + 0x14) == 0) {
LAB_00033828:
      iVar2 = func_0x00e899f0();
      uVar6 = 0x3382d;
      uVar1 = 0;
      if (cRam0141be7c == '\0') {
        uVar3 = func_0x00e8e7f8(0x37);
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
        uVar3 = func_0x00e8e864(0x80000064);
        *(undefined4 *)PTR_DAT_0127c7c4 = uVar3;
        cRam0141be7c = '\x01';
      }
      iVar4 = UnityEngine.Object::op_Equality
                        (0,*(undefined4 *)(iVar2 + 0x10),0,0,param_1,uVar1,puVar5,uVar6);
      if (iVar4 != 1) {
        return;
      }
      uVar1 = UnityEngine.Component::get_gameObject(iVar2,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar1 = NGUITools::FindInParents<UIInput>(0,uVar1,*(undefined4 *)PTR_DAT_0127c7c4);
      *(undefined4 *)(iVar2 + 0x10) = uVar1;
      return;
    }
    uVar1 = UnityEngine.Component::GetComponent<GUILayer>
                      (*(int *)(param_1 + 0x14),*(undefined4 *)PTR_DAT_0127c68c);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    iVar2 = UnityEngine.Object::op_Equality(0,uVar1,0,0);
    if (iVar2 == 1) {
      if ((*(int *)(param_1 + 0x14) == 0) ||
         (iVar2 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x14),0), iVar2 == 0))
      goto LAB_00033828;
      uVar1 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                        (iVar2,*(undefined4 *)PTR_DAT_0127c704);
      *(undefined4 *)(param_1 + 0x10) = uVar1;
    }
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



// void UIDragPanelContents__Start (UIDragPanelContents_o* __this, const MethodInfo* method);
// RVA 0x2f82c

void UIDragPanelContents::Start(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141be7c == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    uVar1 = func_0x00e8e864(0x80000064);
    *(undefined4 *)PTR_DAT_0127c7c4 = uVar1;
    cRam0141be7c = '\x01';
  }
  iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar2 != 1) {
    return;
  }
  uVar1 = UnityEngine.Component::get_gameObject(param_1,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar1 = NGUITools::FindInParents<UIInput>(0,uVar1,*(undefined4 *)PTR_DAT_0127c7c4);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  return;
}



// void UIDragPanelContents__OnPress (UIDragPanelContents_o* __this, bool pressed, const MethodInfo* method);
// RVA 0x2f8c8

float UIDragPanelContents::OnPress(int param_1,int param_2)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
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
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float fVar15;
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
  float extraout_s0_15;
  float extraout_s0_16;
  float extraout_s0_17;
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
  
  if (cRam0141be80 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    cRam0141be80 = '\x01';
  }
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
  if (iVar4 != 1) {
    return extraout_s0_00;
  }
  iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar4 != 1) {
    return extraout_s0_01;
  }
  iVar4 = *(int *)(param_1 + 0x10);
  if (iVar4 == 0) {
    fVar15 = (float)func_0x00e899f0();
    return fVar15;
  }
  if (cRam0141beb4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    cRam0141beb4 = '\x01';
  }
  if ((*(char *)(iVar4 + 0x28) != '\0') && (param_2 == 1)) {
    *(undefined1 *)(iVar4 + 0xbc) = 0;
    UnityEngine.Vector2::get_zero(&uStack_24,0,0);
    *(undefined4 *)(iVar4 + 0xb4) = uStack_24;
    *(undefined4 *)(iVar4 + 0xb8) = uStack_20;
  }
  iVar5 = UnityEngine.Behaviour::get_enabled(iVar4,0);
  if (iVar5 != 1) {
    return extraout_s0_02;
  }
  puVar6 = (undefined *)UnityEngine.Component::get_gameObject(iVar4,0);
  iVar5 = *(int *)PTR_DAT_0127c7d4;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    iVar5 = func_0x00e97f1c();
  }
  iVar5 = NGUITools::GetActive(iVar5,puVar6);
  puVar11 = PTR_DAT_0127c7fc;
  if (iVar5 != 1) {
    return extraout_s0_03;
  }
  if (param_2 == 0) {
    unaff_r8 = *(int *)(iVar4 + 0xb0);
    iVar5 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar11;
    }
    puVar6 = puVar11;
    if (unaff_r8 == *(int *)(*(int *)(iVar5 + 0x50) + 0x44)) {
      *(undefined4 *)(iVar4 + 0xb0) = 0xfffffff6;
    }
  }
  *(undefined1 *)(iVar4 + 0xac) = 0;
  iVar5 = UIDraggablePanel::get_shouldMove(iVar4);
  *(char *)(iVar4 + 0xad) = (char)iVar5;
  if (iVar5 == 0) {
    return extraout_s0_04;
  }
  *(char *)(iVar4 + 0x80) = (char)param_2;
  if (param_2 == 0) {
    fVar15 = extraout_s0_04;
    if (*(char *)(iVar4 + 0x21) == '\0') {
LAB_00033b58:
      if (*(int *)(iVar4 + 0x58) != 0) {
        fVar15 = (float)UIDraggablePanel.OnDragFinished::Invoke(*(int *)(iVar4 + 0x58),0);
      }
      return fVar15;
    }
    if (*(int *)(iVar4 + 0x60) != 0) {
      iVar5 = UIPanel::get_clipping(*(int *)(iVar4 + 0x60),0);
      fVar15 = extraout_s0_05;
      if ((iVar5 != 0) && (*(int *)(iVar4 + 0x24) == 2)) {
        fVar15 = (float)UIDraggablePanel::RestrictWithinBounds(iVar4,0);
      }
      goto LAB_00033b58;
    }
  }
  else {
    UnityEngine.Vector3::get_zero(&uStack_30,0,0);
    *(undefined4 *)(iVar4 + 0x8c) = uStack_28;
    *(undefined8 *)(iVar4 + 0x84) = uStack_30;
    *(undefined4 *)(iVar4 + 0x90) = 0;
    UIDraggablePanel::DisableSpring(iVar4);
    puVar11 = PTR_DAT_0127c7fc;
    iVar5 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar11;
    }
    unaff_r8 = 0;
    UnityEngine.RaycastHit::get_point(&uStack_3c,*(int *)(iVar5 + 0x50) + 0x10,0);
    *(undefined4 *)(iVar4 + 0x7c) = uStack_34;
    *(undefined8 *)(iVar4 + 0x74) = uStack_3c;
    if (*(int *)(iVar4 + 0x5c) != 0) {
      UnityEngine.Transform::get_rotation(&uStack_4c,*(int *)(iVar4 + 0x5c),0);
      UnityEngine.Vector3::get_back(auStack_58,0,0);
      UnityEngine.Quaternion::op_Multiply(&uStack_64,0,uStack_4c,uStack_48);
      uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_74 = 0;
      fVar15 = (float)UnityEngine.Plane::_ctor(&uStack_74,uStack_64,uStack_60,uStack_5c);
      *(undefined4 *)(iVar4 + 100) = uStack_74;
      *(undefined4 *)(iVar4 + 0x68) = uStack_70;
      *(undefined4 *)(iVar4 + 0x6c) = uStack_6c;
      *(undefined4 *)(iVar4 + 0x70) = uStack_68;
      return fVar15;
    }
  }
  iVar4 = func_0x00e899f0();
  if (cRam0141be84 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    cRam0141be84 = '\x01';
  }
  iVar5 = UnityEngine.Behaviour::get_enabled(iVar4,0);
  if (iVar5 != 1) {
    return extraout_s0_06;
  }
  uVar3 = UnityEngine.Component::get_gameObject(iVar4,0);
  iVar5 = *(int *)PTR_DAT_0127c7d4;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    iVar5 = func_0x00e97f1c();
  }
  iVar5 = NGUITools::GetActive(iVar5,uVar3);
  if (iVar5 != 1) {
    return extraout_s0_07;
  }
  iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x10),0,0);
  if (iVar5 != 1) {
    return extraout_s0_08;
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
  iVar5 = UnityEngine.Behaviour::get_enabled(iVar4,0);
  if (iVar5 != 1) {
    return extraout_s0_09;
  }
  uVar3 = UnityEngine.Component::get_gameObject(iVar4,0);
  iVar5 = *(int *)PTR_DAT_0127c7d4;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    iVar5 = func_0x00e97f1c();
  }
  iVar5 = NGUITools::GetActive(iVar5,uVar3);
  puVar10 = (undefined4 *)PTR_DAT_0127c7fc;
  if (iVar5 != 1) {
    return extraout_s0_10;
  }
  if (*(char *)(iVar4 + 0xad) == '\0') {
    return extraout_s0_10;
  }
  iVar5 = *(int *)PTR_DAT_0127c7fc;
  if (*(int *)(iVar4 + 0xb0) == -10) {
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *puVar10;
    }
    *(undefined4 *)(iVar4 + 0xb0) = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x44);
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *puVar10;
  }
  iVar9 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
  cVar14 = '\0';
  if (iVar9 == 0) goto LAB_00034106;
  *(undefined4 *)(iVar9 + 0x34) = 2;
  if (*(char *)(iVar4 + 0x28) == '\0') {
    if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
LAB_00033e06:
      if (*(int *)(iVar5 + 0x60) == 0) {
        func_0x00e97f1c();
        iVar5 = *puVar10;
      }
    }
LAB_00033e10:
    iVar9 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
    cVar14 = '\0';
    if (iVar9 == 0) goto LAB_00034106;
    iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x40);
    puStack_230 = (undefined4 *)0x0;
    UnityEngine.Vector2::op_Implicit
              (&uStack_160,0,*(undefined4 *)(iVar9 + 8),*(undefined4 *)(iVar9 + 0xc));
    cVar14 = '\0';
    puVar10 = (undefined4 *)0x0;
    if (iVar5 == 0) goto LAB_00034106;
    puStack_230 = puStack_158;
    uStack_22c = 0;
    UnityEngine.Camera::ScreenPointToRay(&uStack_178,iVar5,uStack_160,uStack_15c);
    uStack_144 = uStack_168;
    uStack_154 = uStack_178;
    uStack_150 = uStack_174;
    uStack_14c = uStack_170;
    uStack_148 = uStack_16c;
  }
  else {
    if (*(char *)(iVar4 + 0xbc) == '\0') {
      *(undefined1 *)(iVar4 + 0xbc) = 1;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)(*(int *)(*puVar10 + 0x50) + 0x48);
      }
      cVar14 = '\0';
      if (iVar9 == 0) goto LAB_00034106;
      uVar3 = *(undefined4 *)(iVar9 + 0x1c);
      *(undefined4 *)(iVar4 + 0xb4) = *(undefined4 *)(iVar9 + 0x18);
      *(undefined4 *)(iVar4 + 0xb8) = uVar3;
      iVar5 = *puVar10;
      if (*(char *)(iVar4 + 0x28) == '\0') {
        if ((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) goto LAB_00033e06;
        goto LAB_00033e10;
      }
      if ((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) goto LAB_00033d9c;
    }
    else if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
LAB_00033d9c:
      if (*(int *)(iVar5 + 0x60) == 0) {
        func_0x00e97f1c();
        iVar5 = *puVar10;
      }
    }
    iVar9 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
    cVar14 = '\0';
    if (iVar9 == 0) goto LAB_00034106;
    iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x40);
    puStack_230 = *(undefined4 **)(iVar4 + 0xb4);
    uStack_22c = *(undefined4 *)(iVar4 + 0xb8);
    uStack_228 = 0;
    UnityEngine.Vector2::op_Subtraction
              (&uStack_130,0,*(undefined4 *)(iVar9 + 8),*(undefined4 *)(iVar9 + 0xc));
    puStack_230 = (undefined4 *)0x0;
    UnityEngine.Vector2::op_Implicit(&uStack_13c,0,uStack_130,uStack_12c);
    cVar14 = '\0';
    puVar10 = (undefined4 *)0x0;
    if (iVar5 == 0) goto LAB_00034106;
    puStack_230 = puStack_134;
    uStack_22c = 0;
    UnityEngine.Camera::ScreenPointToRay(&uStack_154,iVar5,uStack_13c,uStack_138);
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
  iVar5 = UnityEngine.Plane::Raycast(iVar4 + 100,uStack_154,uStack_150,uStack_14c);
  if (iVar5 != 1) {
    return extraout_s0_11;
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
    puVar6 = puStack_180;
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
  puVar6 = *(undefined **)puVar1;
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
  UnityEngine.Vector3::op_Addition(&uStack_1c0,0,puVar6,uVar12);
  uStack_22c = uStack_1c0;
  uStack_228 = uStack_1bc;
  puStack_224 = (undefined4 *)uStack_1b8;
  uStack_220 = 0x3f2b851f;
  uStack_21c = 0;
  puStack_230 = puVar10;
  UnityEngine.Vector3::Lerp(&uStack_1cc,0,puVar6,uVar12);
  *(undefined4 *)(iVar4 + 0x8c) = uStack_1c4;
  *puVar1 = uStack_1cc;
  cVar14 = false;
  if (*(char *)(iVar4 + 0x49) == '\0') {
LAB_000340d8:
    fVar15 = (float)UIDraggablePanel::MoveAbsolute
                              (iVar4,(float)uStack_d4,uStack_d4._4_4_,puStack_cc);
  }
  else {
    iVar5 = *(int *)(iVar4 + 0x60);
    UIDraggablePanel::get_bounds(&uStack_f8,iVar4);
    UnityEngine.Bounds::get_min(&uStack_1d8,&uStack_f8,0);
    puStack_230 = puStack_1d0;
    uStack_22c = 0;
    UnityEngine.Vector2::op_Implicit(&uStack_1e0,0,uStack_1d8,uStack_1d4);
    UIDraggablePanel::get_bounds(&uStack_110,iVar4);
    UnityEngine.Bounds::get_max(&uStack_1ec,&uStack_110,0);
    puStack_230 = puStack_1e4;
    uStack_22c = 0;
    UnityEngine.Vector2::op_Implicit(&puStack_1f4,0,uStack_1ec,uStack_1e8);
    cVar14 = '\0';
    puVar10 = &uStack_110;
    if (iVar5 == 0) goto LAB_00034106;
    puVar6 = (undefined *)0x0;
    puStack_230 = puStack_1f4;
    uStack_22c = uStack_1f0;
    uStack_228 = 0;
    UIPanel::CalculateConstrainOffset(&uStack_200,iVar5,uStack_1e0,uStack_1dc);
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
    UIDraggablePanel::MoveAbsolute(iVar4,uStack_20c,uStack_208,uStack_204);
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
      puVar11 = puVar6;
      uVar16 = CONCAT44(iVar4,puVar10);
      if (cVar14 != '\0') {
        iStack_244 = iVar4 + -0x23;
        iStack_238 = (int)puVar10 >> 9;
        uStack_234 = 0x3410b;
        ppuVar13 = (undefined4 **)&iStack_244;
        puVar11 = (undefined *)0x13e7d60;
        puStack_240 = puVar10;
        puStack_23c = puVar6;
        uVar16 = uVar17;
      }
      uVar3 = (undefined4)((ulonglong)uVar16 >> 0x20);
      iVar4 = (int)uVar16;
      if (puVar11[0x34128] == '\0') {
        uVar7 = func_0x00e8e7f8(0x37);
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
        puVar11[0x34128] = '\x01';
      }
      iVar5 = UnityEngine.Behaviour::get_enabled(iVar4,0);
      fVar15 = extraout_s0_13;
      if (iVar5 == 1) {
        uVar7 = UnityEngine.Component::get_gameObject(iVar4,0);
        iVar5 = *(int *)PTR_DAT_0127c7d4;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          iVar5 = func_0x00e97f1c();
        }
        iVar5 = NGUITools::GetActive(iVar5,uVar7);
        if (iVar5 != 1) {
          return extraout_s0_14;
        }
        iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x10),0,0);
        fVar15 = extraout_s0_15;
        if (iVar5 == 1) {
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
            iVar5 = UnityEngine.Behaviour::get_enabled(iVar4,0);
            fVar15 = extraout_s0_16;
            if (iVar5 == 1) {
              uVar7 = UnityEngine.Component::get_gameObject(iVar4,0);
              iVar5 = *(int *)PTR_DAT_0127c7d4;
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                iVar5 = func_0x00e97f1c();
              }
              iVar5 = NGUITools::GetActive(iVar5,uVar7);
              fVar15 = extraout_s0_17;
              if ((iVar5 == 1) && (fVar15 = *(float *)(iVar4 + 0x38), fVar15 != 0.0)) {
                UIDraggablePanel::DisableSpring(iVar4);
                uVar2 = UIDraggablePanel::get_shouldMove(iVar4);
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
    iVar5 = 0;
    if (iVar9 != 0) {
      iVar5 = *(int *)(iVar4 + 0x24);
    }
    fVar15 = extraout_s0_12;
    if (iVar9 != 0 && iVar5 != 2) {
      fVar15 = (float)UIDraggablePanel::RestrictWithinBounds(iVar4,1);
    }
  }
  return fVar15;
}



// void UIDragPanelContents__OnDrag (UIDragPanelContents_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x2fb70

float UIDragPanelContents::OnDrag(int param_1)

{
  int *piVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  undefined4 uVar7;
  float fVar8;
  int iVar9;
  undefined4 *puVar10;
  int unaff_r6;
  undefined4 uVar11;
  undefined4 **ppuVar12;
  char cVar13;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float extraout_s0_09;
  float extraout_s0_10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar14;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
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
  
  if (cRam0141be84 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    cRam0141be84 = '\x01';
  }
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
  if (iVar4 != 1) {
    return extraout_s0_00;
  }
  iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar4 != 1) {
    return extraout_s0_01;
  }
  iVar4 = *(int *)(param_1 + 0x10);
  if (iVar4 == 0) {
    fVar6 = (float)func_0x00e899f0();
    return fVar6;
  }
  ppuVar12 = &puStack_1a4;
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
  iVar5 = UnityEngine.Behaviour::get_enabled(iVar4,0);
  if (iVar5 != 1) {
    return extraout_s0_02;
  }
  uVar3 = UnityEngine.Component::get_gameObject(iVar4,0);
  iVar5 = *(int *)PTR_DAT_0127c7d4;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    iVar5 = func_0x00e97f1c();
  }
  iVar5 = NGUITools::GetActive(iVar5,uVar3);
  puVar10 = (undefined4 *)PTR_DAT_0127c7fc;
  if (iVar5 != 1) {
    return extraout_s0_03;
  }
  if (*(char *)(iVar4 + 0xad) == '\0') {
    return extraout_s0_03;
  }
  iVar5 = *(int *)PTR_DAT_0127c7fc;
  if (*(int *)(iVar4 + 0xb0) == -10) {
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *puVar10;
    }
    *(undefined4 *)(iVar4 + 0xb0) = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x44);
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *puVar10;
  }
  iVar9 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
  cVar13 = '\0';
  if (iVar9 == 0) goto LAB_00034106;
  *(undefined4 *)(iVar9 + 0x34) = 2;
  if (*(char *)(iVar4 + 0x28) == '\0') {
    if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
LAB_00033e06:
      if (*(int *)(iVar5 + 0x60) == 0) {
        func_0x00e97f1c();
        iVar5 = *puVar10;
      }
    }
LAB_00033e10:
    iVar9 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
    cVar13 = '\0';
    if (iVar9 == 0) goto LAB_00034106;
    iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x40);
    puStack_1a4 = (undefined4 *)0x0;
    UnityEngine.Vector2::op_Implicit
              (&uStack_d4,0,*(undefined4 *)(iVar9 + 8),*(undefined4 *)(iVar9 + 0xc));
    cVar13 = '\0';
    puVar10 = (undefined4 *)0x0;
    if (iVar5 == 0) goto LAB_00034106;
    puStack_1a4 = puStack_cc;
    uStack_1a0 = 0;
    UnityEngine.Camera::ScreenPointToRay(&uStack_ec,iVar5,uStack_d4,uStack_d0);
    uStack_b8 = uStack_dc;
    uStack_c8 = uStack_ec;
    uStack_c4 = uStack_e8;
    uStack_c0 = uStack_e4;
    uStack_bc = uStack_e0;
  }
  else {
    if (*(char *)(iVar4 + 0xbc) == '\0') {
      *(undefined1 *)(iVar4 + 0xbc) = 1;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)(*(int *)(*puVar10 + 0x50) + 0x48);
      }
      cVar13 = '\0';
      if (iVar9 == 0) goto LAB_00034106;
      uVar3 = *(undefined4 *)(iVar9 + 0x1c);
      *(undefined4 *)(iVar4 + 0xb4) = *(undefined4 *)(iVar9 + 0x18);
      *(undefined4 *)(iVar4 + 0xb8) = uVar3;
      iVar5 = *puVar10;
      if (*(char *)(iVar4 + 0x28) == '\0') {
        if ((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) goto LAB_00033e06;
        goto LAB_00033e10;
      }
      if ((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) goto LAB_00033d9c;
    }
    else if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
LAB_00033d9c:
      if (*(int *)(iVar5 + 0x60) == 0) {
        func_0x00e97f1c();
        iVar5 = *puVar10;
      }
    }
    iVar9 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
    cVar13 = '\0';
    if (iVar9 == 0) goto LAB_00034106;
    iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x40);
    puStack_1a4 = *(undefined4 **)(iVar4 + 0xb4);
    uStack_1a0 = *(undefined4 *)(iVar4 + 0xb8);
    uStack_19c = 0;
    UnityEngine.Vector2::op_Subtraction
              (&uStack_a4,0,*(undefined4 *)(iVar9 + 8),*(undefined4 *)(iVar9 + 0xc));
    puStack_1a4 = (undefined4 *)0x0;
    UnityEngine.Vector2::op_Implicit(&uStack_b0,0,uStack_a4,uStack_a0);
    cVar13 = '\0';
    puVar10 = (undefined4 *)0x0;
    if (iVar5 == 0) goto LAB_00034106;
    puStack_1a4 = puStack_a8;
    uStack_1a0 = 0;
    UnityEngine.Camera::ScreenPointToRay(&uStack_c8,iVar5,uStack_b0,uStack_ac);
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
  iVar5 = UnityEngine.Plane::Raycast(iVar4 + 100,uStack_c8,uStack_c4,uStack_c0);
  if (iVar5 != 1) {
    return extraout_s0_04;
  }
  UnityEngine.Ray::GetPoint(&puStack_f8,&lStack_38,uStack_3c,0);
  uStack_1a0 = *(undefined4 *)(iVar4 + 0x74);
  uStack_19c = *(undefined4 *)(iVar4 + 0x78);
  puStack_198 = *(undefined4 **)(iVar4 + 0x7c);
  puStack_1a4 = puStack_f0;
  uStack_194 = 0;
  UnityEngine.Vector3::op_Subtraction(&uStack_104,0,puStack_f8,iStack_f4);
  puStack_40 = puStack_fc;
  uStack_48 = uStack_104;
  uVar14 = uStack_48;
  *(undefined4 **)(iVar4 + 0x74) = puStack_f8;
  *(int *)(iVar4 + 0x78) = iStack_f4;
  *(undefined4 **)(iVar4 + 0x7c) = puStack_f0;
  uStack_48._0_4_ = (float)uStack_104;
  fVar6 = (float)uStack_48;
  uStack_48._4_4_ = (undefined4 *)((ulonglong)uStack_104 >> 0x20);
  fVar8 = (float)uStack_48._4_4_;
  uStack_48 = uVar14;
  if (((float)uStack_48 == 0.0) && ((float)uStack_48._4_4_ == 0.0)) {
    uVar3 = extraout_s1;
    uVar7 = extraout_s3;
  }
  else {
    cVar13 = '\0';
    puVar10 = puStack_f8;
    unaff_r6 = iStack_f4;
    if (*(int *)(iVar4 + 0x5c) == 0) goto LAB_00034106;
    puVar10 = (undefined4 *)0x0;
    puStack_1a4 = puStack_fc;
    uStack_1a0 = 0;
    UnityEngine.Transform::InverseTransformDirection(&uStack_110,*(int *)(iVar4 + 0x5c),fVar6,fVar8)
    ;
    puStack_40 = puStack_108;
    uStack_48 = uStack_110;
    puStack_1a4 = (undefined4 *)0x0;
    UnityEngine.Vector3::Scale
              (&uStack_48,*(undefined4 *)(iVar4 + 0x2c),*(undefined4 *)(iVar4 + 0x30),
               *(undefined4 *)(iVar4 + 0x34));
    cVar13 = '\0';
    if (*(int *)(iVar4 + 0x5c) == 0) goto LAB_00034106;
    puStack_1a4 = puStack_40;
    uStack_1a0 = 0;
    UnityEngine.Transform::TransformDirection
              (&uStack_11c,*(int *)(iVar4 + 0x5c),(float)uStack_48,uStack_48._4_4_);
    puStack_40 = puStack_114;
    uStack_48 = uStack_11c;
    uVar14 = uStack_48;
    uStack_48._0_4_ = (float)uStack_11c;
    uStack_48._4_4_ = (undefined4 *)((ulonglong)uStack_11c >> 0x20);
    fVar6 = (float)uStack_48;
    fVar8 = (float)uStack_48._4_4_;
    uVar3 = extraout_s1_00;
    uVar7 = extraout_s3_00;
    uStack_48 = uVar14;
  }
  piVar1 = (int *)(iVar4 + 0x84);
  unaff_r6 = *piVar1;
  uVar11 = *(undefined4 *)(iVar4 + 0x88);
  uVar14 = FloatVectorMult(CONCAT44(uVar7,*(undefined4 *)(iVar4 + 0x3c)),
                           CONCAT44(uVar3,uRam0003410c),2,0x20);
  puVar10 = *(undefined4 **)(iVar4 + 0x8c);
  uStack_19c = 0;
  uStack_1a0 = (undefined4)uVar14;
  puStack_1a4 = puStack_40;
  UnityEngine.Vector3::op_Multiply(uStack_1a0,&uStack_128,0,fVar6,fVar8);
  uStack_1a0 = uStack_128;
  uStack_19c = uStack_124;
  puStack_198 = (undefined4 *)uStack_120;
  uStack_194 = 0;
  puStack_1a4 = puVar10;
  UnityEngine.Vector3::op_Addition(&uStack_134,0,unaff_r6,uVar11);
  uStack_1a0 = uStack_134;
  uStack_19c = uStack_130;
  puStack_198 = (undefined4 *)uStack_12c;
  uStack_194 = 0x3f2b851f;
  uStack_190 = 0;
  puStack_1a4 = puVar10;
  UnityEngine.Vector3::Lerp(&uStack_140,0,unaff_r6,uVar11);
  *(undefined4 *)(iVar4 + 0x8c) = uStack_138;
  *(undefined8 *)piVar1 = uStack_140;
  cVar13 = false;
  if (*(char *)(iVar4 + 0x49) == '\0') {
LAB_000340d8:
    fVar6 = (float)UIDraggablePanel::MoveAbsolute(iVar4,(float)uStack_48,uStack_48._4_4_,puStack_40)
    ;
  }
  else {
    iVar5 = *(int *)(iVar4 + 0x60);
    UIDraggablePanel::get_bounds(&uStack_6c,iVar4);
    UnityEngine.Bounds::get_min(&uStack_14c,&uStack_6c,0);
    puStack_1a4 = puStack_144;
    uStack_1a0 = 0;
    UnityEngine.Vector2::op_Implicit(&uStack_154,0,uStack_14c,uStack_148);
    UIDraggablePanel::get_bounds(&uStack_84,iVar4);
    UnityEngine.Bounds::get_max(&uStack_160,&uStack_84,0);
    puStack_1a4 = puStack_158;
    uStack_1a0 = 0;
    UnityEngine.Vector2::op_Implicit(&puStack_168,0,uStack_160,uStack_15c);
    cVar13 = '\0';
    puVar10 = &uStack_84;
    if (iVar5 == 0) goto LAB_00034106;
    unaff_r6 = 0;
    puStack_1a4 = puStack_168;
    uStack_1a0 = uStack_164;
    uStack_19c = 0;
    UIPanel::CalculateConstrainOffset(&uStack_174,iVar5,uStack_154,uStack_150);
    uStack_4c = uStack_16c;
    uStack_54 = uStack_174;
    fVar6 = (float)UnityEngine.Vector3::get_magnitude(&uStack_54,0);
    puVar10 = uStack_48._4_4_;
    cVar13 = NAN(fVar6) || NAN(fRam00034110);
    if (fVar6 <= fRam00034110) goto LAB_000340d8;
    puStack_1a4 = puStack_40;
    uStack_1a0 = 0x3f000000;
    uStack_19c = 0;
    UnityEngine.Vector3::op_Multiply(&uStack_180,0,(float)uStack_48,uStack_48._4_4_);
    UIDraggablePanel::MoveAbsolute(iVar4,uStack_180,uStack_17c,uStack_178);
    puStack_1a4 = *(undefined4 **)(iVar4 + 0x8c);
    uStack_1a0 = 0x3f000000;
    uStack_19c = 0;
    fVar6 = (float)UnityEngine.Vector3::op_Multiply
                             (&uStack_18c,0,*(undefined4 *)(iVar4 + 0x84),
                              *(undefined4 *)(iVar4 + 0x88));
    *(undefined4 *)(iVar4 + 0x8c) = uStack_184;
    *(undefined8 *)piVar1 = uStack_18c;
  }
  if (*(char *)(iVar4 + 0x21) != '\0') {
    if (*(int *)(iVar4 + 0x60) == 0) {
LAB_00034106:
      uVar15 = func_0x00e899f0();
      iVar5 = unaff_r6;
      uVar14 = CONCAT44(iVar4,puVar10);
      if (cVar13 != '\0') {
        iStack_1b8 = iVar4 + -0x23;
        iStack_1ac = (int)puVar10 >> 9;
        uStack_1a8 = 0x3410b;
        ppuVar12 = (undefined4 **)&iStack_1b8;
        iVar5 = 0x13e7d60;
        puStack_1b4 = puVar10;
        iStack_1b0 = unaff_r6;
        uVar14 = uVar15;
      }
      uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
      iVar4 = (int)uVar14;
      if (*(char *)(iVar5 + 0x34128) == '\0') {
        uVar7 = func_0x00e8e7f8(0x37);
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
        *(char *)(iVar5 + 0x34128) = '\x01';
      }
      iVar5 = UnityEngine.Behaviour::get_enabled(iVar4,0);
      fVar6 = extraout_s0_06;
      if (iVar5 == 1) {
        uVar7 = UnityEngine.Component::get_gameObject(iVar4,0);
        iVar5 = *(int *)PTR_DAT_0127c7d4;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          iVar5 = func_0x00e97f1c();
        }
        iVar5 = NGUITools::GetActive(iVar5,uVar7);
        if (iVar5 != 1) {
          return extraout_s0_07;
        }
        iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x10),0,0);
        fVar6 = extraout_s0_08;
        if (iVar5 == 1) {
          iVar4 = *(int *)(iVar4 + 0x10);
          if (iVar4 != 0) {
            ppuVar12[4] = ppuVar12[4];
            ppuVar12[3] = ppuVar12[3];
            ppuVar12[2] = ppuVar12[2];
            ppuVar12[1] = ppuVar12[1];
            *ppuVar12 = *ppuVar12;
            *(undefined8 *)((uint)(ppuVar12 + -4) & 0xfffffff0) = unaff_d8;
            ((undefined8 *)((uint)(ppuVar12 + -4) & 0xfffffff0))[1] = unaff_d9;
            if (cRam0141bebc == '\0') {
              uVar7 = func_0x00e8e7f8(0x37);
              *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
              cRam0141bebc = '\x01';
            }
            iVar5 = UnityEngine.Behaviour::get_enabled(iVar4,0);
            fVar6 = extraout_s0_09;
            if (iVar5 == 1) {
              uVar7 = UnityEngine.Component::get_gameObject(iVar4,0);
              iVar5 = *(int *)PTR_DAT_0127c7d4;
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                iVar5 = func_0x00e97f1c();
              }
              iVar5 = NGUITools::GetActive(iVar5,uVar7);
              fVar6 = extraout_s0_10;
              if ((iVar5 == 1) && (fVar6 = *(float *)(iVar4 + 0x38), fVar6 != 0.0)) {
                UIDraggablePanel::DisableSpring(iVar4);
                uVar2 = UIDraggablePanel::get_shouldMove(iVar4);
                *(undefined1 *)(iVar4 + 0xad) = uVar2;
                fVar6 = (float)UnityEngine.Mathf::Sign(0,*(undefined4 *)(iVar4 + 0x90),0);
                fVar8 = (float)UnityEngine.Mathf::Sign(0,uVar3,0);
                if (fVar6 == fVar8) {
                  uVar14 = CONCAT44(fVar8,*(undefined4 *)(iVar4 + 0x90));
                }
                else {
                  uVar14 = 0;
                  *(undefined4 *)(iVar4 + 0x90) = 0;
                }
                uVar15 = FloatVectorMult(CONCAT44(extraout_s3_01,*(undefined4 *)(iVar4 + 0x38)),
                                         CONCAT44(uVar3,uVar3),2,0x20);
                uVar14 = FloatVectorAdd(uVar14,uVar15,2);
                fVar6 = (float)uVar14;
                *(float *)(iVar4 + 0x90) = fVar6;
              }
            }
            return fVar6;
          }
          fVar6 = (float)func_0x00e899f0();
        }
      }
      return fVar6;
    }
    iVar9 = UIPanel::get_clipping(*(int *)(iVar4 + 0x60),0);
    iVar5 = 0;
    if (iVar9 != 0) {
      iVar5 = *(int *)(iVar4 + 0x24);
    }
    fVar6 = extraout_s0_05;
    if (iVar9 != 0 && iVar5 != 2) {
      fVar6 = (float)UIDraggablePanel::RestrictWithinBounds(iVar4,1);
    }
  }
  return fVar6;
}



// void UIDragPanelContents__OnScroll (UIDragPanelContents_o* __this, float delta, const MethodInfo* method);
// RVA 0x30114

float UIDragPanelContents::OnScroll(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float fVar6;
  undefined8 uVar7;
  undefined4 extraout_s3;
  undefined8 uVar8;
  
  if (cRam0141be88 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141be88 = '\x01';
  }
  iVar3 = UnityEngine.Behaviour::get_enabled(param_1,0);
  fVar6 = extraout_s0;
  if (iVar3 == 1) {
    uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
    iVar3 = *(int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      iVar3 = func_0x00e97f1c();
    }
    iVar3 = NGUITools::GetActive(iVar3,uVar2);
    if (iVar3 != 1) {
      return extraout_s0_00;
    }
    iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
    fVar6 = extraout_s0_01;
    if (iVar3 == 1) {
      iVar3 = *(int *)(param_1 + 0x10);
      if (iVar3 != 0) {
        if (cRam0141bebc == '\0') {
          uVar2 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
          cRam0141bebc = '\x01';
        }
        iVar4 = UnityEngine.Behaviour::get_enabled(iVar3,0);
        fVar6 = extraout_s0_02;
        if (iVar4 == 1) {
          uVar2 = UnityEngine.Component::get_gameObject(iVar3,0);
          iVar4 = *(int *)PTR_DAT_0127c7d4;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            iVar4 = func_0x00e97f1c();
          }
          iVar4 = NGUITools::GetActive(iVar4,uVar2);
          fVar6 = extraout_s0_03;
          if ((iVar4 == 1) && (fVar6 = *(float *)(iVar3 + 0x38), fVar6 != 0.0)) {
            UIDraggablePanel::DisableSpring(iVar3);
            uVar1 = UIDraggablePanel::get_shouldMove(iVar3);
            *(undefined1 *)(iVar3 + 0xad) = uVar1;
            fVar6 = (float)UnityEngine.Mathf::Sign(0,*(undefined4 *)(iVar3 + 0x90),0);
            fVar5 = (float)UnityEngine.Mathf::Sign(0,param_2,0);
            if (fVar6 == fVar5) {
              uVar7 = CONCAT44(fVar5,*(undefined4 *)(iVar3 + 0x90));
            }
            else {
              uVar7 = 0;
              *(undefined4 *)(iVar3 + 0x90) = 0;
            }
            uVar8 = FloatVectorMult(CONCAT44(extraout_s3,*(undefined4 *)(iVar3 + 0x38)),
                                    CONCAT44(param_2,param_2),2,0x20);
            uVar7 = FloatVectorAdd(uVar7,uVar8,2);
            fVar6 = (float)uVar7;
            *(float *)(iVar3 + 0x90) = fVar6;
          }
        }
        return fVar6;
      }
      fVar6 = (float)func_0x00e899f0();
    }
  }
  return fVar6;
}



