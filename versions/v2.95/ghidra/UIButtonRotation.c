// UIButtonRotation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIButtonRotation___ctor (UIButtonRotation_o* __this, const MethodInfo* method);
// RVA 0x2b76c

void UIButtonRotation::_ctor(int param_1)

{
  undefined8 uStack_24;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  
  UnityEngine.Vector3::get_zero(&uStack_18,0,0);
  *(undefined4 *)(param_1 + 0x1c) = uStack_10;
  *(undefined8 *)(param_1 + 0x14) = uStack_18;
  UnityEngine.Vector3::get_zero(&uStack_24,0,0);
  *(undefined4 *)(param_1 + 0x28) = uStack_1c;
  *(undefined8 *)(param_1 + 0x20) = uStack_24;
  *(undefined4 *)(param_1 + 0x2c) = 0x3e4ccccd;
  UnityEngine.MonoBehaviour::_ctor(param_1,0);
  return;
}



// void UIButtonRotation__Start (UIButtonRotation_o* __this, const MethodInfo* method);
// RVA 0x2b7b8

undefined4 * UIButtonRotation::Start(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 extraout_r1;
  int *piVar9;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  float extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 unaff_r6;
  undefined4 uVar13;
  undefined4 uVar14;
  int *piVar15;
  undefined4 unaff_r8;
  undefined4 uVar16;
  undefined4 unaff_r11;
  bool bVar17;
  undefined8 unaff_d8;
  undefined8 uVar18;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  undefined4 uStack_1b0;
  undefined4 ****ppppuStack_1ac;
  undefined4 uStack_1a8;
  undefined8 uStack_1a4;
  undefined4 uStack_19c;
  undefined8 uStack_198;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined1 auStack_16c [4];
  int iStack_168;
  int iStack_164;
  int iStack_160;
  undefined8 uStack_15c;
  undefined4 uStack_154;
  undefined8 uStack_150;
  undefined4 ****ppppuStack_148;
  undefined4 uStack_144;
  int iStack_140;
  int iStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  int aiStack_124 [4];
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int aiStack_104 [4];
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined8 uStack_e4;
  undefined4 uStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_c8;
  int ***pppiStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int ***pppiStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  undefined4 *puStack_98;
  int iStack_94;
  int **ppiStack_90;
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
  undefined4 uStack_4c;
  int *piStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  if ((undefined4 *)(uint)*(byte *)(param_1 + 0x10) != (undefined4 *)0x0) {
    return (undefined4 *)(uint)*(byte *)(param_1 + 0x10);
  }
  *(undefined1 *)(param_1 + 0x10) = 1;
  iVar1 = UnityEngine.Object::op_Equality(0,param_1[4],0,0);
  if (iVar1 == 0) {
    iVar1 = param_1[4];
  }
  else {
    iVar1 = UnityEngine.Component::get_transform(param_1,0);
    param_1[4] = iVar1;
  }
  if (iVar1 != 0) {
    UnityEngine.Transform::get_localRotation(&iStack_20,iVar1,0);
    param_1[0xc] = iStack_20;
    param_1[0xd] = uStack_1c;
    param_1[0xe] = uStack_18;
    param_1[0xf] = iStack_14;
    return param_1 + 0xc;
  }
  iVar1 = func_0x00e899f0();
  uStack_24 = 0x2f80d;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  if (cRam0141be08 == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    cRam0141be08 = '\x01';
  }
  bVar17 = *(char *)(iVar1 + 0x40) == '\0';
  puVar3 = (undefined4 *)0x0;
  if (!bVar17) {
    puVar3 = (undefined4 *)(uint)*(byte *)(iVar1 + 0x41);
  }
  if (bVar17 || puVar3 == (undefined4 *)0x0) {
    return puVar3;
  }
  uVar2 = UnityEngine.Component::get_gameObject(iVar1,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = UICamera::IsHighlighted(0,uVar2,0);
  puVar3 = (undefined4 *)UnityEngine.Behaviour::get_enabled(iVar1,0);
  if (puVar3 != (undefined4 *)0x1) {
    return puVar3;
  }
  if (*(char *)(iVar1 + 0x40) == '\0') {
    Start(iVar1);
  }
  if (*(int *)(iVar1 + 0x10) != 0) {
    unaff_r8 = UnityEngine.Component::get_gameObject(*(int *)(iVar1 + 0x10),0);
    uVar2 = *(undefined4 *)(iVar1 + 0x2c);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar2);
    if (iVar4 == 0) {
      puVar3 = (undefined4 *)(iVar1 + 0x30);
      puVar5 = (undefined4 *)(iVar1 + 0x3c);
      puVar8 = (undefined4 *)(iVar1 + 0x38);
      param_1 = (undefined4 *)(iVar1 + 0x34);
    }
    else {
      uStack_6c = *(undefined4 *)(iVar1 + 0x30);
      uStack_88 = *(undefined4 *)(iVar1 + 0x1c);
      unaff_r11 = *(undefined4 *)(iVar1 + 0x34);
      uVar13 = *(undefined4 *)(iVar1 + 0x38);
      uVar10 = *(undefined4 *)(iVar1 + 0x3c);
      uStack_84 = 0;
      UnityEngine.Quaternion::Euler
                (&uStack_58,0,*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 0x18));
      puVar3 = &uStack_68;
      uStack_80 = uStack_58;
      uStack_7c = uStack_54;
      uStack_78 = uStack_50;
      uStack_74 = uStack_4c;
      uStack_70 = 0;
      uStack_88 = uVar13;
      uStack_84 = uVar10;
      UnityEngine.Quaternion::op_Multiply(puVar3,0,uStack_6c,unaff_r11);
      puVar5 = &uStack_5c;
      puVar8 = &uStack_60;
      param_1 = &uStack_64;
    }
    uStack_80 = *puVar5;
    unaff_r6 = *param_1;
    uStack_84 = *puVar8;
    uStack_88 = unaff_r6;
    puVar3 = (undefined4 *)TweenRotation::Begin(uStack_80,unaff_r8,uVar2,*puVar3);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[10] = 3;
      *(char *)(iVar1 + 0x41) = (char)iVar4;
      return puVar3;
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_8c = 0x2f95d;
  uVar2 = 0x141be0c;
  puStack_98 = param_1;
  iStack_94 = iVar1;
  ppiStack_90 = &piStack_28;
  if (cRam0141be0c == '\0') {
    uVar10 = func_0x00e8e864(0x80000060);
    *(undefined4 *)PTR_DAT_0127c678 = uVar10;
    cRam0141be0c = '\x01';
  }
  puVar3 = (undefined4 *)0x0;
  if ((*(char *)(iVar6 + 0x40) == '\0') ||
     (puVar3 = (undefined4 *)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x10),0,0),
     puVar3 != (undefined4 *)0x1)) {
    return puVar3;
  }
  if (*(int *)(iVar6 + 0x10) != 0) {
    iVar1 = UnityEngine.Component::GetComponent<GUILayer>
                      (*(int *)(iVar6 + 0x10),*(undefined4 *)PTR_DAT_0127c678);
    puVar3 = (undefined4 *)UnityEngine.Object::op_Inequality(0,iVar1,0,0);
    if (puVar3 != (undefined4 *)0x1) {
      return puVar3;
    }
    uVar2 = 0;
    if (iVar1 != 0) {
      uStack_a0 = *(undefined4 *)(iVar6 + 0x3c);
      TweenRotation::set_rotation
                (iVar1,*(undefined4 *)(iVar6 + 0x30),*(undefined4 *)(iVar6 + 0x34),
                 *(undefined4 *)(iVar6 + 0x38));
      puStack_9c = puStack_98;
      puStack_98 = (undefined4 *)iStack_94;
      iStack_94 = unaff_r6;
      if (pcRam01424934 == (code *)0x0) {
        pcRam01424934 =
             (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar3 = (undefined4 *)(*pcRam01424934)(iVar1,0);
      return puVar3;
    }
  }
  func_0x00e899f0();
  uStack_a4 = 0x2f9f7;
  iStack_b4 = iVar6;
  uStack_b0 = uVar2;
  uStack_ac = unaff_r6;
  pppiStack_a8 = &ppiStack_90;
  iVar1 = TweenRotation::get_cachedTransform();
  if (iVar1 != 0) {
    uStack_bc = uStack_a0;
    uStack_b8 = 0;
    puVar3 = (undefined4 *)
             UnityEngine.Transform::set_localRotation(iVar1,extraout_r1,extraout_r2,extraout_r3);
    return puVar3;
  }
  uVar18 = func_0x00e899f0();
  iVar1 = (int)uVar18;
  uStack_c0 = 0x2fa25;
  uVar2 = 0x141be10;
  uStack_e4 = unaff_d8;
  uStack_dc = unaff_r8;
  iStack_d8 = iVar4;
  uStack_d4 = unaff_r11;
  uStack_c8 = extraout_r1;
  pppiStack_c4 = (int ***)&pppiStack_a8;
  if (cRam0141be10 == '\0') {
    uVar10 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar10;
    cRam0141be10 = '\x01';
  }
  puVar3 = (undefined4 *)UnityEngine.Behaviour::get_enabled(iVar1,0);
  if (puVar3 != (undefined4 *)0x1) {
    return puVar3;
  }
  if (*(char *)(iVar1 + 0x40) == '\0') {
    Start(iVar1);
  }
  if (*(int *)(iVar1 + 0x10) == 0) {
    func_0x00e899f0();
    goto LAB_0002fb82;
  }
  uVar10 = UnityEngine.Component::get_gameObject(*(int *)(iVar1 + 0x10),0);
  uVar13 = *(undefined4 *)(iVar1 + 0x2c);
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar13);
  if ((int)((ulonglong)uVar18 >> 0x20) == 0) {
    uVar11 = UnityEngine.Component::get_gameObject(iVar1,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = UICamera::IsHighlighted(0,uVar11,0);
    if (iVar4 != 0) {
      iStack_140 = *(undefined4 *)(iVar1 + 0x1c);
      uVar2 = *(undefined4 *)(iVar1 + 0x30);
      uVar16 = *(undefined4 *)(iVar1 + 0x34);
      uVar14 = *(undefined4 *)(iVar1 + 0x38);
      uVar11 = *(undefined4 *)(iVar1 + 0x3c);
      iStack_13c = 0;
      UnityEngine.Quaternion::Euler
                (&uStack_114,0,*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 0x18));
      piVar15 = aiStack_124;
      iStack_138 = uStack_114;
      uStack_134 = uStack_110;
      uStack_130 = uStack_10c;
      uStack_12c = uStack_108;
      iStack_140 = uVar14;
      iStack_13c = uVar11;
      goto LAB_0002fb2e;
    }
    piVar15 = (int *)(iVar1 + 0x30);
    piVar7 = (int *)(iVar1 + 0x3c);
    piVar9 = (int *)(iVar1 + 0x38);
    piVar12 = (int *)(iVar1 + 0x34);
  }
  else {
    iStack_140 = *(undefined4 *)(iVar1 + 0x28);
    uVar2 = *(undefined4 *)(iVar1 + 0x30);
    uVar16 = *(undefined4 *)(iVar1 + 0x34);
    uVar14 = *(undefined4 *)(iVar1 + 0x38);
    uVar11 = *(undefined4 *)(iVar1 + 0x3c);
    iStack_13c = 0;
    UnityEngine.Quaternion::Euler
              (&uStack_f4,0,*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x24));
    piVar15 = aiStack_104;
    iStack_138 = uStack_f4;
    uStack_134 = uStack_f0;
    uStack_130 = uStack_ec;
    uStack_12c = uStack_e8;
    iStack_140 = uVar14;
    iStack_13c = uVar11;
LAB_0002fb2e:
    uStack_128 = 0;
    UnityEngine.Quaternion::op_Multiply(piVar15,0,uVar2,uVar16);
    piVar7 = piVar15 + 3;
    piVar9 = piVar15 + 2;
    piVar12 = piVar15 + 1;
  }
  iStack_138 = *piVar7;
  iStack_140 = *piVar12;
  uVar18 = CONCAT44(iStack_140,piVar12);
  iStack_13c = *piVar9;
  puVar3 = (undefined4 *)TweenRotation::Begin(iStack_138,uVar10,uVar13,*piVar15);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[10] = 3;
    return puVar3;
  }
