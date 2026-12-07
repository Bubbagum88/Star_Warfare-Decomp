// UIButtonScale - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIButtonScale___ctor (UIButtonScale_o* __this, const MethodInfo* method);
// RVA 0x2bc6c

void UIButtonScale::_ctor(int param_1)

{
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = 0;
  uStack_1c = 0;
  uStack_14 = 0;
  UnityEngine.Vector3::_ctor(&uStack_1c,0x3f8ccccd,0x3f8ccccd,0x3f8ccccd,0);
  *(undefined4 *)(param_1 + 0x1c) = uStack_14;
  *(ulonglong *)(param_1 + 0x14) = CONCAT44(uStack_18,uStack_1c);
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  UnityEngine.Vector3::_ctor(&uStack_28,0x3f866666,0x3f866666,0x3f866666,0);
  *(undefined4 *)(param_1 + 0x28) = uStack_20;
  *(ulonglong *)(param_1 + 0x20) = CONCAT44(uStack_24,uStack_28);
  *(undefined4 *)(param_1 + 0x2c) = 0x3e4ccccd;
  UnityEngine.MonoBehaviour::_ctor(param_1,0);
  return;
}



// void UIButtonScale__Start (UIButtonScale_o* __this, const MethodInfo* method);
// RVA 0x2bcd8

