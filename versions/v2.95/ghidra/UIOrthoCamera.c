// UIOrthoCamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIOrthoCamera___ctor (UIOrthoCamera_o* __this, const MethodInfo* method);
// RVA 0x50f28

void UIOrthoCamera::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void UIOrthoCamera__Start (UIOrthoCamera_o* __this, const MethodInfo* method);
// RVA 0x50f30

void UIOrthoCamera::Start(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = UnityEngine.Component::get_camera(param_1,0);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  uVar1 = UnityEngine.Component::get_transform(param_1,0);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
  }
  if (pcRam01424960 == (code *)0x0) {
    pcRam01424960 = (code *)func_0x00e8c184("UnityEngine.Camera::set_orthographic(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x00519afc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424960)(iVar2,1);
  return;
}



// void UIOrthoCamera__Update (UIOrthoCamera_o* __this, const MethodInfo* method);
// RVA 0x50f60

void UIOrthoCamera::Update(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *unaff_r5;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined8 uStack_e4;
  undefined8 uStack_dc;
  undefined8 uStack_d4;
  undefined8 uStack_cc;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined8 uStack_b4;
  undefined8 uStack_ac;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  int iStack_88;
  undefined4 *puStack_84;
  undefined4 *puStack_80;
  undefined1 *puStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_74 [4];
  undefined4 uStack_70;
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
  
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar5 = &uStack_38;
  uStack_38 = 0;
  uStack_48 = 0;
  uStack_34 = uStack_44;
  uStack_30 = uStack_40;
  uStack_2c = uStack_3c;
  if (*(int *)(param_1 + 0x10) != 0) {
    unaff_r5 = &uStack_58;
    UnityEngine.Camera::get_rect(unaff_r5,*(int *)(param_1 + 0x10),0);
    uStack_38 = uStack_58;
    uStack_34 = uStack_54;
    uStack_30 = uStack_50;
    uStack_2c = uStack_4c;
    uVar3 = UnityEngine.Rect::get_yMin(puVar5,0);
    uVar4 = UnityEngine.Screen::get_height(0,0);
    uVar7 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
    if (*(int *)(param_1 + 0x10) != 0) {
      UnityEngine.Camera::get_rect(&uStack_68,*(int *)(param_1 + 0x10),0);
      uStack_48 = uStack_68;
      uStack_44 = uStack_64;
      uStack_40 = uStack_60;
      uStack_3c = uStack_5c;
      puVar5 = (undefined4 *)UnityEngine.Rect::get_yMax(&uStack_48,0);
      unaff_r5 = (undefined4 *)UnityEngine.Screen::get_height(0,0);
      if (*(int *)(param_1 + 0x14) != 0) {
        uVar7 = FloatVectorMult(CONCAT44(uVar3,uVar3),uVar7,2,0x20);
        UnityEngine.Transform::get_lossyScale(auStack_74,*(int *)(param_1 + 0x14),0);
        uVar8 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
        uVar8 = FloatVectorMult(CONCAT44(puVar5,puVar5),uVar8,2,0x20);
        uVar7 = FloatVectorSub(uVar8,uVar7,2,0x20);
        uVar7 = FloatVectorMult(uVar7,0x3f0000003f000000,2,0x20);
        if (*(int *)(param_1 + 0x10) != 0) {
          uVar7 = FloatVectorMult(uVar7,CONCAT44(extraout_s1,uStack_70),2,0x20);
          uVar3 = UnityEngine.Camera::get_orthographicSize(*(int *)(param_1 + 0x10),0);
          unaff_r5 = (undefined4 *)uVar7;
          iVar6 = UnityEngine.Mathf::Approximately(0,uVar3,unaff_r5,0);
          if (iVar6 == 0) {
            if (*(int *)(param_1 + 0x10) == 0) goto LAB_00055054;
            UnityEngine.Camera::set_orthographicSize(*(int *)(param_1 + 0x10),unaff_r5,0);
          }
          return;
        }
      }
    }
  }
LAB_00055054:
  iVar6 = func_0x00e899f0();
  uStack_78 = 0x55059;
  puStack_8c = &uStack_48;
  iStack_88 = param_1;
  puStack_84 = unaff_r5;
  puStack_80 = puVar5;
  puStack_7c = auStack_74 + 0x6c;
  if (cRam0141c2a8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xb1);
    *(undefined4 *)PTR_DAT_0127cc14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xb2);
    *(undefined4 *)PTR_DAT_0127ca1c = uVar3;
    uVar3 = func_0x00e8e7f8(0xb3);
    *(undefined4 *)PTR_DAT_0127ca20 = uVar3;
    uVar3 = func_0x00e8e7f8(0xb4);
    *(undefined4 *)PTR_DAT_0127ca24 = uVar3;
    uVar3 = func_0x00e8e7f8(0x85);
    *(undefined4 *)PTR_DAT_0127c610 = uVar3;
    uVar3 = func_0x00e8e7f8(0xb5);
    *(undefined4 *)PTR_DAT_0127ca28 = uVar3;
    uVar3 = func_0x00e8e7f8(0x86);
    *(undefined4 *)PTR_DAT_0127c614 = uVar3;
    uVar3 = func_0x00e8e7f8(0x87);
    *(undefined4 *)PTR_DAT_0127c618 = uVar3;
    uVar3 = func_0x00e8e7f8(0x4e);
    *(undefined4 *)PTR_DAT_0127c78c = uVar3;
    uVar3 = func_0x00e8e864(0x800000e4);
    *(undefined4 *)PTR_DAT_0127c9fc = uVar3;
    uVar3 = func_0x00e8e864(0x800000e5);
    *(undefined4 *)PTR_DAT_0127ca00 = uVar3;
    uVar3 = func_0x00e8e864(0x800000e6);
    *(undefined4 *)PTR_DAT_0127ca04 = uVar3;
    uVar3 = func_0x00e8e864(0x800000ad);
    *(undefined4 *)PTR_DAT_0127c5fc = uVar3;
    uVar3 = func_0x00e8e864(0x800000e7);
    *(undefined4 *)PTR_DAT_0127ca08 = uVar3;
    uVar3 = func_0x00e8e864(0x800000ae);
    *(undefined4 *)PTR_DAT_0127c600 = uVar3;
    uVar3 = func_0x00e8e864(0x800000af);
    *(undefined4 *)PTR_DAT_0127c604 = uVar3;
    uVar3 = func_0x00e8e864(0x80000075);
    *(undefined4 *)PTR_DAT_0127c76c = uVar3;
    cRam0141c2a8 = '\x01';
  }
  *(undefined1 *)(iVar6 + 0x10) = 1;
  *(undefined4 *)(iVar6 + 0x14) = 0x3f800000;
  *(undefined4 *)(iVar6 + 0x18) = 1;
  UnityEngine.Vector4::get_zero(&uStack_9c,0,0);
  *(undefined4 *)(iVar6 + 0x20) = uStack_9c;
  *(undefined4 *)(iVar6 + 0x24) = uStack_98;
  *(undefined4 *)(iVar6 + 0x28) = uStack_94;
  *(undefined4 *)(iVar6 + 0x2c) = uStack_90;
  uStack_a0 = 0;
  uStack_a4 = 0;
  UnityEngine.Vector2::_ctor(&uStack_a4,0x42200000,0x42200000,0);
  puVar1 = PTR_DAT_0127cc14;
  *(undefined4 *)(iVar6 + 0x30) = uStack_a4;
  *(undefined4 *)(iVar6 + 0x34) = uStack_a0;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Specialized.OrderedDictionary::_ctor(uVar3,0);
  *(undefined4 *)(iVar6 + 0x38) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca1c);
  BetterList<UINode>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127c9fc);
  *(undefined4 *)(iVar6 + 0x3c) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca20);
  BetterList<UINode>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127ca00);
  *(undefined4 *)(iVar6 + 0x40) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca24);
  BetterList<UINode>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127ca04);
  *(undefined4 *)(iVar6 + 0x44) = uVar3;
  puVar2 = PTR_DAT_0127c610;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c610);
  puVar1 = PTR_DAT_0127c5fc;
  BetterList<Vector3>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127c5fc);
  *(undefined4 *)(iVar6 + 0x48) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  BetterList<Vector3>::_ctor(uVar3,*(undefined4 *)puVar1);
  *(undefined4 *)(iVar6 + 0x4c) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca28);
  BetterList<Vector4>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127ca08);
  *(undefined4 *)(iVar6 + 0x50) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c614);
  BetterList<Vector2>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127c600);
  *(undefined4 *)(iVar6 + 0x54) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c618);
  BetterList<Color32>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127c604);
  *(undefined4 *)(iVar6 + 0x58) = uVar3;
  *(undefined4 *)(iVar6 + 100) = 0xffffffff;
  UnityEngine.Matrix4x4::get_identity(&uStack_e4,0,0);
  *(undefined8 *)(iVar6 + 0xa4) = uStack_b4;
  *(undefined8 *)(iVar6 + 0xac) = uStack_ac;
  *(undefined4 *)(iVar6 + 0x94) = uStack_c4;
  *(undefined4 *)(iVar6 + 0x98) = uStack_c0;
  *(undefined4 *)(iVar6 + 0x9c) = uStack_bc;
  *(undefined4 *)(iVar6 + 0xa0) = uStack_b8;
  *(undefined8 *)(iVar6 + 0x84) = uStack_d4;
  *(undefined8 *)(iVar6 + 0x8c) = uStack_cc;
  *(undefined8 *)(iVar6 + 0x74) = uStack_e4;
  *(undefined8 *)(iVar6 + 0x7c) = uStack_dc;
  UnityEngine.Vector2::get_zero(&uStack_ec,0,0);
  *(undefined4 *)(iVar6 + 0xb4) = uStack_ec;
  *(undefined4 *)(iVar6 + 0xb8) = uStack_e8;
  UnityEngine.Vector2::get_zero(&uStack_f4,0,0);
  puVar1 = PTR_DAT_0127c78c;
  *(undefined4 *)(iVar6 + 0xbc) = uStack_f4;
  *(undefined4 *)(iVar6 + 0xc0) = uStack_f0;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127c76c);
  *(undefined4 *)(iVar6 + 0xc4) = uVar3;
  UnityEngine.MonoBehaviour::_ctor(iVar6,0);
  return;
}