LAB_0002fb82:
  func_0x00e899f0();
  uStack_144 = 0x2fb87;
  iStack_168 = iStack_140;
  iStack_164 = iStack_13c;
  iStack_160 = iStack_138;
  uStack_15c = unaff_d8;
  uStack_154 = uVar2;
  ppppuStack_148 = &pppiStack_c4;
  uStack_150 = uVar18;
  if (cRam0141c150 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127c878;
  }
  else {
    uVar2 = func_0x00e8e864(0x800000c9);
    *(undefined4 *)PTR_DAT_0127c878 = uVar2;
    cRam0141c150 = '\x01';
  }
  uStack_178 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_174 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_170 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_17c = 0;
  puVar3 = (undefined4 *)UITweener::Begin<TweenVolume>(0,extraout_r1_00,extraout_r2_00,uVar2);
  if (puVar3 == (undefined4 *)0x0) {
    iVar1 = func_0x00e899f0();
    uStack_1a8 = 0x2fc6d;
    uStack_1bc = 0;
    uStack_1c0 = 0;
    uStack_1b8 = 0;
    puStack_1b4 = puVar3;
    uStack_1b0 = extraout_r1_00;
    ppppuStack_1ac = &ppppuStack_148;
    UnityEngine.Vector3::_ctor(&uStack_1c0,0x3f8ccccd,0x3f8ccccd,0x3f8ccccd,0);
    *(undefined4 *)(iVar1 + 0x1c) = uStack_1b8;
    *(ulonglong *)(iVar1 + 0x14) = CONCAT44(uStack_1bc,uStack_1c0);
    uStack_1c8 = 0;
    uStack_1cc = 0;
    uStack_1c4 = 0;
    UnityEngine.Vector3::_ctor(&uStack_1cc,0x3f866666,0x3f866666,0x3f866666,0);
    *(undefined4 *)(iVar1 + 0x28) = uStack_1c4;
    *(ulonglong *)(iVar1 + 0x20) = CONCAT44(uStack_1c8,uStack_1cc);
    *(undefined4 *)(iVar1 + 0x2c) = 0x3e4ccccd;
    puVar3 = (undefined4 *)UnityEngine.MonoBehaviour::_ctor(iVar1,0);
    return puVar3;
  }
  TweenRotation::get_rotation(&uStack_18c,puVar3);
  uStack_17c = uStack_18c;
  uStack_178 = uStack_188;
  uStack_174 = uStack_184;
  uStack_170 = uStack_180;
  UnityEngine.Quaternion::get_eulerAngles(&uStack_198,&uStack_17c,0);
  puVar3[0x1b] = uStack_190;
  *(undefined8 *)(puVar3 + 0x19) = uStack_198;
  UnityEngine.Quaternion::get_eulerAngles(&uStack_1a4,auStack_16c,0);
  puVar3[0x1e] = uStack_19c;
  *(undefined8 *)(puVar3 + 0x1c) = uStack_1a4;
  if (extraout_r2_00 <= 0.0) {
    UITweener::Sample(puVar3,0x3f800000,1,0);
    UnityEngine.Behaviour::set_enabled(puVar3,0,0);
  }
  return puVar3;
}