uint UIButtonScale::Start(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 extraout_r1;
  undefined4 *puVar8;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  float extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 uVar9;
  undefined4 extraout_r3_00;
  undefined4 *unaff_r6;
  undefined4 *puVar10;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  bool bVar11;
  undefined8 unaff_d8;
  undefined8 uVar12;
  undefined8 uStack_10c;
  undefined4 uStack_104;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined4 ****ppppuStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 auStack_c4 [3];
  undefined4 auStack_b8 [3];
  undefined8 uStack_ac;
  undefined4 uStack_a4;
  undefined4 uStack_98;
  int ***pppiStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  int ***pppiStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  int iStack_70;
  undefined4 *puStack_6c;
  int **ppiStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  uint uStack_10;
  
  if (*(byte *)(param_1 + 0x3c) != 0) {
    return (uint)*(byte *)(param_1 + 0x3c);
  }
  *(undefined1 *)(param_1 + 0x3c) = 1;
  iVar1 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x10);
  }
  else {
    iVar1 = UnityEngine.Component::get_transform(param_1,0);
    *(int *)(param_1 + 0x10) = iVar1;
  }
  if (iVar1 != 0) {
    UnityEngine.Transform::get_localScale(&uStack_18,iVar1,0);
    *(uint *)(param_1 + 0x38) = uStack_10;
    *(undefined8 *)(param_1 + 0x30) = uStack_18;
    return uStack_10;
  }
  iVar1 = func_0x00e899f0();
  uStack_1c = 0x2fd2b;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (cRam0141be14 == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    cRam0141be14 = '\x01';
  }
  bVar11 = *(char *)(iVar1 + 0x3c) == '\0';
  uVar3 = 0;
  if (!bVar11) {
    uVar3 = (uint)*(byte *)(iVar1 + 0x3d);
  }
  if (bVar11 || uVar3 == 0) {
    return uVar3;
  }
  uVar2 = UnityEngine.Component::get_gameObject(iVar1,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = UICamera::IsHighlighted(0,uVar2,0);
  uVar3 = UnityEngine.Behaviour::get_enabled(iVar1,0);
  if (uVar3 != 1) {
    return uVar3;
  }
  if (*(char *)(iVar1 + 0x3c) == '\0') {
    Start(iVar1);
  }
  if (*(int *)(iVar1 + 0x10) != 0) {
    unaff_r8 = UnityEngine.Component::get_gameObject(*(int *)(iVar1 + 0x10),0);
    uVar2 = *(undefined4 *)(iVar1 + 0x2c);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar2);
    if (iVar4 == 0) {
      unaff_r6 = (undefined4 *)(iVar1 + 0x30);
      puVar10 = (undefined4 *)(iVar1 + 0x38);
      puVar7 = (undefined4 *)(iVar1 + 0x34);
    }
    else {
      uStack_60 = *(undefined4 *)(iVar1 + 0x38);
      uStack_5c = *(undefined4 *)(iVar1 + 0x14);
      uStack_58 = *(undefined4 *)(iVar1 + 0x18);
      uStack_54 = *(undefined4 *)(iVar1 + 0x1c);
      unaff_r6 = &uStack_4c;
      uStack_50 = 0;
      UnityEngine.Vector3::Scale
                (unaff_r6,0,*(undefined4 *)(iVar1 + 0x30),*(undefined4 *)(iVar1 + 0x34));
      puVar10 = &uStack_44;
      puVar7 = &uStack_48;
    }
    unaff_r11 = *puVar10;
    unaff_r10 = *puVar7;
    uStack_60 = unaff_r10;
    uStack_5c = unaff_r11;
    uVar3 = TweenScale::Begin(puVar10,unaff_r8,uVar2,*unaff_r6);
    if (uVar3 != 0) {
      *(undefined4 *)(uVar3 + 0x28) = 3;
      *(char *)(iVar1 + 0x3d) = (char)iVar4;
      return uVar3;
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_64 = 0x2fe57;
  uVar2 = 0x141be18;
  iStack_70 = iVar4;
  puStack_6c = (undefined4 *)iVar1;
  ppiStack_68 = &piStack_20;
  if (cRam0141be18 == '\0') {
    uVar6 = func_0x00e8e864(0x80000061);
    *(undefined4 *)PTR_DAT_0127c67c = uVar6;
    cRam0141be18 = '\x01';
  }
  uVar3 = 0;
  if ((*(char *)(iVar5 + 0x3c) == '\0') ||
     (uVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x10),0,0), uVar3 != 1)) {
    return uVar3;
  }
  if (*(int *)(iVar5 + 0x10) != 0) {
    iVar1 = UnityEngine.Component::GetComponent<GUILayer>
                      (*(int *)(iVar5 + 0x10),*(undefined4 *)PTR_DAT_0127c67c);
    uVar3 = UnityEngine.Object::op_Inequality(0,iVar1,0,0);
    if (uVar3 != 1) {
      return uVar3;
    }
    uVar2 = 0;
    if (iVar1 != 0) {
      TweenScale::set_scale
                (iVar1,*(undefined4 *)(iVar5 + 0x30),*(undefined4 *)(iVar5 + 0x34),
                 *(undefined4 *)(iVar5 + 0x38));
      iStack_74 = iStack_70;
      iStack_70 = (int)puStack_6c;
      puStack_6c = unaff_r6;
      if (pcRam01424934 == (code *)0x0) {
        pcRam01424934 =
             (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*pcRam01424934)(iVar1,0);
      return uVar3;
    }
  }
  func_0x00e899f0();
  uStack_78 = 0x2feef;
  iStack_88 = iVar5;
  uStack_84 = uVar2;
  puStack_80 = unaff_r6;
  pppiStack_7c = &ppiStack_68;
  iVar1 = TweenScale::get_cachedTransform();
  if (iVar1 != 0) {
    uStack_8c = 0;
    uVar3 = UnityEngine.Transform::set_localScale(iVar1,extraout_r1,extraout_r2,extraout_r3);
    return uVar3;
  }
  uVar12 = func_0x00e899f0();
  iVar1 = (int)uVar12;
  uStack_90 = 0x2ff19;
  uVar2 = 0x141be1c;
  uStack_ac = unaff_d8;
  uStack_a4 = unaff_r8;
  uStack_98 = extraout_r1;
  pppiStack_94 = (int ***)&pppiStack_7c;
  if (cRam0141be1c == '\0') {
    uVar6 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
    cRam0141be1c = '\x01';
  }
  uVar3 = UnityEngine.Behaviour::get_enabled(iVar1,0);
  if (uVar3 != 1) {
    return uVar3;
  }
  if (*(char *)(iVar1 + 0x3c) == '\0') {
    Start(iVar1);
  }
  if (*(int *)(iVar1 + 0x10) == 0) {
    func_0x00e899f0();
    goto LAB_00030034;
  }
  unaff_r8 = UnityEngine.Component::get_gameObject(*(int *)(iVar1 + 0x10),0);
  uVar6 = *(undefined4 *)(iVar1 + 0x2c);
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar6);
  if ((int)((ulonglong)uVar12 >> 0x20) == 0) {
    uVar2 = UnityEngine.Component::get_gameObject(iVar1,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = UICamera::IsHighlighted(0,uVar2,0);
    if (iVar4 != 0) {
      uStack_d0 = *(undefined4 *)(iVar1 + 0x18);
      uStack_cc = *(undefined4 *)(iVar1 + 0x1c);
      uStack_d4 = *(undefined4 *)(iVar1 + 0x14);
      uVar2 = *(undefined4 *)(iVar1 + 0x30);
      uVar9 = *(undefined4 *)(iVar1 + 0x34);
      uStack_d8 = *(undefined4 *)(iVar1 + 0x38);
      puVar10 = auStack_c4;
      goto LAB_0002ffee;
    }
    puVar10 = (undefined4 *)(iVar1 + 0x30);
    puVar7 = (undefined4 *)(iVar1 + 0x38);
    puVar8 = (undefined4 *)(iVar1 + 0x34);
  }
  else {
    uStack_d0 = *(undefined4 *)(iVar1 + 0x24);
    uStack_cc = *(undefined4 *)(iVar1 + 0x28);
    uStack_d4 = *(undefined4 *)(iVar1 + 0x20);
    uVar2 = *(undefined4 *)(iVar1 + 0x30);
    uVar9 = *(undefined4 *)(iVar1 + 0x34);
    uStack_d8 = *(undefined4 *)(iVar1 + 0x38);
    puVar10 = auStack_b8;
LAB_0002ffee:
    uStack_c8 = 0;
    UnityEngine.Vector3::Scale(puVar10,0,uVar2,uVar9);
    puVar7 = puVar10 + 2;
    puVar8 = puVar10 + 1;
  }
  uStack_d4 = *puVar7;
  uVar12 = CONCAT44(puVar10,uStack_d4);
  uVar2 = *puVar8;
  uStack_d8 = uVar2;
  uVar3 = TweenScale::Begin(puVar7,unaff_r8,uVar6,*puVar10);
  if (uVar3 != 0) {
    *(undefined4 *)(uVar3 + 0x28) = 3;
    return uVar3;
  }
LAB_00030034:
  func_0x00e899f0();
  uVar9 = uStack_d4;
  uVar6 = uStack_d8;
  uStack_dc = 0x30039;
  uStack_100 = unaff_d8;
  uStack_f8 = unaff_r8;
  uStack_f4 = unaff_r10;
  uStack_f0 = unaff_r11;
  uStack_ec = uVar2;
  ppppuStack_e0 = &pppiStack_94;
  uStack_e8 = uVar12;
  if (cRam0141c158 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127c87c;
  }
  else {
    uVar2 = func_0x00e8e864(0x800000cb);
    *(undefined4 *)PTR_DAT_0127c87c = uVar2;
    cRam0141c158 = '\x01';
  }
  uVar3 = UITweener::Begin<TweenVolume>(0,extraout_r1_00,extraout_r2_00,uVar2);
  if (uVar3 == 0) {
    iVar1 = func_0x00e899f0();
    *(undefined4 *)(iVar1 + 0x18) = 0x3f800000;
    *(undefined4 *)(iVar1 + 0x1c) = 0x3f800000;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*pcRam014249f4)(iVar1);
    return uVar3;
  }
  TweenScale::get_scale(&uStack_10c,uVar3);
  *(undefined4 *)(uVar3 + 0x6c) = uStack_104;
  *(undefined8 *)(uVar3 + 100) = uStack_10c;
  *(undefined4 *)(uVar3 + 0x70) = extraout_r3_00;
  *(undefined4 *)(uVar3 + 0x74) = uVar6;
  *(undefined4 *)(uVar3 + 0x78) = uVar9;
  if (extraout_r2_00 <= 0.0) {
    UITweener::Sample(uVar3,0x3f800000,1,0);
    UnityEngine.Behaviour::set_enabled(uVar3,0,0);
  }
  return uVar3;
}



