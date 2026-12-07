// UITable - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UITable___ctor (UITable_o* __this, const MethodInfo* method);
// RVA 0x388ac

void UITable::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam0141bf94 == '\0') {
    uVar2 = func_0x00e8e7f8(0x4e);
    *(undefined4 *)PTR_DAT_0127c78c = uVar2;
    uVar2 = func_0x00e8e864(0x80000075);
    *(undefined4 *)PTR_DAT_0127c76c = uVar2;
    cRam0141bf94 = '\x01';
  }
  UnityEngine.Vector2::get_zero(&uStack_18,0,0);
  *(undefined4 *)(param_1 + 0x1c) = uStack_14;
  puVar1 = PTR_DAT_0127c78c;
  *(undefined4 *)(param_1 + 0x18) = uStack_18;
  *(undefined1 *)(param_1 + 0x21) = 1;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127c76c);
  *(undefined4 *)(param_1 + 0x34) = uVar2;
  UnityEngine.MonoBehaviour::_ctor(param_1,0);
  return;
}



// int32_t UITable__SortByName (Il2CppObject* __this, UnityEngine_Transform_o* a, UnityEngine_Transform_o* b, const MethodInfo* method);
// RVA 0x38940

int UITable::SortByName(undefined4 param_1,int param_2,int param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  ushort *puVar13;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  int extraout_r1_03;
  ushort *puVar14;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  uint extraout_r2_01;
  undefined4 extraout_r2_02;
  int extraout_r2_03;
  ushort *puVar15;
  int extraout_r3;
  undefined4 extraout_r3_00;
  int extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  uint uVar16;
  uint uVar17;
  int iVar18;
  undefined4 *unaff_r8;
  undefined4 *puVar19;
  int unaff_r11;
  bool bVar20;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 uVar21;
  undefined8 unaff_d12;
  undefined4 uVar22;
  undefined8 unaff_d13;
  undefined4 uVar24;
  undefined8 uVar23;
  undefined8 unaff_d14;
  undefined4 uVar25;
  undefined8 unaff_d15;
  undefined4 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  uint uStack_268;
  undefined1 auStack_264 [4];
  undefined4 uStack_260;
  undefined4 auStack_258 [3];
  undefined4 auStack_24c [3];
  undefined1 auStack_240 [4];
  undefined4 uStack_23c;
  undefined1 auStack_234 [4];
  undefined4 uStack_230;
  undefined1 auStack_228 [4];
  undefined4 uStack_224;
  undefined1 auStack_21c [4];
  undefined4 uStack_218;
  undefined1 auStack_210 [4];
  undefined4 uStack_20c;
  undefined1 auStack_204 [4];
  undefined4 uStack_200;
  undefined1 auStack_1f8 [4];
  undefined4 uStack_1f4;
  undefined1 auStack_1ec [4];
  undefined4 uStack_1e8;
  undefined1 auStack_1e0 [4];
  undefined4 uStack_1dc;
  undefined1 auStack_1d4 [4];
  undefined4 uStack_1d0;
  undefined1 auStack_1c8 [4];
  undefined4 uStack_1c4;
  undefined1 auStack_1bc [4];
  undefined4 uStack_1b8;
  undefined4 auStack_1b0 [3];
  undefined4 auStack_1a4 [3];
  undefined4 auStack_198 [3];
  undefined4 auStack_18c [3];
  undefined1 auStack_180 [8];
  undefined4 uStack_178;
  undefined1 *puStack_174;
  int iStack_170;
  int iStack_16c;
  int iStack_168;
  undefined8 uStack_164;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 *puStack_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  int iStack_100;
  int *piStack_fc;
  undefined8 uStack_f8;
  undefined1 **ppuStack_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  undefined8 uStack_e0;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  uint uStack_cc;
  undefined8 uStack_c8;
  undefined1 *puStack_c0;
  int iStack_bc;
  int iStack_b8;
  uint uStack_b4;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 in_stack_ffffff68;
  undefined4 *in_stack_ffffff70;
  undefined8 in_stack_ffffff90;
  undefined8 in_stack_ffffff98;
  undefined1 auStack_5e [2];
  int iStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_1c;
  
  puVar19 = unaff_r8;
  if (cRam0141bf98 == '\0') {
    puVar19 = (undefined4 *)0x1;
    uVar2 = func_0x00e8e7f8(1);
    cRam0141bf98 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
  }
  if ((param_2 == 0) || (uVar2 = UnityEngine.Object::get_name(param_2,0), param_3 == 0)) {
    iVar9 = func_0x00e899f0();
    uStack_1c = 0x3c9c9;
    puStack_38 = puVar19;
    if (cRam0141bf9c == '\0') {
      uVar2 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
      uVar2 = func_0x00e8e7f8(0x4f);
      *(undefined4 *)PTR_DAT_0127c654 = uVar2;
      uVar2 = func_0x00e8e864(0x91);
      *(undefined4 *)PTR_DAT_0127c860 = uVar2;
      uVar2 = func_0x00e8e864(0x80000077);
      *(undefined4 *)PTR_DAT_0127c64c = uVar2;
      uVar2 = func_0x00e8e864(0x80000078);
      *(undefined4 *)PTR_DAT_0127c764 = uVar2;
      cRam0141bf9c = '\x01';
    }
    if (*(int *)(iVar9 + 0x34) != 0) {
      func_0x00e97d5c(&uStack_40,0x14);
      iVar18 = (*(code *)*puStack_3c)(uStack_40);
      if (iVar18 != 0) goto LAB_0003cb9a;
      iVar18 = UnityEngine.Component::get_transform(iVar9,0);
      if (*(int *)(iVar9 + 0x34) != 0) {
        func_0x00e97d5c(&uStack_40,0x17);
        (*(code *)*puStack_3c)(uStack_40);
        puVar1 = PTR_DAT_0127c7d4;
        if (iVar18 != 0) {
          for (iVar10 = 0; iVar12 = UnityEngine.Transform::get_childCount(iVar18,0), iVar10 < iVar12
              ; iVar10 = iVar10 + 1) {
            iVar12 = UnityEngine.Transform::GetChild(iVar18,iVar10,0);
            iVar4 = UnityEngine.Object::op_Implicit(0,iVar12,0);
            if (iVar4 != 0) {
              if (iVar12 == 0) goto LAB_0003cba6;
              uVar2 = UnityEngine.Component::get_gameObject(iVar12,0);
              iVar4 = UnityEngine.Object::op_Implicit(0,uVar2,0);
              if (iVar4 == 1) {
                if (*(char *)(iVar9 + 0x21) != '\0') {
                  uVar2 = UnityEngine.Component::get_gameObject(iVar12,0);
                  iVar4 = *(int *)puVar1;
                  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                    iVar4 = func_0x00e97f1c();
                  }
                  iVar4 = NGUITools::GetActive(iVar4,uVar2);
                  if (iVar4 != 1) goto LAB_0003caae;
                }
                if (*(int *)(iVar9 + 0x34) == 0) goto LAB_0003cba6;
                func_0x00e97d5c(&uStack_40,0x16);
                (*(code *)*puStack_3c)(uStack_40,iVar12);
              }
            }
LAB_0003caae:
          }
          if (*(char *)(iVar9 + 0x20) == '\0') {
LAB_0003cb9a:
            return *(int *)(iVar9 + 0x34);
          }
          iVar18 = *(int *)(iVar9 + 0x34);
          uVar3 = *(undefined4 *)PTR_DAT_0127c860;
          uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c654);
          System.Comparison<Graphic>::_ctor(uVar2,0,uVar3,*(undefined4 *)PTR_DAT_0127c64c);
          if (iVar18 != 0) {
            System.Collections.Generic.List<Graphic>::Sort
                      (iVar18,uVar2,*(undefined4 *)PTR_DAT_0127c764);
            goto LAB_0003cb9a;
          }
        }
      }
    }