// void UIButtonRotation__OnEnable (UIButtonRotation_o* __this, const MethodInfo* method);
// RVA 0x2b80c

uint UIButtonRotation::OnEnable(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 extraout_r1;
  int *piVar9;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  float extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 *unaff_r4;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 unaff_r6;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  int *piVar16;
  undefined4 unaff_r8;
  undefined4 uVar17;
  undefined4 unaff_r11;
  bool bVar18;
  undefined8 unaff_d8;
  undefined8 uVar19;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  uint uStack_194;
  undefined4 uStack_190;
  undefined4 ****ppppuStack_18c;
  undefined4 uStack_188;
  undefined8 uStack_184;
  undefined4 uStack_17c;
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined1 auStack_14c [4];
  int iStack_148;
  int iStack_144;
  int iStack_140;
  undefined8 uStack_13c;
  undefined4 uStack_134;
  undefined8 uStack_130;
  int ***pppiStack_128;
  undefined4 uStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int aiStack_104 [4];
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  int aiStack_e4 [4];
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined8 uStack_c4;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_a8;
  int ***pppiStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int **ppiStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  undefined4 *puStack_78;
  int iStack_74;
  int *piStack_70;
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
  undefined4 uStack_2c;
  
  if (cRam0141be08 == '\0') {
    uVar1 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
    cRam0141be08 = '\x01';
  }
  bVar18 = *(char *)(param_1 + 0x40) == '\0';
  uVar2 = 0;
  if (!bVar18) {
    uVar2 = (uint)*(byte *)(param_1 + 0x41);
  }
  if (bVar18 || uVar2 == 0) {
    return uVar2;
  }
  uVar1 = UnityEngine.Component::get_gameObject(param_1,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = UICamera::IsHighlighted(0,uVar1,0);
  uVar2 = UnityEngine.Behaviour::get_enabled(param_1,0);
  if (uVar2 != 1) {
    return uVar2;
  }
  if (*(char *)(param_1 + 0x40) == '\0') {
    Start(param_1);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    unaff_r8 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x10),0);
    uVar1 = *(undefined4 *)(param_1 + 0x2c);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar1);
    if (iVar3 == 0) {
      puVar14 = (undefined4 *)(param_1 + 0x30);
      puVar4 = (undefined4 *)(param_1 + 0x3c);
      puVar8 = (undefined4 *)(param_1 + 0x38);
      unaff_r4 = (undefined4 *)(param_1 + 0x34);
    }
    else {
      uStack_4c = *(undefined4 *)(param_1 + 0x30);
      uStack_68 = *(undefined4 *)(param_1 + 0x1c);
      unaff_r11 = *(undefined4 *)(param_1 + 0x34);
      uVar13 = *(undefined4 *)(param_1 + 0x38);
      uVar10 = *(undefined4 *)(param_1 + 0x3c);
      uStack_64 = 0;
      UnityEngine.Quaternion::Euler
                (&uStack_38,0,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
      puVar14 = &uStack_48;
      uStack_60 = uStack_38;
      uStack_5c = uStack_34;
      uStack_58 = uStack_30;
      uStack_54 = uStack_2c;
      uStack_50 = 0;
      uStack_68 = uVar13;
      uStack_64 = uVar10;
      UnityEngine.Quaternion::op_Multiply(puVar14,0,uStack_4c,unaff_r11);
      puVar4 = &uStack_3c;
      puVar8 = &uStack_40;
      unaff_r4 = &uStack_44;
    }
    uStack_60 = *puVar4;
    unaff_r6 = *unaff_r4;
    uStack_64 = *puVar8;
    uStack_68 = unaff_r6;
    uVar2 = TweenRotation::Begin(uStack_60,unaff_r8,uVar1,*puVar14);
    if (uVar2 != 0) {
      *(undefined4 *)(uVar2 + 0x28) = 3;
      *(char *)(param_1 + 0x41) = (char)iVar3;
      return uVar2;
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_6c = 0x2f95d;
  uVar1 = 0x141be0c;
  puStack_78 = unaff_r4;
  iStack_74 = param_1;
  piStack_70 = (int *)((int)register0x00000054 + -8);
  if (cRam0141be0c == '\0') {
    uVar10 = func_0x00e8e864(0x80000060);
    *(undefined4 *)PTR_DAT_0127c678 = uVar10;
    cRam0141be0c = '\x01';
  }
  uVar2 = 0;
  if ((*(char *)(iVar5 + 0x40) == '\0') ||
     (uVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x10),0,0), uVar2 != 1)) {
    return uVar2;
  }
  if (*(int *)(iVar5 + 0x10) != 0) {
    iVar6 = UnityEngine.Component::GetComponent<GUILayer>
                      (*(int *)(iVar5 + 0x10),*(undefined4 *)PTR_DAT_0127c678);
    uVar2 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
    if (uVar2 != 1) {
      return uVar2;
    }
    uVar1 = 0;
    if (iVar6 != 0) {
      uStack_80 = *(undefined4 *)(iVar5 + 0x3c);
      TweenRotation::set_rotation
                (iVar6,*(undefined4 *)(iVar5 + 0x30),*(undefined4 *)(iVar5 + 0x34),
                 *(undefined4 *)(iVar5 + 0x38));
      puStack_7c = puStack_78;
      puStack_78 = (undefined4 *)iStack_74;
      iStack_74 = unaff_r6;
      if (pcRam01424934 == (code *)0x0) {
        pcRam01424934 =
             (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*pcRam01424934)(iVar6,0);
      return uVar2;
    }
  }
  func_0x00e899f0();
  uStack_84 = 0x2f9f7;
  iStack_94 = iVar5;
  uStack_90 = uVar1;
  uStack_8c = unaff_r6;
  ppiStack_88 = &piStack_70;
  iVar5 = TweenRotation::get_cachedTransform();
  if (iVar5 != 0) {
    uStack_9c = uStack_80;
    uStack_98 = 0;
    uVar2 = UnityEngine.Transform::set_localRotation(iVar5,extraout_r1,extraout_r2,extraout_r3);
    return uVar2;
  }
  uVar19 = func_0x00e899f0();
  iVar5 = (int)uVar19;
  uStack_a0 = 0x2fa25;
  uVar1 = 0x141be10;
  uStack_c4 = unaff_d8;
  uStack_bc = unaff_r8;
  iStack_b8 = iVar3;
  uStack_b4 = unaff_r11;
  uStack_a8 = extraout_r1;
  pppiStack_a4 = &ppiStack_88;
  if (cRam0141be10 == '\0') {
    uVar10 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar10;
    cRam0141be10 = '\x01';
  }
  uVar2 = UnityEngine.Behaviour::get_enabled(iVar5,0);
  if (uVar2 != 1) {
    return uVar2;
  }
  if (*(char *)(iVar5 + 0x40) == '\0') {
    Start(iVar5);
  }
  if (*(int *)(iVar5 + 0x10) == 0) {
    func_0x00e899f0();
    goto LAB_0002fb82;
  }
  uVar10 = UnityEngine.Component::get_gameObject(*(int *)(iVar5 + 0x10),0);
  uVar13 = *(undefined4 *)(iVar5 + 0x2c);
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar13);
  if ((int)((ulonglong)uVar19 >> 0x20) == 0) {
    uVar11 = UnityEngine.Component::get_gameObject(iVar5,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = UICamera::IsHighlighted(0,uVar11,0);
    if (iVar3 != 0) {
      iStack_120 = *(undefined4 *)(iVar5 + 0x1c);
      uVar1 = *(undefined4 *)(iVar5 + 0x30);
      uVar17 = *(undefined4 *)(iVar5 + 0x34);
      uVar15 = *(undefined4 *)(iVar5 + 0x38);
      uVar11 = *(undefined4 *)(iVar5 + 0x3c);
      iStack_11c = 0;
      UnityEngine.Quaternion::Euler
                (&uStack_f4,0,*(undefined4 *)(iVar5 + 0x14),*(undefined4 *)(iVar5 + 0x18));
      piVar16 = aiStack_104;
      iStack_118 = uStack_f4;
      uStack_114 = uStack_f0;
      uStack_110 = uStack_ec;
      uStack_10c = uStack_e8;
      iStack_120 = uVar15;
      iStack_11c = uVar11;
      goto LAB_0002fb2e;
    }
    piVar16 = (int *)(iVar5 + 0x30);
    piVar7 = (int *)(iVar5 + 0x3c);
    piVar9 = (int *)(iVar5 + 0x38);
    piVar12 = (int *)(iVar5 + 0x34);
  }
  else {
    iStack_120 = *(undefined4 *)(iVar5 + 0x28);
    uVar1 = *(undefined4 *)(iVar5 + 0x30);
    uVar17 = *(undefined4 *)(iVar5 + 0x34);
    uVar15 = *(undefined4 *)(iVar5 + 0x38);
    uVar11 = *(undefined4 *)(iVar5 + 0x3c);
    iStack_11c = 0;
    UnityEngine.Quaternion::Euler
              (&uStack_d4,0,*(undefined4 *)(iVar5 + 0x20),*(undefined4 *)(iVar5 + 0x24));
    piVar16 = aiStack_e4;
    iStack_118 = uStack_d4;
    uStack_114 = uStack_d0;
    uStack_110 = uStack_cc;
    uStack_10c = uStack_c8;
    iStack_120 = uVar15;
    iStack_11c = uVar11;
LAB_0002fb2e:
    uStack_108 = 0;
    UnityEngine.Quaternion::op_Multiply(piVar16,0,uVar1,uVar17);
    piVar7 = piVar16 + 3;
    piVar9 = piVar16 + 2;
    piVar12 = piVar16 + 1;
  }
  iStack_118 = *piVar7;
  iStack_120 = *piVar12;
  uVar19 = CONCAT44(iStack_120,piVar12);
  iStack_11c = *piVar9;
  uVar2 = TweenRotation::Begin(iStack_118,uVar10,uVar13,*piVar16);
  if (uVar2 != 0) {
    *(undefined4 *)(uVar2 + 0x28) = 3;
    return uVar2;
  }
LAB_0002fb82:
  func_0x00e899f0();
  uStack_124 = 0x2fb87;
  iStack_148 = iStack_120;
  iStack_144 = iStack_11c;
  iStack_140 = iStack_118;
  uStack_13c = unaff_d8;
  uStack_134 = uVar1;
  pppiStack_128 = (int ***)&pppiStack_a4;
  uStack_130 = uVar19;
  if (cRam0141c150 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c878;
  }
  else {
    uVar1 = func_0x00e8e864(0x800000c9);
    *(undefined4 *)PTR_DAT_0127c878 = uVar1;
    cRam0141c150 = '\x01';
  }
  uStack_158 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_154 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_150 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_15c = 0;
  uVar2 = UITweener::Begin<TweenVolume>(0,extraout_r1_00,extraout_r2_00,uVar1);
  if (uVar2 == 0) {
    iVar3 = func_0x00e899f0();
    uStack_188 = 0x2fc6d;
    uStack_19c = 0;
    uStack_1a0 = 0;
    uStack_198 = 0;
    uStack_194 = uVar2;
    uStack_190 = extraout_r1_00;
    ppppuStack_18c = &pppiStack_128;
    UnityEngine.Vector3::_ctor(&uStack_1a0,0x3f8ccccd,0x3f8ccccd,0x3f8ccccd,0);
    *(undefined4 *)(iVar3 + 0x1c) = uStack_198;
    *(ulonglong *)(iVar3 + 0x14) = CONCAT44(uStack_19c,uStack_1a0);
    uStack_1a8 = 0;
    uStack_1ac = 0;
    uStack_1a4 = 0;
    UnityEngine.Vector3::_ctor(&uStack_1ac,0x3f866666,0x3f866666,0x3f866666,0);
    *(undefined4 *)(iVar3 + 0x28) = uStack_1a4;
    *(ulonglong *)(iVar3 + 0x20) = CONCAT44(uStack_1a8,uStack_1ac);
    *(undefined4 *)(iVar3 + 0x2c) = 0x3e4ccccd;
    uVar2 = UnityEngine.MonoBehaviour::_ctor(iVar3,0);
    return uVar2;
  }
  TweenRotation::get_rotation(&uStack_16c,uVar2);
  uStack_15c = uStack_16c;
  uStack_158 = uStack_168;
  uStack_154 = uStack_164;
  uStack_150 = uStack_160;
  UnityEngine.Quaternion::get_eulerAngles(&uStack_178,&uStack_15c,0);
  *(undefined4 *)(uVar2 + 0x6c) = uStack_170;
  *(undefined8 *)(uVar2 + 100) = uStack_178;
  UnityEngine.Quaternion::get_eulerAngles(&uStack_184,auStack_14c,0);
  *(undefined4 *)(uVar2 + 0x78) = uStack_17c;
  *(undefined8 *)(uVar2 + 0x70) = uStack_184;
  if (extraout_r2_00 <= 0.0) {
    UITweener::Sample(uVar2,0x3f800000,1,0);
    UnityEngine.Behaviour::set_enabled(uVar2,0,0);
  }
  return uVar2;
}