// void UIButtonScale__OnEnable (UIButtonScale_o* __this, const MethodInfo* method);
// RVA 0x2bd2c

uint UIButtonScale::OnEnable(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 extraout_r1;
  undefined4 *puVar7;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  float extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 uVar8;
  undefined4 extraout_r3_00;
  undefined4 *unaff_r6;
  undefined4 *puVar9;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  bool bVar10;
  undefined8 unaff_d8;
  undefined8 uVar11;
  undefined8 uStack_f4;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  int ***pppiStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 auStack_ac [3];
  undefined4 auStack_a0 [3];
  undefined8 uStack_94;
  undefined4 uStack_8c;
  undefined4 uStack_80;
  int ***pppiStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  int **ppiStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 *puStack_54;
  int *piStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141be14 == '\0') {
    uVar1 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
    cRam0141be14 = '\x01';
  }
  bVar10 = *(char *)(param_1 + 0x3c) == '\0';
  uVar2 = 0;
  if (!bVar10) {
    uVar2 = (uint)*(byte *)(param_1 + 0x3d);
  }
  if (bVar10 || uVar2 == 0) {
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
  if (*(char *)(param_1 + 0x3c) == '\0') {
    Start(param_1);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    unaff_r8 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x10),0);
    uVar1 = *(undefined4 *)(param_1 + 0x2c);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar1);
    if (iVar3 == 0) {
      unaff_r6 = (undefined4 *)(param_1 + 0x30);
      puVar9 = (undefined4 *)(param_1 + 0x38);
      puVar6 = (undefined4 *)(param_1 + 0x34);
    }
    else {
      uStack_48 = *(undefined4 *)(param_1 + 0x38);
      uStack_44 = *(undefined4 *)(param_1 + 0x14);
      uStack_40 = *(undefined4 *)(param_1 + 0x18);
      uStack_3c = *(undefined4 *)(param_1 + 0x1c);
      unaff_r6 = &uStack_34;
      uStack_38 = 0;
      UnityEngine.Vector3::Scale
                (unaff_r6,0,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34));
      puVar9 = &uStack_2c;
      puVar6 = &uStack_30;
    }
    unaff_r11 = *puVar9;
    unaff_r10 = *puVar6;
    uStack_48 = unaff_r10;
    uStack_44 = unaff_r11;
    uVar2 = TweenScale::Begin(puVar9,unaff_r8,uVar1,*unaff_r6);
    if (uVar2 != 0) {
      *(undefined4 *)(uVar2 + 0x28) = 3;
      *(char *)(param_1 + 0x3d) = (char)iVar3;
      return uVar2;
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_4c = 0x2fe57;
  uVar1 = 0x141be18;
  iStack_58 = iVar3;
  puStack_54 = (undefined4 *)param_1;
  piStack_50 = (int *)((int)register0x00000054 + -8);
  if (cRam0141be18 == '\0') {
    uVar5 = func_0x00e8e864(0x80000061);
    *(undefined4 *)PTR_DAT_0127c67c = uVar5;
    cRam0141be18 = '\x01';
  }
  uVar2 = 0;
  if ((*(char *)(iVar4 + 0x3c) == '\0') ||
     (uVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x10),0,0), uVar2 != 1)) {
    return uVar2;
  }
  if (*(int *)(iVar4 + 0x10) != 0) {
    iVar3 = UnityEngine.Component::GetComponent<GUILayer>
                      (*(int *)(iVar4 + 0x10),*(undefined4 *)PTR_DAT_0127c67c);
    uVar2 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
    if (uVar2 != 1) {
      return uVar2;
    }
    uVar1 = 0;
    if (iVar3 != 0) {
      TweenScale::set_scale
                (iVar3,*(undefined4 *)(iVar4 + 0x30),*(undefined4 *)(iVar4 + 0x34),
                 *(undefined4 *)(iVar4 + 0x38));
      iStack_5c = iStack_58;
      iStack_58 = (int)puStack_54;
      puStack_54 = unaff_r6;
      if (pcRam01424934 == (code *)0x0) {
        pcRam01424934 =
             (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*pcRam01424934)(iVar3,0);
      return uVar2;
    }
  }
  func_0x00e899f0();
  uStack_60 = 0x2feef;
  iStack_70 = iVar4;
  uStack_6c = uVar1;
  puStack_68 = unaff_r6;
  ppiStack_64 = &piStack_50;
  iVar3 = TweenScale::get_cachedTransform();
  if (iVar3 != 0) {
    uStack_74 = 0;
    uVar2 = UnityEngine.Transform::set_localScale(iVar3,extraout_r1,extraout_r2,extraout_r3);
    return uVar2;
  }
  uVar11 = func_0x00e899f0();
  iVar3 = (int)uVar11;
  uStack_78 = 0x2ff19;
  uVar1 = 0x141be1c;
  uStack_94 = unaff_d8;
  uStack_8c = unaff_r8;
  uStack_80 = extraout_r1;
  pppiStack_7c = &ppiStack_64;
  if (cRam0141be1c == '\0') {
    uVar5 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar5;
    cRam0141be1c = '\x01';
  }
  uVar2 = UnityEngine.Behaviour::get_enabled(iVar3,0);
  if (uVar2 != 1) {
    return uVar2;
  }
  if (*(char *)(iVar3 + 0x3c) == '\0') {
    Start(iVar3);
  }
  if (*(int *)(iVar3 + 0x10) == 0) {
    func_0x00e899f0();
    goto LAB_00030034;
  }
  unaff_r8 = UnityEngine.Component::get_gameObject(*(int *)(iVar3 + 0x10),0);
  uVar5 = *(undefined4 *)(iVar3 + 0x2c);
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar5);
  if ((int)((ulonglong)uVar11 >> 0x20) == 0) {
    uVar1 = UnityEngine.Component::get_gameObject(iVar3,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = UICamera::IsHighlighted(0,uVar1,0);
    if (iVar4 != 0) {
      uStack_b8 = *(undefined4 *)(iVar3 + 0x18);
      uStack_b4 = *(undefined4 *)(iVar3 + 0x1c);
      uStack_bc = *(undefined4 *)(iVar3 + 0x14);
      uVar1 = *(undefined4 *)(iVar3 + 0x30);
      uVar8 = *(undefined4 *)(iVar3 + 0x34);
      uStack_c0 = *(undefined4 *)(iVar3 + 0x38);
      puVar9 = auStack_ac;
      goto LAB_0002ffee;
    }
    puVar9 = (undefined4 *)(iVar3 + 0x30);
    puVar6 = (undefined4 *)(iVar3 + 0x38);
    puVar7 = (undefined4 *)(iVar3 + 0x34);
  }
  else {
    uStack_b8 = *(undefined4 *)(iVar3 + 0x24);
    uStack_b4 = *(undefined4 *)(iVar3 + 0x28);
    uStack_bc = *(undefined4 *)(iVar3 + 0x20);
    uVar1 = *(undefined4 *)(iVar3 + 0x30);
    uVar8 = *(undefined4 *)(iVar3 + 0x34);
    uStack_c0 = *(undefined4 *)(iVar3 + 0x38);
    puVar9 = auStack_a0;
LAB_0002ffee:
    uStack_b0 = 0;
    UnityEngine.Vector3::Scale(puVar9,0,uVar1,uVar8);
    puVar6 = puVar9 + 2;
    puVar7 = puVar9 + 1;
  }
  uStack_bc = *puVar6;
  uVar11 = CONCAT44(puVar9,uStack_bc);
  uVar1 = *puVar7;
  uStack_c0 = uVar1;
  uVar2 = TweenScale::Begin(puVar6,unaff_r8,uVar5,*puVar9);
  if (uVar2 != 0) {
    *(undefined4 *)(uVar2 + 0x28) = 3;
    return uVar2;
  }
LAB_00030034:
  func_0x00e899f0();
  uVar8 = uStack_bc;
  uVar5 = uStack_c0;
  uStack_c4 = 0x30039;
  uStack_e8 = unaff_d8;
  uStack_e0 = unaff_r8;
  uStack_dc = unaff_r10;
  uStack_d8 = unaff_r11;
  uStack_d4 = uVar1;
  pppiStack_c8 = (int ***)&pppiStack_7c;
  uStack_d0 = uVar11;
  if (cRam0141c158 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c87c;
  }
  else {
    uVar1 = func_0x00e8e864(0x800000cb);
    *(undefined4 *)PTR_DAT_0127c87c = uVar1;
    cRam0141c158 = '\x01';
  }
  uVar2 = UITweener::Begin<TweenVolume>(0,extraout_r1_00,extraout_r2_00,uVar1);
  if (uVar2 == 0) {
    iVar3 = func_0x00e899f0();
    *(undefined4 *)(iVar3 + 0x18) = 0x3f800000;
    *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*pcRam014249f4)(iVar3);
    return uVar2;
  }
  TweenScale::get_scale(&uStack_f4,uVar2);
  *(undefined4 *)(uVar2 + 0x6c) = uStack_ec;
  *(undefined8 *)(uVar2 + 100) = uStack_f4;
  *(undefined4 *)(uVar2 + 0x70) = extraout_r3_00;
  *(undefined4 *)(uVar2 + 0x74) = uVar5;
  *(undefined4 *)(uVar2 + 0x78) = uVar8;
  if (extraout_r2_00 <= 0.0) {
    UITweener::Sample(uVar2,0x3f800000,1,0);
    UnityEngine.Behaviour::set_enabled(uVar2,0,0);
  }
  return uVar2;
}