LAB_0003cba6:
    uVar32 = func_0x00e899f0();
    iVar18 = (int)((ulonglong)uVar32 >> 0x20);
    iVar9 = (int)uVar32;
    if (cRam0141bfa0 == '\0') {
      uVar2 = func_0x00e8e7f8(0x62);
      *(undefined4 *)PTR_DAT_0127c624 = uVar2;
      uVar2 = func_0x00e8e7f8(100);
      *(undefined4 *)PTR_DAT_0127c628 = uVar2;
      cRam0141bfa0 = '\x01';
    }
    iStack_104 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iStack_100 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    piStack_fc = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iStack_d8 = 0;
    ppuStack_f0 = (undefined1 **)0x0;
    puStack_c0 = (undefined1 *)0x0;
    uStack_108 = 0;
    uStack_b0 = 0;
    uStack_c8 = 0;
    uStack_e0 = 0;
    uStack_f8 = 0;
    iStack_ec = iStack_104;
    iStack_e8 = iStack_100;
    iStack_e4 = (int)piStack_fc;
    iStack_d4 = iStack_104;
    iStack_d0 = iStack_100;
    uStack_cc = (uint)piStack_fc;
    iStack_bc = iStack_104;
    iStack_b8 = iStack_100;
    uStack_b4 = (uint)piStack_fc;
    if (*(int *)(iVar9 + 0x10) < 1) {
      if (iVar18 == 0) goto LAB_0003d1ce;
      iVar10 = 1;
LAB_0003cc7e:
      func_0x00e97d5c(&uStack_a8,0x14,iVar18);
      iVar12 = (*(code *)*uStack_a4)(uStack_a8);
    }
    else {
      if (iVar18 == 0) goto LAB_0003d1ce;
      func_0x00e97d5c(&uStack_a8,0x14,iVar18);
      uVar2 = (*(code *)*uStack_a4)(uStack_a8);
      iVar12 = *(int *)(iVar9 + 0x10);
      iVar10 = func_0x00e0c244(uVar2,iVar12);
      iVar10 = iVar10 + 1;
      if (iVar12 < 1) goto LAB_0003cc7e;
    }
    uVar2 = *(undefined4 *)PTR_DAT_0127c624;
    func_0x00e87108(uVar2);
    piVar11 = (int *)func_0x00e86138(uVar2,iVar10,iVar12);
    puVar1 = PTR_DAT_0127c628;
    uVar2 = *(undefined4 *)PTR_DAT_0127c628;
    func_0x00e87108(uVar2);
    piVar5 = (int *)func_0x00e860a0(uVar2,iVar12);
    uVar2 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar2);
    iVar10 = func_0x00e860a0(uVar2,iVar10);
    if (iVar18 != 0) {
      func_0x00e97d5c(&uStack_a8,0x14);
      iVar12 = (*(code *)*uStack_a4)(uStack_a8);
      uVar16 = 0;
      uStack_268 = 0;
      for (iVar4 = 0; iVar4 < iVar12; iVar4 = iVar4 + 1) {
        func_0x00e97d5c(&uStack_a8,0x1f,iVar18);
        uVar32 = (*(code *)*uStack_a4)(uStack_a8,iVar4);
        iVar6 = (int)uVar32;
        NGUIMath::CalculateRelativeWidgetBounds
                  (&puStack_120,(int)((ulonglong)uVar32 >> 0x20),iVar6,iVar6);
        uStack_b0 = CONCAT44(iStack_10c,uStack_110);
        puStack_c0 = puStack_120;
        iStack_bc = iStack_11c;
        iStack_b8 = iStack_118;
        uStack_b4 = iStack_114;
        if (iVar6 == 0) goto LAB_0003d1ce;
        UnityEngine.Transform::get_localScale(&uStack_12c,iVar6,0);
        uVar22 = uStack_124;
        uVar3 = uStack_128;
        uVar2 = uStack_12c;
        UnityEngine.Bounds::get_min(&uStack_138,&puStack_c0,0);
        UnityEngine.Vector3::Scale
                  (&uStack_144,0,uStack_138,uStack_134,uStack_130,uVar2,uVar3,uVar22,0);
        UnityEngine.Bounds::set_min(&puStack_c0,uStack_144,uStack_140,uStack_13c,0);
        UnityEngine.Bounds::get_max(&uStack_150,&puStack_c0,0);
        UnityEngine.Vector3::Scale
                  (&uStack_15c,0,uStack_150,uStack_14c,uStack_148,uVar2,uVar3,uVar22,0);
        UnityEngine.Bounds::set_max(&puStack_c0,uStack_15c,uStack_158,uStack_154,0);
        puStack_174 = puStack_c0;
        iStack_170 = iStack_bc;
        iStack_16c = iStack_b8;
        iStack_168 = uStack_b4;
        uStack_164 = uStack_b0;
        if (piVar11 == (int *)0x0) goto LAB_0003d1ce;
        puVar19 = (undefined4 *)
                  ((int)piVar11 +
                  (*(int *)(piVar11[2] + 8) * uStack_268 + uVar16) * *(int *)(*piVar11 + 0x80) +
                  0x10);
        *puVar19 = puStack_c0;
        puVar19[1] = iStack_bc;
        puVar19[2] = iStack_b8;
        puVar19[3] = uStack_b4;
        *(undefined8 *)(puVar19 + 4) = uStack_b0;
        if (piVar5 == (int *)0x0) goto LAB_0003d1ce;
        if ((uint)piVar5[3] <= uVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.Bounds::Encapsulate
                  (piVar5 + uVar16 * 6 + 4,puStack_c0,iStack_bc,iStack_b8,uStack_b4,
                   (undefined4)uStack_b0,uStack_b0._4_4_,0);
        if (iVar10 == 0) goto LAB_0003d1ce;
        if (*(uint *)(iVar10 + 0xc) <= uStack_268) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.Bounds::Encapsulate
                  (iVar10 + 0x10 + uStack_268 * 0x18,puStack_c0,iStack_bc,iStack_b8,uStack_b4,
                   (undefined4)uStack_b0,uStack_b0._4_4_,0);
        uVar16 = uVar16 + 1;
        if (!((int)uVar16 < *(int *)(iVar9 + 0x10) || *(int *)(iVar9 + 0x10) < 1)) {
          uStack_268 = uStack_268 + 1;
          uVar16 = 0;
        }
      }
      func_0x00e97d5c(&uStack_a8,0x14,iVar18);
      iVar12 = (*(code *)*uStack_a4)(uStack_a8);
      if (0 < iVar12) {
        uVar16 = 0;
        uStack_268 = 0;
        uVar21 = 0;
        iVar4 = 0;
        uVar32 = 0;
        do {
          func_0x00e97d5c(&uStack_a8,0x1f,iVar18);
          piVar7 = (int *)(*(code *)*uStack_a4)(uStack_a8,iVar4);
          bVar20 = piVar11 == (int *)0x0;
          piVar8 = piVar7;
          if (!bVar20) {
            piVar8 = (int *)((int)piVar11 +
                            (*(int *)(piVar11[2] + 8) * uStack_268 + uVar16) *
                            *(int *)(*piVar11 + 0x80) + 0x10);
          }
          iStack_d8 = *piVar8;
          iStack_d4 = piVar8[1];
          iStack_d0 = piVar8[2];
          uStack_cc = piVar8[3];
          uStack_c8 = *(undefined8 *)(piVar8 + 4);
          if (!bVar20) {
            piVar8 = piVar5;
          }
          if (bVar20 || piVar8 == (int *)0x0) goto LAB_0003d1ce;
          if ((uint)piVar8[3] <= uVar16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          piVar8 = piVar5 + uVar16 * 6 + 4;
          ppuStack_f0 = (undefined1 **)*piVar8;
          iStack_ec = piVar8[1];
          iStack_e8 = piVar8[2];
          iStack_e4 = piVar8[3];
          uStack_e0 = *(undefined8 *)(piVar8 + 4);
          if (iVar10 == 0) goto LAB_0003d1ce;
          if (*(uint *)(iVar10 + 0xc) <= uStack_268) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar19 = (undefined4 *)(iVar10 + 0x10 + uStack_268 * 0x18);
          uStack_108 = *puVar19;
          iStack_104 = puVar19[1];
          iStack_100 = puVar19[2];
          piStack_fc = (int *)puVar19[3];
          uStack_f8 = *(undefined8 *)(puVar19 + 4);
          if (piVar7 == (int *)0x0) goto LAB_0003d1ce;
          UnityEngine.Transform::get_localPosition(auStack_180,piVar7,0);
          uVar2 = uStack_178;
          UnityEngine.Bounds::get_extents(auStack_18c,&iStack_d8,0);
          uVar22 = (undefined4)((ulonglong)unaff_d12 >> 0x20);
          uVar27 = CONCAT44(uVar22,auStack_18c[0]);
          UnityEngine.Bounds::get_center(auStack_198,&iStack_d8,0);
          uVar24 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
          uVar30 = CONCAT44(uVar24,auStack_198[0]);
          UnityEngine.Bounds::get_min(auStack_1a4,&iStack_d8,0);
          uVar25 = (undefined4)((ulonglong)unaff_d14 >> 0x20);
          uVar29 = CONCAT44(uVar25,auStack_1a4[0]);
          UnityEngine.Bounds::get_min(auStack_1b0,&ppuStack_f0,0);
          uVar27 = FloatVectorAdd(uVar21,uVar27,2);
          uVar29 = FloatVectorSub(uVar29,CONCAT44(extraout_s1,auStack_1b0[0]),2,0x20);
          uVar27 = FloatVectorSub(uVar27,uVar30,2,0x20);
          uVar30 = FloatVectorAdd(uVar29,CONCAT44(extraout_s1,*(undefined4 *)(iVar9 + 0x18)),2);
          uVar27 = FloatVectorAdd(uVar27,uVar30,2);
          uVar3 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
          uVar26 = (undefined4)((ulonglong)unaff_d15 >> 0x20);
          if (*(int *)(iVar9 + 0x14) == 0) {
            UnityEngine.Bounds::get_extents(auStack_1bc,&iStack_d8,0);
            uVar23 = CONCAT44(uVar24,uStack_1b8);
            UnityEngine.Bounds::get_center(auStack_1c8,&iStack_d8,0);
            uVar29 = CONCAT44(uVar22,uStack_1c4);
            UnityEngine.Bounds::get_max(auStack_1d4,&iStack_d8,0);
            unaff_d14 = CONCAT44(uVar25,uStack_1d0);
            UnityEngine.Bounds::get_min(auStack_1e0,&iStack_d8,0);
            unaff_d15 = CONCAT44(uVar26,uStack_1dc);
            UnityEngine.Bounds::get_max(auStack_1ec,&uStack_108,0);
            uVar30 = CONCAT44(uVar3,uStack_1e8);
            UnityEngine.Bounds::get_min(auStack_1f8,&uStack_108,0);
            uVar31 = FloatVectorSub(unaff_d14,unaff_d15,2,0x20);
            uVar28 = FloatVectorNeg(uVar32,2,2);
            uVar31 = FloatVectorSub(uVar31,uVar30,2,0x20);
            uVar28 = FloatVectorSub(uVar28,uVar23,2,0x20);
            uVar31 = FloatVectorAdd(uVar31,CONCAT44(extraout_s1_01,uStack_1f4),2);
            uVar29 = FloatVectorSub(uVar28,uVar29,2,0x20);
            uVar28 = FloatVectorMult(uVar31,0x3f0000003f000000,2,0x20);
            uVar28 = FloatVectorSub(uVar28,CONCAT44(extraout_s1_01,*(undefined4 *)(iVar9 + 0x1c)),2,
                                    0x20);
            uVar29 = FloatVectorAdd(uVar29,uVar28,2);
          }
          else {
            UnityEngine.Bounds::get_extents(auStack_204,&iStack_d8,0);
            uVar23 = CONCAT44(uVar24,uStack_200);
            UnityEngine.Bounds::get_center(auStack_210,&iStack_d8,0);
            uVar29 = CONCAT44(uVar22,uStack_20c);
            UnityEngine.Bounds::get_max(auStack_21c,&iStack_d8,0);
            uVar30 = CONCAT44(uVar3,uStack_218);
            UnityEngine.Bounds::get_min(auStack_228,&iStack_d8,0);
            unaff_d14 = CONCAT44(uVar25,uStack_224);
            UnityEngine.Bounds::get_max(auStack_234,&uStack_108,0);
            unaff_d15 = CONCAT44(uVar26,uStack_230);
            UnityEngine.Bounds::get_min(auStack_240,&uStack_108,0);
            uVar28 = FloatVectorSub(uVar30,unaff_d14,2,0x20);
            uVar31 = FloatVectorAdd(uVar32,uVar23,2);
            uVar28 = FloatVectorSub(uVar28,unaff_d15,2,0x20);
            uVar31 = FloatVectorSub(uVar31,uVar29,2,0x20);
            uVar29 = FloatVectorAdd(uVar28,CONCAT44(extraout_s1_00,uStack_23c),2);
            uVar29 = FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
            uVar29 = FloatVectorSub(uVar29,CONCAT44(extraout_s1_00,*(undefined4 *)(iVar9 + 0x1c)),2,
                                    0x20);
            uVar29 = FloatVectorAdd(uVar31,uVar29,2);
          }
          UnityEngine.Bounds::get_max(auStack_24c,&ppuStack_f0,0);
          unaff_d8 = CONCAT44((int)((ulonglong)uVar30 >> 0x20),auStack_24c[0]);
          UnityEngine.Bounds::get_min(auStack_258,&ppuStack_f0,0);
          unaff_d12 = CONCAT44((int)((ulonglong)uVar29 >> 0x20),*(undefined4 *)(iVar9 + 0x18));
          unaff_d13 = CONCAT44((int)((ulonglong)uVar23 >> 0x20),auStack_258[0]);
          UnityEngine.Transform::set_localPosition(piVar7,(int)uVar27,(int)uVar29,uVar2,0);
          uVar27 = FloatVectorSub(unaff_d8,unaff_d13,2,0x20);
          uVar30 = FloatVectorAdd(unaff_d12,unaff_d12,2);
          uVar16 = uVar16 + 1;
          uVar27 = FloatVectorAdd(uVar27,uVar30,2);
          uVar21 = FloatVectorAdd(uVar21,uVar27,2);
          if ((*(int *)(iVar9 + 0x10) <= (int)uVar16) && (0 < *(int *)(iVar9 + 0x10))) {
            uVar16 = 0;
            UnityEngine.Bounds::get_size(auStack_264,&uStack_108,0);
            uVar27 = CONCAT44(extraout_s1_02,*(undefined4 *)(iVar9 + 0x1c));
            uVar21 = 0;
            uVar27 = FloatVectorAdd(uVar27,uVar27,2);
            uStack_268 = uStack_268 + 1;
            uVar27 = FloatVectorAdd(CONCAT44(extraout_s3,uStack_260),uVar27,2);
            uVar32 = FloatVectorAdd(uVar32,uVar27,2);
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar12);
      }
      return iVar12;
    }
LAB_0003d1ce:
    func_0x00e899f0();
    iVar9 = NGUIMath::CalculateRelativeWidgetBounds();
    return iVar9;
  }
  uVar3 = UnityEngine.Object::get_name(param_3,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam01424f78 == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127fa6c;
  }
  else {
    iVar9 = func_0x00e8e7f8(0x59c,uVar2,uVar3,0);
    *(int *)PTR_DAT_0127fa6c = iVar9;
    cRam01424f78 = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = System.Globalization.CultureInfo::get_CurrentCulture(0,0);
  if (iVar9 != 0) {
    func_0x00e97d5c(&uStack_1c,0xb);
    iVar9 = (*(code *)*unaff_r8)(uStack_1c);
    if (iVar9 != 0) {
      func_0x00e97d5c(&uStack_1c,6);
      iVar9 = (*(code *)*unaff_r8)(uStack_1c,uVar2,uVar3,0);
      return iVar9;
    }
  }
  func_0x00e899f0();
  if (cRam01424f7c == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127fa6c;
  }
  else {
    iVar9 = func_0x00e8e7f8(0x59c);
    *(int *)PTR_DAT_0127fa6c = iVar9;
    cRam01424f7c = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = System.Globalization.CultureInfo::get_CurrentCulture(0,0);
  if (iVar9 != 0) {
    func_0x00e97d5c(&uStack_40,0xb);
    iVar9 = (*(code *)*puStack_3c)(uStack_40);
    if (iVar9 != 0) {
      func_0x00e97d5c(&uStack_40,6);
      iVar9 = (*(code *)*puStack_3c)(uStack_40,extraout_r1,extraout_r2,extraout_r3);
      return iVar9;
    }
  }
  func_0x00e899f0();
  iVar9 = 0x1424f80;
  if (cRam01424f80 == '\0') {
    uVar2 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x11b6);
    *(undefined4 *)PTR_DAT_01284220 = uVar2;
    cRam01424f80 = '\x01';
  }
  iVar18 = (int)in_stack_ffffff98;
  puVar19 = (undefined4 *)((ulonglong)in_stack_ffffff98 >> 0x20);
  if (iStack_44 == 0) {
    uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(uVar2,*(undefined4 *)PTR_DAT_01284220,0);
    func_0x0051eca8(uVar2);
  }
  else {
    func_0x00e97d5c(auStack_5e + -10,0xb,iStack_44);
    iVar10 = (*(code *)*puVar19)(iVar18);
    if (iVar10 != 0) {
      func_0x00e97d5c(auStack_5e + -10,6);
      iVar9 = (*(code *)*puVar19)(iVar18,extraout_r1_00,extraout_r2_00,extraout_r3_00);
      return iVar9;
    }
  }
  func_0x00e899f0();
  uVar17 = (uint)((ulonglong)in_stack_ffffff90 >> 0x20);
  uVar16 = 0x1424f84;
  if (cRam01424f84 == '\0') {
    uVar2 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar2;
    uVar2 = func_0x00e8f1d0(0x11b6);
    *(undefined4 *)PTR_DAT_01284220 = uVar2;
    cRam01424f84 = '\x01';
    iVar9 = extraout_r3;
  }
  if (extraout_r3 == 0) {
LAB_0052cba6:
    uVar17 = uVar16;
    iVar18 = iVar9;
    uVar16 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(uVar16,*(undefined4 *)PTR_DAT_01284220,0);
    func_0x0051eca8(uVar16);
  }
  else {
    if (extraout_r1_01 == 0) {
LAB_0052cb82:
      func_0x00e899f0();
LAB_0052cb86:
      uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
      System.ArgumentOutOfRangeException::_ctor(uVar2,0);
      func_0x0051eca8(uVar2);
      goto LAB_0052cba6;
    }
    iVar10 = *(int *)(extraout_r1_01 + 8);
    if (iVar10 < (int)extraout_r2_01) goto LAB_0052cb86;
    if (extraout_r3_01 == 0) goto LAB_0052cb82;
    unaff_r11 = *(int *)(extraout_r3_01 + 8);
    iVar9 = iVar18;
    uVar16 = uVar17;
    if ((iVar18 < 0) ||
       (0x7fffffff < uVar17 || (unaff_r11 < (int)uVar17 || 0x7fffffff < extraout_r2_01)))
    goto LAB_0052cb86;
    uVar2 = (undefined4)((ulonglong)in_stack_ffffff68 >> 0x20);
    if (iVar18 == 0) {
      return 0;
    }
    uStack_a4 = (undefined4 *)extraout_r3_01;
    func_0x00e97d5c(auStack_5e + -0x36,0xb);
    iVar9 = (*(code *)*in_stack_ffffff70)(uVar2);
    uVar16 = extraout_r2_01;
    if (iVar9 != 0) {
      iVar10 = iVar10 - extraout_r2_01;
      func_0x00e97d5c(auStack_5e + -0x36,7);
      iVar9 = unaff_r11 - uVar17;
      if (iVar18 <= (int)(unaff_r11 - uVar17)) {
        iVar9 = iVar18;
      }
      iStack_b8 = (int)uStack_a4;
      uStack_b0 = CONCAT44(puVar19,iVar9);
      if (iVar10 < iVar18) {
        iVar18 = iVar10;
      }
      uStack_b4 = uVar17;
      iVar9 = (*(code *)*in_stack_ffffff70)(uVar2,extraout_r1_01,extraout_r2_01,iVar18);
      return iVar9;
    }
  }
  func_0x00e899f0();
  iStack_bc = 0x52cbdb;
  uStack_c8 = CONCAT44(uVar17,iVar18);
  iStack_d4 = extraout_r1_01;
  uStack_cc = uVar16;
  puStack_c0 = auStack_5e + -0x16;
  if (cRam01424f88 == '\0') {
    uVar2 = func_0x00e8e7f8(0x59c);
    *(undefined4 *)PTR_DAT_0127fa6c = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x92e);
    *(undefined4 *)PTR_DAT_0128412c = uVar2;
    uVar2 = func_0x00e8e7f8(0x55c);
    *(undefined4 *)PTR_DAT_0127f8f4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x11c4);
    *(undefined4 *)PTR_DAT_01284258 = uVar2;
    uVar2 = func_0x00e8f1d0(0x11c5);
    cRam01424f88 = '\x01';
    *(undefined4 *)PTR_DAT_0128425c = uVar2;
  }
  switch(extraout_r3_02) {
  case 0:
    if (((*(byte *)(*(int *)PTR_DAT_0127fa6c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127fa6c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iStack_e8 = System.Globalization.CultureInfo::get_CurrentCulture(0,0);
    break;
  case 1:
    if (((*(byte *)(*(int *)PTR_DAT_0127fa6c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127fa6c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iStack_e8 = System.Globalization.CultureInfo::get_CurrentCulture(0,0);
    goto code_r0x0052cd80;
  case 2:
    if (((*(byte *)(*(int *)PTR_DAT_0127fa6c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127fa6c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iStack_e8 = System.Globalization.CultureInfo::get_InvariantCulture(0,0);
    break;
  case 3:
    if (((*(byte *)(*(int *)PTR_DAT_0127fa6c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127fa6c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iStack_e8 = System.Globalization.CultureInfo::get_InvariantCulture(0,0);
code_r0x0052cd80:
    iVar9 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      iVar9 = func_0x00e97f1c();
    }
    uVar2 = 1;
    goto code_r0x0052cdac;
  case 4:
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iStack_e4 = 0;
    uStack_e0 = CONCAT44(uStack_e0._4_4_,0x7fffffff);
    iVar9 = System.String::CompareOrdinalUnchecked(0x7fffffff,extraout_r1_02,0,0x7fffffff);
    return iVar9;
  case 5:
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iStack_e4 = 0;
    uStack_e0 = CONCAT44(uStack_e0._4_4_,0x7fffffff);
    iVar9 = System.String::CompareOrdinalCaseInsensitiveUnchecked
                      (0x7fffffff,extraout_r1_02,0,0x7fffffff);
    return iVar9;
  default:
    uVar2 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar2);
    piVar11 = (int *)func_0x00e860a0(uVar2,1);
    puVar19 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0128412c,&iStack_d8);
    if (piVar11 == (int *)0x0) {
      func_0x00e899f0();
    }
    if (piVar11[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar19 == (undefined4 *)0x0) ||
       (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),*puVar19), iVar9 != 0)) {
      piVar11[4] = (int)puVar19;
      piVar11 = (int *)Locale::GetText(PTR_DAT_01284258,*(undefined4 *)PTR_DAT_01284258,piVar11);
      puVar19 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f4);
      System.ArgumentException::_ctor(puVar19,piVar11,*(undefined4 *)PTR_DAT_0128425c,0);
      func_0x0051eca8(puVar19);
    }
    func_0x00e89c8c();
    func_0x0051eca8();
    iVar9 = iStack_e4;
    iStack_ec = 0x52cedf;
    uStack_f8 = CONCAT44(extraout_r3_02,puVar19);
    if (extraout_r1_03 == 0) {
      iVar18 = 0;
      if (iStack_e8 != 0) {
        iVar18 = -1;
      }
    }
    else if (iStack_e8 == 0) {
      iVar18 = 1;
    }
    else {
      iVar18 = 0;
      uStack_108 = extraout_r1_02;
      iStack_100 = unaff_r11;
      piStack_fc = piVar11;
      ppuStack_f0 = &puStack_c0;
      iVar10 = System.Math::Min(0,extraout_r3_03,*(int *)(extraout_r1_03 + 8) - extraout_r2_03,0);
      iVar9 = System.Math::Min(0,(undefined4)uStack_e0,*(int *)(iStack_e8 + 8) - iVar9,0);
      if (iVar10 != iVar9 || extraout_r1_03 != iStack_e8) {
        iStack_10c = FUN_00e73f58();
        iVar18 = FUN_00e73f58();
        iVar12 = System.Math::Min(0,iVar10,iVar9,0);
        puVar14 = (ushort *)(extraout_r1_03 + extraout_r2_03 * 2 + iStack_10c);
        puVar13 = puVar14 + iVar12;
        if (puVar14 < puVar13) {
          puVar15 = (ushort *)(iStack_e8 + iStack_e4 * 2 + iVar18);
          do {
            if ((uint)*puVar14 != (uint)*puVar15) {
              return (uint)*puVar14 - (uint)*puVar15;
            }
            puVar14 = puVar14 + 1;
            puVar15 = puVar15 + 1;
          } while (puVar14 < puVar13);
        }
        iVar18 = iVar10 - iVar9;
      }
    }
    return iVar18;
  }
  iVar9 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    iVar9 = func_0x00e97f1c();
  }
  uVar2 = 0;
code_r0x0052cdac:
  iVar9 = System.String::Compare(iVar9,extraout_r1_02,extraout_r2_02,uVar2);
  return iVar9;
}



// System_Collections_Generic_List_Transform__o* UITable__get_children (UITable_o* __this, const MethodInfo* method);
// RVA 0x389c8

int UITable::get_children(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  bool bVar16;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 uVar17;
  undefined8 unaff_d12;
  undefined4 uVar18;
  undefined8 unaff_d13;
  undefined4 uVar20;
  undefined8 uVar19;
  undefined8 unaff_d14;
  undefined4 uVar21;
  undefined8 unaff_d15;
  undefined4 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  uint uStack_258;
  undefined1 auStack_254 [4];
  undefined4 uStack_250;
  undefined4 auStack_248 [3];
  undefined4 auStack_23c [3];
  undefined1 auStack_230 [4];
  undefined4 uStack_22c;
  undefined1 auStack_224 [4];
  undefined4 uStack_220;
  undefined1 auStack_218 [4];
  undefined4 uStack_214;
  undefined1 auStack_20c [4];
  undefined4 uStack_208;
  undefined1 auStack_200 [4];
  undefined4 uStack_1fc;
  undefined1 auStack_1f4 [4];
  undefined4 uStack_1f0;
  undefined1 auStack_1e8 [4];
  undefined4 uStack_1e4;
  undefined1 auStack_1dc [4];
  undefined4 uStack_1d8;
  undefined1 auStack_1d0 [4];
  undefined4 uStack_1cc;
  undefined1 auStack_1c4 [4];
  undefined4 uStack_1c0;
  undefined1 auStack_1b8 [4];
  undefined4 uStack_1b4;
  undefined1 auStack_1ac [4];
  undefined4 uStack_1a8;
  undefined4 auStack_1a0 [3];
  undefined4 auStack_194 [3];
  undefined4 auStack_188 [3];
  undefined4 auStack_17c [3];
  undefined1 auStack_170 [8];
  undefined4 uStack_168;
  int iStack_164;
  int iStack_160;
  int iStack_15c;
  int iStack_158;
  undefined8 uStack_154;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  undefined8 uStack_e8;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  undefined8 uStack_d0;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  undefined8 uStack_b8;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 *puStack_94;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141bf9c == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x4f);
    *(undefined4 *)PTR_DAT_0127c654 = uVar2;
    uVar2 = func_0x00e8e864(0x91);
    *(undefined4 *)PTR_DAT_0127c860 = uVar2;
    uVar2 = func_0x00e8e864(0x80000077);
    *(undefined4 *)PTR_DAT_0127c64c = uVar2;
    uVar2 = func_0x00e8e864(0x80000078);
    *(undefined4 *)PTR_DAT_0127c764 = uVar2;
    cRam0141bf9c = '\x01';
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    func_0x00e97d5c(&uStack_28,0x14);
    iVar3 = (*(code *)*puStack_24)(uStack_28);
    if (iVar3 != 0) goto LAB_0003cb9a;
    iVar3 = UnityEngine.Component::get_transform(param_1,0);
    if (*(int *)(param_1 + 0x34) != 0) {
      func_0x00e97d5c(&uStack_28,0x17);
      (*(code *)*puStack_24)(uStack_28);
      puVar1 = PTR_DAT_0127c7d4;
      if (iVar3 != 0) {
        for (iVar13 = 0; iVar4 = UnityEngine.Transform::get_childCount(iVar3,0), iVar13 < iVar4;
            iVar13 = iVar13 + 1) {
          iVar4 = UnityEngine.Transform::GetChild(iVar3,iVar13,0);
          iVar5 = UnityEngine.Object::op_Implicit(0,iVar4,0);
          if (iVar5 != 0) {
            if (iVar4 == 0) goto LAB_0003cba6;
            uVar2 = UnityEngine.Component::get_gameObject(iVar4,0);
            iVar5 = UnityEngine.Object::op_Implicit(0,uVar2,0);
            if (iVar5 == 1) {
              if (*(char *)(param_1 + 0x21) != '\0') {
                uVar2 = UnityEngine.Component::get_gameObject(iVar4,0);
                iVar5 = *(int *)puVar1;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  iVar5 = func_0x00e97f1c();
                }
                iVar5 = NGUITools::GetActive(iVar5,uVar2);
                if (iVar5 != 1) goto LAB_0003caae;
              }
              if (*(int *)(param_1 + 0x34) == 0) goto LAB_0003cba6;
              func_0x00e97d5c(&uStack_28,0x16);
              (*(code *)*puStack_24)(uStack_28,iVar4);
            }
          }
LAB_0003caae:
        }
        if (*(char *)(param_1 + 0x20) == '\0') {
LAB_0003cb9a:
          return *(int *)(param_1 + 0x34);
        }
        iVar3 = *(int *)(param_1 + 0x34);
        uVar14 = *(undefined4 *)PTR_DAT_0127c860;
        uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c654);
        System.Comparison<Graphic>::_ctor(uVar2,0,uVar14,*(undefined4 *)PTR_DAT_0127c64c);
        if (iVar3 != 0) {
          System.Collections.Generic.List<Graphic>::Sort
                    (iVar3,uVar2,*(undefined4 *)PTR_DAT_0127c764);
          goto LAB_0003cb9a;
        }
      }
    }
  }
LAB_0003cba6:
  uVar28 = func_0x00e899f0();
  iVar13 = (int)((ulonglong)uVar28 >> 0x20);
  iVar3 = (int)uVar28;
  if (cRam0141bfa0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x62);
    *(undefined4 *)PTR_DAT_0127c624 = uVar2;
    uVar2 = func_0x00e8e7f8(100);
    *(undefined4 *)PTR_DAT_0127c628 = uVar2;
    cRam0141bfa0 = '\x01';
  }
  iStack_f4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_f0 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_ec = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iStack_c8 = 0;
  iStack_e0 = 0;
  iStack_b0 = 0;
  uStack_f8 = 0;
  uStack_a0 = 0;
  uStack_b8 = 0;
  uStack_d0 = 0;
  uStack_e8 = 0;
  iStack_dc = iStack_f4;
  iStack_d8 = iStack_f0;
  iStack_d4 = iStack_ec;
  iStack_c4 = iStack_f4;
  iStack_c0 = iStack_f0;
  iStack_bc = iStack_ec;
  iStack_ac = iStack_f4;
  iStack_a8 = iStack_f0;
  iStack_a4 = iStack_ec;
  if (*(int *)(iVar3 + 0x10) < 1) {
    if (iVar13 == 0) goto LAB_0003d1ce;
    iVar4 = 1;
LAB_0003cc7e:
    func_0x00e97d5c(&uStack_98,0x14,iVar13);
    iVar5 = (*(code *)*puStack_94)(uStack_98);
  }
  else {
    if (iVar13 == 0) goto LAB_0003d1ce;
    func_0x00e97d5c(&uStack_98,0x14,iVar13);
    uVar2 = (*(code *)*puStack_94)(uStack_98);
    iVar5 = *(int *)(iVar3 + 0x10);
    iVar4 = func_0x00e0c244(uVar2,iVar5);
    iVar4 = iVar4 + 1;
    if (iVar5 < 1) goto LAB_0003cc7e;
  }
  uVar2 = *(undefined4 *)PTR_DAT_0127c624;
  func_0x00e87108(uVar2);
  piVar6 = (int *)func_0x00e86138(uVar2,iVar4,iVar5);
  puVar1 = PTR_DAT_0127c628;
  uVar2 = *(undefined4 *)PTR_DAT_0127c628;
  func_0x00e87108(uVar2);
  piVar7 = (int *)func_0x00e860a0(uVar2,iVar5);
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  iVar4 = func_0x00e860a0(uVar2,iVar4);
  if (iVar13 != 0) {
    func_0x00e97d5c(&uStack_98,0x14);
    iVar5 = (*(code *)*puStack_94)(uStack_98);
    uVar15 = 0;
    uStack_258 = 0;
    for (iVar12 = 0; iVar12 < iVar5; iVar12 = iVar12 + 1) {
      func_0x00e97d5c(&uStack_98,0x1f,iVar13);
      uVar28 = (*(code *)*puStack_94)(uStack_98,iVar12);
      iVar8 = (int)uVar28;
      NGUIMath::CalculateRelativeWidgetBounds
                (&iStack_110,(int)((ulonglong)uVar28 >> 0x20),iVar8,iVar8);
      iStack_b0 = iStack_110;
      iStack_ac = iStack_10c;
      iStack_a8 = iStack_108;
      iStack_a4 = iStack_104;
      uStack_a0 = uStack_100;
      if (iVar8 == 0) goto LAB_0003d1ce;
      UnityEngine.Transform::get_localScale(&uStack_11c,iVar8,0);
      uVar18 = uStack_114;
      uVar14 = uStack_118;
      uVar2 = uStack_11c;
      UnityEngine.Bounds::get_min(&uStack_128,&iStack_b0,0);
      UnityEngine.Vector3::Scale
                (&uStack_134,0,uStack_128,uStack_124,uStack_120,uVar2,uVar14,uVar18,0);
      UnityEngine.Bounds::set_min(&iStack_b0,uStack_134,uStack_130,uStack_12c,0);
      UnityEngine.Bounds::get_max(&uStack_140,&iStack_b0,0);
      UnityEngine.Vector3::Scale
                (&uStack_14c,0,uStack_140,uStack_13c,uStack_138,uVar2,uVar14,uVar18,0);
      UnityEngine.Bounds::set_max(&iStack_b0,uStack_14c,uStack_148,uStack_144,0);
      iStack_164 = iStack_b0;
      iStack_160 = iStack_ac;
      iStack_15c = iStack_a8;
      iStack_158 = iStack_a4;
      uStack_154 = uStack_a0;
      if (piVar6 == (int *)0x0) goto LAB_0003d1ce;
      piVar9 = (int *)((int)piVar6 +
                      (*(int *)(piVar6[2] + 8) * uStack_258 + uVar15) * *(int *)(*piVar6 + 0x80) +
                      0x10);
      *piVar9 = iStack_b0;
      piVar9[1] = iStack_ac;
      piVar9[2] = iStack_a8;
      piVar9[3] = iStack_a4;
      *(undefined8 *)(piVar9 + 4) = uStack_a0;
      if (piVar7 == (int *)0x0) goto LAB_0003d1ce;
      if ((uint)piVar7[3] <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      UnityEngine.Bounds::Encapsulate
                (piVar7 + uVar15 * 6 + 4,iStack_b0,iStack_ac,iStack_a8,iStack_a4,
                 (undefined4)uStack_a0,uStack_a0._4_4_,0);
      if (iVar4 == 0) goto LAB_0003d1ce;
      if (*(uint *)(iVar4 + 0xc) <= uStack_258) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      UnityEngine.Bounds::Encapsulate
                (iVar4 + 0x10 + uStack_258 * 0x18,iStack_b0,iStack_ac,iStack_a8,iStack_a4,
                 (undefined4)uStack_a0,uStack_a0._4_4_,0);
      uVar15 = uVar15 + 1;
      if (!((int)uVar15 < *(int *)(iVar3 + 0x10) || *(int *)(iVar3 + 0x10) < 1)) {
        uStack_258 = uStack_258 + 1;
        uVar15 = 0;
      }
    }
    func_0x00e97d5c(&uStack_98,0x14,iVar13);
    iVar5 = (*(code *)*puStack_94)(uStack_98);
    if (0 < iVar5) {
      uVar15 = 0;
      uStack_258 = 0;
      uVar17 = 0;
      iVar12 = 0;
      uVar28 = 0;
      do {
        func_0x00e97d5c(&uStack_98,0x1f,iVar13);
        piVar10 = (int *)(*(code *)*puStack_94)(uStack_98,iVar12);
        bVar16 = piVar6 == (int *)0x0;
        piVar9 = piVar10;
        if (!bVar16) {
          piVar9 = (int *)((int)piVar6 +
                          (*(int *)(piVar6[2] + 8) * uStack_258 + uVar15) * *(int *)(*piVar6 + 0x80)
                          + 0x10);
        }
        iStack_c8 = *piVar9;
        iStack_c4 = piVar9[1];
        iStack_c0 = piVar9[2];
        iStack_bc = piVar9[3];
        uStack_b8 = *(undefined8 *)(piVar9 + 4);
        if (!bVar16) {
          piVar9 = piVar7;
        }
        if (bVar16 || piVar9 == (int *)0x0) goto LAB_0003d1ce;
        if ((uint)piVar9[3] <= uVar15) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        piVar9 = piVar7 + uVar15 * 6 + 4;
        iStack_e0 = *piVar9;
        iStack_dc = piVar9[1];
        iStack_d8 = piVar9[2];
        iStack_d4 = piVar9[3];
        uStack_d0 = *(undefined8 *)(piVar9 + 4);
        if (iVar4 == 0) goto LAB_0003d1ce;
        if (*(uint *)(iVar4 + 0xc) <= uStack_258) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar11 = (undefined4 *)(iVar4 + 0x10 + uStack_258 * 0x18);
        uStack_f8 = *puVar11;
        iStack_f4 = puVar11[1];
        iStack_f0 = puVar11[2];
        iStack_ec = puVar11[3];
        uStack_e8 = *(undefined8 *)(puVar11 + 4);
        if (piVar10 == (int *)0x0) goto LAB_0003d1ce;
        UnityEngine.Transform::get_localPosition(auStack_170,piVar10,0);
        uVar2 = uStack_168;
        UnityEngine.Bounds::get_extents(auStack_17c,&iStack_c8,0);
        uVar18 = (undefined4)((ulonglong)unaff_d12 >> 0x20);
        uVar23 = CONCAT44(uVar18,auStack_17c[0]);
        UnityEngine.Bounds::get_center(auStack_188,&iStack_c8,0);
        uVar20 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
        uVar26 = CONCAT44(uVar20,auStack_188[0]);
        UnityEngine.Bounds::get_min(auStack_194,&iStack_c8,0);
        uVar21 = (undefined4)((ulonglong)unaff_d14 >> 0x20);
        uVar25 = CONCAT44(uVar21,auStack_194[0]);
        UnityEngine.Bounds::get_min(auStack_1a0,&iStack_e0,0);
        uVar23 = FloatVectorAdd(uVar17,uVar23,2);
        uVar25 = FloatVectorSub(uVar25,CONCAT44(extraout_s1,auStack_1a0[0]),2,0x20);
        uVar23 = FloatVectorSub(uVar23,uVar26,2,0x20);
        uVar26 = FloatVectorAdd(uVar25,CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 0x18)),2);
        uVar23 = FloatVectorAdd(uVar23,uVar26,2);
        uVar14 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        uVar22 = (undefined4)((ulonglong)unaff_d15 >> 0x20);
        if (*(int *)(iVar3 + 0x14) == 0) {
          UnityEngine.Bounds::get_extents(auStack_1ac,&iStack_c8,0);
          uVar19 = CONCAT44(uVar20,uStack_1a8);
          UnityEngine.Bounds::get_center(auStack_1b8,&iStack_c8,0);
          uVar25 = CONCAT44(uVar18,uStack_1b4);
          UnityEngine.Bounds::get_max(auStack_1c4,&iStack_c8,0);
          unaff_d14 = CONCAT44(uVar21,uStack_1c0);
          UnityEngine.Bounds::get_min(auStack_1d0,&iStack_c8,0);
          unaff_d15 = CONCAT44(uVar22,uStack_1cc);
          UnityEngine.Bounds::get_max(auStack_1dc,&uStack_f8,0);
          uVar26 = CONCAT44(uVar14,uStack_1d8);
          UnityEngine.Bounds::get_min(auStack_1e8,&uStack_f8,0);
          uVar27 = FloatVectorSub(unaff_d14,unaff_d15,2,0x20);
          uVar24 = FloatVectorNeg(uVar28,2,2);
          uVar27 = FloatVectorSub(uVar27,uVar26,2,0x20);
          uVar24 = FloatVectorSub(uVar24,uVar19,2,0x20);
          uVar27 = FloatVectorAdd(uVar27,CONCAT44(extraout_s1_01,uStack_1e4),2);
          uVar25 = FloatVectorSub(uVar24,uVar25,2,0x20);
          uVar24 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
          uVar24 = FloatVectorSub(uVar24,CONCAT44(extraout_s1_01,*(undefined4 *)(iVar3 + 0x1c)),2,
                                  0x20);
          uVar25 = FloatVectorAdd(uVar25,uVar24,2);
        }
        else {
          UnityEngine.Bounds::get_extents(auStack_1f4,&iStack_c8,0);
          uVar19 = CONCAT44(uVar20,uStack_1f0);
          UnityEngine.Bounds::get_center(auStack_200,&iStack_c8,0);
          uVar25 = CONCAT44(uVar18,uStack_1fc);
          UnityEngine.Bounds::get_max(auStack_20c,&iStack_c8,0);
          uVar26 = CONCAT44(uVar14,uStack_208);
          UnityEngine.Bounds::get_min(auStack_218,&iStack_c8,0);
          unaff_d14 = CONCAT44(uVar21,uStack_214);
          UnityEngine.Bounds::get_max(auStack_224,&uStack_f8,0);
          unaff_d15 = CONCAT44(uVar22,uStack_220);
          UnityEngine.Bounds::get_min(auStack_230,&uStack_f8,0);
          uVar24 = FloatVectorSub(uVar26,unaff_d14,2,0x20);
          uVar27 = FloatVectorAdd(uVar28,uVar19,2);
          uVar24 = FloatVectorSub(uVar24,unaff_d15,2,0x20);
          uVar27 = FloatVectorSub(uVar27,uVar25,2,0x20);
          uVar25 = FloatVectorAdd(uVar24,CONCAT44(extraout_s1_00,uStack_22c),2);
          uVar25 = FloatVectorMult(uVar25,0x3f0000003f000000,2,0x20);
          uVar25 = FloatVectorSub(uVar25,CONCAT44(extraout_s1_00,*(undefined4 *)(iVar3 + 0x1c)),2,
                                  0x20);
          uVar25 = FloatVectorAdd(uVar27,uVar25,2);
        }
        UnityEngine.Bounds::get_max(auStack_23c,&iStack_e0,0);
        unaff_d8 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),auStack_23c[0]);
        UnityEngine.Bounds::get_min(auStack_248,&iStack_e0,0);
        unaff_d12 = CONCAT44((int)((ulonglong)uVar25 >> 0x20),*(undefined4 *)(iVar3 + 0x18));
        unaff_d13 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),auStack_248[0]);
        UnityEngine.Transform::set_localPosition(piVar10,(int)uVar23,(int)uVar25,uVar2,0);
        uVar23 = FloatVectorSub(unaff_d8,unaff_d13,2,0x20);
        uVar26 = FloatVectorAdd(unaff_d12,unaff_d12,2);
        uVar15 = uVar15 + 1;
        uVar23 = FloatVectorAdd(uVar23,uVar26,2);
        uVar17 = FloatVectorAdd(uVar17,uVar23,2);
        if ((*(int *)(iVar3 + 0x10) <= (int)uVar15) && (0 < *(int *)(iVar3 + 0x10))) {
          uVar15 = 0;
          UnityEngine.Bounds::get_size(auStack_254,&uStack_f8,0);
          uVar23 = CONCAT44(extraout_s1_02,*(undefined4 *)(iVar3 + 0x1c));
          uVar17 = 0;
          uVar23 = FloatVectorAdd(uVar23,uVar23,2);
          uStack_258 = uStack_258 + 1;
          uVar23 = FloatVectorAdd(CONCAT44(extraout_s3,uStack_250),uVar23,2);
          uVar28 = FloatVectorAdd(uVar28,uVar23,2);
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < iVar5);
    }
    return iVar5;
  }
LAB_0003d1ce:
  func_0x00e899f0();
  iVar3 = NGUIMath::CalculateRelativeWidgetBounds();
  return iVar3;
}