// void UIButtonRotation__OnHover (UIButtonRotation_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x2b88c

int UIButtonRotation::OnHover(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 extraout_r1;
  int *piVar7;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  float extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 *unaff_r4;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 unaff_r6;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  int *piVar14;
  undefined4 unaff_r8;
  undefined4 uVar15;
  undefined4 unaff_r11;
  undefined4 uVar16;
  undefined8 unaff_d8;
  undefined8 uVar17;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  undefined4 uStack_190;
  undefined4 ****ppppuStack_18c;
  undefined4 uStack_188;
  undefined8 uStack_184;
  undefined4 uStack_17c;
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined1 auStack_14c [4];
  int iStack_148;
  int iStack_144;
  int iStack_140;
  undefined8 uStack_13c;
  undefined4 uStack_134;
  undefined8 uStack_130;
  int ***pppiStack_128;
  undefined4 uStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int aiStack_104 [4];
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  int aiStack_e4 [4];
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined8 uStack_c4;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_a8;
  int ***pppiStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int **ppiStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  undefined4 *puStack_78;
  int iStack_74;
  int *piStack_70;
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
  int iStack_2c;
  
  iVar1 = UnityEngine.Behaviour::get_enabled(param_1,0);
  if (iVar1 != 1) {
    return iVar1;
  }
  if (*(char *)(param_1 + 0x40) == '\0') {
    Start(param_1);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    unaff_r8 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x10),0);
    uVar16 = *(undefined4 *)(param_1 + 0x2c);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar16);
    if (param_2 == 0) {
      puVar12 = (undefined4 *)(param_1 + 0x30);
      puVar2 = (undefined4 *)(param_1 + 0x3c);
      puVar6 = (undefined4 *)(param_1 + 0x38);
      unaff_r4 = (undefined4 *)(param_1 + 0x34);
    }
    else {
      uStack_4c = *(undefined4 *)(param_1 + 0x30);
      uStack_68 = *(undefined4 *)(param_1 + 0x1c);
      unaff_r11 = *(undefined4 *)(param_1 + 0x34);
      uVar11 = *(undefined4 *)(param_1 + 0x38);
      uVar8 = *(undefined4 *)(param_1 + 0x3c);
      uStack_64 = 0;
      UnityEngine.Quaternion::Euler
                (&uStack_38,0,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
      puVar12 = &uStack_48;
      uStack_60 = uStack_38;
      uStack_5c = uStack_34;
      uStack_58 = uStack_30;
      uStack_54 = iStack_2c;
      uStack_50 = 0;
      uStack_68 = uVar11;
      uStack_64 = uVar8;
      UnityEngine.Quaternion::op_Multiply(puVar12,0,uStack_4c,unaff_r11);
      puVar2 = &uStack_3c;
      puVar6 = &uStack_40;
      unaff_r4 = &uStack_44;
    }
    uStack_60 = *puVar2;
    unaff_r6 = *unaff_r4;
    uStack_64 = *puVar6;
    uStack_68 = unaff_r6;
    iVar1 = TweenRotation::Begin(uStack_60,unaff_r8,uVar16,*puVar12);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x28) = 3;
      *(char *)(param_1 + 0x41) = (char)param_2;
      return iVar1;
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_6c = 0x2f95d;
  uVar16 = 0x141be0c;
  puStack_78 = unaff_r4;
  iStack_74 = param_1;
  piStack_70 = (int *)((int)register0x00000054 + -8);
  if (cRam0141be0c == '\0') {
    uVar8 = func_0x00e8e864(0x80000060);
    *(undefined4 *)PTR_DAT_0127c678 = uVar8;
    cRam0141be0c = '\x01';
  }
  iVar3 = 0;
  if ((*(char *)(iVar1 + 0x40) == '\0') ||
     (iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 0x10),0,0), iVar3 != 1)) {
    return iVar3;
  }
  if (*(int *)(iVar1 + 0x10) != 0) {
    iVar3 = UnityEngine.Component::GetComponent<GUILayer>
                      (*(int *)(iVar1 + 0x10),*(undefined4 *)PTR_DAT_0127c678);
    iVar4 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
    if (iVar4 != 1) {
      return iVar4;
    }
    uVar16 = 0;
    if (iVar3 != 0) {
      uStack_80 = *(undefined4 *)(iVar1 + 0x3c);
      TweenRotation::set_rotation
                (iVar3,*(undefined4 *)(iVar1 + 0x30),*(undefined4 *)(iVar1 + 0x34),
                 *(undefined4 *)(iVar1 + 0x38));
      puStack_7c = puStack_78;
      puStack_78 = (undefined4 *)iStack_74;
      iStack_74 = unaff_r6;
      if (pcRam01424934 == (code *)0x0) {
        pcRam01424934 =
             (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*pcRam01424934)(iVar3,0);
      return iVar1;
    }
  }
  func_0x00e899f0();
  uStack_84 = 0x2f9f7;
  iStack_94 = iVar1;
  uStack_90 = uVar16;
  uStack_8c = unaff_r6;
  ppiStack_88 = &piStack_70;
  iVar1 = TweenRotation::get_cachedTransform();
  if (iVar1 != 0) {
    uStack_9c = uStack_80;
    uStack_98 = 0;
    iVar1 = UnityEngine.Transform::set_localRotation(iVar1,extraout_r1,extraout_r2,extraout_r3);
    return iVar1;
  }
  uVar17 = func_0x00e899f0();
  iVar1 = (int)uVar17;
  uStack_a0 = 0x2fa25;
  uVar16 = 0x141be10;
  uStack_c4 = unaff_d8;
  uStack_bc = unaff_r8;
  iStack_b8 = param_2;
  uStack_b4 = unaff_r11;
  uStack_a8 = extraout_r1;
  pppiStack_a4 = &ppiStack_88;
  if (cRam0141be10 == '\0') {
    uVar8 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar8;
    cRam0141be10 = '\x01';
  }
  iVar3 = UnityEngine.Behaviour::get_enabled(iVar1,0);
  if (iVar3 != 1) {
    return iVar3;
  }
  if (*(char *)(iVar1 + 0x40) == '\0') {
    Start(iVar1);
  }
  if (*(int *)(iVar1 + 0x10) == 0) {
    func_0x00e899f0();
    goto LAB_0002fb82;
  }
  uVar8 = UnityEngine.Component::get_gameObject(*(int *)(iVar1 + 0x10),0);
  uVar11 = *(undefined4 *)(iVar1 + 0x2c);
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar11);
  if ((int)((ulonglong)uVar17 >> 0x20) == 0) {
    uVar9 = UnityEngine.Component::get_gameObject(iVar1,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = UICamera::IsHighlighted(0,uVar9,0);
    if (iVar3 != 0) {
      iStack_120 = *(undefined4 *)(iVar1 + 0x1c);
      uVar16 = *(undefined4 *)(iVar1 + 0x30);
      uVar15 = *(undefined4 *)(iVar1 + 0x34);
      uVar13 = *(undefined4 *)(iVar1 + 0x38);
      uVar9 = *(undefined4 *)(iVar1 + 0x3c);
      iStack_11c = 0;
      UnityEngine.Quaternion::Euler
                (&uStack_f4,0,*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 0x18));
      piVar14 = aiStack_104;
      iStack_118 = uStack_f4;
      uStack_114 = uStack_f0;
      uStack_110 = uStack_ec;
      uStack_10c = uStack_e8;
      iStack_120 = uVar13;
      iStack_11c = uVar9;
      goto LAB_0002fb2e;
    }
    piVar14 = (int *)(iVar1 + 0x30);
    piVar5 = (int *)(iVar1 + 0x3c);
    piVar7 = (int *)(iVar1 + 0x38);
    piVar10 = (int *)(iVar1 + 0x34);
  }
  else {
    iStack_120 = *(undefined4 *)(iVar1 + 0x28);
    uVar16 = *(undefined4 *)(iVar1 + 0x30);
    uVar15 = *(undefined4 *)(iVar1 + 0x34);
    uVar13 = *(undefined4 *)(iVar1 + 0x38);
    uVar9 = *(undefined4 *)(iVar1 + 0x3c);
    iStack_11c = 0;
    UnityEngine.Quaternion::Euler
              (&uStack_d4,0,*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x24));
    piVar14 = aiStack_e4;
    iStack_118 = uStack_d4;
    uStack_114 = uStack_d0;
    uStack_110 = uStack_cc;
    uStack_10c = uStack_c8;
    iStack_120 = uVar13;
    iStack_11c = uVar9;