// void UIButtonScale__OnHover (UIButtonScale_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x2bdac

int UIButtonScale::OnHover(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 extraout_r1;
  undefined4 *puVar7;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  float extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 uVar8;
  undefined4 extraout_r3_00;
  undefined4 *unaff_r6;
  undefined4 *puVar9;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  int unaff_r11;
  undefined4 uVar10;
  undefined8 unaff_d8;
  undefined8 uVar11;
  undefined8 uStack_f4;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  int ***pppiStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 auStack_ac [3];
  undefined4 auStack_a0 [3];
  undefined8 uStack_94;
  undefined4 uStack_8c;
  undefined4 uStack_80;
  int ***pppiStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  int **ppiStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 *puStack_54;
  int *piStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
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
  if (*(char *)(param_1 + 0x3c) == '\0') {
    Start(param_1);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    unaff_r8 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x10),0);
    uVar10 = *(undefined4 *)(param_1 + 0x2c);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar10);
    if (param_2 == 0) {
      unaff_r6 = (undefined4 *)(param_1 + 0x30);
      piVar2 = (int *)(param_1 + 0x38);
      puVar9 = (undefined4 *)(param_1 + 0x34);
    }
    else {
      uStack_48 = *(undefined4 *)(param_1 + 0x38);
      iStack_44 = *(undefined4 *)(param_1 + 0x14);
      uStack_40 = *(undefined4 *)(param_1 + 0x18);
      uStack_3c = *(undefined4 *)(param_1 + 0x1c);
      unaff_r6 = &uStack_34;
      uStack_38 = 0;
      UnityEngine.Vector3::Scale
                (unaff_r6,0,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34));
      piVar2 = &iStack_2c;
      puVar9 = &uStack_30;
    }
    unaff_r11 = *piVar2;
    unaff_r10 = *puVar9;
    uStack_48 = unaff_r10;
    iStack_44 = unaff_r11;
    iVar1 = TweenScale::Begin(piVar2,unaff_r8,uVar10,*unaff_r6);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x28) = 3;
      *(char *)(param_1 + 0x3d) = (char)param_2;
      return iVar1;
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_4c = 0x2fe57;
  uVar10 = 0x141be18;
  iStack_58 = param_2;
  puStack_54 = (undefined4 *)param_1;
  piStack_50 = (int *)((int)register0x00000054 + -8);
  if (cRam0141be18 == '\0') {
    uVar3 = func_0x00e8e864(0x80000061);
    *(undefined4 *)PTR_DAT_0127c67c = uVar3;
    cRam0141be18 = '\x01';
  }
  iVar4 = 0;
  if ((*(char *)(iVar1 + 0x3c) == '\0') ||
     (iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 0x10),0,0), iVar4 != 1)) {
    return iVar4;
  }
  if (*(int *)(iVar1 + 0x10) != 0) {
    iVar4 = UnityEngine.Component::GetComponent<GUILayer>
                      (*(int *)(iVar1 + 0x10),*(undefined4 *)PTR_DAT_0127c67c);
    iVar5 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
    if (iVar5 != 1) {
      return iVar5;
    }
    uVar10 = 0;
    if (iVar4 != 0) {
      TweenScale::set_scale
                (iVar4,*(undefined4 *)(iVar1 + 0x30),*(undefined4 *)(iVar1 + 0x34),
                 *(undefined4 *)(iVar1 + 0x38));
      iStack_5c = iStack_58;
      iStack_58 = (int)puStack_54;
      puStack_54 = unaff_r6;
      if (pcRam01424934 == (code *)0x0) {
        pcRam01424934 =
             (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*pcRam01424934)(iVar4,0);
      return iVar1;
    }
  }
  func_0x00e899f0();
  uStack_60 = 0x2feef;
  iStack_70 = iVar1;
  uStack_6c = uVar10;
  puStack_68 = unaff_r6;
  ppiStack_64 = &piStack_50;
  iVar1 = TweenScale::get_cachedTransform();
  if (iVar1 != 0) {
    uStack_74 = 0;
    iVar1 = UnityEngine.Transform::set_localScale(iVar1,extraout_r1,extraout_r2,extraout_r3);
    return iVar1;
  }
  uVar11 = func_0x00e899f0();
  iVar1 = (int)uVar11;
  uStack_78 = 0x2ff19;
  uVar10 = 0x141be1c;
  uStack_94 = unaff_d8;
  uStack_8c = unaff_r8;
  uStack_80 = extraout_r1;
  pppiStack_7c = &ppiStack_64;
  if (cRam0141be1c == '\0') {
    uVar3 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    cRam0141be1c = '\x01';
  }
  iVar4 = UnityEngine.Behaviour::get_enabled(iVar1,0);
  if (iVar4 != 1) {
    return iVar4;
  }
  if (*(char *)(iVar1 + 0x3c) == '\0') {
    Start(iVar1);
  }
  if (*(int *)(iVar1 + 0x10) == 0) {
    func_0x00e899f0();
    goto LAB_00030034;
  }
  unaff_r8 = UnityEngine.Component::get_gameObject(*(int *)(iVar1 + 0x10),0);
  uVar3 = *(undefined4 *)(iVar1 + 0x2c);
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3);
  if ((int)((ulonglong)uVar11 >> 0x20) == 0) {
    uVar10 = UnityEngine.Component::get_gameObject(iVar1,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = UICamera::IsHighlighted(0,uVar10,0);
    if (iVar4 != 0) {
      uStack_b8 = *(undefined4 *)(iVar1 + 0x18);
      uStack_b4 = *(undefined4 *)(iVar1 + 0x1c);
      uStack_bc = *(undefined4 *)(iVar1 + 0x14);
      uVar10 = *(undefined4 *)(iVar1 + 0x30);
      uVar8 = *(undefined4 *)(iVar1 + 0x34);
      uStack_c0 = *(undefined4 *)(iVar1 + 0x38);
      puVar9 = auStack_ac;
      goto LAB_0002ffee;
    }
    puVar9 = (undefined4 *)(iVar1 + 0x30);
    puVar6 = (undefined4 *)(iVar1 + 0x38);
    puVar7 = (undefined4 *)(iVar1 + 0x34);
  }
  else {
    uStack_b8 = *(undefined4 *)(iVar1 + 0x24);
    uStack_b4 = *(undefined4 *)(iVar1 + 0x28);
    uStack_bc = *(undefined4 *)(iVar1 + 0x20);
    uVar10 = *(undefined4 *)(iVar1 + 0x30);
    uVar8 = *(undefined4 *)(iVar1 + 0x34);
    uStack_c0 = *(undefined4 *)(iVar1 + 0x38);
    puVar9 = auStack_a0;
LAB_0002ffee:
    uStack_b0 = 0;
    UnityEngine.Vector3::Scale(puVar9,0,uVar10,uVar8);
    puVar6 = puVar9 + 2;
    puVar7 = puVar9 + 1;
  }
  uStack_bc = *puVar6;
  uVar11 = CONCAT44(puVar9,uStack_bc);
  uVar10 = *puVar7;
  uStack_c0 = uVar10;
  iVar1 = TweenScale::Begin(puVar6,unaff_r8,uVar3,*puVar9);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x28) = 3;
    return iVar1;
  }