// void UITable__RepositionVariableSize (UITable_o* __this, System_Collections_Generic_List_Transform__o* children, const MethodInfo* method);
// RVA 0x38bac

void UITable::RepositionVariableSize(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined8 unaff_d12;
  undefined4 uVar16;
  undefined8 unaff_d13;
  undefined4 uVar18;
  undefined8 uVar17;
  undefined8 unaff_d14;
  undefined4 uVar19;
  undefined8 unaff_d15;
  undefined4 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  uint uStack_228;
  undefined1 auStack_224 [4];
  undefined4 uStack_220;
  undefined4 auStack_218 [3];
  undefined4 auStack_20c [3];
  undefined1 auStack_200 [4];
  undefined4 uStack_1fc;
  undefined1 auStack_1f4 [4];
  undefined4 uStack_1f0;
  undefined1 auStack_1e8 [4];
  undefined4 uStack_1e4;
  undefined1 auStack_1dc [4];
  undefined4 uStack_1d8;
  undefined1 auStack_1d0 [4];
  undefined4 uStack_1cc;
  undefined1 auStack_1c4 [4];
  undefined4 uStack_1c0;
  undefined1 auStack_1b8 [4];
  undefined4 uStack_1b4;
  undefined1 auStack_1ac [4];
  undefined4 uStack_1a8;
  undefined1 auStack_1a0 [4];
  undefined4 uStack_19c;
  undefined1 auStack_194 [4];
  undefined4 uStack_190;
  undefined1 auStack_188 [4];
  undefined4 uStack_184;
  undefined1 auStack_17c [4];
  undefined4 uStack_178;
  undefined4 auStack_170 [3];
  undefined4 auStack_164 [3];
  undefined4 auStack_158 [3];
  undefined4 auStack_14c [3];
  undefined1 auStack_140 [8];
  undefined4 uStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  undefined8 uStack_124;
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
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  undefined8 uStack_b8;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined8 uStack_a0;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  undefined8 uStack_88;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  if (cRam0141bfa0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x62);
    *(undefined4 *)PTR_DAT_0127c624 = uVar2;
    uVar2 = func_0x00e8e7f8(100);
    *(undefined4 *)PTR_DAT_0127c628 = uVar2;
    cRam0141bfa0 = '\x01';
  }
  iStack_c4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_c0 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_bc = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iStack_98 = 0;
  iStack_b0 = 0;
  iStack_80 = 0;
  uStack_c8 = 0;
  uStack_70 = 0;
  uStack_88 = 0;
  uStack_a0 = 0;
  uStack_b8 = 0;
  iStack_ac = iStack_c4;
  iStack_a8 = iStack_c0;
  iStack_a4 = iStack_bc;
  iStack_94 = iStack_c4;
  iStack_90 = iStack_c0;
  iStack_8c = iStack_bc;
  iStack_7c = iStack_c4;
  iStack_78 = iStack_c0;
  iStack_74 = iStack_bc;
  if (*(int *)(param_1 + 0x10) < 1) {
    if (param_2 == 0) goto LAB_0003d1ce;
    iVar3 = 1;
LAB_0003cc7e:
    func_0x00e97d5c(&uStack_68,0x14,param_2);
    iVar11 = (*(code *)*puStack_64)(uStack_68);
  }
  else {
    if (param_2 == 0) goto LAB_0003d1ce;
    func_0x00e97d5c(&uStack_68,0x14,param_2);
    uVar2 = (*(code *)*puStack_64)(uStack_68);
    iVar11 = *(int *)(param_1 + 0x10);
    iVar3 = func_0x00e0c244(uVar2,iVar11);
    iVar3 = iVar3 + 1;
    if (iVar11 < 1) goto LAB_0003cc7e;
  }
  uVar2 = *(undefined4 *)PTR_DAT_0127c624;
  func_0x00e87108(uVar2);
  piVar4 = (int *)func_0x00e86138(uVar2,iVar3,iVar11);
  puVar1 = PTR_DAT_0127c628;
  uVar2 = *(undefined4 *)PTR_DAT_0127c628;
  func_0x00e87108(uVar2);
  piVar5 = (int *)func_0x00e860a0(uVar2,iVar11);
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  iVar3 = func_0x00e860a0(uVar2,iVar3);
  if (param_2 != 0) {
    func_0x00e97d5c(&uStack_68,0x14);
    iVar11 = (*(code *)*puStack_64)(uStack_68);
    uVar12 = 0;
    uStack_228 = 0;
    for (iVar10 = 0; iVar10 < iVar11; iVar10 = iVar10 + 1) {
      func_0x00e97d5c(&uStack_68,0x1f,param_2);
      uVar26 = (*(code *)*puStack_64)(uStack_68,iVar10);
      iVar6 = (int)uVar26;
      NGUIMath::CalculateRelativeWidgetBounds
                (&iStack_e0,(int)((ulonglong)uVar26 >> 0x20),iVar6,iVar6);
      iStack_80 = iStack_e0;
      iStack_7c = iStack_dc;
      iStack_78 = iStack_d8;
      iStack_74 = iStack_d4;
      uStack_70 = uStack_d0;
      if (iVar6 == 0) goto LAB_0003d1ce;
      UnityEngine.Transform::get_localScale(&uStack_ec,iVar6,0);
      uVar16 = uStack_e4;
      uVar14 = uStack_e8;
      uVar2 = uStack_ec;
      UnityEngine.Bounds::get_min(&uStack_f8,&iStack_80,0);
      UnityEngine.Vector3::Scale(&uStack_104,0,uStack_f8,uStack_f4,uStack_f0,uVar2,uVar14,uVar16,0);
      UnityEngine.Bounds::set_min(&iStack_80,uStack_104,uStack_100,uStack_fc,0);
      UnityEngine.Bounds::get_max(&uStack_110,&iStack_80,0);
      UnityEngine.Vector3::Scale
                (&uStack_11c,0,uStack_110,uStack_10c,uStack_108,uVar2,uVar14,uVar16,0);
      UnityEngine.Bounds::set_max(&iStack_80,uStack_11c,uStack_118,uStack_114,0);
      iStack_134 = iStack_80;
      iStack_130 = iStack_7c;
      iStack_12c = iStack_78;
      iStack_128 = iStack_74;
      uStack_124 = uStack_70;
      if (piVar4 == (int *)0x0) goto LAB_0003d1ce;
      piVar7 = (int *)((int)piVar4 +
                      (*(int *)(piVar4[2] + 8) * uStack_228 + uVar12) * *(int *)(*piVar4 + 0x80) +
                      0x10);
      *piVar7 = iStack_80;
      piVar7[1] = iStack_7c;
      piVar7[2] = iStack_78;
      piVar7[3] = iStack_74;
      *(undefined8 *)(piVar7 + 4) = uStack_70;
      if (piVar5 == (int *)0x0) goto LAB_0003d1ce;
      if ((uint)piVar5[3] <= uVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      UnityEngine.Bounds::Encapsulate
                (piVar5 + uVar12 * 6 + 4,iStack_80,iStack_7c,iStack_78,iStack_74,
                 (undefined4)uStack_70,uStack_70._4_4_,0);
      if (iVar3 == 0) goto LAB_0003d1ce;
      if (*(uint *)(iVar3 + 0xc) <= uStack_228) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      UnityEngine.Bounds::Encapsulate
                (iVar3 + 0x10 + uStack_228 * 0x18,iStack_80,iStack_7c,iStack_78,iStack_74,
                 (undefined4)uStack_70,uStack_70._4_4_,0);
      uVar12 = uVar12 + 1;
      if (!((int)uVar12 < *(int *)(param_1 + 0x10) || *(int *)(param_1 + 0x10) < 1)) {
        uStack_228 = uStack_228 + 1;
        uVar12 = 0;
      }
    }
    func_0x00e97d5c(&uStack_68,0x14,param_2);
    iVar11 = (*(code *)*puStack_64)(uStack_68);
    if (0 < iVar11) {
      uVar12 = 0;
      uStack_228 = 0;
      uVar15 = 0;
      iVar10 = 0;
      uVar26 = 0;
      do {
        func_0x00e97d5c(&uStack_68,0x1f,param_2);
        piVar8 = (int *)(*(code *)*puStack_64)(uStack_68,iVar10);
        bVar13 = piVar4 == (int *)0x0;
        piVar7 = piVar8;
        if (!bVar13) {
          piVar7 = (int *)((int)piVar4 +
                          (*(int *)(piVar4[2] + 8) * uStack_228 + uVar12) * *(int *)(*piVar4 + 0x80)
                          + 0x10);
        }
        iStack_98 = *piVar7;
        iStack_94 = piVar7[1];
        iStack_90 = piVar7[2];
        iStack_8c = piVar7[3];
        uStack_88 = *(undefined8 *)(piVar7 + 4);
        if (!bVar13) {
          piVar7 = piVar5;
        }
        if (bVar13 || piVar7 == (int *)0x0) goto LAB_0003d1ce;
        if ((uint)piVar7[3] <= uVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        piVar7 = piVar5 + uVar12 * 6 + 4;
        iStack_b0 = *piVar7;
        iStack_ac = piVar7[1];
        iStack_a8 = piVar7[2];
        iStack_a4 = piVar7[3];
        uStack_a0 = *(undefined8 *)(piVar7 + 4);
        if (iVar3 == 0) goto LAB_0003d1ce;
        if (*(uint *)(iVar3 + 0xc) <= uStack_228) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar9 = (undefined4 *)(iVar3 + 0x10 + uStack_228 * 0x18);
        uStack_c8 = *puVar9;
        iStack_c4 = puVar9[1];
        iStack_c0 = puVar9[2];
        iStack_bc = puVar9[3];
        uStack_b8 = *(undefined8 *)(puVar9 + 4);
        if (piVar8 == (int *)0x0) goto LAB_0003d1ce;
        UnityEngine.Transform::get_localPosition(auStack_140,piVar8,0);
        uVar2 = uStack_138;
        UnityEngine.Bounds::get_extents(auStack_14c,&iStack_98,0);
        uVar16 = (undefined4)((ulonglong)unaff_d12 >> 0x20);
        uVar21 = CONCAT44(uVar16,auStack_14c[0]);
        UnityEngine.Bounds::get_center(auStack_158,&iStack_98,0);
        uVar18 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
        uVar24 = CONCAT44(uVar18,auStack_158[0]);
        UnityEngine.Bounds::get_min(auStack_164,&iStack_98,0);
        uVar19 = (undefined4)((ulonglong)unaff_d14 >> 0x20);
        uVar23 = CONCAT44(uVar19,auStack_164[0]);
        UnityEngine.Bounds::get_min(auStack_170,&iStack_b0,0);
        uVar21 = FloatVectorAdd(uVar15,uVar21,2);
        uVar23 = FloatVectorSub(uVar23,CONCAT44(extraout_s1,auStack_170[0]),2,0x20);
        uVar21 = FloatVectorSub(uVar21,uVar24,2,0x20);
        uVar24 = FloatVectorAdd(uVar23,CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x18)),2);
        uVar21 = FloatVectorAdd(uVar21,uVar24,2);
        uVar14 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        uVar20 = (undefined4)((ulonglong)unaff_d15 >> 0x20);
        if (*(int *)(param_1 + 0x14) == 0) {
          UnityEngine.Bounds::get_extents(auStack_17c,&iStack_98,0);
          uVar17 = CONCAT44(uVar18,uStack_178);
          UnityEngine.Bounds::get_center(auStack_188,&iStack_98,0);
          uVar23 = CONCAT44(uVar16,uStack_184);
          UnityEngine.Bounds::get_max(auStack_194,&iStack_98,0);
          unaff_d14 = CONCAT44(uVar19,uStack_190);
          UnityEngine.Bounds::get_min(auStack_1a0,&iStack_98,0);
          unaff_d15 = CONCAT44(uVar20,uStack_19c);
          UnityEngine.Bounds::get_max(auStack_1ac,&uStack_c8,0);
          uVar24 = CONCAT44(uVar14,uStack_1a8);
          UnityEngine.Bounds::get_min(auStack_1b8,&uStack_c8,0);
          uVar25 = FloatVectorSub(unaff_d14,unaff_d15,2,0x20);
          uVar22 = FloatVectorNeg(uVar26,2,2);
          uVar25 = FloatVectorSub(uVar25,uVar24,2,0x20);
          uVar22 = FloatVectorSub(uVar22,uVar17,2,0x20);
          uVar25 = FloatVectorAdd(uVar25,CONCAT44(extraout_s1_01,uStack_1b4),2);
          uVar23 = FloatVectorSub(uVar22,uVar23,2,0x20);
          uVar22 = FloatVectorMult(uVar25,0x3f0000003f000000,2,0x20);
          uVar22 = FloatVectorSub(uVar22,CONCAT44(extraout_s1_01,*(undefined4 *)(param_1 + 0x1c)),2,
                                  0x20);
          uVar23 = FloatVectorAdd(uVar23,uVar22,2);
        }
        else {
          UnityEngine.Bounds::get_extents(auStack_1c4,&iStack_98,0);
          uVar17 = CONCAT44(uVar18,uStack_1c0);
          UnityEngine.Bounds::get_center(auStack_1d0,&iStack_98,0);
          uVar23 = CONCAT44(uVar16,uStack_1cc);
          UnityEngine.Bounds::get_max(auStack_1dc,&iStack_98,0);
          uVar24 = CONCAT44(uVar14,uStack_1d8);
          UnityEngine.Bounds::get_min(auStack_1e8,&iStack_98,0);
          unaff_d14 = CONCAT44(uVar19,uStack_1e4);
          UnityEngine.Bounds::get_max(auStack_1f4,&uStack_c8,0);
          unaff_d15 = CONCAT44(uVar20,uStack_1f0);
          UnityEngine.Bounds::get_min(auStack_200,&uStack_c8,0);
          uVar22 = FloatVectorSub(uVar24,unaff_d14,2,0x20);
          uVar25 = FloatVectorAdd(uVar26,uVar17,2);
          uVar22 = FloatVectorSub(uVar22,unaff_d15,2,0x20);
          uVar25 = FloatVectorSub(uVar25,uVar23,2,0x20);
          uVar23 = FloatVectorAdd(uVar22,CONCAT44(extraout_s1_00,uStack_1fc),2);
          uVar23 = FloatVectorMult(uVar23,0x3f0000003f000000,2,0x20);
          uVar23 = FloatVectorSub(uVar23,CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x1c)),2,
                                  0x20);
          uVar23 = FloatVectorAdd(uVar25,uVar23,2);
        }
        UnityEngine.Bounds::get_max(auStack_20c,&iStack_b0,0);
        unaff_d8 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),auStack_20c[0]);
        UnityEngine.Bounds::get_min(auStack_218,&iStack_b0,0);
        unaff_d12 = CONCAT44((int)((ulonglong)uVar23 >> 0x20),*(undefined4 *)(param_1 + 0x18));
        unaff_d13 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),auStack_218[0]);
        UnityEngine.Transform::set_localPosition(piVar8,(int)uVar21,(int)uVar23,uVar2,0);
        uVar21 = FloatVectorSub(unaff_d8,unaff_d13,2,0x20);
        uVar24 = FloatVectorAdd(unaff_d12,unaff_d12,2);
        uVar12 = uVar12 + 1;
        uVar21 = FloatVectorAdd(uVar21,uVar24,2);
        uVar15 = FloatVectorAdd(uVar15,uVar21,2);
        if ((*(int *)(param_1 + 0x10) <= (int)uVar12) && (0 < *(int *)(param_1 + 0x10))) {
          uVar12 = 0;
          UnityEngine.Bounds::get_size(auStack_224,&uStack_c8,0);
          uVar21 = CONCAT44(extraout_s1_02,*(undefined4 *)(param_1 + 0x1c));
          uVar15 = 0;
          uVar21 = FloatVectorAdd(uVar21,uVar21,2);
          uStack_228 = uStack_228 + 1;
          uVar21 = FloatVectorAdd(CONCAT44(extraout_s3,uStack_220),uVar21,2);
          uVar26 = FloatVectorAdd(uVar26,uVar21,2);
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar11);
    }
    return;
  }