LAB_0002fb2e:
    uStack_108 = 0;
    UnityEngine.Quaternion::op_Multiply(piVar14,0,uVar16,uVar15);
    piVar5 = piVar14 + 3;
    piVar7 = piVar14 + 2;
    piVar10 = piVar14 + 1;
  }
  iStack_118 = *piVar5;
  iStack_120 = *piVar10;
  uVar17 = CONCAT44(iStack_120,piVar10);
  iStack_11c = *piVar7;
  iVar1 = TweenRotation::Begin(iStack_118,uVar8,uVar11,*piVar14);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x28) = 3;
    return iVar1;
  }
LAB_0002fb82:
  func_0x00e899f0();
  uStack_124 = 0x2fb87;
  iStack_148 = iStack_120;
  iStack_144 = iStack_11c;
  iStack_140 = iStack_118;
  uStack_13c = unaff_d8;
  uStack_134 = uVar16;
  pppiStack_128 = (int ***)&pppiStack_a4;
  uStack_130 = uVar17;
  if (cRam0141c150 == '\x01') {
    uVar16 = *(undefined4 *)PTR_DAT_0127c878;
  }
  else {
    uVar16 = func_0x00e8e864(0x800000c9);
    *(undefined4 *)PTR_DAT_0127c878 = uVar16;
    cRam0141c150 = '\x01';
  }
  uStack_158 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_154 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_150 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_15c = 0;
  iVar1 = UITweener::Begin<TweenVolume>(0,extraout_r1_00,extraout_r2_00,uVar16);
  if (iVar1 == 0) {
    iVar3 = func_0x00e899f0();
    uStack_188 = 0x2fc6d;
    uStack_19c = 0;
    uStack_1a0 = 0;
    uStack_198 = 0;
    iStack_194 = iVar1;
    uStack_190 = extraout_r1_00;
    ppppuStack_18c = &pppiStack_128;
    UnityEngine.Vector3::_ctor(&uStack_1a0,0x3f8ccccd,0x3f8ccccd,0x3f8ccccd,0);
    *(undefined4 *)(iVar3 + 0x1c) = uStack_198;
    *(ulonglong *)(iVar3 + 0x14) = CONCAT44(uStack_19c,uStack_1a0);
    uStack_1a8 = 0;
    uStack_1ac = 0;
    uStack_1a4 = 0;
    UnityEngine.Vector3::_ctor(&uStack_1ac,0x3f866666,0x3f866666,0x3f866666,0);
    *(undefined4 *)(iVar3 + 0x28) = uStack_1a4;
    *(ulonglong *)(iVar3 + 0x20) = CONCAT44(uStack_1a8,uStack_1ac);
    *(undefined4 *)(iVar3 + 0x2c) = 0x3e4ccccd;
    iVar1 = UnityEngine.MonoBehaviour::_ctor(iVar3,0);
    return iVar1;
  }
  TweenRotation::get_rotation(&uStack_16c,iVar1);
  uStack_15c = uStack_16c;
  uStack_158 = uStack_168;
  uStack_154 = uStack_164;
  uStack_150 = uStack_160;
  UnityEngine.Quaternion::get_eulerAngles(&uStack_178,&uStack_15c,0);
  *(undefined4 *)(iVar1 + 0x6c) = uStack_170;
  *(undefined8 *)(iVar1 + 100) = uStack_178;
  UnityEngine.Quaternion::get_eulerAngles(&uStack_184,auStack_14c,0);
  *(undefined4 *)(iVar1 + 0x78) = uStack_17c;
  *(undefined8 *)(iVar1 + 0x70) = uStack_184;
  if (extraout_r2_00 <= 0.0) {
    UITweener::Sample(iVar1,0x3f800000,1,0);
    UnityEngine.Behaviour::set_enabled(iVar1,0,0);
  }
  return iVar1;
}