LAB_00030034:
  func_0x00e899f0();
  uVar8 = uStack_bc;
  uVar3 = uStack_c0;
  uStack_c4 = 0x30039;
  uStack_e8 = unaff_d8;
  uStack_e0 = unaff_r8;
  uStack_dc = unaff_r10;
  iStack_d8 = unaff_r11;
  uStack_d4 = uVar10;
  pppiStack_c8 = (int ***)&pppiStack_7c;
  uStack_d0 = uVar11;
  if (cRam0141c158 == '\x01') {
    uVar10 = *(undefined4 *)PTR_DAT_0127c87c;
  }
  else {
    uVar10 = func_0x00e8e864(0x800000cb);
    *(undefined4 *)PTR_DAT_0127c87c = uVar10;
    cRam0141c158 = '\x01';
  }
  iVar1 = UITweener::Begin<TweenVolume>(0,extraout_r1_00,extraout_r2_00,uVar10);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
    *(undefined4 *)(iVar1 + 0x18) = 0x3f800000;
    *(undefined4 *)(iVar1 + 0x1c) = 0x3f800000;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*pcRam014249f4)(iVar1);
    return iVar1;
  }
  TweenScale::get_scale(&uStack_f4,iVar1);
  *(undefined4 *)(iVar1 + 0x6c) = uStack_ec;
  *(undefined8 *)(iVar1 + 100) = uStack_f4;
  *(undefined4 *)(iVar1 + 0x70) = extraout_r3_00;
  *(undefined4 *)(iVar1 + 0x74) = uVar3;
  *(undefined4 *)(iVar1 + 0x78) = uVar8;
  if (extraout_r2_00 <= 0.0) {
    UITweener::Sample(iVar1,0x3f800000,1,0);
    UnityEngine.Behaviour::set_enabled(iVar1,0,0);
  }
  return iVar1;
}