LAB_0003d1ce:
  func_0x00e899f0();
  NGUIMath::CalculateRelativeWidgetBounds();
  return;
}



// void UITable__Reposition (UITable_o* __this, const MethodInfo* method);
// RVA 0x391e4

void UITable::Reposition(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    if (*(char *)(param_1 + 0x30) == '\0') {
      *(undefined1 *)(param_1 + 0x22) = 1;
      return;
    }
    uVar1 = UnityEngine.Component::get_transform(param_1,0);
    if (*(int *)(param_1 + 0x34) != 0) {
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),0x17);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                (*(undefined4 *)((int)register0x00000054 + -0x1c));
      unaff_r6 = get_children(param_1);
      if (unaff_r6 != 0) {
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),0x14,unaff_r6);
        iVar2 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                          (*(undefined4 *)((int)register0x00000054 + -0x1c));
        if (0 < iVar2) {
          RepositionVariableSize(param_1,unaff_r6);
        }
        iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x2c),0,0);
        if (iVar2 == 1) {
          if (*(int *)(param_1 + 0x2c) != 0) {
            UIDraggablePanel::UpdateScrollbars(*(int *)(param_1 + 0x2c),1);
            if (*(int *)(param_1 + 0x2c) != 0) {
              UIDraggablePanel::RestrictWithinBounds(*(int *)(param_1 + 0x2c),1);
              goto LAB_0003d28a;
            }
          }
        }
        else {
          iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x28),0,0);
          if (iVar2 != 1) {
LAB_0003d28a:
            if (*(int *)(param_1 + 0x24) == 0) {
              return;
            }
            UITable.OnReposition::Invoke(*(int *)(param_1 + 0x24),0);
            return;
          }
          if (*(int *)(param_1 + 0x28) != 0) {
            UIPanel::ConstrainTargetToBounds(*(int *)(param_1 + 0x28),uVar1,1,0);
            goto LAB_0003d28a;
          }
        }
      }
    }
    iVar2 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0x3d29d;
    *(undefined1 **)((int)register0x00000054 + -0x24) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x28) = uVar1;
    *(int *)((int)register0x00000054 + -0x2c) = param_1;
    if (cRam0141bfa4 == '\0') {
      uVar1 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
      uVar1 = func_0x00e8e864(0x80000069);
      *(undefined4 *)PTR_DAT_0127c7c8 = uVar1;
      uVar1 = func_0x00e8e864(0x80000064);
      *(undefined4 *)PTR_DAT_0127c7c4 = uVar1;
      cRam0141bfa4 = '\x01';
    }
    *(undefined1 *)(iVar2 + 0x30) = 1;
    if (*(char *)(iVar2 + 0x23) != '\0') {
      uVar1 = UnityEngine.Component::get_gameObject(iVar2,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar1 = NGUITools::FindInParents<UIInput>(0,uVar1,*(undefined4 *)PTR_DAT_0127c7c8);
      *(undefined4 *)(iVar2 + 0x28) = uVar1;
      uVar1 = UnityEngine.Component::get_gameObject(iVar2,0);
      uVar1 = NGUITools::FindInParents<UIInput>(0,uVar1,*(undefined4 *)PTR_DAT_0127c7c4);
      *(undefined4 *)(iVar2 + 0x2c) = uVar1;
    }
    unaff_r4 = *(int *)((int)register0x00000054 + -0x2c);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x28);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x24);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x20);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
    param_1 = iVar2;
  } while( true );
}



