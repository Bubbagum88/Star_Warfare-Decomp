// UIDragCamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIDragCamera___ctor (UIDragCamera_o* __this, const MethodInfo* method);
// RVA 0x2dddc

void UIDragCamera::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void UIDragCamera__Awake (UIDragCamera_o* __this, const MethodInfo* method);
// RVA 0x2ddec

/* WARNING: Instruction at (ram,0x0003506c) overlaps instruction at (ram,0x0003506a)
    */
/* WARNING: Removing unreachable block (ram,0x000348bc) */
/* WARNING: Removing unreachable block (ram,0x000348c2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 * UIDragCamera::Awake(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  uint uVar8;
  float fVar9;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r2_01;
  undefined4 *extraout_r2_02;
  undefined4 *puVar10;
  undefined4 *extraout_r3;
  undefined4 extraout_r3_00;
  undefined *puVar11;
  char *pcVar12;
  undefined4 uVar13;
  char *pcVar14;
  byte *pbVar15;
  undefined4 *puVar16;
  undefined4 unaff_r10;
  int unaff_r11;
  char **ppcVar17;
  char cVar18;
  float extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 in_q4 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined8 unaff_d11;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined1 auStack_33c [8];
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined8 uStack_32c;
  undefined4 *puStack_324;
  undefined4 uStack_320;
  int iStack_31c;
  int iStack_318;
  undefined8 *puStack_314;
  uint uStack_310;
  int *****pppppiStack_30c;
  undefined4 uStack_308;
  float fStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined1 auStack_2f0 [8];
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined8 uStack_294;
  undefined4 *puStack_28c;
  undefined4 uStack_288;
  int iStack_284;
  char *pcStack_280;
  int iStack_27c;
  int ****ppppiStack_278;
  undefined4 uStack_274;
  int iStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined8 *puStack_250;
  char *pcStack_24c;
  int iStack_248;
  char *pcStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  uint uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined8 uStack_228;
  undefined4 uStack_220;
  undefined8 uStack_21c;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  int iStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined8 uStack_1f8;
  undefined4 uStack_1f0;
  undefined8 uStack_1ec;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined8 uStack_1c8;
  undefined4 uStack_1c0;
  undefined8 uStack_1bc;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined8 uStack_198;
  undefined4 uStack_190;
  undefined8 uStack_18c;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  char *pcStack_158;
  int iStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined8 uStack_114;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 *puStack_104;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 uStack_c0;
  char *pcStack_bc;
  undefined4 in_stack_ffffff48;
  undefined4 in_stack_ffffff4c;
  char *apcStack_b0 [2];
  int iStack_a8;
  int ***pppiStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int **ppiStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  byte *pbStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 in_stack_ffffffa0;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined8 uStack_34;
  undefined4 uStack_2c;
  undefined4 in_stack_ffffffd8;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141be54 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e864(0x8000006a);
    *(undefined4 *)PTR_DAT_0127c688 = uVar2;
    uVar2 = func_0x00e8e864(0x8000006b);
    *(undefined4 *)PTR_DAT_0127c700 = uVar2;
    uVar2 = func_0x00e8e864(0x8000006c);
    *(undefined4 *)PTR_DAT_0127c7c0 = uVar2;
    cRam0141be54 = '\x01';
  }
  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x28),0,0);
  puVar4 = (undefined8 *)UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x24),0,0);
  if (iVar3 != 1) {
    if (puVar4 != (undefined8 *)0x1) {
      return puVar4;
    }
    uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar4 = (undefined8 *)
             NGUITools::FindInParents<UIInput>(0,uVar2,*(undefined4 *)PTR_DAT_0127c7c0);
    *(undefined8 **)(param_1 + 0x24) = puVar4;
    return puVar4;
  }
  if (puVar4 != (undefined8 *)0x1) goto LAB_00031ecc;
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar2 = UnityEngine.Component::GetComponent<GUILayer>
                      (*(int *)(param_1 + 0x28),*(undefined4 *)PTR_DAT_0127c688);
    *(undefined4 *)(param_1 + 0x24) = uVar2;
    iVar3 = UnityEngine.Object::op_Equality(0,uVar2,0,0);
    if (iVar3 != 1) {
LAB_00031ecc:
      *(undefined4 *)(param_1 + 0x28) = 0;
      return (undefined8 *)0x0;
    }
    if ((*(int *)(param_1 + 0x28) != 0) &&
       (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x28),0), iVar3 != 0)) {
      uVar2 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                        (iVar3,*(undefined4 *)PTR_DAT_0127c700);
      *(undefined4 *)(param_1 + 0x24) = uVar2;
      goto LAB_00031ecc;
    }
  }
  uVar26 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar26 >> 0x20);
  iVar3 = (int)uVar26;
  iStack_14 = 0x31f23;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141be58 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141be58 = '\x01';
  }
  puVar4 = (undefined8 *)UnityEngine.Behaviour::get_enabled(iVar3,0);
  if (puVar4 != (undefined8 *)0x1) {
    return puVar4;
  }
  uVar2 = UnityEngine.Component::get_gameObject(iVar3,0);
  iVar5 = *(int *)PTR_DAT_0127c7d4;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    iVar5 = func_0x00e97f1c();
  }
  puVar4 = (undefined8 *)NGUITools::GetActive(iVar5,uVar2);
  if (puVar4 != (undefined8 *)0x1) {
    return puVar4;
  }
  puVar4 = (undefined8 *)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x24),0,0);
  if (puVar4 != (undefined8 *)0x1) {
    return puVar4;
  }
  iVar3 = *(int *)(iVar3 + 0x24);
  if (iVar3 == 0) {
    puVar4 = (undefined8 *)func_0x00e899f0();
    return puVar4;
  }
  if (cRam0141be94 == '\0') {
    uVar2 = func_0x00e8e864(0x8000006d);
    *(undefined4 *)PTR_DAT_0127c670 = uVar2;
    cRam0141be94 = '\x01';
  }
  if (iVar6 == 1) {
    *(undefined1 *)(iVar3 + 0x74) = 0;
  }
  uVar27 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x24),0,0);
  if ((undefined8 *)uVar27 != (undefined8 *)0x1) {
    return (undefined8 *)uVar27;
  }
  *(char *)(iVar3 + 0x48) = (char)((ulonglong)uVar26 >> 0x20);
  if (iVar6 == 0) {
    if (*(undefined8 **)(iVar3 + 0x34) != (undefined8 *)0x2) {
      return *(undefined8 **)(iVar3 + 0x34);
    }
    uStack_34 = 0;
    uStack_2c = 0;
    iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x44),0,0);
    if (iVar6 != 1) {
      return (undefined8 *)0x0;
    }
    iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x24),0,0);
    if (iVar6 != 1) {
      return (undefined8 *)0x0;
    }
    UIDraggableCamera::CalculateConstrainOffset(&uStack_40,iVar3);
    uStack_2c = uStack_38;
    uStack_34._0_4_ = uStack_40;
    uStack_34._4_4_ = iStack_3c;
    uVar2 = 0;
    fVar9 = (float)UnityEngine.Vector3::get_magnitude(&uStack_34,0);
    if (fVar9 <= 0.0) {
      return (undefined8 *)0x0;
    }
    uVar13 = UnityEngine.Component::get_gameObject(iVar3,0);
    if (*(int *)(iVar3 + 0x44) != 0) {
      UnityEngine.Transform::get_position(&uStack_64,*(int *)(iVar3 + 0x44),0);
      uVar2 = uStack_2c;
      uStack_80 = (undefined4)uStack_34;
      iStack_7c = uStack_34._4_4_;
      uStack_78 = uStack_2c;
      uStack_74 = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_70,0,uStack_64,in_stack_ffffffa0);
      uStack_84 = uStack_68;
      uStack_80 = 0x41500000;
      iVar6 = SpringPosition::Begin(uStack_68,uVar13,uStack_70,pbStack_6c);
      iVar3 = uStack_34._4_4_;
      if (iVar6 != 0) {
        *(undefined2 *)(iVar6 + 0x34) = 0x101;
        return (undefined8 *)0x1;
      }
    }
    func_0x00e899f0();
    uStack_88 = 0x3495d;
    uStack_9c = 0;
    pcVar12 = &cRam0141c130;
    iStack_98 = iVar3;
    uStack_94 = uVar13;
    uStack_90 = uVar2;
    ppiStack_8c = &piStack_18;
    if (cRam0141c130 == '\0') {
      uVar2 = func_0x00e8e864(0x800000c1);
      *(undefined4 *)PTR_DAT_0127c720 = uVar2;
      uVar2 = func_0x00e8e864(0x800000c2);
      *(undefined4 *)PTR_DAT_0127c6fc = uVar2;
      cRam0141c130 = '\x01';
    }
    if (extraout_r1 != 0) {
      puVar4 = (undefined8 *)
               UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         (extraout_r1,*(undefined4 *)PTR_DAT_0127c720);
      iVar3 = UnityEngine.Object::op_Equality(0,puVar4,0,0);
      if (iVar3 == 1) {
        puVar4 = (undefined8 *)
                 UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                           (extraout_r1,*(undefined4 *)PTR_DAT_0127c6fc);
      }
      pcVar12 = (char *)0x0;
      if (puVar4 != (undefined8 *)0x0) {
        *(undefined4 *)((int)puVar4 + 0x24) = extraout_r2_00;
        *(undefined4 **)(puVar4 + 5) = extraout_r3;
        *(undefined4 *)((int)puVar4 + 0x2c) = uStack_84;
        *(undefined4 *)(puVar4 + 6) = uStack_80;
        *(undefined4 *)(puVar4 + 8) = 0;
        iVar3 = UnityEngine.Behaviour::get_enabled(uStack_80,puVar4,0);
        if (iVar3 == 0) {
          *(undefined4 *)(puVar4 + 9) = 0;
          UnityEngine.Behaviour::set_enabled(puVar4,1,0);
        }
        return puVar4;
      }
    }
    puStack_250 = (undefined8 *)func_0x00e899f0();
    uStack_a0 = 0x34a2b;
    uStack_100 = in_q4._0_8_;
    uStack_f8 = in_q4._8_8_;
    pcVar14 = &cRam0141c00c;
    apcStack_b0[0] = pcVar12;
    iStack_a8 = extraout_r1;
    pppiStack_a4 = &ppiStack_8c;
    if (cRam0141c00c == '\0') {
      uVar2 = func_0x00e8e864(0x8000009b);
      *(undefined4 *)PTR_DAT_0127c6ac = uVar2;
      cRam0141c00c = '\x01';
    }
    auVar21 = (undefined1  [16])0x0;
    uStack_114 = 0;
    uStack_120 = 0;
    uStack_138 = 0;
    uStack_130 = 0;
    uStack_124 = 0;
    uStack_10c = 0;
    uStack_118 = 0;
    uStack_128 = 0;
    iVar6 = extraout_r2_01;
    iVar3 = extraout_r1;
    puVar16 = extraout_r3;
    if ((extraout_r2_01 != 0) &&
       (pcVar14 = (char *)UnityEngine.Component::GetComponentsInChildren<Renderer>
                                    (extraout_r2_01,*(undefined4 *)PTR_DAT_0127c6ac),
       pcStack_244 = pcVar14, pcVar14 != (char *)0x0)) {
      if (*(int *)(pcVar14 + 0xc) == 0) {
        UnityEngine.Transform::get_position(&uStack_144,extraout_r2_01,0);
        UnityEngine.Vector3::get_zero(&uStack_150,0,0);
        *puStack_250 = auVar21._0_8_;
        puStack_250[1] = auVar21._8_8_;
        *(undefined4 *)(puStack_250 + 2) = 0;
        *(undefined4 *)((int)puStack_250 + 0x14) = 0;
        iStack_270 = uStack_150;
        uStack_26c = uStack_14c;
        uStack_268 = uStack_148;
        uStack_264 = 0;
        puStack_250 = (undefined8 *)
                      UnityEngine.Bounds::_ctor(puStack_250,uStack_144,uStack_140,uStack_13c);
      }
      else {
        unaff_r10 = 0;
        iStack_270 = 0;
        UnityEngine.Vector3::_ctor(&uStack_114,0x7f7fffff,0x7f7fffff,0x7f7fffff);
        iStack_270 = 0;
        UnityEngine.Vector3::_ctor(&uStack_120,0xff7fffff,0xff7fffff,0xff7fffff);
        iStack_248 = *(int *)(pcVar14 + 0xc);
        if (0 < iStack_248) {
          pcStack_24c = pcVar14 + 0x10;
          auVar21._0_8_ = 0x3f0000003f000000;
          uVar8 = 0;
          do {
            if (*(uint *)(pcVar14 + 0xc) <= uVar8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar6 = *(int *)(pcStack_24c + uVar8 * 4);
            uStack_238 = uVar8;
            if (iVar6 == 0) goto LAB_00034e58;
            func_0x00e97d5c(&uStack_108,0xc,iVar6);
            (*(code *)*puStack_104)(&pcStack_158,uStack_108);
            iVar3 = iStack_154;
            pcVar14 = pcStack_158;
            UIWidget::get_pivotOffset(&uStack_160,iVar6);
            auVar22._12_4_ = auVar21._12_4_;
            auVar22._0_8_ = auVar21._0_8_;
            auVar22._8_4_ = uStack_160;
            uVar2 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
            uVar26 = CONCAT44(uVar2,uStack_15c);
            iStack_270 = 0x3f000000;
            uStack_26c = 0;
            UnityEngine.Vector2::op_Multiply(&uStack_168,0,pcVar14,iVar3);
            auVar21._0_8_ = auVar22._0_8_;
            uVar27 = FloatVectorAdd(auVar22._8_8_,auVar21._0_8_,2);
            auVar21._12_4_ = auVar22._12_4_;
            auVar21._8_4_ = uStack_168;
            uVar25 = FloatVectorAdd(uVar26,0xbf000000bf000000,2);
            unaff_d11 = CONCAT44(uVar2,uStack_164);
            uVar26 = FloatVectorMult(CONCAT44(pcVar14,pcVar14),uVar27,2,0x20);
            uVar25 = FloatVectorMult(CONCAT44(iVar3,iVar3),uVar25,2,0x20);
            uVar24 = FloatVectorSub(uVar26,auVar21._8_8_,2,0x20);
            uVar27 = FloatVectorSub(uVar25,unaff_d11,2,0x20);
            unaff_r11 = UIWidget::get_cachedTransform(iVar6);
            puVar16 = (undefined4 *)uVar24;
            uStack_23c = (undefined4)uVar27;
            uStack_170 = 0;
            uStack_174 = 0;
            uStack_16c = 0;
            iStack_270 = 0;
            UnityEngine.Vector3::_ctor(&uStack_174,puVar16,uStack_23c,0);
            if (unaff_r11 == 0) goto LAB_00034e58;
            iStack_270 = uStack_16c;
            uStack_26c = 0;
            UnityEngine.Transform::TransformPoint(&uStack_180,unaff_r11,uStack_174,uStack_170);
            uVar1 = uStack_178;
            uVar13 = uStack_17c;
            uVar2 = uStack_180;
            iStack_270 = uStack_178;
            uStack_26c = (undefined4)uStack_120;
            uStack_268 = uStack_120._4_4_;
            uStack_264 = uStack_118;
            uStack_260 = 0;
            UnityEngine.Vector3::Max(&uStack_18c,0,uStack_180,uStack_17c);
            uStack_118 = uStack_184;
            uStack_120 = uStack_18c;
            iStack_270 = uVar1;
            uStack_26c = (undefined4)uStack_114;
            uStack_268 = uStack_114._4_4_;
            uStack_264 = uStack_10c;
            uStack_260 = 0;
            UnityEngine.Vector3::Min(&uStack_198,0,uVar2,uVar13);
            uVar27 = FloatVectorAdd(uVar25,unaff_d11,2);
            uStack_10c = uStack_190;
            uStack_1a0 = 0;
            uStack_1a4 = 0;
            uStack_240 = (undefined4)uVar27;
            uStack_114 = uStack_198;
            uStack_19c = 0;
            iStack_270 = 0;
            UnityEngine.Vector3::_ctor(&uStack_1a4,puVar16,uStack_240,0);
            iStack_270 = uStack_19c;
            uStack_26c = 0;
            UnityEngine.Transform::TransformPoint(&uStack_1b0,unaff_r11,uStack_1a4,uStack_1a0);
            uVar1 = uStack_1a8;
            uVar13 = uStack_1ac;
            uVar2 = uStack_1b0;
            iStack_270 = uStack_1a8;
            uStack_26c = (undefined4)uStack_120;
            uStack_268 = uStack_120._4_4_;
            uStack_264 = uStack_118;
            uStack_260 = 0;
            UnityEngine.Vector3::Max(&uStack_1bc,0,uStack_1b0,uStack_1ac);
            uStack_118 = uStack_1b4;
            uStack_120 = uStack_1bc;
            iStack_270 = uVar1;
            uStack_26c = (undefined4)uStack_114;
            uStack_268 = uStack_114._4_4_;
            uStack_264 = uStack_10c;
            uStack_260 = 0;
            UnityEngine.Vector3::Min(&uStack_1c8,0,uVar2,uVar13);
            uVar26 = FloatVectorAdd(uVar26,auVar21._8_8_,2);
            uStack_10c = uStack_1c0;
            uStack_1d0 = 0;
            uStack_1d4 = 0;
            uStack_114 = uStack_1c8;
            uStack_1cc = 0;
            iStack_270 = 0;
            UnityEngine.Vector3::_ctor(&uStack_1d4,(int)uVar26,uStack_23c,0);
            iStack_270 = uStack_1cc;
            uStack_26c = 0;
            UnityEngine.Transform::TransformPoint(&uStack_1e0,unaff_r11,uStack_1d4,uStack_1d0);
            uVar1 = uStack_1d8;
            uVar13 = uStack_1dc;
            uVar2 = uStack_1e0;
            iStack_270 = uStack_1d8;
            uStack_26c = (undefined4)uStack_120;
            uStack_268 = uStack_120._4_4_;
            uStack_264 = uStack_118;
            uStack_260 = 0;
            UnityEngine.Vector3::Max(&uStack_1ec,0,uStack_1e0,uStack_1dc);
            uStack_118 = uStack_1e4;
            uStack_120 = uStack_1ec;
            iStack_270 = uVar1;
            uStack_26c = (undefined4)uStack_114;
            uStack_268 = uStack_114._4_4_;
            uStack_264 = uStack_10c;
            uStack_260 = 0;
            UnityEngine.Vector3::Min(&uStack_1f8,0,uVar2,uVar13);
            uStack_10c = uStack_1f0;
            uStack_200 = 0;
            uStack_204 = 0;
            uStack_114 = uStack_1f8;
            uStack_1fc = 0;
            iStack_270 = 0;
            UnityEngine.Vector3::_ctor(&uStack_204,(int)uVar26,uStack_240,0);
            iStack_270 = uStack_1fc;
            uStack_26c = 0;
            UnityEngine.Transform::TransformPoint(&uStack_210,unaff_r11,uStack_204,uStack_200);
            iVar3 = iStack_208;
            uVar13 = uStack_20c;
            uVar2 = uStack_210;
            iStack_270 = iStack_208;
            uStack_26c = (undefined4)uStack_120;
            uStack_268 = uStack_120._4_4_;
            uStack_264 = uStack_118;
            uStack_260 = 0;
            UnityEngine.Vector3::Max(&uStack_21c,0,uStack_210,uStack_20c);
            puVar16 = &uStack_26c;
            uStack_118 = uStack_214;
            uStack_120 = uStack_21c;
            iStack_270 = iVar3;
            uStack_26c = (undefined4)uStack_114;
            uStack_268 = uStack_114._4_4_;
            uStack_264 = uStack_10c;
            uStack_260 = 0;
            UnityEngine.Vector3::Min(&uStack_228,0,uVar2,uVar13);
            uVar8 = uStack_238 + 1;
            uStack_10c = uStack_220;
            uStack_114 = uStack_228;
            pcVar14 = pcStack_244;
          } while ((int)uVar8 < iStack_248);
        }
        uVar1 = uStack_10c;
        uVar2 = (undefined4)uStack_114;
        uVar13 = uStack_114._4_4_;
        UnityEngine.Vector3::get_zero(&uStack_234,0,0);
        iStack_270 = uStack_234;
        uStack_26c = uStack_230;
        uStack_268 = uStack_22c;
        uStack_264 = 0;
        UnityEngine.Bounds::_ctor(&uStack_138,uVar2,uVar13,uVar1);
        iStack_270 = 0;
        UnityEngine.Bounds::Encapsulate
                  (&uStack_138,(undefined4)uStack_120,uStack_120._4_4_,uStack_118);
        *puStack_250 = uStack_138;
        puStack_250[1] = uStack_130;
        puStack_250[2] = CONCAT44(uStack_124,uStack_128);
      }
      return puStack_250;
    }
LAB_00034e58:
    iVar5 = func_0x00e899f0();
    uStack_274 = 0x34e5d;
    uStack_294 = auVar21._0_8_;
    puStack_28c = puVar16;
    uStack_288 = unaff_r10;
    iStack_284 = iVar6;
    pcStack_280 = pcVar14;
    iStack_27c = iVar3;
    ppppiStack_278 = &pppiStack_a4;
    if (cRam0141bea0 == '\0') {
      uVar2 = func_0x00e8e864(0x8000006d);
      *(undefined4 *)PTR_DAT_0127c670 = uVar2;
      cRam0141bea0 = '\x01';
    }
    uVar2 = IgnoreTimeScale::UpdateRealTimeDelta(iVar5);
    auVar23._8_8_ = auVar21._8_8_;
    auVar23._4_4_ = uVar2;
    auVar23._0_4_ = uVar2;
    if (*(char *)(iVar5 + 0x48) == '\0') {
      puVar4 = (undefined8 *)(iVar5 + 0x4c);
      uVar2 = *(undefined4 *)puVar4;
      unaff_r10 = 0;
      uVar26 = FloatVectorMult(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar5 + 0x6c)),
                               0x41a0000041a00000,2,0x20);
      uVar8 = *(uint *)(iVar5 + 0x50);
      uStack_300 = 0;
      fStack_304 = (float)uVar26;
      UnityEngine.Vector2::op_Multiply
                (fStack_304,&uStack_29c,0,*(undefined4 *)(iVar5 + 0x28),
                 *(undefined4 *)(iVar5 + 0x2c));
      fStack_304 = (float)uStack_29c;
      uStack_300 = uStack_298;
      uStack_2fc = 0;
      uVar2 = UnityEngine.Vector2::op_Addition(&uStack_2a4,0,uVar2,uVar8);
      *(undefined4 *)puVar4 = uStack_2a4;
      *(undefined4 *)(iVar5 + 0x50) = uStack_2a0;
      fStack_304 = auVar23._0_4_;
      uVar2 = NGUIMath::SpringLerp(uVar2,uStack_2a4,*(undefined4 *)(iVar5 + 0x6c),0,0x41a00000);
      *(undefined4 *)(iVar5 + 0x6c) = uVar2;
      uVar26 = UnityEngine.Vector2::get_magnitude(puVar4,0);
      fVar9 = fRam00035054;
      uVar2 = (undefined4)((ulonglong)uVar26 >> 0x20);
      if (fRam00035054 < (float)uVar26) {
        puVar16 = *(undefined4 **)(iVar5 + 0x44);
        if (puVar16 != (undefined4 *)0x0) {
          uVar2 = UnityEngine.Transform::get_localPosition(&uStack_2b0,puVar16,0);
          fStack_304 = auVar23._0_4_;
          NGUIMath::SpringDampen(uVar2,&uStack_2b8,extraout_r1_02,puVar4,0x41100000);
          fStack_304 = 0.0;
          UnityEngine.Vector2::op_Implicit(&uStack_2c4,0,uStack_2b8,uStack_2b4);
          fStack_304 = (float)uStack_2a8;
          uStack_300 = uStack_2c4;
          uStack_2fc = uStack_2c0;
          uStack_2f8 = uStack_2bc;
          uStack_2f4 = 0;
          UnityEngine.Vector3::op_Addition(&uStack_2d0,0,uStack_2b0,uStack_2ac);
          fStack_304 = 0.0;
          UnityEngine.Transform::set_localPosition(puVar16,uStack_2d0,uStack_2cc,uStack_2c8);
          puVar4 = &uStack_2e8;
          NGUIMath::CalculateAbsoluteWidgetBounds
                    (puVar4,extraout_r1_03,*(undefined4 *)(iVar5 + 0x24));
          *(undefined8 *)(iVar5 + 0x54) = uStack_2e8;
          *(undefined8 *)(iVar5 + 0x5c) = uStack_2e0;
          *(undefined8 *)(iVar5 + 100) = uStack_2d8;
          uVar8 = (uint)(*(int *)(iVar5 + 0x34) == 0);
          puVar7 = (undefined8 *)UIDraggableCamera::ConstrainToBounds(iVar5,uVar8);
          if (puVar7 != (undefined8 *)0x0) {
            return puVar7;
          }
          iVar3 = UnityEngine.Component::GetComponent<GUILayer>
                            (iVar5,*(undefined4 *)PTR_DAT_0127c670);
          puVar7 = (undefined8 *)UnityEngine.Object::op_Inequality(0,iVar3,0,0);
          if (puVar7 != (undefined8 *)0x1) {
            return puVar7;
          }
          iVar5 = 0;
          if (iVar3 != 0) {
            puVar4 = (undefined8 *)UnityEngine.Behaviour::set_enabled(iVar3,0,0);
            return puVar4;
          }
        }
LAB_00035050:
        cVar18 = '\0';
        puVar7 = (undefined8 *)func_0x00e899f0();
        puVar10 = extraout_r2_02;
        if (cVar18 == '\0') {
          puVar10 = (undefined4 *)0x0;
        }
        iStack_318 = iVar5 + -0x23;
        uStack_308 = 0x35055;
        uStack_32c = auVar23._0_8_;
        uVar26 = 0x3f8000003f800000;
        uVar27 = FloatVectorMult(CONCAT44(extraout_s3_01,fStack_304),
                                 CONCAT44(extraout_s1_01,_UNK_00035128),2,0x20);
        uVar2 = (int)uVar27;
        if (1.0 < fStack_304) {
          uVar2 = _UNK_00035128;
        }
        puStack_324 = puVar16;
        uStack_320 = unaff_r10;
        iStack_31c = unaff_r11;
        puStack_314 = puVar4;
        uStack_310 = uVar8;
        pppppiStack_30c = &ppppiStack_278;
        iVar3 = UnityEngine.Mathf::RoundToInt(0,uVar2,0);
        UnityEngine.Vector2::get_zero(&uStack_334,0,0);
        uVar27 = FloatVectorMult(CONCAT44(extraout_r3_00,extraout_r3_00),
                                 CONCAT44(extraout_s1_02,_UNK_0003512c),2,0x20);
        if (0 < iVar3) {
          FloatVectorAdd(uVar27,uVar26,2);
          uVar2 = *puVar10;
          uVar13 = puVar10[1];
          do {
            UnityEngine.Vector2::op_Multiply(auStack_33c,0,uVar2,uVar13);
            uVar2 = UnityEngine.Vector2::op_Addition(&uStack_344,0,uStack_334,uStack_330);
            uStack_330 = uStack_340;
            uStack_334 = uStack_344;
            UnityEngine.Vector2::op_Multiply(uVar2,&uStack_34c,0,*puVar10,puVar10[1]);
            iVar3 = iVar3 + -1;
            *puVar10 = uStack_34c;
            puVar10[1] = uStack_348;
            uVar2 = uStack_34c;
            uVar13 = uStack_348;
          } while (iVar3 != 0);
        }
        *(undefined4 *)puVar7 = uStack_334;
        *(undefined4 *)((int)puVar7 + 4) = uStack_330;
        return puVar7;
      }
      *(undefined4 *)(iVar5 + 0x6c) = 0;
    }
    else {
      iVar3 = UnityEngine.Component::GetComponent<GUILayer>(iVar5,*(undefined4 *)PTR_DAT_0127c670);
      uVar8 = 0;
      iVar6 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
      uVar2 = extraout_r1_00;
      fVar9 = extraout_s0;
      if (iVar6 == 1) {
        puVar4 = (undefined8 *)0x0;
        if (iVar3 == 0) goto LAB_00035050;
        fVar9 = (float)UnityEngine.Behaviour::set_enabled(iVar3,0,0);
        uVar2 = extraout_r1_01;
      }
      *(undefined4 *)(iVar5 + 0x6c) = 0;
    }
    fStack_304 = auVar23._0_4_;
    puVar4 = (undefined8 *)NGUIMath::SpringDampen(fVar9,auStack_2f0,uVar2,iVar5 + 0x4c,0x41100000);
    return puVar4;
  }
  NGUIMath::CalculateAbsoluteWidgetBounds
            (&iStack_3c,(int)((ulonglong)uVar27 >> 0x20),*(undefined4 *)(iVar3 + 0x24));
  *(ulonglong *)(iVar3 + 0x54) = CONCAT44(uStack_38,iStack_3c);
  *(undefined8 *)(iVar3 + 0x5c) = uStack_34;
  *(ulonglong *)(iVar3 + 100) = CONCAT44(in_stack_ffffffd8,uStack_2c);
  UnityEngine.Vector2::get_zero(&uStack_44,0,0);
  *(undefined4 *)(iVar3 + 0x50) = uStack_40;
  puVar11 = PTR_DAT_0127c670;
  *(undefined4 *)(iVar3 + 0x4c) = uStack_44;
  *(undefined4 *)(iVar3 + 0x6c) = 0;
  iVar3 = UnityEngine.Component::GetComponent<GUILayer>(iVar3,*(undefined4 *)puVar11);
  puVar4 = (undefined8 *)UnityEngine.Object::op_Inequality(0,iVar3,0,0);
  if (puVar4 != (undefined8 *)0x1) {
    return puVar4;
  }
  if (iVar3 != 0) {
    puVar4 = (undefined8 *)UnityEngine.Behaviour::set_enabled(iVar3,0,0);
    return puVar4;
  }
  uVar26 = func_0x00e899f0();
  pbVar15 = (byte *)((ulonglong)uVar26 >> 0x20);
  iVar3 = (int)uVar26;
  if (cRam0141be5c == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141be5c = '\x01';
  }
  puVar4 = (undefined8 *)UnityEngine.Behaviour::get_enabled(iVar3,0);
  if (puVar4 == (undefined8 *)0x1) {
    uVar2 = UnityEngine.Component::get_gameObject(iVar3,0);
    iVar6 = *(int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      iVar6 = func_0x00e97f1c();
    }
    puVar4 = (undefined8 *)NGUITools::GetActive(iVar6,uVar2);
    if ((puVar4 == (undefined8 *)0x1) &&
       (puVar4 = (undefined8 *)
                 UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x24),0,0),
       puVar4 == (undefined8 *)0x1)) {
      puVar4 = *(undefined8 **)(iVar3 + 0x24);
      if (puVar4 != (undefined8 *)0x0) {
        ppcVar17 = apcStack_b0 + -10;
        if (cRam0141be98 == '\0') {
          uVar2 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
          cRam0141be98 = '\x01';
        }
        puVar11 = PTR_DAT_0127c7fc;
        if ((*(char *)(puVar4 + 7) != '\0') && (*(char *)((int)puVar4 + 0x74) == '\0')) {
          *(undefined1 *)((int)puVar4 + 0x74) = 1;
          return (undefined8 *)0x1;
        }
        iVar3 = *(int *)PTR_DAT_0127c7fc;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar11;
        }
        iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x48);
        uVar2 = extraout_r2;
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 0x34) = 2;
          puVar11 = (undefined *)0x0;
          iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(puVar4 + 0xe),0,0);
          if (iVar3 == 1) {
            if (*(int *)(puVar4 + 0xe) == 0) goto LAB_00032306;
            UIRoot::get_pixelSizeAdjustment(*(int *)(puVar4 + 0xe),0);
            UnityEngine.Vector2::op_Multiply(&pbStack_6c,0,pbVar15,extraout_r2);
            uVar2 = uStack_68;
            pbVar15 = pbStack_6c;
          }
          UnityEngine.Vector2::op_UnaryNegation
                    (&uStack_74,0,*(undefined4 *)(puVar4 + 5),*(undefined4 *)((int)puVar4 + 0x2c));
          UnityEngine.Vector2::Scale(&iStack_7c,0,pbVar15,uVar2);
          iVar3 = *(int *)((int)puVar4 + 0x44);
          puVar11 = (undefined *)0x0;
          if (iVar3 != 0) {
            UnityEngine.Transform::get_localPosition(&uStack_88,iVar3,0);
            UnityEngine.Vector2::op_Implicit(&uStack_94,0,iStack_7c,uStack_78);
            UnityEngine.Vector3::op_Addition(&uStack_a0,0,uStack_88,uStack_84);
            UnityEngine.Transform::set_localPosition(iVar3,uStack_a0,uStack_9c,iStack_98);
            puVar16 = (undefined4 *)((int)puVar4 + 0x4c);
            uVar2 = *puVar16;
            uVar13 = *(undefined4 *)(puVar4 + 10);
            uVar26 = FloatVectorMult(CONCAT44(extraout_s3,*(undefined4 *)((int)puVar4 + 0x3c)),
                                     CONCAT44(extraout_s1,uRam0003230c),2,0x20);
            UnityEngine.Vector2::op_Multiply((int)uVar26,&iStack_a8,0,iStack_7c,uStack_78);
            UnityEngine.Vector2::op_Addition(apcStack_b0,0,uVar2,uVar13);
            UnityEngine.Vector2::Lerp(apcStack_b0 + -2,0,uVar2,uVar13);
            *puVar16 = in_stack_ffffff48;
            *(undefined4 *)(puVar4 + 10) = in_stack_ffffff4c;
            if (*(int *)((int)puVar4 + 0x34) == 2) {
              return (undefined8 *)0x2;
            }
            puVar7 = (undefined8 *)UIDraggableCamera::ConstrainToBounds(puVar4,1);
            if (puVar7 == (undefined8 *)0x1) {
              UnityEngine.Vector2::get_zero(&uStack_c0,0,0);
              *puVar16 = uStack_c0;
              *(char **)(puVar4 + 10) = pcStack_bc;
              *(undefined4 *)((int)puVar4 + 0x6c) = 0;
              return puVar4;
            }
            return puVar7;
          }
        }
LAB_00032306:
        cVar18 = '\0';
        uVar27 = func_0x00e899f0();
        uVar8 = (uint)uVar27;
        uVar26 = CONCAT44(puVar11,uVar2);
        if (cVar18 != '\0') {
          ppcVar17 = apcStack_b0 + -0xf;
          pbVar15 = &bRam0141be60;
          uVar8 = (uint)bRam0141be60;
          uVar26 = uVar27;
        }
        uVar2 = (undefined4)((ulonglong)uVar26 >> 0x20);
        iVar3 = (int)uVar26;
        if (uVar8 == 0) {
          uVar13 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar13;
          *pbVar15 = 1;
        }
        puVar4 = (undefined8 *)UnityEngine.Behaviour::get_enabled(iVar3,0);
        if (puVar4 == (undefined8 *)0x1) {
          uVar13 = UnityEngine.Component::get_gameObject(iVar3,0);
          iVar6 = *(int *)PTR_DAT_0127c7d4;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            iVar6 = func_0x00e97f1c();
          }
          puVar4 = (undefined8 *)NGUITools::GetActive(iVar6,uVar13);
          if (puVar4 != (undefined8 *)0x1) {
            return puVar4;
          }
          puVar4 = (undefined8 *)
                   UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x24),0,0);
          if (puVar4 == (undefined8 *)0x1) {
            iVar3 = *(int *)(iVar3 + 0x24);
            if (iVar3 != 0) {
              ppcVar17[4] = ppcVar17[4];
              ppcVar17[3] = ppcVar17[3];
              ppcVar17[2] = ppcVar17[2];
              ppcVar17[1] = ppcVar17[1];
              *ppcVar17 = *ppcVar17;
              *(undefined8 *)((uint)(ppcVar17 + -4) & 0xfffffff0) = in_q4._0_8_;
              ((undefined8 *)((uint)(ppcVar17 + -4) & 0xfffffff0))[1] = in_q4._8_8_;
              if (cRam0141be9c == '\0') {
                uVar13 = func_0x00e8e7f8(0x37);
                *(undefined4 *)PTR_DAT_0127c7d4 = uVar13;
                cRam0141be9c = '\x01';
              }
              puVar4 = (undefined8 *)UnityEngine.Behaviour::get_enabled(iVar3,0);
              if (puVar4 == (undefined8 *)0x1) {
                uVar13 = UnityEngine.Component::get_gameObject(iVar3,0);
                iVar6 = *(int *)PTR_DAT_0127c7d4;
                if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                  iVar6 = func_0x00e97f1c();
                }
                puVar4 = (undefined8 *)NGUITools::GetActive(iVar6,uVar13);
                if (puVar4 == (undefined8 *)0x1) {
                  auVar19._8_8_ = in_q4._8_8_;
                  auVar19._4_4_ = uVar2;
                  auVar19._0_4_ = uVar2;
                  uVar13 = UnityEngine.Mathf::Sign(0,*(undefined4 *)(iVar3 + 0x6c),0);
                  auVar20._0_8_ = auVar19._0_8_;
                  auVar20._12_4_ = uVar13;
                  auVar20._8_4_ = uVar13;
                  puVar4 = (undefined8 *)UnityEngine.Mathf::Sign(0,uVar2,0);
                  if (auVar20._8_4_ == (float)puVar4) {
                    uVar26 = CONCAT44(puVar4,*(undefined4 *)(iVar3 + 0x6c));
                  }
                  else {
                    uVar26 = 0;
                    *(undefined4 *)(iVar3 + 0x6c) = 0;
                  }
                  uVar27 = FloatVectorMult(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar3 + 0x30)),
                                           auVar20._0_8_,2,0x20);
                  uVar26 = FloatVectorAdd(uVar26,uVar27,2);
                  *(int *)(iVar3 + 0x6c) = (int)uVar26;
                }
              }
              return puVar4;
            }
            puVar4 = (undefined8 *)func_0x00e899f0();
          }
        }
        return puVar4;
      }
      puVar4 = (undefined8 *)func_0x00e899f0();
    }
  }
  return puVar4;
}



// void UIDragCamera__OnPress (UIDragCamera_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x2df24

/* WARNING: Instruction at (ram,0x0003506c) overlaps instruction at (ram,0x0003506a)
    */