// void UIButtonScale__OnDisable (UIButtonScale_o* __this, const MethodInfo* method);
// RVA 0x2be58

int UIButtonScale::OnDisable(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 extraout_r1;
  undefined4 *puVar5;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 uVar6;
  float extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 uVar7;
  undefined4 extraout_r3_00;
  undefined4 *puVar8;
  undefined4 unaff_r8;
  undefined8 unaff_d8;
  undefined8 uVar9;
  undefined8 uStack_ac;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 auStack_64 [3];
  undefined4 auStack_58 [3];
  
  if (cRam0141be18 == '\0') {
    uVar1 = func_0x00e8e864(0x80000061);
    *(undefined4 *)PTR_DAT_0127c67c = uVar1;
    cRam0141be18 = '\x01';
  }
  iVar2 = 0;
  if ((*(char *)(param_1 + 0x3c) == '\0') ||
     (iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0), iVar2 != 1))
  {
    return iVar2;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar2 = UnityEngine.Component::GetComponent<GUILayer>
                      (*(int *)(param_1 + 0x10),*(undefined4 *)PTR_DAT_0127c67c);
    iVar3 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
    if (iVar3 != 1) {
      return iVar3;
    }
    if (iVar2 != 0) {
      TweenScale::set_scale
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
  iVar2 = TweenScale::get_cachedTransform();
  if (iVar2 != 0) {
    iVar2 = UnityEngine.Transform::set_localScale(iVar2,extraout_r1,extraout_r2,extraout_r3);
    return iVar2;
  }
  uVar9 = func_0x00e899f0();
  iVar2 = (int)uVar9;
  if (cRam0141be1c == '\0') {
    uVar1 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
    cRam0141be1c = '\x01';
  }
  iVar3 = UnityEngine.Behaviour::get_enabled(iVar2,0);
  if (iVar3 != 1) {
    return iVar3;
  }
  if (*(char *)(iVar2 + 0x3c) == '\0') {
    Start(iVar2);
  }
  if (*(int *)(iVar2 + 0x10) == 0) {
    func_0x00e899f0();
    goto LAB_00030034;
  }
  unaff_r8 = UnityEngine.Component::get_gameObject(*(int *)(iVar2 + 0x10),0);
  uVar1 = *(undefined4 *)(iVar2 + 0x2c);
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar1);
  if ((int)((ulonglong)uVar9 >> 0x20) == 0) {
    uVar6 = UnityEngine.Component::get_gameObject(iVar2,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = UICamera::IsHighlighted(0,uVar6,0);
    if (iVar3 != 0) {
      uVar6 = *(undefined4 *)(iVar2 + 0x30);
      uVar7 = *(undefined4 *)(iVar2 + 0x34);
      puVar8 = auStack_64;
      goto LAB_0002ffee;
    }
    puVar8 = (undefined4 *)(iVar2 + 0x30);
    puVar4 = (undefined4 *)(iVar2 + 0x38);
    puVar5 = (undefined4 *)(iVar2 + 0x34);
  }
  else {
    uVar6 = *(undefined4 *)(iVar2 + 0x30);
    uVar7 = *(undefined4 *)(iVar2 + 0x34);
    puVar8 = auStack_58;
LAB_0002ffee:
    UnityEngine.Vector3::Scale(puVar8,0,uVar6,uVar7);
    puVar4 = puVar8 + 2;
    puVar5 = puVar8 + 1;
  }
  uStack_74 = *puVar4;
  uStack_78 = *puVar5;
  iVar2 = TweenScale::Begin(puVar4,unaff_r8,uVar1,*puVar8);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x28) = 3;
    return iVar2;
  }