// void UITable__Start (UITable_o* __this, const MethodInfo* method);
// RVA 0x3929c

void UITable::Start(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r5;
  int iVar4;
  int unaff_r6;
  undefined1 *unaff_r7;
  undefined4 unaff_lr;
  int *piVar5;
  
  do {
    iVar1 = param_1;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    piVar5 = (int *)((int)register0x00000054 + -0xc);
    *piVar5 = unaff_r5;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    if (cRam0141bfa4 == '\0') {
      uVar2 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
      uVar2 = func_0x00e8e864(0x80000069);
      *(undefined4 *)PTR_DAT_0127c7c8 = uVar2;
      uVar2 = func_0x00e8e864(0x80000064);
      *(undefined4 *)PTR_DAT_0127c7c4 = uVar2;
      cRam0141bfa4 = '\x01';
    }
    *(undefined1 *)(iVar1 + 0x30) = 1;
    if (*(char *)(iVar1 + 0x23) != '\0') {
      uVar2 = UnityEngine.Component::get_gameObject(iVar1,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = NGUITools::FindInParents<UIInput>(0,uVar2,*(undefined4 *)PTR_DAT_0127c7c8);
      *(undefined4 *)(iVar1 + 0x28) = uVar2;
      uVar2 = UnityEngine.Component::get_gameObject(iVar1,0);
      uVar2 = NGUITools::FindInParents<UIInput>(0,uVar2,*(undefined4 *)PTR_DAT_0127c7c4);
      *(undefined4 *)(iVar1 + 0x2c) = uVar2;
    }
    iVar3 = *(int *)((int)register0x00000054 + -0x10);
    iVar4 = *piVar5;
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *piVar5 = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = iVar4;
    *(int *)((int)register0x00000054 + -0x14) = iVar3;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    if (*(char *)(iVar1 + 0x30) == '\0') {
      *(undefined1 *)(iVar1 + 0x22) = 1;
      return;
    }
    unaff_r5 = UnityEngine.Component::get_transform(iVar1,0);
    if (*(int *)(iVar1 + 0x34) != 0) {
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),0x17);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                (*(undefined4 *)((int)register0x00000054 + -0x1c));
      unaff_r6 = get_children(iVar1);
      if (unaff_r6 != 0) {
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),0x14,unaff_r6);
        iVar3 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                          (*(undefined4 *)((int)register0x00000054 + -0x1c));
        if (0 < iVar3) {
          RepositionVariableSize(iVar1,unaff_r6);
        }
        iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 0x2c),0,0);
        if (iVar3 == 1) {
          if (*(int *)(iVar1 + 0x2c) != 0) {
            UIDraggablePanel::UpdateScrollbars(*(int *)(iVar1 + 0x2c),1);
            if (*(int *)(iVar1 + 0x2c) != 0) {
              UIDraggablePanel::RestrictWithinBounds(*(int *)(iVar1 + 0x2c),1);
LAB_0003d28a:
              if (*(int *)(iVar1 + 0x24) != 0) {
                UITable.OnReposition::Invoke(*(int *)(iVar1 + 0x24),0);
              }
              return;
            }
          }
        }
        else {
          iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 0x28),0,0);
          if (iVar3 != 1) goto LAB_0003d28a;
          if (*(int *)(iVar1 + 0x28) != 0) {
            UIPanel::ConstrainTargetToBounds(*(int *)(iVar1 + 0x28),unaff_r5,1,0);
            goto LAB_0003d28a;
          }
        }
      }
    }
    unaff_lr = 0x3d29d;
    param_1 = func_0x00e899f0();
    unaff_r4 = iVar1;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
  } while( true );
}