/* WARNING: Removing unreachable block (ram,0x000348bc) */
/* WARNING: Removing unreachable block (ram,0x000348c2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 * UIDragCamera::OnPress(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  uint uVar7;
  float fVar8;
  int iVar9;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r2_01;
  undefined4 *extraout_r2_02;
  undefined4 *puVar10;
  undefined4 *extraout_r3;
  undefined4 extraout_r3_00;
  undefined *puVar11;
  char *pcVar12;
  undefined4 uVar13;
  char *pcVar14;
  byte *pbVar15;
  undefined4 *puVar16;
  undefined4 unaff_r10;
  int unaff_r11;
  char **ppcVar17;
  char cVar18;
  float extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 in_q4 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined8 unaff_d11;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined1 auStack_32c [8];
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined8 uStack_31c;
  undefined4 *puStack_314;
  undefined4 uStack_310;
  int iStack_30c;
  int iStack_308;
  undefined8 *puStack_304;
  uint uStack_300;
  int ***pppiStack_2fc;
  undefined4 uStack_2f8;
  float fStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined1 auStack_2e0 [8];
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined8 uStack_284;
  undefined4 *puStack_27c;
  undefined4 uStack_278;
  int iStack_274;
  char *pcStack_270;
  int iStack_26c;
  int **ppiStack_268;
  undefined4 uStack_264;
  int iStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined8 *puStack_240;
  char *pcStack_23c;
  int iStack_238;
  char *pcStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  uint uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined8 uStack_218;
  undefined4 uStack_210;
  undefined8 uStack_20c;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  int iStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined8 uStack_1e8;
  undefined4 uStack_1e0;
  undefined8 uStack_1dc;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined8 uStack_1b8;
  undefined4 uStack_1b0;
  undefined8 uStack_1ac;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined8 uStack_188;
  undefined4 uStack_180;
  undefined8 uStack_17c;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  char *pcStack_148;
  int iStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined8 uStack_104;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_b0;
  char *pcStack_ac;
  undefined4 in_stack_ffffff58;
  undefined4 in_stack_ffffff5c;
  char *apcStack_a0 [2];
  int iStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  byte *pbStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 in_stack_ffffffb0;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined8 uStack_24;
  undefined4 uStack_1c;
  undefined4 in_stack_ffffffe8;
  
  if (cRam0141be58 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141be58 = '\x01';
  }
  puVar3 = (undefined8 *)UnityEngine.Behaviour::get_enabled(param_1,0);
  if (puVar3 != (undefined8 *)0x1) {
    return puVar3;
  }
  uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
  iVar4 = *(int *)PTR_DAT_0127c7d4;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    iVar4 = func_0x00e97f1c();
  }
  puVar3 = (undefined8 *)NGUITools::GetActive(iVar4,uVar2);
  if (puVar3 != (undefined8 *)0x1) {
    return puVar3;
  }
  puVar3 = (undefined8 *)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x24),0,0);
  if (puVar3 != (undefined8 *)0x1) {
    return puVar3;
  }
  iVar4 = *(int *)(param_1 + 0x24);
  if (iVar4 == 0) {
    puVar3 = (undefined8 *)func_0x00e899f0();
    return puVar3;
  }
  if (cRam0141be94 == '\0') {
    uVar2 = func_0x00e8e864(0x8000006d);
    *(undefined4 *)PTR_DAT_0127c670 = uVar2;
    cRam0141be94 = '\x01';
  }
  if (param_2 == 1) {
    *(undefined1 *)(iVar4 + 0x74) = 0;
  }
  uVar26 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x24),0,0);
  if ((undefined8 *)uVar26 != (undefined8 *)0x1) {
    return (undefined8 *)uVar26;
  }
  *(char *)(iVar4 + 0x48) = (char)param_2;
  if (param_2 == 0) {
    if (*(undefined8 **)(iVar4 + 0x34) != (undefined8 *)0x2) {
      return *(undefined8 **)(iVar4 + 0x34);
    }
    uStack_24 = 0;
    uStack_1c = 0;
    iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x44),0,0);
    if (iVar5 != 1) {
      return (undefined8 *)0x0;
    }
    iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x24),0,0);
    if (iVar5 != 1) {
      return (undefined8 *)0x0;
    }
    UIDraggableCamera::CalculateConstrainOffset(&uStack_30,iVar4);
    uStack_1c = uStack_28;
    uStack_24._0_4_ = uStack_30;
    uStack_24._4_4_ = iStack_2c;
    uVar2 = 0;
    fVar8 = (float)UnityEngine.Vector3::get_magnitude(&uStack_24,0);
    if (fVar8 <= 0.0) {
      return (undefined8 *)0x0;
    }
    uVar13 = UnityEngine.Component::get_gameObject(iVar4,0);
    if (*(int *)(iVar4 + 0x44) != 0) {
      UnityEngine.Transform::get_position(&uStack_54,*(int *)(iVar4 + 0x44),0);
      uVar2 = uStack_1c;
      uStack_70 = (undefined4)uStack_24;
      iStack_6c = uStack_24._4_4_;
      uStack_68 = uStack_1c;
      uStack_64 = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_60,0,uStack_54,in_stack_ffffffb0);
      uStack_74 = uStack_58;
      uStack_70 = 0x41500000;
      iVar5 = SpringPosition::Begin(uStack_58,uVar13,uStack_60,pbStack_5c);
      iVar4 = uStack_24._4_4_;
      if (iVar5 != 0) {
        *(undefined2 *)(iVar5 + 0x34) = 0x101;
        return (undefined8 *)0x1;
      }
    }
    func_0x00e899f0();
    uStack_78 = 0x3495d;
    uStack_8c = 0;
    pcVar12 = &cRam0141c130;
    iStack_88 = iVar4;
    uStack_84 = uVar13;
    uStack_80 = uVar2;
    iStack_7c = (int)register0x00000054 + -8;
    if (cRam0141c130 == '\0') {
      uVar2 = func_0x00e8e864(0x800000c1);
      *(undefined4 *)PTR_DAT_0127c720 = uVar2;
      uVar2 = func_0x00e8e864(0x800000c2);
      *(undefined4 *)PTR_DAT_0127c6fc = uVar2;
      cRam0141c130 = '\x01';
    }
    if (extraout_r1 != 0) {
      puVar3 = (undefined8 *)
               UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         (extraout_r1,*(undefined4 *)PTR_DAT_0127c720);
      iVar4 = UnityEngine.Object::op_Equality(0,puVar3,0,0);
      if (iVar4 == 1) {
        puVar3 = (undefined8 *)
                 UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                           (extraout_r1,*(undefined4 *)PTR_DAT_0127c6fc);
      }
      pcVar12 = (char *)0x0;
      if (puVar3 != (undefined8 *)0x0) {
        *(undefined4 *)((int)puVar3 + 0x24) = extraout_r2_00;
        *(undefined4 **)(puVar3 + 5) = extraout_r3;
        *(undefined4 *)((int)puVar3 + 0x2c) = uStack_74;
        *(undefined4 *)(puVar3 + 6) = uStack_70;
        *(undefined4 *)(puVar3 + 8) = 0;
        iVar4 = UnityEngine.Behaviour::get_enabled(uStack_70,puVar3,0);
        if (iVar4 == 0) {
          *(undefined4 *)(puVar3 + 9) = 0;
          UnityEngine.Behaviour::set_enabled(puVar3,1,0);
        }
        return puVar3;
      }
    }
    puStack_240 = (undefined8 *)func_0x00e899f0();
    uStack_90 = 0x34a2b;
    uStack_f0 = in_q4._0_8_;
    uStack_e8 = in_q4._8_8_;
    pcVar14 = &cRam0141c00c;
    apcStack_a0[0] = pcVar12;
    iStack_98 = extraout_r1;
    piStack_94 = &iStack_7c;
    if (cRam0141c00c == '\0') {
      uVar2 = func_0x00e8e864(0x8000009b);
      *(undefined4 *)PTR_DAT_0127c6ac = uVar2;
      cRam0141c00c = '\x01';
    }
    auVar21 = (undefined1  [16])0x0;
    uStack_104 = 0;
    uStack_110 = 0;
    uStack_128 = 0;
    uStack_120 = 0;
    uStack_114 = 0;
    uStack_fc = 0;
    uStack_108 = 0;
    uStack_118 = 0;
    iVar5 = extraout_r2_01;
    iVar4 = extraout_r1;
    puVar16 = extraout_r3;
    if ((extraout_r2_01 != 0) &&
       (pcVar14 = (char *)UnityEngine.Component::GetComponentsInChildren<Renderer>
                                    (extraout_r2_01,*(undefined4 *)PTR_DAT_0127c6ac),
       pcStack_234 = pcVar14, pcVar14 != (char *)0x0)) {
      if (*(int *)(pcVar14 + 0xc) == 0) {
        UnityEngine.Transform::get_position(&uStack_134,extraout_r2_01,0);
        UnityEngine.Vector3::get_zero(&uStack_140,0,0);
        *puStack_240 = auVar21._0_8_;
        puStack_240[1] = auVar21._8_8_;
        *(undefined4 *)(puStack_240 + 2) = 0;
        *(undefined4 *)((int)puStack_240 + 0x14) = 0;
        iStack_260 = uStack_140;
        uStack_25c = uStack_13c;
        uStack_258 = uStack_138;
        uStack_254 = 0;
        puStack_240 = (undefined8 *)
                      UnityEngine.Bounds::_ctor(puStack_240,uStack_134,uStack_130,uStack_12c);
      }
      else {
        unaff_r10 = 0;
        iStack_260 = 0;
        UnityEngine.Vector3::_ctor(&uStack_104,0x7f7fffff,0x7f7fffff,0x7f7fffff);
        iStack_260 = 0;
        UnityEngine.Vector3::_ctor(&uStack_110,0xff7fffff,0xff7fffff,0xff7fffff);
        iStack_238 = *(int *)(pcVar14 + 0xc);
        if (0 < iStack_238) {
          pcStack_23c = pcVar14 + 0x10;
          auVar21._0_8_ = 0x3f0000003f000000;
          uVar7 = 0;
          do {
            if (*(uint *)(pcVar14 + 0xc) <= uVar7) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar5 = *(int *)(pcStack_23c + uVar7 * 4);
            uStack_228 = uVar7;
            if (iVar5 == 0) goto LAB_00034e58;
            func_0x00e97d5c(&uStack_f8,0xc,iVar5);
            (*(code *)*puStack_f4)(&pcStack_148,uStack_f8);
            iVar4 = iStack_144;
            pcVar14 = pcStack_148;
            UIWidget::get_pivotOffset(&uStack_150,iVar5);
            auVar22._12_4_ = auVar21._12_4_;
            auVar22._0_8_ = auVar21._0_8_;
            auVar22._8_4_ = uStack_150;
            uVar2 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
            uVar26 = CONCAT44(uVar2,uStack_14c);
            iStack_260 = 0x3f000000;
            uStack_25c = 0;
            UnityEngine.Vector2::op_Multiply(&uStack_158,0,pcVar14,iVar4);
            auVar21._0_8_ = auVar22._0_8_;
            uVar27 = FloatVectorAdd(auVar22._8_8_,auVar21._0_8_,2);
            auVar21._12_4_ = auVar22._12_4_;
            auVar21._8_4_ = uStack_158;
            uVar25 = FloatVectorAdd(uVar26,0xbf000000bf000000,2);
            unaff_d11 = CONCAT44(uVar2,uStack_154);
            uVar26 = FloatVectorMult(CONCAT44(pcVar14,pcVar14),uVar27,2,0x20);
            uVar25 = FloatVectorMult(CONCAT44(iVar4,iVar4),uVar25,2,0x20);
            uVar24 = FloatVectorSub(uVar26,auVar21._8_8_,2,0x20);
            uVar27 = FloatVectorSub(uVar25,unaff_d11,2,0x20);
            unaff_r11 = UIWidget::get_cachedTransform(iVar5);
            puVar16 = (undefined4 *)uVar24;
            uStack_22c = (undefined4)uVar27;
            uStack_160 = 0;
            uStack_164 = 0;
            uStack_15c = 0;
            iStack_260 = 0;
            UnityEngine.Vector3::_ctor(&uStack_164,puVar16,uStack_22c,0);
            if (unaff_r11 == 0) goto LAB_00034e58;
            iStack_260 = uStack_15c;
            uStack_25c = 0;
            UnityEngine.Transform::TransformPoint(&uStack_170,unaff_r11,uStack_164,uStack_160);
            uVar1 = uStack_168;
            uVar13 = uStack_16c;
            uVar2 = uStack_170;
            iStack_260 = uStack_168;
            uStack_25c = (undefined4)uStack_110;
            uStack_258 = uStack_110._4_4_;
            uStack_254 = uStack_108;
            uStack_250 = 0;
            UnityEngine.Vector3::Max(&uStack_17c,0,uStack_170,uStack_16c);
            uStack_108 = uStack_174;
            uStack_110 = uStack_17c;
            iStack_260 = uVar1;
            uStack_25c = (undefined4)uStack_104;
            uStack_258 = uStack_104._4_4_;
            uStack_254 = uStack_fc;
            uStack_250 = 0;
            UnityEngine.Vector3::Min(&uStack_188,0,uVar2,uVar13);
            uVar27 = FloatVectorAdd(uVar25,unaff_d11,2);
            uStack_fc = uStack_180;
            uStack_190 = 0;
            uStack_194 = 0;
            uStack_230 = (undefined4)uVar27;
            uStack_104 = uStack_188;
            uStack_18c = 0;
            iStack_260 = 0;
            UnityEngine.Vector3::_ctor(&uStack_194,puVar16,uStack_230,0);
            iStack_260 = uStack_18c;
            uStack_25c = 0;
            UnityEngine.Transform::TransformPoint(&uStack_1a0,unaff_r11,uStack_194,uStack_190);
            uVar1 = uStack_198;
            uVar13 = uStack_19c;
            uVar2 = uStack_1a0;
            iStack_260 = uStack_198;
            uStack_25c = (undefined4)uStack_110;
            uStack_258 = uStack_110._4_4_;
            uStack_254 = uStack_108;
            uStack_250 = 0;
            UnityEngine.Vector3::Max(&uStack_1ac,0,uStack_1a0,uStack_19c);
            uStack_108 = uStack_1a4;
            uStack_110 = uStack_1ac;
            iStack_260 = uVar1;
            uStack_25c = (undefined4)uStack_104;
            uStack_258 = uStack_104._4_4_;
            uStack_254 = uStack_fc;
            uStack_250 = 0;
            UnityEngine.Vector3::Min(&uStack_1b8,0,uVar2,uVar13);
            uVar26 = FloatVectorAdd(uVar26,auVar21._8_8_,2);
            uStack_fc = uStack_1b0;
            uStack_1c0 = 0;
            uStack_1c4 = 0;
            uStack_104 = uStack_1b8;
            uStack_1bc = 0;
            iStack_260 = 0;
            UnityEngine.Vector3::_ctor(&uStack_1c4,(int)uVar26,uStack_22c,0);
            iStack_260 = uStack_1bc;
            uStack_25c = 0;
            UnityEngine.Transform::TransformPoint(&uStack_1d0,unaff_r11,uStack_1c4,uStack_1c0);
            uVar1 = uStack_1c8;
            uVar13 = uStack_1cc;
            uVar2 = uStack_1d0;
            iStack_260 = uStack_1c8;
            uStack_25c = (undefined4)uStack_110;
            uStack_258 = uStack_110._4_4_;
            uStack_254 = uStack_108;
            uStack_250 = 0;
            UnityEngine.Vector3::Max(&uStack_1dc,0,uStack_1d0,uStack_1cc);
            uStack_108 = uStack_1d4;
            uStack_110 = uStack_1dc;
            iStack_260 = uVar1;
            uStack_25c = (undefined4)uStack_104;
            uStack_258 = uStack_104._4_4_;
            uStack_254 = uStack_fc;
            uStack_250 = 0;
            UnityEngine.Vector3::Min(&uStack_1e8,0,uVar2,uVar13);
            uStack_fc = uStack_1e0;
            uStack_1f0 = 0;
            uStack_1f4 = 0;
            uStack_104 = uStack_1e8;
            uStack_1ec = 0;
            iStack_260 = 0;
            UnityEngine.Vector3::_ctor(&uStack_1f4,(int)uVar26,uStack_230,0);
            iStack_260 = uStack_1ec;
            uStack_25c = 0;
            UnityEngine.Transform::TransformPoint(&uStack_200,unaff_r11,uStack_1f4,uStack_1f0);
            iVar4 = iStack_1f8;
            uVar13 = uStack_1fc;
            uVar2 = uStack_200;
            iStack_260 = iStack_1f8;
            uStack_25c = (undefined4)uStack_110;
            uStack_258 = uStack_110._4_4_;
            uStack_254 = uStack_108;
            uStack_250 = 0;
            UnityEngine.Vector3::Max(&uStack_20c,0,uStack_200,uStack_1fc);
            puVar16 = &uStack_25c;
            uStack_108 = uStack_204;
            uStack_110 = uStack_20c;
            iStack_260 = iVar4;
            uStack_25c = (undefined4)uStack_104;
            uStack_258 = uStack_104._4_4_;
            uStack_254 = uStack_fc;
            uStack_250 = 0;
            UnityEngine.Vector3::Min(&uStack_218,0,uVar2,uVar13);
            uVar7 = uStack_228 + 1;
            uStack_fc = uStack_210;
            uStack_104 = uStack_218;
            pcVar14 = pcStack_234;
          } while ((int)uVar7 < iStack_238);
        }
        uVar1 = uStack_fc;
        uVar2 = (undefined4)uStack_104;
        uVar13 = uStack_104._4_4_;
        UnityEngine.Vector3::get_zero(&uStack_224,0,0);
        iStack_260 = uStack_224;
        uStack_25c = uStack_220;
        uStack_258 = uStack_21c;
        uStack_254 = 0;
        UnityEngine.Bounds::_ctor(&uStack_128,uVar2,uVar13,uVar1);
        iStack_260 = 0;
        UnityEngine.Bounds::Encapsulate
                  (&uStack_128,(undefined4)uStack_110,uStack_110._4_4_,uStack_108);
        *puStack_240 = uStack_128;
        puStack_240[1] = uStack_120;
        puStack_240[2] = CONCAT44(uStack_114,uStack_118);
      }
      return puStack_240;
    }
LAB_00034e58:
    iVar9 = func_0x00e899f0();
    uStack_264 = 0x34e5d;
    uStack_284 = auVar21._0_8_;
    puStack_27c = puVar16;
    uStack_278 = unaff_r10;
    iStack_274 = iVar5;
    pcStack_270 = pcVar14;
    iStack_26c = iVar4;
    ppiStack_268 = &piStack_94;
    if (cRam0141bea0 == '\0') {
      uVar2 = func_0x00e8e864(0x8000006d);
      *(undefined4 *)PTR_DAT_0127c670 = uVar2;
      cRam0141bea0 = '\x01';
    }
    uVar2 = IgnoreTimeScale::UpdateRealTimeDelta(iVar9);
    auVar23._8_8_ = auVar21._8_8_;
    auVar23._4_4_ = uVar2;
    auVar23._0_4_ = uVar2;
    if (*(char *)(iVar9 + 0x48) == '\0') {
      puVar3 = (undefined8 *)(iVar9 + 0x4c);
      uVar2 = *(undefined4 *)puVar3;
      unaff_r10 = 0;
      uVar26 = FloatVectorMult(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar9 + 0x6c)),
                               0x41a0000041a00000,2,0x20);
      uVar7 = *(uint *)(iVar9 + 0x50);
      uStack_2f0 = 0;
      fStack_2f4 = (float)uVar26;
      UnityEngine.Vector2::op_Multiply
                (fStack_2f4,&uStack_28c,0,*(undefined4 *)(iVar9 + 0x28),
                 *(undefined4 *)(iVar9 + 0x2c));
      fStack_2f4 = (float)uStack_28c;
      uStack_2f0 = uStack_288;
      uStack_2ec = 0;
      uVar2 = UnityEngine.Vector2::op_Addition(&uStack_294,0,uVar2,uVar7);
      *(undefined4 *)puVar3 = uStack_294;
      *(undefined4 *)(iVar9 + 0x50) = uStack_290;
      fStack_2f4 = auVar23._0_4_;
      uVar2 = NGUIMath::SpringLerp(uVar2,uStack_294,*(undefined4 *)(iVar9 + 0x6c),0,0x41a00000);
      *(undefined4 *)(iVar9 + 0x6c) = uVar2;
      uVar26 = UnityEngine.Vector2::get_magnitude(puVar3,0);
      fVar8 = fRam00035054;
      uVar2 = (undefined4)((ulonglong)uVar26 >> 0x20);
      if (fRam00035054 < (float)uVar26) {
        puVar16 = *(undefined4 **)(iVar9 + 0x44);
        if (puVar16 != (undefined4 *)0x0) {
          uVar2 = UnityEngine.Transform::get_localPosition(&uStack_2a0,puVar16,0);
          fStack_2f4 = auVar23._0_4_;
          NGUIMath::SpringDampen(uVar2,&uStack_2a8,extraout_r1_02,puVar3,0x41100000);
          fStack_2f4 = 0.0;
          UnityEngine.Vector2::op_Implicit(&uStack_2b4,0,uStack_2a8,uStack_2a4);
          fStack_2f4 = (float)uStack_298;
          uStack_2f0 = uStack_2b4;
          uStack_2ec = uStack_2b0;
          uStack_2e8 = uStack_2ac;
          uStack_2e4 = 0;
          UnityEngine.Vector3::op_Addition(&uStack_2c0,0,uStack_2a0,uStack_29c);
          fStack_2f4 = 0.0;
          UnityEngine.Transform::set_localPosition(puVar16,uStack_2c0,uStack_2bc,uStack_2b8);
          puVar3 = &uStack_2d8;
          NGUIMath::CalculateAbsoluteWidgetBounds
                    (puVar3,extraout_r1_03,*(undefined4 *)(iVar9 + 0x24));
          *(undefined8 *)(iVar9 + 0x54) = uStack_2d8;
          *(undefined8 *)(iVar9 + 0x5c) = uStack_2d0;
          *(undefined8 *)(iVar9 + 100) = uStack_2c8;
          uVar7 = (uint)(*(int *)(iVar9 + 0x34) == 0);
          puVar6 = (undefined8 *)UIDraggableCamera::ConstrainToBounds(iVar9,uVar7);
          if (puVar6 != (undefined8 *)0x0) {
            return puVar6;
          }
          iVar4 = UnityEngine.Component::GetComponent<GUILayer>
                            (iVar9,*(undefined4 *)PTR_DAT_0127c670);
          puVar6 = (undefined8 *)UnityEngine.Object::op_Inequality(0,iVar4,0,0);
          if (puVar6 != (undefined8 *)0x1) {
            return puVar6;
          }
          iVar9 = 0;
          if (iVar4 != 0) {
            puVar3 = (undefined8 *)UnityEngine.Behaviour::set_enabled(iVar4,0,0);
            return puVar3;
          }
        }
LAB_00035050:
        cVar18 = '\0';
        puVar6 = (undefined8 *)func_0x00e899f0();
        puVar10 = extraout_r2_02;
        if (cVar18 == '\0') {
          puVar10 = (undefined4 *)0x0;
        }
        iStack_308 = iVar9 + -0x23;
        uStack_2f8 = 0x35055;
        uStack_31c = auVar23._0_8_;
        uVar26 = 0x3f8000003f800000;
        uVar27 = FloatVectorMult(CONCAT44(extraout_s3_01,fStack_2f4),
                                 CONCAT44(extraout_s1_01,_UNK_00035128),2,0x20);
        uVar2 = (int)uVar27;
        if (1.0 < fStack_2f4) {
          uVar2 = _UNK_00035128;
        }
        puStack_314 = puVar16;
        uStack_310 = unaff_r10;
        iStack_30c = unaff_r11;
        puStack_304 = puVar3;
        uStack_300 = uVar7;
        pppiStack_2fc = &ppiStack_268;
        iVar4 = UnityEngine.Mathf::RoundToInt(0,uVar2,0);
        UnityEngine.Vector2::get_zero(&uStack_324,0,0);
        uVar27 = FloatVectorMult(CONCAT44(extraout_r3_00,extraout_r3_00),
                                 CONCAT44(extraout_s1_02,_UNK_0003512c),2,0x20);
        if (0 < iVar4) {
          FloatVectorAdd(uVar27,uVar26,2);
          uVar2 = *puVar10;
          uVar13 = puVar10[1];
          do {
            UnityEngine.Vector2::op_Multiply(auStack_32c,0,uVar2,uVar13);
            uVar2 = UnityEngine.Vector2::op_Addition(&uStack_334,0,uStack_324,uStack_320);
            uStack_320 = uStack_330;
            uStack_324 = uStack_334;
            UnityEngine.Vector2::op_Multiply(uVar2,&uStack_33c,0,*puVar10,puVar10[1]);
            iVar4 = iVar4 + -1;
            *puVar10 = uStack_33c;
            puVar10[1] = uStack_338;
            uVar2 = uStack_33c;
            uVar13 = uStack_338;
          } while (iVar4 != 0);
        }
        *(undefined4 *)puVar6 = uStack_324;
        *(undefined4 *)((int)puVar6 + 4) = uStack_320;
        return puVar6;
      }
      *(undefined4 *)(iVar9 + 0x6c) = 0;
    }
    else {
      iVar4 = UnityEngine.Component::GetComponent<GUILayer>(iVar9,*(undefined4 *)PTR_DAT_0127c670);
      uVar7 = 0;
      iVar5 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
      uVar2 = extraout_r1_00;
      fVar8 = extraout_s0;
      if (iVar5 == 1) {
        puVar3 = (undefined8 *)0x0;
        if (iVar4 == 0) goto LAB_00035050;
        fVar8 = (float)UnityEngine.Behaviour::set_enabled(iVar4,0,0);
        uVar2 = extraout_r1_01;
      }
      *(undefined4 *)(iVar9 + 0x6c) = 0;
    }
    fStack_2f4 = auVar23._0_4_;
    puVar3 = (undefined8 *)NGUIMath::SpringDampen(fVar8,auStack_2e0,uVar2,iVar9 + 0x4c,0x41100000);
    return puVar3;
  }
  NGUIMath::CalculateAbsoluteWidgetBounds
            (&iStack_2c,(int)((ulonglong)uVar26 >> 0x20),*(undefined4 *)(iVar4 + 0x24));
  *(ulonglong *)(iVar4 + 0x54) = CONCAT44(uStack_28,iStack_2c);
  *(undefined8 *)(iVar4 + 0x5c) = uStack_24;
  *(ulonglong *)(iVar4 + 100) = CONCAT44(in_stack_ffffffe8,uStack_1c);
  UnityEngine.Vector2::get_zero(&uStack_34,0,0);
  *(undefined4 *)(iVar4 + 0x50) = uStack_30;
  puVar11 = PTR_DAT_0127c670;
  *(undefined4 *)(iVar4 + 0x4c) = uStack_34;
  *(undefined4 *)(iVar4 + 0x6c) = 0;
  iVar4 = UnityEngine.Component::GetComponent<GUILayer>(iVar4,*(undefined4 *)puVar11);
  puVar3 = (undefined8 *)UnityEngine.Object::op_Inequality(0,iVar4,0,0);
  if (puVar3 != (undefined8 *)0x1) {
    return puVar3;
  }
  if (iVar4 != 0) {
    puVar3 = (undefined8 *)UnityEngine.Behaviour::set_enabled(iVar4,0,0);
    return puVar3;
  }
  uVar26 = func_0x00e899f0();
  pbVar15 = (byte *)((ulonglong)uVar26 >> 0x20);
  iVar4 = (int)uVar26;
  if (cRam0141be5c == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141be5c = '\x01';
  }
  puVar3 = (undefined8 *)UnityEngine.Behaviour::get_enabled(iVar4,0);
  if (puVar3 == (undefined8 *)0x1) {
    uVar2 = UnityEngine.Component::get_gameObject(iVar4,0);
    iVar5 = *(int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      iVar5 = func_0x00e97f1c();
    }
    puVar3 = (undefined8 *)NGUITools::GetActive(iVar5,uVar2);
    if ((puVar3 == (undefined8 *)0x1) &&
       (puVar3 = (undefined8 *)
                 UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x24),0,0),
       puVar3 == (undefined8 *)0x1)) {
      puVar3 = *(undefined8 **)(iVar4 + 0x24);
      if (puVar3 != (undefined8 *)0x0) {
        ppcVar17 = apcStack_a0 + -10;
        if (cRam0141be98 == '\0') {
          uVar2 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
          cRam0141be98 = '\x01';
        }
        puVar11 = PTR_DAT_0127c7fc;
        if ((*(char *)(puVar3 + 7) != '\0') && (*(char *)((int)puVar3 + 0x74) == '\0')) {
          *(undefined1 *)((int)puVar3 + 0x74) = 1;
          return (undefined8 *)0x1;
        }
        iVar4 = *(int *)PTR_DAT_0127c7fc;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar11;
        }
        iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x48);
        uVar2 = extraout_r2;
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0x34) = 2;
          puVar11 = (undefined *)0x0;
          iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(puVar3 + 0xe),0,0);
          if (iVar4 == 1) {
            if (*(int *)(puVar3 + 0xe) == 0) goto LAB_00032306;
            UIRoot::get_pixelSizeAdjustment(*(int *)(puVar3 + 0xe),0);
            UnityEngine.Vector2::op_Multiply(&pbStack_5c,0,pbVar15,extraout_r2);
            uVar2 = uStack_58;
            pbVar15 = pbStack_5c;
          }
          UnityEngine.Vector2::op_UnaryNegation
                    (&uStack_64,0,*(undefined4 *)(puVar3 + 5),*(undefined4 *)((int)puVar3 + 0x2c));
          UnityEngine.Vector2::Scale(&iStack_6c,0,pbVar15,uVar2);
          iVar4 = *(int *)((int)puVar3 + 0x44);
          puVar11 = (undefined *)0x0;
          if (iVar4 != 0) {
            UnityEngine.Transform::get_localPosition(&uStack_78,iVar4,0);
            UnityEngine.Vector2::op_Implicit(&uStack_84,0,iStack_6c,uStack_68);
            UnityEngine.Vector3::op_Addition(&uStack_90,0,uStack_78,uStack_74);
            UnityEngine.Transform::set_localPosition(iVar4,uStack_90,uStack_8c,iStack_88);
            puVar16 = (undefined4 *)((int)puVar3 + 0x4c);
            uVar2 = *puVar16;
            uVar13 = *(undefined4 *)(puVar3 + 10);
            uVar26 = FloatVectorMult(CONCAT44(extraout_s3,*(undefined4 *)((int)puVar3 + 0x3c)),
                                     CONCAT44(extraout_s1,uRam0003230c),2,0x20);
            UnityEngine.Vector2::op_Multiply((int)uVar26,&iStack_98,0,iStack_6c,uStack_68);
            UnityEngine.Vector2::op_Addition(apcStack_a0,0,uVar2,uVar13);
            UnityEngine.Vector2::Lerp(apcStack_a0 + -2,0,uVar2,uVar13);
            *puVar16 = in_stack_ffffff58;
            *(undefined4 *)(puVar3 + 10) = in_stack_ffffff5c;
            if (*(int *)((int)puVar3 + 0x34) == 2) {
              return (undefined8 *)0x2;
            }
            puVar6 = (undefined8 *)UIDraggableCamera::ConstrainToBounds(puVar3,1);
            if (puVar6 == (undefined8 *)0x1) {
              UnityEngine.Vector2::get_zero(&uStack_b0,0,0);
              *puVar16 = uStack_b0;
              *(char **)(puVar3 + 10) = pcStack_ac;
              *(undefined4 *)((int)puVar3 + 0x6c) = 0;
              return puVar3;
            }
            return puVar6;
          }
        }
LAB_00032306:
        cVar18 = '\0';
        uVar27 = func_0x00e899f0();
        uVar7 = (uint)uVar27;
        uVar26 = CONCAT44(puVar11,uVar2);
        if (cVar18 != '\0') {
          ppcVar17 = apcStack_a0 + -0xf;
          pbVar15 = &bRam0141be60;
          uVar7 = (uint)bRam0141be60;
          uVar26 = uVar27;
        }
        uVar2 = (undefined4)((ulonglong)uVar26 >> 0x20);
        iVar4 = (int)uVar26;
        if (uVar7 == 0) {
          uVar13 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar13;
          *pbVar15 = 1;
        }
        puVar3 = (undefined8 *)UnityEngine.Behaviour::get_enabled(iVar4,0);
        if (puVar3 == (undefined8 *)0x1) {
          uVar13 = UnityEngine.Component::get_gameObject(iVar4,0);
          iVar5 = *(int *)PTR_DAT_0127c7d4;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            iVar5 = func_0x00e97f1c();
          }
          puVar3 = (undefined8 *)NGUITools::GetActive(iVar5,uVar13);
          if (puVar3 != (undefined8 *)0x1) {
            return puVar3;
          }
          puVar3 = (undefined8 *)
                   UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x24),0,0);
          if (puVar3 == (undefined8 *)0x1) {
            iVar4 = *(int *)(iVar4 + 0x24);
            if (iVar4 != 0) {
              ppcVar17[4] = ppcVar17[4];
              ppcVar17[3] = ppcVar17[3];
              ppcVar17[2] = ppcVar17[2];
              ppcVar17[1] = ppcVar17[1];
              *ppcVar17 = *ppcVar17;
              *(undefined8 *)((uint)(ppcVar17 + -4) & 0xfffffff0) = in_q4._0_8_;
              ((undefined8 *)((uint)(ppcVar17 + -4) & 0xfffffff0))[1] = in_q4._8_8_;
              if (cRam0141be9c == '\0') {
                uVar13 = func_0x00e8e7f8(0x37);
                *(undefined4 *)PTR_DAT_0127c7d4 = uVar13;
                cRam0141be9c = '\x01';
              }
              puVar3 = (undefined8 *)UnityEngine.Behaviour::get_enabled(iVar4,0);
              if (puVar3 == (undefined8 *)0x1) {
                uVar13 = UnityEngine.Component::get_gameObject(iVar4,0);
                iVar5 = *(int *)PTR_DAT_0127c7d4;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  iVar5 = func_0x00e97f1c();
                }
                puVar3 = (undefined8 *)NGUITools::GetActive(iVar5,uVar13);
                if (puVar3 == (undefined8 *)0x1) {
                  auVar19._8_8_ = in_q4._8_8_;
                  auVar19._4_4_ = uVar2;
                  auVar19._0_4_ = uVar2;
                  uVar13 = UnityEngine.Mathf::Sign(0,*(undefined4 *)(iVar4 + 0x6c),0);
                  auVar20._0_8_ = auVar19._0_8_;
                  auVar20._12_4_ = uVar13;
                  auVar20._8_4_ = uVar13;
                  puVar3 = (undefined8 *)UnityEngine.Mathf::Sign(0,uVar2,0);
                  if (auVar20._8_4_ == (float)puVar3) {
                    uVar26 = CONCAT44(puVar3,*(undefined4 *)(iVar4 + 0x6c));
                  }
                  else {
                    uVar26 = 0;
                    *(undefined4 *)(iVar4 + 0x6c) = 0;
                  }
                  uVar27 = FloatVectorMult(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar4 + 0x30)),
                                           auVar20._0_8_,2,0x20);
                  uVar26 = FloatVectorAdd(uVar26,uVar27,2);
                  *(int *)(iVar4 + 0x6c) = (int)uVar26;
                }
              }
              return puVar3;
            }
            puVar3 = (undefined8 *)func_0x00e899f0();
          }
        }
        return puVar3;
      }
      puVar3 = (undefined8 *)func_0x00e899f0();
    }
  }
  return puVar3;
}



// void UIDragCamera__OnDrag (UIDragCamera_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x2e094

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 UIDragCamera::OnDrag(int param_1,byte *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  undefined *puVar8;
  undefined4 uVar9;
  byte *pbVar10;
  undefined **ppuVar11;
  char cVar12;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s1;
  undefined8 uVar13;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar14;
  undefined *puStack_a8;
  undefined4 uStack_a4;
  byte *pbStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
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
  undefined4 uStack_2c;
  byte *pbStack_28;
  undefined4 uStack_24;
  
  if (cRam0141be5c == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141be5c = '\x01';
  }
  iVar3 = UnityEngine.Behaviour::get_enabled(param_1,0);
  uVar2 = extraout_s0;
  if (iVar3 == 1) {
    uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
    iVar3 = *(int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      iVar3 = func_0x00e97f1c();
    }
    iVar3 = NGUITools::GetActive(iVar3,uVar2);
    uVar2 = extraout_s0_00;
    if ((iVar3 == 1) &&
       (iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x24),0,0),
       uVar2 = extraout_s0_01, iVar3 == 1)) {
      iVar3 = *(int *)(param_1 + 0x24);
      if (iVar3 != 0) {
        ppuVar11 = (undefined **)&uStack_94;
        if (cRam0141be98 == '\0') {
          uVar2 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
          cRam0141be98 = '\x01';
          uVar2 = extraout_s0_02;
        }
        puVar8 = PTR_DAT_0127c7fc;
        if ((*(char *)(iVar3 + 0x38) != '\0') && (*(char *)(iVar3 + 0x74) == '\0')) {
          *(undefined1 *)(iVar3 + 0x74) = 1;
          return uVar2;
        }
        iVar4 = *(int *)PTR_DAT_0127c7fc;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar8;
        }
        iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x48);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0x34) = 2;
          puVar8 = (undefined *)0x0;
          iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x70),0,0);
          if (iVar4 == 1) {
            if (*(int *)(iVar3 + 0x70) == 0) goto LAB_00032306;
            uStack_94 = UIRoot::get_pixelSizeAdjustment(*(int *)(iVar3 + 0x70),0);
            uStack_90 = 0;
            UnityEngine.Vector2::op_Multiply(&pbStack_28,0,param_2,param_3);
            param_3 = uStack_24;
            param_2 = pbStack_28;
          }
          uStack_94 = 0;
          UnityEngine.Vector2::op_UnaryNegation
                    (&uStack_30,0,*(undefined4 *)(iVar3 + 0x28),*(undefined4 *)(iVar3 + 0x2c));
          uStack_94 = uStack_30;
          uStack_90 = uStack_2c;
          uStack_8c = 0;
          UnityEngine.Vector2::Scale(&uStack_38,0,param_2,param_3);
          iVar4 = *(int *)(iVar3 + 0x44);
          puVar8 = (undefined *)0x0;
          if (iVar4 != 0) {
            UnityEngine.Transform::get_localPosition(&uStack_44,iVar4,0);
            uStack_94 = 0;
            UnityEngine.Vector2::op_Implicit(&uStack_50,0,uStack_38,uStack_34);
            uStack_94 = uStack_3c;
            uStack_90 = uStack_50;
            uStack_8c = uStack_4c;
            uStack_88 = uStack_48;
            uStack_84 = 0;
            UnityEngine.Vector3::op_Addition(&uStack_5c,0,uStack_44,uStack_40);
            uStack_94 = 0;
            UnityEngine.Transform::set_localPosition(iVar4,uStack_5c,uStack_58,uStack_54);
            puVar1 = (undefined4 *)(iVar3 + 0x4c);
            uVar2 = *puVar1;
            uVar9 = *(undefined4 *)(iVar3 + 0x50);
            uVar13 = FloatVectorMult(CONCAT44(extraout_s3,*(undefined4 *)(iVar3 + 0x3c)),
                                     CONCAT44(extraout_s1,uRam0003230c),2,0x20);
            uStack_90 = 0;
            uStack_94 = (undefined4)uVar13;
            iStack_80 = iVar3;
            UnityEngine.Vector2::op_Multiply(uStack_94,&uStack_64,0,uStack_38,uStack_34);
            uStack_94 = uStack_64;
            uStack_90 = uStack_60;
            uStack_8c = 0;
            UnityEngine.Vector2::op_Addition(&uStack_6c,0,uVar2,uVar9);
            uStack_94 = uStack_6c;
            uStack_90 = uStack_68;
            uStack_8c = 0x3f2b851f;
            uStack_88 = 0;
            uVar2 = UnityEngine.Vector2::Lerp(&uStack_74,0,uVar2,uVar9);
            *puVar1 = uStack_74;
            *(undefined4 *)(iVar3 + 0x50) = uStack_70;
            if (*(int *)(iVar3 + 0x34) == 2) {
              return uVar2;
            }
            iVar4 = UIDraggableCamera::ConstrainToBounds(iStack_80,1);
            if (iVar4 == 1) {
              uVar2 = UnityEngine.Vector2::get_zero(&uStack_7c,0,0);
              *puVar1 = uStack_7c;
              *(undefined4 *)(iVar3 + 0x50) = uStack_78;
              *(undefined4 *)(iStack_80 + 0x6c) = 0;
              return uVar2;
            }
            return extraout_s0_03;
          }
        }
LAB_00032306:
        cVar12 = '\0';
        uVar14 = func_0x00e899f0();
        uVar5 = (uint)uVar14;
        pbVar10 = param_2;
        uVar13 = CONCAT44(puVar8,param_3);
        if (cVar12 != '\0') {
          puStack_a8 = puVar8 + -0x23;
          uStack_98 = 0x3230b;
          ppuVar11 = &puStack_a8;
          pbVar10 = &bRam0141be60;
          uVar5 = (uint)bRam0141be60;
          uStack_a4 = param_3;
          pbStack_a0 = param_2;
          iStack_9c = (int)register0x00000054 + -8;
          uVar13 = uVar14;
        }
        uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar3 = (int)uVar13;
        if (uVar5 == 0) {
          uVar9 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
          *pbVar10 = 1;
        }
        iVar4 = UnityEngine.Behaviour::get_enabled(iVar3,0);
        uVar9 = extraout_s0_04;
        if (iVar4 == 1) {
          uVar9 = UnityEngine.Component::get_gameObject(iVar3,0);
          iVar4 = *(int *)PTR_DAT_0127c7d4;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            iVar4 = func_0x00e97f1c();
          }
          iVar4 = NGUITools::GetActive(iVar4,uVar9);
          if (iVar4 != 1) {
            return extraout_s0_05;
          }
          iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x24),0,0);
          uVar9 = extraout_s0_06;
          if (iVar4 == 1) {
            iVar3 = *(int *)(iVar3 + 0x24);
            if (iVar3 != 0) {
              ppuVar11[4] = ppuVar11[4];
              ppuVar11[3] = ppuVar11[3];
              ppuVar11[2] = ppuVar11[2];
              ppuVar11[1] = ppuVar11[1];
              *ppuVar11 = *ppuVar11;
              *(undefined8 *)((uint)(ppuVar11 + -4) & 0xfffffff0) = unaff_d8;
              ((undefined8 *)((uint)(ppuVar11 + -4) & 0xfffffff0))[1] = unaff_d9;
              if (cRam0141be9c == '\0') {
                uVar9 = func_0x00e8e7f8(0x37);
                *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
                cRam0141be9c = '\x01';
              }
              iVar4 = UnityEngine.Behaviour::get_enabled(iVar3,0);
              uVar9 = extraout_s0_07;
              if (iVar4 == 1) {
                uVar9 = UnityEngine.Component::get_gameObject(iVar3,0);
                iVar4 = *(int *)PTR_DAT_0127c7d4;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  iVar4 = func_0x00e97f1c();
                }
                iVar4 = NGUITools::GetActive(iVar4,uVar9);
                uVar9 = extraout_s0_08;
                if (iVar4 == 1) {
                  fVar6 = (float)UnityEngine.Mathf::Sign(0,*(undefined4 *)(iVar3 + 0x6c),0);
                  fVar7 = (float)UnityEngine.Mathf::Sign(0,uVar2,0);
                  if (fVar6 == fVar7) {
                    uVar13 = CONCAT44(fVar7,*(undefined4 *)(iVar3 + 0x6c));
                  }
                  else {
                    uVar13 = 0;
                    *(undefined4 *)(iVar3 + 0x6c) = 0;
                  }
                  uVar14 = FloatVectorMult(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar3 + 0x30)),
                                           CONCAT44(uVar2,uVar2),2,0x20);
                  uVar13 = FloatVectorAdd(uVar13,uVar14,2);
                  uVar9 = (undefined4)uVar13;
                  *(undefined4 *)(iVar3 + 0x6c) = uVar9;
                }
              }
              return uVar9;
            }
            uVar9 = func_0x00e899f0();
          }
        }
        return uVar9;
      }
      uVar2 = func_0x00e899f0();
    }
  }
  return uVar2;
}



// void UIDragCamera__OnScroll (UIDragCamera_o* __this, float delta, const MethodInfo* method);
// RVA 0x2e310

undefined4 UIDragCamera::OnScroll(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined8 uVar6;
  undefined4 extraout_s3;
  undefined8 uVar7;
  
  if (cRam0141be60 == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    cRam0141be60 = '\x01';
  }
  iVar2 = UnityEngine.Behaviour::get_enabled(param_1,0);
  uVar1 = extraout_s0;
  if (iVar2 == 1) {
    uVar1 = UnityEngine.Component::get_gameObject(param_1,0);
    iVar2 = *(int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      iVar2 = func_0x00e97f1c();
    }
    iVar2 = NGUITools::GetActive(iVar2,uVar1);
    if (iVar2 != 1) {
      return extraout_s0_00;
    }
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x24),0,0);
    uVar1 = extraout_s0_01;
    if (iVar2 == 1) {
      iVar2 = *(int *)(param_1 + 0x24);
      if (iVar2 != 0) {
        if (cRam0141be9c == '\0') {
          uVar1 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
          cRam0141be9c = '\x01';
        }
        iVar3 = UnityEngine.Behaviour::get_enabled(iVar2,0);
        uVar1 = extraout_s0_02;
        if (iVar3 == 1) {
          uVar1 = UnityEngine.Component::get_gameObject(iVar2,0);
          iVar3 = *(int *)PTR_DAT_0127c7d4;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            iVar3 = func_0x00e97f1c();
          }
          iVar3 = NGUITools::GetActive(iVar3,uVar1);
          uVar1 = extraout_s0_03;
          if (iVar3 == 1) {
            fVar4 = (float)UnityEngine.Mathf::Sign(0,*(undefined4 *)(iVar2 + 0x6c),0);
            fVar5 = (float)UnityEngine.Mathf::Sign(0,param_2,0);
            if (fVar4 == fVar5) {
              uVar6 = CONCAT44(fVar5,*(undefined4 *)(iVar2 + 0x6c));
            }
            else {
              uVar6 = 0;
              *(undefined4 *)(iVar2 + 0x6c) = 0;
            }
            uVar7 = FloatVectorMult(CONCAT44(extraout_s3,*(undefined4 *)(iVar2 + 0x30)),
                                    CONCAT44(param_2,param_2),2,0x20);
            uVar6 = FloatVectorAdd(uVar6,uVar7,2);
            uVar1 = (undefined4)uVar6;
            *(undefined4 *)(iVar2 + 0x6c) = uVar1;
          }
        }
        return uVar1;
      }
      uVar1 = func_0x00e899f0();
    }
  }
  return uVar1;
}