LAB_00030034:
  func_0x00e899f0();
  uStack_a0 = unaff_d8;
  uStack_98 = unaff_r8;
  if (cRam0141c158 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c87c;
  }
  else {
    uVar1 = func_0x00e8e864(0x800000cb);
    *(undefined4 *)PTR_DAT_0127c87c = uVar1;
    cRam0141c158 = '\x01';
  }
  iVar2 = UITweener::Begin<TweenVolume>(0,extraout_r1_00,extraout_r2_00,uVar1);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
    *(undefined4 *)(iVar2 + 0x18) = 0x3f800000;
    *(undefined4 *)(iVar2 + 0x1c) = 0x3f800000;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (*pcRam014249f4)(iVar2);
    return iVar2;
  }
  TweenScale::get_scale(&uStack_ac,iVar2);
  *(undefined4 *)(iVar2 + 0x6c) = uStack_a4;
  *(undefined8 *)(iVar2 + 100) = uStack_ac;
  *(undefined4 *)(iVar2 + 0x70) = extraout_r3_00;
  *(undefined4 *)(iVar2 + 0x74) = uStack_78;
  *(undefined4 *)(iVar2 + 0x78) = uStack_74;
  if (extraout_r2_00 <= 0.0) {
    UITweener::Sample(iVar2,0x3f800000,1,0);
    UnityEngine.Behaviour::set_enabled(iVar2,0,0);
  }
  return iVar2;
}