// void UIButtonRotation__OnDisable (UIButtonRotation_o* __this, const MethodInfo* method);
// RVA 0x2b95c

int UIButtonRotation::OnDisable(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_r1;
  int *piVar5;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  float extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 unaff_d8;
  undefined8 uVar13;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  int ****ppppiStack_124;
  undefined4 uStack_120;
  undefined8 uStack_11c;
  undefined4 uStack_114;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined1 auStack_e4 [4];
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  undefined8 uStack_d4;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  int ***pppiStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int aiStack_9c [4];
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int aiStack_7c [4];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  uVar6 = 0x141be0c;
  if (cRam0141be0c == '\0') {
    uVar1 = func_0x00e8e864(0x80000060);
    *(undefined4 *)PTR_DAT_0127c678 = uVar1;
    cRam0141be0c = '\x01';
  }
  iVar2 = 0;
  if ((*(char *)(param_1 + 0x40) == '\0') ||
     (iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0), iVar2 != 1))
  {
    return iVar2;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar2 = UnityEngine.Component::GetComponent<GUILayer>
                      (*(int *)(param_1 + 0x10),*(undefined4 *)PTR_DAT_0127c678);
    iVar3 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
    if (iVar3 != 1) {
      return iVar3;
    }
    uVar6 = 0;
    if (iVar2 != 0) {
      uStack_18 = *(undefined4 *)(param_1 + 0x3c);
      TweenRotation::set_rotation
                (iVar2,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),
                 *(undefined4 *)(param_1 + 0x38));
      if (pcRam01424934 == (code *)0x0) {
        pcRam01424934 =
             (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar2 = (*pcRam01424934)(iVar2,0);
      return iVar2;
    }
  }
  func_0x00e899f0();
  uStack_1c = 0x2f9f7;
  iStack_2c = param_1;
  uStack_28 = uVar6;
  piStack_20 = aiStack_7c + 0x1d;
  iVar2 = TweenRotation::get_cachedTransform();
  if (iVar2 != 0) {
    uStack_34 = uStack_18;
    uStack_30 = 0;
    iVar2 = UnityEngine.Transform::set_localRotation(iVar2,extraout_r1,extraout_r2,extraout_r3);
    return iVar2;
  }
  uVar13 = func_0x00e899f0();
  iVar2 = (int)uVar13;
  uStack_38 = 0x2fa25;
  uVar6 = 0x141be10;
  ppiStack_3c = &piStack_20;
  if (cRam0141be10 == '\0') {
    uVar1 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
    cRam0141be10 = '\x01';
  }
  iVar3 = UnityEngine.Behaviour::get_enabled(iVar2,0);
  if (iVar3 != 1) {
    return iVar3;
  }
  if (*(char *)(iVar2 + 0x40) == '\0') {
    Start(iVar2);
  }
  if (*(int *)(iVar2 + 0x10) == 0) {
    func_0x00e899f0();
    goto LAB_0002fb82;
  }
  uVar1 = UnityEngine.Component::get_gameObject(*(int *)(iVar2 + 0x10),0);
  uVar12 = *(undefined4 *)(iVar2 + 0x2c);
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar12);
  if ((int)((ulonglong)uVar13 >> 0x20) == 0) {
    uVar7 = UnityEngine.Component::get_gameObject(iVar2,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = UICamera::IsHighlighted(0,uVar7,0);
    if (iVar3 != 0) {
      iStack_b8 = *(undefined4 *)(iVar2 + 0x1c);
      uVar6 = *(undefined4 *)(iVar2 + 0x30);
      uVar11 = *(undefined4 *)(iVar2 + 0x34);
      uVar9 = *(undefined4 *)(iVar2 + 0x38);
      uVar7 = *(undefined4 *)(iVar2 + 0x3c);
      iStack_b4 = 0;
      UnityEngine.Quaternion::Euler
                (&uStack_8c,0,*(undefined4 *)(iVar2 + 0x14),*(undefined4 *)(iVar2 + 0x18));
      piVar10 = aiStack_9c;
      iStack_b0 = uStack_8c;
      uStack_ac = uStack_88;
      uStack_a8 = uStack_84;
      uStack_a4 = uStack_80;
      iStack_b8 = uVar9;
      iStack_b4 = uVar7;
      goto LAB_0002fb2e;
    }
    piVar10 = (int *)(iVar2 + 0x30);
    piVar4 = (int *)(iVar2 + 0x3c);
    piVar5 = (int *)(iVar2 + 0x38);
    piVar8 = (int *)(iVar2 + 0x34);
  }
  else {
    iStack_b8 = *(undefined4 *)(iVar2 + 0x28);
    uVar6 = *(undefined4 *)(iVar2 + 0x30);
    uVar11 = *(undefined4 *)(iVar2 + 0x34);
    uVar9 = *(undefined4 *)(iVar2 + 0x38);
    uVar7 = *(undefined4 *)(iVar2 + 0x3c);
    iStack_b4 = 0;
    UnityEngine.Quaternion::Euler
              (&uStack_6c,0,*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24));
    piVar10 = aiStack_7c;
    iStack_b0 = uStack_6c;
    uStack_ac = uStack_68;
    uStack_a8 = uStack_64;
    uStack_a4 = uStack_60;
    iStack_b8 = uVar9;
    iStack_b4 = uVar7;
LAB_0002fb2e:
    uStack_a0 = 0;
    UnityEngine.Quaternion::op_Multiply(piVar10,0,uVar6,uVar11);
    piVar4 = piVar10 + 3;
    piVar5 = piVar10 + 2;
    piVar8 = piVar10 + 1;
  }
  iStack_b0 = *piVar4;
  iStack_b8 = *piVar8;
  uVar13 = CONCAT44(iStack_b8,piVar8);
  iStack_b4 = *piVar5;
  iVar2 = TweenRotation::Begin(iStack_b0,uVar1,uVar12,*piVar10);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x28) = 3;
    return iVar2;
  }