// void UITable__LateUpdate (UITable_o* __this, const MethodInfo* method);
// RVA 0x39374

void UITable::LateUpdate(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (*(char *)(param_1 + 0x22) == '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0x22) = 0;
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    if (*(char *)(param_1 + 0x30) == '\0') {
      *(undefined1 *)(param_1 + 0x22) = 1;
      return;
    }
    uVar1 = UnityEngine.Component::get_transform(param_1,0);
    if (*(int *)(param_1 + 0x34) != 0) {
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),0x17);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                (*(undefined4 *)((int)register0x00000054 + -0x1c));
      unaff_r6 = get_children(param_1);
      if (unaff_r6 != 0) {
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),0x14,unaff_r6);
        iVar2 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                          (*(undefined4 *)((int)register0x00000054 + -0x1c));
        if (0 < iVar2) {
          RepositionVariableSize(param_1,unaff_r6);
        }
        iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x2c),0,0);
        if (iVar2 == 1) {
          if (*(int *)(param_1 + 0x2c) != 0) {
            UIDraggablePanel::UpdateScrollbars(*(int *)(param_1 + 0x2c),1);
            if (*(int *)(param_1 + 0x2c) != 0) {
              UIDraggablePanel::RestrictWithinBounds(*(int *)(param_1 + 0x2c),1);
              goto LAB_0003d28a;
            }
          }
        }
        else {
          iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x28),0,0);
          if (iVar2 != 1) {
LAB_0003d28a:
            if (*(int *)(param_1 + 0x24) == 0) {
              return;
            }
            UITable.OnReposition::Invoke(*(int *)(param_1 + 0x24),0);
            return;
          }
          if (*(int *)(param_1 + 0x28) != 0) {
            UIPanel::ConstrainTargetToBounds(*(int *)(param_1 + 0x28),uVar1,1,0);
            goto LAB_0003d28a;
          }
        }
      }
    }
    iVar2 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0x3d29d;
    *(undefined1 **)((int)register0x00000054 + -0x24) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x28) = uVar1;
    *(int *)((int)register0x00000054 + -0x2c) = param_1;
    if (cRam0141bfa4 == '\0') {
      uVar1 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
      uVar1 = func_0x00e8e864(0x80000069);
      *(undefined4 *)PTR_DAT_0127c7c8 = uVar1;
      uVar1 = func_0x00e8e864(0x80000064);
      *(undefined4 *)PTR_DAT_0127c7c4 = uVar1;
      cRam0141bfa4 = '\x01';
    }
    *(undefined1 *)(iVar2 + 0x30) = 1;
    if (*(char *)(iVar2 + 0x23) != '\0') {
      uVar1 = UnityEngine.Component::get_gameObject(iVar2,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar1 = NGUITools::FindInParents<UIInput>(0,uVar1,*(undefined4 *)PTR_DAT_0127c7c8);
      *(undefined4 *)(iVar2 + 0x28) = uVar1;
      uVar1 = UnityEngine.Component::get_gameObject(iVar2,0);
      uVar1 = NGUITools::FindInParents<UIInput>(0,uVar1,*(undefined4 *)PTR_DAT_0127c7c4);
      *(undefined4 *)(iVar2 + 0x2c) = uVar1;
    }
    unaff_r4 = *(int *)((int)register0x00000054 + -0x2c);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x28);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x24);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x20);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
    param_1 = iVar2;
  } while( true );
}