// void UIButtonScale__OnPress (UIButtonScale_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x2bf18

int UIButtonScale::OnPress(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  float extraout_r2;
  undefined4 uVar6;
  undefined4 extraout_r3;
  undefined4 *puVar7;
  undefined4 unaff_r8;
  undefined8 unaff_d8;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined8 uStack_74;
  undefined4 uStack_6c;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 auStack_38 [3];
  undefined4 auStack_2c [3];
  
  if (cRam0141be1c == '\0') {
    uVar1 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
    cRam0141be1c = '\x01';
  }
  iVar2 = UnityEngine.Behaviour::get_enabled(param_1,0);
  if (iVar2 != 1) {
    return iVar2;
  }
  if (*(char *)(param_1 + 0x3c) == '\0') {
    Start(param_1);
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    func_0x00e899f0();
    goto LAB_00030034;
  }
  unaff_r8 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x10),0);
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar1);
  if (param_2 == 0) {
    uVar5 = UnityEngine.Component::get_gameObject(param_1,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = UICamera::IsHighlighted(0,uVar5,0);
    if (iVar2 != 0) {
      uVar5 = *(undefined4 *)(param_1 + 0x30);
      uVar6 = *(undefined4 *)(param_1 + 0x34);
      puVar7 = auStack_38;
      goto LAB_0002ffee;
    }
    puVar7 = (undefined4 *)(param_1 + 0x30);
    puVar3 = (undefined4 *)(param_1 + 0x38);
    puVar4 = (undefined4 *)(param_1 + 0x34);
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0x30);
    uVar6 = *(undefined4 *)(param_1 + 0x34);
    puVar7 = auStack_2c;
LAB_0002ffee:
    UnityEngine.Vector3::Scale(puVar7,0,uVar5,uVar6);
    puVar3 = puVar7 + 2;
    puVar4 = puVar7 + 1;
  }
  uStack_48 = *puVar3;
  uStack_4c = *puVar4;
  iVar2 = TweenScale::Begin(puVar3,unaff_r8,uVar1,*puVar7);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x28) = 3;
    return iVar2;
  }
LAB_00030034:
  func_0x00e899f0();
  uStack_74 = unaff_d8;
  uStack_6c = unaff_r8;
  if (cRam0141c158 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c87c;
  }
  else {
    uVar1 = func_0x00e8e864(0x800000cb);
    *(undefined4 *)PTR_DAT_0127c87c = uVar1;
    cRam0141c158 = '\x01';
  }
  iVar2 = UITweener::Begin<TweenVolume>(0,extraout_r1,extraout_r2,uVar1);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
    *(undefined4 *)(iVar2 + 0x18) = 0x3f800000;
    *(undefined4 *)(iVar2 + 0x1c) = 0x3f800000;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (*pcRam014249f4)(iVar2);
    return iVar2;
  }
  TweenScale::get_scale(&uStack_80,iVar2);
  *(undefined4 *)(iVar2 + 0x6c) = uStack_78;
  *(undefined8 *)(iVar2 + 100) = uStack_80;
  *(undefined4 *)(iVar2 + 0x70) = extraout_r3;
  *(undefined4 *)(iVar2 + 0x74) = uStack_4c;
  *(undefined4 *)(iVar2 + 0x78) = uStack_48;
  if (extraout_r2 <= 0.0) {
    UITweener::Sample(iVar2,0x3f800000,1,0);
    UnityEngine.Behaviour::set_enabled(iVar2,0,0);
  }
  return iVar2;
}