LAB_0002fb82:
  func_0x00e899f0();
  uStack_bc = 0x2fb87;
  iStack_e0 = iStack_b8;
  iStack_dc = iStack_b4;
  iStack_d8 = iStack_b0;
  uStack_d4 = unaff_d8;
  uStack_cc = uVar6;
  pppiStack_c0 = &ppiStack_3c;
  uStack_c8 = uVar13;
  if (cRam0141c150 == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127c878;
  }
  else {
    uVar6 = func_0x00e8e864(0x800000c9);
    *(undefined4 *)PTR_DAT_0127c878 = uVar6;
    cRam0141c150 = '\x01';
  }
  uStack_f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_f4 = 0;
  iVar2 = UITweener::Begin<TweenVolume>(0,extraout_r1_00,extraout_r2_00,uVar6);
  if (iVar2 == 0) {
    iVar3 = func_0x00e899f0();
    uStack_120 = 0x2fc6d;
    uStack_134 = 0;
    uStack_138 = 0;
    uStack_130 = 0;
    iStack_12c = iVar2;
    uStack_128 = extraout_r1_00;
    ppppiStack_124 = &pppiStack_c0;
    UnityEngine.Vector3::_ctor(&uStack_138,0x3f8ccccd,0x3f8ccccd,0x3f8ccccd,0);
    *(undefined4 *)(iVar3 + 0x1c) = uStack_130;
    *(ulonglong *)(iVar3 + 0x14) = CONCAT44(uStack_134,uStack_138);
    uStack_140 = 0;
    uStack_144 = 0;
    uStack_13c = 0;
    UnityEngine.Vector3::_ctor(&uStack_144,0x3f866666,0x3f866666,0x3f866666,0);
    *(undefined4 *)(iVar3 + 0x28) = uStack_13c;
    *(ulonglong *)(iVar3 + 0x20) = CONCAT44(uStack_140,uStack_144);
    *(undefined4 *)(iVar3 + 0x2c) = 0x3e4ccccd;
    iVar2 = UnityEngine.MonoBehaviour::_ctor(iVar3,0);
    return iVar2;
  }
  TweenRotation::get_rotation(&uStack_104,iVar2);
  uStack_f4 = uStack_104;
  uStack_f0 = uStack_100;
  uStack_ec = uStack_fc;
  uStack_e8 = uStack_f8;
  UnityEngine.Quaternion::get_eulerAngles(&uStack_110,&uStack_f4,0);
  *(undefined4 *)(iVar2 + 0x6c) = uStack_108;
  *(undefined8 *)(iVar2 + 100) = uStack_110;
  UnityEngine.Quaternion::get_eulerAngles(&uStack_11c,auStack_e4,0);
  *(undefined4 *)(iVar2 + 0x78) = uStack_114;
  *(undefined8 *)(iVar2 + 0x70) = uStack_11c;
  if (extraout_r2_00 <= 0.0) {
    UITweener::Sample(iVar2,0x3f800000,1,0);
    UnityEngine.Behaviour::set_enabled(iVar2,0,0);
  }
  return iVar2;
}



// void UIButtonRotation__OnPress (UIButtonRotation_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x2ba24

int UIButtonRotation::OnPress(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 extraout_r1;
  float extraout_r2;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined8 unaff_d8;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  int **ppiStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined8 uStack_dc;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [4];
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined8 uStack_a0;
  int iStack_98;
  int *piStack_94;
  int iStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int aiStack_68 [4];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int aiStack_48 [4];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  iVar6 = 0x141be10;
  if (cRam0141be10 == '\0') {
    uVar1 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
    cRam0141be10 = '\x01';
  }
  iVar2 = UnityEngine.Behaviour::get_enabled(param_1,0);
  if (iVar2 != 1) {
    return iVar2;
  }
  if ((char)param_1[0x10] == '\0') {
    Start(param_1);
  }
  if (param_1[4] == 0) {
    func_0x00e899f0();
    goto LAB_0002fb82;
  }
  uVar1 = UnityEngine.Component::get_gameObject(param_1[4],0);
  iVar2 = param_1[0xb];
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),iVar2);
  if (param_2 == 0) {
    uVar3 = UnityEngine.Component::get_gameObject(param_1,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = UICamera::IsHighlighted(0,uVar3,0);
    if (iVar7 != 0) {
      iStack_84 = param_1[7];
      iVar6 = param_1[0xc];
      iVar10 = param_1[0xd];
      iVar8 = param_1[0xe];
      iVar7 = param_1[0xf];
      iStack_80 = 0;
      UnityEngine.Quaternion::Euler(&uStack_58,0,param_1[5],param_1[6]);
      piVar9 = aiStack_68;
      iStack_7c = uStack_58;
      uStack_78 = uStack_54;
      uStack_74 = uStack_50;
      uStack_70 = uStack_4c;
      iStack_84 = iVar8;
      iStack_80 = iVar7;
      goto LAB_0002fb2e;
    }
    piVar9 = param_1 + 0xc;
    piVar4 = param_1 + 0xf;
    piVar5 = param_1 + 0xe;
    param_1 = param_1 + 0xd;
  }
  else {
    iStack_84 = param_1[10];
    iVar6 = param_1[0xc];
    iVar10 = param_1[0xd];
    iVar8 = param_1[0xe];
    iVar7 = param_1[0xf];
    iStack_80 = 0;
    UnityEngine.Quaternion::Euler(&uStack_38,0,param_1[8],param_1[9]);
    piVar9 = aiStack_48;
    iStack_7c = uStack_38;
    uStack_78 = uStack_34;
    uStack_74 = uStack_30;
    uStack_70 = iStack_2c;
    iStack_84 = iVar8;
    iStack_80 = iVar7;
LAB_0002fb2e:
    uStack_6c = 0;
    UnityEngine.Quaternion::op_Multiply(piVar9,0,iVar6,iVar10);
    piVar4 = piVar9 + 3;
    piVar5 = piVar9 + 2;
    param_1 = piVar9 + 1;
  }
  iStack_7c = *piVar4;
  param_2 = *param_1;
  iStack_80 = *piVar5;
  iStack_84 = param_2;
  iVar2 = TweenRotation::Begin(iStack_7c,uVar1,iVar2,*piVar9);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x28) = 3;
    return iVar2;
  }
LAB_0002fb82:
  func_0x00e899f0();
  uStack_88 = 0x2fb87;
  iStack_ac = iStack_84;
  iStack_a8 = iStack_80;
  iStack_a4 = iStack_7c;
  uStack_a0 = unaff_d8;
  iStack_98 = iVar6;
  piStack_94 = param_1;
  iStack_90 = param_2;
  piStack_8c = aiStack_48 + 0x10;
  if (cRam0141c150 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c878;
  }
  else {
    uVar1 = func_0x00e8e864(0x800000c9);
    *(undefined4 *)PTR_DAT_0127c878 = uVar1;
    cRam0141c150 = '\x01';
  }
  uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_c0 = 0;
  iVar6 = UITweener::Begin<TweenVolume>(0,extraout_r1,extraout_r2,uVar1);
  if (iVar6 == 0) {
    iVar2 = func_0x00e899f0();
    uStack_ec = 0x2fc6d;
    uStack_100 = 0;
    uStack_104 = 0;
    uStack_fc = 0;
    iStack_f8 = iVar6;
    uStack_f4 = extraout_r1;
    ppiStack_f0 = &piStack_8c;
    UnityEngine.Vector3::_ctor(&uStack_104,0x3f8ccccd,0x3f8ccccd,0x3f8ccccd,0);
    *(undefined4 *)(iVar2 + 0x1c) = uStack_fc;
    *(ulonglong *)(iVar2 + 0x14) = CONCAT44(uStack_100,uStack_104);
    uStack_10c = 0;
    uStack_110 = 0;
    uStack_108 = 0;
    UnityEngine.Vector3::_ctor(&uStack_110,0x3f866666,0x3f866666,0x3f866666,0);
    *(undefined4 *)(iVar2 + 0x28) = uStack_108;
    *(ulonglong *)(iVar2 + 0x20) = CONCAT44(uStack_10c,uStack_110);
    *(undefined4 *)(iVar2 + 0x2c) = 0x3e4ccccd;
    iVar6 = UnityEngine.MonoBehaviour::_ctor(iVar2,0);
    return iVar6;
  }
  TweenRotation::get_rotation(&uStack_d0,iVar6);
  uStack_c0 = uStack_d0;
  uStack_bc = uStack_cc;
  uStack_b8 = uStack_c8;
  uStack_b4 = uStack_c4;
  UnityEngine.Quaternion::get_eulerAngles(&uStack_dc,&uStack_c0,0);
  *(undefined4 *)(iVar6 + 0x6c) = uStack_d4;
  *(undefined8 *)(iVar6 + 100) = uStack_dc;
  UnityEngine.Quaternion::get_eulerAngles(&uStack_e8,auStack_b0,0);
  *(undefined4 *)(iVar6 + 0x78) = uStack_e0;
  *(undefined8 *)(iVar6 + 0x70) = uStack_e8;
  if (extraout_r2 <= 0.0) {
    UITweener::Sample(iVar6,0x3f800000,1,0);
    UnityEngine.Behaviour::set_enabled(iVar6,0,0);
  }
  return iVar6;
}



